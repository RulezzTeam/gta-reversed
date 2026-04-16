_Part 1 of 2_ | [Next part](read_markers_0x66ebec_2.md)

---

# Function: `read_markers`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66ebec` |
| **Signature** | `int read_markers(j_decompress_ptr cinfo)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 882 |
| **Body Range** | `0x66ebec` .. `0x66f9b3` |

## Function Metadata

**Comment:**

JDMARKER.C:952
DWARF DIE: c8ca18
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66ebec
 * Signature: int read_markers(j_decompress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: get_sof @ 0x670074 | (global)
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000003, 4) | (global)
 * CALLEE: jpeg_alloc_quant_table @ 0x32fbd0 | (global)
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: next_marker @ 0x66e9ec | (global)
 * CALLEE: jpeg_alloc_huff_table @ 0x32db30 | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 * TYPE: jpeg_error_mgr * | jpeg_error_mgr
 * TYPE: _func_void_j_decompress_ptr * | _func_void_j_decompress_ptr
 * TYPE: undefined1 | undefined1
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: long | long
 * TYPE: JQUANT_TBL * | JQUANT_TBL
 * TYPE: UINT16 * | UINT16
 * TYPE: jpeg_source_mgr * | jpeg_source_mgr
 * TYPE: bool | bool
 * TYPE: typedef boolean uchar | typedef boolean uchar
 * TYPE: JHUFF_TBL * | JHUFF_TBL
 * TYPE: typedef UINT16 word | typedef UINT16 word
 * TYPE: jpeg_marker_reader * | jpeg_marker_reader
 * TYPE: ulong | ulong
 * TYPE: jpeg_component_info * | jpeg_component_info
 * TYPE: JOCTET * | JOCTET
 * TYPE: uint | uint
 * TYPE: typedef JOCTET uchar | typedef JOCTET uchar
 */

/* JDMARKER.C:952
   DWARF DIE: c8ca18
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int read_markers(j_decompress_ptr cinfo)

{
  byte bVar1;
  JOCTET JVar2;
  JOCTET JVar3;
  byte bVar4;
  byte bVar5;
  long lVar6;
  bool bVar7;
  boolean bVar8;
  JHUFF_TBL *pJVar9;
  boolean is_arith;
  UINT16 UVar10;
  int iVar11;
  jpeg_marker_reader *pjVar12;
  jpeg_error_mgr *pjVar13;
  _func_void_j_decompress_ptr *p_Var14;
  size_t sVar15;
  int iVar16;
  long lVar17;
  JQUANT_TBL *pJVar18;
  UINT16 *pUVar19;
  jpeg_source_mgr *pjVar20;
  long lVar21;
  JOCTET *pJVar22;
  JOCTET *pJVar23;
  byte *pbVar24;
  JHUFF_TBL **ppJVar25;
  uint uVar26;
  uint uVar27;
  ulong uVar28;
  ulong uVar29;
  byte *pbVar30;
  jpeg_component_info *pjVar31;
  byte local_17c [256];
  undefined1[16] local_7c;
  byte bStack_7b;
  byte bStack_7a;
  byte bStack_79;
  byte bStack_78;
  byte bStack_77;
  byte bStack_76;
  byte bStack_75;
  byte bStack_74;
  byte bStack_73;
  byte bStack_72;
  byte bStack_71;
  byte bStack_70;
  byte bStack_6f;
  byte bStack_6e;
  byte bStack_6d;
  byte local_6c;
  
  lVar6 = tpidr_el0;
  lVar17 = *(long *)(lVar6 + 0x28);
  iVar11 = cinfo->unread_marker;
  if (iVar11 != 0) goto LAB_0066f1fc;
  do {
    if (cinfo->marker->saw_SOI == '\0') {
                    /* Begin: inline boolean first_marker(j_decompress_ptr cinfo)
                       Unresolved local var: jpeg_source_mgr * datasrc@[???]
                       Unresolved local var: size_t bytes_in_buffer@[???]
                       Unresolved local var: JOCTET * next_input_byte@[???]
                       Unresolved local var: int c@[???]
                       Unresolved local var: int c2@[???] */
      pjVar20 = cinfo->src;
      sVar15 = pjVar20->bytes_in_buffer;
      if (sVar15 == 0) {
        bVar8 = (*pjVar20->fill_input_buffer)(cinfo);
        if (bVar8 == '\0') goto LAB_0066f970;
        sVar15 = pjVar20->bytes_in_buffer;
      }
      sVar15 = sVar15 - 1;
      pbVar24 = pjVar20->next_input_byte + 1;
      bVar4 = *pjVar20->next_input_byte;
      if (sVar15 == 0) {
        bVar8 = (*pjVar20->fill_input_buffer)(cinfo);
        if (bVar8 == '\0') goto LAB_0066f970;
        pbVar24 = pjVar20->next_input_byte;
        sVar15 = pjVar20->bytes_in_buffer;
      }
      uVar26 = (uint)bVar4;
      uVar27 = (uint)*pbVar24;
      if ((uVar26 != 0xff) || (uVar27 != 0xd8)) {
        cinfo->err->msg_code = 0x35;
        (cinfo->err->msg_parm).i[0] = uVar26;
        (cinfo->err->msg_parm).i[1] = uVar27;
        (*cinfo->err->error_exit)((j_common_ptr)cinfo);
      }
      cinfo->unread_marker = uVar27;
      pjVar20->next_input_byte = pbVar24 + 1;
      pjVar20->bytes_in_buffer = sVar15 - 1;
    }
    else {
      bVar8 = next_marker(cinfo);
      if (bVar8 == '\0') goto LAB_0066f970;
    }
    iVar11 = cinfo->unread_marker;
LAB_0066f1fc:
    switch(iVar11) {
    case 1:
    case 0xd0:
    case 0xd1:
    case 0xd2:
    case 0xd3:
    case 0xd4:
    case 0xd5:
    case 0xd6:
    case 0xd7:
      cinfo->err->msg_code = 0x5c;
      (cinfo->err->msg_parm).i[0] = cinfo->unread_marker;
      (*cinfo->err->emit_message)((j_common_ptr)cinfo,1);
      break;
    default:
      cinfo->err->msg_code = 0x44;
      goto LAB_0066f26c;
    case 0xc0:
    case 0xc1:
      bVar8 = '\0';
      goto LAB_0066f364;
    case 0xc2:
      bVar8 = '\x01';
LAB_0066f364:
      is_arith = '\0';
      goto LAB_0066ec8c;
    case 0xc3:
    case 0xc5:
    case 0xc6:
    case 199:
    case 200:
    case 0xcb:
    case 0xcd:
    case 0xce:
    case 0xcf:
      cinfo->err->msg_code = 0x3c;
LAB_0066f26c:
      (cinfo->err->msg_parm).i[0] = cinfo->unread_marker;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
      break;
    case 0xc4:
      pjVar20 = cinfo->src;
      sVar15 = pjVar20->bytes_in_buffer;
      if (sVar15 == 0) {
        bVar8 = (*pjVar20->fill_input_buffer)(cinfo);
        if (bVar8 == '\0') goto LAB_0066f970;
        sVar15 = pjVar20->bytes_in_buffer;
      }
      sVar15 = sVar15 - 1;
      pJVar22 = pjVar20->next_input_byte + 1;
      JVar2 = *pjVar20->next_input_byte;
      if (sVar15 == 0) {
        bVar8 = (*pjVar20->fill_input_buffer)(cinfo);
        if (bVar8 == '\0') goto LAB_0066f970;
        pJVar22 = pjVar20->next_input_byte;
        sVar15 = pjVar20->bytes_in_buffer;
      }
      pbVar24 = pJVar22 + 1;
      sVar15 = sVar15 - 1;
      uVar26 = (uint)CONCAT11(JVar2,*pJVar22);
      iVar11 = uVar26 - 2;
      if (0x12 < uVar26) {
        do {
          if (sVar15 == 0) {
            bVar8 = (*pjVar20->fill_input_buffer)(cinfo);
            if (bVar8 == '\0') goto LAB_0066f970;
            pbVar24 = pjVar20->next_input_byte;
            sVar15 = pjVar20->bytes_in_buffer;
          }
          bVar4 = *pbVar24;
          uVar28 = (ulong)bVar4;
          cinfo->err->msg_code = 0x50;
          *(uint *)&cinfo->err->msg_parm = (uint)bVar4;
          (*cinfo->err->emit_message)((j_common_ptr)cinfo,1);
          lVar21 = 0;
          iVar16 = 0;
          sVar15 = sVar15 - 1;
          local_7c = 0;
          pbVar30 = pbVar24 + 1;
          do {
            if (sVar15 == 0) {
              bVar8 = (*pjVar20->fill_input_buffer)(cinfo);
              if (bVar8 == '\0') goto LAB_0066f970;
              pbVar30 = pjVar20->next_input_byte;
              sVar15 = pjVar20->bytes_in_buffer;
            }
            pbVar24 = pbVar30 + 1;
            bVar1 = *pbVar30;
            sVar15 = sVar15 - 1;
            *(byte *)(((ulong)&local_7c | 1) + lVar21) = bVar1;
            lVar21 = lVar21 + 1;
            iVar16 = iVar16 + (uint)bVar1;
            pbVar30 = pbVar24;
          } while (lVar21 < 0x10);
          pjVar13 = cinfo->err;
          *(uint *)&pjVar13->msg_parm = (uint)bStack_7b;
          *(uint *)((long)&pjVar13->msg_parm + 4) = (uint)bStack_7a;
          *(uint *)((long)&pjVar13->msg_parm + 8) = (uint)bStack_79;
          *(uint *)((long)&pjVar13->msg_parm + 0xc) = (uint)bStack_78;
          *(uint *)((long)&pjVar13->msg_parm + 0x10) = (uint)bStack_77;
          *(uint *)((long)&pjVar13->msg_parm + 0x14) = (uint)bStack_76;
          *(uint *)((long)&pjVar13->msg_parm + 0x18) = (uint)bStack_75;
          *(uint *)((long)&pjVar13->msg_parm + 0x1c) = (uint)bStack_74;
          cinfo->err->msg_code = 0x56;
          (*cinfo->err->emit_message)((j_common_ptr)cinfo,2);
          pjVar13 = cinfo->err;
          *(uint *)&pjVar13->msg_parm = (uint)bStack_73;
          *(uint *)((long)&pjVar13->msg_parm + 4) = (uint)bStack_72;
          *(uint *)((long)&pjVar13->msg_parm + 8) = (uint)bStack_71;
          *(uint *)((long)&pjVar13->msg_parm + 0xc) = (uint)bStack_70;
          *(uint *)((long)&pjVar13->msg_parm + 0x10) = (uint)bStack_6f;
          *(uint *)((long)&pjVar13->msg_parm + 0x14) = (uint)bStack_6e;
          *(uint *)((long)&pjVar13->msg_parm + 0x18) = (uint)bStack_6d;
          *(uint *)((long)&pjVar13->msg_parm + 0x1c) = (uint)local_6c;
          cinfo->err->msg_code = 0x56;
          (*cinfo->err->emit_message)((j_common_ptr)cinfo,2);
          if ((0x100 < iVar16) || (iVar11 + -0x11 < iVar16)) {
            cinfo->err->msg_code = 8;
            (*cinfo->err->error_exit)((j_common_ptr)cinfo);
          }
          if (0 < iVar16) {
            lVar21 = 0;
            do {
              if (sVar15 == 0) {
                bVar8 = (*pjVar20->fill_input_buffer)(cinfo);
                if (bVar8 == '\0') goto LAB_0066f970;
                pbVar30 = pjVar20->next_input_byte;
                sVar15 = pjVar20->bytes_in_buffer;
              }
              pbVar24 = pbVar30 + 1;
              sVar15 = sVar15 - 1;
              local_17c[lVar21] = *pbVar30;
              lVar21 = lVar21 + 1;
              pbVar30 = pbVar24;
            } while (lVar21 < iVar16);
          }
          if ((bVar4 >> 4 & 1) == 0) {
            ppJVar25 = cinfo->dc_huff_tbl_ptrs + uVar28;
            uVar29 = uVar28;
          }
          else {
            uVar29 = uVar28 - 0x10;
            ppJVar25 = (JHUFF_TBL **)(cinfo->quant_tbl_ptrs + (uVar28 - 8));
          }
          if (3 < (uint)uVar29) {
            cinfo->err->msg_code = 0x1e;
            (cinfo->err->msg_parm).i[0] = (uint)uVar29;
            (*cinfo->err->error_exit)((j_common_ptr)cinfo);
          }
          pJVar9 = *ppJVar25;
          iVar11 = (iVar11 + -0x11) - iVar16;
          if (pJVar9 == (JHUFF_TBL *)0x0) {
            pJVar9 = jpeg_alloc_huff_table((j_common_ptr)cinfo);
            *ppJVar25 = pJVar9;
          }
          pJVar9->bits[0x10] = local_6c;
          *(ulong *)(pJVar9->bits + 8) =
               CONCAT17(bStack_6d,
                        CONCAT16(bStack_6e,
                                 CONCAT15(bStack_6f,
                                          CONCAT14(bStack_70,
                                                   CONCAT13(bStack_71,
                                                            CONCAT12(bStack_72,
                                                                     CONCAT11(bStack_73,bStack_74)))
                                                  ))));
          *(ulong *)pJVar9->bits =
               CONCAT17(bStack_75,
                        CONCAT16(bStack_76,
                                 CONCAT15(bStack_77,
                                          CONCAT14(bStack_78,
                                                   CONCAT13(bStack_79,
                                                            CONCAT12(bStack_7a,
                                                                     CONCAT11(bStack_7b,local_7c))))
                                         )));
          memcpy((*ppJVar25)->huffval,local_17c,0x100);
        } while (0x10 < iVar11);
      }
                    /* Begin: inline boolean get_dht(j_decompress_ptr cinfo)
                       Unresolved local var: UINT8[17] bits@[DW_OP_fbreg: -108]
                       Unresolved local var: UINT8[256] huffval@[DW_OP_breg31(sp): +36]
                       Unresolved local var: INT32 length@[???]
                       Unresolved local var: jpeg_source_mgr * datasrc@[???]
                       Unresolved local var: size_t bytes_in_buffer@[???]
                       Unresolved local var: JOCTET * next_input_byte@[???]
                       Unresolved local var: int index@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: int count@[???]
                       Unresolved local var: JHUFF_TBL * * htblptr@[???] */
      if (iVar11 != 0) {
        cinfo->err->msg_code = 0xb;
        (*cinfo->err->error_exit)((j_common_ptr)cinfo);
      }
      pjVar20->next_input_byte = pbVar24;
      pjVar20->bytes_in_buffer = sVar15;
      break;
    case 0xc9:
      is_arith = '\x01';
      bVar8 = '\0';
      goto LAB_0066ec8c;
    case 0xca:
      bVar8 = '\x01';
      is_arith = '\x01';
LAB_0066ec8c:
      bVar8 = get_sof(cinfo,bVar8,is_arith);
LAB_0066ec90:
      if (bVar8 == '\0') goto LAB_0066f970;
      break;
    case 0xcc:
    case 0xdc:
                    /* Begin: inline boolean skip_variable(j_decompress_ptr cinfo)
                       Unresolved local var: jpeg_source_mgr * datasrc@[???]
                       Unresolved local var: size_t bytes_in_buffer@[???]
                       Unresolved local var: JOCTET * next_input_byte@[???]
                       Unresolved local var: INT32 length@[???] */
      pjVar20 = cinfo->src;
      sVar15 = pjVar20->bytes_in_buffer;
      if (sVar15 == 0) {
        bVar8 = (*pjVar20->fill_input_buffer)(cinfo);
        if (bVar8 == '\0') goto LAB_0066f970;
        sVar15 = pjVar20->bytes_in_buffer;
      }
      sVar15 = sVar15 - 1;
      pJVar22 = pjVar20->next_input_byte + 1;
      JVar2 = *pjVar20->next_input_byte;
      if (sVar15 == 0) {
        bVar8 = (*pjVar20->fill_input_buffer)(cinfo);
        if (bVar8 == '\0') goto LAB_0066f970;
        pJVar22 = pjVar20->next_input_byte;
        sVar15 = pjVar20->bytes_in_buffer;
      }
      JVar3 = *pJVar22;
      cinfo->err->msg_code = 0x5b;
      (cinfo->err->msg_parm).i[0] = cinfo->unread_marker;
      uVar26 = (uint)CONCAT11(JVar2,JVar3);
      iVar11 = uVar26 - 2;
      (cinfo->err->msg_parm).i[1] = iVar11;
      (*cinfo->err->emit_message)((j_common_ptr)cinfo,1);
      pjVar20->next_input_byte = pJVar22 + 1;
      pjVar20->bytes_in_buffer = sVar15 - 1;
      if (2 < uVar26) {
        (*cinfo->src->skip_input_data)(cinfo,(long)iVar11);
      }
      break;
    case 0xd8:
                    /* Begin: inline boolean get_soi(j_decompress_ptr cinfo) */
      cinfo->err->msg_code = 0x66;
      (*cinfo->err->emit_message)((j_common_ptr)cinfo,1);
      pjVar12 = cinfo->marker;
      if (pjVar12->saw_SOI != '\0') {
        cinfo->err->msg_code = 0x3d;
        (*cinfo->err->error_exit)((j_common_ptr)cinfo);
        pjVar12 = cinfo->marker;
      }
      cinfo->arith_dc_L[0] = '\0';
      cinfo->arith_dc_L[1] = '\0';
      cinfo->arith_dc_L[2] = '\0';
      cinfo->arith_dc_L[3] = '\0';
      cinfo->arith_dc_L[4] = '\0';
      cinfo->arith_dc_L[5] = '\0';
      cinfo->arith_dc_L[6] = '\0';
      cinfo->arith_dc_L[7] = '\0';
      builtin_memcpy(cinfo->arith_dc_U,"\x01\x01\x01\x01\x01\x01\x01\x01\x01\x01",10);
      builtin_memcpy(cinfo->arith_ac_K,"\x05\x05\x05\x05\x05\x05\x05\x05",8);
      cinfo->arith_ac_K[8] = '\x05';
      cinfo->arith_ac_K[9] = '\x05';
      cinfo->arith_dc_U[10] = '\x01';
      cinfo->arith_dc_U[0xb] = '\x01';
      cinfo->arith_ac_K[10] = '\x05';
      cinfo->arith_ac_K[0xb] = '\x05';
      cinfo->arith_ac_K[0xc] = '\x05';
      cinfo->arith_ac_K[0xd] = '\x05';
      cinfo->arith_ac_K[0xe] = '\x05';
      cinfo->arith_ac_K[0xf] = '\x05';
      cinfo->arith_dc_L[8] = '\0';
      cinfo->arith_dc_L[9] = '\0';
      cinfo->arith_dc_L[10] = '\0';
      cinfo->arith_dc_L[0xb] = '\0';
      cinfo->arith_dc_L[0xc] = '\0';
      cinfo->arith_dc_L[0xd] = '\0';
      cinfo->arith_dc_U[0xc] = '\x01';
      cinfo->arith_dc_U[0xd] = '\x01';
      cinfo->arith_dc_L[0xe] = '\0';
      cinfo->arith_dc_L[0xf] = '\0';
      cinfo->arith_dc_U[0xe] = '\x01';
      cinfo->arith_dc_U[0xf] = '\x01';
      cinfo->restart_interval = 0;
      cinfo->jpeg_color_space = JCS_UNKNOWN;
      cinfo->CCIR601_sampling = '\0';
      cinfo->saw_JFIF_marker = '\0';
      cinfo->JFIF_major_version = '\x01';
      cinfo->JFIF_minor_version = '\x01';
      cinfo->density_unit = '\0';
      cinfo->X_density = 1;
      cinfo->Y_density = 1;
      cinfo->saw_Adobe_marker = '\0';
      cinfo->Adobe_transform = '\0';
      pjVar12->saw_SOI = '\x01';
      break;
    case 0xd9:
      cinfo->err->msg_code = 0x55;
      (*cinfo->err->emit_message)((j_common_ptr)cinfo,1);
      iVar11 = 2;
      cinfo->unread_marker = 0;
      goto LAB_0066f974;
    case 0xda:
                    /* Begin: inline boolean get_sos(j_decompress_ptr cinfo)
                       Unresolved local var: jpeg_source_mgr * datasrc@[???]
                       Unresolved local var: JOCTET * next_input_byte@[???]
                       Unresolved local var: size_t bytes_in_buffer@[???]
                       Unresolved local var: int n@[???]
                       Unresolved local var: INT32 length@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: int cc@[???]
                       Unresolved local var: int ci@[???]
                       Unresolved local var: int c@[???]
                       Unresolved local var: jpeg_component_info * compptr@[???] */
      pjVar20 = cinfo->src;
      pJVar22 = pjVar20->next_input_byte;
      sVar15 = pjVar20->bytes_in_buffer;
      if (cinfo->marker->saw_SOF == '\0') {
        cinfo->err->msg_code = 0x3e;
        (*cinfo->err->error_exit)((j_common_ptr)cinfo);
      }
      if (sVar15 == 0) {
        bVar8 = (*pjVar20->fill_input_buffer)(cinfo);
        if (bVar8 == '\0') goto LAB_0066f970;
        pJVar22 = pjVar20->next_input_byte;
        sVar15 = pjVar20->bytes_in_buffer;
      }
      pJVar23 = pJVar22 + 1;
      JVar2 = *pJVar22;
      sVar15 = sVar15 - 1;
      if (sVar15 == 0) {
        bVar8 = (*pjVar20->fill_input_buffer)(cinfo);
        if (bVar8 == '\0') goto LAB_0066f970;
        pJVar23 = pjVar20->next_input_byte;
        sVar15 = pjVar20->bytes_in_buffer;
      }
      pbVar24 = pJVar23 + 1;
      JVar3 = *pJVar23;
      sVar15 = sVar15 - 1;
      if (sVar15 == 0) {
        bVar8 = (*pjVar20->fill_input_buffer)(cinfo);
        if (bVar8 == '\0') goto LAB_0066f970;
        pbVar24 = pjVar20->next_input_byte;
        sVar15 = pjVar20->bytes_in_buffer;
      }
      bVar4 = *pbVar24;
      cinfo->err->msg_code = 0x67;
      (cinfo->err->msg_parm).i[0] = (uint)bVar4;
      (*cinfo->err->emit_message)((j_common_ptr)cinfo,1);
      if ((3 < bVar4 - 1) || (CONCAT11(JVar2,JVar3) != (ushort)((ushort)bVar4 * 2 + 6))) {
        cinfo->err->msg_code = 0xb;
        (*cinfo->err->error_exit)((j_common_ptr)cinfo);
      }
      sVar15 = sVar15 - 1;
      bVar7 = sVar15 == 0;
      pbVar24 = pbVar24 + 1;
      cinfo->comps_in_scan = (uint)bVar4;
      if (bVar4 == 0) goto LAB_0066f884;
      lVar21 = 0;
      goto LAB_0066f78c;
    case 0xdb:
                    /* Begin: inline boolean get_dqt(j_decompress_ptr cinfo)
                       Unresolved local var: jpeg_source_mgr * datasrc@[???]
                       Unresolved local var: size_t bytes_in_buffer@[???]
                       Unresolved local var: JOCTET * next_input_byte@[???]
                       Unresolved local var: INT32 length@[???]
                       Unresolved local var: int n@[???]
                       Unresolved local var: int prec@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: uint tmp@[???]
                       Unresolved local var: JQUANT_TBL * quant_ptr@[???] */
      pjVar20 = cinfo->src;
      sVar15 = pjVar20->bytes_in_buffer;
      if (sVar15 == 0) {
        bVar8 = (*pjVar20->fill_input_buffer)(cinfo);
        if (bVar8 == '\0') goto LAB_0066f970;
        sVar15 = pjVar20->bytes_in_buffer;
      }
      sVar15 = sVar15 - 1;
      pJVar22 = pjVar20->next_input_byte + 1;
      JVar2 = *pjVar20->next_input_byte;
      if (sVar15 == 0) {
        bVar8 = (*pjVar20->fill_input_buffer)(cinfo);
        if (bVar8 == '\0') goto LAB_0066f970;
        pJVar22 = pjVar20->next_input_byte;
        sVar15 = pjVar20->bytes_in_buffer;
      }
      pbVar24 = pJVar22 + 1;
      sVar15 = sVar15 - 1;
      uVar26 = (uint)CONCAT11(JVar2,*pJVar22);
      iVar11 = uVar26 - 2;
      if (2 < uVar26) {
        do {
          if (sVar15 == 0) {
            bVar8 = (*pjVar20->fill_input_buffer)(cinfo);
            if (bVar8 == '\0') goto LAB_0066f970;
            pbVar24 = pjVar20->next_input_byte;
            sVar15 = pjVar20->bytes_in_buffer;
          }
          bVar4 = *pbVar24;
          cinfo->err->msg_code = 0x51;
          uVar26 = bVar4 & 0xf;
          bVar4 = bVar4 >> 4;
          (cinfo->err->msg_parm).i[0] = uVar26;
          (cinfo->err->msg_parm).i[1] = (uint)bVar4;
          (*cinfo->err->emit_message)((j_common_ptr)cinfo,1);
          if (3 < uVar26) {
            cinfo->err->msg_code = 0x1f;
            (cinfo->err->msg_parm).i[0] = uVar26;
            (*cinfo->err->error_exit)((j_common_ptr)cinfo);
          }
          pJVar18 = cinfo->quant_tbl_ptrs[uVar26];
          if (pJVar18 == (JQUANT_TBL *)0x0) {
            pJVar18 = jpeg_alloc_quant_table((j_common_ptr)cinfo);
            cinfo->quant_tbl_ptrs[uVar26] = pJVar18;
          }
          pbVar24 = pbVar24 + 1;
          sVar15 = sVar15 - 1;
          lVar21 = 0;
          do {
            if (bVar4 == 0) {
              if (sVar15 == 0) {
                bVar8 = (*pjVar20->fill_input_buffer)(cinfo);
                if (bVar8 == '\0') goto LAB_0066f970;
                pbVar24 = pjVar20->next_input_byte;
                sVar15 = pjVar20->bytes_in_buffer;
              }
              UVar10 = (UINT16)*pbVar24;
            }
            else {
              pbVar30 = pbVar24;
              if (sVar15 == 0) {
                bVar8 = (*pjVar20->fill_input_buffer)(cinfo);
                if (bVar8 == '\0') goto LAB_0066f970;
                pbVar30 = pjVar20->next_input_byte;
                sVar15 = pjVar20->bytes_in_buffer;
              }
              pbVar24 = pbVar30 + 1;
              bVar1 = *pbVar30;
              sVar15 = sVar15 - 1;
              if (sVar15 == 0) {
                bVar8 = (*pjVar20->fill_input_buffer)(cinfo);
                if (bVar8 == '\0') goto LAB_0066f970;
                pbVar24 = pjVar20->next_input_byte;
                sVar15 = pjVar20->bytes_in_buffer;
              }
              UVar10 = CONCAT11(bVar1,*pbVar24);
            }
            pbVar24 = pbVar24 + 1;
            sVar15 = sVar15 - 1;
            pJVar18->quantval[jpeg_natural_order[lVar21]] = UVar10;
            bVar7 = lVar21 < 0x3f;
            lVar21 = lVar21 + 1;
          } while (bVar7);
          pjVar13 = cinfo->err;
          if (1 < pjVar13->trace_level) {
            lVar21 = 0;
            pUVar19 = pJVar18->quantval + 4;
            while( true ) {
              *(uint *)&pjVar13->msg_parm = (uint)((JQUANT_TBL *)(pUVar19 + -4))->quantval[0];
              *(uint *)((long)&pjVar13->msg_parm + 4) = (uint)pUVar19[-3];
              *(uint *)((long)&pjVar13->msg_parm + 8) = (uint)pUVar19[-2];
              *(uint *)((long)&pjVar13->msg_parm + 0xc) = (uint)pUVar19[-1];
              *(uint *)((long)&pjVar13->msg_parm + 0x10) = (uint)*pUVar19;
              *(uint *)((long)&pjVar13->msg_parm + 0x14) = (uint)pUVar19[1];
              *(uint *)((long)&pjVar13->msg_parm + 0x18) = (uint)pUVar19[2];
              *(uint *)((long)&pjVar13->msg_parm + 0x1c) = (uint)pUVar19[3];
              cinfo->err->msg_code = 0x5d;
              (*cinfo->err->emit_message)((j_common_ptr)cinfo,2);
              if (0x37 < lVar21) break;
              pjVar13 = cinfo->err;
              lVar21 = lVar21 + 8;
              pUVar19 = pUVar19 + 8;
            }
          }
          iVar16 = -0x41;
          if (bVar4 != 0) {
            iVar16 = -0x81;
          }
          iVar11 = iVar16 + iVar11;
        } while (0 < iVar11);
      }
      if (iVar11 != 0) {
        cinfo->err->msg_code = 0xb;
        (*cinfo->err->error_exit)((j_common_ptr)cinfo);
      }
      pjVar20->next_input_byte = pbVar24;
      pjVar20->bytes_in_buffer = sVar15;
      break;
    case 0xdd:
                    /* Begin: inline boolean get_dri(j_decompress_ptr cinfo)
                       Unresolved local var: jpeg_source_mgr * datasrc@[???]
                       Unresolved local var: size_t bytes_in_buffer@[???]
                       Unresolved local var: JOCTET * next_input_byte@[???]
                       Unresolved local var: INT32 length@[???]
                       Unresolved local var: uint tmp@[???] */
      pjVar20 = cinfo->src;
      sVar15 = pjVar20->bytes_in_buffer;
      if (sVar15 == 0) {
        bVar8 = (*pjVar20->fill_input_buffer)(cinfo);
        if (bVar8 == '\0') goto LAB_0066f970;
        sVar15 = pjVar20->bytes_in_buffer;
      }
      sVar15 = sVar15 - 1;
      pJVar22 = pjVar20->next_input_byte + 1;
      JVar2 = *pjVar20->next_input_byte;
      if (sVar15 == 0) {
        bVar8 = (*pjVar20->fill_input_buffer)(cinfo);
        if (bVar8 == '\0') goto LAB_0066f970;
        pJVar22 = pjVar20->next_input_byte;
        sVar15 = pjVar20->bytes_in_buffer;
      }
      pJVar23 = pJVar22 + 1;
      sVar15 = sVar15 - 1;
      if (CONCAT11(JVar2,*pJVar22) != 4) {
        cinfo->err->msg_code = 0xb;
        (*cinfo->err->error_exit)((j_common_ptr)cinfo);
      }
      if (sVar15 == 0) {
        bVar8 = (*pjVar20->fill_input_buffer)(cinfo);
        if (bVar8 == '\0') goto LAB_0066f970;
        pJVar23 = pjVar20->next_input_byte;
        sVar15 = pjVar20->bytes_in_buffer;
      }
      pJVar22 = pJVar23 + 1;
      JVar2 = *pJVar23;
      sVar15 = sVar15 - 1;
      if (sVar15 == 0) {
        bVar8 = (*pjVar20->fill_input_buffer)(cinfo);
        if (bVar8 == '\0') goto LAB_0066f970;
        pJVar22 = pjVar20->next_input_byte;
        sVar15 = pjVar20->bytes_in_buffer;
      }
      JVar3 = *pJVar22;
      cinfo->err->msg_code = 0x52;
      (cinfo->err->msg_parm).i[0] = (uint)CONCAT11(JVar2,JVar3);
      (*cinfo->err->emit_message)((j_common_ptr)cinfo,1);
      cinfo->restart_interval = (uint)CONCAT11(JVar2,JVar3);
      pjVar20->next_input_byte = pJVar22 + 1;
      pjVar20->bytes_in_buffer = sVar15 - 1;
      break;
    case 0xe0:
    case 0xe1:
    case 0xe2:
    case 0xe3:
    case 0xe4:
    case 0xe5:
    case 0xe6:
    case 0xe7:
    case 0xe8:
    case 0xe9:
    case 0xea:
    case 0xeb:
    case 0xec:
    case 0xed:
    case 0xee:
    case 0xef:
      p_Var14 = *(_func_void_j_decompress_ptr **)((long)cinfo->marker + (long)iVar11 * 8 + -0x6d0);
      goto LAB_0066f224;
    case 0xfe:
      p_Var14 = cinfo->marker[1].reset_marker_reader;
LAB_0066f224:
      bVar8 = (*p_Var14)(cinfo);
      goto LAB_0066ec90;
    }
    cinfo->unread_marker = 0;
  } while( true );
LAB_0066f78c:
  do {
    if (bVar7) {
      bVar8 = (*pjVar20->fill_input_buffer)(cinfo);
      if (bVar8 == '\0') goto LAB_0066f970;
      pbVar24 = pjVar20->next_input_byte;
      sVar15 = pjVar20->bytes_in_buffer;
    }
    pbVar30 = pbVar24 + 1;
    bVar1 = *pbVar24;
    sVar15 = sVar15 - 1;
    if (sVar15 == 0) {
      bVar8 = (*pjVar20->fill_input_buffer)(cinfo);
      if (bVar8 == '\0') goto LAB_0066f970;
      pbVar30 = pjVar20->next_input_byte;
      sVar15 = pjVar20->bytes_in_buffer;
    }
    bVar5 = *pbVar30;
    pjVar31 = cinfo->comp_info;
    uVar26 = (uint)bVar1;
    if (0 < cinfo->num_components) {
      iVar11 = 0;
      do {
        if (pjVar31->component_id == uVar26) goto LAB_0066f824;
        iVar11 = iVar11 + 1;
        pjVar31 = pjVar31 + 1;
      } while (iVar11 < cinfo->num_components);
    }
    cinfo->err->msg_code = 5;
    (cinfo->err->msg_parm).i[0] = uVar26;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
LAB_0066f824:
    cinfo->cur_comp_info[lVar21] = pjVar31;
    pjVar31->dc_tbl_no = (uint)(bVar5 >> 4);
    pjVar31->ac_tbl_no = bVar5 & 0xf;
    pjVar13 = cinfo->err;
    (pjVar13->msg_parm).i[0] = uVar26;
    (pjVar13->msg_parm).i[1] = pjVar31->dc_tbl_no;
    (pjVar13->msg_parm).i[2] = pjVar31->ac_tbl_no;
    cinfo->err->msg_code = 0x68;
    (*cinfo->err->emit_message)((j_common_ptr)cinfo,1);
    lVar21 = lVar21 + 1;
    sVar15 = sVar15 - 1;
    bVar7 = sVar15 == 0;
    pbVar24 = pbVar30 + 1;
  } while (lVar21 < (long)(ulong)bVar4);
LAB_0066f884:
  if (bVar7) {
    bVar8 = (*pjVar20->fill_input_buffer)(cinfo);
    if (bVar8 != '\0') {
      pbVar24 = pjVar20->next_input_byte;
      sVar15 = pjVar20->bytes_in_buffer;
      goto LAB_0066f8a0;
    }
LAB_0066f970:
    iVar11 = 0;
  }
  else {
LAB_0066f8a0:
    pbVar30 = pbVar24 + 1;
    sVar15 = sVar15 - 1;
    cinfo->Ss = (uint)*pbVar24;
    if (sVar15 == 0) {
      bVar8 = (*pjVar20->fill_input_buffer)(cinfo);
      if (bVar8 == '\0') goto LAB_0066f970;
      pbVar30 = pjVar20->next_input_byte;
      sVar15 = pjVar20->bytes_in_buffer;
    }
    pbVar24 = pbVar30 + 1;
    sVar15 = sVar15 - 1;
    cinfo->Se = (uint)*pbVar30;
    if (sVar15 == 0) {
      bVar8 = (*pjVar20->fill_input_buffer)(cinfo);
      if (bVar8 == '\0') goto LAB_0066f970;
      pbVar24 = pjVar20->next_input_byte;
      sVar15 = pjVar20->bytes_in_buffer;
    }
    bVar4 = *pbVar24;
    pjVar13 = cinfo->err;
    cinfo->Ah = (uint)(bVar4 >> 4);
    cinfo->Al = bVar4 & 0xf;
    (pjVar13->msg_parm).i[0] = cinfo->Ss;
    iVar11 = 1;
    (pjVar13->msg_parm).i[1] = cinfo->Se;
    (pjVar13->msg_parm).i[2] = cinfo->Ah;
    (pjVar13->msg_parm).i[3] = cinfo->Al;
    cinfo->err->msg_code = 0x69;
    (*cinfo->err->emit_message)((j_common_ptr)cinfo,1);
    cinfo->marker->next_restart_num = 0;
    cinfo->input_scan_number = cinfo->input_scan_number + 1;
    pjVar20->next_input_byte = pbVar24 + 1;
    pjVar20->bytes_in_buffer = sVar15 - 1;
    cinfo->unread_marker = 0;
  }
LAB_0066f974:
  if (*(long *)(lVar6 + 0x28) == lVar17) {
    return iVar11;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66ec0c` | **CALLOTHER** | `(unique, 0x1000021c, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x66ec14` | **INT_ADD** | `(unique, 0x1000167c, 8)` | `(unique, 0x1000021c, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x66ec14` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x66ec14` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000167c, 8)` | Type cast without changing bit representation |
| 4 | `0x66ec20` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff84, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x66ec28` | **INT_OR** | `(register, 0x40d8, 8)` | `(unique, 0x10001684, 8), (const, 0x1, 8)` | Bitwise OR |
| 6 | `0x66ec28` | **CAST** | `(unique, 0x10001684, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 7 | `0x66ec2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x66ec2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1fc, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x66ec40` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x66ec40` | **CBRANCH** | `` | `(ram, 0x66f1fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 11 | `0x66ec48` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x66ec48` | **CBRANCH** | `` | `(ram, 0x66ec68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x66ec48` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x66ec48` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x66ec48` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x78c00, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x66ec48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x66ec48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x66ec48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x66ec48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x66ec48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x66ec48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x66ec48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x66ec48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x66ec48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x66ec48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x66ec48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x66ec48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x66ec48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x66ec48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x66ec48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x66ec48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x66ec48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x66ec4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000056a, 8)` | Load value from memory address |
| 34 | `0x66ec4c` | **PTRSUB** | `(unique, 0x1000056a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x66ec58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xb, 4)` | Store value to memory address |
| 36 | `0x66ec58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x66ec5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000572, 8)` | Load value from memory address |
| 38 | `0x66ec5c` | **PTRSUB** | `(unique, 0x10000572, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x66ec60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f62, 8)` | Load value from memory address |
| 40 | `0x66ec60` | **PTRSUB** | `(unique, 0x10000f62, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x66ec64` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000198e, 8)` | Indirect (virtual/computed) function call |
| 42 | `0x66ec64` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x66ec64` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x66ec64` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x66ec64` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x66ec64` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x66ec64` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x66ec64` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x66ec64` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x66ec64` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x66ec64` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x66ec64` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x66ec64` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x66ec64` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x66ec64` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x66ec64` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x66ec64` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x66ec64` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x66ec64` | **CAST** | `(unique, 0x1000198e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 60 | `0x66ec68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000057a, 8), (register, 0x40d0, 8)` | Store value to memory address |
| 61 | `0x66ec68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40e0, 8)` | Store value to memory address |
| 62 | `0x66ec68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x66ec68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x66ec68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x66ec68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x66ec68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x66ec68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x66ec68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x66ec68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x66ec68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x66ec68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x66ec68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x66ec68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x66ec68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x66ec68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x66ec68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x66ec68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x66ec68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x66ec68` | **PTRSUB** | `(unique, 0x1000057a, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x66ec68` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x66ec6c` | **BRANCH** | `` | `(ram, 0x66f01c, 1)` | Unconditional jump to target address |
| 82 | `0x66ec70` | **COPY** | `(register, 0x4010, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 83 | `0x66ec78` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 84 | `0x66ec7c` | **BRANCH** | `` | `(ram, 0x66ec8c, 1)` | Unconditional jump to target address |
| 85 | `0x66ec80` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 86 | `0x66ec84` | **COPY** | `(register, 0x4010, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 87 | `0x66ec8c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x670074, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 88 | `0x66ec8c` | **MULTIEQUAL** | `(register, 0x4010, 1)` | `(register, 0x4010, 1), (register, 0x4010, 1), (register, 0x4010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x66ec8c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x66ec8c` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x66ec8c` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x66ec8c` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x66ec8c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x66ec8c` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x66ec8c` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x66ec8c` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x66ec8c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x66ec8c` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x66ec8c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x66ec8c` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x66ec8c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x66ec8c` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x66ec8c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x66ec8c` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x66ec8c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x66ec8c` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (register, 0x4008, 1), (register, 0x4008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x66ec90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x66ec90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x66ec90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x66ec90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x66ec90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x66ec90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x66ec90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x66ec90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x66ec90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x66ec90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x66ec90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x66ec90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x66ec90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x66ec90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x66ec90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x66ec90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x66ec90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x66ec90` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x66ec94` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 126 | `0x66ec94` | **CBRANCH** | `` | `(ram, 0x66f138, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 127 | `0x66ec9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000058a, 8)` | Load value from memory address |
| 128 | `0x66ec9c` | **PTRSUB** | `(unique, 0x1000058a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x66ecac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x66, 4)` | Store value to memory address |
| 130 | `0x66ecac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x66ecb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000592, 8)` | Load value from memory address |
| 132 | `0x66ecb0` | **PTRSUB** | `(unique, 0x10000592, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x66ecb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 134 | `0x66ecb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x66ecb8` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10001816, 8), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 136 | `0x66ecb8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x66ecb8` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x66ecb8` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x66ecb8` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x66ecb8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x66ecb8` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x66ecb8` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x66ecb8` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x66ecb8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x66ecb8` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x66ecb8` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x66ecb8` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x66ecb8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x66ecb8` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x66ecb8` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x66ecb8` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x66ecb8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x66ecb8` | **CAST** | `(unique, 0x10001816, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 154 | `0x66ecbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 155 | `0x66ecbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x66ecc0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 157 | `0x66ecc0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x66ecc4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 159 | `0x66ecc4` | **CBRANCH** | `` | `(ram, 0x66ece8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 160 | `0x66ecc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005aa, 8)` | Load value from memory address |
| 161 | `0x66ecc8` | **PTRSUB** | `(unique, 0x100005aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x66ecd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3d, 4)` | Store value to memory address |
| 163 | `0x66ecd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x66ecd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005b2, 8)` | Load value from memory address |
| 165 | `0x66ecd8` | **PTRSUB** | `(unique, 0x100005b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x66ecdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f82, 8)` | Load value from memory address |
| 167 | `0x66ecdc` | **PTRSUB** | `(unique, 0x10000f82, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x66ece0` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000181e, 8)` | Indirect (virtual/computed) function call |
| 169 | `0x66ece0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x66ece0` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x66ece0` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x66ece0` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x66ece0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x66ece0` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x66ece0` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x66ece0` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x66ece0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x66ece0` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x66ece0` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x66ece0` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x66ece0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x66ece0` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x66ece0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x66ece0` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x66ece0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x66ece0` | **CAST** | `(unique, 0x1000181e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 187 | `0x66ece4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 188 | `0x66ece4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x66ece8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x66ece8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x66ece8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x66ece8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x66ece8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x66ece8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x66ece8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x66ece8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x66ece8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x66ece8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x66ece8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x66ece8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x66ece8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x66ece8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x66ece8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x66ece8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x66ece8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x66ece8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x66ecf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013d4, 8), (const, 0x0, 1)` | Store value to memory address |
| 208 | `0x66ecf4` | **PTRSUB** | `(unique, 0x100013cc, 8)` | `(register, 0x4000, 8), (const, 0x12a, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x66ecf4` | **PTRADD** | `(unique, 0x100013d4, 8)` | `(unique, 0x100013cc, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x66ecf4` | **PTRSUB** | `(unique, 0x100013dc, 8)` | `(register, 0x4000, 8), (const, 0x12a, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x66ecf4` | **PTRADD** | `(unique, 0x100013e4, 8)` | `(unique, 0x100013dc, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x66ecf4` | **PTRSUB** | `(unique, 0x100013ec, 8)` | `(register, 0x4000, 8), (const, 0x12a, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x66ecf4` | **PTRADD** | `(unique, 0x100013f4, 8)` | `(unique, 0x100013ec, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x66ecf4` | **PTRSUB** | `(unique, 0x100013fc, 8)` | `(register, 0x4000, 8), (const, 0x12a, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x66ecf4` | **PTRADD** | `(unique, 0x10001404, 8)` | `(unique, 0x100013fc, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x66ecf4` | **PTRSUB** | `(unique, 0x1000140c, 8)` | `(register, 0x4000, 8), (const, 0x12a, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x66ecf4` | **PTRADD** | `(unique, 0x10001414, 8)` | `(unique, 0x1000140c, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x66ecf4` | **PTRSUB** | `(unique, 0x1000141c, 8)` | `(register, 0x4000, 8), (const, 0x12a, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x66ecf4` | **PTRADD** | `(unique, 0x10001424, 8)` | `(unique, 0x1000141c, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x66ecf4` | **PTRSUB** | `(unique, 0x1000142c, 8)` | `(register, 0x4000, 8), (const, 0x12a, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x66ecf4` | **PTRADD** | `(unique, 0x10001434, 8)` | `(unique, 0x1000142c, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x66ecf4` | **PTRSUB** | `(unique, 0x1000143c, 8)` | `(register, 0x4000, 8), (const, 0x12a, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x66ecf4` | **PTRADD** | `(unique, 0x10001444, 8)` | `(unique, 0x1000143c, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x66ecf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013e4, 8), (const, 0x0, 1)` | Store value to memory address |
| 225 | `0x66ecf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013f4, 8), (const, 0x0, 1)` | Store value to memory address |
| 226 | `0x66ecf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001404, 8), (const, 0x0, 1)` | Store value to memory address |
| 227 | `0x66ecf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001414, 8), (const, 0x0, 1)` | Store value to memory address |
| 228 | `0x66ecf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001424, 8), (const, 0x0, 1)` | Store value to memory address |
| 229 | `0x66ecf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001434, 8), (const, 0x0, 1)` | Store value to memory address |
| 230 | `0x66ecf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001444, 8), (const, 0x0, 1)` | Store value to memory address |
| 231 | `0x66ed04` | **PTRSUB** | `(unique, 0x1000144c, 8)` | `(register, 0x4000, 8), (const, 0x13a, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x66ed04` | **CALLOTHER** | `(unique, 0x10001634, 8)` | `(const, 0x10000000, 4), (const, 0xdc9e5bfc0066ed04, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 233 | `0x66ed04` | **CALLOTHER** | `` | `(const, 0x10000003, 4), (unique, 0x1000144c, 8), (unique, 0x10001634,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 234 | `0x66ed10` | **PTRSUB** | `(unique, 0x1000148c, 8)` | `(register, 0x4000, 8), (const, 0x14a, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x66ed10` | **CALLOTHER** | `(unique, 0x1000150c, 8)` | `(const, 0x10000000, 4), (const, 0x117b940f0066ed10, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 236 | `0x66ed10` | **CALLOTHER** | `` | `(const, 0x10000003, 4), (unique, 0x1000148c, 8), (unique, 0x1000150c,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 237 | `0x66ed24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1)` | Store value to memory address |
| 238 | `0x66ed24` | **PTRSUB** | `(unique, 0x100005fa, 8)` | `(register, 0x4000, 8), (const, 0x14a, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x66ed24` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100005fa, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 240 | `0x66ed28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1)` | Store value to memory address |
| 241 | `0x66ed28` | **PTRSUB** | `(unique, 0x1000060a, 8)` | `(register, 0x4000, 8), (const, 0x14a, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x66ed28` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000060a, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x66ed2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000157c, 8), (const, 0x1, 1)` | Store value to memory address |
| 244 | `0x66ed2c` | **PTRSUB** | `(unique, 0x10001574, 8)` | `(register, 0x4000, 8), (const, 0x13a, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x66ed2c` | **PTRADD** | `(unique, 0x1000157c, 8)` | `(unique, 0x10001574, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x66ed2c` | **PTRSUB** | `(unique, 0x10001584, 8)` | `(register, 0x4000, 8), (const, 0x13a, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x66ed2c` | **PTRADD** | `(unique, 0x1000158c, 8)` | `(unique, 0x10001584, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x66ed2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000158c, 8), (const, 0x1, 1)` | Store value to memory address |
| 249 | `0x66ed30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1)` | Store value to memory address |
| 250 | `0x66ed30` | **PTRSUB** | `(unique, 0x1000062a, 8)` | `(register, 0x4000, 8), (const, 0x14a, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x66ed30` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000062a, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x66ed34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1)` | Store value to memory address |
| 253 | `0x66ed34` | **PTRSUB** | `(unique, 0x1000063a, 8)` | `(register, 0x4000, 8), (const, 0x14a, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x66ed34` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000063a, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x66ed3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1)` | Store value to memory address |
| 256 | `0x66ed3c` | **PTRSUB** | `(unique, 0x1000064a, 8)` | `(register, 0x4000, 8), (const, 0x14a, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x66ed3c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000064a, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x66ed40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1)` | Store value to memory address |
| 259 | `0x66ed40` | **PTRSUB** | `(unique, 0x1000065a, 8)` | `(register, 0x4000, 8), (const, 0x14a, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x66ed40` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000065a, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x66ed44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1)` | Store value to memory address |
| 262 | `0x66ed44` | **PTRSUB** | `(unique, 0x1000066a, 8)` | `(register, 0x4000, 8), (const, 0x14a, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x66ed44` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000066a, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x66ed48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1)` | Store value to memory address |
| 265 | `0x66ed48` | **PTRSUB** | `(unique, 0x1000067a, 8)` | `(register, 0x4000, 8), (const, 0x14a, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x66ed48` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000067a, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 267 | `0x66ed50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000159c, 8), (const, 0x0, 1)` | Store value to memory address |
| 268 | `0x66ed50` | **PTRSUB** | `(unique, 0x10001594, 8)` | `(register, 0x4000, 8), (const, 0x12a, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x66ed50` | **PTRADD** | `(unique, 0x1000159c, 8)` | `(unique, 0x10001594, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x66ed50` | **PTRSUB** | `(unique, 0x100015a4, 8)` | `(register, 0x4000, 8), (const, 0x12a, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x66ed50` | **PTRADD** | `(unique, 0x100015ac, 8)` | `(unique, 0x100015a4, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x66ed50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015ac, 8), (const, 0x0, 1)` | Store value to memory address |
| 273 | `0x66ed54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015bc, 8), (const, 0x0, 1)` | Store value to memory address |
| 274 | `0x66ed54` | **PTRSUB** | `(unique, 0x100015b4, 8)` | `(register, 0x4000, 8), (const, 0x12a, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x66ed54` | **PTRADD** | `(unique, 0x100015bc, 8)` | `(unique, 0x100015b4, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x66ed54` | **PTRSUB** | `(unique, 0x100015c4, 8)` | `(register, 0x4000, 8), (const, 0x12a, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x66ed54` | **PTRADD** | `(unique, 0x100015cc, 8)` | `(unique, 0x100015c4, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x66ed54` | **PTRSUB** | `(unique, 0x100015d4, 8)` | `(register, 0x4000, 8), (const, 0x12a, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x66ed54` | **PTRADD** | `(unique, 0x100015dc, 8)` | `(unique, 0x100015d4, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 280 | `0x66ed54` | **PTRSUB** | `(unique, 0x100015e4, 8)` | `(register, 0x4000, 8), (const, 0x12a, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x66ed54` | **PTRADD** | `(unique, 0x100015ec, 8)` | `(unique, 0x100015e4, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x66ed54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015cc, 8), (const, 0x0, 1)` | Store value to memory address |
| 283 | `0x66ed54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015dc, 8), (const, 0x0, 1)` | Store value to memory address |
| 284 | `0x66ed54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015ec, 8), (const, 0x0, 1)` | Store value to memory address |
| 285 | `0x66ed58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 286 | `0x66ed58` | **PTRSUB** | `(unique, 0x100006aa, 8)` | `(register, 0x4000, 8), (const, 0x13a, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x66ed58` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100006aa, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x66ed5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 289 | `0x66ed5c` | **PTRSUB** | `(unique, 0x100006ba, 8)` | `(register, 0x4000, 8), (const, 0x13a, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x66ed5c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100006ba, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 291 | `0x66ed60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015fc, 8), (const, 0x0, 1)` | Store value to memory address |
| 292 | `0x66ed60` | **PTRSUB** | `(unique, 0x100015f4, 8)` | `(register, 0x4000, 8), (const, 0x12a, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x66ed60` | **PTRADD** | `(unique, 0x100015fc, 8)` | `(unique, 0x100015f4, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 294 | `0x66ed60` | **PTRSUB** | `(unique, 0x10001604, 8)` | `(register, 0x4000, 8), (const, 0x12a, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x66ed60` | **PTRADD** | `(unique, 0x1000160c, 8)` | `(unique, 0x10001604, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x66ed60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000160c, 8), (const, 0x0, 1)` | Store value to memory address |
| 297 | `0x66ed64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 298 | `0x66ed64` | **PTRSUB** | `(unique, 0x100006da, 8)` | `(register, 0x4000, 8), (const, 0x13a, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x66ed64` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100006da, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x66ed68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 301 | `0x66ed68` | **PTRSUB** | `(unique, 0x100006ea, 8)` | `(register, 0x4000, 8), (const, 0x13a, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x66ed68` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100006ea, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 303 | `0x66ed6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 304 | `0x66ed6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x15c, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x66ed70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 306 | `0x66ed70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x66ed74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 308 | `0x66ed74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x16a, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x66ed78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 310 | `0x66ed78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x160, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x66ed7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 312 | `0x66ed7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x161, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x66ed80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 314 | `0x66ed80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x162, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x66ed84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 316 | `0x66ed84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x163, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x66ed88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001614, 8), (const, 0x1, 2)` | Store value to memory address |
| 318 | `0x66ed88` | **PTRSUB** | `(unique, 0x10001614, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x66ed88` | **PTRSUB** | `(unique, 0x1000161c, 8)` | `(register, 0x4000, 8), (const, 0x166, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x66ed88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000161c, 8), (const, 0x1, 2)` | Store value to memory address |
| 321 | `0x66ed8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001624, 8), (const, 0x0, 1)` | Store value to memory address |
| 322 | `0x66ed8c` | **PTRSUB** | `(unique, 0x10001624, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x66ed8c` | **PTRSUB** | `(unique, 0x1000162c, 8)` | `(register, 0x4000, 8), (const, 0x169, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x66ed8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000162c, 8), (const, 0x0, 1)` | Store value to memory address |
| 325 | `0x66ed90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 326 | `0x66ed90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x66ed94` | **BRANCH** | `` | `(ram, 0x66f138, 1)` | Unconditional jump to target address |
| 328 | `0x66ed98` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 329 | `0x66ed98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x66ed9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 331 | `0x66ed9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x66eda0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 333 | `0x66eda0` | **CBRANCH** | `` | `(ram, 0x66edbc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 334 | `0x66eda4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 335 | `0x66eda4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x66edac` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 337 | `0x66edac` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x66edac` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x66edac` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x66edac` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x66edac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x66edac` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x66edac` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x66edac` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x66edac` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x66edac` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x66edac` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x66edac` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x66edac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x66edac` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x66edac` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x66edac` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x66edac` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x66edb4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 355 | `0x66edb4` | **CBRANCH** | `` | `(ram, 0x66f970, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 356 | `0x66edb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 357 | `0x66edb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x66edbc` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000076a, 8)` | Load value from memory address |
| 359 | `0x66edbc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x66edbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x66edbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x66edbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x66edbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x66edbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x66edbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x66edbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x66edbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x66edbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x66edbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x66edbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x66edbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x66edbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x66edbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x66edbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x66edbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x66edbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x66edbc` | **PTRSUB** | `(unique, 0x1000076a, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x66edc0` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 379 | `0x66edc4` | **PTRADD** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 380 | `0x66edc4` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 381 | `0x66edc8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 382 | `0x66edc8` | **CBRANCH** | `` | `(ram, 0x66ede4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 383 | `0x66edcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 384 | `0x66edcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x66edd4` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 386 | `0x66edd4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x66edd4` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x66edd4` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x66edd4` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x66edd4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x66edd4` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x66edd4` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x66edd4` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x66edd4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x66edd4` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x66edd4` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x66edd4` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x66edd4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x66edd4` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x66edd4` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x66edd4` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x66edd4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x66eddc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 404 | `0x66eddc` | **CBRANCH** | `` | `(ram, 0x66f970, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 405 | `0x66ede0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000077a, 8)` | Load value from memory address |
| 406 | `0x66ede0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 407 | `0x66ede0` | **PTRSUB** | `(unique, 0x1000077a, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x66ede0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x66ede4` | **PTRADD** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 410 | `0x66ede4` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 411 | `0x66ede4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x66ede4` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x66ede4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x66ede4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x66ede4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x66ede4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x66ede4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x66ede4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x66ede4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x66ede4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x66ede4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x66ede4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x66ede4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x66ede4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x66ede4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x66ede4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x66ede4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x66ede4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x66ede4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x66edec` | **INT_SUB** | `(register, 0x40c0, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 431 | `0x66edf0` | **INT_ZEXT** | `(unique, 0x5a100, 4)` | `(unique, 0x10000401, 2)` | Zero-extend integer to a larger bit-width |
| 432 | `0x66edf0` | **PIECE** | `(unique, 0x10000401, 2)` | `(unique, 0x49f00, 1), (unique, 0x49f00, 1)` | Concatenate two values into a larger one |
| 433 | `0x66edf4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (unique, 0x5a100, 4)` | Unsigned integer less-than (<) |
| 434 | `0x66edf8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x5a100, 4), (const, 0x2, 4)` | Integer subtraction |
| 435 | `0x66edfc` | **CBRANCH** | `` | `(ram, 0x66eff8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 436 | `0x66ee00` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 437 | `0x66ee00` | **CBRANCH** | `` | `(ram, 0x66ee1c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 438 | `0x66ee00` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x66ee00` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x66ee00` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x78c00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x66ee00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x66ee00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x66ee00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x66ee00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x66ee00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x66ee00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x66ee00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x66ee00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x66ee00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x66ee00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x66ee00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x66ee00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x66ee00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x66ee00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x66ee00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x66ee00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x66ee00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x66ee04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 459 | `0x66ee04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x66ee0c` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 461 | `0x66ee0c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x66ee0c` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x66ee0c` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x66ee0c` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x66ee0c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x66ee0c` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x66ee0c` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x66ee0c` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x66ee0c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x66ee0c` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x66ee0c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x66ee0c` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x66ee0c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x66ee0c` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x66ee0c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x66ee0c` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x66ee0c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x66ee14` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 479 | `0x66ee14` | **CBRANCH** | `` | `(ram, 0x66f970, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 480 | `0x66ee18` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000792, 8)` | Load value from memory address |
| 481 | `0x66ee18` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 482 | `0x66ee18` | **PTRSUB** | `(unique, 0x10000792, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x66ee18` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x66ee1c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x66ee1c` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x66ee1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x66ee1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x66ee1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x66ee1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x66ee1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x66ee1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x66ee1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x66ee1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x66ee1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x66ee1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x66ee1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x66ee1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x66ee1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x66ee1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x66ee1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x66ee1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x66ee1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x66ee20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100007a2, 8)` | Load value from memory address |
| 504 | `0x66ee20` | **PTRSUB** | `(unique, 0x100007a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x66ee28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 506 | `0x66ee30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x51, 4)` | Store value to memory address |
| 507 | `0x66ee30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x66ee34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100007aa, 8)` | Load value from memory address |
| 509 | `0x66ee34` | **PTRSUB** | `(unique, 0x100007aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x66ee38` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xf, 4)` | Bitwise AND |
| 511 | `0x66ee38` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 512 | `0x66ee3c` | **INT_RIGHT** | `(unique, 0x10000258, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 513 | `0x66ee44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016cc, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 514 | `0x66ee44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x66ee44` | **PTRSUB** | `(unique, 0x100016cc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 516 | `0x66ee48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100007b2, 8)` | Load value from memory address |
| 517 | `0x66ee48` | **PTRSUB** | `(unique, 0x100007b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x66ee4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b0, 4)` | Store value to memory address |
| 519 | `0x66ee4c` | **INT_ZEXT** | `(register, 0x40b0, 4)` | `(unique, 0x10000258, 1)` | Zero-extend integer to a larger bit-width |
| 520 | `0x66ee4c` | **PTRSUB** | `(unique, 0x10000f9a, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x66ee4c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100016d4, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 522 | `0x66ee4c` | **PTRSUB** | `(unique, 0x100016d4, 8)` | `(unique, 0x10000f9a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 523 | `0x66ee50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100007ba, 8)` | Load value from memory address |
| 524 | `0x66ee50` | **PTRSUB** | `(unique, 0x100007ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x66ee54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 526 | `0x66ee54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x66ee58` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100016dc, 8), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 528 | `0x66ee58` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x66ee58` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x66ee58` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x66ee58` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x66ee58` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x66ee58` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x66ee58` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x66ee58` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x66ee58` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x66ee58` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x66ee58` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x66ee58` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x66ee58` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x66ee58` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x66ee58` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x66ee58` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x66ee58` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x66ee58` | **CAST** | `(unique, 0x100016dc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 546 | `0x66ee5c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 547 | `0x66ee60` | **CBRANCH** | `` | `(ram, 0x66ee88, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 548 | `0x66ee64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100007c2, 8)` | Load value from memory address |
| 549 | `0x66ee64` | **PTRSUB** | `(unique, 0x100007c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x66ee70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1f, 4)` | Store value to memory address |
| 551 | `0x66ee70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x66ee74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100007ca, 8)` | Load value from memory address |
| 553 | `0x66ee74` | **PTRSUB** | `(unique, 0x100007ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x66ee78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016e4, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 555 | `0x66ee78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x66ee78` | **PTRSUB** | `(unique, 0x100016e4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 557 | `0x66ee7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100007d2, 8)` | Load value from memory address |
| 558 | `0x66ee7c` | **PTRSUB** | `(unique, 0x100007d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x66ee80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000fc2, 8)` | Load value from memory address |
| 560 | `0x66ee80` | **PTRSUB** | `(unique, 0x10000fc2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x66ee84` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100016ec, 8)` | Indirect (virtual/computed) function call |
| 562 | `0x66ee84` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x66ee84` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x66ee84` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x66ee84` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x66ee84` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x66ee84` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x66ee84` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x66ee84` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x66ee84` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x66ee84` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x66ee84` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x66ee84` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x66ee84` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x66ee84` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x66ee84` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x66ee84` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x66ee84` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x66ee84` | **CAST** | `(unique, 0x100016ec, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 580 | `0x66ee88` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 581 | `0x66ee88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x66ee88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x66ee88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x66ee88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x66ee88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x66ee88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x66ee88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x66ee88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x66ee88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x66ee88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x66ee88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x66ee88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x66ee88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x66ee88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x66ee88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x66ee88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x66ee88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x66ee8c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 599 | `0x66ee8c` | **PTRSUB** | `(unique, 0x100007ea, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x66ee8c` | **PTRADD** | `(register, 0x40a8, 8)` | `(unique, 0x100007ea, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 601 | `0x66ee90` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 602 | `0x66ee90` | **CBRANCH** | `` | `(ram, 0x66eea4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 603 | `0x66ee98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fbd0, 8), (unique, 0x100016f4, 8)` | Direct function call |
| 604 | `0x66ee98` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x66ee98` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x66ee98` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x66ee98` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x66ee98` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x66ee98` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x66ee98` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x66ee98` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x66ee98` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x66ee98` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x66ee98` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x66ee98` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x66ee98` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x66ee98` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x66ee98` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x66ee98` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x66ee98` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x66ee98` | **CAST** | `(unique, 0x100016f4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 622 | `0x66eea0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4000, 8)` | Store value to memory address |
| 623 | `0x66eea4` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 624 | `0x66eea4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x66eea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x66eea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x66eea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x66eea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x66eea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x66eea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x66eea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x66eea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x66eea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x66eea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x66eea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x66eea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x66eea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x66eea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x66eea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x66eea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x66eea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x66eea8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 643 | `0x66eeac` | **INT_SUB** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer subtraction |
| 644 | `0x66eeac` | **COPY** | `(unique, 0x1000163c, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 645 | `0x66eeb0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 646 | `0x66eeb0` | **CBRANCH** | `` | `(ram, 0x66ef04, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 647 | `0x66eeb0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x1000163c, 8), (unique, 0x10001644, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x66eeb0` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x66eeb0` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x66eeb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x66eeb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x66eeb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x66eeb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x66eeb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x66eeb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x66eeb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x66eeb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x66eeb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x66eeb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x66eeb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x66eeb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x66eeb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x66eeb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x66eeb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x66eeb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x66eeb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x66eeb4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 668 | `0x66eeb4` | **CBRANCH** | `` | `(ram, 0x66eed0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 669 | `0x66eeb4` | **COPY** | `(unique, 0x10001674, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 670 | `0x66eeb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 671 | `0x66eeb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x66eec0` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 673 | `0x66eec0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x66eec0` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x66eec0` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x66eec0` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x66eec0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x66eec0` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x66eec0` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x66eec0` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x66eec0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x66eec0` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x66eec0` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x66eec0` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x66eec0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x66eec0` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x66eec0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x66eec0` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x66eec0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x66eec8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 691 | `0x66eec8` | **CBRANCH** | `` | `(ram, 0x66f970, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 692 | `0x66eecc` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000802, 8)` | Load value from memory address |
| 693 | `0x66eecc` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 694 | `0x66eecc` | **PTRSUB** | `(unique, 0x10000802, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x66eecc` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x66eed0` | **PTRADD** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 697 | `0x66eed0` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 698 | `0x66eed0` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x66eed0` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x10001674, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x66eed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x66eed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x66eed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x66eed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x66eed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x66eed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x66eed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x66eed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x66eed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x66eed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x66eed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x66eed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x66eed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x66eed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x66eed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x66eed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x66eed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x66eed4` | **INT_SUB** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer subtraction |
| 718 | `0x66eed8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 719 | `0x66eed8` | **CBRANCH** | `` | `(ram, 0x66eef4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 720 | `0x66eedc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 721 | `0x66eedc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x66eee4` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 723 | `0x66eee4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x66eee4` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x66eee4` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x66eee4` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x66eee4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x66eee4` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x66eee4` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x66eee4` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x66eee4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x66eee4` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x66eee4` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x66eee4` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x66eee4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x66eee4` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x66eee4` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x66eee4` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x66eee4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x66eeec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 741 | `0x66eeec` | **CBRANCH** | `` | `(ram, 0x66f970, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 742 | `0x66eef0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000081a, 8)` | Load value from memory address |
| 743 | `0x66eef0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 744 | `0x66eef0` | **PTRSUB** | `(unique, 0x1000081a, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x66eef0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x66eef4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 747 | `0x66eef4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x66eef4` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x66eef4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x66eef4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x66eef4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x66eef4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x66eef4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x66eef4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x66eef4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x66eef4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x66eef4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x66eef4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x66eef4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x66eef4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x66eef4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x66eef4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x66eef4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x66eef4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x66eef4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x66eefc` | **PIECE** | `(unique, 0x1000041b, 2)` | `(unique, 0x49f00, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 767 | `0x66ef00` | **BRANCH** | `` | `(ram, 0x66ef24, 1)` | Unconditional jump to target address |
| 768 | `0x66ef04` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 769 | `0x66ef04` | **CBRANCH** | `` | `(ram, 0x66ef20, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 770 | `0x66ef08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 771 | `0x66ef08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x66ef10` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 773 | `0x66ef10` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x66ef10` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x66ef10` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x66ef10` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x66ef10` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x66ef10` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x66ef10` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x66ef10` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x66ef10` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x66ef10` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x66ef10` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x66ef10` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x66ef10` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x66ef10` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x66ef10` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x66ef10` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x66ef10` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x66ef18` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 791 | `0x66ef18` | **CBRANCH** | `` | `(ram, 0x66f970, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 792 | `0x66ef1c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000832, 8)` | Load value from memory address |
| 793 | `0x66ef1c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 794 | `0x66ef1c` | **PTRSUB** | `(unique, 0x10000832, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 795 | `0x66ef1c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 796 | `0x66ef20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 797 | `0x66ef20` | **INT_ZEXT** | `(register, 0x4040, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 798 | `0x66ef20` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x66ef20` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x66ef20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x66ef20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x66ef20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x66ef20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x66ef20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x66ef20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x66ef20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x66ef20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x66ef20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x66ef20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x66ef20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x66ef20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x66ef20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x66ef20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x66ef20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x66ef20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x66ef20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x66ef24` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x66ef24` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x66ef24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x66ef24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x66ef24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x66ef24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x66ef24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x66ef24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x66ef24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x66ef24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x66ef24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x66ef24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x66ef24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x66ef24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x66ef24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x66ef24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x66ef24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x66ef24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x66ef24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x66ef24` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x1000041b, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x66ef30` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 838 | `0x66ef34` | **INT_SUB** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer subtraction |
| 839 | `0x66ef38` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 840 | `0x66ef38` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 841 | `0x66ef38` | **PTRSUB** | `(unique, 0x10000552, 8)` | `(const, 0x0, 8), (const, 0x85ad40, 8)` | Pointer subtraction or struct field offset access |
| 842 | `0x66ef38` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000552, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 843 | `0x66ef3c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 844 | `0x66ef40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 2)` | Store value to memory address |
| 845 | `0x66ef40` | **PTRSUB** | `(unique, 0x1000084a, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 846 | `0x66ef40` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000084a, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 847 | `0x66ef44` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40a8, 8), (const, 0x3f, 8)` | Signed integer less-than (<) |
| 848 | `0x66ef44` | **CBRANCH** | `` | `(ram, 0x66eeb0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 849 | `0x66ef44` | **COPY** | `(unique, 0x10001644, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 850 | `0x66ef48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000085a, 8)` | Load value from memory address |
| 851 | `0x66ef48` | **PTRSUB** | `(unique, 0x1000085a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 852 | `0x66ef4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 853 | `0x66ef4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 854 | `0x66ef54` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x1, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 855 | `0x66ef54` | **CBRANCH** | `` | `(ram, 0x66efd8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 856 | `0x66ef58` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 857 | `0x66ef5c` | **PTRSUB** | `(unique, 0x10000862, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x66ef5c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000862, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 859 | `0x66ef60` | **BRANCH** | `` | `(ram, 0x66ef70, 1)` | Unconditional jump to target address |
| 860 | `0x66ef64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000872, 8)` | Load value from memory address |
| 861 | `0x66ef64` | **PTRSUB** | `(unique, 0x10000872, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 862 | `0x66ef68` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Integer addition |
| 863 | `0x66ef6c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 864 | `0x66ef70` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x1000088a, 8)` | Load value from memory address |
| 865 | `0x66ef70` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x66ef70` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x66ef70` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x66ef70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x66ef70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x66ef70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 871 | `0x66ef70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 872 | `0x66ef70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x66ef70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 874 | `0x66ef70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x66ef70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x66ef70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x66ef70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x66ef70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x66ef70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x66ef70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x66ef70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x66ef70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x66ef70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x66ef70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x66ef70` | **PTRADD** | `(unique, 0x100016fc, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 886 | `0x66ef70` | **PTRSUB** | `(unique, 0x1000088a, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x66ef70` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100016fc, 8)` | Type cast without changing bit representation |
| 888 | `0x66ef7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001704, 8), (register, 0x4048, 4)` | Store value to memory address |
| 889 | `0x66ef7c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 890 | `0x66ef7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 891 | `0x66ef7c` | **CAST** | `(unique, 0x10001704, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 892 | `0x66ef80` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 893 | `0x66ef80` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffffd, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 894 | `0x66ef84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 895 | `0x66ef84` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 896 | `0x66ef84` | **PTRSUB** | `(unique, 0x10000ff2, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 897 | `0x66ef84` | **INT_ADD** | `(unique, 0x10001714, 8)` | `(unique, 0x1000170c, 8), (const, 0x4, 8)` | Integer addition |
| 898 | `0x66ef84` | **CAST** | `(unique, 0x1000170c, 8)` | `(unique, 0x10000ff2, 8)` | Type cast without changing bit representation |
| 899 | `0x66ef84` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001714, 8)` | Type cast without changing bit representation |
| 900 | `0x66ef88` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 901 | `0x66ef88` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 902 | `0x66ef8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 903 | `0x66ef8c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 904 | `0x66ef8c` | **PTRSUB** | `(unique, 0x10001002, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x66ef8c` | **INT_ADD** | `(unique, 0x10001724, 8)` | `(unique, 0x1000171c, 8), (const, 0x8, 8)` | Integer addition |
| 906 | `0x66ef8c` | **CAST** | `(unique, 0x1000171c, 8)` | `(unique, 0x10001002, 8)` | Type cast without changing bit representation |
| 907 | `0x66ef8c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001724, 8)` | Type cast without changing bit representation |
| 908 | `0x66ef90` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 909 | `0x66ef90` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 910 | `0x66ef94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 911 | `0x66ef94` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 912 | `0x66ef94` | **PTRSUB** | `(unique, 0x10001012, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 913 | `0x66ef94` | **INT_ADD** | `(unique, 0x10001734, 8)` | `(unique, 0x1000172c, 8), (const, 0xc, 8)` | Integer addition |
| 914 | `0x66ef94` | **CAST** | `(unique, 0x1000172c, 8)` | `(unique, 0x10001012, 8)` | Type cast without changing bit representation |
| 915 | `0x66ef94` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001734, 8)` | Type cast without changing bit representation |
| 916 | `0x66ef98` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 917 | `0x66ef9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 918 | `0x66ef9c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 919 | `0x66ef9c` | **PTRSUB** | `(unique, 0x10001022, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x66ef9c` | **INT_ADD** | `(unique, 0x10001744, 8)` | `(unique, 0x1000173c, 8), (const, 0x10, 8)` | Integer addition |
| 921 | `0x66ef9c` | **CAST** | `(unique, 0x1000173c, 8)` | `(unique, 0x10001022, 8)` | Type cast without changing bit representation |
| 922 | `0x66ef9c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001744, 8)` | Type cast without changing bit representation |
| 923 | `0x66efa0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 924 | `0x66efa0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 925 | `0x66efa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 926 | `0x66efa4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 927 | `0x66efa4` | **PTRSUB** | `(unique, 0x10001032, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 928 | `0x66efa4` | **INT_ADD** | `(unique, 0x10001754, 8)` | `(unique, 0x1000174c, 8), (const, 0x14, 8)` | Integer addition |
| 929 | `0x66efa4` | **CAST** | `(unique, 0x1000174c, 8)` | `(unique, 0x10001032, 8)` | Type cast without changing bit representation |
| 930 | `0x66efa4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001754, 8)` | Type cast without changing bit representation |
| 931 | `0x66efa8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 932 | `0x66efa8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 933 | `0x66efac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 934 | `0x66efac` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 935 | `0x66efac` | **PTRSUB** | `(unique, 0x10001042, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 936 | `0x66efac` | **INT_ADD** | `(unique, 0x10001764, 8)` | `(unique, 0x1000175c, 8), (const, 0x18, 8)` | Integer addition |
| 937 | `0x66efac` | **CAST** | `(unique, 0x1000175c, 8)` | `(unique, 0x10001042, 8)` | Type cast without changing bit representation |
| 938 | `0x66efac` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001764, 8)` | Type cast without changing bit representation |
| 939 | `0x66efb0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 940 | `0x66efb0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 941 | `0x66efb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 942 | `0x66efb4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 943 | `0x66efb4` | **PTRSUB** | `(unique, 0x10001052, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 944 | `0x66efb4` | **INT_ADD** | `(unique, 0x10001774, 8)` | `(unique, 0x1000176c, 8), (const, 0x1c, 8)` | Integer addition |
| 945 | `0x66efb4` | **CAST** | `(unique, 0x1000176c, 8)` | `(unique, 0x10001052, 8)` | Type cast without changing bit representation |
| 946 | `0x66efb4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001774, 8)` | Type cast without changing bit representation |
| 947 | `0x66efb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100008c2, 8)` | Load value from memory address |
| 948 | `0x66efb8` | **PTRSUB** | `(unique, 0x100008c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 949 | `0x66efc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x5d, 4)` | Store value to memory address |
| 950 | `0x66efc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 951 | `0x66efc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100008ca, 8)` | Load value from memory address |
| 952 | `0x66efc4` | **PTRSUB** | `(unique, 0x100008ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 953 | `0x66efc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 954 | `0x66efc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 955 | `0x66efcc` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000177c, 8), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 956 | `0x66efcc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x66efcc` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x66efcc` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x66efcc` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x66efcc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x66efcc` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x66efcc` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x66efcc` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x66efcc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x66efcc` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x66efcc` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x66efcc` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x66efcc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x66efcc` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x66efcc` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x66efcc` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x66efcc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x66efcc` | **CAST** | `(unique, 0x1000177c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 974 | `0x66efd4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x37, 8), (register, 0x40a8, 8)` | Signed integer less-than (<) |
| 975 | `0x66efd4` | **CBRANCH** | `` | `(ram, 0x66ef64, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 976 | `0x66efd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 977 | `0x66efd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 978 | `0x66efd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 979 | `0x66efd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x66efd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x66efd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 982 | `0x66efd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x66efd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x66efd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x66efd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x66efd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x66efd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x66efd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x66efd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x66efd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x66efd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x66efd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x66efdc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000258, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 994 | `0x66efe4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xffffffbf, 4)` | Direct copy/assignment of a value |
| 995 | `0x66efe8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 996 | `0x66efe8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xffffff7f, 4)` | Direct copy/assignment of a value |
| 997 | `0x66efe8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 998 | `0x66efec` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (register, 0x40a0, 4)` | Integer addition |
| 999 | `0x66eff4` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x0, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 1000 | `0x66eff4` | **CBRANCH** | `` | `(ram, 0x66ee00, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1001 | `0x66eff8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1002 | `0x66eff8` | **CBRANCH** | `` | `(ram, 0x66f018, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1003 | `0x66eff8` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1004 | `0x66eff8` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x66eff8` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x78c00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x66eff8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1007 | `0x66eff8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1008 | `0x66eff8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1009 | `0x66eff8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1010 | `0x66eff8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x66eff8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x66eff8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x66eff8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x66eff8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x66eff8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x66eff8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x66eff8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x66eff8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x66eff8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x66eff8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x66eff8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x66eff8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x66effc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100008d2, 8)` | Load value from memory address |
| 1024 | `0x66effc` | **PTRSUB** | `(unique, 0x100008d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1025 | `0x66f008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xb, 4)` | Store value to memory address |
| 1026 | `0x66f008` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1027 | `0x66f00c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100008da, 8)` | Load value from memory address |
| 1028 | `0x66f00c` | **PTRSUB** | `(unique, 0x100008da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1029 | `0x66f010` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000107a, 8)` | Load value from memory address |
| 1030 | `0x66f010` | **PTRSUB** | `(unique, 0x1000107a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1031 | `0x66f014` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10001784, 8)` | Indirect (virtual/computed) function call |
| 1032 | `0x66f014` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x66f014` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x66f014` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x66f014` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x66f014` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x66f014` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x66f014` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x66f014` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x66f014` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x66f014` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x66f014` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x66f014` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x66f014` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x66f014` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x66f014` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x66f014` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x66f014` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x66f014` | **CAST** | `(unique, 0x10001784, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1050 | `0x66f018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008e2, 8), (register, 0x40e0, 8)` | Store value to memory address |
| 1051 | `0x66f018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40c0, 8)` | Store value to memory address |
| 1052 | `0x66f018` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1053 | `0x66f018` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1054 | `0x66f018` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1055 | `0x66f018` | **MULTIEQUAL** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1056 | `0x66f018` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1057 | `0x66f018` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x66f018` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1059 | `0x66f018` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x66f018` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1061 | `0x66f018` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x66f018` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1063 | `0x66f018` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1064 | `0x66f018` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x66f018` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x66f018` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x66f018` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1068 | `0x66f018` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1069 | `0x66f018` | **PTRSUB** | `(unique, 0x100008e2, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1070 | `0x66f018` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x40d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1071 | `0x66f028` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1072 | `0x66f028` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1073 | `0x66f02c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1074 | `0x66f02c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1075 | `0x66f030` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1076 | `0x66f030` | **CBRANCH** | `` | `(ram, 0x66f04c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1077 | `0x66f034` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1078 | `0x66f034` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1079 | `0x66f03c` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1080 | `0x66f03c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x66f03c` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x66f03c` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x66f03c` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x66f03c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x66f03c` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x66f03c` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x66f03c` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x66f03c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x66f03c` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x66f03c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x66f03c` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x66f03c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x66f03c` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x66f03c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x66f03c` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x66f03c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x66f044` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1098 | `0x66f044` | **CBRANCH** | `` | `(ram, 0x66f970, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1099 | `0x66f048` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1100 | `0x66f048` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1101 | `0x66f04c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000912, 8)` | Load value from memory address |
| 1102 | `0x66f04c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x66f04c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x66f04c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x66f04c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x66f04c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x66f04c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x66f04c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x66f04c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1110 | `0x66f04c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1111 | `0x66f04c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1112 | `0x66f04c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1113 | `0x66f04c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1114 | `0x66f04c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1115 | `0x66f04c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1116 | `0x66f04c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1117 | `0x66f04c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1118 | `0x66f04c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1119 | `0x66f04c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1120 | `0x66f04c` | **PTRSUB** | `(unique, 0x10000912, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1121 | `0x66f050` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 1122 | `0x66f054` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1123 | `0x66f054` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 1124 | `0x66f058` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1125 | `0x66f058` | **CBRANCH** | `` | `(ram, 0x66f074, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1126 | `0x66f05c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1127 | `0x66f05c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1128 | `0x66f064` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1129 | `0x66f064` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x66f064` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x66f064` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x66f064` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x66f064` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x66f064` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x66f064` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x66f064` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x66f064` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x66f064` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x66f064` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x66f064` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x66f064` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x66f064` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x66f064` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x66f064` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x66f064` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x66f06c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1147 | `0x66f06c` | **CBRANCH** | `` | `(ram, 0x66f970, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1148 | `0x66f070` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000922, 8)` | Load value from memory address |
| 1149 | `0x66f070` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 1150 | `0x66f070` | **PTRSUB** | `(unique, 0x10000922, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1151 | `0x66f070` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1152 | `0x66f074` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1153 | `0x66f074` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 1154 | `0x66f074` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x66f074` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x66f074` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1157 | `0x66f074` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1158 | `0x66f074` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1159 | `0x66f074` | **MULTIEQUAL** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1160 | `0x66f074` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1161 | `0x66f074` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1162 | `0x66f074` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x66f074` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1164 | `0x66f074` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x66f074` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x66f074` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x66f074` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x66f074` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x66f074` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1170 | `0x66f074` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x66f074` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x66f074` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x66f07c` | **INT_SUB** | `(register, 0x40b8, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 1174 | `0x66f080` | **PIECE** | `(unique, 0x10000435, 2)` | `(unique, 0x49f00, 1), (unique, 0x49f00, 1)` | Concatenate two values into a larger one |
| 1175 | `0x66f084` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000435, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| 1176 | `0x66f088` | **CBRANCH** | `` | `(ram, 0x66f0a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1177 | `0x66f08c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000932, 8)` | Load value from memory address |
| 1178 | `0x66f08c` | **PTRSUB** | `(unique, 0x10000932, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1179 | `0x66f098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xb, 4)` | Store value to memory address |
| 1180 | `0x66f098` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1181 | `0x66f09c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000093a, 8)` | Load value from memory address |
| 1182 | `0x66f09c` | **PTRSUB** | `(unique, 0x1000093a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1183 | `0x66f0a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000108a, 8)` | Load value from memory address |
| 1184 | `0x66f0a0` | **PTRSUB** | `(unique, 0x1000108a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1185 | `0x66f0a4` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100016b4, 8)` | Indirect (virtual/computed) function call |
| 1186 | `0x66f0a4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x66f0a4` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x66f0a4` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x66f0a4` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x66f0a4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x66f0a4` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x66f0a4` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x66f0a4` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x66f0a4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x66f0a4` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x66f0a4` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x66f0a4` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x66f0a4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x66f0a4` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x66f0a4` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x66f0a4` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x66f0a4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x66f0a4` | **CAST** | `(unique, 0x100016b4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1204 | `0x66f0a8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1205 | `0x66f0a8` | **CBRANCH** | `` | `(ram, 0x66f0c4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1206 | `0x66f0a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1207 | `0x66f0a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1208 | `0x66f0a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1209 | `0x66f0a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1210 | `0x66f0a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1211 | `0x66f0a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1212 | `0x66f0a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1213 | `0x66f0a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1214 | `0x66f0a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1215 | `0x66f0a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1216 | `0x66f0a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1217 | `0x66f0a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1218 | `0x66f0a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1219 | `0x66f0a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1220 | `0x66f0a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1221 | `0x66f0a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1222 | `0x66f0a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1223 | `0x66f0ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1224 | `0x66f0ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1225 | `0x66f0b4` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1226 | `0x66f0b4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x66f0b4` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x66f0b4` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x66f0b4` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x66f0b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x66f0b4` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x66f0b4` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x66f0b4` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x66f0b4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x66f0b4` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x66f0b4` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x66f0b4` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x66f0b4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x66f0b4` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x66f0b4` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x66f0b4` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x66f0b4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x66f0bc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1244 | `0x66f0bc` | **CBRANCH** | `` | `(ram, 0x66f970, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1245 | `0x66f0c0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000094a, 8)` | Load value from memory address |
| 1246 | `0x66f0c0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 1247 | `0x66f0c0` | **PTRSUB** | `(unique, 0x1000094a, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1248 | `0x66f0c0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1249 | `0x66f0c4` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1250 | `0x66f0c4` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 1251 | `0x66f0c4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1252 | `0x66f0c4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1253 | `0x66f0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1254 | `0x66f0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1255 | `0x66f0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1256 | `0x66f0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1257 | `0x66f0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1258 | `0x66f0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1259 | `0x66f0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1260 | `0x66f0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1261 | `0x66f0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1262 | `0x66f0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1263 | `0x66f0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1264 | `0x66f0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1265 | `0x66f0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1266 | `0x66f0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1267 | `0x66f0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1268 | `0x66f0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1269 | `0x66f0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1270 | `0x66f0c8` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer subtraction |
| 1271 | `0x66f0cc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1272 | `0x66f0cc` | **CBRANCH** | `` | `(ram, 0x66f0e8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1273 | `0x66f0d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1274 | `0x66f0d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1275 | `0x66f0d8` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1276 | `0x66f0d8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x66f0d8` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x66f0d8` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x66f0d8` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x66f0d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x66f0d8` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x66f0d8` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x66f0d8` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x66f0d8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x66f0d8` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x66f0d8` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x66f0d8` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x66f0d8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x66f0d8` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x66f0d8` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x66f0d8` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x66f0d8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x66f0e0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1294 | `0x66f0e0` | **CBRANCH** | `` | `(ram, 0x66f970, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1295 | `0x66f0e4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000962, 8)` | Load value from memory address |
| 1296 | `0x66f0e4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 1297 | `0x66f0e4` | **PTRSUB** | `(unique, 0x10000962, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1298 | `0x66f0e4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1299 | `0x66f0e8` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1300 | `0x66f0e8` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 1301 | `0x66f0e8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1302 | `0x66f0e8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1303 | `0x66f0e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1304 | `0x66f0e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1305 | `0x66f0e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1306 | `0x66f0e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1307 | `0x66f0e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1308 | `0x66f0e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1309 | `0x66f0e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1310 | `0x66f0e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1311 | `0x66f0e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1312 | `0x66f0e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1313 | `0x66f0e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1314 | `0x66f0e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1315 | `0x66f0e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1316 | `0x66f0e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1317 | `0x66f0e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1318 | `0x66f0e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1319 | `0x66f0e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1320 | `0x66f0ec` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000972, 8)` | Load value from memory address |
| 1321 | `0x66f0ec` | **PTRSUB** | `(unique, 0x10000972, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1322 | `0x66f0fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x52, 4)` | Store value to memory address |
| 1323 | `0x66f0fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1324 | `0x66f100` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000097a, 8)` | Load value from memory address |
| 1325 | `0x66f100` | **PTRSUB** | `(unique, 0x1000097a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1326 | `0x66f108` | **INT_ZEXT** | `(unique, 0x5a100, 4)` | `(unique, 0x10000447, 2)` | Zero-extend integer to a larger bit-width |
| 1327 | `0x66f108` | **PIECE** | `(unique, 0x10000447, 2)` | `(unique, 0x49f00, 1), (unique, 0x49f00, 1)` | Concatenate two values into a larger one |
| 1328 | `0x66f10c` | **INT_SUB** | `(register, 0x40b8, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 1329 | `0x66f110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016bc, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 1330 | `0x66f110` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1331 | `0x66f110` | **PTRSUB** | `(unique, 0x100016bc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1332 | `0x66f114` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000982, 8)` | Load value from memory address |
| 1333 | `0x66f114` | **PTRSUB** | `(unique, 0x10000982, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1334 | `0x66f118` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1335 | `0x66f118` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1336 | `0x66f11c` | **CALLIND** | `` | `(register, 0x4048, 8), (unique, 0x100016c4, 8), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 1337 | `0x66f11c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x66f11c` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x66f11c` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x66f11c` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x66f11c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x66f11c` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x66f11c` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x66f11c` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x66f11c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x66f11c` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x66f11c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x66f11c` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x66f11c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x66f11c` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x66f11c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x66f11c` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x66f11c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x66f11c` | **CAST** | `(unique, 0x100016c4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1355 | `0x66f120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 1356 | `0x66f120` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x15c, 8)` | Pointer subtraction or struct field offset access |
| 1357 | `0x66f124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000992, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 1358 | `0x66f124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40b8, 8)` | Store value to memory address |
| 1359 | `0x66f124` | **PTRSUB** | `(unique, 0x10000992, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1360 | `0x66f124` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1361 | `0x66f128` | **BRANCH** | `` | `(ram, 0x66f138, 1)` | Unconditional jump to target address |
| 1362 | `0x66f12c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1363 | `0x66f12c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 1364 | `0x66f130` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100009b2, 8)` | Load value from memory address |
| 1365 | `0x66f130` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1366 | `0x66f130` | **PTRSUB** | `(unique, 0x100009b2, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1367 | `0x66f134` | **BRANCH** | `` | `(ram, 0x66f224, 1)` | Unconditional jump to target address |
| 1368 | `0x66f138` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1369 | `0x66f138` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1370 | `0x66f138` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1371 | `0x66f138` | **MULTIEQUAL** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1372 | `0x66f138` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1373 | `0x66f138` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1374 | `0x66f138` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1375 | `0x66f138` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1376 | `0x66f138` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1377 | `0x66f138` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1378 | `0x66f138` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1379 | `0x66f138` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1380 | `0x66f138` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1381 | `0x66f138` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1382 | `0x66f138` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1383 | `0x66f138` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1384 | `0x66f138` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1385 | `0x66f13c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1386 | `0x66f13c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1fc, 8)` | Pointer subtraction or struct field offset access |
| 1387 | `0x66f144` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1388 | `0x66f144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1389 | `0x66f144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1390 | `0x66f144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1391 | `0x66f144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1392 | `0x66f144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1393 | `0x66f144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1394 | `0x66f144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1395 | `0x66f144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1396 | `0x66f144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1397 | `0x66f144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1398 | `0x66f144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1399 | `0x66f144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1400 | `0x66f144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1401 | `0x66f144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1402 | `0x66f144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1403 | `0x66f144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1404 | `0x66f144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1405 | `0x66f144` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 1406 | `0x66f148` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1407 | `0x66f148` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1408 | `0x66f14c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1409 | `0x66f14c` | **CBRANCH** | `` | `(ram, 0x66f164, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1410 | `0x66f154` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x66e9ec, 8), (register, 0x4000, 8)` | Direct function call |
| 1411 | `0x66f154` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x66f154` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x66f154` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x66f154` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x66f154` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x66f154` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x66f154` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x66f154` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x66f154` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x66f154` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x66f154` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x66f154` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x66f154` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x66f154` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x66f154` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x66f154` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x66f154` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x66f15c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1429 | `0x66f15c` | **CBRANCH** | `` | `(ram, 0x66f1f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1430 | `0x66f164` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1431 | `0x66f164` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1432 | `0x66f168` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1433 | `0x66f168` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1434 | `0x66f16c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1435 | `0x66f16c` | **CBRANCH** | `` | `(ram, 0x66f188, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1436 | `0x66f170` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1437 | `0x66f170` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1438 | `0x66f178` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1439 | `0x66f178` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x66f178` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x66f178` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x66f178` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x66f178` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x66f178` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x66f178` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x66f178` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x66f178` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x66f178` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x66f178` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x66f178` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x66f178` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x66f178` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x66f178` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x66f178` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x66f178` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x66f180` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1457 | `0x66f180` | **CBRANCH** | `` | `(ram, 0x66f970, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1458 | `0x66f184` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1459 | `0x66f184` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1460 | `0x66f188` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x100009f2, 8)` | Load value from memory address |
| 1461 | `0x66f188` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1462 | `0x66f188` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1463 | `0x66f188` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1464 | `0x66f188` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1465 | `0x66f188` | **MULTIEQUAL** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1466 | `0x66f188` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1467 | `0x66f188` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1468 | `0x66f188` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1469 | `0x66f188` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1470 | `0x66f188` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1471 | `0x66f188` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1472 | `0x66f188` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1473 | `0x66f188` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1474 | `0x66f188` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1475 | `0x66f188` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1476 | `0x66f188` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1477 | `0x66f188` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1478 | `0x66f188` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1479 | `0x66f188` | **PTRSUB** | `(unique, 0x100009f2, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1480 | `0x66f18c` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 1481 | `0x66f190` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1482 | `0x66f190` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 1483 | `0x66f194` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1484 | `0x66f194` | **CBRANCH** | `` | `(ram, 0x66f1b0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1485 | `0x66f198` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1486 | `0x66f198` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1487 | `0x66f1a0` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1488 | `0x66f1a0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x66f1a0` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x66f1a0` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x66f1a0` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x66f1a0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x66f1a0` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x66f1a0` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x66f1a0` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x66f1a0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x66f1a0` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x66f1a0` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x66f1a0` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x66f1a0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x66f1a0` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x66f1a0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x66f1a0` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x66f1a0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x66f1a8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1506 | `0x66f1a8` | **CBRANCH** | `` | `(ram, 0x66f970, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1507 | `0x66f1ac` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a02, 8)` | Load value from memory address |
| 1508 | `0x66f1ac` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 1509 | `0x66f1ac` | **PTRSUB** | `(unique, 0x10000a02, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1510 | `0x66f1ac` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1511 | `0x66f1b0` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1512 | `0x66f1b0` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 1513 | `0x66f1b0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1514 | `0x66f1b0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1515 | `0x66f1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1516 | `0x66f1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1517 | `0x66f1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1518 | `0x66f1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1519 | `0x66f1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1520 | `0x66f1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1521 | `0x66f1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1522 | `0x66f1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1523 | `0x66f1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1524 | `0x66f1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1525 | `0x66f1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1526 | `0x66f1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1527 | `0x66f1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1528 | `0x66f1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1529 | `0x66f1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1530 | `0x66f1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1531 | `0x66f1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1532 | `0x66f1b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 4), (const, 0xff, 4)` | Integer inequality comparison (!=) |
| 1533 | `0x66f1b4` | **INT_ZEXT** | `(register, 0x40b0, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 1534 | `0x66f1b8` | **INT_SUB** | `(register, 0x40c0, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 1535 | `0x66f1bc` | **CBRANCH** | `` | `(ram, 0x66f1c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1536 | `0x66f1bc` | **INT_ZEXT** | `(register, 0x40b8, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 1537 | `0x66f1c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 4), (const, 0xd8, 4)` | Integer inequality comparison (!=) |
| 1538 | `0x66f1c4` | **CBRANCH** | `` | `(ram, 0x66f1f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1539 | `0x66f1c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a12, 8)` | Load value from memory address |
| 1540 | `0x66f1c8` | **PTRSUB** | `(unique, 0x10000a12, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1541 | `0x66f1d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x35, 4)` | Store value to memory address |
| 1542 | `0x66f1d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1543 | `0x66f1d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a1a, 8)` | Load value from memory address |
| 1544 | `0x66f1d4` | **PTRSUB** | `(unique, 0x10000a1a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1545 | `0x66f1d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000168c, 8), (register, 0x40b0, 4)` | Store value to memory address |
| 1546 | `0x66f1d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1547 | `0x66f1d8` | **PTRSUB** | `(unique, 0x1000168c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1548 | `0x66f1dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a22, 8)` | Load value from memory address |
| 1549 | `0x66f1dc` | **PTRSUB** | `(unique, 0x10000a22, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1550 | `0x66f1e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b8, 4)` | Store value to memory address |
| 1551 | `0x66f1e0` | **PTRSUB** | `(unique, 0x100010ba, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1552 | `0x66f1e0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001694, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1553 | `0x66f1e0` | **PTRSUB** | `(unique, 0x10001694, 8)` | `(unique, 0x100010ba, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1554 | `0x66f1e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a2a, 8)` | Load value from memory address |
| 1555 | `0x66f1e4` | **PTRSUB** | `(unique, 0x10000a2a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1556 | `0x66f1e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100010ca, 8)` | Load value from memory address |
| 1557 | `0x66f1e8` | **PTRSUB** | `(unique, 0x100010ca, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1558 | `0x66f1ec` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000169c, 8)` | Indirect (virtual/computed) function call |
| 1559 | `0x66f1ec` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x66f1ec` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x66f1ec` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x66f1ec` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x66f1ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x66f1ec` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x66f1ec` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x66f1ec` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x66f1ec` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x66f1ec` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x66f1ec` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x66f1ec` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x66f1ec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x66f1ec` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x66f1ec` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x66f1ec` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x66f1ec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x66f1ec` | **CAST** | `(unique, 0x1000169c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1577 | `0x66f1f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b8, 4)` | Store value to memory address |
| 1578 | `0x66f1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1579 | `0x66f1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1580 | `0x66f1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1581 | `0x66f1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1582 | `0x66f1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1583 | `0x66f1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1584 | `0x66f1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1585 | `0x66f1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1586 | `0x66f1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1587 | `0x66f1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1588 | `0x66f1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1589 | `0x66f1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1590 | `0x66f1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1591 | `0x66f1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1592 | `0x66f1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1593 | `0x66f1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1594 | `0x66f1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1595 | `0x66f1f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1fc, 8)` | Pointer subtraction or struct field offset access |
| 1596 | `0x66f1f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a3a, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 1597 | `0x66f1f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40c0, 8)` | Store value to memory address |
| 1598 | `0x66f1f4` | **PTRSUB** | `(unique, 0x10000a3a, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1599 | `0x66f1f4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1600 | `0x66f1f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1601 | `0x66f1f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1602 | `0x66f1f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1603 | `0x66f1f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1604 | `0x66f1f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1605 | `0x66f1f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1606 | `0x66f1f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1607 | `0x66f1f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1608 | `0x66f1f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1609 | `0x66f1f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1610 | `0x66f1f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1611 | `0x66f1f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1612 | `0x66f1f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1613 | `0x66f1f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1614 | `0x66f1f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1615 | `0x66f1f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1616 | `0x66f1f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1617 | `0x66f1f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1618 | `0x66f1f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1fc, 8)` | Pointer subtraction or struct field offset access |
| 1619 | `0x66f1fc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1620 | `0x66f1fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1621 | `0x66f1fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1622 | `0x66f1fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1623 | `0x66f1fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1624 | `0x66f1fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1625 | `0x66f1fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1626 | `0x66f1fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1627 | `0x66f1fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1628 | `0x66f1fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1629 | `0x66f1fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1630 | `0x66f1fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1631 | `0x66f1fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1632 | `0x66f1fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1633 | `0x66f1fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1634 | `0x66f1fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1635 | `0x66f1fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1636 | `0x66f1fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1637 | `0x66f210` | **BRANCHIND** | `` | `(register, 0x4040, 4)` | Indirect (computed) branch; target from register/memory |
| 1638 | `0x66f214` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1639 | `0x66f214` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 1640 | `0x66f218` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 1641 | `0x66f218` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x8, 8)` | Integer multiplication |
| 1642 | `0x66f21c` | **INT_ADD** | `(unique, 0x100016ac, 8)` | `(unique, 0x100016a4, 8), (unique, 0x10000a5a, 8)` | Integer addition |
| 1643 | `0x66f21c` | **INT_ADD** | `(unique, 0x10000a5a, 8)` | `(unique, 0xb900, 8), (const, 0xfffffffffffff930, 8)` | Integer addition |
| 1644 | `0x66f21c` | **CAST** | `(unique, 0x100016a4, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1645 | `0x66f21c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100016ac, 8)` | Type cast without changing bit representation |
| 1646 | `0x66f220` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1647 | `0x66f224` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1648 | `0x66f228` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1649 | `0x66f228` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x66f228` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x66f228` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x66f228` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x66f228` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x66f228` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x66f228` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x66f228` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x66f228` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x66f228` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x66f228` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x66f228` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x66f228` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x66f228` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x66f228` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x66f228` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x66f228` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x66f22c` | **BRANCH** | `` | `(ram, 0x66ec90, 1)` | Unconditional jump to target address |
| 1667 | `0x66f230` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a62, 8)` | Load value from memory address |
| 1668 | `0x66f230` | **PTRSUB** | `(unique, 0x10000a62, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1669 | `0x66f240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x5c, 4)` | Store value to memory address |
| 1670 | `0x66f240` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1671 | `0x66f244` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1672 | `0x66f244` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1fc, 8)` | Pointer subtraction or struct field offset access |
| 1673 | `0x66f248` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a72, 8)` | Load value from memory address |
| 1674 | `0x66f248` | **PTRSUB** | `(unique, 0x10000a72, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1675 | `0x66f24c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100019ae, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1676 | `0x66f24c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1677 | `0x66f24c` | **PTRSUB** | `(unique, 0x100019ae, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1678 | `0x66f250` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a7a, 8)` | Load value from memory address |
| 1679 | `0x66f250` | **PTRSUB** | `(unique, 0x10000a7a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1680 | `0x66f254` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1681 | `0x66f254` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1682 | `0x66f258` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100019b6, 8), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 1683 | `0x66f258` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x66f258` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x66f258` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x66f258` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x66f258` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x66f258` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x66f258` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x66f258` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x66f258` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x66f258` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x66f258` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x66f258` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x66f258` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x66f258` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x66f258` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x66f258` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x66f258` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x66f258` | **CAST** | `(unique, 0x100019b6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1701 | `0x66f25c` | **BRANCH** | `` | `(ram, 0x66f138, 1)` | Unconditional jump to target address |
| 1702 | `0x66f260` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a82, 8)` | Load value from memory address |
| 1703 | `0x66f260` | **PTRSUB** | `(unique, 0x10000a82, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1704 | `0x66f268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3c, 4)` | Store value to memory address |
| 1705 | `0x66f268` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1706 | `0x66f26c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1707 | `0x66f26c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1fc, 8)` | Pointer subtraction or struct field offset access |
| 1708 | `0x66f270` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a92, 8)` | Load value from memory address |
| 1709 | `0x66f270` | **PTRSUB** | `(unique, 0x10000a92, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1710 | `0x66f278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000199e, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1711 | `0x66f278` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1712 | `0x66f278` | **PTRSUB** | `(unique, 0x1000199e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1713 | `0x66f27c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a9a, 8)` | Load value from memory address |
| 1714 | `0x66f27c` | **PTRSUB** | `(unique, 0x10000a9a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1715 | `0x66f280` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100010fa, 8)` | Load value from memory address |
| 1716 | `0x66f280` | **PTRSUB** | `(unique, 0x100010fa, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1717 | `0x66f284` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100019a6, 8)` | Indirect (virtual/computed) function call |
| 1718 | `0x66f284` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x66f284` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x66f284` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x66f284` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x66f284` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x66f284` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x66f284` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x66f284` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x66f284` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x66f284` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x66f284` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x66f284` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x66f284` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x66f284` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x66f284` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x66f284` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x66f284` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x66f284` | **CAST** | `(unique, 0x100019a6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1736 | `0x66f288` | **BRANCH** | `` | `(ram, 0x66f138, 1)` | Unconditional jump to target address |
| 1737 | `0x66f290` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1738 | `0x66f294` | **BRANCH** | `` | `(ram, 0x66f364, 1)` | Unconditional jump to target address |
| 1739 | `0x66f298` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1740 | `0x66f298` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1741 | `0x66f29c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1742 | `0x66f29c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1743 | `0x66f2a0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1744 | `0x66f2a0` | **CBRANCH** | `` | `(ram, 0x66f2bc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1745 | `0x66f2a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1746 | `0x66f2a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1747 | `0x66f2ac` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1748 | `0x66f2ac` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x66f2ac` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x66f2ac` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x66f2ac` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x66f2ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x66f2ac` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x66f2ac` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x66f2ac` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x66f2ac` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x66f2ac` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x66f2ac` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x66f2ac` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x66f2ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x66f2ac` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x66f2ac` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x66f2ac` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x66f2ac` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x66f2b4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1766 | `0x66f2b4` | **CBRANCH** | `` | `(ram, 0x66f970, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1767 | `0x66f2b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1768 | `0x66f2b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1769 | `0x66f2bc` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ac2, 8)` | Load value from memory address |
| 1770 | `0x66f2bc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1771 | `0x66f2bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1772 | `0x66f2bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1773 | `0x66f2bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1774 | `0x66f2bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1775 | `0x66f2bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1776 | `0x66f2bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1777 | `0x66f2bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1778 | `0x66f2bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1779 | `0x66f2bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1780 | `0x66f2bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1781 | `0x66f2bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1782 | `0x66f2bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1783 | `0x66f2bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1784 | `0x66f2bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1785 | `0x66f2bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1786 | `0x66f2bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1787 | `0x66f2bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1788 | `0x66f2bc` | **PTRSUB** | `(unique, 0x10000ac2, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1789 | `0x66f2c0` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 1790 | `0x66f2c4` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1791 | `0x66f2c4` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 1792 | `0x66f2c8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1793 | `0x66f2c8` | **CBRANCH** | `` | `(ram, 0x66f2e4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1794 | `0x66f2cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1795 | `0x66f2cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1796 | `0x66f2d4` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1797 | `0x66f2d4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x66f2d4` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x66f2d4` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x66f2d4` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x66f2d4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x66f2d4` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x66f2d4` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x66f2d4` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x66f2d4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x66f2d4` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x66f2d4` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x66f2d4` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x66f2d4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x66f2d4` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x66f2d4` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x66f2d4` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x66f2d4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x66f2dc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1815 | `0x66f2dc` | **CBRANCH** | `` | `(ram, 0x66f970, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1816 | `0x66f2e0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ad2, 8)` | Load value from memory address |
| 1817 | `0x66f2e0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 1818 | `0x66f2e0` | **PTRSUB** | `(unique, 0x10000ad2, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1819 | `0x66f2e0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1820 | `0x66f2e4` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1821 | `0x66f2e4` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 1822 | `0x66f2e4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1823 | `0x66f2e4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1824 | `0x66f2e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1825 | `0x66f2e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1826 | `0x66f2e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1827 | `0x66f2e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1828 | `0x66f2e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1829 | `0x66f2e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1830 | `0x66f2e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1831 | `0x66f2e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1832 | `0x66f2e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1833 | `0x66f2e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1834 | `0x66f2e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1835 | `0x66f2e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1836 | `0x66f2e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1837 | `0x66f2e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1838 | `0x66f2e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1839 | `0x66f2e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1840 | `0x66f2e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1841 | `0x66f2e8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ae2, 8)` | Load value from memory address |
| 1842 | `0x66f2e8` | **PTRSUB** | `(unique, 0x10000ae2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1843 | `0x66f2f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x5b, 4)` | Store value to memory address |
| 1844 | `0x66f2f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1845 | `0x66f2fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1846 | `0x66f2fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1fc, 8)` | Pointer subtraction or struct field offset access |
| 1847 | `0x66f300` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000af2, 8)` | Load value from memory address |
| 1848 | `0x66f300` | **PTRSUB** | `(unique, 0x10000af2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1849 | `0x66f304` | **INT_SUB** | `(register, 0x40c0, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 1850 | `0x66f308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001826, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1851 | `0x66f308` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1852 | `0x66f308` | **PTRSUB** | `(unique, 0x10001826, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1853 | `0x66f30c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000afa, 8)` | Load value from memory address |
| 1854 | `0x66f30c` | **PTRSUB** | `(unique, 0x10000afa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1855 | `0x66f314` | **INT_ZEXT** | `(unique, 0x5a100, 4)` | `(unique, 0x10000469, 2)` | Zero-extend integer to a larger bit-width |
| 1856 | `0x66f314` | **PIECE** | `(unique, 0x10000469, 2)` | `(unique, 0x49f00, 1), (unique, 0x49f00, 1)` | Concatenate two values into a larger one |
| 1857 | `0x66f318` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x5a100, 4), (const, 0x2, 4)` | Integer subtraction |
| 1858 | `0x66f31c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 1859 | `0x66f31c` | **PTRSUB** | `(unique, 0x10001112, 8)` | `(register, 0x4050, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1860 | `0x66f31c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000182e, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1861 | `0x66f31c` | **PTRSUB** | `(unique, 0x1000182e, 8)` | `(unique, 0x10001112, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1862 | `0x66f320` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b02, 8)` | Load value from memory address |
| 1863 | `0x66f320` | **PTRSUB** | `(unique, 0x10000b02, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1864 | `0x66f324` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1865 | `0x66f324` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1866 | `0x66f328` | **CALLIND** | `` | `(register, 0x4048, 8), (unique, 0x10001836, 8), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 1867 | `0x66f328` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x66f328` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x66f328` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x66f328` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x66f328` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x66f328` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x66f328` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x66f328` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x66f328` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x66f328` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x66f328` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x66f328` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x66f328` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x66f328` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x66f328` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x66f328` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x66f328` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x66f328` | **CAST** | `(unique, 0x10001836, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1885 | `0x66f32c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (unique, 0x5a100, 4)` | Unsigned integer less-than (<) |
| 1886 | `0x66f330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b0a, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 1887 | `0x66f330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40c0, 8)` | Store value to memory address |
| 1888 | `0x66f330` | **PTRSUB** | `(unique, 0x10000b0a, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1889 | `0x66f330` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1890 | `0x66f334` | **CBRANCH** | `` | `(ram, 0x66f138, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1891 | `0x66f338` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1892 | `0x66f338` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1893 | `0x66f33c` | **INT_SEXT** | `(register, 0x4008, 8)` | `(unique, 0x78c00, 4)` | Sign-extend integer to a larger bit-width |
| 1894 | `0x66f344` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1895 | `0x66f344` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1896 | `0x66f348` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 1897 | `0x66f348` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x66f348` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x66f348` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x66f348` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x66f348` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x66f348` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x66f348` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x66f348` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x66f348` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x66f348` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x66f348` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x66f348` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x66f348` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x66f348` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x66f348` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x66f348` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x66f348` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x66f34c` | **BRANCH** | `` | `(ram, 0x66f138, 1)` | Unconditional jump to target address |
| 1915 | `0x66f350` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b2a, 8)` | Load value from memory address |
| 1916 | `0x66f350` | **PTRSUB** | `(unique, 0x10000b2a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1917 | `0x66f354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x44, 4)` | Store value to memory address |
| 1918 | `0x66f354` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1919 | `0x66f358` | **BRANCH** | `` | `(ram, 0x66f26c, 1)` | Unconditional jump to target address |
| 1920 | `0x66f35c` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1921 | `0x66f364` | **COPY** | `(register, 0x4010, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1922 | `0x66f364` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (register, 0x4008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1923 | `0x66f368` | **BRANCH** | `` | `(ram, 0x66ec8c, 1)` | Unconditional jump to target address |
| 1924 | `0x66f36c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1925 | `0x66f36c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1926 | `0x66f370` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1927 | `0x66f370` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1928 | `0x66f374` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1929 | `0x66f374` | **CBRANCH** | `` | `(ram, 0x66f390, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1930 | `0x66f378` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1931 | `0x66f378` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1932 | `0x66f380` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1933 | `0x66f380` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x66f380` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x66f380` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x66f380` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x66f380` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x66f380` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x66f380` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x66f380` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x66f380` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x66f380` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x66f380` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x66f380` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x66f380` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x66f380` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x66f380` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x66f380` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x66f380` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x66f388` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1951 | `0x66f388` | **CBRANCH** | `` | `(ram, 0x66f970, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1952 | `0x66f38c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1953 | `0x66f38c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1954 | `0x66f390` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b52, 8)` | Load value from memory address |
| 1955 | `0x66f390` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1956 | `0x66f390` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1957 | `0x66f390` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1958 | `0x66f390` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1959 | `0x66f390` | **MULTIEQUAL** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1960 | `0x66f390` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1961 | `0x66f390` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1962 | `0x66f390` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1963 | `0x66f390` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1964 | `0x66f390` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1965 | `0x66f390` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1966 | `0x66f390` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1967 | `0x66f390` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1968 | `0x66f390` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1969 | `0x66f390` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1970 | `0x66f390` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1971 | `0x66f390` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1972 | `0x66f390` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1973 | `0x66f390` | **PTRSUB** | `(unique, 0x10000b52, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1974 | `0x66f394` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 1975 | `0x66f398` | **PTRADD** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1976 | `0x66f398` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 1977 | `0x66f39c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1978 | `0x66f39c` | **CBRANCH** | `` | `(ram, 0x66f3b8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1979 | `0x66f3a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1980 | `0x66f3a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1981 | `0x66f3a8` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1982 | `0x66f3a8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x66f3a8` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x66f3a8` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x66f3a8` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x66f3a8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x66f3a8` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x66f3a8` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x66f3a8` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x66f3a8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x66f3a8` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x66f3a8` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x66f3a8` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x66f3a8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x66f3a8` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x66f3a8` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x66f3a8` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x66f3a8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x66f3b0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2000 | `0x66f3b0` | **CBRANCH** | `` | `(ram, 0x66f970, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2001 | `0x66f3b4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b62, 8)` | Load value from memory address |
| 2002 | `0x66f3b4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2003 | `0x66f3b4` | **PTRSUB** | `(unique, 0x10000b62, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2004 | `0x66f3b4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2005 | `0x66f3b8` | **PTRADD** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2006 | `0x66f3b8` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 2007 | `0x66f3b8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2008 | `0x66f3b8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2009 | `0x66f3b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2010 | `0x66f3b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2011 | `0x66f3b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2012 | `0x66f3b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2013 | `0x66f3b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2014 | `0x66f3b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2015 | `0x66f3b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2016 | `0x66f3b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2017 | `0x66f3b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2018 | `0x66f3b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2019 | `0x66f3b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2020 | `0x66f3b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2021 | `0x66f3b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2022 | `0x66f3b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2023 | `0x66f3b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2024 | `0x66f3b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2025 | `0x66f3b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2026 | `0x66f3c0` | **INT_SUB** | `(register, 0x40e0, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 2027 | `0x66f3c4` | **INT_ZEXT** | `(unique, 0x5a100, 4)` | `(unique, 0x1000047b, 2)` | Zero-extend integer to a larger bit-width |
| 2028 | `0x66f3c4` | **PIECE** | `(unique, 0x1000047b, 2)` | `(unique, 0x49f00, 1), (unique, 0x49f00, 1)` | Concatenate two values into a larger one |
| 2029 | `0x66f3c8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x12, 4), (unique, 0x5a100, 4)` | Unsigned integer less-than (<) |
| 2030 | `0x66f3cc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x5a100, 4), (const, 0x2, 4)` | Integer subtraction |
| 2031 | `0x66f3d0` | **CBRANCH** | `` | `(ram, 0x66ec48, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2032 | `0x66f3d4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2033 | `0x66f3d4` | **CBRANCH** | `` | `(ram, 0x66f3f0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2034 | `0x66f3d4` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2035 | `0x66f3d4` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2036 | `0x66f3d4` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x78c00, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2037 | `0x66f3d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2038 | `0x66f3d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2039 | `0x66f3d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2040 | `0x66f3d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2041 | `0x66f3d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2042 | `0x66f3d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2043 | `0x66f3d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2044 | `0x66f3d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2045 | `0x66f3d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2046 | `0x66f3d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2047 | `0x66f3d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2048 | `0x66f3d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2049 | `0x66f3d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2050 | `0x66f3d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2051 | `0x66f3d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2052 | `0x66f3d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2053 | `0x66f3d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2054 | `0x66f3d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2055 | `0x66f3d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2056 | `0x66f3e0` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 2057 | `0x66f3e0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x66f3e0` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x66f3e0` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x66f3e0` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x66f3e0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x66f3e0` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x66f3e0` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x66f3e0` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x66f3e0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x66f3e0` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x66f3e0` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x66f3e0` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x66f3e0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x66f3e0` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x66f3e0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x66f3e0` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x66f3e0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x66f3e8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2075 | `0x66f3e8` | **CBRANCH** | `` | `(ram, 0x66f970, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2076 | `0x66f3ec` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b7a, 8)` | Load value from memory address |
| 2077 | `0x66f3ec` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2078 | `0x66f3ec` | **PTRSUB** | `(unique, 0x10000b7a, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2079 | `0x66f3ec` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2080 | `0x66f3f0` | **PTRADD** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2081 | `0x66f3f0` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 2082 | `0x66f3f0` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 2083 | `0x66f3f0` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2084 | `0x66f3f0` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2085 | `0x66f3f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2086 | `0x66f3f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2087 | `0x66f3f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2088 | `0x66f3f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2089 | `0x66f3f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2090 | `0x66f3f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2091 | `0x66f3f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2092 | `0x66f3f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2093 | `0x66f3f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2094 | `0x66f3f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2095 | `0x66f3f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2096 | `0x66f3f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2097 | `0x66f3f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2098 | `0x66f3f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2099 | `0x66f3f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2100 | `0x66f3f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2101 | `0x66f3f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2102 | `0x66f3f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b8a, 8)` | Load value from memory address |
| 2103 | `0x66f3f4` | **PTRSUB** | `(unique, 0x10000b8a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2104 | `0x66f404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x50, 4)` | Store value to memory address |
| 2105 | `0x66f404` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2106 | `0x66f408` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b92, 8)` | Load value from memory address |
| 2107 | `0x66f408` | **PTRSUB** | `(unique, 0x10000b92, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2108 | `0x66f40c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000183e, 8), (register, 0x40b8, 4)` | Store value to memory address |
| 2109 | `0x66f40c` | **INT_ZEXT** | `(register, 0x40b8, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 2110 | `0x66f40c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2111 | `0x66f40c` | **CAST** | `(unique, 0x1000183e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2112 | `0x66f410` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b9a, 8)` | Load value from memory address |
| 2113 | `0x66f410` | **PTRSUB** | `(unique, 0x10000b9a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2114 | `0x66f414` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2115 | `0x66f414` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2116 | `0x66f418` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10001846, 8), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 2117 | `0x66f418` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x66f418` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x66f418` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x66f418` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x66f418` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x66f418` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x66f418` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x66f418` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x66f418` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x66f418` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x66f418` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x66f418` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x66f418` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x66f418` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x66f418` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x66f418` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x66f418` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x66f418` | **CAST** | `(unique, 0x10001846, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2135 | `0x66f41c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2136 | `0x66f420` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2137 | `0x66f424` | **INT_SUB** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8)` | Integer subtraction |
| 2138 | `0x66f428` | **COPY** | `(stack, 0xffffffffffffff84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2139 | `0x66f428` | **COPY** | `(unique, 0x10001664, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 2140 | `0x66f42c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2141 | `0x66f42c` | **CBRANCH** | `` | `(ram, 0x66f448, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2142 | `0x66f42c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2143 | `0x66f42c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x10001664, 8), (unique, 0x1000166c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2144 | `0x66f42c` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2145 | `0x66f42c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2146 | `0x66f42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2147 | `0x66f42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2148 | `0x66f42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2149 | `0x66f42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2150 | `0x66f42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2151 | `0x66f42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2152 | `0x66f42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2153 | `0x66f42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2154 | `0x66f42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2155 | `0x66f42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2156 | `0x66f42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2157 | `0x66f42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2158 | `0x66f42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2159 | `0x66f42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2160 | `0x66f42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2161 | `0x66f42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2162 | `0x66f42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2163 | `0x66f430` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2164 | `0x66f430` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2165 | `0x66f438` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 2166 | `0x66f438` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x66f438` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x66f438` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x66f438` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x66f438` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x66f438` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x66f438` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x66f438` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x66f438` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x66f438` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x66f438` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x66f438` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x66f438` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x66f438` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x66f438` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x66f438` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x66f438` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x66f440` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2184 | `0x66f440` | **CBRANCH** | `` | `(ram, 0x66f970, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2185 | `0x66f444` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000baa, 8)` | Load value from memory address |
| 2186 | `0x66f444` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2187 | `0x66f444` | **PTRSUB** | `(unique, 0x10000baa, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2188 | `0x66f444` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2189 | `0x66f448` | **PTRADD** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2190 | `0x66f448` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 2191 | `0x66f448` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2192 | `0x66f448` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2193 | `0x66f448` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2194 | `0x66f448` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2195 | `0x66f448` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2196 | `0x66f448` | **MULTIEQUAL** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2197 | `0x66f448` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2198 | `0x66f448` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2199 | `0x66f448` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2200 | `0x66f448` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2201 | `0x66f448` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2202 | `0x66f448` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2203 | `0x66f448` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2204 | `0x66f448` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2205 | `0x66f448` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2206 | `0x66f448` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2207 | `0x66f448` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2208 | `0x66f448` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2209 | `0x66f448` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2210 | `0x66f44c` | **INT_SUB** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8)` | Integer subtraction |
| 2211 | `0x66f450` | **INT_ADD** | `(unique, 0x1000184e, 8)` | `(register, 0x40d8, 8), (register, 0x40a8, 8)` | Integer addition |
| 2212 | `0x66f450` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 2213 | `0x66f450` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 2214 | `0x66f450` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000184e, 8)` | Type cast without changing bit representation |
| 2215 | `0x66f454` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 2216 | `0x66f458` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40c0, 4), (register, 0x4040, 4)` | Integer addition |
| 2217 | `0x66f460` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (const, 0x10, 8)` | Signed integer less-than (<) |
| 2218 | `0x66f460` | **CBRANCH** | `` | `(ram, 0x66f42c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2219 | `0x66f460` | **COPY** | `(unique, 0x1000166c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 2220 | `0x66f464` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000bba, 8)` | Load value from memory address |
| 2221 | `0x66f464` | **PTRSUB** | `(unique, 0x10000bba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2222 | `0x66f478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001856, 8), (register, 0x4048, 4)` | Store value to memory address |
| 2223 | `0x66f478` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(stack, 0xffffffffffffff85, 1)` | Zero-extend integer to a larger bit-width |
| 2224 | `0x66f478` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2225 | `0x66f478` | **CAST** | `(unique, 0x10001856, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2226 | `0x66f480` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0xffffffef, 4)` | Integer addition |
| 2227 | `0x66f484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 2228 | `0x66f484` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(stack, 0xffffffffffffff86, 1)` | Zero-extend integer to a larger bit-width |
| 2229 | `0x66f484` | **PTRSUB** | `(unique, 0x10001152, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2230 | `0x66f484` | **INT_ADD** | `(unique, 0x10001866, 8)` | `(unique, 0x1000185e, 8), (const, 0x4, 8)` | Integer addition |
| 2231 | `0x66f484` | **CAST** | `(unique, 0x1000185e, 8)` | `(unique, 0x10001152, 8)` | Type cast without changing bit representation |
| 2232 | `0x66f484` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001866, 8)` | Type cast without changing bit representation |
| 2233 | `0x66f48c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 2234 | `0x66f48c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(stack, 0xffffffffffffff87, 1)` | Zero-extend integer to a larger bit-width |
| 2235 | `0x66f48c` | **PTRSUB** | `(unique, 0x10001162, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2236 | `0x66f48c` | **INT_ADD** | `(unique, 0x10001876, 8)` | `(unique, 0x1000186e, 8), (const, 0x8, 8)` | Integer addition |
| 2237 | `0x66f48c` | **CAST** | `(unique, 0x1000186e, 8)` | `(unique, 0x10001162, 8)` | Type cast without changing bit representation |
| 2238 | `0x66f48c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001876, 8)` | Type cast without changing bit representation |
| 2239 | `0x66f494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 2240 | `0x66f494` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(stack, 0xffffffffffffff88, 1)` | Zero-extend integer to a larger bit-width |
| 2241 | `0x66f494` | **PTRSUB** | `(unique, 0x10001172, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2242 | `0x66f494` | **INT_ADD** | `(unique, 0x10001886, 8)` | `(unique, 0x1000187e, 8), (const, 0xc, 8)` | Integer addition |
| 2243 | `0x66f494` | **CAST** | `(unique, 0x1000187e, 8)` | `(unique, 0x10001172, 8)` | Type cast without changing bit representation |
| 2244 | `0x66f494` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001886, 8)` | Type cast without changing bit representation |
| 2245 | `0x66f49c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 2246 | `0x66f49c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(stack, 0xffffffffffffff89, 1)` | Zero-extend integer to a larger bit-width |
| 2247 | `0x66f49c` | **PTRSUB** | `(unique, 0x10001182, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2248 | `0x66f49c` | **INT_ADD** | `(unique, 0x10001896, 8)` | `(unique, 0x1000188e, 8), (const, 0x10, 8)` | Integer addition |
| 2249 | `0x66f49c` | **CAST** | `(unique, 0x1000188e, 8)` | `(unique, 0x10001182, 8)` | Type cast without changing bit representation |
| 2250 | `0x66f49c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001896, 8)` | Type cast without changing bit representation |
| 2251 | `0x66f4a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 2252 | `0x66f4a4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(stack, 0xffffffffffffff8a, 1)` | Zero-extend integer to a larger bit-width |
| 2253 | `0x66f4a4` | **PTRSUB** | `(unique, 0x10001192, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2254 | `0x66f4a4` | **INT_ADD** | `(unique, 0x100018a6, 8)` | `(unique, 0x1000189e, 8), (const, 0x14, 8)` | Integer addition |
| 2255 | `0x66f4a4` | **CAST** | `(unique, 0x1000189e, 8)` | `(unique, 0x10001192, 8)` | Type cast without changing bit representation |
| 2256 | `0x66f4a4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100018a6, 8)` | Type cast without changing bit representation |
| 2257 | `0x66f4ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 2258 | `0x66f4ac` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(stack, 0xffffffffffffff8b, 1)` | Zero-extend integer to a larger bit-width |
| 2259 | `0x66f4ac` | **PTRSUB** | `(unique, 0x100011a2, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2260 | `0x66f4ac` | **INT_ADD** | `(unique, 0x100018b6, 8)` | `(unique, 0x100018ae, 8), (const, 0x18, 8)` | Integer addition |
| 2261 | `0x66f4ac` | **CAST** | `(unique, 0x100018ae, 8)` | `(unique, 0x100011a2, 8)` | Type cast without changing bit representation |
| 2262 | `0x66f4ac` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100018b6, 8)` | Type cast without changing bit representation |
| 2263 | `0x66f4b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 2264 | `0x66f4b4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(stack, 0xffffffffffffff8c, 1)` | Zero-extend integer to a larger bit-width |
| 2265 | `0x66f4b4` | **PTRSUB** | `(unique, 0x100011b2, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2266 | `0x66f4b4` | **INT_ADD** | `(unique, 0x100018c6, 8)` | `(unique, 0x100018be, 8), (const, 0x1c, 8)` | Integer addition |
| 2267 | `0x66f4b4` | **CAST** | `(unique, 0x100018be, 8)` | `(unique, 0x100011b2, 8)` | Type cast without changing bit representation |
| 2268 | `0x66f4b4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100018c6, 8)` | Type cast without changing bit representation |
| 2269 | `0x66f4b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000bc2, 8)` | Load value from memory address |
| 2270 | `0x66f4b8` | **PTRSUB** | `(unique, 0x10000bc2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2271 | `0x66f4bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x56, 4)` | Store value to memory address |
| 2272 | `0x66f4bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2273 | `0x66f4c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000bca, 8)` | Load value from memory address |
| 2274 | `0x66f4c0` | **PTRSUB** | `(unique, 0x10000bca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2275 | `0x66f4c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2276 | `0x66f4c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2277 | `0x66f4c8` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100018ce, 8), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 2278 | `0x66f4c8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x820, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x66f4c8` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x820, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x66f4c8` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x820, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x66f4c8` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x820, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x66f4c8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x820, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x66f4c8` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x820, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x66f4c8` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x820, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x66f4c8` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x820, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x66f4c8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x820, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x66f4c8` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x820, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x66f4c8` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x820, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x66f4c8` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x820, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x66f4c8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x820, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x66f4c8` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x820, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x66f4c8` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x820, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x66f4c8` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x820, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x66f4c8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x820, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x66f4c8` | **CAST** | `(unique, 0x100018ce, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2296 | `0x66f4cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000bd2, 8)` | Load value from memory address |
| 2297 | `0x66f4cc` | **PTRSUB** | `(unique, 0x10000bd2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2298 | `0x66f4dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100018d6, 8), (register, 0x4048, 4)` | Store value to memory address |
| 2299 | `0x66f4dc` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(stack, 0xffffffffffffff8d, 1)` | Zero-extend integer to a larger bit-width |
| 2300 | `0x66f4dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2301 | `0x66f4dc` | **CAST** | `(unique, 0x100018d6, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2302 | `0x66f4e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 2303 | `0x66f4e4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(stack, 0xffffffffffffff8e, 1)` | Zero-extend integer to a larger bit-width |
| 2304 | `0x66f4e4` | **PTRSUB** | `(unique, 0x100011da, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2305 | `0x66f4e4` | **INT_ADD** | `(unique, 0x100018e6, 8)` | `(unique, 0x100018de, 8), (const, 0x4, 8)` | Integer addition |
| 2306 | `0x66f4e4` | **CAST** | `(unique, 0x100018de, 8)` | `(unique, 0x100011da, 8)` | Type cast without changing bit representation |
| 2307 | `0x66f4e4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100018e6, 8)` | Type cast without changing bit representation |
| 2308 | `0x66f4ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 2309 | `0x66f4ec` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(stack, 0xffffffffffffff8f, 1)` | Zero-extend integer to a larger bit-width |
| 2310 | `0x66f4ec` | **PTRSUB** | `(unique, 0x100011ea, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2311 | `0x66f4ec` | **INT_ADD** | `(unique, 0x100018f6, 8)` | `(unique, 0x100018ee, 8), (const, 0x8, 8)` | Integer addition |
| 2312 | `0x66f4ec` | **CAST** | `(unique, 0x100018ee, 8)` | `(unique, 0x100011ea, 8)` | Type cast without changing bit representation |
| 2313 | `0x66f4ec` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100018f6, 8)` | Type cast without changing bit representation |
| 2314 | `0x66f4f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 2315 | `0x66f4f4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(stack, 0xffffffffffffff90, 1)` | Zero-extend integer to a larger bit-width |
| 2316 | `0x66f4f4` | **PTRSUB** | `(unique, 0x100011fa, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2317 | `0x66f4f4` | **INT_ADD** | `(unique, 0x10001906, 8)` | `(unique, 0x100018fe, 8), (const, 0xc, 8)` | Integer addition |
| 2318 | `0x66f4f4` | **CAST** | `(unique, 0x100018fe, 8)` | `(unique, 0x100011fa, 8)` | Type cast without changing bit representation |
| 2319 | `0x66f4f4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001906, 8)` | Type cast without changing bit representation |
| 2320 | `0x66f4fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 2321 | `0x66f4fc` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(stack, 0xffffffffffffff91, 1)` | Zero-extend integer to a larger bit-width |
| 2322 | `0x66f4fc` | **PTRSUB** | `(unique, 0x1000120a, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2323 | `0x66f4fc` | **INT_ADD** | `(unique, 0x10001916, 8)` | `(unique, 0x1000190e, 8), (const, 0x10, 8)` | Integer addition |
| 2324 | `0x66f4fc` | **CAST** | `(unique, 0x1000190e, 8)` | `(unique, 0x1000120a, 8)` | Type cast without changing bit representation |
| 2325 | `0x66f4fc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001916, 8)` | Type cast without changing bit representation |
| 2326 | `0x66f504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 2327 | `0x66f504` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(stack, 0xffffffffffffff92, 1)` | Zero-extend integer to a larger bit-width |
| 2328 | `0x66f504` | **PTRSUB** | `(unique, 0x1000121a, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2329 | `0x66f504` | **INT_ADD** | `(unique, 0x10001926, 8)` | `(unique, 0x1000191e, 8), (const, 0x14, 8)` | Integer addition |
| 2330 | `0x66f504` | **CAST** | `(unique, 0x1000191e, 8)` | `(unique, 0x1000121a, 8)` | Type cast without changing bit representation |
| 2331 | `0x66f504` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001926, 8)` | Type cast without changing bit representation |
| 2332 | `0x66f50c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 2333 | `0x66f50c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(stack, 0xffffffffffffff93, 1)` | Zero-extend integer to a larger bit-width |
| 2334 | `0x66f50c` | **PTRSUB** | `(unique, 0x1000122a, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2335 | `0x66f50c` | **INT_ADD** | `(unique, 0x10001936, 8)` | `(unique, 0x1000192e, 8), (const, 0x18, 8)` | Integer addition |
| 2336 | `0x66f50c` | **CAST** | `(unique, 0x1000192e, 8)` | `(unique, 0x1000122a, 8)` | Type cast without changing bit representation |
| 2337 | `0x66f50c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001936, 8)` | Type cast without changing bit representation |
| 2338 | `0x66f514` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 2339 | `0x66f514` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(stack, 0xffffffffffffff94, 1)` | Zero-extend integer to a larger bit-width |
| 2340 | `0x66f514` | **PTRSUB** | `(unique, 0x1000123a, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2341 | `0x66f514` | **INT_ADD** | `(unique, 0x10001946, 8)` | `(unique, 0x1000193e, 8), (const, 0x1c, 8)` | Integer addition |
| 2342 | `0x66f514` | **CAST** | `(unique, 0x1000193e, 8)` | `(unique, 0x1000123a, 8)` | Type cast without changing bit representation |
| 2343 | `0x66f514` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001946, 8)` | Type cast without changing bit representation |
| 2344 | `0x66f518` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000bda, 8)` | Load value from memory address |
| 2345 | `0x66f518` | **PTRSUB** | `(unique, 0x10000bda, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2346 | `0x66f51c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x56, 4)` | Store value to memory address |
| 2347 | `0x66f51c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2348 | `0x66f520` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000be2, 8)` | Load value from memory address |
| 2349 | `0x66f520` | **PTRSUB** | `(unique, 0x10000be2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2350 | `0x66f524` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2351 | `0x66f524` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2352 | `0x66f528` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000194e, 8), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 2353 | `0x66f528` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x66f528` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x66f528` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x66f528` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x66f528` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x66f528` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x66f528` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x66f528` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x66f528` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x66f528` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x66f528` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x66f528` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x66f528` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x66f528` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x66f528` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x66f528` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x66f528` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x66f528` | **CAST** | `(unique, 0x1000194e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2371 | `0x66f530` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x100, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 2372 | `0x66f530` | **CBRANCH** | `` | `(ram, 0x66f53c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2373 | `0x66f538` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x78c00, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 2374 | `0x66f538` | **CBRANCH** | `` | `(ram, 0x66f558, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 2375 | `0x66f53c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000bea, 8)` | Load value from memory address |
| 2376 | `0x66f53c` | **PTRSUB** | `(unique, 0x10000bea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2377 | `0x66f548` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4)` | Store value to memory address |
| 2378 | `0x66f548` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2379 | `0x66f54c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000bf2, 8)` | Load value from memory address |
| 2380 | `0x66f54c` | **PTRSUB** | `(unique, 0x10000bf2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2381 | `0x66f550` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001262, 8)` | Load value from memory address |
| 2382 | `0x66f550` | **PTRSUB** | `(unique, 0x10001262, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2383 | `0x66f554` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10001956, 8)` | Indirect (virtual/computed) function call |
| 2384 | `0x66f554` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x66f554` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x66f554` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x66f554` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x66f554` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x66f554` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x66f554` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x66f554` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x66f554` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x66f554` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x66f554` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x66f554` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x66f554` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x66f554` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x66f554` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x66f554` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x66f554` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x87d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x66f554` | **CAST** | `(unique, 0x10001956, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2402 | `0x66f558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2403 | `0x66f558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2404 | `0x66f558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2405 | `0x66f558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2406 | `0x66f558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2407 | `0x66f558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2408 | `0x66f558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2409 | `0x66f558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2410 | `0x66f558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2411 | `0x66f558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2412 | `0x66f558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2413 | `0x66f558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2414 | `0x66f558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2415 | `0x66f558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2416 | `0x66f558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2417 | `0x66f558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2418 | `0x66f558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2419 | `0x66f560` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 2420 | `0x66f560` | **CBRANCH** | `` | `(ram, 0x66f5a8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2421 | `0x66f564` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2422 | `0x66f568` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 2423 | `0x66f56c` | **COPY** | `(unique, 0x10001654, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 2424 | `0x66f570` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2425 | `0x66f570` | **CBRANCH** | `` | `(ram, 0x66f590, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2426 | `0x66f570` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2427 | `0x66f570` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x10001654, 8), (unique, 0x1000165c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2428 | `0x66f570` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2429 | `0x66f570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2430 | `0x66f570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2431 | `0x66f570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2432 | `0x66f570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2433 | `0x66f570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2434 | `0x66f570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2435 | `0x66f570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2436 | `0x66f570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2437 | `0x66f570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2438 | `0x66f570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2439 | `0x66f570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2440 | `0x66f570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2441 | `0x66f570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2442 | `0x66f570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2443 | `0x66f570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2444 | `0x66f570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2445 | `0x66f570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2446 | `0x66f574` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2447 | `0x66f574` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2448 | `0x66f57c` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 2449 | `0x66f57c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x89c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x66f57c` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x89c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x66f57c` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x89c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x66f57c` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x89c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x66f57c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x89c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x66f57c` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x89c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x66f57c` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x89c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x66f57c` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x89c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x66f57c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x89c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x66f57c` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x89c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x66f57c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x89c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x66f57c` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x89c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x66f57c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x89c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x66f57c` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x89c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x66f57c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x89c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x66f57c` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x89c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x66f57c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x89c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x66f584` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2467 | `0x66f584` | **CBRANCH** | `` | `(ram, 0x66f970, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2468 | `0x66f588` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c02, 8)` | Load value from memory address |
| 2469 | `0x66f588` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2470 | `0x66f588` | **PTRSUB** | `(unique, 0x10000c02, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2471 | `0x66f588` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2472 | `0x66f590` | **PTRADD** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2473 | `0x66f590` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 2474 | `0x66f590` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2475 | `0x66f590` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2476 | `0x66f590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2477 | `0x66f590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2478 | `0x66f590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2479 | `0x66f590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2480 | `0x66f590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2481 | `0x66f590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2482 | `0x66f590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2483 | `0x66f590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2484 | `0x66f590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2485 | `0x66f590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2486 | `0x66f590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2487 | `0x66f590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2488 | `0x66f590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2489 | `0x66f590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2490 | `0x66f590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2491 | `0x66f590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2492 | `0x66f590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2493 | `0x66f594` | **INT_SUB** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8)` | Integer subtraction |
| 2494 | `0x66f598` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 2495 | `0x66f598` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x66f598` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x66f598` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x66f598` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x66f598` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x66f598` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x66f598` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x66f598` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x66f598` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x66f598` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x66f598` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x66f598` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x66f598` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x66f598` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x66f598` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x66f598` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x66f598` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x66f598` | **PTRSUB** | `(unique, 0x10000c22, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe84, 8)` | Pointer subtraction or struct field offset access |
| 2513 | `0x66f598` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000c22, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2514 | `0x66f59c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 2515 | `0x66f5a4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40b0, 8)` | Signed integer less-than (<) |
| 2516 | `0x66f5a4` | **CBRANCH** | `` | `(ram, 0x66f570, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2517 | `0x66f5a4` | **COPY** | `(unique, 0x1000165c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 2518 | `0x66f5a8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000033a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2519 | `0x66f5a8` | **CBRANCH** | `` | `(ram, 0x66f5b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2520 | `0x66f5a8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2521 | `0x66f5a8` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2522 | `0x66f5a8` | **INT_RIGHT** | `(unique, 0x10000339, 1)` | `(unique, 0x49f00, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 2523 | `0x66f5a8` | **INT_AND** | `(unique, 0x1000033a, 1)` | `(unique, 0x10000339, 1), (const, 0x1, 1)` | Bitwise AND |
| 2524 | `0x66f5a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2525 | `0x66f5a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2526 | `0x66f5a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2527 | `0x66f5a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2528 | `0x66f5a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2529 | `0x66f5a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2530 | `0x66f5a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2531 | `0x66f5a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2532 | `0x66f5a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2533 | `0x66f5a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2534 | `0x66f5a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2535 | `0x66f5a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2536 | `0x66f5a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2537 | `0x66f5a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2538 | `0x66f5a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2539 | `0x66f5a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2540 | `0x66f5a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2541 | `0x66f5b0` | **PTRSUB** | `(unique, 0x10000c42, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 2542 | `0x66f5b0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000c42, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2543 | `0x66f5b4` | **BRANCH** | `` | `(ram, 0x66f5c4, 1)` | Unconditional jump to target address |
| 2544 | `0x66f5b4` | **COPY** | `(unique, 0x1000164c, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 2545 | `0x66f5b8` | **INT_SUB** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0x10, 8)` | Integer subtraction |
| 2546 | `0x66f5c0` | **PTRSUB** | `(unique, 0x10000c6a, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 2547 | `0x66f5c0` | **INT_SUB** | `(unique, 0x10001272, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Integer subtraction |
| 2548 | `0x66f5c0` | **PTRADD** | `(unique, 0x1000195e, 8)` | `(unique, 0x10000c6a, 8), (unique, 0x10001272, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2549 | `0x66f5c0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000195e, 8)` | Type cast without changing bit representation |
| 2550 | `0x66f5c4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2551 | `0x66f5c4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x1000164c, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2552 | `0x66f5c8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (register, 0x40b8, 4)` | Unsigned integer less-than (<) |
| 2553 | `0x66f5c8` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2554 | `0x66f5cc` | **CBRANCH** | `` | `(ram, 0x66f5f4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2555 | `0x66f5d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c7a, 8)` | Load value from memory address |
| 2556 | `0x66f5d0` | **PTRSUB** | `(unique, 0x10000c7a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2557 | `0x66f5dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1e, 4)` | Store value to memory address |
| 2558 | `0x66f5dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2559 | `0x66f5e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c82, 8)` | Load value from memory address |
| 2560 | `0x66f5e0` | **PTRSUB** | `(unique, 0x10000c82, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2561 | `0x66f5e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001966, 8), (register, 0x40b8, 4)` | Store value to memory address |
| 2562 | `0x66f5e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2563 | `0x66f5e4` | **PTRSUB** | `(unique, 0x10001966, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2564 | `0x66f5e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c8a, 8)` | Load value from memory address |
| 2565 | `0x66f5e8` | **PTRSUB** | `(unique, 0x10000c8a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2566 | `0x66f5ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001292, 8)` | Load value from memory address |
| 2567 | `0x66f5ec` | **PTRSUB** | `(unique, 0x10001292, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2568 | `0x66f5f0` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000196e, 8)` | Indirect (virtual/computed) function call |
| 2569 | `0x66f5f0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x66f5f0` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x66f5f0` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x66f5f0` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x66f5f0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x66f5f0` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x66f5f0` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2576 | `0x66f5f0` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x66f5f0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x66f5f0` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x66f5f0` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x66f5f0` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x66f5f0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x66f5f0` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x66f5f0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x66f5f0` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x66f5f0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x66f5f0` | **CAST** | `(unique, 0x1000196e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2587 | `0x66f5f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 2588 | `0x66f5f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2589 | `0x66f5f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2590 | `0x66f5f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2591 | `0x66f5f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2592 | `0x66f5f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2593 | `0x66f5f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2594 | `0x66f5f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2595 | `0x66f5f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2596 | `0x66f5f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2597 | `0x66f5f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2598 | `0x66f5f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2599 | `0x66f5f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2600 | `0x66f5f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2601 | `0x66f5f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2602 | `0x66f5f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2603 | `0x66f5f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2604 | `0x66f5f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2605 | `0x66f5f8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (unique, 0x23d00, 4)` | Integer subtraction |
| 2606 | `0x66f5fc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2607 | `0x66f5fc` | **CBRANCH** | `` | `(ram, 0x66f60c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2608 | `0x66f604` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32db30, 8), (unique, 0x10001976, 8)` | Direct function call |
| 2609 | `0x66f604` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x66f604` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x66f604` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x66f604` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x66f604` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x66f604` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x66f604` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x66f604` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x66f604` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x66f604` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x66f604` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x66f604` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x66f604` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x66f604` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x66f604` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x66f604` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x66f604` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x66f604` | **CAST** | `(unique, 0x10001976, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2627 | `0x66f608` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4000, 8)` | Store value to memory address |
| 2628 | `0x66f60c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2629 | `0x66f60c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2630 | `0x66f60c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2631 | `0x66f60c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2632 | `0x66f60c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2633 | `0x66f60c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2634 | `0x66f60c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2635 | `0x66f60c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2636 | `0x66f60c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2637 | `0x66f60c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2638 | `0x66f60c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2639 | `0x66f60c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2640 | `0x66f60c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2641 | `0x66f60c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2642 | `0x66f60c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2643 | `0x66f60c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2644 | `0x66f60c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2645 | `0x66f60c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2646 | `0x66f610` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe84, 8)` | Pointer subtraction or struct field offset access |
| 2647 | `0x66f618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff94, 1)` | Store value to memory address |
| 2648 | `0x66f618` | **PTRSUB** | `(unique, 0x10000c9a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2649 | `0x66f618` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c9a, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2650 | `0x66f61c` | **PIECE** | `(unique, 0x100004df, 2)` | `(stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff84, 1)` | Concatenate two values into a larger one |
| 2651 | `0x66f61c` | **PIECE** | `(unique, 0x100004e1, 3)` | `(stack, 0xffffffffffffff86, 1), (unique, 0x100004df, 2)` | Concatenate two values into a larger one |
| 2652 | `0x66f61c` | **PIECE** | `(unique, 0x100004e4, 4)` | `(stack, 0xffffffffffffff87, 1), (unique, 0x100004e1, 3)` | Concatenate two values into a larger one |
| 2653 | `0x66f61c` | **PIECE** | `(unique, 0x100004e8, 5)` | `(stack, 0xffffffffffffff88, 1), (unique, 0x100004e4, 4)` | Concatenate two values into a larger one |
| 2654 | `0x66f61c` | **PIECE** | `(unique, 0x100004ed, 6)` | `(stack, 0xffffffffffffff89, 1), (unique, 0x100004e8, 5)` | Concatenate two values into a larger one |
| 2655 | `0x66f61c` | **PIECE** | `(unique, 0x100004f3, 7)` | `(stack, 0xffffffffffffff8a, 1), (unique, 0x100004ed, 6)` | Concatenate two values into a larger one |
| 2656 | `0x66f61c` | **PIECE** | `(unique, 0x100004d7, 8)` | `(stack, 0xffffffffffffff8b, 1), (unique, 0x100004f3, 7)` | Concatenate two values into a larger one |
| 2657 | `0x66f61c` | **PIECE** | `(unique, 0x10000502, 2)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8c, 1)` | Concatenate two values into a larger one |
| 2658 | `0x66f61c` | **PIECE** | `(unique, 0x10000504, 3)` | `(stack, 0xffffffffffffff8e, 1), (unique, 0x10000502, 2)` | Concatenate two values into a larger one |
| 2659 | `0x66f61c` | **PIECE** | `(unique, 0x10000507, 4)` | `(stack, 0xffffffffffffff8f, 1), (unique, 0x10000504, 3)` | Concatenate two values into a larger one |
| 2660 | `0x66f61c` | **PIECE** | `(unique, 0x1000050b, 5)` | `(stack, 0xffffffffffffff90, 1), (unique, 0x10000507, 4)` | Concatenate two values into a larger one |
| 2661 | `0x66f61c` | **PIECE** | `(unique, 0x10000510, 6)` | `(stack, 0xffffffffffffff91, 1), (unique, 0x1000050b, 5)` | Concatenate two values into a larger one |
| 2662 | `0x66f61c` | **PIECE** | `(unique, 0x10000516, 7)` | `(stack, 0xffffffffffffff92, 1), (unique, 0x10000510, 6)` | Concatenate two values into a larger one |
| 2663 | `0x66f61c` | **PIECE** | `(unique, 0x100004fa, 8)` | `(stack, 0xffffffffffffff93, 1), (unique, 0x10000516, 7)` | Concatenate two values into a larger one |
| 2664 | `0x66f620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000197e, 8), (unique, 0x100004fa, 8)` | Store value to memory address |
| 2665 | `0x66f620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001986, 8), (unique, 0x100004d7, 8)` | Store value to memory address |
| 2666 | `0x66f620` | **PTRSUB** | `(unique, 0x10000caa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2667 | `0x66f620` | **PTRSUB** | `(unique, 0x10000cb2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2668 | `0x66f620` | **PTRADD** | `(unique, 0x1000022c, 8)` | `(unique, 0x10000cb2, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2669 | `0x66f620` | **CAST** | `(unique, 0x1000197e, 8)` | `(unique, 0x1000022c, 8)` | Type cast without changing bit representation |
| 2670 | `0x66f620` | **CAST** | `(unique, 0x10001986, 8)` | `(unique, 0x10000caa, 8)` | Type cast without changing bit representation |
| 2671 | `0x66f624` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 2672 | `0x66f628` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 2673 | `0x66f62c` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 2674 | `0x66f62c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x92d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x66f62c` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x92d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x66f62c` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x92d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x66f62c` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x92d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x66f62c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x92d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x66f62c` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x92d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x66f62c` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x92d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x66f62c` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x92d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x66f62c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x92d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x66f62c` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x92d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x66f62c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x92d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x66f62c` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x92d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x66f62c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x92d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x66f62c` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x92d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x66f62c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x92d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x66f62c` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x92d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x66f62c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x92d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x66f634` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x10, 4), (unique, 0x79a00, 4)` | Signed integer less-than (<) |
| 2692 | `0x66f634` | **CBRANCH** | `` | `(ram, 0x66f3d4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2693 | `0x66f63c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000cc2, 8)` | Load value from memory address |
| 2694 | `0x66f63c` | **PTRSUB** | `(unique, 0x10000cc2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2695 | `0x66f64c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x55, 4)` | Store value to memory address |
| 2696 | `0x66f64c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2697 | `0x66f650` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000cca, 8)` | Load value from memory address |
| 2698 | `0x66f650` | **PTRSUB** | `(unique, 0x10000cca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2699 | `0x66f654` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2700 | `0x66f654` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2701 | `0x66f658` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000180e, 8), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 2702 | `0x66f658` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x66f658` | **CAST** | `(unique, 0x1000180e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2704 | `0x66f65c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 2705 | `0x66f660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 2706 | `0x66f660` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1fc, 8)` | Pointer subtraction or struct field offset access |
| 2707 | `0x66f664` | **BRANCH** | `` | `(ram, 0x66f974, 1)` | Unconditional jump to target address |
| 2708 | `0x66f668` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2709 | `0x66f668` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 2710 | `0x66f66c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2711 | `0x66f66c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2712 | `0x66f670` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2713 | `0x66f670` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 2714 | `0x66f674` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000cf2, 8)` | Load value from memory address |
| 2715 | `0x66f674` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2716 | `0x66f674` | **PTRSUB** | `(unique, 0x10000cf2, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2717 | `0x66f674` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2718 | `0x66f678` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2719 | `0x66f678` | **CBRANCH** | `` | `(ram, 0x66f684, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2720 | `0x66f684` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d02, 8)` | Load value from memory address |
| 2721 | `0x66f684` | **PTRSUB** | `(unique, 0x10000d02, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2722 | `0x66f690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3e, 4)` | Store value to memory address |
| 2723 | `0x66f690` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2724 | `0x66f694` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d0a, 8)` | Load value from memory address |
| 2725 | `0x66f694` | **PTRSUB** | `(unique, 0x10000d0a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2726 | `0x66f698` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100012b2, 8)` | Load value from memory address |
| 2727 | `0x66f698` | **PTRSUB** | `(unique, 0x100012b2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2728 | `0x66f69c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000178c, 8)` | Indirect (virtual/computed) function call |
| 2729 | `0x66f69c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x66f69c` | **CAST** | `(unique, 0x1000178c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2731 | `0x66f6a0` | **INT_EQUAL** | `(unique, 0x10000f22, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2732 | `0x66f6a0` | **CBRANCH** | `` | `(ram, 0x66f6bc, 1), (unique, 0x10000f22, 1)` | Conditional branch based on boolean condition |
| 2733 | `0x66f6a0` | **MULTIEQUAL** | `(unique, 0x10000f23, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2734 | `0x66f6a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2735 | `0x66f6a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2736 | `0x66f6ac` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 2737 | `0x66f6ac` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(unique, 0x10000f23, 1), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x66f6b4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2739 | `0x66f6b4` | **CBRANCH** | `` | `(ram, 0x66f970, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2740 | `0x66f6b8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d1a, 8)` | Load value from memory address |
| 2741 | `0x66f6b8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2742 | `0x66f6b8` | **PTRSUB** | `(unique, 0x10000d1a, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2743 | `0x66f6b8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2744 | `0x66f6bc` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2745 | `0x66f6bc` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 2746 | `0x66f6bc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x48700, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2747 | `0x66f6bc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x48400, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2748 | `0x66f6bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(unique, 0x10000f23, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2749 | `0x66f6c0` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer subtraction |
| 2750 | `0x66f6c4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2751 | `0x66f6c4` | **CBRANCH** | `` | `(ram, 0x66f6e0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2752 | `0x66f6c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2753 | `0x66f6c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2754 | `0x66f6d0` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 2755 | `0x66f6d0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x66f6d8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2757 | `0x66f6d8` | **CBRANCH** | `` | `(ram, 0x66f970, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2758 | `0x66f6dc` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d32, 8)` | Load value from memory address |
| 2759 | `0x66f6dc` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2760 | `0x66f6dc` | **PTRSUB** | `(unique, 0x10000d32, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2761 | `0x66f6dc` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2762 | `0x66f6e0` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2763 | `0x66f6e0` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 2764 | `0x66f6e0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2765 | `0x66f6e0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2766 | `0x66f6e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2767 | `0x66f6e4` | **INT_SUB** | `(register, 0x40c0, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 2768 | `0x66f6e8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2769 | `0x66f6e8` | **CBRANCH** | `` | `(ram, 0x66f704, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2770 | `0x66f6ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2771 | `0x66f6ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2772 | `0x66f6f4` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 2773 | `0x66f6f4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x66f6fc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2775 | `0x66f6fc` | **CBRANCH** | `` | `(ram, 0x66f970, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2776 | `0x66f700` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d4a, 8)` | Load value from memory address |
| 2777 | `0x66f700` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2778 | `0x66f700` | **PTRSUB** | `(unique, 0x10000d4a, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2779 | `0x66f700` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2780 | `0x66f704` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d5a, 8)` | Load value from memory address |
| 2781 | `0x66f704` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2782 | `0x66f704` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2783 | `0x66f704` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2784 | `0x66f704` | **PTRSUB** | `(unique, 0x10000d5a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2785 | `0x66f70c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 2786 | `0x66f70c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2787 | `0x66f714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x67, 4)` | Store value to memory address |
| 2788 | `0x66f714` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2789 | `0x66f718` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d62, 8)` | Load value from memory address |
| 2790 | `0x66f718` | **PTRSUB** | `(unique, 0x10000d62, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2791 | `0x66f720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001794, 8), (register, 0x40a0, 4)` | Store value to memory address |
| 2792 | `0x66f720` | **INT_ZEXT** | `(register, 0x40a0, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2793 | `0x66f720` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2794 | `0x66f720` | **PTRSUB** | `(unique, 0x10001794, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2795 | `0x66f724` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d6a, 8)` | Load value from memory address |
| 2796 | `0x66f724` | **PTRSUB** | `(unique, 0x10000d6a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2797 | `0x66f728` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2798 | `0x66f728` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2799 | `0x66f72c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000179c, 8), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 2800 | `0x66f72c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x66f72c` | **CAST** | `(unique, 0x1000179c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2802 | `0x66f730` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer subtraction |
| 2803 | `0x66f738` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x3, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 2804 | `0x66f738` | **CBRANCH** | `` | `(ram, 0x66f754, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2805 | `0x66f738` | **INT_ZEXT** | `(register, 0x40a0, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2806 | `0x66f740` | **INT_MULT** | `(register, 0x4048, 2)` | `(unique, 0x1000036b, 2), (const, 0x2, 2)` | Integer multiplication |
| 2807 | `0x66f744` | **PIECE** | `(unique, 0x100004ad, 2)` | `(unique, 0x49f00, 1), (unique, 0x49f00, 1)` | Concatenate two values into a larger one |
| 2808 | `0x66f748` | **INT_ZEXT** | `(unique, 0x1000036b, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2809 | `0x66f748` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4048, 2), (const, 0x6, 2)` | Integer addition |
| 2810 | `0x66f74c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100004ad, 2), (unique, 0x100017a4, 2)` | Integer inequality comparison (!=) |
| 2811 | `0x66f74c` | **CAST** | `(unique, 0x100017a4, 2)` | `(unique, 0x22f00, 2)` | Type cast without changing bit representation |
| 2812 | `0x66f750` | **CBRANCH** | `` | `(ram, 0x66f770, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2813 | `0x66f754` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d72, 8)` | Load value from memory address |
| 2814 | `0x66f754` | **PTRSUB** | `(unique, 0x10000d72, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2815 | `0x66f760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xb, 4)` | Store value to memory address |
| 2816 | `0x66f760` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2817 | `0x66f764` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d7a, 8)` | Load value from memory address |
| 2818 | `0x66f764` | **PTRSUB** | `(unique, 0x10000d7a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2819 | `0x66f768` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100012da, 8)` | Load value from memory address |
| 2820 | `0x66f768` | **PTRSUB** | `(unique, 0x100012da, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2821 | `0x66f76c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100017a6, 8)` | Indirect (virtual/computed) function call |
| 2822 | `0x66f76c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x66f76c` | **CAST** | `(unique, 0x100017a6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2824 | `0x66f770` | **INT_SUB** | `(unique, 0x7b000, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer subtraction |
| 2825 | `0x66f770` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7b000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2826 | `0x66f770` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2827 | `0x66f774` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2828 | `0x66f77c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a0, 4)` | Store value to memory address |
| 2829 | `0x66f77c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 2830 | `0x66f780` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2831 | `0x66f780` | **CBRANCH** | `` | `(ram, 0x66f884, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2832 | `0x66f784` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2833 | `0x66f78c` | **CBRANCH** | `` | `(ram, 0x66f7a8, 1), (register, 0x4048, 1)` | Conditional branch based on boolean condition |
| 2834 | `0x66f78c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x7b000, 8), (unique, 0x7b000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2835 | `0x66f78c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2836 | `0x66f78c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2837 | `0x66f78c` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2838 | `0x66f78c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2839 | `0x66f790` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2840 | `0x66f790` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2841 | `0x66f798` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 2842 | `0x66f798` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x66f7a0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2844 | `0x66f7a0` | **CBRANCH** | `` | `(ram, 0x66f970, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2845 | `0x66f7a4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d92, 8)` | Load value from memory address |
| 2846 | `0x66f7a4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2847 | `0x66f7a4` | **PTRSUB** | `(unique, 0x10000d92, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2848 | `0x66f7a4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2849 | `0x66f7a8` | **PTRADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2850 | `0x66f7a8` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 2851 | `0x66f7a8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2852 | `0x66f7a8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2853 | `0x66f7a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2854 | `0x66f7ac` | **INT_SUB** | `(register, 0x40d0, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 2855 | `0x66f7b0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2856 | `0x66f7b0` | **CBRANCH** | `` | `(ram, 0x66f7cc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2857 | `0x66f7b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2858 | `0x66f7b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2859 | `0x66f7bc` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 2860 | `0x66f7bc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x50d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x66f7c4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2862 | `0x66f7c4` | **CBRANCH** | `` | `(ram, 0x66f970, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2863 | `0x66f7c8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000daa, 8)` | Load value from memory address |
| 2864 | `0x66f7c8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2865 | `0x66f7c8` | **PTRSUB** | `(unique, 0x10000daa, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2866 | `0x66f7c8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2867 | `0x66f7cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2868 | `0x66f7cc` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2869 | `0x66f7cc` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2870 | `0x66f7cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2871 | `0x66f7cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 2872 | `0x66f7d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 2873 | `0x66f7d4` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2874 | `0x66f7d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 2875 | `0x66f7dc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 2876 | `0x66f7dc` | **CBRANCH** | `` | `(ram, 0x66f800, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2877 | `0x66f7dc` | **INT_ZEXT** | `(register, 0x40d8, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 2878 | `0x66f7e0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2879 | `0x66f7e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000dca, 8)` | Load value from memory address |
| 2880 | `0x66f7e4` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2881 | `0x66f7e4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2882 | `0x66f7e4` | **PTRSUB** | `(unique, 0x10000dca, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2883 | `0x66f7e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x40d8, 4)` | Integer equality comparison (==) |
| 2884 | `0x66f7ec` | **CBRANCH** | `` | `(ram, 0x66f824, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2885 | `0x66f7f0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 2886 | `0x66f7f8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 2887 | `0x66f7fc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 2888 | `0x66f7fc` | **CBRANCH** | `` | `(ram, 0x66f7e4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2889 | `0x66f800` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000dda, 8)` | Load value from memory address |
| 2890 | `0x66f800` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2891 | `0x66f800` | **PTRSUB** | `(unique, 0x10000dda, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2892 | `0x66f80c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x5, 4)` | Store value to memory address |
| 2893 | `0x66f80c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2894 | `0x66f810` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000de2, 8)` | Load value from memory address |
| 2895 | `0x66f810` | **PTRSUB** | `(unique, 0x10000de2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2896 | `0x66f814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100017ae, 8), (register, 0x40d8, 4)` | Store value to memory address |
| 2897 | `0x66f814` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2898 | `0x66f814` | **PTRSUB** | `(unique, 0x100017ae, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2899 | `0x66f818` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000dea, 8)` | Load value from memory address |
| 2900 | `0x66f818` | **PTRSUB** | `(unique, 0x10000dea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2901 | `0x66f81c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100012f2, 8)` | Load value from memory address |
| 2902 | `0x66f81c` | **PTRSUB** | `(unique, 0x100012f2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2903 | `0x66f820` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100017b6, 8)` | Indirect (virtual/computed) function call |
| 2904 | `0x66f820` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x66f820` | **CAST** | `(unique, 0x100017b6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2906 | `0x66f824` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2907 | `0x66f824` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2908 | `0x66f828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40e0, 8)` | Store value to memory address |
| 2909 | `0x66f828` | **PTRSUB** | `(unique, 0x10000e02, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 2910 | `0x66f828` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000e02, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2911 | `0x66f82c` | **INT_RIGHT** | `(unique, 0x100003e7, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 2912 | `0x66f830` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40c8, 4), (const, 0xf, 4)` | Bitwise AND |
| 2913 | `0x66f830` | **INT_ZEXT** | `(register, 0x40c8, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2914 | `0x66f834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000039f, 4)` | Store value to memory address |
| 2915 | `0x66f834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 2916 | `0x66f834` | **INT_ZEXT** | `(unique, 0x1000039f, 4)` | `(unique, 0x100003e7, 1)` | Zero-extend integer to a larger bit-width |
| 2917 | `0x66f834` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40e0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2918 | `0x66f834` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x40e0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2919 | `0x66f838` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e22, 8)` | Load value from memory address |
| 2920 | `0x66f838` | **PTRSUB** | `(unique, 0x10000e22, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2921 | `0x66f844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100017be, 8), (register, 0x40d8, 4)` | Store value to memory address |
| 2922 | `0x66f844` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2923 | `0x66f844` | **PTRSUB** | `(unique, 0x100017be, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2924 | `0x66f848` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2925 | `0x66f848` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40e0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2926 | `0x66f84c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 2927 | `0x66f84c` | **PTRSUB** | `(unique, 0x1000130a, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2928 | `0x66f84c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100017c6, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2929 | `0x66f84c` | **PTRSUB** | `(unique, 0x100017c6, 8)` | `(unique, 0x1000130a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2930 | `0x66f850` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2931 | `0x66f850` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40e0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2932 | `0x66f854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 2933 | `0x66f854` | **PTRSUB** | `(unique, 0x1000131a, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2934 | `0x66f854` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100017ce, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2935 | `0x66f854` | **PTRSUB** | `(unique, 0x100017ce, 8)` | `(unique, 0x1000131a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2936 | `0x66f858` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e3a, 8)` | Load value from memory address |
| 2937 | `0x66f858` | **PTRSUB** | `(unique, 0x10000e3a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2938 | `0x66f85c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x68, 4)` | Store value to memory address |
| 2939 | `0x66f85c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2940 | `0x66f860` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e42, 8)` | Load value from memory address |
| 2941 | `0x66f860` | **PTRSUB** | `(unique, 0x10000e42, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2942 | `0x66f864` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2943 | `0x66f864` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2944 | `0x66f868` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100017d6, 8), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 2945 | `0x66f868` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2946 | `0x66f868` | **CAST** | `(unique, 0x100017d6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2947 | `0x66f86c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 2948 | `0x66f870` | **INT_SUB** | `(unique, 0x7b000, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer subtraction |
| 2949 | `0x66f870` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7b000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2950 | `0x66f87c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2951 | `0x66f880` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x100017de, 8)` | Signed integer less-than (<) |
| 2952 | `0x66f880` | **CBRANCH** | `` | `(ram, 0x66f78c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2953 | `0x66f880` | **CAST** | `(unique, 0x100017de, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 2954 | `0x66f884` | **CBRANCH** | `` | `(ram, 0x66f8a0, 1), (unique, 0x1000037e, 1)` | Conditional branch based on boolean condition |
| 2955 | `0x66f884` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x7b000, 8), (unique, 0x7b000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2956 | `0x66f884` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2957 | `0x66f884` | **MULTIEQUAL** | `(unique, 0x1000037e, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2958 | `0x66f884` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2959 | `0x66f888` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2960 | `0x66f888` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2961 | `0x66f890` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 2962 | `0x66f890` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2963 | `0x66f898` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2964 | `0x66f898` | **CBRANCH** | `` | `(ram, 0x66f970, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2965 | `0x66f89c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e52, 8)` | Load value from memory address |
| 2966 | `0x66f89c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2967 | `0x66f89c` | **PTRSUB** | `(unique, 0x10000e52, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2968 | `0x66f89c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2969 | `0x66f8a0` | **PTRADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2970 | `0x66f8a0` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 2971 | `0x66f8a0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2972 | `0x66f8a0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2973 | `0x66f8a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2974 | `0x66f8a4` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 2975 | `0x66f8a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 2976 | `0x66f8a8` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 2977 | `0x66f8a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1ec, 8)` | Pointer subtraction or struct field offset access |
| 2978 | `0x66f8ac` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2979 | `0x66f8ac` | **CBRANCH** | `` | `(ram, 0x66f8c8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2980 | `0x66f8b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2981 | `0x66f8b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2982 | `0x66f8b8` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 2983 | `0x66f8b8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2984 | `0x66f8c0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2985 | `0x66f8c0` | **CBRANCH** | `` | `(ram, 0x66f970, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2986 | `0x66f8c4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e72, 8)` | Load value from memory address |
| 2987 | `0x66f8c4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2988 | `0x66f8c4` | **PTRSUB** | `(unique, 0x10000e72, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2989 | `0x66f8c4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2990 | `0x66f8c8` | **PTRADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2991 | `0x66f8c8` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 2992 | `0x66f8c8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2993 | `0x66f8c8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2994 | `0x66f8c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2995 | `0x66f8cc` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 2996 | `0x66f8d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 2997 | `0x66f8d0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 2998 | `0x66f8d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1f0, 8)` | Pointer subtraction or struct field offset access |
| 2999 | `0x66f8d4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3000 | `0x66f8d4` | **CBRANCH** | `` | `(ram, 0x66f8f0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3001 | `0x66f8d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3002 | `0x66f8d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3003 | `0x66f8e0` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 3004 | `0x66f8e0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x66f8e8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3006 | `0x66f8e8` | **CBRANCH** | `` | `(ram, 0x66f970, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3007 | `0x66f8ec` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e92, 8)` | Load value from memory address |
| 3008 | `0x66f8ec` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 3009 | `0x66f8ec` | **PTRSUB** | `(unique, 0x10000e92, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3010 | `0x66f8ec` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3011 | `0x66f8f0` | **PTRADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3012 | `0x66f8f0` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 3013 | `0x66f8f0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3014 | `0x66f8f0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3015 | `0x66f8f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3016 | `0x66f8f4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ea2, 8)` | Load value from memory address |
| 3017 | `0x66f8f4` | **PTRSUB** | `(unique, 0x10000ea2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3018 | `0x66f8f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3019 | `0x66f8f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1ec, 8)` | Pointer subtraction or struct field offset access |
| 3020 | `0x66f900` | **INT_RIGHT** | `(unique, 0x100003e8, 1)` | `(unique, 0x49f00, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 3021 | `0x66f904` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xf, 4)` | Bitwise AND |
| 3022 | `0x66f904` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 3023 | `0x66f908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003cf, 4)` | Store value to memory address |
| 3024 | `0x66f908` | **INT_ZEXT** | `(unique, 0x100003cf, 4)` | `(unique, 0x100003e8, 1)` | Zero-extend integer to a larger bit-width |
| 3025 | `0x66f908` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1f4, 8)` | Pointer subtraction or struct field offset access |
| 3026 | `0x66f90c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 3027 | `0x66f90c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 3028 | `0x66f910` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100017e6, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 3029 | `0x66f910` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 3030 | `0x66f910` | **PTRSUB** | `(unique, 0x100017e6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3031 | `0x66f914` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3032 | `0x66f914` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1f0, 8)` | Pointer subtraction or struct field offset access |
| 3033 | `0x66f91c` | **INT_SUB** | `(register, 0x40b0, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 3034 | `0x66f920` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 3035 | `0x66f924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 3036 | `0x66f924` | **PTRSUB** | `(unique, 0x10001342, 8)` | `(register, 0x4050, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 3037 | `0x66f924` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100017ee, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3038 | `0x66f924` | **PTRSUB** | `(unique, 0x100017ee, 8)` | `(unique, 0x10001342, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3039 | `0x66f928` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3040 | `0x66f928` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1f4, 8)` | Pointer subtraction or struct field offset access |
| 3041 | `0x66f92c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 3042 | `0x66f92c` | **PTRSUB** | `(unique, 0x10001352, 8)` | `(register, 0x4050, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 3043 | `0x66f92c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100017f6, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3044 | `0x66f92c` | **PTRSUB** | `(unique, 0x100017f6, 8)` | `(unique, 0x10001352, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3045 | `0x66f930` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3046 | `0x66f930` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 3047 | `0x66f934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 3048 | `0x66f934` | **PTRSUB** | `(unique, 0x10001362, 8)` | `(register, 0x4050, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 3049 | `0x66f934` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100017fe, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3050 | `0x66f934` | **PTRSUB** | `(unique, 0x100017fe, 8)` | `(unique, 0x10001362, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3051 | `0x66f938` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000eda, 8)` | Load value from memory address |
| 3052 | `0x66f938` | **PTRSUB** | `(unique, 0x10000eda, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3053 | `0x66f940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x69, 4)` | Store value to memory address |
| 3054 | `0x66f940` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3055 | `0x66f944` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ee2, 8)` | Load value from memory address |
| 3056 | `0x66f944` | **PTRSUB** | `(unique, 0x10000ee2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3057 | `0x66f948` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3058 | `0x66f948` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3059 | `0x66f94c` | **CALLIND** | `` | `(register, 0x4048, 8), (unique, 0x10001806, 8), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 3060 | `0x66f94c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x66f94c` | **CAST** | `(unique, 0x10001806, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3062 | `0x66f950` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3063 | `0x66f950` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 3064 | `0x66f954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 3065 | `0x66f954` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 3066 | `0x66f958` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3067 | `0x66f958` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 3068 | `0x66f95c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 3069 | `0x66f960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 3070 | `0x66f960` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 3071 | `0x66f964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f0a, 8), (register, 0x40b8, 8)` | Store value to memory address |
| 3072 | `0x66f964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 3073 | `0x66f964` | **PTRSUB** | `(unique, 0x10000f0a, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3074 | `0x66f964` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3075 | `0x66f968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 3076 | `0x66f968` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1fc, 8)` | Pointer subtraction or struct field offset access |
| 3077 | `0x66f96c` | **BRANCH** | `` | `(ram, 0x66f974, 1)` | Unconditional jump to target address |
| 3078 | `0x66f970` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3079 | `0x66f970` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3080 | `0x66f974` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3081 | `0x66f974` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3082 | `0x66f97c` | **INT_ADD** | `(unique, 0x10001996, 8)` | `(unique, 0x1000021c, 8), (const, 0x28, 8)` | Integer addition |
| 3083 | `0x66f97c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3084 | `0x66f97c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001996, 8)` | Type cast without changing bit representation |
| 3085 | `0x66f984` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 3086 | `0x66f988` | **CBRANCH** | `` | `(ram, 0x66f9b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3087 | `0x66f9ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 3088 | `0x66f9ac` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 3089 | `0x66f9b0` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 3090 | `0x66f9b0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 3091 | `0x66f9b0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PIECE | Concatenate two values into a larger one |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cinfo | (register, 0x4000, 8) | ? | — | 86 | 11945 | 11859 |
| pjVar13 | (register, 0x4040, 8) | ? | — | 5469 | 11611 | 6142 |
| pjVar13 | (register, 0x4040, 8) | ? | — | 887 | 11596 | 10709 |
| pjVar13 | (register, 0x4040, 8) | ? | — | 1047 | 5469 | 4422 |
| pjVar13 | (register, 0x4040, 8) | ? | — | 1402 | 11700 | 10298 |
| pjVar13 | (register, 0x4040, 8) | ? | — | 2024 | 11655 | 9631 |
| pjVar13 | (register, 0x4040, 8) | ? | — | 2082 | 11672 | 9590 |
| pjVar13 | (register, 0x4050, 8) | ? | — | 1538 | 11709 | 10171 |
| p_Var14 | (register, 0x4040, 8) | ? | — | 336 | 5528 | 5192 |
| p_Var14 | (register, 0x4040, 8) | ? | — | 331 | 5528 | 5197 |
| p_Var14 | (register, 0x4040, 8) | ? | — | 357 | 5528 | 5171 |
| local_7c | (unique, 0x10000f23, 1) | ? | — | 7601 | 11564 | 3963 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7698 | 7699 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7633 | 7672 | 39 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7633 | 7672 | 39 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7670 | 7672 | 2 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7634 | 7696 | 62 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7645 | 7696 | 51 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7615 | 7690 | 75 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7616 | 7690 | 74 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7670 | 7690 | 20 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7589 | 7693 | 104 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7590 | 7693 | 103 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7590 | 7684 | 94 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7649 | 7684 | 35 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7591 | 7677 | 86 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7591 | 7677 | 86 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7592 | 7677 | 85 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7592 | 7669 | 77 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7593 | 7669 | 76 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7594 | 7669 | 75 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7594 | 7668 | 74 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7658 | 7668 | 10 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7595 | 7658 | 63 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7596 | 7656 | 60 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7597 | 7656 | 59 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7597 | 7651 | 54 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7651 | 7652 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7595 | 7657 | 62 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7652 | 7657 | 5 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7647 | 7658 | 11 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7598 | 7648 | 50 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7598 | 7648 | 50 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7647 | 7650 | 3 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7599 | 7676 | 77 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7599 | 7676 | 77 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7670 | 7676 | 6 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7583 | 7694 | 111 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7584 | 7694 | 110 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7584 | 7685 | 101 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7585 | 7685 | 100 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7585 | 7680 | 95 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7586 | 7680 | 94 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7586 | 7678 | 92 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7587 | 7678 | 91 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7587 | 7671 | 84 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7588 | 7671 | 83 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7588 | 7670 | 82 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7670 | 7699 | 29 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7578 | 7699 | 121 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7581 | 7687 | 106 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7578 | 7697 | 119 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7579 | 7697 | 118 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7579 | 7695 | 116 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7580 | 7695 | 115 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7580 | 7686 | 106 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7686 | 7687 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7687 | 7698 | 11 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7582 | 11564 | 3982 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7582 | 7696 | 114 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7636 | 7670 | 34 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7635 | 7670 | 35 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7617 | 7689 | 72 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7618 | 7689 | 71 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7618 | 7682 | 64 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7619 | 7682 | 63 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7619 | 7670 | 51 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7620 | 7670 | 50 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7621 | 7688 | 67 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7622 | 7688 | 66 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7622 | 7681 | 59 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7639 | 7681 | 42 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7623 | 7674 | 51 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7623 | 7674 | 51 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7624 | 7674 | 50 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7624 | 7624 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 1967 | 7666 | 5699 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7625 | 7666 | 41 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7625 | 7665 | 40 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7626 | 7666 | 40 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7626 | 7627 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7627 | 7659 | 32 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7628 | 7659 | 31 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7642 | 7659 | 17 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7629 | 7646 | 17 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7629 | 7646 | 17 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7638 | 7646 | 8 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7638 | 7643 | 5 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7630 | 7644 | 14 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7630 | 7644 | 14 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7631 | 7644 | 13 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7631 | 7641 | 10 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7571 | 7641 | 70 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7632 | 7640 | 8 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7614 | 7660 | 46 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7600 | 11564 | 3964 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7601 | 7691 | 90 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7602 | 7691 | 89 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7602 | 7683 | 81 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7603 | 7683 | 80 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7603 | 7679 | 76 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7604 | 7679 | 75 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7604 | 7675 | 71 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7605 | 7675 | 70 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7653 | 7675 | 22 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7606 | 7664 | 58 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7606 | 7664 | 58 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7607 | 7664 | 57 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7607 | 7662 | 55 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7608 | 7662 | 54 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7608 | 7655 | 47 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7609 | 7655 | 46 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7609 | 7654 | 45 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7610 | 7667 | 57 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7610 | 7667 | 57 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7611 | 7667 | 56 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7611 | 7663 | 52 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7612 | 7663 | 51 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7612 | 7661 | 49 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7613 | 7661 | 48 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7613 | 7660 | 47 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7645 | 7660 | 15 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7637 | 7660 | 23 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 7637 | 7637 | 0 |
| sVar15 | (unique, 0x48700, 8) | ? | — | 269 | 5519 | 5250 |
| sVar15 | (unique, 0x48700, 8) | ? | — | 472 | 5497 | 5025 |
| sVar15 | (unique, 0x48700, 8) | ? | — | 449 | 6279 | 5830 |
| sVar15 | (unique, 0x48700, 8) | ? | — | 398 | 5513 | 5115 |
| sVar15 | (unique, 0x48700, 8) | ? | — | 833 | 6299 | 5466 |
| sVar15 | (unique, 0x48700, 8) | ? | — | 1077 | 6301 | 5224 |
| sVar15 | (unique, 0x48700, 8) | ? | — | 810 | 6302 | 5492 |
| sVar15 | (unique, 0x48700, 8) | ? | — | 699 | 6312 | 5613 |
| sVar15 | (unique, 0x48700, 8) | ? | — | 658 | 5514 | 4856 |
| sVar15 | (unique, 0x48700, 8) | ? | — | 1530 | 5481 | 3951 |
| sVar15 | (unique, 0x48700, 8) | ? | — | 1505 | 5489 | 3984 |
| sVar15 | (unique, 0x48700, 8) | ? | — | 1301 | 6333 | 5032 |
| sVar15 | (unique, 0x48700, 8) | ? | — | 1278 | 5491 | 4213 |
| sVar15 | (unique, 0x48700, 8) | ? | — | 1480 | 5493 | 4013 |
| sVar15 | (unique, 0x48700, 8) | ? | — | 1160 | 6313 | 5153 |
| sVar15 | (unique, 0x48700, 8) | ? | — | 1137 | 5509 | 4372 |
| sVar15 | (unique, 0x48700, 8) | ? | — | 1093 | 6170 | 5077 |
| sVar15 | (unique, 0x48700, 8) | ? | — | 1114 | 6170 | 5056 |
| sVar15 | (unique, 0x48700, 8) | ? | — | 551 | 5511 | 4960 |
| sVar15 | (unique, 0x48700, 8) | ? | — | 1983 | 6373 | 4390 |
| sVar15 | (unique, 0x48700, 8) | ? | — | 2212 | 6355 | 4143 |
| sVar15 | (unique, 0x48700, 8) | ? | — | 1935 | 6376 | 4441 |
| sVar15 | (unique, 0x48700, 8) | ? | — | 1894 | 5510 | 3616 |
| sVar15 | (unique, 0x7b000, 8) | ? | — | 1238 | 5483 | 4245 |
| sVar15 | (unique, 0x7b000, 8) | ? | — | 1438 | 5483 | 4045 |
| sVar15 | (register, 0x4040, 8) | ? | — | 286 | 5519 | 5233 |
| sVar15 | (register, 0x4040, 8) | ? | — | 249 | 5519 | 5270 |
| sVar15 | (register, 0x4040, 8) | ? | — | 249 | 5524 | 5275 |
| sVar15 | (register, 0x4040, 8) | ? | — | 232 | 5524 | 5292 |
| sVar15 | (register, 0x4040, 8) | ? | — | 246 | 5524 | 5278 |
| sVar15 | (register, 0x4040, 8) | ? | — | 492 | 5497 | 5005 |
| sVar15 | (register, 0x4040, 8) | ? | — | 456 | 5497 | 5041 |
| sVar15 | (register, 0x4040, 8) | ? | — | 407 | 5513 | 5106 |
| sVar15 | (register, 0x4040, 8) | ? | — | 378 | 5513 | 5135 |
| sVar15 | (register, 0x4040, 8) | ? | — | 378 | 5520 | 5142 |
| sVar15 | (register, 0x4040, 8) | ? | — | 361 | 5520 | 5159 |
| sVar15 | (register, 0x4040, 8) | ? | — | 375 | 5520 | 5145 |
| sVar15 | (register, 0x4040, 8) | ? | — | 667 | 5514 | 4847 |
| sVar15 | (register, 0x4040, 8) | ? | — | 638 | 5514 | 4876 |
| sVar15 | (register, 0x4040, 8) | ? | — | 638 | 5521 | 4883 |
| sVar15 | (register, 0x4040, 8) | ? | — | 621 | 5521 | 4900 |
| sVar15 | (register, 0x4040, 8) | ? | — | 635 | 5521 | 4886 |
| sVar15 | (register, 0x4040, 8) | ? | — | 1557 | 5481 | 3924 |
| sVar15 | (register, 0x4040, 8) | ? | — | 1512 | 5481 | 3969 |
| sVar15 | (register, 0x4040, 8) | ? | — | 1512 | 5489 | 3977 |
| sVar15 | (register, 0x4040, 8) | ? | — | 1487 | 5489 | 4002 |
| sVar15 | (register, 0x4040, 8) | ? | — | 1487 | 5493 | 4006 |
| sVar15 | (register, 0x4040, 8) | ? | — | 1285 | 5491 | 4206 |
| sVar15 | (register, 0x4040, 8) | ? | — | 5483 | 5491 | 8 |
| sVar15 | (register, 0x4040, 8) | ? | — | 5482 | 5493 | 11 |
| sVar15 | (register, 0x4040, 8) | ? | — | 1144 | 5509 | 4365 |
| sVar15 | (register, 0x4040, 8) | ? | — | 1121 | 5509 | 4388 |
| sVar15 | (register, 0x4040, 8) | ? | — | 570 | 5511 | 4941 |
| sVar15 | (register, 0x4040, 8) | ? | — | 531 | 5511 | 4980 |
| sVar15 | (register, 0x4040, 8) | ? | — | 531 | 5516 | 4985 |
| sVar15 | (register, 0x4040, 8) | ? | — | 514 | 5516 | 5002 |
| sVar15 | (register, 0x4040, 8) | ? | — | 528 | 5516 | 4988 |
| sVar15 | (register, 0x4040, 8) | ? | — | 1903 | 5510 | 3607 |
| sVar15 | (register, 0x4040, 8) | ? | — | 1874 | 5510 | 3636 |
| sVar15 | (register, 0x4040, 8) | ? | — | 1874 | 5515 | 3641 |
| sVar15 | (register, 0x4040, 8) | ? | — | 1857 | 5515 | 3658 |
| sVar15 | (register, 0x4040, 8) | ? | — | 1871 | 5515 | 3644 |
| sVar15 | (register, 0x40a0, 8) | ? | — | 1121 | 6170 | 5049 |
| sVar15 | (register, 0x40b8, 8) | ? | — | 456 | 6279 | 5823 |
| sVar15 | (register, 0x40b8, 8) | ? | — | 407 | 6279 | 5872 |
| sVar15 | (register, 0x40c0, 8) | ? | — | 792 | 6312 | 5520 |
| sVar15 | (register, 0x40c0, 8) | ? | — | 1042 | 6306 | 5264 |
| sVar15 | (register, 0x40c0, 8) | ? | — | 684 | 6312 | 5628 |
| sVar15 | (register, 0x40c0, 8) | ? | — | 667 | 6306 | 5639 |
| sVar15 | (register, 0x40c0, 8) | ? | — | 817 | 6302 | 5485 |
| sVar15 | (register, 0x40c0, 8) | ? | — | 864 | 6300 | 5436 |
| sVar15 | (register, 0x40c0, 8) | ? | — | 6299 | 6300 | 1 |
| sVar15 | (register, 0x40c0, 8) | ? | — | 817 | 6299 | 5482 |
| sVar15 | (register, 0x40c0, 8) | ? | — | 6300 | 6301 | 1 |
| sVar15 | (register, 0x40c0, 8) | ? | — | 795 | 6304 | 5509 |
| sVar15 | (register, 0x40c0, 8) | ? | — | 792 | 6304 | 5512 |
| sVar15 | (register, 0x40c0, 8) | ? | — | 864 | 6306 | 5442 |
| sVar15 | (register, 0x40c0, 8) | ? | — | 1238 | 6313 | 5075 |
| sVar15 | (register, 0x40c0, 8) | ? | — | 1144 | 6313 | 5169 |
| sVar15 | (register, 0x40d0, 8) | ? | — | 1438 | 6333 | 4895 |
| sVar15 | (register, 0x40d0, 8) | ? | — | 1285 | 6333 | 5048 |
| sVar15 | (register, 0x40e0, 8) | ? | — | 1963 | 6376 | 4413 |
| sVar15 | (register, 0x40e0, 8) | ? | — | 1990 | 6373 | 4383 |
| sVar15 | (register, 0x40e0, 8) | ? | — | 1968 | 6374 | 4406 |
| sVar15 | (register, 0x40e0, 8) | ? | — | 1963 | 6374 | 4411 |
| sVar15 | (register, 0x40e0, 8) | ? | — | 2385 | 6369 | 3984 |
| sVar15 | (register, 0x40e0, 8) | ? | — | 1920 | 6376 | 4456 |
| sVar15 | (register, 0x40e0, 8) | ? | — | 1903 | 6369 | 4466 |
| sVar15 | (register, 0x40e0, 8) | ? | — | 2226 | 6355 | 4129 |
| sVar15 | (register, 0x40e0, 8) | ? | — | 2197 | 6359 | 4162 |
| sVar15 | (register, 0x40e0, 8) | ? | — | 6358 | 6369 | 11 |
| sVar15 | (register, 0x40e0, 8) | ? | — | 1990 | 6374 | 4384 |
| sVar15 | (register, 0x40e0, 8) | ? | — | 2226 | 6359 | 4133 |
| iVar16 | (unique, 0x23d00, 4) | ? | — | 2007 | 7070 | 5063 |
| iVar16 | (unique, 0x3b200, 4) | ? | — | 1006 | 3385 | 2379 |
| iVar16 | (unique, 0x3b200, 4) | ? | — | 1001 | 3385 | 2384 |
| iVar16 | (register, 0x4048, 4) | ? | — | 3385 | 7019 | 3634 |
| iVar16 | (register, 0x40c0, 4) | ? | — | 2007 | 7070 | 5063 |
| iVar16 | (register, 0x40c0, 4) | ? | — | 7069 | 7070 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9657 | 9658 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9592 | 9631 | 39 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9592 | 9631 | 39 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9629 | 9631 | 2 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9593 | 9655 | 62 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9629 | 9655 | 26 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9574 | 9649 | 75 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9575 | 9649 | 74 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9629 | 9649 | 20 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9548 | 9652 | 104 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9549 | 9652 | 103 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9549 | 9643 | 94 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9608 | 9643 | 35 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9550 | 9636 | 86 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9550 | 9636 | 86 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9551 | 9636 | 85 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9551 | 9628 | 77 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9552 | 9628 | 76 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9553 | 9628 | 75 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9553 | 9627 | 74 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9617 | 9627 | 10 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9554 | 9617 | 63 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9555 | 9615 | 60 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9556 | 9615 | 59 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9556 | 9610 | 54 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9610 | 9611 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9554 | 9616 | 62 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9611 | 9616 | 5 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9606 | 9617 | 11 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9557 | 9607 | 50 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9557 | 9607 | 50 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9606 | 9609 | 3 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9558 | 9635 | 77 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9558 | 9635 | 77 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9629 | 9635 | 6 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9542 | 9653 | 111 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9543 | 9653 | 110 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9543 | 9644 | 101 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9544 | 9644 | 100 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9544 | 9639 | 95 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9545 | 9639 | 94 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9545 | 9637 | 92 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9546 | 9637 | 91 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9546 | 9630 | 84 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9547 | 9630 | 83 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9547 | 9629 | 82 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9629 | 9658 | 29 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9537 | 9658 | 121 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9540 | 9646 | 106 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9537 | 9656 | 119 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9538 | 9656 | 118 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9538 | 9654 | 116 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9539 | 9654 | 115 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9539 | 9645 | 106 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9645 | 9646 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9646 | 9657 | 11 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9541 | 9657 | 116 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9541 | 9655 | 114 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9595 | 9629 | 34 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9594 | 9629 | 35 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9576 | 9648 | 72 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9577 | 9648 | 71 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9577 | 9641 | 64 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9578 | 9641 | 63 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9578 | 9629 | 51 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9579 | 9629 | 50 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9580 | 9647 | 67 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9581 | 9647 | 66 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9581 | 9640 | 59 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9598 | 9640 | 42 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9582 | 9633 | 51 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9582 | 9633 | 51 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9583 | 9633 | 50 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9583 | 9625 | 42 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9584 | 9625 | 41 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9584 | 9624 | 40 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9585 | 9625 | 40 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 5621 | 9586 | 3965 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9586 | 9618 | 32 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9587 | 9618 | 31 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9601 | 9618 | 17 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9588 | 9605 | 17 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9588 | 9605 | 17 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9597 | 9605 | 8 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9597 | 9602 | 5 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9589 | 9603 | 14 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9589 | 9603 | 14 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9590 | 9603 | 13 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9590 | 9600 | 10 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2332 | 9600 | 7268 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 9591 | 9599 | 8 |
| lVar17 | (register, 0x4048, 8) | ? | — | 48 | 111 | 63 |
| pJVar18 | (register, 0x4000, 8) | ? | — | 780 | 6167 | 5387 |
| pJVar18 | (register, 0x40a0, 8) | ? | — | 6167 | 11347 | 5180 |
| pJVar18 | (register, 0x40a0, 8) | ? | — | 775 | 6167 | 5392 |
| pUVar19 | (unique, 0x23700, 8) | ? | — | 6162 | 11597 | 5435 |
| pUVar19 | (unique, 0x23700, 8) | ? | — | 6162 | 11350 | 5188 |
| pUVar19 | (register, 0x40a0, 8) | ? | — | 936 | 11358 | 10422 |
| pjVar20 | (register, 0x40a0, 8) | ? | — | 230 | 11407 | 11177 |
| pjVar20 | (register, 0x40a0, 8) | ? | — | 359 | 11386 | 11027 |
| pjVar20 | (register, 0x40a0, 8) | ? | — | 512 | 11433 | 10921 |
| pjVar20 | (register, 0x40a0, 8) | ? | — | 1855 | 11464 | 9609 |
| pjVar20 | (register, 0x40a8, 8) | ? | — | 1086 | 11561 | 10475 |
| pjVar20 | (register, 0x40d0, 8) | ? | — | 619 | 11364 | 10745 |
| lVar6 | (unique, 0x1000021c, 8) | ? | — | 47 | 2534 | 2487 |
| bVar7 | (unique, 0x2400, 1) | ? | — | 884 | 885 | 1 |
| bVar7 | (unique, 0x1000037e, 1) | ? | — | 1466 | 7120 | 5654 |
| bVar7 | (register, 0x108, 1) | ? | — | 1240 | 7120 | 5880 |
| bVar7 | (register, 0x108, 1) | ? | — | 1440 | 7120 | 5680 |
| bVar7 | (register, 0x4048, 1) | ? | — | 1264 | 7118 | 5854 |
| bVar8 | (register, 0x4000, 1) | ? | — | 240 | 243 | 3 |
| bVar8 | (register, 0x4000, 1) | ? | — | 261 | 264 | 3 |
| bVar8 | (register, 0x4000, 1) | ? | — | 86 | 89 | 3 |
| bVar8 | (register, 0x4000, 1) | ? | — | 340 | 11192 | 10852 |
| bVar8 | (register, 0x4000, 1) | ? | — | 336 | 11192 | 10856 |
| bVar8 | (register, 0x4000, 1) | ? | — | 1848 | 11192 | 9344 |
| bVar8 | (register, 0x4000, 1) | ? | — | 369 | 372 | 3 |
| bVar8 | (register, 0x4000, 1) | ? | — | 390 | 393 | 3 |
| bVar8 | (register, 0x4000, 1) | ? | — | 441 | 444 | 3 |
| bVar8 | (register, 0x4000, 1) | ? | — | 464 | 467 | 3 |
| bVar8 | (register, 0x4000, 1) | ? | — | 629 | 632 | 3 |
| bVar8 | (register, 0x4000, 1) | ? | — | 650 | 653 | 3 |
| bVar8 | (register, 0x4000, 1) | ? | — | 691 | 694 | 3 |
| bVar8 | (register, 0x4000, 1) | ? | — | 1069 | 1072 | 3 |
| bVar8 | (register, 0x4000, 1) | ? | — | 802 | 805 | 3 |
| bVar8 | (register, 0x4000, 1) | ? | — | 825 | 828 | 3 |
| bVar8 | (register, 0x4000, 1) | ? | — | 1106 | 1109 | 3 |
| bVar8 | (register, 0x4000, 1) | ? | — | 1129 | 1132 | 3 |
| bVar8 | (register, 0x4000, 1) | ? | — | 1152 | 1155 | 3 |
| bVar8 | (register, 0x4000, 1) | ? | — | 1270 | 1273 | 3 |
| bVar8 | (register, 0x4000, 1) | ? | — | 1293 | 1296 | 3 |
| bVar8 | (register, 0x4000, 1) | ? | — | 1472 | 1475 | 3 |
| bVar8 | (register, 0x4000, 1) | ? | — | 1497 | 1500 | 3 |
| bVar8 | (register, 0x4000, 1) | ? | — | 1522 | 1525 | 3 |
| bVar8 | (register, 0x4000, 1) | ? | — | 522 | 525 | 3 |
| bVar8 | (register, 0x4000, 1) | ? | — | 543 | 546 | 3 |
| bVar8 | (register, 0x4000, 1) | ? | — | 1865 | 1868 | 3 |
| bVar8 | (register, 0x4000, 1) | ? | — | 1886 | 1889 | 3 |
| bVar8 | (register, 0x4000, 1) | ? | — | 1927 | 1930 | 3 |
| bVar8 | (register, 0x4000, 1) | ? | — | 1975 | 1978 | 3 |
| bVar8 | (register, 0x4000, 1) | ? | — | 2204 | 2207 | 3 |
| bVar8 | (register, 0x4008, 1) | ? | — | 1848 | 11127 | 9279 |
| bVar8 | (register, 0x4008, 1) | ? | — | 11124 | 11127 | 3 |
| bVar8 | (register, 0x4008, 1) | ? | — | 11125 | 11127 | 2 |
| bVar8 | (register, 0x4008, 1) | ? | — | 11127 | 11160 | 33 |
| bVar8 | (register, 0x4008, 1) | ? | — | 11158 | 11160 | 2 |
| bVar8 | (register, 0x4008, 1) | ? | — | 11159 | 11160 | 1 |
| pJVar9 | (register, 0x4000, 8) | ? | — | 5025 | 11485 | 6460 |
| pJVar9 | (register, 0x4000, 8) | ? | — | 2309 | 5025 | 2716 |
| pJVar9 | (register, 0x4000, 8) | ? | — | 2316 | 5025 | 2709 |
| is_arith | (register, 0x4010, 1) | ? | — | 1848 | 6946 | 5098 |
| is_arith | (register, 0x4010, 1) | ? | — | 6943 | 6946 | 3 |
| is_arith | (register, 0x4010, 1) | ? | — | 6944 | 6946 | 2 |
| is_arith | (register, 0x4010, 1) | ? | — | 6945 | 6946 | 1 |
| UVar10 | (unique, 0x1000041b, 2) | ? | — | 7177 | 11140 | 3963 |
| UVar10 | (register, 0x4040, 2) | ? | — | 883 | 11140 | 10257 |
| UVar10 | (register, 0x4040, 2) | ? | — | 1082 | 11140 | 10058 |
| iVar11 | (unique, 0x22f00, 4) | ? | — | 1342 | 7135 | 5793 |
| iVar11 | (unique, 0x23d00, 4) | ? | — | 1006 | 6996 | 5990 |
| iVar11 | (unique, 0x48f00, 4) | ? | — | 62 | 6931 | 6869 |
| iVar11 | (unique, 0x48f00, 4) | ? | — | 169 | 6931 | 6762 |
| iVar11 | (unique, 0x78c00, 4) | ? | — | 680 | 6996 | 6316 |
| iVar11 | (unique, 0x78c00, 4) | ? | — | 579 | 610 | 31 |
| iVar11 | (unique, 0x78c00, 4) | ? | — | 1916 | 7066 | 5150 |
| iVar11 | (unique, 0x79a00, 4) | ? | — | 2310 | 7066 | 4756 |
| iVar11 | (register, 0x4040, 4) | ? | — | 200 | 6931 | 6731 |
| iVar11 | (register, 0x4048, 4) | ? | — | 1342 | 7135 | 5793 |
| iVar11 | (register, 0x4048, 4) | ? | — | 7134 | 7135 | 1 |
| iVar11 | (register, 0x40a0, 4) | ? | — | 1022 | 6996 | 5974 |
| iVar11 | (register, 0x40a0, 4) | ? | — | 1006 | 6995 | 5989 |
| iVar11 | (register, 0x40a0, 4) | ? | — | 4961 | 7164 | 2203 |
| iVar11 | (register, 0x40a0, 4) | ? | — | 7163 | 7164 | 1 |
| iVar11 | (register, 0x40a0, 4) | ? | — | 7164 | 7166 | 2 |
| iVar11 | (register, 0x40a0, 4) | ? | — | 7164 | 7165 | 1 |
| iVar11 | (register, 0x40b0, 4) | ? | — | 2036 | 7066 | 5030 |
| iVar11 | (register, 0x40b0, 4) | ? | — | 2365 | 6936 | 4571 |
| pjVar12 | (register, 0x4040, 8) | ? | — | 5525 | 11311 | 5786 |
| pjVar12 | (register, 0x4040, 8) | ? | — | 1661 | 11259 | 9598 |
| pjVar12 | (register, 0x4040, 8) | ? | — | 1681 | 5525 | 3844 |
| uVar29 | (unique, 0x1000164c, 8) | ? | — | 6262 | 11835 | 5573 |
| uVar29 | (register, 0x40b8, 8) | ? | — | 6258 | 6262 | 4 |
| uVar29 | (register, 0x40b8, 8) | ? | — | 2387 | 6262 | 3875 |
| pbVar30 | (unique, 0x48400, 8) | ? | — | 808 | 6365 | 5557 |
| pbVar30 | (unique, 0x48400, 8) | ? | — | 1299 | 6268 | 4969 |
| pbVar30 | (unique, 0x48400, 8) | ? | — | 1503 | 6275 | 4772 |
| pbVar30 | (unique, 0x48400, 8) | ? | — | 1981 | 6336 | 4355 |
| pbVar30 | (unique, 0x48400, 8) | ? | — | 2210 | 6327 | 4117 |
| pbVar30 | (unique, 0x10001654, 8) | ? | — | 6329 | 11836 | 5507 |
| pbVar30 | (unique, 0x1000165c, 8) | ? | — | 6329 | 11837 | 5508 |
| pbVar30 | (unique, 0x10001664, 8) | ? | — | 6337 | 11838 | 5501 |
| pbVar30 | (unique, 0x1000166c, 8) | ? | — | 6337 | 11839 | 5502 |
| pbVar30 | (unique, 0x10001674, 8) | ? | — | 6365 | 11840 | 5475 |
| pbVar30 | (register, 0x40b8, 8) | ? | — | 1308 | 6268 | 4960 |
| pbVar30 | (register, 0x40b8, 8) | ? | — | 1282 | 6268 | 4986 |
| pbVar30 | (register, 0x40b8, 8) | ? | — | 1509 | 6275 | 4766 |
| pbVar30 | (register, 0x40b8, 8) | ? | — | 1484 | 6275 | 4791 |
| pbVar30 | (register, 0x40d0, 8) | ? | — | 1987 | 6336 | 4349 |
| pbVar30 | (register, 0x40d0, 8) | ? | — | 6336 | 6337 | 1 |
| pbVar30 | (register, 0x40d0, 8) | ? | — | 2223 | 6327 | 4104 |
| pbVar30 | (register, 0x40d0, 8) | ? | — | 6327 | 6329 | 2 |
| pbVar30 | (register, 0x40e0, 8) | ? | — | 814 | 6365 | 5551 |
| pjVar31 | (unique, 0x23700, 8) | ? | — | 6356 | 11521 | 5165 |
| pjVar31 | (register, 0x40e0, 8) | ? | — | 1390 | 11533 | 10143 |
| pjVar31 | (register, 0x40e0, 8) | ? | — | 6357 | 11521 | 5164 |
| pjVar31 | (register, 0x40e0, 8) | ? | — | 6356 | 6363 | 7 |
| pjVar31 | (register, 0x40e0, 8) | ? | — | 1311 | 6357 | 5046 |
| lVar21 | (unique, 0x23700, 8) | ? | — | 1051 | 6178 | 5127 |
| lVar21 | (unique, 0x23700, 8) | ? | — | 1431 | 6230 | 4799 |
| lVar21 | (unique, 0x23700, 8) | ? | — | 2000 | 6189 | 4189 |
| lVar21 | (unique, 0x23700, 8) | ? | — | 2236 | 6181 | 3945 |
| lVar21 | (unique, 0x1000163c, 8) | ? | — | 6188 | 11833 | 5645 |
| lVar21 | (unique, 0x10001644, 8) | ? | — | 6188 | 11834 | 5646 |
| lVar21 | (register, 0x40a8, 8) | ? | — | 874 | 11343 | 10469 |
| lVar21 | (register, 0x40a8, 8) | ? | — | 978 | 6178 | 5200 |
| lVar21 | (register, 0x40a8, 8) | ? | — | 904 | 6178 | 5274 |
| lVar21 | (register, 0x40a8, 8) | ? | — | 1995 | 6189 | 4194 |
| lVar21 | (register, 0x40a8, 8) | ? | — | 1960 | 6189 | 4229 |
| lVar21 | (register, 0x40a8, 8) | ? | — | 2236 | 11468 | 9232 |
| lVar21 | (register, 0x40a8, 8) | ? | — | 2188 | 6181 | 3993 |
| lVar21 | (register, 0x40b0, 8) | ? | — | 1431 | 11696 | 10265 |
| lVar21 | (register, 0x40b0, 8) | ? | — | 1258 | 6230 | 4972 |
| pJVar22 | (unique, 0x48400, 8) | ? | — | 396 | 6195 | 5799 |
| pJVar22 | (unique, 0x48400, 8) | ? | — | 470 | 6190 | 5720 |
| pJVar22 | (unique, 0x48400, 8) | ? | — | 656 | 6379 | 5723 |
| pJVar22 | (unique, 0x48400, 8) | ? | — | 1091 | 6240 | 5149 |
| pJVar22 | (unique, 0x48400, 8) | ? | — | 1112 | 6240 | 5128 |
| pJVar22 | (unique, 0x48400, 8) | ? | — | 549 | 6194 | 5645 |
| pJVar22 | (unique, 0x48400, 8) | ? | — | 1892 | 6341 | 4449 |
| pJVar22 | (register, 0x40a8, 8) | ? | — | 402 | 6195 | 5793 |
| pJVar22 | (register, 0x40a8, 8) | ? | — | 380 | 6195 | 5815 |
| pJVar22 | (register, 0x40a8, 8) | ? | — | 476 | 6190 | 5714 |
| pJVar22 | (register, 0x40a8, 8) | ? | — | 453 | 6190 | 5737 |
| pJVar22 | (register, 0x40a8, 8) | ? | — | 555 | 6194 | 5639 |
| pJVar22 | (register, 0x40a8, 8) | ? | — | 533 | 6194 | 5661 |
| pJVar22 | (register, 0x40b0, 8) | ? | — | 1118 | 6240 | 5122 |
| pJVar22 | (register, 0x40d0, 8) | ? | — | 1898 | 6341 | 4443 |
| pJVar22 | (register, 0x40d0, 8) | ? | — | 1876 | 6341 | 4465 |
| pJVar22 | (register, 0x40e0, 8) | ? | — | 662 | 6379 | 5717 |
| pJVar22 | (register, 0x40e0, 8) | ? | — | 640 | 6379 | 5739 |
| pJVar23 | (unique, 0x48400, 8) | ? | — | 447 | 6192 | 5745 |
| pJVar23 | (unique, 0x48400, 8) | ? | — | 1135 | 6239 | 5104 |
| pJVar23 | (register, 0x40a8, 8) | ? | — | 453 | 6192 | 5739 |
| pJVar23 | (register, 0x40a8, 8) | ? | — | 402 | 6192 | 5790 |
| pJVar23 | (register, 0x40b0, 8) | ? | — | 1141 | 6239 | 5098 |
| pJVar23 | (register, 0x40b0, 8) | ? | — | 1118 | 6239 | 5121 |
| pbVar24 | (unique, 0x23700, 8) | ? | — | 788 | 6370 | 5582 |
| pbVar24 | (unique, 0x23700, 8) | ? | — | 860 | 6372 | 5512 |
| pbVar24 | (unique, 0x23700, 8) | ? | — | 1249 | 6267 | 5018 |
| pbVar24 | (unique, 0x23700, 8) | ? | — | 1459 | 6267 | 4808 |
| pbVar24 | (unique, 0x48400, 8) | ? | — | 267 | 6196 | 5929 |
| pbVar24 | (unique, 0x48400, 8) | ? | — | 831 | 6360 | 5529 |
| pbVar24 | (unique, 0x48400, 8) | ? | — | 1075 | 6364 | 5289 |
| pbVar24 | (unique, 0x48400, 8) | ? | — | 697 | 6377 | 5680 |
| pbVar24 | (unique, 0x48400, 8) | ? | — | 1276 | 6276 | 5000 |
| pbVar24 | (unique, 0x48400, 8) | ? | — | 1478 | 6277 | 4799 |
| pbVar24 | (unique, 0x48400, 8) | ? | — | 1158 | 6235 | 5077 |
| pbVar24 | (unique, 0x48400, 8) | ? | — | 1528 | 6265 | 4737 |
| pbVar24 | (unique, 0x48400, 8) | ? | — | 1933 | 6339 | 4406 |
| pbVar24 | (register, 0x40a8, 8) | ? | — | 273 | 6196 | 5923 |
| pbVar24 | (register, 0x40a8, 8) | ? | — | 251 | 6196 | 5945 |
| pbVar24 | (register, 0x40b0, 8) | ? | — | 1167 | 6235 | 5068 |
| pbVar24 | (register, 0x40b0, 8) | ? | — | 1141 | 6235 | 5094 |
| pbVar24 | (register, 0x40b8, 8) | ? | — | 1484 | 6277 | 4793 |
| pbVar24 | (register, 0x40b8, 8) | ? | — | 1282 | 6276 | 4994 |
| pbVar24 | (register, 0x40b8, 8) | ? | — | 6267 | 6276 | 9 |
| pbVar24 | (register, 0x40b8, 8) | ? | — | 6266 | 6277 | 11 |
| pbVar24 | (register, 0x40b8, 8) | ? | — | 1534 | 6265 | 4731 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pjVar13 | (register, 0x4040, 8) | 0x66ef70 | PTRSUB@0x66ef7c, PTRSUB@0x66ef84, PTRSUB@0x66ef8c, PTRSUB@0x66ef94, PTRSUB@0x66ef9c, PT... |
| p_Var14 | (register, 0x4040, 8) | 0x66f224 | CALLIND@0x66f228 |
| local_7c | (unique, 0x10000f23, 1) | 0x66f6a0 | INDIRECT@0x66f6ac, MULTIEQUAL@0x66f6bc |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66ec48 | INDIRECT@0x66ec64, MULTIEQUAL@0x66ec68 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66ec68 | MULTIEQUAL@0x66f138 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66ec90 | MULTIEQUAL@0x66f970, MULTIEQUAL@0x66f138 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66ece8 | MULTIEQUAL@0x66f138 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66edbc | INDIRECT@0x66edd4, MULTIEQUAL@0x66ede4 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66ede4 | MULTIEQUAL@0x66ee00, MULTIEQUAL@0x66eff8 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66ee00 | INDIRECT@0x66ee0c, MULTIEQUAL@0x66ee1c |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66ee1c | INDIRECT@0x66ee58 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66ee88 | INDIRECT@0x66ee98, MULTIEQUAL@0x66eea4 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66eea4 | MULTIEQUAL@0x66eeb0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66eeb0 | INDIRECT@0x66ef10, MULTIEQUAL@0x66ef20, INDIRECT@0x66eec0, MULTIEQUAL@0x66eed0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66eed0 | INDIRECT@0x66eee4, MULTIEQUAL@0x66eef4 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66eef4 | MULTIEQUAL@0x66ef24 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66ef20 | MULTIEQUAL@0x66ef24 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66ef24 | MULTIEQUAL@0x66eeb0, MULTIEQUAL@0x66ef70, MULTIEQUAL@0x66efd8 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66ef70 | INDIRECT@0x66efcc |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66efd8 | MULTIEQUAL@0x66ee00, MULTIEQUAL@0x66eff8 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66eff8 | INDIRECT@0x66f014, MULTIEQUAL@0x66f018 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66f018 | MULTIEQUAL@0x66f138 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66f04c | INDIRECT@0x66f064, MULTIEQUAL@0x66f074 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66f074 | INDIRECT@0x66f0a4, MULTIEQUAL@0x66f0a8 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66f0a8 | INDIRECT@0x66f0b4, MULTIEQUAL@0x66f0c4 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66f0c4 | INDIRECT@0x66f0d8, MULTIEQUAL@0x66f0e8 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66f0e8 | INDIRECT@0x66f11c |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66f138 | MULTIEQUAL@0x66f144 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66f144 | INDIRECT@0x66f178, MULTIEQUAL@0x66f188, INDIRECT@0x66f154 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66f188 | INDIRECT@0x66f1a0, MULTIEQUAL@0x66f1b0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66f1b0 | INDIRECT@0x66f1ec, MULTIEQUAL@0x66f1f0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66f1f0 | MULTIEQUAL@0x66f1f8 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66f1f8 | MULTIEQUAL@0x66f1fc |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66f1fc | INDIRECT@0x66f228, INDIRECT@0x66f03c, MULTIEQUAL@0x66f04c, INDIRECT@0x66edac, MULTIEQUA... |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66f2bc | INDIRECT@0x66f2d4, MULTIEQUAL@0x66f2e4 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66f2e4 | INDIRECT@0x66f328 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66f390 | INDIRECT@0x66f3a8, MULTIEQUAL@0x66f3b8 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66f3b8 | MULTIEQUAL@0x66f3d4, MULTIEQUAL@0x66ec48 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66f3d4 | INDIRECT@0x66f3e0, MULTIEQUAL@0x66f3f0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66f3f0 | INDIRECT@0x66f418 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66f42c | INDIRECT@0x66f438, MULTIEQUAL@0x66f448 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66f448 | MULTIEQUAL@0x66f42c, INDIRECT@0x66f4c8 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66f558 | MULTIEQUAL@0x66f570, MULTIEQUAL@0x66f5a8 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66f570 | INDIRECT@0x66f57c, MULTIEQUAL@0x66f590 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66f590 | INDIRECT@0x66f598 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66f5a8 | INDIRECT@0x66f5f0, MULTIEQUAL@0x66f5f4 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66f5f4 | INDIRECT@0x66f604, MULTIEQUAL@0x66f60c |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66f60c | PIECE@0x66f61c, INDIRECT@0x66f62c |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66f6bc | INDIRECT@0x66f6d0, MULTIEQUAL@0x66f6e0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66f6e0 | INDIRECT@0x66f6f4, MULTIEQUAL@0x66f704 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66f704 | INDIRECT@0x66f72c |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66f770 | MULTIEQUAL@0x66f78c, MULTIEQUAL@0x66f884 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66f78c | INDIRECT@0x66f798, MULTIEQUAL@0x66f7a8 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66f7a8 | INDIRECT@0x66f7bc, MULTIEQUAL@0x66f7cc |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66f7cc | INDIRECT@0x66f820, MULTIEQUAL@0x66f824 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66f824 | INDIRECT@0x66f868 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66f884 | INDIRECT@0x66f890, MULTIEQUAL@0x66f8a0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66f8a0 | INDIRECT@0x66f8b8, MULTIEQUAL@0x66f8c8 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66f8c8 | INDIRECT@0x66f8e0, MULTIEQUAL@0x66f8f0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66f8f0 | INDIRECT@0x66f94c |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66f970 | MULTIEQUAL@0x66f974 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x66f974 | INDIRECT@0x66f9b0 |
| sVar15 | (register, 0x4040, 8) | 0x66f1b0 | INT_SUB@0x66f1b8 |
| sVar15 | (register, 0x4040, 8) | 0x66f188 | INT_SUB@0x66f18c |
| sVar15 | (register, 0x4040, 8) | 0x66f0e8 | INT_SUB@0x66f10c |
| sVar15 | (register, 0x4040, 8) | 0x66f074 | INT_SUB@0x66f07c |
| sVar15 | (register, 0x4040, 8) | 0x66f04c | INT_SUB@0x66f050 |
| sVar15 | (register, 0x4040, 8) | 0x66ede4 | INT_SUB@0x66edec |
| sVar15 | (register, 0x4040, 8) | 0x66edbc | INT_SUB@0x66edc0 |
| sVar15 | (register, 0x4040, 8) | 0x66f8f0 | INT_SUB@0x66f91c |
| sVar15 | (register, 0x4040, 8) | 0x66f8c8 | INT_SUB@0x66f8cc |
| sVar15 | (register, 0x4040, 8) | 0x66f8a0 | INT_SUB@0x66f8a4 |
| sVar15 | (register, 0x4040, 8) | 0x66f7a8 | INT_SUB@0x66f7ac |
| sVar15 | (register, 0x4040, 8) | 0x66f78c | MULTIEQUAL@0x66f7a8 |
| sVar15 | (register, 0x4040, 8) | 0x66f884 | MULTIEQUAL@0x66f8a0 |
| sVar15 | (register, 0x4040, 8) | 0x66f6e0 | INT_SUB@0x66f6e4 |
| sVar15 | (register, 0x4040, 8) | 0x66f2e4 | INT_SUB@0x66f304 |
| sVar15 | (register, 0x4040, 8) | 0x66f2bc | INT_SUB@0x66f2c0 |
| sVar15 | (register, 0x4040, 8) | 0x66f3b8 | INT_SUB@0x66f3c0 |
| sVar15 | (register, 0x4040, 8) | 0x66f390 | INT_SUB@0x66f394 |
| sVar15 | (register, 0x40a0, 8) | 0x66f6bc | INT_SUB@0x66f6c0 |
| sVar15 | (register, 0x40b8, 8) | 0x66f0c4 | INT_SUB@0x66f0c8 |
| sVar15 | (register, 0x40c0, 8) | 0x66ee1c | INT_SUB@0x66eeac |
| sVar15 | (register, 0x40c0, 8) | 0x66eff8 | STORE@0x66f018 |
| sVar15 | (register, 0x40c0, 8) | 0x66ee00 | INT_EQUAL@0x66ee00, MULTIEQUAL@0x66ee1c |
| sVar15 | (register, 0x40c0, 8) | 0x66eed0 | INT_SUB@0x66eed4 |
| sVar15 | (register, 0x40c0, 8) | 0x66ef24 | INT_SUB@0x66ef34 |
| sVar15 | (register, 0x40c0, 8) | 0x66eef4 | MULTIEQUAL@0x66ef24 |
| sVar15 | (register, 0x40c0, 8) | 0x66ef20 | MULTIEQUAL@0x66ef24 |
| sVar15 | (register, 0x40c0, 8) | 0x66eeb0 | INT_EQUAL@0x66ef04, MULTIEQUAL@0x66ef20, INT_EQUAL@0x66eeb4, MULTIEQUAL@0x66eed0 |
| sVar15 | (register, 0x40c0, 8) | 0x66f704 | INT_SUB@0x66f770 |
| sVar15 | (register, 0x40d0, 8) | 0x66f7cc | INT_SUB@0x66f870 |
| sVar15 | (register, 0x40e0, 8) | 0x66f3f0 | INT_SUB@0x66f424 |
| sVar15 | (register, 0x40e0, 8) | 0x66f448 | INT_SUB@0x66f44c |
| sVar15 | (register, 0x40e0, 8) | 0x66f42c | INT_EQUAL@0x66f42c, MULTIEQUAL@0x66f448 |
| sVar15 | (register, 0x40e0, 8) | 0x66ec48 | STORE@0x66ec68 |
| sVar15 | (register, 0x40e0, 8) | 0x66f3d4 | INT_EQUAL@0x66f3d4, MULTIEQUAL@0x66f3f0 |
| sVar15 | (register, 0x40e0, 8) | 0x66f590 | INT_SUB@0x66f594 |
| sVar15 | (register, 0x40e0, 8) | 0x66f570 | INT_EQUAL@0x66f570, MULTIEQUAL@0x66f590 |
| sVar15 | (register, 0x40e0, 8) | 0x66f5a8 | MULTIEQUAL@0x66f3d4, MULTIEQUAL@0x66ec48 |
| iVar16 | (unique, 0x3b200, 4) | 0x66efe8 | INT_ADD@0x66efec |
| iVar16 | (register, 0x40c0, 4) | 0x66f42c | INT_ADD@0x66f458 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x66ec48 | INDIRECT@0x66ec64, MULTIEQUAL@0x66ec68 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x66ec68 | MULTIEQUAL@0x66f138 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x66ec90 | MULTIEQUAL@0x66f138 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x66ece8 | MULTIEQUAL@0x66f138 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x66edbc | INDIRECT@0x66edd4, MULTIEQUAL@0x66ede4 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x66ede4 | MULTIEQUAL@0x66ee00, MULTIEQUAL@0x66eff8 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x66ee00 | INDIRECT@0x66ee0c, MULTIEQUAL@0x66ee1c |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x66ee1c | INDIRECT@0x66ee58 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x66ee88 | INDIRECT@0x66ee98, MULTIEQUAL@0x66eea4 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x66eea4 | MULTIEQUAL@0x66eeb0 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x66eeb0 | INDIRECT@0x66ef10, MULTIEQUAL@0x66ef20, INDIRECT@0x66eec0, MULTIEQUAL@0x66eed0 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x66eed0 | INDIRECT@0x66eee4, MULTIEQUAL@0x66eef4 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x66eef4 | MULTIEQUAL@0x66ef24 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x66ef20 | MULTIEQUAL@0x66ef24 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x66ef24 | MULTIEQUAL@0x66eeb0, MULTIEQUAL@0x66ef70, MULTIEQUAL@0x66efd8 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x66ef70 | INDIRECT@0x66efcc |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x66efd8 | MULTIEQUAL@0x66ee00, MULTIEQUAL@0x66eff8 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x66eff8 | INDIRECT@0x66f014, MULTIEQUAL@0x66f018 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x66f018 | MULTIEQUAL@0x66f138 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x66f04c | INDIRECT@0x66f064, MULTIEQUAL@0x66f074 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x66f074 | INDIRECT@0x66f0a4, MULTIEQUAL@0x66f0a8 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x66f0a8 | INDIRECT@0x66f0b4, MULTIEQUAL@0x66f0c4 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x66f0c4 | INDIRECT@0x66f0d8, MULTIEQUAL@0x66f0e8 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x66f0e8 | INDIRECT@0x66f11c |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x66f138 | MULTIEQUAL@0x66f144 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x66f144 | INDIRECT@0x66f178, MULTIEQUAL@0x66f188, INDIRECT@0x66f154 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x66f188 | INDIRECT@0x66f1a0, MULTIEQUAL@0x66f1b0 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x66f1b0 | INDIRECT@0x66f1ec, MULTIEQUAL@0x66f1f0 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x66f1f0 | MULTIEQUAL@0x66f1f8 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x66f1f8 | MULTIEQUAL@0x66f1fc |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x66f1fc | INDIRECT@0x66f228, INDIRECT@0x66f03c, MULTIEQUAL@0x66f04c, INDIRECT@0x66edac, MULTIEQUA... |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x66f2bc | INDIRECT@0x66f2d4, MULTIEQUAL@0x66f2e4 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x66f2e4 | INDIRECT@0x66f328 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x66f390 | INDIRECT@0x66f3a8, MULTIEQUAL@0x66f3b8 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x66f3b8 | MULTIEQUAL@0x66f3d4, MULTIEQUAL@0x66ec48 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x66f3d4 | INDIRECT@0x66f3e0, MULTIEQUAL@0x66f3f0 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x66f3f0 | INDIRECT@0x66f418 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x66f42c | INDIRECT@0x66f438, MULTIEQUAL@0x66f448 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x66f448 | MULTIEQUAL@0x66f42c, INDIRECT@0x66f4c8 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x66f558 | MULTIEQUAL@0x66f570, MULTIEQUAL@0x66f5a8 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x66f570 | INDIRECT@0x66f57c, MULTIEQUAL@0x66f590 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x66f590 | INDIRECT@0x66f598 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x66f5a8 | INDIRECT@0x66f5f0, MULTIEQUAL@0x66f5f4 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x66f5f4 | INDIRECT@0x66f604, MULTIEQUAL@0x66f60c |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x66f60c | STORE@0x66f618, INDIRECT@0x66f62c |
| pJVar18 | (register, 0x40a0, 8) | 0x66eea4 | PTRSUB@0x66ef40, PTRSUB@0x66ef5c |
| pUVar19 | (register, 0x40a0, 8) | 0x66ef70 | PTRADD@0x66ef70, PTRADD@0x66ef80, PTRADD@0x66ef88, PTRADD@0x66ef90, LOAD@0x66ef98, PTRA... |
| bVar7 | (unique, 0x1000037e, 1) | 0x66f884 | CBRANCH@0x66f884 |
| bVar7 | (register, 0x4048, 1) | 0x66f78c | CBRANCH@0x66f78c |
| bVar8 | (register, 0x4000, 1) | 0x66ec90 | INT_EQUAL@0x66ec94 |
| bVar8 | (register, 0x4008, 1) | 0x66ec8c | CALL@0x66ec8c |
| bVar8 | (register, 0x4008, 1) | 0x66f364 | MULTIEQUAL@0x66ec8c |
| pJVar9 | (register, 0x4000, 8) | 0x66f60c | PTRSUB@0x66f618, PTRSUB@0x66f620, PTRSUB@0x66f620 |
| is_arith | (register, 0x4010, 1) | 0x66ec8c | CALL@0x66ec8c |
| UVar10 | (register, 0x4040, 2) | 0x66ef24 | STORE@0x66ef40 |
| iVar11 | (register, 0x4040, 4) | 0x66f1fc | BRANCHIND@0x66f210, INT_SEXT@0x66f218 |
| iVar11 | (register, 0x4048, 4) | 0x66f7e4 | INT_ADD@0x66f7f0 |
| iVar11 | (register, 0x40a0, 4) | 0x66eff8 | INT_NOTEQUAL@0x66eff8 |
| iVar11 | (register, 0x40a0, 4) | 0x66ee00 | INT_ADD@0x66efec |
| iVar11 | (register, 0x40a0, 4) | 0x66f974 | COPY@0x66f9ac |
| iVar11 | (register, 0x40b0, 4) | 0x66f3d4 | INT_ADD@0x66f480 |
| iVar11 | (register, 0x40b0, 4) | 0x66ec48 | INT_NOTEQUAL@0x66ec48 |
| pjVar12 | (register, 0x4040, 8) | 0x66ece8 | PTRSUB@0x66ed90 |
| uVar29 | (register, 0x40b8, 8) | 0x66f5c4 | SUBPIECE@0x66f5c8 |
| pbVar30 | (register, 0x40b8, 8) | 0x66f7cc | LOAD@0x66f7d0, PTRADD@0x66f87c |
| pbVar30 | (register, 0x40b8, 8) | 0x66f8c8 | PTRADD@0x66f8c8, LOAD@0x66f8c8 |
| pbVar30 | (register, 0x40d0, 8) | 0x66f448 | PTRADD@0x66f448, LOAD@0x66f448 |
| pbVar30 | (register, 0x40d0, 8) | 0x66f42c | MULTIEQUAL@0x66f448 |
| pbVar30 | (register, 0x40d0, 8) | 0x66f590 | PTRADD@0x66f590, LOAD@0x66f590 |
| pbVar30 | (register, 0x40d0, 8) | 0x66f570 | MULTIEQUAL@0x66f590 |
| pbVar30 | (register, 0x40e0, 8) | 0x66eed0 | PTRADD@0x66eed0, LOAD@0x66eed0 |
| pjVar31 | (register, 0x40e0, 8) | 0x66f824 | STORE@0x66f828, PTRSUB@0x66f834, PTRSUB@0x66f834, PTRSUB@0x66f848, PTRSUB@0x66f850 |
| pjVar31 | (register, 0x40e0, 8) | 0x66f7e4 | PTRSUB@0x66f7e4, PTRADD@0x66f7f8, MULTIEQUAL@0x66f824 |
| pjVar31 | (register, 0x40e0, 8) | 0x66f800 | MULTIEQUAL@0x66f824 |
| lVar21 | (register, 0x40a8, 8) | 0x66eeb0 | PTRADD@0x66ef38, INT_ADD@0x66ef3c, INT_SLESS@0x66ef44 |
| lVar21 | (register, 0x40a8, 8) | 0x66ef70 | INT_SLESS@0x66efd4, INT_ADD@0x66ef68 |
| lVar21 | (register, 0x40a8, 8) | 0x66f42c | INT_ADD@0x66f450, INT_ADD@0x66f454 |
| lVar21 | (register, 0x40a8, 8) | 0x66f570 | PTRADD@0x66f598, INT_ADD@0x66f59c |
| lVar21 | (register, 0x40b0, 8) | 0x66f78c | PTRADD@0x66f828, INT_ADD@0x66f86c |
| pJVar22 | (register, 0x40a8, 8) | 0x66f074 | PTRADD@0x66f074, LOAD@0x66f074 |
| pJVar22 | (register, 0x40a8, 8) | 0x66f0e8 | PTRADD@0x66f0e8, LOAD@0x66f0e8 |
| pJVar22 | (register, 0x40a8, 8) | 0x66f2e4 | PTRADD@0x66f2e4, LOAD@0x66f2e4 |
| pJVar22 | (register, 0x40b0, 8) | 0x66f6bc | PTRADD@0x66f6bc, LOAD@0x66f6bc |
| pJVar22 | (register, 0x40d0, 8) | 0x66f3b8 | PTRADD@0x66f3b8, LOAD@0x66f3b8 |
| pJVar22 | (register, 0x40e0, 8) | 0x66ede4 | PTRADD@0x66ede4, LOAD@0x66ede4 |
| pJVar23 | (register, 0x40a8, 8) | 0x66f0c4 | PTRADD@0x66f0c4, LOAD@0x66f0c4 |
| pJVar23 | (register, 0x40b0, 8) | 0x66f6e0 | PTRADD@0x66f6e0, LOAD@0x66f6e0 |
| pbVar24 | (register, 0x40a8, 8) | 0x66f1b0 | PTRADD@0x66f1b0, LOAD@0x66f1b0 |
| pbVar24 | (register, 0x40b0, 8) | 0x66f704 | LOAD@0x66f70c, PTRADD@0x66f774 |
| pbVar24 | (register, 0x40b8, 8) | 0x66f8a0 | PTRADD@0x66f8a0, LOAD@0x66f8a0 |
| pbVar24 | (register, 0x40b8, 8) | 0x66f7a8 | PTRADD@0x66f7a8, LOAD@0x66f7a8 |
| pbVar24 | (register, 0x40b8, 8) | 0x66f78c | MULTIEQUAL@0x66f7a8 |
| pbVar24 | (register, 0x40b8, 8) | 0x66f884 | MULTIEQUAL@0x66f8a0 |
| pbVar24 | (register, 0x40b8, 8) | 0x66f8f0 | PTRADD@0x66f8f0, LOAD@0x66f8f0 |
| pbVar24 | (register, 0x40d0, 8) | 0x66f3f0 | PTRADD@0x66f3f0, LOAD@0x66f3f0 |
| pbVar24 | (register, 0x40d0, 8) | 0x66ec48 | STORE@0x66ec68 |
| pbVar24 | (register, 0x40d0, 8) | 0x66f3d4 | MULTIEQUAL@0x66f3f0 |
| pbVar24 | (register, 0x40d0, 8) | 0x66f5a8 | MULTIEQUAL@0x66f3d4, MULTIEQUAL@0x66ec48 |
| pbVar24 | (register, 0x40e0, 8) | 0x66ee1c | LOAD@0x66ee28, PTRADD@0x66eea8 |
| pbVar24 | (register, 0x40e0, 8) | 0x66eff8 | STORE@0x66f018 |
| pbVar24 | (register, 0x40e0, 8) | 0x66ee00 | MULTIEQUAL@0x66ee1c |
| pbVar24 | (register, 0x40e0, 8) | 0x66ef24 | PTRADD@0x66ef30 |
| pbVar24 | (register, 0x40e0, 8) | 0x66eef4 | LOAD@0x66eef4, MULTIEQUAL@0x66ef24 |
| pbVar24 | (register, 0x40e0, 8) | 0x66ef20 | LOAD@0x66ef20, MULTIEQUAL@0x66ef24 |
| pbVar24 | (register, 0x40e0, 8) | 0x66eeb0 | MULTIEQUAL@0x66ef20, COPY@0x66eeb4 |
| ppJVar25 | (register, 0x40a8, 8) | 0x66f5c4 | LOAD@0x66f5f4, STORE@0x66f608, LOAD@0x66f624 |
| bStack_7b | (stack, 0xffffffffffffff85, 1) | 0x66ec48 | INDIRECT@0x66ec64, MULTIEQUAL@0x66ec68 |
| bStack_7b | (stack, 0xffffffffffffff85, 1) | 0x66ec68 | MULTIEQUAL@0x66f138 |
| bStack_7b | (stack, 0xffffffffffffff85, 1) | 0x66ec90 | MULTIEQUAL@0x66f138 |
| bStack_7b | (stack, 0xffffffffffffff85, 1) | 0x66ece8 | MULTIEQUAL@0x66f138 |
| bStack_7b | (stack, 0xffffffffffffff85, 1) | 0x66edbc | INDIRECT@0x66edd4, MULTIEQUAL@0x66ede4 |
| bStack_7b | (stack, 0xffffffffffffff85, 1) | 0x66ede4 | MULTIEQUAL@0x66ee00, MULTIEQUAL@0x66eff8 |
| bStack_7b | (stack, 0xffffffffffffff85, 1) | 0x66ee00 | INDIRECT@0x66ee0c, MULTIEQUAL@0x66ee1c |
| bStack_7b | (stack, 0xffffffffffffff85, 1) | 0x66ee1c | INDIRECT@0x66ee58 |
| bStack_7b | (stack, 0xffffffffffffff85, 1) | 0x66ee88 | INDIRECT@0x66ee98, MULTIEQUAL@0x66eea4 |
| bStack_7b | (stack, 0xffffffffffffff85, 1) | 0x66eea4 | MULTIEQUAL@0x66eeb0 |
| bStack_7b | (stack, 0xffffffffffffff85, 1) | 0x66eeb0 | INDIRECT@0x66ef10, MULTIEQUAL@0x66ef20, INDIRECT@0x66eec0, MULTIEQUAL@0x66eed0 |
| bStack_7b | (stack, 0xffffffffffffff85, 1) | 0x66eed0 | INDIRECT@0x66eee4, MULTIEQUAL@0x66eef4 |
| bStack_7b | (stack, 0xffffffffffffff85, 1) | 0x66eef4 | MULTIEQUAL@0x66ef24 |
| bStack_7b | (stack, 0xffffffffffffff85, 1) | 0x66ef20 | MULTIEQUAL@0x66ef24 |
| bStack_7b | (stack, 0xffffffffffffff85, 1) | 0x66ef24 | MULTIEQUAL@0x66eeb0, MULTIEQUAL@0x66ef70, MULTIEQUAL@0x66efd8 |
| bStack_7b | (stack, 0xffffffffffffff85, 1) | 0x66ef70 | INDIRECT@0x66efcc |
| bStack_7b | (stack, 0xffffffffffffff85, 1) | 0x66efd8 | MULTIEQUAL@0x66ee00, MULTIEQUAL@0x66eff8 |
| bStack_7b | (stack, 0xffffffffffffff85, 1) | 0x66eff8 | INDIRECT@0x66f014, MULTIEQUAL@0x66f018 |
| bStack_7b | (stack, 0xffffffffffffff85, 1) | 0x66f018 | MULTIEQUAL@0x66f138 |
| bStack_7b | (stack, 0xffffffffffffff85, 1) | 0x66f04c | INDIRECT@0x66f064, MULTIEQUAL@0x66f074 |
| bStack_7b | (stack, 0xffffffffffffff85, 1) | 0x66f074 | INDIRECT@0x66f0a4, MULTIEQUAL@0x66f0a8 |
| bStack_7b | (stack, 0xffffffffffffff85, 1) | 0x66f0a8 | INDIRECT@0x66f0b4, MULTIEQUAL@0x66f0c4 |
| bStack_7b | (stack, 0xffffffffffffff85, 1) | 0x66f0c4 | INDIRECT@0x66f0d8, MULTIEQUAL@0x66f0e8 |
| bStack_7b | (stack, 0xffffffffffffff85, 1) | 0x66f0e8 | INDIRECT@0x66f11c |
| bStack_7b | (stack, 0xffffffffffffff85, 1) | 0x66f138 | MULTIEQUAL@0x66f144 |
| bStack_7b | (stack, 0xffffffffffffff85, 1) | 0x66f144 | INDIRECT@0x66f178, MULTIEQUAL@0x66f188, INDIRECT@0x66f154 |
| bStack_7b | (stack, 0xffffffffffffff85, 1) | 0x66f188 | INDIRECT@0x66f1a0, MULTIEQUAL@0x66f1b0 |
| bStack_7b | (stack, 0xffffffffffffff85, 1) | 0x66f1b0 | INDIRECT@0x66f1ec, MULTIEQUAL@0x66f1f0 |
| bStack_7b | (stack, 0xffffffffffffff85, 1) | 0x66f1f0 | MULTIEQUAL@0x66f1f8 |
| bStack_7b | (stack, 0xffffffffffffff85, 1) | 0x66f1f8 | MULTIEQUAL@0x66f1fc |
| bStack_7b | (stack, 0xffffffffffffff85, 1) | 0x66f1fc | INDIRECT@0x66f228, INDIRECT@0x66f03c, MULTIEQUAL@0x66f04c, INDIRECT@0x66edac, MULTIEQUA... |
| bStack_7b | (stack, 0xffffffffffffff85, 1) | 0x66f2bc | INDIRECT@0x66f2d4, MULTIEQUAL@0x66f2e4 |
| bStack_7b | (stack, 0xffffffffffffff85, 1) | 0x66f2e4 | INDIRECT@0x66f328 |
| bStack_7b | (stack, 0xffffffffffffff85, 1) | 0x66f390 | INDIRECT@0x66f3a8, MULTIEQUAL@0x66f3b8 |
| bStack_7b | (stack, 0xffffffffffffff85, 1) | 0x66f3b8 | MULTIEQUAL@0x66f3d4, MULTIEQUAL@0x66ec48 |
| bStack_7b | (stack, 0xffffffffffffff85, 1) | 0x66f3d4 | INDIRECT@0x66f3e0, MULTIEQUAL@0x66f3f0 |
| bStack_7b | (stack, 0xffffffffffffff85, 1) | 0x66f3f0 | INDIRECT@0x66f418 |
| bStack_7b | (stack, 0xffffffffffffff85, 1) | 0x66f42c | INDIRECT@0x66f438, MULTIEQUAL@0x66f448 |
| bStack_7b | (stack, 0xffffffffffffff85, 1) | 0x66f448 | MULTIEQUAL@0x66f42c, INT_ZEXT@0x66f478, INDIRECT@0x66f4c8 |
| bStack_7b | (stack, 0xffffffffffffff85, 1) | 0x66f558 | MULTIEQUAL@0x66f570, MULTIEQUAL@0x66f5a8 |
| bStack_7b | (stack, 0xffffffffffffff85, 1) | 0x66f570 | INDIRECT@0x66f57c, MULTIEQUAL@0x66f590 |
| bStack_7b | (stack, 0xffffffffffffff85, 1) | 0x66f590 | INDIRECT@0x66f598 |
| bStack_7b | (stack, 0xffffffffffffff85, 1) | 0x66f5a8 | INDIRECT@0x66f5f0, MULTIEQUAL@0x66f5f4 |
| bStack_7b | (stack, 0xffffffffffffff85, 1) | 0x66f5f4 | INDIRECT@0x66f604, MULTIEQUAL@0x66f60c |
| bStack_7b | (stack, 0xffffffffffffff85, 1) | 0x66f60c | PIECE@0x66f61c, INDIRECT@0x66f62c |
| bStack_7a | (stack, 0xffffffffffffff86, 1) | 0x66ec48 | INDIRECT@0x66ec64, MULTIEQUAL@0x66ec68 |
| bStack_7a | (stack, 0xffffffffffffff86, 1) | 0x66ec68 | MULTIEQUAL@0x66f138 |
| bStack_7a | (stack, 0xffffffffffffff86, 1) | 0x66ec90 | MULTIEQUAL@0x66f138 |
| bStack_7a | (stack, 0xffffffffffffff86, 1) | 0x66ece8 | MULTIEQUAL@0x66f138 |
| bStack_7a | (stack, 0xffffffffffffff86, 1) | 0x66edbc | INDIRECT@0x66edd4, MULTIEQUAL@0x66ede4 |
| bStack_7a | (stack, 0xffffffffffffff86, 1) | 0x66ede4 | MULTIEQUAL@0x66ee00, MULTIEQUAL@0x66eff8 |
| bStack_7a | (stack, 0xffffffffffffff86, 1) | 0x66ee00 | INDIRECT@0x66ee0c, MULTIEQUAL@0x66ee1c |
| bStack_7a | (stack, 0xffffffffffffff86, 1) | 0x66ee1c | INDIRECT@0x66ee58 |
| bStack_7a | (stack, 0xffffffffffffff86, 1) | 0x66ee88 | INDIRECT@0x66ee98, MULTIEQUAL@0x66eea4 |
| bStack_7a | (stack, 0xffffffffffffff86, 1) | 0x66eea4 | MULTIEQUAL@0x66eeb0 |
| bStack_7a | (stack, 0xffffffffffffff86, 1) | 0x66eeb0 | INDIRECT@0x66ef10, MULTIEQUAL@0x66ef20, INDIRECT@0x66eec0, MULTIEQUAL@0x66eed0 |
| bStack_7a | (stack, 0xffffffffffffff86, 1) | 0x66eed0 | INDIRECT@0x66eee4, MULTIEQUAL@0x66eef4 |
| bStack_7a | (stack, 0xffffffffffffff86, 1) | 0x66eef4 | MULTIEQUAL@0x66ef24 |
| bStack_7a | (stack, 0xffffffffffffff86, 1) | 0x66ef20 | MULTIEQUAL@0x66ef24 |
| bStack_7a | (stack, 0xffffffffffffff86, 1) | 0x66ef24 | MULTIEQUAL@0x66eeb0, MULTIEQUAL@0x66ef70, MULTIEQUAL@0x66efd8 |
| bStack_7a | (stack, 0xffffffffffffff86, 1) | 0x66ef70 | INDIRECT@0x66efcc |
| bStack_7a | (stack, 0xffffffffffffff86, 1) | 0x66efd8 | MULTIEQUAL@0x66ee00, MULTIEQUAL@0x66eff8 |
| bStack_7a | (stack, 0xffffffffffffff86, 1) | 0x66eff8 | INDIRECT@0x66f014, MULTIEQUAL@0x66f018 |
| bStack_7a | (stack, 0xffffffffffffff86, 1) | 0x66f018 | MULTIEQUAL@0x66f138 |
| bStack_7a | (stack, 0xffffffffffffff86, 1) | 0x66f04c | INDIRECT@0x66f064, MULTIEQUAL@0x66f074 |
| bStack_7a | (stack, 0xffffffffffffff86, 1) | 0x66f074 | INDIRECT@0x66f0a4, MULTIEQUAL@0x66f0a8 |
| bStack_7a | (stack, 0xffffffffffffff86, 1) | 0x66f0a8 | INDIRECT@0x66f0b4, MULTIEQUAL@0x66f0c4 |
| bStack_7a | (stack, 0xffffffffffffff86, 1) | 0x66f0c4 | INDIRECT@0x66f0d8, MULTIEQUAL@0x66f0e8 |
| bStack_7a | (stack, 0xffffffffffffff86, 1) | 0x66f0e8 | INDIRECT@0x66f11c |
| bStack_7a | (stack, 0xffffffffffffff86, 1) | 0x66f138 | MULTIEQUAL@0x66f144 |
| bStack_7a | (stack, 0xffffffffffffff86, 1) | 0x66f144 | INDIRECT@0x66f178, MULTIEQUAL@0x66f188, INDIRECT@0x66f154 |
| bStack_7a | (stack, 0xffffffffffffff86, 1) | 0x66f188 | INDIRECT@0x66f1a0, MULTIEQUAL@0x66f1b0 |
| bStack_7a | (stack, 0xffffffffffffff86, 1) | 0x66f1b0 | INDIRECT@0x66f1ec, MULTIEQUAL@0x66f1f0 |
| bStack_7a | (stack, 0xffffffffffffff86, 1) | 0x66f1f0 | MULTIEQUAL@0x66f1f8 |
| bStack_7a | (stack, 0xffffffffffffff86, 1) | 0x66f1f8 | MULTIEQUAL@0x66f1fc |
| bStack_7a | (stack, 0xffffffffffffff86, 1) | 0x66f1fc | INDIRECT@0x66f228, INDIRECT@0x66f03c, MULTIEQUAL@0x66f04c, INDIRECT@0x66edac, MULTIEQUA... |
| bStack_7a | (stack, 0xffffffffffffff86, 1) | 0x66f2bc | INDIRECT@0x66f2d4, MULTIEQUAL@0x66f2e4 |
| bStack_7a | (stack, 0xffffffffffffff86, 1) | 0x66f2e4 | INDIRECT@0x66f328 |
| bStack_7a | (stack, 0xffffffffffffff86, 1) | 0x66f390 | INDIRECT@0x66f3a8, MULTIEQUAL@0x66f3b8 |
| bStack_7a | (stack, 0xffffffffffffff86, 1) | 0x66f3b8 | MULTIEQUAL@0x66f3d4, MULTIEQUAL@0x66ec48 |
| bStack_7a | (stack, 0xffffffffffffff86, 1) | 0x66f3d4 | INDIRECT@0x66f3e0, MULTIEQUAL@0x66f3f0 |
| bStack_7a | (stack, 0xffffffffffffff86, 1) | 0x66f3f0 | INDIRECT@0x66f418 |
| bStack_7a | (stack, 0xffffffffffffff86, 1) | 0x66f42c | INDIRECT@0x66f438, MULTIEQUAL@0x66f448 |
| bStack_7a | (stack, 0xffffffffffffff86, 1) | 0x66f448 | MULTIEQUAL@0x66f42c, INT_ZEXT@0x66f484, INDIRECT@0x66f4c8 |
| bStack_7a | (stack, 0xffffffffffffff86, 1) | 0x66f558 | MULTIEQUAL@0x66f570, MULTIEQUAL@0x66f5a8 |
| bStack_7a | (stack, 0xffffffffffffff86, 1) | 0x66f570 | INDIRECT@0x66f57c, MULTIEQUAL@0x66f590 |
| bStack_7a | (stack, 0xffffffffffffff86, 1) | 0x66f590 | INDIRECT@0x66f598 |
| bStack_7a | (stack, 0xffffffffffffff86, 1) | 0x66f5a8 | INDIRECT@0x66f5f0, MULTIEQUAL@0x66f5f4 |
| bStack_7a | (stack, 0xffffffffffffff86, 1) | 0x66f5f4 | INDIRECT@0x66f604, MULTIEQUAL@0x66f60c |
| bStack_7a | (stack, 0xffffffffffffff86, 1) | 0x66f60c | PIECE@0x66f61c, INDIRECT@0x66f62c |
| bStack_79 | (stack, 0xffffffffffffff87, 1) | 0x66ec48 | INDIRECT@0x66ec64, MULTIEQUAL@0x66ec68 |
| bStack_79 | (stack, 0xffffffffffffff87, 1) | 0x66ec68 | MULTIEQUAL@0x66f138 |
| bStack_79 | (stack, 0xffffffffffffff87, 1) | 0x66ec90 | MULTIEQUAL@0x66f138 |
| bStack_79 | (stack, 0xffffffffffffff87, 1) | 0x66ece8 | MULTIEQUAL@0x66f138 |
| bStack_79 | (stack, 0xffffffffffffff87, 1) | 0x66edbc | INDIRECT@0x66edd4, MULTIEQUAL@0x66ede4 |
| bStack_79 | (stack, 0xffffffffffffff87, 1) | 0x66ede4 | MULTIEQUAL@0x66ee00, MULTIEQUAL@0x66eff8 |
| bStack_79 | (stack, 0xffffffffffffff87, 1) | 0x66ee00 | INDIRECT@0x66ee0c, MULTIEQUAL@0x66ee1c |
| bStack_79 | (stack, 0xffffffffffffff87, 1) | 0x66ee1c | INDIRECT@0x66ee58 |
| bStack_79 | (stack, 0xffffffffffffff87, 1) | 0x66ee88 | INDIRECT@0x66ee98, MULTIEQUAL@0x66eea4 |
| bStack_79 | (stack, 0xffffffffffffff87, 1) | 0x66eea4 | MULTIEQUAL@0x66eeb0 |
| bStack_79 | (stack, 0xffffffffffffff87, 1) | 0x66eeb0 | INDIRECT@0x66ef10, MULTIEQUAL@0x66ef20, INDIRECT@0x66eec0, MULTIEQUAL@0x66eed0 |
| bStack_79 | (stack, 0xffffffffffffff87, 1) | 0x66eed0 | INDIRECT@0x66eee4, MULTIEQUAL@0x66eef4 |
| bStack_79 | (stack, 0xffffffffffffff87, 1) | 0x66eef4 | MULTIEQUAL@0x66ef24 |
| bStack_79 | (stack, 0xffffffffffffff87, 1) | 0x66ef20 | MULTIEQUAL@0x66ef24 |
| bStack_79 | (stack, 0xffffffffffffff87, 1) | 0x66ef24 | MULTIEQUAL@0x66eeb0, MULTIEQUAL@0x66ef70, MULTIEQUAL@0x66efd8 |
| bStack_79 | (stack, 0xffffffffffffff87, 1) | 0x66ef70 | INDIRECT@0x66efcc |
| bStack_79 | (stack, 0xffffffffffffff87, 1) | 0x66efd8 | MULTIEQUAL@0x66ee00, MULTIEQUAL@0x66eff8 |
| bStack_79 | (stack, 0xffffffffffffff87, 1) | 0x66eff8 | INDIRECT@0x66f014, MULTIEQUAL@0x66f018 |
| bStack_79 | (stack, 0xffffffffffffff87, 1) | 0x66f018 | MULTIEQUAL@0x66f138 |
| bStack_79 | (stack, 0xffffffffffffff87, 1) | 0x66f04c | INDIRECT@0x66f064, MULTIEQUAL@0x66f074 |
| bStack_79 | (stack, 0xffffffffffffff87, 1) | 0x66f074 | INDIRECT@0x66f0a4, MULTIEQUAL@0x66f0a8 |
| bStack_79 | (stack, 0xffffffffffffff87, 1) | 0x66f0a8 | INDIRECT@0x66f0b4, MULTIEQUAL@0x66f0c4 |
| bStack_79 | (stack, 0xffffffffffffff87, 1) | 0x66f0c4 | INDIRECT@0x66f0d8, MULTIEQUAL@0x66f0e8 |
| bStack_79 | (stack, 0xffffffffffffff87, 1) | 0x66f0e8 | INDIRECT@0x66f11c |
| bStack_79 | (stack, 0xffffffffffffff87, 1) | 0x66f138 | MULTIEQUAL@0x66f144 |
| bStack_79 | (stack, 0xffffffffffffff87, 1) | 0x66f144 | INDIRECT@0x66f178, MULTIEQUAL@0x66f188, INDIRECT@0x66f154 |
| bStack_79 | (stack, 0xffffffffffffff87, 1) | 0x66f188 | INDIRECT@0x66f1a0, MULTIEQUAL@0x66f1b0 |
| bStack_79 | (stack, 0xffffffffffffff87, 1) | 0x66f1b0 | INDIRECT@0x66f1ec, MULTIEQUAL@0x66f1f0 |
| bStack_79 | (stack, 0xffffffffffffff87, 1) | 0x66f1f0 | MULTIEQUAL@0x66f1f8 |
| bStack_79 | (stack, 0xffffffffffffff87, 1) | 0x66f1f8 | MULTIEQUAL@0x66f1fc |
| bStack_79 | (stack, 0xffffffffffffff87, 1) | 0x66f1fc | INDIRECT@0x66f228, INDIRECT@0x66f03c, MULTIEQUAL@0x66f04c, INDIRECT@0x66edac, MULTIEQUA... |
| bStack_79 | (stack, 0xffffffffffffff87, 1) | 0x66f2bc | INDIRECT@0x66f2d4, MULTIEQUAL@0x66f2e4 |
| bStack_79 | (stack, 0xffffffffffffff87, 1) | 0x66f2e4 | INDIRECT@0x66f328 |
| bStack_79 | (stack, 0xffffffffffffff87, 1) | 0x66f390 | INDIRECT@0x66f3a8, MULTIEQUAL@0x66f3b8 |
| bStack_79 | (stack, 0xffffffffffffff87, 1) | 0x66f3b8 | MULTIEQUAL@0x66f3d4, MULTIEQUAL@0x66ec48 |
| bStack_79 | (stack, 0xffffffffffffff87, 1) | 0x66f3d4 | INDIRECT@0x66f3e0, MULTIEQUAL@0x66f3f0 |
| bStack_79 | (stack, 0xffffffffffffff87, 1) | 0x66f3f0 | INDIRECT@0x66f418 |
| bStack_79 | (stack, 0xffffffffffffff87, 1) | 0x66f42c | INDIRECT@0x66f438, MULTIEQUAL@0x66f448 |
| bStack_79 | (stack, 0xffffffffffffff87, 1) | 0x66f448 | MULTIEQUAL@0x66f42c, INT_ZEXT@0x66f48c, INDIRECT@0x66f4c8 |
| bStack_79 | (stack, 0xffffffffffffff87, 1) | 0x66f558 | MULTIEQUAL@0x66f570, MULTIEQUAL@0x66f5a8 |
| bStack_79 | (stack, 0xffffffffffffff87, 1) | 0x66f570 | INDIRECT@0x66f57c, MULTIEQUAL@0x66f590 |
| bStack_79 | (stack, 0xffffffffffffff87, 1) | 0x66f590 | INDIRECT@0x66f598 |
| bStack_79 | (stack, 0xffffffffffffff87, 1) | 0x66f5a8 | INDIRECT@0x66f5f0, MULTIEQUAL@0x66f5f4 |
| bStack_79 | (stack, 0xffffffffffffff87, 1) | 0x66f5f4 | INDIRECT@0x66f604, MULTIEQUAL@0x66f60c |
| bStack_79 | (stack, 0xffffffffffffff87, 1) | 0x66f60c | PIECE@0x66f61c, INDIRECT@0x66f62c |
| bStack_78 | (stack, 0xffffffffffffff88, 1) | 0x66ec48 | INDIRECT@0x66ec64, MULTIEQUAL@0x66ec68 |
| bStack_78 | (stack, 0xffffffffffffff88, 1) | 0x66ec68 | MULTIEQUAL@0x66f138 |
| bStack_78 | (stack, 0xffffffffffffff88, 1) | 0x66ec90 | MULTIEQUAL@0x66f138 |
| bStack_78 | (stack, 0xffffffffffffff88, 1) | 0x66ece8 | MULTIEQUAL@0x66f138 |
| bStack_78 | (stack, 0xffffffffffffff88, 1) | 0x66edbc | INDIRECT@0x66edd4, MULTIEQUAL@0x66ede4 |
| bStack_78 | (stack, 0xffffffffffffff88, 1) | 0x66ede4 | MULTIEQUAL@0x66ee00, MULTIEQUAL@0x66eff8 |
| bStack_78 | (stack, 0xffffffffffffff88, 1) | 0x66ee00 | INDIRECT@0x66ee0c, MULTIEQUAL@0x66ee1c |
| bStack_78 | (stack, 0xffffffffffffff88, 1) | 0x66ee1c | INDIRECT@0x66ee58 |
| bStack_78 | (stack, 0xffffffffffffff88, 1) | 0x66ee88 | INDIRECT@0x66ee98, MULTIEQUAL@0x66eea4 |
| bStack_78 | (stack, 0xffffffffffffff88, 1) | 0x66eea4 | MULTIEQUAL@0x66eeb0 |
| bStack_78 | (stack, 0xffffffffffffff88, 1) | 0x66eeb0 | INDIRECT@0x66ef10, MULTIEQUAL@0x66ef20, INDIRECT@0x66eec0, MULTIEQUAL@0x66eed0 |
| bStack_78 | (stack, 0xffffffffffffff88, 1) | 0x66eed0 | INDIRECT@0x66eee4, MULTIEQUAL@0x66eef4 |
| bStack_78 | (stack, 0xffffffffffffff88, 1) | 0x66eef4 | MULTIEQUAL@0x66ef24 |
| bStack_78 | (stack, 0xffffffffffffff88, 1) | 0x66ef20 | MULTIEQUAL@0x66ef24 |
| bStack_78 | (stack, 0xffffffffffffff88, 1) | 0x66ef24 | MULTIEQUAL@0x66eeb0, MULTIEQUAL@0x66ef70, MULTIEQUAL@0x66efd8 |
| bStack_78 | (stack, 0xffffffffffffff88, 1) | 0x66ef70 | INDIRECT@0x66efcc |
| bStack_78 | (stack, 0xffffffffffffff88, 1) | 0x66efd8 | MULTIEQUAL@0x66ee00, MULTIEQUAL@0x66eff8 |
| bStack_78 | (stack, 0xffffffffffffff88, 1) | 0x66eff8 | INDIRECT@0x66f014, MULTIEQUAL@0x66f018 |
| bStack_78 | (stack, 0xffffffffffffff88, 1) | 0x66f018 | MULTIEQUAL@0x66f138 |
| bStack_78 | (stack, 0xffffffffffffff88, 1) | 0x66f04c | INDIRECT@0x66f064, MULTIEQUAL@0x66f074 |
| bStack_78 | (stack, 0xffffffffffffff88, 1) | 0x66f074 | INDIRECT@0x66f0a4, MULTIEQUAL@0x66f0a8 |
| bStack_78 | (stack, 0xffffffffffffff88, 1) | 0x66f0a8 | INDIRECT@0x66f0b4, MULTIEQUAL@0x66f0c4 |
| bStack_78 | (stack, 0xffffffffffffff88, 1) | 0x66f0c4 | INDIRECT@0x66f0d8, MULTIEQUAL@0x66f0e8 |
| bStack_78 | (stack, 0xffffffffffffff88, 1) | 0x66f0e8 | INDIRECT@0x66f11c |
| bStack_78 | (stack, 0xffffffffffffff88, 1) | 0x66f138 | MULTIEQUAL@0x66f144 |
| bStack_78 | (stack, 0xffffffffffffff88, 1) | 0x66f144 | INDIRECT@0x66f178, MULTIEQUAL@0x66f188, INDIRECT@0x66f154 |
| bStack_78 | (stack, 0xffffffffffffff88, 1) | 0x66f188 | INDIRECT@0x66f1a0, MULTIEQUAL@0x66f1b0 |
| bStack_78 | (stack, 0xffffffffffffff88, 1) | 0x66f1b0 | INDIRECT@0x66f1ec, MULTIEQUAL@0x66f1f0 |
| bStack_78 | (stack, 0xffffffffffffff88, 1) | 0x66f1f0 | MULTIEQUAL@0x66f1f8 |
| bStack_78 | (stack, 0xffffffffffffff88, 1) | 0x66f1f8 | MULTIEQUAL@0x66f1fc |
| bStack_78 | (stack, 0xffffffffffffff88, 1) | 0x66f1fc | INDIRECT@0x66f228, INDIRECT@0x66f03c, MULTIEQUAL@0x66f04c, INDIRECT@0x66edac, MULTIEQUA... |
| bStack_78 | (stack, 0xffffffffffffff88, 1) | 0x66f2bc | INDIRECT@0x66f2d4, MULTIEQUAL@0x66f2e4 |
| bStack_78 | (stack, 0xffffffffffffff88, 1) | 0x66f2e4 | INDIRECT@0x66f328 |
| bStack_78 | (stack, 0xffffffffffffff88, 1) | 0x66f390 | INDIRECT@0x66f3a8, MULTIEQUAL@0x66f3b8 |
| bStack_78 | (stack, 0xffffffffffffff88, 1) | 0x66f3b8 | MULTIEQUAL@0x66f3d4, MULTIEQUAL@0x66ec48 |
| bStack_78 | (stack, 0xffffffffffffff88, 1) | 0x66f3d4 | INDIRECT@0x66f3e0, MULTIEQUAL@0x66f3f0 |
| bStack_78 | (stack, 0xffffffffffffff88, 1) | 0x66f3f0 | INDIRECT@0x66f418 |
| bStack_78 | (stack, 0xffffffffffffff88, 1) | 0x66f42c | INDIRECT@0x66f438, MULTIEQUAL@0x66f448 |
| bStack_78 | (stack, 0xffffffffffffff88, 1) | 0x66f448 | MULTIEQUAL@0x66f42c, INT_ZEXT@0x66f494, INDIRECT@0x66f4c8 |
| bStack_78 | (stack, 0xffffffffffffff88, 1) | 0x66f558 | MULTIEQUAL@0x66f570, MULTIEQUAL@0x66f5a8 |
| bStack_78 | (stack, 0xffffffffffffff88, 1) | 0x66f570 | INDIRECT@0x66f57c, MULTIEQUAL@0x66f590 |
| bStack_78 | (stack, 0xffffffffffffff88, 1) | 0x66f590 | INDIRECT@0x66f598 |
| bStack_78 | (stack, 0xffffffffffffff88, 1) | 0x66f5a8 | INDIRECT@0x66f5f0, MULTIEQUAL@0x66f5f4 |
| bStack_78 | (stack, 0xffffffffffffff88, 1) | 0x66f5f4 | INDIRECT@0x66f604, MULTIEQUAL@0x66f60c |
| bStack_78 | (stack, 0xffffffffffffff88, 1) | 0x66f60c | PIECE@0x66f61c, INDIRECT@0x66f62c |
| bStack_77 | (stack, 0xffffffffffffff89, 1) | 0x66ec48 | INDIRECT@0x66ec64, MULTIEQUAL@0x66ec68 |
| bStack_77 | (stack, 0xffffffffffffff89, 1) | 0x66ec68 | MULTIEQUAL@0x66f138 |
| bStack_77 | (stack, 0xffffffffffffff89, 1) | 0x66ec90 | MULTIEQUAL@0x66f138 |
| bStack_77 | (stack, 0xffffffffffffff89, 1) | 0x66ece8 | MULTIEQUAL@0x66f138 |
| bStack_77 | (stack, 0xffffffffffffff89, 1) | 0x66edbc | INDIRECT@0x66edd4, MULTIEQUAL@0x66ede4 |
| bStack_77 | (stack, 0xffffffffffffff89, 1) | 0x66ede4 | MULTIEQUAL@0x66ee00, MULTIEQUAL@0x66eff8 |
| bStack_77 | (stack, 0xffffffffffffff89, 1) | 0x66ee00 | INDIRECT@0x66ee0c, MULTIEQUAL@0x66ee1c |
| bStack_77 | (stack, 0xffffffffffffff89, 1) | 0x66ee1c | INDIRECT@0x66ee58 |
| bStack_77 | (stack, 0xffffffffffffff89, 1) | 0x66ee88 | INDIRECT@0x66ee98, MULTIEQUAL@0x66eea4 |
| bStack_77 | (stack, 0xffffffffffffff89, 1) | 0x66eea4 | MULTIEQUAL@0x66eeb0 |
| bStack_77 | (stack, 0xffffffffffffff89, 1) | 0x66eeb0 | INDIRECT@0x66ef10, MULTIEQUAL@0x66ef20, INDIRECT@0x66eec0, MULTIEQUAL@0x66eed0 |
| bStack_77 | (stack, 0xffffffffffffff89, 1) | 0x66eed0 | INDIRECT@0x66eee4, MULTIEQUAL@0x66eef4 |
| bStack_77 | (stack, 0xffffffffffffff89, 1) | 0x66eef4 | MULTIEQUAL@0x66ef24 |
| bStack_77 | (stack, 0xffffffffffffff89, 1) | 0x66ef20 | MULTIEQUAL@0x66ef24 |
| bStack_77 | (stack, 0xffffffffffffff89, 1) | 0x66ef24 | MULTIEQUAL@0x66eeb0, MULTIEQUAL@0x66ef70, MULTIEQUAL@0x66efd8 |
| bStack_77 | (stack, 0xffffffffffffff89, 1) | 0x66ef70 | INDIRECT@0x66efcc |
| bStack_77 | (stack, 0xffffffffffffff89, 1) | 0x66efd8 | MULTIEQUAL@0x66ee00, MULTIEQUAL@0x66eff8 |
| bStack_77 | (stack, 0xffffffffffffff89, 1) | 0x66eff8 | INDIRECT@0x66f014, MULTIEQUAL@0x66f018 |
| bStack_77 | (stack, 0xffffffffffffff89, 1) | 0x66f018 | MULTIEQUAL@0x66f138 |
| bStack_77 | (stack, 0xffffffffffffff89, 1) | 0x66f04c | INDIRECT@0x66f064, MULTIEQUAL@0x66f074 |
| bStack_77 | (stack, 0xffffffffffffff89, 1) | 0x66f074 | INDIRECT@0x66f0a4, MULTIEQUAL@0x66f0a8 |
| bStack_77 | (stack, 0xffffffffffffff89, 1) | 0x66f0a8 | INDIRECT@0x66f0b4, MULTIEQUAL@0x66f0c4 |
| bStack_77 | (stack, 0xffffffffffffff89, 1) | 0x66f0c4 | INDIRECT@0x66f0d8, MULTIEQUAL@0x66f0e8 |
| bStack_77 | (stack, 0xffffffffffffff89, 1) | 0x66f0e8 | INDIRECT@0x66f11c |
| bStack_77 | (stack, 0xffffffffffffff89, 1) | 0x66f138 | MULTIEQUAL@0x66f144 |
| bStack_77 | (stack, 0xffffffffffffff89, 1) | 0x66f144 | INDIRECT@0x66f178, MULTIEQUAL@0x66f188, INDIRECT@0x66f154 |
| bStack_77 | (stack, 0xffffffffffffff89, 1) | 0x66f188 | INDIRECT@0x66f1a0, MULTIEQUAL@0x66f1b0 |
| bStack_77 | (stack, 0xffffffffffffff89, 1) | 0x66f1b0 | INDIRECT@0x66f1ec, MULTIEQUAL@0x66f1f0 |
| bStack_77 | (stack, 0xffffffffffffff89, 1) | 0x66f1f0 | MULTIEQUAL@0x66f1f8 |
| bStack_77 | (stack, 0xffffffffffffff89, 1) | 0x66f1f8 | MULTIEQUAL@0x66f1fc |
| bStack_77 | (stack, 0xffffffffffffff89, 1) | 0x66f1fc | INDIRECT@0x66f228, INDIRECT@0x66f03c, MULTIEQUAL@0x66f04c, INDIRECT@0x66edac, MULTIEQUA... |
| bStack_77 | (stack, 0xffffffffffffff89, 1) | 0x66f2bc | INDIRECT@0x66f2d4, MULTIEQUAL@0x66f2e4 |
| bStack_77 | (stack, 0xffffffffffffff89, 1) | 0x66f2e4 | INDIRECT@0x66f328 |
| bStack_77 | (stack, 0xffffffffffffff89, 1) | 0x66f390 | INDIRECT@0x66f3a8, MULTIEQUAL@0x66f3b8 |
| bStack_77 | (stack, 0xffffffffffffff89, 1) | 0x66f3b8 | MULTIEQUAL@0x66f3d4, MULTIEQUAL@0x66ec48 |
| bStack_77 | (stack, 0xffffffffffffff89, 1) | 0x66f3d4 | INDIRECT@0x66f3e0, MULTIEQUAL@0x66f3f0 |
| bStack_77 | (stack, 0xffffffffffffff89, 1) | 0x66f3f0 | INDIRECT@0x66f418 |
| bStack_77 | (stack, 0xffffffffffffff89, 1) | 0x66f42c | INDIRECT@0x66f438, MULTIEQUAL@0x66f448 |
| bStack_77 | (stack, 0xffffffffffffff89, 1) | 0x66f448 | MULTIEQUAL@0x66f42c, INT_ZEXT@0x66f49c, INDIRECT@0x66f4c8 |
| bStack_77 | (stack, 0xffffffffffffff89, 1) | 0x66f558 | MULTIEQUAL@0x66f570, MULTIEQUAL@0x66f5a8 |
| bStack_77 | (stack, 0xffffffffffffff89, 1) | 0x66f570 | INDIRECT@0x66f57c, MULTIEQUAL@0x66f590 |
| bStack_77 | (stack, 0xffffffffffffff89, 1) | 0x66f590 | INDIRECT@0x66f598 |
| bStack_77 | (stack, 0xffffffffffffff89, 1) | 0x66f5a8 | INDIRECT@0x66f5f0, MULTIEQUAL@0x66f5f4 |
| bStack_77 | (stack, 0xffffffffffffff89, 1) | 0x66f5f4 | INDIRECT@0x66f604, MULTIEQUAL@0x66f60c |
| bStack_77 | (stack, 0xffffffffffffff89, 1) | 0x66f60c | PIECE@0x66f61c, INDIRECT@0x66f62c |
| bStack_6e | (stack, 0xffffffffffffff92, 1) | 0x66ec48 | INDIRECT@0x66ec64, MULTIEQUAL@0x66ec68 |
| bStack_6e | (stack, 0xffffffffffffff92, 1) | 0x66ec68 | MULTIEQUAL@0x66f138 |
| bStack_6e | (stack, 0xffffffffffffff92, 1) | 0x66ec90 | MULTIEQUAL@0x66f138 |
| bStack_6e | (stack, 0xffffffffffffff92, 1) | 0x66ece8 | MULTIEQUAL@0x66f138 |
| bStack_6e | (stack, 0xffffffffffffff92, 1) | 0x66edbc | INDIRECT@0x66edd4, MULTIEQUAL@0x66ede4 |
| bStack_6e | (stack, 0xffffffffffffff92, 1) | 0x66ede4 | MULTIEQUAL@0x66ee00, MULTIEQUAL@0x66eff8 |
| bStack_6e | (stack, 0xffffffffffffff92, 1) | 0x66ee00 | INDIRECT@0x66ee0c, MULTIEQUAL@0x66ee1c |
| bStack_6e | (stack, 0xffffffffffffff92, 1) | 0x66ee1c | INDIRECT@0x66ee58 |
| bStack_6e | (stack, 0xffffffffffffff92, 1) | 0x66ee88 | INDIRECT@0x66ee98, MULTIEQUAL@0x66eea4 |
| bStack_6e | (stack, 0xffffffffffffff92, 1) | 0x66eea4 | MULTIEQUAL@0x66eeb0 |
| bStack_6e | (stack, 0xffffffffffffff92, 1) | 0x66eeb0 | INDIRECT@0x66ef10, MULTIEQUAL@0x66ef20, INDIRECT@0x66eec0, MULTIEQUAL@0x66eed0 |
| bStack_6e | (stack, 0xffffffffffffff92, 1) | 0x66eed0 | INDIRECT@0x66eee4, MULTIEQUAL@0x66eef4 |
| bStack_6e | (stack, 0xffffffffffffff92, 1) | 0x66eef4 | MULTIEQUAL@0x66ef24 |
| bStack_6e | (stack, 0xffffffffffffff92, 1) | 0x66ef20 | MULTIEQUAL@0x66ef24 |
| bStack_6e | (stack, 0xffffffffffffff92, 1) | 0x66ef24 | MULTIEQUAL@0x66eeb0, MULTIEQUAL@0x66ef70, MULTIEQUAL@0x66efd8 |
| bStack_6e | (stack, 0xffffffffffffff92, 1) | 0x66ef70 | INDIRECT@0x66efcc |
| bStack_6e | (stack, 0xffffffffffffff92, 1) | 0x66efd8 | MULTIEQUAL@0x66ee00, MULTIEQUAL@0x66eff8 |
| bStack_6e | (stack, 0xffffffffffffff92, 1) | 0x66eff8 | INDIRECT@0x66f014, MULTIEQUAL@0x66f018 |
| bStack_6e | (stack, 0xffffffffffffff92, 1) | 0x66f018 | MULTIEQUAL@0x66f138 |
| bStack_6e | (stack, 0xffffffffffffff92, 1) | 0x66f04c | INDIRECT@0x66f064, MULTIEQUAL@0x66f074 |
| bStack_6e | (stack, 0xffffffffffffff92, 1) | 0x66f074 | INDIRECT@0x66f0a4, MULTIEQUAL@0x66f0a8 |
| bStack_6e | (stack, 0xffffffffffffff92, 1) | 0x66f0a8 | INDIRECT@0x66f0b4, MULTIEQUAL@0x66f0c4 |
| bStack_6e | (stack, 0xffffffffffffff92, 1) | 0x66f0c4 | INDIRECT@0x66f0d8, MULTIEQUAL@0x66f0e8 |
| bStack_6e | (stack, 0xffffffffffffff92, 1) | 0x66f0e8 | INDIRECT@0x66f11c |
| bStack_6e | (stack, 0xffffffffffffff92, 1) | 0x66f138 | MULTIEQUAL@0x66f144 |
| bStack_6e | (stack, 0xffffffffffffff92, 1) | 0x66f144 | INDIRECT@0x66f178, MULTIEQUAL@0x66f188, INDIRECT@0x66f154 |
| bStack_6e | (stack, 0xffffffffffffff92, 1) | 0x66f188 | INDIRECT@0x66f1a0, MULTIEQUAL@0x66f1b0 |
| bStack_6e | (stack, 0xffffffffffffff92, 1) | 0x66f1b0 | INDIRECT@0x66f1ec, MULTIEQUAL@0x66f1f0 |
| bStack_6e | (stack, 0xffffffffffffff92, 1) | 0x66f1f0 | MULTIEQUAL@0x66f1f8 |
| bStack_6e | (stack, 0xffffffffffffff92, 1) | 0x66f1f8 | MULTIEQUAL@0x66f1fc |
| bStack_6e | (stack, 0xffffffffffffff92, 1) | 0x66f1fc | INDIRECT@0x66f228, INDIRECT@0x66f03c, MULTIEQUAL@0x66f04c, INDIRECT@0x66edac, MULTIEQUA... |
| bStack_6e | (stack, 0xffffffffffffff92, 1) | 0x66f2bc | INDIRECT@0x66f2d4, MULTIEQUAL@0x66f2e4 |
| bStack_6e | (stack, 0xffffffffffffff92, 1) | 0x66f2e4 | INDIRECT@0x66f328 |
| bStack_6e | (stack, 0xffffffffffffff92, 1) | 0x66f390 | INDIRECT@0x66f3a8, MULTIEQUAL@0x66f3b8 |
| bStack_6e | (stack, 0xffffffffffffff92, 1) | 0x66f3b8 | MULTIEQUAL@0x66f3d4, MULTIEQUAL@0x66ec48 |
| bStack_6e | (stack, 0xffffffffffffff92, 1) | 0x66f3d4 | INDIRECT@0x66f3e0, MULTIEQUAL@0x66f3f0 |
| bStack_6e | (stack, 0xffffffffffffff92, 1) | 0x66f3f0 | INDIRECT@0x66f418 |
| bStack_6e | (stack, 0xffffffffffffff92, 1) | 0x66f42c | INDIRECT@0x66f438, MULTIEQUAL@0x66f448 |
| bStack_6e | (stack, 0xffffffffffffff92, 1) | 0x66f448 | MULTIEQUAL@0x66f42c, INDIRECT@0x66f4c8 |
| bStack_6e | (stack, 0xffffffffffffff92, 1) | 0x66f558 | MULTIEQUAL@0x66f570, MULTIEQUAL@0x66f5a8 |
| bStack_6e | (stack, 0xffffffffffffff92, 1) | 0x66f570 | INDIRECT@0x66f57c, MULTIEQUAL@0x66f590 |
| bStack_6e | (stack, 0xffffffffffffff92, 1) | 0x66f590 | INDIRECT@0x66f598 |
| bStack_6e | (stack, 0xffffffffffffff92, 1) | 0x66f5a8 | INDIRECT@0x66f5f0, MULTIEQUAL@0x66f5f4 |
| bStack_6e | (stack, 0xffffffffffffff92, 1) | 0x66f5f4 | INDIRECT@0x66f604, MULTIEQUAL@0x66f60c |
| bStack_6e | (stack, 0xffffffffffffff92, 1) | 0x66f60c | PIECE@0x66f61c, INDIRECT@0x66f62c |
| bStack_6d | (stack, 0xffffffffffffff93, 1) | 0x66ec48 | INDIRECT@0x66ec64, MULTIEQUAL@0x66ec68 |
| bStack_6d | (stack, 0xffffffffffffff93, 1) | 0x66ec68 | MULTIEQUAL@0x66f138 |
| bStack_6d | (stack, 0xffffffffffffff93, 1) | 0x66ec90 | MULTIEQUAL@0x66f138 |
| bStack_6d | (stack, 0xffffffffffffff93, 1) | 0x66ece8 | MULTIEQUAL@0x66f138 |
| bStack_6d | (stack, 0xffffffffffffff93, 1) | 0x66edbc | INDIRECT@0x66edd4, MULTIEQUAL@0x66ede4 |
| bStack_6d | (stack, 0xffffffffffffff93, 1) | 0x66ede4 | MULTIEQUAL@0x66ee00, MULTIEQUAL@0x66eff8 |
| bStack_6d | (stack, 0xffffffffffffff93, 1) | 0x66ee00 | INDIRECT@0x66ee0c, MULTIEQUAL@0x66ee1c |
| bStack_6d | (stack, 0xffffffffffffff93, 1) | 0x66ee1c | INDIRECT@0x66ee58 |
| bStack_6d | (stack, 0xffffffffffffff93, 1) | 0x66ee88 | INDIRECT@0x66ee98, MULTIEQUAL@0x66eea4 |
| bStack_6d | (stack, 0xffffffffffffff93, 1) | 0x66eea4 | MULTIEQUAL@0x66eeb0 |
| bStack_6d | (stack, 0xffffffffffffff93, 1) | 0x66eeb0 | INDIRECT@0x66ef10, MULTIEQUAL@0x66ef20, INDIRECT@0x66eec0, MULTIEQUAL@0x66eed0 |
| bStack_6d | (stack, 0xffffffffffffff93, 1) | 0x66eed0 | INDIRECT@0x66eee4, MULTIEQUAL@0x66eef4 |
| bStack_6d | (stack, 0xffffffffffffff93, 1) | 0x66eef4 | MULTIEQUAL@0x66ef24 |
| bStack_6d | (stack, 0xffffffffffffff93, 1) | 0x66ef20 | MULTIEQUAL@0x66ef24 |
| bStack_6d | (stack, 0xffffffffffffff93, 1) | 0x66ef24 | MULTIEQUAL@0x66eeb0, MULTIEQUAL@0x66ef70, MULTIEQUAL@0x66efd8 |
| bStack_6d | (stack, 0xffffffffffffff93, 1) | 0x66ef70 | INDIRECT@0x66efcc |
| bStack_6d | (stack, 0xffffffffffffff93, 1) | 0x66efd8 | MULTIEQUAL@0x66ee00, MULTIEQUAL@0x66eff8 |
| bStack_6d | (stack, 0xffffffffffffff93, 1) | 0x66eff8 | INDIRECT@0x66f014, MULTIEQUAL@0x66f018 |
| bStack_6d | (stack, 0xffffffffffffff93, 1) | 0x66f018 | MULTIEQUAL@0x66f138 |
| bStack_6d | (stack, 0xffffffffffffff93, 1) | 0x66f04c | INDIRECT@0x66f064, MULTIEQUAL@0x66f074 |
| bStack_6d | (stack, 0xffffffffffffff93, 1) | 0x66f074 | INDIRECT@0x66f0a4, MULTIEQUAL@0x66f0a8 |
| bStack_6d | (stack, 0xffffffffffffff93, 1) | 0x66f0a8 | INDIRECT@0x66f0b4, MULTIEQUAL@0x66f0c4 |

### SSA Def-Use Graph

Nodes: 1912 | Edges: 5229

## Decompiler AST

Nodes: 6357 | Edges: 6356

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66ebec | — |
| block_1 | BlockNode | B1 | 0x66f144 | — |
| block_2 | BlockNode | B2 | 0x66f164 | — |
| block_3 | BlockNode | B3 | 0x66f170 | — |
| block_4 | BlockNode | B4 | 0x66f184 | — |
| block_5 | BlockNode | B5 | 0x66f188 | — |
| block_6 | BlockNode | B6 | 0x66f198 | — |
| block_7 | BlockNode | B7 | 0x66f1ac | — |
| block_8 | BlockNode | B8 | 0x66f1b0 | — |
| block_9 | BlockNode | B9 | 0x66f1c0 | — |
| block_10 | BlockNode | B10 | 0x66f1c8 | — |
| block_11 | BlockNode | B11 | 0x66f1f0 | — |
| block_12 | BlockNode | B12 | 0x66f150 | — |
| block_13 | BlockNode | B13 | 0x66f1f8 | — |
| block_14 | BlockNode | B14 | 0x66f1fc | — |
| block_15 | BlockNode | B15 | 0x66f12c | — |
| block_16 | BlockNode | B16 | 0x66f214 | — |
| block_17 | BlockNode | B17 | 0x66f224 | — |
| block_18 | BlockNode | B18 | 0x66f028 | — |
| block_19 | BlockNode | B19 | 0x66f034 | — |
| block_20 | BlockNode | B20 | 0x66f048 | — |
| block_21 | BlockNode | B21 | 0x66f04c | — |
| block_22 | BlockNode | B22 | 0x66f05c | — |
| block_23 | BlockNode | B23 | 0x66f070 | — |
| block_24 | BlockNode | B24 | 0x66f074 | — |
| block_25 | BlockNode | B25 | 0x66f08c | — |
| block_26 | BlockNode | B26 | 0x66f0a8 | — |
| block_27 | BlockNode | B27 | 0x66f0ac | — |
| block_28 | BlockNode | B28 | 0x66f0c0 | — |
| block_29 | BlockNode | B29 | 0x66f0c4 | — |
| block_30 | BlockNode | B30 | 0x66f0d0 | — |
| block_31 | BlockNode | B31 | 0x66f0e4 | — |
| block_32 | BlockNode | B32 | 0x66f0e8 | — |
| block_33 | BlockNode | B33 | 0x66ed98 | — |
| block_34 | BlockNode | B34 | 0x66eda4 | — |
| block_35 | BlockNode | B35 | 0x66edb8 | — |
| block_36 | BlockNode | B36 | 0x66edbc | — |
| block_37 | BlockNode | B37 | 0x66edcc | — |
| block_38 | BlockNode | B38 | 0x66ede0 | — |
| block_39 | BlockNode | B39 | 0x66ede4 | — |
| block_40 | BlockNode | B40 | 0x66ee00 | — |
| block_41 | BlockNode | B41 | 0x66ee04 | — |
| block_42 | BlockNode | B42 | 0x66ee18 | — |
| block_43 | BlockNode | B43 | 0x66ee1c | — |
| block_44 | BlockNode | B44 | 0x66ee64 | — |
| block_45 | BlockNode | B45 | 0x66ee88 | — |
| block_46 | BlockNode | B46 | 0x66ee94 | — |
| block_47 | BlockNode | B47 | 0x66eea4 | — |
| block_48 | BlockNode | B48 | 0x66eeb0 | — |
| block_49 | BlockNode | B49 | 0x66ef04 | — |
| block_50 | BlockNode | B50 | 0x66ef08 | — |
| block_51 | BlockNode | B51 | 0x66ef1c | — |
| block_52 | BlockNode | B52 | 0x66ef20 | — |
| block_53 | BlockNode | B53 | 0x66eeb4 | — |
| block_54 | BlockNode | B54 | 0x66eeb8 | — |
| block_55 | BlockNode | B55 | 0x66eecc | — |
| block_56 | BlockNode | B56 | 0x66eed0 | — |
| block_57 | BlockNode | B57 | 0x66eedc | — |
| block_58 | BlockNode | B58 | 0x66eef0 | — |
| block_59 | BlockNode | B59 | 0x66eef4 | — |
| block_60 | BlockNode | B60 | 0x66ef24 | — |
| block_61 | BlockNode | B61 | 0x66ef48 | — |
| block_62 | BlockNode | B62 | 0x66ef58 | — |
| block_63 | BlockNode | B63 | 0x66ef70 | — |
| block_64 | BlockNode | B64 | 0x66ef64 | — |
| block_65 | BlockNode | B65 | 0x66efd8 | — |
| block_66 | BlockNode | B66 | 0x66efe8 | — |
| block_67 | BlockNode | B67 | 0x66efe8 | — |
| block_68 | BlockNode | B68 | 0x66eff8 | — |
| block_69 | BlockNode | B69 | 0x66effc | — |
| block_70 | BlockNode | B70 | 0x66f018 | — |
| block_71 | BlockNode | B71 | 0x66f668 | — |
| block_72 | BlockNode | B72 | 0x66f684 | — |
| block_73 | BlockNode | B73 | 0x66f6a0 | — |
| block_74 | BlockNode | B74 | 0x66f6a4 | — |
| block_75 | BlockNode | B75 | 0x66f6b8 | — |
| block_76 | BlockNode | B76 | 0x66f6bc | — |
| block_77 | BlockNode | B77 | 0x66f6c8 | — |
| block_78 | BlockNode | B78 | 0x66f6dc | — |
| block_79 | BlockNode | B79 | 0x66f6e0 | — |
| block_80 | BlockNode | B80 | 0x66f6ec | — |
| block_81 | BlockNode | B81 | 0x66f700 | — |
| block_82 | BlockNode | B82 | 0x66f704 | — |
| block_83 | BlockNode | B83 | 0x66f73c | — |
| block_84 | BlockNode | B84 | 0x66f754 | — |
| block_85 | BlockNode | B85 | 0x66f770 | — |
| block_86 | BlockNode | B86 | 0x66f784 | — |
| block_87 | BlockNode | B87 | 0x66f78c | — |
| block_88 | BlockNode | B88 | 0x66f790 | — |
| block_89 | BlockNode | B89 | 0x66f7a4 | — |
| block_90 | BlockNode | B90 | 0x66f7a8 | — |
| block_91 | BlockNode | B91 | 0x66f7b4 | — |
| block_92 | BlockNode | B92 | 0x66f7c8 | — |
| block_93 | BlockNode | B93 | 0x66f7cc | — |
| block_94 | BlockNode | B94 | 0x66f7e0 | — |
| block_95 | BlockNode | B95 | 0x66f7e4 | — |
| block_96 | BlockNode | B96 | 0x66f7f0 | — |
| block_97 | BlockNode | B97 | 0x66f800 | — |
| block_98 | BlockNode | B98 | 0x66f824 | — |
| block_99 | BlockNode | B99 | 0x66f884 | — |
| block_100 | BlockNode | B100 | 0x66f888 | — |
| block_101 | BlockNode | B101 | 0x66f89c | — |
| block_102 | BlockNode | B102 | 0x66f8a0 | — |
| block_103 | BlockNode | B103 | 0x66f8b0 | — |
| block_104 | BlockNode | B104 | 0x66f8c4 | — |
| block_105 | BlockNode | B105 | 0x66f8c8 | — |
| block_106 | BlockNode | B106 | 0x66f8d8 | — |
| block_107 | BlockNode | B107 | 0x66f8ec | — |
| block_108 | BlockNode | B108 | 0x66f8f0 | — |
| block_109 | BlockNode | B109 | 0x66f63c | — |
| block_110 | BlockNode | B110 | 0x66ec9c | — |
| block_111 | BlockNode | B111 | 0x66ecc8 | — |
| block_112 | BlockNode | B112 | 0x66ece8 | — |
| block_113 | BlockNode | B113 | 0x66f298 | — |
| block_114 | BlockNode | B114 | 0x66f2a4 | — |
| block_115 | BlockNode | B115 | 0x66f2b8 | — |
| block_116 | BlockNode | B116 | 0x66f2bc | — |
| block_117 | BlockNode | B117 | 0x66f2cc | — |
| block_118 | BlockNode | B118 | 0x66f2e0 | — |
| block_119 | BlockNode | B119 | 0x66f2e4 | — |
| block_120 | BlockNode | B120 | 0x66f338 | — |
| block_121 | BlockNode | B121 | 0x66ec80 | — |
| block_122 | BlockNode | B122 | 0x66ec70 | — |
| block_123 | BlockNode | B123 | 0x66f36c | — |
| block_124 | BlockNode | B124 | 0x66f378 | — |
| block_125 | BlockNode | B125 | 0x66f38c | — |
| block_126 | BlockNode | B126 | 0x66f390 | — |
| block_127 | BlockNode | B127 | 0x66f3a0 | — |
| block_128 | BlockNode | B128 | 0x66f3b4 | — |
| block_129 | BlockNode | B129 | 0x66f3b8 | — |
| block_130 | BlockNode | B130 | 0x66f3d4 | — |
| block_131 | BlockNode | B131 | 0x66f3d8 | — |
| block_132 | BlockNode | B132 | 0x66f3ec | — |
| block_133 | BlockNode | B133 | 0x66f3f0 | — |
| block_134 | BlockNode | B134 | 0x66f42c | — |
| block_135 | BlockNode | B135 | 0x66f430 | — |
| block_136 | BlockNode | B136 | 0x66f444 | — |
| block_137 | BlockNode | B137 | 0x66f448 | — |
| block_138 | BlockNode | B138 | 0x66f464 | — |
| block_139 | BlockNode | B139 | 0x66f534 | — |
| block_140 | BlockNode | B140 | 0x66f53c | — |
| block_141 | BlockNode | B141 | 0x66f558 | — |
| block_142 | BlockNode | B142 | 0x66f564 | — |
| block_143 | BlockNode | B143 | 0x66f570 | — |
| block_144 | BlockNode | B144 | 0x66f574 | — |
| block_145 | BlockNode | B145 | 0x66f588 | — |
| block_146 | BlockNode | B146 | 0x66f590 | — |
| block_147 | BlockNode | B147 | 0x66f5a8 | — |
| block_148 | BlockNode | B148 | 0x66f5b8 | — |
| block_149 | BlockNode | B149 | 0x66f5ac | — |
| block_150 | BlockNode | B150 | 0x66f5c4 | — |
| block_151 | BlockNode | B151 | 0x66f5d0 | — |
| block_152 | BlockNode | B152 | 0x66f5f4 | — |
| block_153 | BlockNode | B153 | 0x66f600 | — |
| block_154 | BlockNode | B154 | 0x66f60c | — |
| block_155 | BlockNode | B155 | 0x66ec48 | — |
| block_156 | BlockNode | B156 | 0x66ec4c | — |
| block_157 | BlockNode | B157 | 0x66ec68 | — |
| block_158 | BlockNode | B158 | 0x66f260 | — |
| block_159 | BlockNode | B159 | 0x66f35c | — |
| block_160 | BlockNode | B160 | 0x66f28c | — |
| block_161 | BlockNode | B161 | 0x66f364 | — |
| block_162 | BlockNode | B162 | 0x66ec8c | — |
| block_163 | BlockNode | B163 | 0x66ec90 | — |
| block_164 | BlockNode | B164 | 0x66f970 | — |
| block_165 | BlockNode | B165 | 0x66f974 | — |
| block_166 | BlockNode | B166 | 0x66f9b0 | — |
| block_167 | BlockNode | B167 | 0x66f98c | — |
| block_168 | BlockNode | B168 | 0x66f350 | — |
| block_169 | BlockNode | B169 | 0x66f26c | — |
| block_170 | BlockNode | B170 | 0x66f230 | — |
| block_171 | BlockNode | B171 | 0x66f138 | — |
| stmt_0 | StmtNode | call | 0x66ec0c | 0 |
| expr_1 | ExprNode | (unique, 0x1000021c, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x66ec14 | 1 |
| expr_3 | ExprNode | (unique, 0x1000167c, 8) (unique, 0x1000021c, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x66ec14 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x66ec14 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000167c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x66ec20 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (register, 0x8, 8), (const, 0xffffffffffffff84, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x66ec28 | 5 |
| expr_11 | ExprNode | (register, 0x40d8, 8) (unique, 0x10001684, 8), (const, 0x1, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x66ec28 | 6 |
| expr_13 | ExprNode | (unique, 0x10001684, 8) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | load | 0x66ec2c | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x66ec2c | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1fc, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x66ec40 | 9 |
| expr_19 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x66ec40 | 10 |
| expr_21 | ExprNode | None (ram, 0x66f1fc, 1), (unique, 0x31300, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x66ec48 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (register, 0x40b0, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x66ec48 | 12 |
| expr_25 | ExprNode | None (ram, 0x66ec68, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x66ec48 | 13 |
| expr_27 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (register, 0x40d0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x66ec48 | 14 |
| expr_29 | ExprNode | (register, 0x40e0, 8) (register, 0x40e0, 8), (register, 0x40e0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x66ec48 | 15 |
| expr_31 | ExprNode | (register, 0x40b0, 4) (unique, 0x78c00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x66ec48 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (stack, 0xffff... | — | — |
| stmt_34 | StmtNode | assignment | 0x66ec48 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff85, 1) (stack, 0xffffffffffffff85, 1), (stack, 0xffff... | — | — |
| stmt_36 | StmtNode | assignment | 0x66ec48 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff86, 1) (stack, 0xffffffffffffff86, 1), (stack, 0xffff... | — | — |
| stmt_38 | StmtNode | assignment | 0x66ec48 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff87, 1) (stack, 0xffffffffffffff87, 1), (stack, 0xffff... | — | — |
| stmt_40 | StmtNode | assignment | 0x66ec48 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (stack, 0xffff... | — | — |
| stmt_42 | StmtNode | assignment | 0x66ec48 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff89, 1) (stack, 0xffffffffffffff89, 1), (stack, 0xffff... | — | — |
| stmt_44 | StmtNode | assignment | 0x66ec48 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (stack, 0xffff... | — | — |
| stmt_46 | StmtNode | assignment | 0x66ec48 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (stack, 0xffff... | — | — |
| stmt_48 | StmtNode | assignment | 0x66ec48 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (stack, 0xffff... | — | — |
| stmt_50 | StmtNode | assignment | 0x66ec48 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff8d, 1) (stack, 0xffffffffffffff8d, 1), (stack, 0xffff... | — | — |
| stmt_52 | StmtNode | assignment | 0x66ec48 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff8e, 1) (stack, 0xffffffffffffff8e, 1), (stack, 0xffff... | — | — |
| stmt_54 | StmtNode | assignment | 0x66ec48 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff8f, 1) (stack, 0xffffffffffffff8f, 1), (stack, 0xffff... | — | — |
| stmt_56 | StmtNode | assignment | 0x66ec48 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (stack, 0xffff... | — | — |
| stmt_58 | StmtNode | assignment | 0x66ec48 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (stack, 0xffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x66ec48 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (stack, 0xffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x66ec48 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff93, 1) (stack, 0xffffffffffffff93, 1), (stack, 0xffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x66ec48 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (stack, 0xffff... | — | — |
| stmt_66 | StmtNode | load | 0x66ec4c | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000056a, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x66ec4c | 34 |
| expr_69 | ExprNode | (unique, 0x1000056a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | store | 0x66ec58 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xb, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x66ec58 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_74 | StmtNode | load | 0x66ec5c | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000572, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x66ec5c | 38 |
| expr_77 | ExprNode | (unique, 0x10000572, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | load | 0x66ec60 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000f62, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x66ec60 | 40 |
| expr_81 | ExprNode | (unique, 0x10000f62, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | call | 0x66ec64 | 41 |
| expr_83 | ExprNode | None (register, 0x4040, 8), (unique, 0x1000198e, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x66ec64 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (const, 0x94b, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x66ec64 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff85, 1) (stack, 0xffffffffffffff85, 1), (const, 0x94b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x66ec64 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff86, 1) (stack, 0xffffffffffffff86, 1), (const, 0x94b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x66ec64 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff87, 1) (stack, 0xffffffffffffff87, 1), (const, 0x94b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x66ec64 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0x94b, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x66ec64 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff89, 1) (stack, 0xffffffffffffff89, 1), (const, 0x94b, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x66ec64 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0x94b, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x66ec64 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (const, 0x94b, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x66ec64 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (const, 0x94b, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x66ec64 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff8d, 1) (stack, 0xffffffffffffff8d, 1), (const, 0x94b, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x66ec64 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff8e, 1) (stack, 0xffffffffffffff8e, 1), (const, 0x94b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x66ec64 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff8f, 1) (stack, 0xffffffffffffff8f, 1), (const, 0x94b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x66ec64 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0x94b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x66ec64 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (const, 0x94b, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x66ec64 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (const, 0x94b, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x66ec64 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff93, 1) (stack, 0xffffffffffffff93, 1), (const, 0x94b, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x66ec64 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0x94b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x66ec64 | 59 |
| expr_119 | ExprNode | (unique, 0x1000198e, 8) (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | store | 0x66ec68 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000057a, 8), (register, 0x40d0, 8) | — | — |
| stmt_122 | StmtNode | store | 0x66ec68 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40e0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x66ec68 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (stack, 0xffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x66ec68 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff85, 1) (stack, 0xffffffffffffff85, 1), (stack, 0xffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x66ec68 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff86, 1) (stack, 0xffffffffffffff86, 1), (stack, 0xffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x66ec68 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff87, 1) (stack, 0xffffffffffffff87, 1), (stack, 0xffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x66ec68 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x66ec68 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff89, 1) (stack, 0xffffffffffffff89, 1), (stack, 0xffff... | — | — |
| stmt_136 | StmtNode | assignment | 0x66ec68 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (stack, 0xffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x66ec68 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (stack, 0xffff... | — | — |
| stmt_140 | StmtNode | assignment | 0x66ec68 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (stack, 0xffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x66ec68 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff8d, 1) (stack, 0xffffffffffffff8d, 1), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x66ec68 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff8e, 1) (stack, 0xffffffffffffff8e, 1), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x66ec68 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff8f, 1) (stack, 0xffffffffffffff8f, 1), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x66ec68 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x66ec68 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x66ec68 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x66ec68 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff93, 1) (stack, 0xffffffffffffff93, 1), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x66ec68 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x66ec68 | 79 |
| expr_159 | ExprNode | (unique, 0x1000057a, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x66ec68 | 80 |
| expr_161 | ExprNode | (unique, 0x74100, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x66ec6c | 81 |
| expr_163 | ExprNode | None (ram, 0x66f01c, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x66ec70 | 82 |
| expr_165 | ExprNode | (register, 0x4010, 1) (const, 0x1, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x66ec78 | 83 |
| expr_167 | ExprNode | (register, 0x4008, 1) (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x66ec7c | 84 |
| expr_169 | ExprNode | None (ram, 0x66ec8c, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x66ec80 | 85 |
| expr_171 | ExprNode | (register, 0x4008, 1) (const, 0x1, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x66ec84 | 86 |
| expr_173 | ExprNode | (register, 0x4010, 1) (const, 0x1, 1) | — | — |
| stmt_174 | StmtNode | call | 0x66ec8c | 87 |
| expr_175 | ExprNode | (register, 0x4000, 1) (ram, 0x670074, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_176 | StmtNode | assignment | 0x66ec8c | 88 |
| expr_177 | ExprNode | (register, 0x4010, 1) (register, 0x4010, 1), (register, 0x4010, 1), (register... | — | — |
| stmt_178 | StmtNode | assignment | 0x66ec8c | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (const, 0x738, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x66ec8c | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff85, 1) (stack, 0xffffffffffffff85, 1), (const, 0x738, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x66ec8c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff86, 1) (stack, 0xffffffffffffff86, 1), (const, 0x738, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x66ec8c | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff87, 1) (stack, 0xffffffffffffff87, 1), (const, 0x738, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x66ec8c | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0x738, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x66ec8c | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff89, 1) (stack, 0xffffffffffffff89, 1), (const, 0x738, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x66ec8c | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0x738, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x66ec8c | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (const, 0x738, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x66ec8c | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (const, 0x738, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x66ec8c | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff8d, 1) (stack, 0xffffffffffffff8d, 1), (const, 0x738, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x66ec8c | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff8e, 1) (stack, 0xffffffffffffff8e, 1), (const, 0x738, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x66ec8c | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff8f, 1) (stack, 0xffffffffffffff8f, 1), (const, 0x738, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x66ec8c | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0x738, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x66ec8c | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (const, 0x738, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x66ec8c | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (const, 0x738, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x66ec8c | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff93, 1) (stack, 0xffffffffffffff93, 1), (const, 0x738, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x66ec8c | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0x738, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x66ec8c | 106 |
| expr_213 | ExprNode | (register, 0x4008, 1) (register, 0x4008, 1), (register, 0x4008, 1), (register... | — | — |
| stmt_214 | StmtNode | assignment | 0x66ec90 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (stack, 0xffff... | — | — |
| stmt_216 | StmtNode | assignment | 0x66ec90 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff85, 1) (stack, 0xffffffffffffff85, 1), (stack, 0xffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x66ec90 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff86, 1) (stack, 0xffffffffffffff86, 1), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x66ec90 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff87, 1) (stack, 0xffffffffffffff87, 1), (stack, 0xffff... | — | — |
| stmt_222 | StmtNode | assignment | 0x66ec90 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (stack, 0xffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x66ec90 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff89, 1) (stack, 0xffffffffffffff89, 1), (stack, 0xffff... | — | — |
| stmt_226 | StmtNode | assignment | 0x66ec90 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (stack, 0xffff... | — | — |
| stmt_228 | StmtNode | assignment | 0x66ec90 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (stack, 0xffff... | — | — |
| stmt_230 | StmtNode | assignment | 0x66ec90 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x66ec90 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff8d, 1) (stack, 0xffffffffffffff8d, 1), (stack, 0xffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x66ec90 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff8e, 1) (stack, 0xffffffffffffff8e, 1), (stack, 0xffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x66ec90 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff8f, 1) (stack, 0xffffffffffffff8f, 1), (stack, 0xffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x66ec90 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (stack, 0xffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x66ec90 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (stack, 0xffff... | — | — |
| stmt_242 | StmtNode | assignment | 0x66ec90 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (stack, 0xffff... | — | — |
| stmt_244 | StmtNode | assignment | 0x66ec90 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff93, 1) (stack, 0xffffffffffffff93, 1), (stack, 0xffff... | — | — |
| stmt_246 | StmtNode | assignment | 0x66ec90 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x66ec90 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x66ec94 | 125 |
| expr_251 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_252 | StmtNode | branch | 0x66ec94 | 126 |
| expr_253 | ExprNode | None (ram, 0x66f138, 1), (unique, 0x31300, 1) | — | — |
| stmt_254 | StmtNode | load | 0x66ec9c | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000058a, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x66ec9c | 128 |
| expr_257 | ExprNode | (unique, 0x1000058a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | store | 0x66ecac | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x66, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x66ecac | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_262 | StmtNode | load | 0x66ecb0 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000592, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x66ecb0 | 132 |
| expr_265 | ExprNode | (unique, 0x10000592, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | load | 0x66ecb4 | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x66ecb4 | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | call | 0x66ecb8 | 135 |
| expr_271 | ExprNode | None (register, 0x4040, 8), (unique, 0x10001816, 8), (const, 0x1, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x66ecb8 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (const, 0x67b, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x66ecb8 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff85, 1) (stack, 0xffffffffffffff85, 1), (const, 0x67b, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x66ecb8 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff86, 1) (stack, 0xffffffffffffff86, 1), (const, 0x67b, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x66ecb8 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff87, 1) (stack, 0xffffffffffffff87, 1), (const, 0x67b, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x66ecb8 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0x67b, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x66ecb8 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff89, 1) (stack, 0xffffffffffffff89, 1), (const, 0x67b, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x66ecb8 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0x67b, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x66ecb8 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (const, 0x67b, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x66ecb8 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (const, 0x67b, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x66ecb8 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff8d, 1) (stack, 0xffffffffffffff8d, 1), (const, 0x67b, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x66ecb8 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff8e, 1) (stack, 0xffffffffffffff8e, 1), (const, 0x67b, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x66ecb8 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff8f, 1) (stack, 0xffffffffffffff8f, 1), (const, 0x67b, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x66ecb8 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0x67b, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x66ecb8 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (const, 0x67b, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x66ecb8 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (const, 0x67b, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x66ecb8 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff93, 1) (stack, 0xffffffffffffff93, 1), (const, 0x67b, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x66ecb8 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0x67b, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x66ecb8 | 153 |
| expr_307 | ExprNode | (unique, 0x10001816, 8) (register, 0x4000, 8) | — | — |
| stmt_308 | StmtNode | load | 0x66ecbc | 154 |
| expr_309 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x66ecbc | 155 |
| expr_311 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x228, 8) | — | — |
| stmt_312 | StmtNode | load | 0x66ecc0 | 156 |
| expr_313 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x66ecc0 | 157 |
| expr_315 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x66ecc4 | 158 |
| expr_317 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_318 | StmtNode | branch | 0x66ecc4 | 159 |
| expr_319 | ExprNode | None (ram, 0x66ece8, 1), (unique, 0x31500, 1) | — | — |
| stmt_320 | StmtNode | load | 0x66ecc8 | 160 |
| expr_321 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100005aa, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x66ecc8 | 161 |
| expr_323 | ExprNode | (unique, 0x100005aa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | store | 0x66ecd4 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3d, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x66ecd4 | 163 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66ec0c | (unique, 0x1000021c, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000021c, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x66ec14 | (unique, 0x1000167c, 8) = (unique, 0x1000021c, 8) + (const, 0x28, 8) | (unique, 0x1000167c, 8) | (unique, 0x1000021c, 8), (const, 0x28, 8) | exact |
| 2 | 0x66ec14 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x66ec14 | (unique, 0xc200, 8) = cast((unique, 0x1000167c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000167c, 8) | inferred |
| 4 | 0x66ec20 | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff84, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff84, 8) | inferred |
| 5 | 0x66ec28 | (register, 0x40d8, 8) = int_or((unique, 0x10001684, 8), (const, 0x1, 8)) | (register, 0x40d8, 8) | (unique, 0x10001684, 8), (const, 0x1, 8) | inferred |
| 6 | 0x66ec28 | (unique, 0x10001684, 8) = cast((register, 0x4040, 8)) | (unique, 0x10001684, 8) | (register, 0x4040, 8) | inferred |
| 7 | 0x66ec2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x66ec2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1fc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1fc, 8) | inferred |
| 9 | 0x66ec40 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 10 | 0x66ec40 | if ((unique, 0x31300, 1)) goto (ram, 0x66f1fc, 1) |  | (ram, 0x66f1fc, 1), (unique, 0x31300, 1) | inferred |
| 11 | 0x66ec48 | (unique, 0x31500, 1) = int_notequal((register, 0x40b0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40b0, 4), (const, 0x0, 4) | inferred |
| 12 | 0x66ec48 | if ((unique, 0x31500, 1)) goto (ram, 0x66ec68, 1) |  | (ram, 0x66ec68, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x66ec48 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (register, 0x40d0, 8) | inferred |
| 14 | 0x66ec48 | (register, 0x40e0, 8) = phi((register, 0x40e0, 8), (register, 0x40e0, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (register, 0x40e0, 8) | inferred |
| 15 | 0x66ec48 | (register, 0x40b0, 4) = phi((unique, 0x78c00, 4), (unique, 0x79a00, 4)) | (register, 0x40b0, 4) | (unique, 0x78c00, 4), (unique, 0x79a00, 4) | inferred |
| 16 | 0x66ec48 | (stack, 0xffffffffffffff84, 1) = phi((stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1) | inferred |
| 17 | 0x66ec48 | (stack, 0xffffffffffffff85, 1) = phi((stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1) | inferred |
| 18 | 0x66ec48 | (stack, 0xffffffffffffff86, 1) = phi((stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1)) | (stack, 0xffffffffffffff86, 1) | (stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1) | inferred |
| 19 | 0x66ec48 | (stack, 0xffffffffffffff87, 1) = phi((stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)) | (stack, 0xffffffffffffff87, 1) | (stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1) | inferred |
| 20 | 0x66ec48 | (stack, 0xffffffffffffff88, 1) = phi((stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1) | inferred |
| 21 | 0x66ec48 | (stack, 0xffffffffffffff89, 1) = phi((stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)) | (stack, 0xffffffffffffff89, 1) | (stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1) | inferred |
| 22 | 0x66ec48 | (stack, 0xffffffffffffff8a, 1) = phi((stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1) | inferred |
| 23 | 0x66ec48 | (stack, 0xffffffffffffff8b, 1) = phi((stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1) | inferred |
| 24 | 0x66ec48 | (stack, 0xffffffffffffff8c, 1) = phi((stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1) | inferred |
| 25 | 0x66ec48 | (stack, 0xffffffffffffff8d, 1) = phi((stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1) | inferred |
| 26 | 0x66ec48 | (stack, 0xffffffffffffff8e, 1) = phi((stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1) | inferred |
| 27 | 0x66ec48 | (stack, 0xffffffffffffff8f, 1) = phi((stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)) | (stack, 0xffffffffffffff8f, 1) | (stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1) | inferred |
| 28 | 0x66ec48 | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 29 | 0x66ec48 | (stack, 0xffffffffffffff91, 1) = phi((stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1) | inferred |
| 30 | 0x66ec48 | (stack, 0xffffffffffffff92, 1) = phi((stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1) | inferred |
| 31 | 0x66ec48 | (stack, 0xffffffffffffff93, 1) = phi((stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1) | inferred |
| 32 | 0x66ec48 | (stack, 0xffffffffffffff94, 1) = phi((stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1) | inferred |
| 33 | 0x66ec4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000056a, 8) | exact |
| 34 | 0x66ec4c | (unique, 0x1000056a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000056a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x66ec58 | *((unique, 0xc000, 8)) = (const, 0xb, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xb, 4) | exact |
| 36 | 0x66ec58 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 37 | 0x66ec5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000572, 8) | exact |
| 38 | 0x66ec5c | (unique, 0x10000572, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000572, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x66ec60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000f62, 8) | exact |
| 40 | 0x66ec60 | (unique, 0x10000f62, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000f62, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 41 | 0x66ec64 | (register, 0x4040, 8)((unique, 0x1000198e, 8)) |  | (register, 0x4040, 8), (unique, 0x1000198e, 8) | inferred |
| 42 | 0x66ec64 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x94b, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x94b, 4) | inferred |
| 43 | 0x66ec64 | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0x94b, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0x94b, 4) | inferred |
| 44 | 0x66ec64 | (stack, 0xffffffffffffff86, 1) = indirect((stack, 0xffffffffffffff86, 1), (const, 0x94b, 4)) | (stack, 0xffffffffffffff86, 1) | (stack, 0xffffffffffffff86, 1), (const, 0x94b, 4) | inferred |
| 45 | 0x66ec64 | (stack, 0xffffffffffffff87, 1) = indirect((stack, 0xffffffffffffff87, 1), (const, 0x94b, 4)) | (stack, 0xffffffffffffff87, 1) | (stack, 0xffffffffffffff87, 1), (const, 0x94b, 4) | inferred |
| 46 | 0x66ec64 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x94b, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x94b, 4) | inferred |
| 47 | 0x66ec64 | (stack, 0xffffffffffffff89, 1) = indirect((stack, 0xffffffffffffff89, 1), (const, 0x94b, 4)) | (stack, 0xffffffffffffff89, 1) | (stack, 0xffffffffffffff89, 1), (const, 0x94b, 4) | inferred |
| 48 | 0x66ec64 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x94b, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x94b, 4) | inferred |
| 49 | 0x66ec64 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x94b, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x94b, 4) | inferred |
| 50 | 0x66ec64 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x94b, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x94b, 4) | inferred |
| 51 | 0x66ec64 | (stack, 0xffffffffffffff8d, 1) = indirect((stack, 0xffffffffffffff8d, 1), (const, 0x94b, 4)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (const, 0x94b, 4) | inferred |
| 52 | 0x66ec64 | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x94b, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x94b, 4) | inferred |
| 53 | 0x66ec64 | (stack, 0xffffffffffffff8f, 1) = indirect((stack, 0xffffffffffffff8f, 1), (const, 0x94b, 4)) | (stack, 0xffffffffffffff8f, 1) | (stack, 0xffffffffffffff8f, 1), (const, 0x94b, 4) | inferred |
| 54 | 0x66ec64 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x94b, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x94b, 4) | inferred |
| 55 | 0x66ec64 | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x94b, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x94b, 4) | inferred |
| 56 | 0x66ec64 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x94b, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x94b, 4) | inferred |
| 57 | 0x66ec64 | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x94b, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x94b, 4) | inferred |
| 58 | 0x66ec64 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x94b, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x94b, 4) | inferred |
| 59 | 0x66ec64 | (unique, 0x1000198e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000198e, 8) | (register, 0x4000, 8) | inferred |
| 60 | 0x66ec68 | *((unique, 0x1000057a, 8)) = (register, 0x40d0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000057a, 8), (register, 0x40d0, 8) | exact |
| 61 | 0x66ec68 | *((unique, 0x74100, 8)) = (register, 0x40e0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40e0, 8) | exact |
| 62 | 0x66ec68 | (stack, 0xffffffffffffff84, 1) = phi((stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1) | inferred |
| 63 | 0x66ec68 | (stack, 0xffffffffffffff85, 1) = phi((stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1) | inferred |
| 64 | 0x66ec68 | (stack, 0xffffffffffffff86, 1) = phi((stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1)) | (stack, 0xffffffffffffff86, 1) | (stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1) | inferred |
| 65 | 0x66ec68 | (stack, 0xffffffffffffff87, 1) = phi((stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)) | (stack, 0xffffffffffffff87, 1) | (stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1) | inferred |
| 66 | 0x66ec68 | (stack, 0xffffffffffffff88, 1) = phi((stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1) | inferred |
| 67 | 0x66ec68 | (stack, 0xffffffffffffff89, 1) = phi((stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)) | (stack, 0xffffffffffffff89, 1) | (stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1) | inferred |
| 68 | 0x66ec68 | (stack, 0xffffffffffffff8a, 1) = phi((stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1) | inferred |
| 69 | 0x66ec68 | (stack, 0xffffffffffffff8b, 1) = phi((stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1) | inferred |
| 70 | 0x66ec68 | (stack, 0xffffffffffffff8c, 1) = phi((stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1) | inferred |
| 71 | 0x66ec68 | (stack, 0xffffffffffffff8d, 1) = phi((stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1) | inferred |
| 72 | 0x66ec68 | (stack, 0xffffffffffffff8e, 1) = phi((stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1) | inferred |
| 73 | 0x66ec68 | (stack, 0xffffffffffffff8f, 1) = phi((stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)) | (stack, 0xffffffffffffff8f, 1) | (stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1) | inferred |
| 74 | 0x66ec68 | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 75 | 0x66ec68 | (stack, 0xffffffffffffff91, 1) = phi((stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1) | inferred |
| 76 | 0x66ec68 | (stack, 0xffffffffffffff92, 1) = phi((stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1) | inferred |
| 77 | 0x66ec68 | (stack, 0xffffffffffffff93, 1) = phi((stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1) | inferred |
| 78 | 0x66ec68 | (stack, 0xffffffffffffff94, 1) = phi((stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1) | inferred |
| 79 | 0x66ec68 | (unique, 0x1000057a, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000057a, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 80 | 0x66ec68 | (unique, 0x74100, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 81 | 0x66ec6c | branch((ram, 0x66f01c, 1)) |  | (ram, 0x66f01c, 1) | inferred |
| 82 | 0x66ec70 | (register, 0x4010, 1) = copy((const, 0x1, 1)) | (register, 0x4010, 1) | (const, 0x1, 1) | inferred |
| 83 | 0x66ec78 | (register, 0x4008, 1) = copy((const, 0x0, 1)) | (register, 0x4008, 1) | (const, 0x0, 1) | inferred |
| 84 | 0x66ec7c | branch((ram, 0x66ec8c, 1)) |  | (ram, 0x66ec8c, 1) | inferred |
| 85 | 0x66ec80 | (register, 0x4008, 1) = copy((const, 0x1, 1)) | (register, 0x4008, 1) | (const, 0x1, 1) | inferred |
| 86 | 0x66ec84 | (register, 0x4010, 1) = copy((const, 0x1, 1)) | (register, 0x4010, 1) | (const, 0x1, 1) | inferred |
| 87 | 0x66ec8c | (register, 0x4000, 1) = (ram, 0x670074, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 1)) | (register, 0x4000, 1) | (ram, 0x670074, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 88 | 0x66ec8c | (register, 0x4010, 1) = phi((register, 0x4010, 1), (register, 0x4010, 1), (register, 0x4010, 1)) | (register, 0x4010, 1) | (register, 0x4010, 1), (register, 0x4010, 1), (register, 0x4010, 1) | inferred |
| 89 | 0x66ec8c | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x738, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x738, 4) | inferred |
| 90 | 0x66ec8c | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0x738, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0x738, 4) | inferred |
| 91 | 0x66ec8c | (stack, 0xffffffffffffff86, 1) = indirect((stack, 0xffffffffffffff86, 1), (const, 0x738, 4)) | (stack, 0xffffffffffffff86, 1) | (stack, 0xffffffffffffff86, 1), (const, 0x738, 4) | inferred |
| 92 | 0x66ec8c | (stack, 0xffffffffffffff87, 1) = indirect((stack, 0xffffffffffffff87, 1), (const, 0x738, 4)) | (stack, 0xffffffffffffff87, 1) | (stack, 0xffffffffffffff87, 1), (const, 0x738, 4) | inferred |
| 93 | 0x66ec8c | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x738, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x738, 4) | inferred |
| 94 | 0x66ec8c | (stack, 0xffffffffffffff89, 1) = indirect((stack, 0xffffffffffffff89, 1), (const, 0x738, 4)) | (stack, 0xffffffffffffff89, 1) | (stack, 0xffffffffffffff89, 1), (const, 0x738, 4) | inferred |
| 95 | 0x66ec8c | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x738, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x738, 4) | inferred |
| 96 | 0x66ec8c | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x738, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x738, 4) | inferred |
| 97 | 0x66ec8c | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x738, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x738, 4) | inferred |
| 98 | 0x66ec8c | (stack, 0xffffffffffffff8d, 1) = indirect((stack, 0xffffffffffffff8d, 1), (const, 0x738, 4)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (const, 0x738, 4) | inferred |
| 99 | 0x66ec8c | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x738, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x738, 4) | inferred |
| 100 | 0x66ec8c | (stack, 0xffffffffffffff8f, 1) = indirect((stack, 0xffffffffffffff8f, 1), (const, 0x738, 4)) | (stack, 0xffffffffffffff8f, 1) | (stack, 0xffffffffffffff8f, 1), (const, 0x738, 4) | inferred |
| 101 | 0x66ec8c | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x738, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x738, 4) | inferred |
| 102 | 0x66ec8c | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x738, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x738, 4) | inferred |
| 103 | 0x66ec8c | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x738, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x738, 4) | inferred |
| 104 | 0x66ec8c | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x738, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x738, 4) | inferred |
| 105 | 0x66ec8c | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x738, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x738, 4) | inferred |
| 106 | 0x66ec8c | (register, 0x4008, 1) = phi((register, 0x4008, 1), (register, 0x4008, 1), (register, 0x4008, 1)) | (register, 0x4008, 1) | (register, 0x4008, 1), (register, 0x4008, 1), (register, 0x4008, 1) | inferred |
| 107 | 0x66ec90 | (stack, 0xffffffffffffff84, 1) = phi((stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1) | inferred |
| 108 | 0x66ec90 | (stack, 0xffffffffffffff85, 1) = phi((stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1) | inferred |
| 109 | 0x66ec90 | (stack, 0xffffffffffffff86, 1) = phi((stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1)) | (stack, 0xffffffffffffff86, 1) | (stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1) | inferred |
| 110 | 0x66ec90 | (stack, 0xffffffffffffff87, 1) = phi((stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)) | (stack, 0xffffffffffffff87, 1) | (stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1) | inferred |
| 111 | 0x66ec90 | (stack, 0xffffffffffffff88, 1) = phi((stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1) | inferred |
| 112 | 0x66ec90 | (stack, 0xffffffffffffff89, 1) = phi((stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)) | (stack, 0xffffffffffffff89, 1) | (stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1) | inferred |
| 113 | 0x66ec90 | (stack, 0xffffffffffffff8a, 1) = phi((stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1) | inferred |
| 114 | 0x66ec90 | (stack, 0xffffffffffffff8b, 1) = phi((stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1) | inferred |
| 115 | 0x66ec90 | (stack, 0xffffffffffffff8c, 1) = phi((stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1) | inferred |
| 116 | 0x66ec90 | (stack, 0xffffffffffffff8d, 1) = phi((stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1) | inferred |
| 117 | 0x66ec90 | (stack, 0xffffffffffffff8e, 1) = phi((stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1) | inferred |
| 118 | 0x66ec90 | (stack, 0xffffffffffffff8f, 1) = phi((stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)) | (stack, 0xffffffffffffff8f, 1) | (stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1) | inferred |
| 119 | 0x66ec90 | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 120 | 0x66ec90 | (stack, 0xffffffffffffff91, 1) = phi((stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1) | inferred |
| 121 | 0x66ec90 | (stack, 0xffffffffffffff92, 1) = phi((stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1) | inferred |
| 122 | 0x66ec90 | (stack, 0xffffffffffffff93, 1) = phi((stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1) | inferred |
| 123 | 0x66ec90 | (stack, 0xffffffffffffff94, 1) = phi((stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1) | inferred |
| 124 | 0x66ec90 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 125 | 0x66ec94 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 126 | 0x66ec94 | if ((unique, 0x31300, 1)) goto (ram, 0x66f138, 1) |  | (ram, 0x66f138, 1), (unique, 0x31300, 1) | inferred |
| 127 | 0x66ec9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000058a, 8) | exact |
| 128 | 0x66ec9c | (unique, 0x1000058a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000058a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 129 | 0x66ecac | *((unique, 0xc000, 8)) = (const, 0x66, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x66, 4) | exact |
| 130 | 0x66ecac | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 131 | 0x66ecb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000592, 8) | exact |
| 132 | 0x66ecb0 | (unique, 0x10000592, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000592, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 133 | 0x66ecb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 134 | 0x66ecb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 135 | 0x66ecb8 | (register, 0x4040, 8)((unique, 0x10001816, 8), (const, 0x1, 4)) |  | (register, 0x4040, 8), (unique, 0x10001816, 8), (const, 0x1, 4) | inferred |
| 136 | 0x66ecb8 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x67b, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x67b, 4) | inferred |
| 137 | 0x66ecb8 | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0x67b, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0x67b, 4) | inferred |
| 138 | 0x66ecb8 | (stack, 0xffffffffffffff86, 1) = indirect((stack, 0xffffffffffffff86, 1), (const, 0x67b, 4)) | (stack, 0xffffffffffffff86, 1) | (stack, 0xffffffffffffff86, 1), (const, 0x67b, 4) | inferred |
| 139 | 0x66ecb8 | (stack, 0xffffffffffffff87, 1) = indirect((stack, 0xffffffffffffff87, 1), (const, 0x67b, 4)) | (stack, 0xffffffffffffff87, 1) | (stack, 0xffffffffffffff87, 1), (const, 0x67b, 4) | inferred |
| 140 | 0x66ecb8 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x67b, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x67b, 4) | inferred |
| 141 | 0x66ecb8 | (stack, 0xffffffffffffff89, 1) = indirect((stack, 0xffffffffffffff89, 1), (const, 0x67b, 4)) | (stack, 0xffffffffffffff89, 1) | (stack, 0xffffffffffffff89, 1), (const, 0x67b, 4) | inferred |
| 142 | 0x66ecb8 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x67b, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x67b, 4) | inferred |
| 143 | 0x66ecb8 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x67b, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x67b, 4) | inferred |
| 144 | 0x66ecb8 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x67b, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x67b, 4) | inferred |
| 145 | 0x66ecb8 | (stack, 0xffffffffffffff8d, 1) = indirect((stack, 0xffffffffffffff8d, 1), (const, 0x67b, 4)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (const, 0x67b, 4) | inferred |
| 146 | 0x66ecb8 | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x67b, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x67b, 4) | inferred |
| 147 | 0x66ecb8 | (stack, 0xffffffffffffff8f, 1) = indirect((stack, 0xffffffffffffff8f, 1), (const, 0x67b, 4)) | (stack, 0xffffffffffffff8f, 1) | (stack, 0xffffffffffffff8f, 1), (const, 0x67b, 4) | inferred |
| 148 | 0x66ecb8 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x67b, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x67b, 4) | inferred |
| 149 | 0x66ecb8 | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x67b, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x67b, 4) | inferred |
| 150 | 0x66ecb8 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x67b, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x67b, 4) | inferred |
| 151 | 0x66ecb8 | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x67b, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x67b, 4) | inferred |
| 152 | 0x66ecb8 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x67b, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x67b, 4) | inferred |
| 153 | 0x66ecb8 | (unique, 0x10001816, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001816, 8) | (register, 0x4000, 8) | inferred |
| 154 | 0x66ecbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 155 | 0x66ecbc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x228, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x228, 8) | inferred |
| 156 | 0x66ecc0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 157 | 0x66ecc0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 158 | 0x66ecc4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 159 | 0x66ecc4 | if ((unique, 0x31500, 1)) goto (ram, 0x66ece8, 1) |  | (ram, 0x66ece8, 1), (unique, 0x31500, 1) | inferred |
| 160 | 0x66ecc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005aa, 8) | exact |
| 161 | 0x66ecc8 | (unique, 0x100005aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 162 | 0x66ecd4 | *((unique, 0xc000, 8)) = (const, 0x3d, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3d, 4) | exact |
| 163 | 0x66ecd4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 164 | 0x66ecd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005b2, 8) | exact |
| 165 | 0x66ecd8 | (unique, 0x100005b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 166 | 0x66ecdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000f82, 8) | exact |
| 167 | 0x66ecdc | (unique, 0x10000f82, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000f82, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 168 | 0x66ece0 | (register, 0x4040, 8)((unique, 0x1000181e, 8)) |  | (register, 0x4040, 8), (unique, 0x1000181e, 8) | inferred |
| 169 | 0x66ece0 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x68f, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x68f, 4) | inferred |
| 170 | 0x66ece0 | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0x68f, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0x68f, 4) | inferred |
| 171 | 0x66ece0 | (stack, 0xffffffffffffff86, 1) = indirect((stack, 0xffffffffffffff86, 1), (const, 0x68f, 4)) | (stack, 0xffffffffffffff86, 1) | (stack, 0xffffffffffffff86, 1), (const, 0x68f, 4) | inferred |
| 172 | 0x66ece0 | (stack, 0xffffffffffffff87, 1) = indirect((stack, 0xffffffffffffff87, 1), (const, 0x68f, 4)) | (stack, 0xffffffffffffff87, 1) | (stack, 0xffffffffffffff87, 1), (const, 0x68f, 4) | inferred |
| 173 | 0x66ece0 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x68f, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x68f, 4) | inferred |
| 174 | 0x66ece0 | (stack, 0xffffffffffffff89, 1) = indirect((stack, 0xffffffffffffff89, 1), (const, 0x68f, 4)) | (stack, 0xffffffffffffff89, 1) | (stack, 0xffffffffffffff89, 1), (const, 0x68f, 4) | inferred |
| 175 | 0x66ece0 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x68f, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x68f, 4) | inferred |
| 176 | 0x66ece0 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x68f, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x68f, 4) | inferred |
| 177 | 0x66ece0 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x68f, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x68f, 4) | inferred |
| 178 | 0x66ece0 | (stack, 0xffffffffffffff8d, 1) = indirect((stack, 0xffffffffffffff8d, 1), (const, 0x68f, 4)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (const, 0x68f, 4) | inferred |
| 179 | 0x66ece0 | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x68f, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x68f, 4) | inferred |
| 180 | 0x66ece0 | (stack, 0xffffffffffffff8f, 1) = indirect((stack, 0xffffffffffffff8f, 1), (const, 0x68f, 4)) | (stack, 0xffffffffffffff8f, 1) | (stack, 0xffffffffffffff8f, 1), (const, 0x68f, 4) | inferred |
| 181 | 0x66ece0 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x68f, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x68f, 4) | inferred |
| 182 | 0x66ece0 | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x68f, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x68f, 4) | inferred |
| 183 | 0x66ece0 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x68f, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x68f, 4) | inferred |
| 184 | 0x66ece0 | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x68f, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x68f, 4) | inferred |
| 185 | 0x66ece0 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x68f, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x68f, 4) | inferred |
| 186 | 0x66ece0 | (unique, 0x1000181e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000181e, 8) | (register, 0x4000, 8) | inferred |
| 187 | 0x66ece4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 188 | 0x66ece4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x228, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x228, 8) | inferred |
| 189 | 0x66ece8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 190 | 0x66ece8 | (stack, 0xffffffffffffff84, 1) = phi((stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1) | inferred |
| 191 | 0x66ece8 | (stack, 0xffffffffffffff85, 1) = phi((stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1) | inferred |
| 192 | 0x66ece8 | (stack, 0xffffffffffffff86, 1) = phi((stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1)) | (stack, 0xffffffffffffff86, 1) | (stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1) | inferred |
| 193 | 0x66ece8 | (stack, 0xffffffffffffff87, 1) = phi((stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)) | (stack, 0xffffffffffffff87, 1) | (stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1) | inferred |
| 194 | 0x66ece8 | (stack, 0xffffffffffffff88, 1) = phi((stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1) | inferred |
| 195 | 0x66ece8 | (stack, 0xffffffffffffff89, 1) = phi((stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)) | (stack, 0xffffffffffffff89, 1) | (stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1) | inferred |
| 196 | 0x66ece8 | (stack, 0xffffffffffffff8a, 1) = phi((stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1) | inferred |
| 197 | 0x66ece8 | (stack, 0xffffffffffffff8b, 1) = phi((stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1) | inferred |
| 198 | 0x66ece8 | (stack, 0xffffffffffffff8c, 1) = phi((stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1) | inferred |
| 199 | 0x66ece8 | (stack, 0xffffffffffffff8d, 1) = phi((stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1) | inferred |
| 200 | 0x66ece8 | (stack, 0xffffffffffffff8e, 1) = phi((stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1) | inferred |
| 201 | 0x66ece8 | (stack, 0xffffffffffffff8f, 1) = phi((stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)) | (stack, 0xffffffffffffff8f, 1) | (stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1) | inferred |
| 202 | 0x66ece8 | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 203 | 0x66ece8 | (stack, 0xffffffffffffff91, 1) = phi((stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1) | inferred |
| 204 | 0x66ece8 | (stack, 0xffffffffffffff92, 1) = phi((stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1) | inferred |
| 205 | 0x66ece8 | (stack, 0xffffffffffffff93, 1) = phi((stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1) | inferred |
| 206 | 0x66ece8 | (stack, 0xffffffffffffff94, 1) = phi((stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1) | inferred |
| 207 | 0x66ecf4 | *((unique, 0x100013d4, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100013d4, 8), (const, 0x0, 1) | exact |
| 208 | 0x66ecf4 | (unique, 0x100013cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x12a, 8)) | (unique, 0x100013cc, 8) | (register, 0x4000, 8), (const, 0x12a, 8) | inferred |
| 209 | 0x66ecf4 | (unique, 0x100013d4, 8) = ptradd((unique, 0x100013cc, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100013d4, 8) | (unique, 0x100013cc, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 210 | 0x66ecf4 | (unique, 0x100013dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x12a, 8)) | (unique, 0x100013dc, 8) | (register, 0x4000, 8), (const, 0x12a, 8) | inferred |
| 211 | 0x66ecf4 | (unique, 0x100013e4, 8) = ptradd((unique, 0x100013dc, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100013e4, 8) | (unique, 0x100013dc, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 212 | 0x66ecf4 | (unique, 0x100013ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x12a, 8)) | (unique, 0x100013ec, 8) | (register, 0x4000, 8), (const, 0x12a, 8) | inferred |
| 213 | 0x66ecf4 | (unique, 0x100013f4, 8) = ptradd((unique, 0x100013ec, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100013f4, 8) | (unique, 0x100013ec, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 214 | 0x66ecf4 | (unique, 0x100013fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x12a, 8)) | (unique, 0x100013fc, 8) | (register, 0x4000, 8), (const, 0x12a, 8) | inferred |
| 215 | 0x66ecf4 | (unique, 0x10001404, 8) = ptradd((unique, 0x100013fc, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10001404, 8) | (unique, 0x100013fc, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 216 | 0x66ecf4 | (unique, 0x1000140c, 8) = ptrsub((register, 0x4000, 8), (const, 0x12a, 8)) | (unique, 0x1000140c, 8) | (register, 0x4000, 8), (const, 0x12a, 8) | inferred |
| 217 | 0x66ecf4 | (unique, 0x10001414, 8) = ptradd((unique, 0x1000140c, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x10001414, 8) | (unique, 0x1000140c, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 218 | 0x66ecf4 | (unique, 0x1000141c, 8) = ptrsub((register, 0x4000, 8), (const, 0x12a, 8)) | (unique, 0x1000141c, 8) | (register, 0x4000, 8), (const, 0x12a, 8) | inferred |
| 219 | 0x66ecf4 | (unique, 0x10001424, 8) = ptradd((unique, 0x1000141c, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x10001424, 8) | (unique, 0x1000141c, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 220 | 0x66ecf4 | (unique, 0x1000142c, 8) = ptrsub((register, 0x4000, 8), (const, 0x12a, 8)) | (unique, 0x1000142c, 8) | (register, 0x4000, 8), (const, 0x12a, 8) | inferred |
| 221 | 0x66ecf4 | (unique, 0x10001434, 8) = ptradd((unique, 0x1000142c, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x10001434, 8) | (unique, 0x1000142c, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 222 | 0x66ecf4 | (unique, 0x1000143c, 8) = ptrsub((register, 0x4000, 8), (const, 0x12a, 8)) | (unique, 0x1000143c, 8) | (register, 0x4000, 8), (const, 0x12a, 8) | inferred |
| 223 | 0x66ecf4 | (unique, 0x10001444, 8) = ptradd((unique, 0x1000143c, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x10001444, 8) | (unique, 0x1000143c, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 224 | 0x66ecf4 | *((unique, 0x100013e4, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100013e4, 8), (const, 0x0, 1) | exact |
| 225 | 0x66ecf4 | *((unique, 0x100013f4, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100013f4, 8), (const, 0x0, 1) | exact |
| 226 | 0x66ecf4 | *((unique, 0x10001404, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10001404, 8), (const, 0x0, 1) | exact |
| 227 | 0x66ecf4 | *((unique, 0x10001414, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10001414, 8), (const, 0x0, 1) | exact |
| 228 | 0x66ecf4 | *((unique, 0x10001424, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10001424, 8), (const, 0x0, 1) | exact |
| 229 | 0x66ecf4 | *((unique, 0x10001434, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10001434, 8), (const, 0x0, 1) | exact |
| 230 | 0x66ecf4 | *((unique, 0x10001444, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10001444, 8), (const, 0x0, 1) | exact |
| 231 | 0x66ed04 | (unique, 0x1000144c, 8) = ptrsub((register, 0x4000, 8), (const, 0x13a, 8)) | (unique, 0x1000144c, 8) | (register, 0x4000, 8), (const, 0x13a, 8) | inferred |
| 232 | 0x66ed04 | (unique, 0x10001634, 8) = (const, 0x10000000, 4)((const, 0xdc9e5bfc0066ed04, 8)) | (unique, 0x10001634, 8) | (const, 0x10000000, 4), (const, 0xdc9e5bfc0066ed04, 8) | inferred |
| 233 | 0x66ed04 | (const, 0x10000003, 4)((unique, 0x1000144c, 8), (unique, 0x10001634, 8), (const, 0xa, 4)) |  | (const, 0x10000003, 4), (unique, 0x1000144c, 8), (unique, 0x1000163... | inferred |
| 234 | 0x66ed10 | (unique, 0x1000148c, 8) = ptrsub((register, 0x4000, 8), (const, 0x14a, 8)) | (unique, 0x1000148c, 8) | (register, 0x4000, 8), (const, 0x14a, 8) | inferred |
| 235 | 0x66ed10 | (unique, 0x1000150c, 8) = (const, 0x10000000, 4)((const, 0x117b940f0066ed10, 8)) | (unique, 0x1000150c, 8) | (const, 0x10000000, 4), (const, 0x117b940f0066ed10, 8) | inferred |
| 236 | 0x66ed10 | (const, 0x10000003, 4)((unique, 0x1000148c, 8), (unique, 0x1000150c, 8), (const, 0x8, 4)) |  | (const, 0x10000003, 4), (unique, 0x1000148c, 8), (unique, 0x1000150... | inferred |
| 237 | 0x66ed24 | *((unique, 0xbc00, 8)) = (const, 0x5, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1) | exact |
| 238 | 0x66ed24 | (unique, 0x100005fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x14a, 8)) | (unique, 0x100005fa, 8) | (register, 0x4000, 8), (const, 0x14a, 8) | inferred |
| 239 | 0x66ed24 | (unique, 0xbc00, 8) = ptradd((unique, 0x100005fa, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005fa, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 240 | 0x66ed28 | *((unique, 0xbc00, 8)) = (const, 0x5, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1) | exact |
| 241 | 0x66ed28 | (unique, 0x1000060a, 8) = ptrsub((register, 0x4000, 8), (const, 0x14a, 8)) | (unique, 0x1000060a, 8) | (register, 0x4000, 8), (const, 0x14a, 8) | inferred |
| 242 | 0x66ed28 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000060a, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000060a, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 243 | 0x66ed2c | *((unique, 0x1000157c, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000157c, 8), (const, 0x1, 1) | exact |
| 244 | 0x66ed2c | (unique, 0x10001574, 8) = ptrsub((register, 0x4000, 8), (const, 0x13a, 8)) | (unique, 0x10001574, 8) | (register, 0x4000, 8), (const, 0x13a, 8) | inferred |
| 245 | 0x66ed2c | (unique, 0x1000157c, 8) = ptradd((unique, 0x10001574, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0x1000157c, 8) | (unique, 0x10001574, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 246 | 0x66ed2c | (unique, 0x10001584, 8) = ptrsub((register, 0x4000, 8), (const, 0x13a, 8)) | (unique, 0x10001584, 8) | (register, 0x4000, 8), (const, 0x13a, 8) | inferred |
| 247 | 0x66ed2c | (unique, 0x1000158c, 8) = ptradd((unique, 0x10001584, 8), (const, 0xb, 8), (const, 0x1, 8)) | (unique, 0x1000158c, 8) | (unique, 0x10001584, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 248 | 0x66ed2c | *((unique, 0x1000158c, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000158c, 8), (const, 0x1, 1) | exact |
| 249 | 0x66ed30 | *((unique, 0xbc00, 8)) = (const, 0x5, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1) | exact |
| 250 | 0x66ed30 | (unique, 0x1000062a, 8) = ptrsub((register, 0x4000, 8), (const, 0x14a, 8)) | (unique, 0x1000062a, 8) | (register, 0x4000, 8), (const, 0x14a, 8) | inferred |
| 251 | 0x66ed30 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000062a, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000062a, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 252 | 0x66ed34 | *((unique, 0xbc00, 8)) = (const, 0x5, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1) | exact |
| 253 | 0x66ed34 | (unique, 0x1000063a, 8) = ptrsub((register, 0x4000, 8), (const, 0x14a, 8)) | (unique, 0x1000063a, 8) | (register, 0x4000, 8), (const, 0x14a, 8) | inferred |
| 254 | 0x66ed34 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000063a, 8), (const, 0xb, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000063a, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 255 | 0x66ed3c | *((unique, 0xbc00, 8)) = (const, 0x5, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1) | exact |
| 256 | 0x66ed3c | (unique, 0x1000064a, 8) = ptrsub((register, 0x4000, 8), (const, 0x14a, 8)) | (unique, 0x1000064a, 8) | (register, 0x4000, 8), (const, 0x14a, 8) | inferred |
| 257 | 0x66ed3c | (unique, 0xbc00, 8) = ptradd((unique, 0x1000064a, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000064a, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 258 | 0x66ed40 | *((unique, 0xbc00, 8)) = (const, 0x5, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1) | exact |
| 259 | 0x66ed40 | (unique, 0x1000065a, 8) = ptrsub((register, 0x4000, 8), (const, 0x14a, 8)) | (unique, 0x1000065a, 8) | (register, 0x4000, 8), (const, 0x14a, 8) | inferred |
| 260 | 0x66ed40 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000065a, 8), (const, 0xd, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000065a, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 261 | 0x66ed44 | *((unique, 0xbc00, 8)) = (const, 0x5, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1) | exact |
| 262 | 0x66ed44 | (unique, 0x1000066a, 8) = ptrsub((register, 0x4000, 8), (const, 0x14a, 8)) | (unique, 0x1000066a, 8) | (register, 0x4000, 8), (const, 0x14a, 8) | inferred |
| 263 | 0x66ed44 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000066a, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000066a, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 264 | 0x66ed48 | *((unique, 0xbc00, 8)) = (const, 0x5, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1) | exact |
| 265 | 0x66ed48 | (unique, 0x1000067a, 8) = ptrsub((register, 0x4000, 8), (const, 0x14a, 8)) | (unique, 0x1000067a, 8) | (register, 0x4000, 8), (const, 0x14a, 8) | inferred |
| 266 | 0x66ed48 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000067a, 8), (const, 0xf, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000067a, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 267 | 0x66ed50 | *((unique, 0x1000159c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000159c, 8), (const, 0x0, 1) | exact |
| 268 | 0x66ed50 | (unique, 0x10001594, 8) = ptrsub((register, 0x4000, 8), (const, 0x12a, 8)) | (unique, 0x10001594, 8) | (register, 0x4000, 8), (const, 0x12a, 8) | inferred |
| 269 | 0x66ed50 | (unique, 0x1000159c, 8) = ptradd((unique, 0x10001594, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x1000159c, 8) | (unique, 0x10001594, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 270 | 0x66ed50 | (unique, 0x100015a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x12a, 8)) | (unique, 0x100015a4, 8) | (register, 0x4000, 8), (const, 0x12a, 8) | inferred |
| 271 | 0x66ed50 | (unique, 0x100015ac, 8) = ptradd((unique, 0x100015a4, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0x100015ac, 8) | (unique, 0x100015a4, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 272 | 0x66ed50 | *((unique, 0x100015ac, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100015ac, 8), (const, 0x0, 1) | exact |
| 273 | 0x66ed54 | *((unique, 0x100015bc, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100015bc, 8), (const, 0x0, 1) | exact |
| 274 | 0x66ed54 | (unique, 0x100015b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x12a, 8)) | (unique, 0x100015b4, 8) | (register, 0x4000, 8), (const, 0x12a, 8) | inferred |
| 275 | 0x66ed54 | (unique, 0x100015bc, 8) = ptradd((unique, 0x100015b4, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0x100015bc, 8) | (unique, 0x100015b4, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 276 | 0x66ed54 | (unique, 0x100015c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x12a, 8)) | (unique, 0x100015c4, 8) | (register, 0x4000, 8), (const, 0x12a, 8) | inferred |
| 277 | 0x66ed54 | (unique, 0x100015cc, 8) = ptradd((unique, 0x100015c4, 8), (const, 0xb, 8), (const, 0x1, 8)) | (unique, 0x100015cc, 8) | (unique, 0x100015c4, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 278 | 0x66ed54 | (unique, 0x100015d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x12a, 8)) | (unique, 0x100015d4, 8) | (register, 0x4000, 8), (const, 0x12a, 8) | inferred |
| 279 | 0x66ed54 | (unique, 0x100015dc, 8) = ptradd((unique, 0x100015d4, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0x100015dc, 8) | (unique, 0x100015d4, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 280 | 0x66ed54 | (unique, 0x100015e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x12a, 8)) | (unique, 0x100015e4, 8) | (register, 0x4000, 8), (const, 0x12a, 8) | inferred |
| 281 | 0x66ed54 | (unique, 0x100015ec, 8) = ptradd((unique, 0x100015e4, 8), (const, 0xd, 8), (const, 0x1, 8)) | (unique, 0x100015ec, 8) | (unique, 0x100015e4, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 282 | 0x66ed54 | *((unique, 0x100015cc, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100015cc, 8), (const, 0x0, 1) | exact |
| 283 | 0x66ed54 | *((unique, 0x100015dc, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100015dc, 8), (const, 0x0, 1) | exact |
| 284 | 0x66ed54 | *((unique, 0x100015ec, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100015ec, 8), (const, 0x0, 1) | exact |
| 285 | 0x66ed58 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 286 | 0x66ed58 | (unique, 0x100006aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x13a, 8)) | (unique, 0x100006aa, 8) | (register, 0x4000, 8), (const, 0x13a, 8) | inferred |
| 287 | 0x66ed58 | (unique, 0xbc00, 8) = ptradd((unique, 0x100006aa, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006aa, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 288 | 0x66ed5c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 289 | 0x66ed5c | (unique, 0x100006ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x13a, 8)) | (unique, 0x100006ba, 8) | (register, 0x4000, 8), (const, 0x13a, 8) | inferred |
| 290 | 0x66ed5c | (unique, 0xbc00, 8) = ptradd((unique, 0x100006ba, 8), (const, 0xd, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006ba, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 291 | 0x66ed60 | *((unique, 0x100015fc, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100015fc, 8), (const, 0x0, 1) | exact |
| 292 | 0x66ed60 | (unique, 0x100015f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x12a, 8)) | (unique, 0x100015f4, 8) | (register, 0x4000, 8), (const, 0x12a, 8) | inferred |
| 293 | 0x66ed60 | (unique, 0x100015fc, 8) = ptradd((unique, 0x100015f4, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0x100015fc, 8) | (unique, 0x100015f4, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 294 | 0x66ed60 | (unique, 0x10001604, 8) = ptrsub((register, 0x4000, 8), (const, 0x12a, 8)) | (unique, 0x10001604, 8) | (register, 0x4000, 8), (const, 0x12a, 8) | inferred |
| 295 | 0x66ed60 | (unique, 0x1000160c, 8) = ptradd((unique, 0x10001604, 8), (const, 0xf, 8), (const, 0x1, 8)) | (unique, 0x1000160c, 8) | (unique, 0x10001604, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 296 | 0x66ed60 | *((unique, 0x1000160c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000160c, 8), (const, 0x0, 1) | exact |
| 297 | 0x66ed64 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 298 | 0x66ed64 | (unique, 0x100006da, 8) = ptrsub((register, 0x4000, 8), (const, 0x13a, 8)) | (unique, 0x100006da, 8) | (register, 0x4000, 8), (const, 0x13a, 8) | inferred |
| 299 | 0x66ed64 | (unique, 0xbc00, 8) = ptradd((unique, 0x100006da, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006da, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 300 | 0x66ed68 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 301 | 0x66ed68 | (unique, 0x100006ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x13a, 8)) | (unique, 0x100006ea, 8) | (register, 0x4000, 8), (const, 0x13a, 8) | inferred |
| 302 | 0x66ed68 | (unique, 0xbc00, 8) = ptradd((unique, 0x100006ea, 8), (const, 0xf, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006ea, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 303 | 0x66ed6c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 304 | 0x66ed6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x15c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x15c, 8) | inferred |
| 305 | 0x66ed70 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 306 | 0x66ed70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 307 | 0x66ed74 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 308 | 0x66ed74 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x16a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x16a, 8) | inferred |
| 309 | 0x66ed78 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 310 | 0x66ed78 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x160, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x160, 8) | inferred |
| 311 | 0x66ed7c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 312 | 0x66ed7c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x161, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x161, 8) | inferred |
| 313 | 0x66ed80 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 314 | 0x66ed80 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x162, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x162, 8) | inferred |
| 315 | 0x66ed84 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 316 | 0x66ed84 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x163, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x163, 8) | inferred |
| 317 | 0x66ed88 | *((unique, 0x10001614, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0x10001614, 8), (const, 0x1, 2) | exact |
| 318 | 0x66ed88 | (unique, 0x10001614, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0x10001614, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 319 | 0x66ed88 | (unique, 0x1000161c, 8) = ptrsub((register, 0x4000, 8), (const, 0x166, 8)) | (unique, 0x1000161c, 8) | (register, 0x4000, 8), (const, 0x166, 8) | inferred |
| 320 | 0x66ed88 | *((unique, 0x1000161c, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0x1000161c, 8), (const, 0x1, 2) | exact |
| 321 | 0x66ed8c | *((unique, 0x10001624, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10001624, 8), (const, 0x0, 1) | exact |
| 322 | 0x66ed8c | (unique, 0x10001624, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x10001624, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 323 | 0x66ed8c | (unique, 0x1000162c, 8) = ptrsub((register, 0x4000, 8), (const, 0x169, 8)) | (unique, 0x1000162c, 8) | (register, 0x4000, 8), (const, 0x169, 8) | inferred |
| 324 | 0x66ed8c | *((unique, 0x1000162c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000162c, 8), (const, 0x0, 1) | exact |
| 325 | 0x66ed90 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 326 | 0x66ed90 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 327 | 0x66ed94 | branch((ram, 0x66f138, 1)) |  | (ram, 0x66f138, 1) | inferred |
| 328 | 0x66ed98 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 329 | 0x66ed98 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 330 | 0x66ed9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 331 | 0x66ed9c | (unique, 0xc200, 8) = ptrsub((register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 332 | 0x66eda0 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 333 | 0x66eda0 | if ((unique, 0x31400, 1)) goto (ram, 0x66edbc, 1) |  | (ram, 0x66edbc, 1), (unique, 0x31400, 1) | inferred |
| 334 | 0x66eda4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 335 | 0x66eda4 | (unique, 0xc200, 8) = ptrsub((register, 0x40d0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40d0, 8), (const, 0x18, 8) | inferred |
| 336 | 0x66edac | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 337 | 0x66edac | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x275, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x275, 4) | inferred |
| 338 | 0x66edac | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0x275, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0x275, 4) | inferred |
| 339 | 0x66edac | (stack, 0xffffffffffffff86, 1) = indirect((stack, 0xffffffffffffff86, 1), (const, 0x275, 4)) | (stack, 0xffffffffffffff86, 1) | (stack, 0xffffffffffffff86, 1), (const, 0x275, 4) | inferred |
| 340 | 0x66edac | (stack, 0xffffffffffffff87, 1) = indirect((stack, 0xffffffffffffff87, 1), (const, 0x275, 4)) | (stack, 0xffffffffffffff87, 1) | (stack, 0xffffffffffffff87, 1), (const, 0x275, 4) | inferred |
| 341 | 0x66edac | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x275, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x275, 4) | inferred |
| 342 | 0x66edac | (stack, 0xffffffffffffff89, 1) = indirect((stack, 0xffffffffffffff89, 1), (const, 0x275, 4)) | (stack, 0xffffffffffffff89, 1) | (stack, 0xffffffffffffff89, 1), (const, 0x275, 4) | inferred |
| 343 | 0x66edac | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x275, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x275, 4) | inferred |
| 344 | 0x66edac | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x275, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x275, 4) | inferred |
| 345 | 0x66edac | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x275, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x275, 4) | inferred |
| 346 | 0x66edac | (stack, 0xffffffffffffff8d, 1) = indirect((stack, 0xffffffffffffff8d, 1), (const, 0x275, 4)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (const, 0x275, 4) | inferred |
| 347 | 0x66edac | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x275, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x275, 4) | inferred |
| 348 | 0x66edac | (stack, 0xffffffffffffff8f, 1) = indirect((stack, 0xffffffffffffff8f, 1), (const, 0x275, 4)) | (stack, 0xffffffffffffff8f, 1) | (stack, 0xffffffffffffff8f, 1), (const, 0x275, 4) | inferred |
| 349 | 0x66edac | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x275, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x275, 4) | inferred |
| 350 | 0x66edac | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x275, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x275, 4) | inferred |
| 351 | 0x66edac | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x275, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x275, 4) | inferred |
| 352 | 0x66edac | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x275, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x275, 4) | inferred |
| 353 | 0x66edac | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x275, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x275, 4) | inferred |
| 354 | 0x66edb4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 355 | 0x66edb4 | if ((unique, 0x31500, 1)) goto (ram, 0x66f970, 1) |  | (ram, 0x66f970, 1), (unique, 0x31500, 1) | inferred |
| 356 | 0x66edb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 357 | 0x66edb8 | (unique, 0xc200, 8) = ptrsub((register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 358 | 0x66edbc | (register, 0x40e0, 8) = *((const, 0x1b1, 4)) | (register, 0x40e0, 8) | (const, 0x1b1, 4), (unique, 0x1000076a, 8) | exact |
| 359 | 0x66edbc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 360 | 0x66edbc | (stack, 0xffffffffffffff84, 1) = phi((stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1) | inferred |
| 361 | 0x66edbc | (stack, 0xffffffffffffff85, 1) = phi((stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1) | inferred |
| 362 | 0x66edbc | (stack, 0xffffffffffffff86, 1) = phi((stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1)) | (stack, 0xffffffffffffff86, 1) | (stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1) | inferred |
| 363 | 0x66edbc | (stack, 0xffffffffffffff87, 1) = phi((stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)) | (stack, 0xffffffffffffff87, 1) | (stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1) | inferred |
| 364 | 0x66edbc | (stack, 0xffffffffffffff88, 1) = phi((stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1) | inferred |
| 365 | 0x66edbc | (stack, 0xffffffffffffff89, 1) = phi((stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)) | (stack, 0xffffffffffffff89, 1) | (stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1) | inferred |
| 366 | 0x66edbc | (stack, 0xffffffffffffff8a, 1) = phi((stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1) | inferred |
| 367 | 0x66edbc | (stack, 0xffffffffffffff8b, 1) = phi((stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1) | inferred |
| 368 | 0x66edbc | (stack, 0xffffffffffffff8c, 1) = phi((stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1) | inferred |
| 369 | 0x66edbc | (stack, 0xffffffffffffff8d, 1) = phi((stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1) | inferred |
| 370 | 0x66edbc | (stack, 0xffffffffffffff8e, 1) = phi((stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1) | inferred |
| 371 | 0x66edbc | (stack, 0xffffffffffffff8f, 1) = phi((stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)) | (stack, 0xffffffffffffff8f, 1) | (stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1) | inferred |
| 372 | 0x66edbc | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 373 | 0x66edbc | (stack, 0xffffffffffffff91, 1) = phi((stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1) | inferred |
| 374 | 0x66edbc | (stack, 0xffffffffffffff92, 1) = phi((stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1) | inferred |
| 375 | 0x66edbc | (stack, 0xffffffffffffff93, 1) = phi((stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1) | inferred |
| 376 | 0x66edbc | (stack, 0xffffffffffffff94, 1) = phi((stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1) | inferred |
| 377 | 0x66edbc | (unique, 0x1000076a, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x1000076a, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 378 | 0x66edc0 | (register, 0x4040, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 379 | 0x66edc4 | (register, 0x40e0, 8) = ptradd((register, 0x40e0, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 380 | 0x66edc4 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 381 | 0x66edc8 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 382 | 0x66edc8 | if ((unique, 0x31400, 1)) goto (ram, 0x66ede4, 1) |  | (ram, 0x66ede4, 1), (unique, 0x31400, 1) | inferred |
| 383 | 0x66edcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 384 | 0x66edcc | (unique, 0xc200, 8) = ptrsub((register, 0x40d0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40d0, 8), (const, 0x18, 8) | inferred |
| 385 | 0x66edd4 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 386 | 0x66edd4 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x28a, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x28a, 4) | inferred |
| 387 | 0x66edd4 | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0x28a, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0x28a, 4) | inferred |
| 388 | 0x66edd4 | (stack, 0xffffffffffffff86, 1) = indirect((stack, 0xffffffffffffff86, 1), (const, 0x28a, 4)) | (stack, 0xffffffffffffff86, 1) | (stack, 0xffffffffffffff86, 1), (const, 0x28a, 4) | inferred |
| 389 | 0x66edd4 | (stack, 0xffffffffffffff87, 1) = indirect((stack, 0xffffffffffffff87, 1), (const, 0x28a, 4)) | (stack, 0xffffffffffffff87, 1) | (stack, 0xffffffffffffff87, 1), (const, 0x28a, 4) | inferred |
| 390 | 0x66edd4 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x28a, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x28a, 4) | inferred |
| 391 | 0x66edd4 | (stack, 0xffffffffffffff89, 1) = indirect((stack, 0xffffffffffffff89, 1), (const, 0x28a, 4)) | (stack, 0xffffffffffffff89, 1) | (stack, 0xffffffffffffff89, 1), (const, 0x28a, 4) | inferred |
| 392 | 0x66edd4 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x28a, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x28a, 4) | inferred |
| 393 | 0x66edd4 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x28a, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x28a, 4) | inferred |
| 394 | 0x66edd4 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x28a, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x28a, 4) | inferred |
| 395 | 0x66edd4 | (stack, 0xffffffffffffff8d, 1) = indirect((stack, 0xffffffffffffff8d, 1), (const, 0x28a, 4)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (const, 0x28a, 4) | inferred |
| 396 | 0x66edd4 | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x28a, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x28a, 4) | inferred |
| 397 | 0x66edd4 | (stack, 0xffffffffffffff8f, 1) = indirect((stack, 0xffffffffffffff8f, 1), (const, 0x28a, 4)) | (stack, 0xffffffffffffff8f, 1) | (stack, 0xffffffffffffff8f, 1), (const, 0x28a, 4) | inferred |
| 398 | 0x66edd4 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x28a, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x28a, 4) | inferred |
| 399 | 0x66edd4 | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x28a, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x28a, 4) | inferred |
| 400 | 0x66edd4 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x28a, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x28a, 4) | inferred |
| 401 | 0x66edd4 | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x28a, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x28a, 4) | inferred |
| 402 | 0x66edd4 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x28a, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x28a, 4) | inferred |
| 403 | 0x66eddc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 404 | 0x66eddc | if ((unique, 0x31500, 1)) goto (ram, 0x66f970, 1) |  | (ram, 0x66f970, 1), (unique, 0x31500, 1) | inferred |
| 405 | 0x66ede0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000077a, 8) | exact |
| 406 | 0x66ede0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 407 | 0x66ede0 | (unique, 0x1000077a, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x1000077a, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 408 | 0x66ede0 | (unique, 0x48500, 8) = ptrsub((register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 409 | 0x66ede4 | (register, 0x40e0, 8) = ptradd((register, 0x40e0, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 410 | 0x66ede4 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 411 | 0x66ede4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x48700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x48700, 8) | inferred |
| 412 | 0x66ede4 | (register, 0x40e0, 8) = phi((register, 0x40e0, 8), (unique, 0x48400, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (unique, 0x48400, 8) | inferred |
| 413 | 0x66ede4 | (stack, 0xffffffffffffff84, 1) = phi((stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1) | inferred |
| 414 | 0x66ede4 | (stack, 0xffffffffffffff85, 1) = phi((stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1) | inferred |
| 415 | 0x66ede4 | (stack, 0xffffffffffffff86, 1) = phi((stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1)) | (stack, 0xffffffffffffff86, 1) | (stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1) | inferred |
| 416 | 0x66ede4 | (stack, 0xffffffffffffff87, 1) = phi((stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)) | (stack, 0xffffffffffffff87, 1) | (stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1) | inferred |
| 417 | 0x66ede4 | (stack, 0xffffffffffffff88, 1) = phi((stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1) | inferred |
| 418 | 0x66ede4 | (stack, 0xffffffffffffff89, 1) = phi((stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)) | (stack, 0xffffffffffffff89, 1) | (stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1) | inferred |
| 419 | 0x66ede4 | (stack, 0xffffffffffffff8a, 1) = phi((stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1) | inferred |
| 420 | 0x66ede4 | (stack, 0xffffffffffffff8b, 1) = phi((stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1) | inferred |
| 421 | 0x66ede4 | (stack, 0xffffffffffffff8c, 1) = phi((stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1) | inferred |
| 422 | 0x66ede4 | (stack, 0xffffffffffffff8d, 1) = phi((stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1) | inferred |
| 423 | 0x66ede4 | (stack, 0xffffffffffffff8e, 1) = phi((stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1) | inferred |
| 424 | 0x66ede4 | (stack, 0xffffffffffffff8f, 1) = phi((stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)) | (stack, 0xffffffffffffff8f, 1) | (stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1) | inferred |
| 425 | 0x66ede4 | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 426 | 0x66ede4 | (stack, 0xffffffffffffff91, 1) = phi((stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1) | inferred |
| 427 | 0x66ede4 | (stack, 0xffffffffffffff92, 1) = phi((stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1) | inferred |
| 428 | 0x66ede4 | (stack, 0xffffffffffffff93, 1) = phi((stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1) | inferred |
| 429 | 0x66ede4 | (stack, 0xffffffffffffff94, 1) = phi((stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1) | inferred |
| 430 | 0x66edec | (register, 0x40c0, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (register, 0x40c0, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 431 | 0x66edf0 | (unique, 0x5a100, 4) = int_zext((unique, 0x10000401, 2)) | (unique, 0x5a100, 4) | (unique, 0x10000401, 2) | inferred |
| 432 | 0x66edf0 | (unique, 0x10000401, 2) = piece((unique, 0x49f00, 1), (unique, 0x49f00, 1)) | (unique, 0x10000401, 2) | (unique, 0x49f00, 1), (unique, 0x49f00, 1) | inferred |
| 433 | 0x66edf4 | (register, 0x105, 1) = int_less((const, 0x2, 4), (unique, 0x5a100, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (unique, 0x5a100, 4) | inferred |
| 434 | 0x66edf8 | (unique, 0x78c00, 4) = (unique, 0x5a100, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (unique, 0x5a100, 4), (const, 0x2, 4) | exact |
| 435 | 0x66edfc | if ((register, 0x105, 1)) goto (ram, 0x66eff8, 1) |  | (ram, 0x66eff8, 1), (register, 0x105, 1) | inferred |
| 436 | 0x66ee00 | (unique, 0x31400, 1) = int_equal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 437 | 0x66ee00 | if ((unique, 0x31400, 1)) goto (ram, 0x66ee1c, 1) |  | (ram, 0x66ee1c, 1), (unique, 0x31400, 1) | inferred |
| 438 | 0x66ee00 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 439 | 0x66ee00 | (register, 0x40e0, 8) = phi((register, 0x40e0, 8), (unique, 0x23700, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (unique, 0x23700, 8) | inferred |
| 440 | 0x66ee00 | (register, 0x40a0, 4) = phi((unique, 0x78c00, 4), (unique, 0x23d00, 4)) | (register, 0x40a0, 4) | (unique, 0x78c00, 4), (unique, 0x23d00, 4) | inferred |
| 441 | 0x66ee00 | (stack, 0xffffffffffffff84, 1) = phi((stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1) | inferred |
| 442 | 0x66ee00 | (stack, 0xffffffffffffff85, 1) = phi((stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1) | inferred |
| 443 | 0x66ee00 | (stack, 0xffffffffffffff86, 1) = phi((stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1)) | (stack, 0xffffffffffffff86, 1) | (stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1) | inferred |
| 444 | 0x66ee00 | (stack, 0xffffffffffffff87, 1) = phi((stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)) | (stack, 0xffffffffffffff87, 1) | (stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1) | inferred |
| 445 | 0x66ee00 | (stack, 0xffffffffffffff88, 1) = phi((stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1) | inferred |
| 446 | 0x66ee00 | (stack, 0xffffffffffffff89, 1) = phi((stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)) | (stack, 0xffffffffffffff89, 1) | (stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1) | inferred |
| 447 | 0x66ee00 | (stack, 0xffffffffffffff8a, 1) = phi((stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1) | inferred |
| 448 | 0x66ee00 | (stack, 0xffffffffffffff8b, 1) = phi((stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1) | inferred |
| 449 | 0x66ee00 | (stack, 0xffffffffffffff8c, 1) = phi((stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1) | inferred |
| 450 | 0x66ee00 | (stack, 0xffffffffffffff8d, 1) = phi((stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1) | inferred |
| 451 | 0x66ee00 | (stack, 0xffffffffffffff8e, 1) = phi((stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1) | inferred |
| 452 | 0x66ee00 | (stack, 0xffffffffffffff8f, 1) = phi((stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)) | (stack, 0xffffffffffffff8f, 1) | (stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1) | inferred |
| 453 | 0x66ee00 | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 454 | 0x66ee00 | (stack, 0xffffffffffffff91, 1) = phi((stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1) | inferred |
| 455 | 0x66ee00 | (stack, 0xffffffffffffff92, 1) = phi((stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1) | inferred |
| 456 | 0x66ee00 | (stack, 0xffffffffffffff93, 1) = phi((stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1) | inferred |
| 457 | 0x66ee00 | (stack, 0xffffffffffffff94, 1) = phi((stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1) | inferred |
| 458 | 0x66ee04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 459 | 0x66ee04 | (unique, 0xc200, 8) = ptrsub((register, 0x40d0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40d0, 8), (const, 0x18, 8) | inferred |
| 460 | 0x66ee0c | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 461 | 0x66ee0c | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x2b3, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x2b3, 4) | inferred |
| 462 | 0x66ee0c | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0x2b3, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0x2b3, 4) | inferred |
| 463 | 0x66ee0c | (stack, 0xffffffffffffff86, 1) = indirect((stack, 0xffffffffffffff86, 1), (const, 0x2b3, 4)) | (stack, 0xffffffffffffff86, 1) | (stack, 0xffffffffffffff86, 1), (const, 0x2b3, 4) | inferred |
| 464 | 0x66ee0c | (stack, 0xffffffffffffff87, 1) = indirect((stack, 0xffffffffffffff87, 1), (const, 0x2b3, 4)) | (stack, 0xffffffffffffff87, 1) | (stack, 0xffffffffffffff87, 1), (const, 0x2b3, 4) | inferred |
| 465 | 0x66ee0c | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x2b3, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x2b3, 4) | inferred |
| 466 | 0x66ee0c | (stack, 0xffffffffffffff89, 1) = indirect((stack, 0xffffffffffffff89, 1), (const, 0x2b3, 4)) | (stack, 0xffffffffffffff89, 1) | (stack, 0xffffffffffffff89, 1), (const, 0x2b3, 4) | inferred |
| 467 | 0x66ee0c | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x2b3, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x2b3, 4) | inferred |
| 468 | 0x66ee0c | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x2b3, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x2b3, 4) | inferred |
| 469 | 0x66ee0c | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x2b3, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x2b3, 4) | inferred |
| 470 | 0x66ee0c | (stack, 0xffffffffffffff8d, 1) = indirect((stack, 0xffffffffffffff8d, 1), (const, 0x2b3, 4)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (const, 0x2b3, 4) | inferred |
| 471 | 0x66ee0c | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x2b3, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x2b3, 4) | inferred |
| 472 | 0x66ee0c | (stack, 0xffffffffffffff8f, 1) = indirect((stack, 0xffffffffffffff8f, 1), (const, 0x2b3, 4)) | (stack, 0xffffffffffffff8f, 1) | (stack, 0xffffffffffffff8f, 1), (const, 0x2b3, 4) | inferred |
| 473 | 0x66ee0c | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x2b3, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x2b3, 4) | inferred |
| 474 | 0x66ee0c | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x2b3, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x2b3, 4) | inferred |
| 475 | 0x66ee0c | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x2b3, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x2b3, 4) | inferred |
| 476 | 0x66ee0c | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x2b3, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x2b3, 4) | inferred |
| 477 | 0x66ee0c | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x2b3, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x2b3, 4) | inferred |
| 478 | 0x66ee14 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 479 | 0x66ee14 | if ((unique, 0x31500, 1)) goto (ram, 0x66f970, 1) |  | (ram, 0x66f970, 1), (unique, 0x31500, 1) | inferred |
| 480 | 0x66ee18 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000792, 8) | exact |
| 481 | 0x66ee18 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 482 | 0x66ee18 | (unique, 0x10000792, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x10000792, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 483 | 0x66ee18 | (unique, 0x48500, 8) = ptrsub((register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 484 | 0x66ee1c | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x48700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x48700, 8) | inferred |
| 485 | 0x66ee1c | (register, 0x40e0, 8) = phi((register, 0x40e0, 8), (unique, 0x48400, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (unique, 0x48400, 8) | inferred |
| 486 | 0x66ee1c | (stack, 0xffffffffffffff84, 1) = phi((stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1) | inferred |
| 487 | 0x66ee1c | (stack, 0xffffffffffffff85, 1) = phi((stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1) | inferred |
| 488 | 0x66ee1c | (stack, 0xffffffffffffff86, 1) = phi((stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1)) | (stack, 0xffffffffffffff86, 1) | (stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1) | inferred |
| 489 | 0x66ee1c | (stack, 0xffffffffffffff87, 1) = phi((stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)) | (stack, 0xffffffffffffff87, 1) | (stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1) | inferred |

---

[Next part →](read_markers_0x66ebec_2.md)