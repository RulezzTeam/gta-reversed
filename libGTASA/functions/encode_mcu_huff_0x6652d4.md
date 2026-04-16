# Function: `encode_mcu_huff`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6652d4` |
| **Signature** | `boolean encode_mcu_huff(j_compress_ptr cinfo, JBLOCKROW * MCU_data)` |
| **Return Type** | `typedef boolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 640 |
| **Body Range** | `0x6652d4` .. `0x665cd3` |

## Function Metadata

**Comment:**

JCHUFF.C:476
DWARF DIE: c5128c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6652d4
 * Signature: boolean encode_mcu_huff(j_compress_ptr cinfo, JBLOCKROW * MCU_data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: JBLOCKROW * | JBLOCKROW
 * TYPE: bool | bool
 * TYPE: _func_boolean_j_compress_ptr_JBLOCKROW_ptr * | _func_boolean_j_compress_ptr_JBLOCKROW_ptr
 * TYPE: long | long
 * TYPE: typedef boolean uchar | typedef boolean uchar
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: undefined | undefined
 * TYPE: byte | byte
 * TYPE: jpeg_entropy_encoder * | jpeg_entropy_encoder
 * TYPE: jpeg_destination_mgr * | jpeg_destination_mgr
 * TYPE: typedef JBLOCKROW JBLOCK * | typedef JBLOCKROW JBLOCK
 * TYPE: _func_void_j_compress_ptr * | _func_void_j_compress_ptr
 * TYPE: undefined8 | undefined8
 * TYPE: JOCTET * | JOCTET
 * TYPE: _func_void_j_compress_ptr_boolean * | _func_void_j_compress_ptr_boolean
 */

/* JCHUFF.C:476
   DWARF DIE: c5128c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

boolean encode_mcu_huff(j_compress_ptr cinfo,JBLOCKROW *MCU_data)

{
  bool bVar1;
  JBLOCKROW *ppaJVar2;
  uint uVar3;
  undefined4 uVar4;
  byte bVar5;
  code cVar6;
  short sVar7;
  int iVar8;
  j_compress_ptr pjVar9;
  boolean bVar10;
  uint uVar11;
  long lVar12;
  _func_void_j_compress_ptr *p_Var13;
  int *piVar14;
  JBLOCKROW paJVar15;
  long lVar16;
  int iVar17;
  _func_boolean_j_compress_ptr_JBLOCKROW_ptr *p_Var18;
  jpeg_destination_mgr *pjVar19;
  jpeg_entropy_encoder *pjVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  JOCTET *pJVar26;
  _func_void_j_compress_ptr_boolean *p_Var27;
  JOCTET *local_90;
  size_t sStack_88;
  undefined1[16] local_80;
  _func_boolean_j_compress_ptr_JBLOCKROW_ptr *p_Stack_78;
  _func_void_j_compress_ptr *local_70;
  j_compress_ptr local_68;
  
                    /* Unresolved local var: huff_entropy_ptr entropy@[???]
                       Unresolved local var: int blkn@[???]
                       Unresolved local var: working_state state@[???]
                       Unresolved local var: jpeg_component_info * compptr@[???]
                       Unresolved local var: int ci@[???] */
  pjVar20 = cinfo->entropy;
  sStack_88 = cinfo->dest->free_in_buffer;
  local_90 = cinfo->dest->next_output_byte;
  p_Var27 = pjVar20[1].start_pass;
  p_Stack_78 = pjVar20[1].encode_mcu;
  local_70 = pjVar20[1].finish_pass;
  local_68 = cinfo;
  local_80 = p_Var27;
  if ((cinfo->restart_interval != 0) && (*(int *)&pjVar20[2].start_pass == 0)) {
                    /* Begin: inline boolean emit_restart(working_state * state, int restart_num)
                       Unresolved local var: int ci@[???]
                       Begin: inline boolean flush_bits(working_state * state)
                       Begin: inline boolean emit_bits(working_state * state, uint code, int size)
                       Unresolved local var: INT32 put_buffer@[???]
                       Unresolved local var: int put_bits@[???] */
    local_80._4_4_ = (int)((ulong)p_Var27 >> 0x20);
    uVar4 = *(undefined4 *)((long)&pjVar20[2].start_pass + 4);
    if (0 < local_80._4_4_) {
      local_80._0_4_ = (uint)p_Var27;
      local_80._0_4_ = 0x7f << (ulong)(0x11U - local_80._4_4_ & 0x1f) | (uint)local_80;
                    /* Begin: lexical_block_0_0_0_0 - Disjoint
                       Unresolved local var: int c@[???] */
      local_80._4_4_ = local_80._4_4_ + 0xf;
      do {
        *local_90 = (JOCTET)((uint)local_80 >> 0x10);
        sStack_88 = sStack_88 - 1;
        local_90 = local_90 + 1;
        if (sStack_88 == 0) {
                    /* Begin: inline boolean dump_buffer(working_state * state)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
          pjVar19 = local_68->dest;
          bVar10 = (*pjVar19->empty_output_buffer)(local_68);
          if (bVar10 == '\0') {
            return '\0';
          }
          sStack_88 = pjVar19->free_in_buffer;
          local_90 = pjVar19->next_output_byte;
        }
        if (((uint)local_80 >> 0x10 & 0xff) == 0xff) {
          *local_90 = '\0';
          sStack_88 = sStack_88 - 1;
          local_90 = local_90 + 1;
          if (sStack_88 == 0) {
                    /* Begin: inline boolean dump_buffer(working_state * state)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
            pjVar19 = local_68->dest;
            bVar10 = (*pjVar19->empty_output_buffer)(local_68);
            if (bVar10 == '\0') {
              return '\0';
            }
            sStack_88 = pjVar19->free_in_buffer;
            local_90 = pjVar19->next_output_byte;
          }
        }
        local_80._4_4_ = local_80._4_4_ + -8;
        local_80._0_4_ = (uint)local_80 << 8;
      } while (0xf < local_80._4_4_);
    }
    pJVar26 = local_90 + 1;
    local_80 = (_func_void_j_compress_ptr_boolean *)0x0;
    *local_90 = 0xff;
    sStack_88 = sStack_88 - 1;
    if (sStack_88 == 0) {
                    /* Begin: inline boolean dump_buffer(working_state * state)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
      pjVar19 = local_68->dest;
      bVar10 = (*pjVar19->empty_output_buffer)(local_68);
      if (bVar10 == '\0') {
        return '\0';
      }
      sStack_88 = pjVar19->free_in_buffer;
      pJVar26 = pjVar19->next_output_byte;
    }
    pjVar9 = local_68;
    local_90 = pJVar26 + 1;
    *pJVar26 = (char)uVar4 + 0xd0;
    sStack_88 = sStack_88 - 1;
    if (sStack_88 == 0) {
                    /* Begin: inline boolean dump_buffer(working_state * state)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
      pjVar19 = local_68->dest;
      bVar10 = (*pjVar19->empty_output_buffer)(local_68);
      if (bVar10 == '\0') {
        return '\0';
      }
      sStack_88 = pjVar19->free_in_buffer;
      local_90 = pjVar19->next_output_byte;
    }
    if (0 < pjVar9->comps_in_scan) {
      lVar12 = 0;
      do {
        *(undefined4 *)((long)&p_Stack_78 + lVar12 * 4) = 0;
        lVar12 = lVar12 + 1;
      } while (lVar12 < local_68->comps_in_scan);
    }
  }
  if (0 < cinfo->blocks_in_MCU) {
    lVar12 = 0;
    do {
      paJVar15 = MCU_data[lVar12];
      piVar14 = (int *)((long)&p_Stack_78 + (long)cinfo->MCU_membership[lVar12] * 4);
                    /* Begin: inline boolean encode_one_block(working_state * state, JCOEFPTR block,
                       int last_dc_val, c_derived_tbl * dctbl, c_derived_tbl * actbl)
                       Unresolved local var: int temp@[???]
                       Unresolved local var: int temp2@[???]
                       Unresolved local var: int nbits@[???]
                       Unresolved local var: int r@[???]
                       Unresolved local var: int k@[???] */
      iVar25 = (int)(*paJVar15)[0] - *piVar14;
      p_Var13 = (&pjVar20[3].finish_pass)
                [cinfo->cur_comp_info[cinfo->MCU_membership[lVar12]]->ac_tbl_no];
      p_Var18 = (&pjVar20[2].encode_mcu)
                [cinfo->cur_comp_info[cinfo->MCU_membership[lVar12]]->dc_tbl_no];
      uVar11 = iVar25 >> 0x1f;
      uVar3 = uVar11 + iVar25;
      uVar11 = uVar3 ^ uVar11;
      if (uVar11 == 0) {
        uVar11 = 0;
      }
      else {
        iVar25 = -1;
        do {
          iVar21 = iVar25;
          uVar11 = (int)uVar11 >> 1;
          iVar25 = iVar21 + 1;
        } while (uVar11 != 0);
        uVar11 = iVar21 + 2;
        if (10 < iVar25) {
          local_68->err->msg_code = 6;
          (*local_68->err->error_exit)((j_common_ptr)local_68);
        }
      }
      uVar24 = *(uint *)(p_Var18 + (long)(int)uVar11 * 4);
      bVar5 = (byte)p_Var18[(long)(int)uVar11 + 0x400];
                    /* Begin: inline boolean emit_bits(working_state * state, uint code, int size)
                       Unresolved local var: INT32 put_buffer@[???]
                       Unresolved local var: int put_bits@[???] */
      if (bVar5 == 0) {
        local_68->err->msg_code = 0x28;
        (*local_68->err->error_exit)((j_common_ptr)local_68);
      }
      iVar25 = local_80._4_4_ + (uint)bVar5;
      uVar24 = (uint)local_80 |
               ((1 << (ulong)(bVar5 & 0x1f)) - 1U & uVar24) << (ulong)(0x18U - iVar25 & 0x1f);
      if (7 < iVar25) {
                    /* Begin: lexical_block_1_0_0 - Disjoint
                       Unresolved local var: int c@[???] */
        iVar21 = iVar25 + 8;
        do {
          iVar25 = iVar21;
          *local_90 = (JOCTET)(uVar24 >> 0x10);
          sStack_88 = sStack_88 - 1;
          local_90 = local_90 + 1;
          if (sStack_88 == 0) {
                    /* Begin: inline boolean dump_buffer(working_state * state)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
            pjVar19 = local_68->dest;
            bVar10 = (*pjVar19->empty_output_buffer)(local_68);
            if (bVar10 == '\0') {
              return '\0';
            }
            sStack_88 = pjVar19->free_in_buffer;
            local_90 = pjVar19->next_output_byte;
          }
          if ((uVar24 >> 0x10 & 0xff) == 0xff) {
            *local_90 = '\0';
            sStack_88 = sStack_88 - 1;
            local_90 = local_90 + 1;
            if (sStack_88 == 0) {
                    /* Begin: inline boolean dump_buffer(working_state * state)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
              pjVar19 = local_68->dest;
              bVar10 = (*pjVar19->empty_output_buffer)(local_68);
              if (bVar10 == '\0') {
                return '\0';
              }
              sStack_88 = pjVar19->free_in_buffer;
              local_90 = pjVar19->next_output_byte;
            }
          }
          iVar21 = iVar25 + -8;
          uVar24 = uVar24 << 8;
        } while (0xf < iVar21);
        iVar25 = iVar25 + -0x10;
      }
      local_80 = (_func_void_j_compress_ptr_boolean *)CONCAT44(iVar25,uVar24);
      if (uVar11 != 0) {
                    /* Begin: inline boolean emit_bits(working_state * state, uint code, int size)
                       Unresolved local var: INT32 put_buffer@[???]
                       Unresolved local var: int put_bits@[???] */
        iVar21 = iVar25 + uVar11;
        uVar24 = ((1 << (ulong)(uVar11 & 0x1f)) - 1U & uVar3) << (ulong)(0x18U - iVar21 & 0x1f) |
                 uVar24;
        if (7 < iVar21) {
                    /* Begin: lexical_block_1_1_0 - Disjoint
                       Unresolved local var: int c@[???] */
          iVar25 = uVar11 + iVar25 + 8;
          do {
            iVar21 = iVar25;
            *local_90 = (JOCTET)(uVar24 >> 0x10);
            sStack_88 = sStack_88 - 1;
            local_90 = local_90 + 1;
            if (sStack_88 == 0) {
                    /* Begin: inline boolean dump_buffer(working_state * state)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
              pjVar19 = local_68->dest;
              bVar10 = (*pjVar19->empty_output_buffer)(local_68);
              if (bVar10 == '\0') {
                return '\0';
              }
              sStack_88 = pjVar19->free_in_buffer;
              local_90 = pjVar19->next_output_byte;
            }
            if ((uVar24 >> 0x10 & 0xff) == 0xff) {
              *local_90 = '\0';
              sStack_88 = sStack_88 - 1;
              local_90 = local_90 + 1;
              if (sStack_88 == 0) {
                    /* Begin: inline boolean dump_buffer(working_state * state)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
                pjVar19 = local_68->dest;
                bVar10 = (*pjVar19->empty_output_buffer)(local_68);
                if (bVar10 == '\0') {
                  return '\0';
                }
                sStack_88 = pjVar19->free_in_buffer;
                local_90 = pjVar19->next_output_byte;
              }
            }
            iVar25 = iVar21 + -8;
            uVar24 = uVar24 << 8;
          } while (0xf < iVar25);
          iVar21 = iVar21 + -0x10;
        }
        iVar25 = iVar21;
        local_80 = (_func_void_j_compress_ptr_boolean *)CONCAT44(iVar25,uVar24);
      }
      iVar21 = 0;
      lVar16 = 1;
      do {
        sVar7 = (*paJVar15)[jpeg_natural_order[lVar16]];
        if (sVar7 == 0) {
          iVar21 = iVar21 + 1;
        }
        else {
          iVar22 = iVar21;
          if (0xf < iVar21) {
            do {
              cVar6 = p_Var13[0x4f0];
              uVar3 = *(uint *)(p_Var13 + 0x3c0);
                    /* Begin: inline boolean emit_bits(working_state * state, uint code, int size)
                       Unresolved local var: INT32 put_buffer@[???]
                       Unresolved local var: int put_bits@[???] */
              if ((byte)cVar6 == 0) {
                local_68->err->msg_code = 0x28;
                (*local_68->err->error_exit)((j_common_ptr)local_68);
              }
              iVar25 = iVar25 + (uint)(byte)cVar6;
              uVar24 = uVar24 | ((1 << (ulong)((byte)cVar6 & 0x1f)) - 1U & uVar3) <<
                                (ulong)(0x18U - iVar25 & 0x1f);
              if (7 < iVar25) {
                    /* Begin: lexical_block_1_2_0 - Disjoint
                       Unresolved local var: int c@[???] */
                iVar21 = iVar25 + 8;
                do {
                  iVar25 = iVar21;
                  *local_90 = (JOCTET)(uVar24 >> 0x10);
                  sStack_88 = sStack_88 - 1;
                  local_90 = local_90 + 1;
                  if (sStack_88 == 0) {
                    /* Begin: inline boolean dump_buffer(working_state * state)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
                    pjVar19 = local_68->dest;
                    bVar10 = (*pjVar19->empty_output_buffer)(local_68);
                    if (bVar10 == '\0') {
                      return '\0';
                    }
                    sStack_88 = pjVar19->free_in_buffer;
                    local_90 = pjVar19->next_output_byte;
                  }
                  if ((uVar24 >> 0x10 & 0xff) == 0xff) {
                    *local_90 = '\0';
                    sStack_88 = sStack_88 - 1;
                    local_90 = local_90 + 1;
                    if (sStack_88 == 0) {
                    /* Begin: inline boolean dump_buffer(working_state * state)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
                      pjVar19 = local_68->dest;
                      bVar10 = (*pjVar19->empty_output_buffer)(local_68);
                      if (bVar10 == '\0') {
                        return '\0';
                      }
                      sStack_88 = pjVar19->free_in_buffer;
                      local_90 = pjVar19->next_output_byte;
                    }
                  }
                  iVar21 = iVar25 + -8;
                  uVar24 = uVar24 << 8;
                } while (0xf < iVar21);
                iVar25 = iVar25 + -0x10;
              }
              iVar21 = iVar22 + -0x10;
              bVar1 = 0x1f < iVar22;
              iVar22 = iVar21;
            } while (bVar1);
          }
          iVar23 = (int)sVar7;
          iVar22 = -iVar23;
          if (-1 < sVar7) {
            iVar22 = iVar23;
          }
          iVar8 = 0;
          do {
            iVar17 = iVar8;
            iVar22 = iVar22 >> 1;
            iVar8 = iVar17 + -1;
          } while (iVar22 != 0);
          if (10 < -iVar8) {
            local_68->err->msg_code = 6;
            (*local_68->err->error_exit)((j_common_ptr)local_68);
          }
          iVar21 = iVar21 * 0x10 - iVar8;
          bVar5 = (byte)p_Var13[(long)iVar21 + 0x400];
          uVar3 = *(uint *)(p_Var13 + (long)iVar21 * 4);
                    /* Begin: inline boolean emit_bits(working_state * state, uint code, int size)
                       Unresolved local var: INT32 put_buffer@[???]
                       Unresolved local var: int put_bits@[???] */
          if (bVar5 == 0) {
            local_68->err->msg_code = 0x28;
            (*local_68->err->error_exit)((j_common_ptr)local_68);
          }
          iVar21 = iVar25 + (uint)bVar5;
          uVar24 = uVar24 | ((1 << (ulong)(bVar5 & 0x1f)) - 1U & uVar3) <<
                            (ulong)(0x18U - iVar21 & 0x1f);
          if (7 < iVar21) {
                    /* Begin: lexical_block_1_3_0 - Disjoint
                       Unresolved local var: int c@[???] */
            iVar25 = iVar21 + 8;
            do {
              iVar21 = iVar25;
              *local_90 = (JOCTET)(uVar24 >> 0x10);
              sStack_88 = sStack_88 - 1;
              local_90 = local_90 + 1;
              if (sStack_88 == 0) {
                    /* Begin: inline boolean dump_buffer(working_state * state)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
                pjVar19 = local_68->dest;
                bVar10 = (*pjVar19->empty_output_buffer)(local_68);
                if (bVar10 == '\0') {
                  return '\0';
                }
                sStack_88 = pjVar19->free_in_buffer;
                local_90 = pjVar19->next_output_byte;
              }
              if ((uVar24 >> 0x10 & 0xff) == 0xff) {
                *local_90 = '\0';
                sStack_88 = sStack_88 - 1;
                local_90 = local_90 + 1;
                if (sStack_88 == 0) {
                    /* Begin: inline boolean dump_buffer(working_state * state)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
                  pjVar19 = local_68->dest;
                  bVar10 = (*pjVar19->empty_output_buffer)(local_68);
                  if (bVar10 == '\0') {
                    return '\0';
                  }
                  sStack_88 = pjVar19->free_in_buffer;
                  local_90 = pjVar19->next_output_byte;
                }
              }
              iVar25 = iVar21 + -8;
              uVar24 = uVar24 << 8;
            } while (0xf < iVar25);
            iVar21 = iVar21 + -0x10;
          }
                    /* Begin: inline boolean emit_bits(working_state * state, uint code, int size)
                       Unresolved local var: int put_bits@[???]
                       Unresolved local var: INT32 put_buffer@[???] */
          iVar25 = iVar21 - iVar8;
          uVar24 = uVar24 | ((1 << (ulong)(-iVar8 & 0x1f)) - 1U & (iVar23 >> 0xf) + iVar23) <<
                            (ulong)((iVar8 - iVar21) + 0x18U & 0x1f);
          if (7 < iVar25) {
                    /* Begin: lexical_block_1_4_0 - Disjoint
                       Unresolved local var: int c@[???] */
            iVar21 = (iVar21 - iVar17) + 9;
            do {
              iVar25 = iVar21;
              *local_90 = (JOCTET)(uVar24 >> 0x10);
              sStack_88 = sStack_88 - 1;
              local_90 = local_90 + 1;
              if (sStack_88 == 0) {
                    /* Begin: inline boolean dump_buffer(working_state * state)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
                pjVar19 = local_68->dest;
                bVar10 = (*pjVar19->empty_output_buffer)(local_68);
                if (bVar10 == '\0') {
                  return '\0';
                }
                sStack_88 = pjVar19->free_in_buffer;
                local_90 = pjVar19->next_output_byte;
              }
              if ((uVar24 >> 0x10 & 0xff) == 0xff) {
                *local_90 = '\0';
                sStack_88 = sStack_88 - 1;
                local_90 = local_90 + 1;
                if (sStack_88 == 0) {
                    /* Begin: inline boolean dump_buffer(working_state * state)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
                  pjVar19 = local_68->dest;
                  bVar10 = (*pjVar19->empty_output_buffer)(local_68);
                  if (bVar10 == '\0') {
                    return '\0';
                  }
                  sStack_88 = pjVar19->free_in_buffer;
                  local_90 = pjVar19->next_output_byte;
                }
              }
              iVar21 = iVar25 + -8;
              uVar24 = uVar24 << 8;
            } while (0xf < iVar21);
            iVar25 = iVar25 + -0x10;
          }
          iVar21 = 0;
          local_80 = (_func_void_j_compress_ptr_boolean *)CONCAT44(iVar25,uVar24);
        }
        bVar1 = lVar16 < 0x3f;
        lVar16 = lVar16 + 1;
      } while (bVar1);
      if (0 < iVar21) {
        cVar6 = p_Var13[0x400];
        uVar3 = *(uint *)p_Var13;
                    /* Begin: inline boolean emit_bits(working_state * state, uint code, int size)
                       Unresolved local var: INT32 put_buffer@[???]
                       Unresolved local var: int put_bits@[???] */
        if ((byte)cVar6 == 0) {
          local_68->err->msg_code = 0x28;
          (*local_68->err->error_exit)((j_common_ptr)local_68);
        }
        iVar21 = iVar25 + (uint)(byte)cVar6;
        uVar24 = uVar24 | ((1 << (ulong)((byte)cVar6 & 0x1f)) - 1U & uVar3) <<
                          (ulong)(0x18U - iVar21 & 0x1f);
        if (7 < iVar21) {
                    /* Begin: lexical_block_1_5_0 - Disjoint
                       Unresolved local var: int c@[???] */
          iVar25 = (uint)(byte)cVar6 + iVar25 + 8;
          do {
            iVar21 = iVar25;
            *local_90 = (JOCTET)(uVar24 >> 0x10);
            sStack_88 = sStack_88 - 1;
            local_90 = local_90 + 1;
            if (sStack_88 == 0) {
                    /* Begin: inline boolean dump_buffer(working_state * state)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
              pjVar19 = local_68->dest;
              bVar10 = (*pjVar19->empty_output_buffer)(local_68);
              if (bVar10 == '\0') {
                return '\0';
              }
              sStack_88 = pjVar19->free_in_buffer;
              local_90 = pjVar19->next_output_byte;
            }
            if ((uVar24 >> 0x10 & 0xff) == 0xff) {
              *local_90 = '\0';
              sStack_88 = sStack_88 - 1;
              local_90 = local_90 + 1;
              if (sStack_88 == 0) {
                    /* Begin: inline boolean dump_buffer(working_state * state)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
                pjVar19 = local_68->dest;
                bVar10 = (*pjVar19->empty_output_buffer)(local_68);
                if (bVar10 == '\0') {
                  return '\0';
                }
                sStack_88 = pjVar19->free_in_buffer;
                local_90 = pjVar19->next_output_byte;
              }
            }
            iVar25 = iVar21 + -8;
            uVar24 = uVar24 << 8;
          } while (0xf < iVar25);
          iVar21 = iVar21 + -0x10;
        }
        local_80 = (_func_void_j_compress_ptr_boolean *)CONCAT44(iVar21,uVar24);
      }
      ppaJVar2 = MCU_data + lVar12;
      lVar12 = lVar12 + 1;
      *piVar14 = (int)(**ppaJVar2)[0];
    } while (lVar12 < cinfo->blocks_in_MCU);
  }
  cinfo->dest->next_output_byte = local_90;
  cinfo->dest->free_in_buffer = sStack_88;
  pjVar20[1].finish_pass = local_70;
  pjVar20[1].encode_mcu = p_Stack_78;
  pjVar20[1].start_pass = local_80;
  uVar3 = cinfo->restart_interval;
  if (uVar3 != 0) {
    uVar11 = *(uint *)&pjVar20[2].start_pass;
    if (*(uint *)&pjVar20[2].start_pass == 0) {
      iVar25 = *(int *)((long)&pjVar20[2].start_pass + 4);
      *(uint *)&pjVar20[2].start_pass = uVar3;
      *(uint *)((long)&pjVar20[2].start_pass + 4) = iVar25 + 1U & 7;
      uVar11 = uVar3;
    }
    *(uint *)&pjVar20[2].start_pass = uVar11 - 1;
  }
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6652f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6652f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6652fc` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6652fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1e0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x665304` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c6, 8)` | Load value from memory address |
| 5 | `0x665304` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000430, 8)` | Load value from memory address |
| 6 | `0x665304` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x665304` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x665308` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e6, 8)` | Load value from memory address |
| 9 | `0x665308` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000448, 8)` | Load value from memory address |
| 10 | `0x665308` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x665308` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x665308` | **PTRADD** | `(unique, 0x10000450, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x665308` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(unique, 0x10000450, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x66530c` | **COPY** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x5028, 8)` | Direct copy/assignment of a value |
| 15 | `0x665310` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x665310` | **PTRADD** | `(unique, 0x10000460, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x665310` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000460, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x665314` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 19 | `0x665314` | **COPY** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 20 | `0x665318` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x665318` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x66531c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x66531c` | **CBRANCH** | `` | `(ram, 0x665328, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x66531c` | **COPY** | `(unique, 0x10000b1a, 8)` | `(register, 0x5020, 8)` | Direct copy/assignment of a value |
| 25 | `0x665320` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b2a, 8)` | Load value from memory address |
| 26 | `0x665320` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x665320` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x665320` | **CAST** | `(unique, 0x10000b2a, 8)` | `(unique, 0x10000480, 8)` | Type cast without changing bit representation |
| 29 | `0x665324` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 30 | `0x665324` | **CBRANCH** | `` | `(ram, 0x665b18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 31 | `0x665328` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x665328` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8), (stack, 0xfffffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x665328` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x5008, 8), (register, 0x5008, 8), (stack, 0xfffffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x665328` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x10000b1a, 8), (unique, 0x10000b1a, 8), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x665328` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x665328` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x665328` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x665328` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x160, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x665330` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 40 | `0x665330` | **CBRANCH** | `` | `(ram, 0x665ab0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 41 | `0x665334` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 42 | `0x66533c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x66533c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x66533c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x66533c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x66533c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x66533c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x66533c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x665340` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x665340` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 51 | `0x665340` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x665340` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004a0, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x665348` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 54 | `0x665348` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x665350` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 56 | `0x665354` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x665354` | **PTRSUB** | `(unique, 0x100004c8, 8)` | `(register, 0x4000, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x665354` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100004c8, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x665358` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 60 | `0x665358` | **PTRSUB** | `(unique, 0x100008f8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x665358` | **INT_ADD** | `(unique, 0x10000b62, 8)` | `(unique, 0x10000b5a, 8), (unique, 0x8800, 8)` | Integer addition |
| 62 | `0x665358` | **CAST** | `(unique, 0x10000b5a, 8)` | `(unique, 0x100008f8, 8)` | Type cast without changing bit representation |
| 63 | `0x665358` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x10000b62, 8)` | Type cast without changing bit representation |
| 64 | `0x665364` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100004e0, 8)` | Load value from memory address |
| 65 | `0x665364` | **PTRSUB** | `(unique, 0x100004e0, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x665368` | **LOAD** | `(unique, 0x48800, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 67 | `0x665368` | **INT_SEXT** | `(unique, 0x48a00, 8)` | `(unique, 0x48800, 4)` | Sign-extend integer to a larger bit-width |
| 68 | `0x665368` | **LOAD** | `(unique, 0x48c00, 4)` | `(const, 0x1b1, 4), (unique, 0x48b00, 8)` | Load value from memory address |
| 69 | `0x665368` | **INT_SEXT** | `(unique, 0x48e00, 8)` | `(unique, 0x48c00, 4)` | Sign-extend integer to a larger bit-width |
| 70 | `0x665368` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x665368` | **PTRSUB** | `(unique, 0x48b00, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x66536c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4050, 4), (unique, 0x49300, 4)` | Integer subtraction |
| 73 | `0x66536c` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 74 | `0x665374` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x665374` | **PTRADD** | `(unique, 0x100004f8, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x665374` | **PTRSUB** | `(unique, 0x10000500, 8)` | `(unique, 0x100004f8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x665374` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000500, 8), (unique, 0x48e00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x66537c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x66537c` | **PTRADD** | `(unique, 0x10000520, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x66537c` | **PTRSUB** | `(unique, 0x10000528, 8)` | `(unique, 0x10000520, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x66537c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000528, 8), (unique, 0x48a00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x665384` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 83 | `0x665388` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x26500, 4), (unique, 0x79a00, 4)` | Integer addition |
| 84 | `0x66538c` | **INT_XOR** | `(unique, 0x3fe00, 4)` | `(unique, 0x23d00, 4), (unique, 0x26500, 4)` | Bitwise exclusive OR |
| 85 | `0x665390` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3fe00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 86 | `0x665390` | **CBRANCH** | `` | `(ram, 0x6653d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 87 | `0x665394` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 88 | `0x665394` | **COPY** | `(unique, 0x100009f6, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 89 | `0x665398` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000b6a, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 90 | `0x665398` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x3fe00, 4), (unique, 0x26500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x665398` | **MULTIEQUAL** | `(unique, 0x100009fe, 4)` | `(unique, 0x100009f6, 4), (unique, 0x100009fa, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x665398` | **COPY** | `(register, 0x4048, 4)` | `(unique, 0x100009fe, 4)` | Direct copy/assignment of a value |
| 93 | `0x665398` | **CAST** | `(unique, 0x10000b6a, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 94 | `0x66539c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 95 | `0x6653a0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x26500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 96 | `0x6653a0` | **CBRANCH** | `` | `(ram, 0x665398, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 97 | `0x6653a0` | **COPY** | `(unique, 0x100009fa, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 98 | `0x6653a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x2, 4)` | Integer addition |
| 99 | `0x6653ac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0xa, 4), (unique, 0x22f00, 4)` | Signed integer less-than (<) |
| 100 | `0x6653ac` | **CBRANCH** | `` | `(ram, 0x6653d8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 101 | `0x6653b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000538, 8)` | Load value from memory address |
| 102 | `0x6653b8` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6653bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4)` | Store value to memory address |
| 104 | `0x6653bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6653c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000540, 8)` | Load value from memory address |
| 106 | `0x6653c4` | **PTRSUB** | `(unique, 0x10000540, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6653c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000931, 8)` | Load value from memory address |
| 108 | `0x6653c8` | **PTRSUB** | `(unique, 0x10000931, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6653cc` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000b6e, 8)` | Indirect (virtual/computed) function call |
| 110 | `0x6653cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6653cc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6653cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6653cc` | **CAST** | `(unique, 0x10000b6e, 8)` | `(stack, 0xffffffffffffff98, 8)` | Type cast without changing bit representation |
| 114 | `0x6653d0` | **BRANCH** | `` | `(ram, 0x6653d8, 1)` | Unconditional jump to target address |
| 115 | `0x6653d4` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 116 | `0x6653d8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000b76, 4)` | Sign-extend integer to a larger bit-width |
| 117 | `0x6653d8` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x6653d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x6653d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x6653d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x6653d8` | **CAST** | `(unique, 0x10000b76, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 122 | `0x6653dc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000b7a, 4)` | Sign-extend integer to a larger bit-width |
| 123 | `0x6653dc` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 124 | `0x6653dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b0, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x6653dc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b7e, 8)` | Load value from memory address |
| 126 | `0x6653dc` | **CAST** | `(unique, 0x10000b7a, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 127 | `0x6653dc` | **CAST** | `(unique, 0x10000b7e, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 128 | `0x6653e0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (unique, 0x100009a9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x6653e0` | **LOAD** | `(unique, 0x10000b86, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 130 | `0x6653e0` | **INT_ADD** | `(unique, 0x100009a9, 8)` | `(unique, 0xb700, 8), (const, 0x400, 8)` | Integer addition |
| 131 | `0x6653e0` | **CAST** | `(unique, 0x4a100, 1)` | `(unique, 0x10000b86, 1)` | Type cast without changing bit representation |
| 132 | `0x6653e4` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 133 | `0x6653e8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 134 | `0x6653e8` | **CBRANCH** | `` | `(ram, 0x66540c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 135 | `0x6653e8` | **INT_ZEXT** | `(register, 0x40b0, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 136 | `0x6653f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000548, 8)` | Load value from memory address |
| 137 | `0x6653f4` | **PTRSUB** | `(unique, 0x10000548, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6653f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x28, 4)` | Store value to memory address |
| 139 | `0x6653f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x665400` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000550, 8)` | Load value from memory address |
| 141 | `0x665400` | **PTRSUB** | `(unique, 0x10000550, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x665404` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000941, 8)` | Load value from memory address |
| 143 | `0x665404` | **PTRSUB** | `(unique, 0x10000941, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x665408` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000b87, 8)` | Indirect (virtual/computed) function call |
| 145 | `0x665408` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x665408` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x665408` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x665408` | **CAST** | `(unique, 0x10000b87, 8)` | `(stack, 0xffffffffffffff98, 8)` | Type cast without changing bit representation |
| 149 | `0x66540c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x66540c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x66540c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x665410` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x40b0, 4), (const, 0x1f, 4)` | Bitwise AND |
| 153 | `0x665410` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 154 | `0x665410` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 155 | `0x665414` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 156 | `0x665418` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(stack, 0xffffffffffffff84, 4), (register, 0x40b0, 4)` | Integer addition |
| 157 | `0x665418` | **INT_ZEXT** | `(register, 0x40b0, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 158 | `0x66541c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x4f200, 4), (const, 0x1, 4)` | Integer subtraction |
| 159 | `0x665424` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x18, 4), (unique, 0x23d00, 4)` | Integer subtraction |
| 160 | `0x665428` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x78c00, 4), (unique, 0x49a00, 4)` | Bitwise AND |
| 161 | `0x66542c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 162 | `0x66542c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 163 | `0x66542c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x24900, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 164 | `0x665434` | **INT_OR** | `(unique, 0x5a100, 4)` | `(stack, 0xffffffffffffff80, 4), (unique, 0x4f200, 4)` | Bitwise OR |
| 165 | `0x665438` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x7, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 166 | `0x665438` | **CBRANCH** | `` | `(ram, 0x6654e4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 167 | `0x66543c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x8, 4)` | Integer addition |
| 168 | `0x66543c` | **COPY** | `(unique, 0x10000a02, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 169 | `0x665440` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x5a100, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x665440` | **MULTIEQUAL** | `(unique, 0x10000a0a, 4)` | `(unique, 0x10000a02, 4), (unique, 0x10000a06, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x665440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x665440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x665440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x665440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x665440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x665440` | **COPY** | `(register, 0x40b0, 4)` | `(unique, 0x10000a0a, 4)` | Direct copy/assignment of a value |
| 177 | `0x665448` | **PTRADD** | `(unique, 0x23700, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x665450` | **STORE** | `` | `(const, 0x1b1, 4), (stack, 0xffffffffffffff70, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 179 | `0x665450` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100009b2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 180 | `0x665450` | **INT_RIGHT** | `(unique, 0x100009b2, 4)` | `(register, 0x40d8, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 181 | `0x665458` | **INT_SUB** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1, 8)` | Integer subtraction |
| 182 | `0x665460` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 183 | `0x665460` | **CBRANCH** | `` | `(ram, 0x665484, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 184 | `0x665460` | **COPY** | `(unique, 0x10000afa, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 185 | `0x665468` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 186 | `0x665468` | **PTRSUB** | `(unique, 0xc200, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x66546c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 188 | `0x66546c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x665470` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Indirect (virtual/computed) function call |
| 190 | `0x665470` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x665470` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x665470` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x665478` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 194 | `0x665478` | **CBRANCH** | `` | `(ram, 0x665cb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 195 | `0x66547c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ce, 8)` | Load value from memory address |
| 196 | `0x66547c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000568, 8)` | Load value from memory address |
| 197 | `0x66547c` | **PTRSUB** | `(unique, 0x10000568, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x66547c` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x665484` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x40d8, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 200 | `0x665484` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 201 | `0x665484` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000afa, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x665484` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4040, 8), (register, 0x5008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x665484` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x665484` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x665484` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x665488` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x81f00, 4), (const, 0xff, 4)` | Integer equality comparison (==) |
| 207 | `0x66548c` | **CBRANCH** | `` | `(ram, 0x6654d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 208 | `0x66548c` | **COPY** | `(unique, 0x10000aea, 8)` | `(stack, 0xffffffffffffff70, 8)` | Direct copy/assignment of a value |
| 209 | `0x665494` | **PTRADD** | `(unique, 0x23700, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x66549c` | **STORE** | `` | `(const, 0x1b1, 4), (stack, 0xffffffffffffff70, 8), (const, 0x0, 1)` | Store value to memory address |
| 211 | `0x6654a4` | **INT_SUB** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1, 8)` | Integer subtraction |
| 212 | `0x6654ac` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 213 | `0x6654ac` | **CBRANCH** | `` | `(ram, 0x6654d0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 214 | `0x6654ac` | **COPY** | `(unique, 0x10000af2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 215 | `0x6654b4` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 216 | `0x6654b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x6654b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 218 | `0x6654b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x6654bc` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Indirect (virtual/computed) function call |
| 220 | `0x6654bc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x6654bc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x6654bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x6654c4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 224 | `0x6654c4` | **CBRANCH** | `` | `(ram, 0x665cb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 225 | `0x6654c8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d6, 8)` | Load value from memory address |
| 226 | `0x6654c8` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000588, 8)` | Load value from memory address |
| 227 | `0x6654c8` | **PTRSUB** | `(unique, 0x10000588, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x6654c8` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x6654d0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 230 | `0x6654d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000aea, 8), (unique, 0x10000af2, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x6654d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (register, 0x4040, 8), (register, 0x5...` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x6654d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x6654d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x6654d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x6654d8` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x40d8, 4), (const, 0x8, 4)` | Left bit shift |
| 236 | `0x6654dc` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0xf, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 237 | `0x6654dc` | **CBRANCH** | `` | `(ram, 0x665440, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 238 | `0x6654dc` | **COPY** | `(unique, 0x10000a06, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 239 | `0x6654e0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0xfffffff0, 4)` | Integer addition |
| 240 | `0x6654e4` | **MULTIEQUAL** | `(unique, 0x1000023a, 4)` | `(unique, 0x5a100, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x6654e4` | **MULTIEQUAL** | `(unique, 0x1000023e, 4)` | `(unique, 0x23d00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x6654e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x6654e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x6654e4` | **PIECE** | `(unique, 0x10000b8f, 8)` | `(unique, 0x1000023e, 4), (unique, 0x1000023a, 4)` | Concatenate two values into a larger one |
| 245 | `0x6654e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x6654e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x6654e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x6654e4` | **CAST** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x10000b8f, 8)` | Type cast without changing bit representation |
| 249 | `0x6654e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 250 | `0x6654e8` | **CBRANCH** | `` | `(ram, 0x6655d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 251 | `0x6654f0` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x40a8, 4), (const, 0x1f, 4)` | Bitwise AND |
| 252 | `0x6654f0` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 253 | `0x6654f0` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 254 | `0x6654f4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x1000023e, 4), (register, 0x40a8, 4)` | Integer addition |
| 255 | `0x6654f8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x4f200, 4), (const, 0x1, 4)` | Integer subtraction |
| 256 | `0x665500` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x18, 4), (unique, 0x23d00, 4)` | Integer subtraction |
| 257 | `0x665504` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x78c00, 4), (unique, 0x23d00, 4)` | Bitwise AND |
| 258 | `0x665508` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 259 | `0x665508` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 260 | `0x665508` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x24900, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 261 | `0x665510` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x4f200, 4), (unique, 0x1000023a, 4)` | Bitwise OR |
| 262 | `0x665514` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x7, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 263 | `0x665514` | **CBRANCH** | `` | `(ram, 0x6655c4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 264 | `0x665514` | **COPY** | `(unique, 0x10000a0e, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 265 | `0x665518` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40a8, 4), (unique, 0x1000023e, 4)` | Integer addition |
| 266 | `0x66551c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x8, 4)` | Integer addition |
| 267 | `0x66551c` | **COPY** | `(unique, 0x10000a1a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 268 | `0x665520` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x5a100, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x665520` | **MULTIEQUAL** | `(unique, 0x10000a22, 4)` | `(unique, 0x10000a1a, 4), (unique, 0x10000a1e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x665520` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x665520` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x665520` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x665520` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x665520` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x665520` | **COPY** | `(register, 0x40a0, 4)` | `(unique, 0x10000a22, 4)` | Direct copy/assignment of a value |
| 276 | `0x665528` | **PTRADD** | `(unique, 0x23700, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x665530` | **STORE** | `` | `(const, 0x1b1, 4), (stack, 0xffffffffffffff70, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 278 | `0x665530` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100009b6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 279 | `0x665530` | **INT_RIGHT** | `(unique, 0x100009b6, 4)` | `(register, 0x40d8, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 280 | `0x665538` | **INT_SUB** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1, 8)` | Integer subtraction |
| 281 | `0x665540` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 282 | `0x665540` | **CBRANCH** | `` | `(ram, 0x665564, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 283 | `0x665540` | **COPY** | `(unique, 0x10000ae2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 284 | `0x665548` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 285 | `0x665548` | **PTRSUB** | `(unique, 0xc200, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x66554c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 287 | `0x66554c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x665550` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Indirect (virtual/computed) function call |
| 289 | `0x665550` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x665550` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x665550` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x665558` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 293 | `0x665558` | **CBRANCH** | `` | `(ram, 0x665cb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 294 | `0x66555c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000de, 8)` | Load value from memory address |
| 295 | `0x66555c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100005a8, 8)` | Load value from memory address |
| 296 | `0x66555c` | **PTRSUB** | `(unique, 0x100005a8, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x66555c` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x665564` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x40d8, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 299 | `0x665564` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 300 | `0x665564` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000ae2, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x665564` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4040, 8), (register, 0x5008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x665564` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x665564` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x665564` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x665568` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x81f00, 4), (const, 0xff, 4)` | Integer equality comparison (==) |
| 306 | `0x66556c` | **CBRANCH** | `` | `(ram, 0x6655b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 307 | `0x66556c` | **COPY** | `(unique, 0x10000ad2, 8)` | `(stack, 0xffffffffffffff70, 8)` | Direct copy/assignment of a value |
| 308 | `0x665574` | **PTRADD** | `(unique, 0x23700, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 309 | `0x66557c` | **STORE** | `` | `(const, 0x1b1, 4), (stack, 0xffffffffffffff70, 8), (const, 0x0, 1)` | Store value to memory address |
| 310 | `0x665584` | **INT_SUB** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1, 8)` | Integer subtraction |
| 311 | `0x66558c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 312 | `0x66558c` | **CBRANCH** | `` | `(ram, 0x6655b0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 313 | `0x66558c` | **COPY** | `(unique, 0x10000ada, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 314 | `0x665594` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 315 | `0x665594` | **PTRSUB** | `(unique, 0xc200, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x665598` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 317 | `0x665598` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x66559c` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Indirect (virtual/computed) function call |
| 319 | `0x66559c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x66559c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x66559c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x6655a4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 323 | `0x6655a4` | **CBRANCH** | `` | `(ram, 0x665cb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 324 | `0x6655a8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e6, 8)` | Load value from memory address |
| 325 | `0x6655a8` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100005c8, 8)` | Load value from memory address |
| 326 | `0x6655a8` | **PTRSUB** | `(unique, 0x100005c8, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x6655a8` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x6655b0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 329 | `0x6655b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000ad2, 8), (unique, 0x10000ada, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x6655b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (register, 0x4040, 8), (register, 0x5...` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x6655b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x6655b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x6655b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x6655b8` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x40d8, 4), (const, 0x8, 4)` | Left bit shift |
| 335 | `0x6655bc` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0xf, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 336 | `0x6655bc` | **CBRANCH** | `` | `(ram, 0x665520, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 337 | `0x6655bc` | **COPY** | `(unique, 0x10000a1e, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 338 | `0x6655c0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0xfffffff0, 4)` | Integer addition |
| 339 | `0x6655c0` | **COPY** | `(unique, 0x10000a12, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 340 | `0x6655c4` | **MULTIEQUAL** | `(unique, 0x10000a16, 4)` | `(unique, 0x10000a0e, 4), (unique, 0x10000a12, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x6655c4` | **MULTIEQUAL** | `(unique, 0x10000272, 4)` | `(unique, 0x5a100, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x6655c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x6655c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x6655c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x6655c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x6655c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x6655c4` | **COPY** | `(register, 0x4040, 4)` | `(unique, 0x10000a16, 4)` | Direct copy/assignment of a value |
| 348 | `0x6655cc` | **PIECE** | `(unique, 0x10000b97, 8)` | `(register, 0x4040, 4), (unique, 0x10000272, 4)` | Concatenate two values into a larger one |
| 349 | `0x6655cc` | **CAST** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x10000b97, 8)` | Type cast without changing bit representation |
| 350 | `0x6655d0` | **BRANCH** | `` | `(ram, 0x6655d8, 1)` | Unconditional jump to target address |
| 351 | `0x6655d8` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x4040, 4), (unique, 0x1000023e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x6655d8` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x10000272, 4), (unique, 0x1000023a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x6655d8` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 354 | `0x6655d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x6655d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x6655d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x6655d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x6655d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x6655d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x6655dc` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 361 | `0x6655dc` | **COPY** | `(unique, 0x100009e6, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 362 | `0x6655e0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x100009e6, 8), (unique, 0x100009ee, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x6655e0` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x6655e0` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x6655e0` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x6655e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x6655e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x6655e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x6655e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x6655e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x6655e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x6655ec` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 373 | `0x6655ec` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 374 | `0x6655ec` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(const, 0x0, 8), (const, 0x85ad40, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x6655ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000418, 8), (register, 0x40a0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 376 | `0x6655f0` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 377 | `0x6655f0` | **PTRSUB** | `(unique, 0x100005e0, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x6655f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100005e0, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x6655f4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4c700, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 380 | `0x6655f4` | **CBRANCH** | `` | `(ram, 0x665964, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 381 | `0x6655fc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0xf, 4), (register, 0x40c8, 4)` | Signed integer less-than (<) |
| 382 | `0x6655fc` | **CBRANCH** | `` | `(ram, 0x665714, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 383 | `0x6655fc` | **COPY** | `(unique, 0x10000a26, 4)` | `(register, 0x40c8, 4)` | Direct copy/assignment of a value |
| 384 | `0x665600` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (unique, 0x100002b6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x665600` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (unique, 0x100002b2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x665600` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10000a26, 4), (unique, 0x10000a2a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x665600` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x665600` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x665600` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x665600` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x665600` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x665604` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 393 | `0x665604` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x4f0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 394 | `0x665608` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b9f, 8)` | Load value from memory address |
| 395 | `0x665608` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x3c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 396 | `0x665608` | **CAST** | `(unique, 0x10000b9f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 397 | `0x66560c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 398 | `0x66560c` | **CBRANCH** | `` | `(ram, 0x665630, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 399 | `0x66560c` | **INT_ZEXT** | `(register, 0x40b0, 4)` | `(unique, 0x10000ba7, 1)` | Zero-extend integer to a larger bit-width |
| 400 | `0x66560c` | **CAST** | `(unique, 0x10000ba7, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 401 | `0x665618` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000600, 8)` | Load value from memory address |
| 402 | `0x665618` | **PTRSUB** | `(unique, 0x10000600, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x66561c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x28, 4)` | Store value to memory address |
| 404 | `0x66561c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x665624` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000608, 8)` | Load value from memory address |
| 406 | `0x665624` | **PTRSUB** | `(unique, 0x10000608, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x665628` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000959, 8)` | Load value from memory address |
| 408 | `0x665628` | **PTRSUB** | `(unique, 0x10000959, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x66562c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000ba8, 8)` | Indirect (virtual/computed) function call |
| 410 | `0x66562c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x66562c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x66562c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x66562c` | **CAST** | `(unique, 0x10000ba8, 8)` | `(stack, 0xffffffffffffff98, 8)` | Type cast without changing bit representation |
| 414 | `0x665630` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x665630` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x665630` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x665634` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x40b0, 4), (const, 0x1f, 4)` | Bitwise AND |
| 418 | `0x665634` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 419 | `0x665634` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 420 | `0x665638` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40e0, 4), (register, 0x40b0, 4)` | Integer addition |
| 421 | `0x665638` | **INT_ZEXT** | `(register, 0x40b0, 4)` | `(unique, 0x10000bb0, 1)` | Zero-extend integer to a larger bit-width |
| 422 | `0x665638` | **CAST** | `(unique, 0x10000bb0, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 423 | `0x66563c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x4f200, 4), (const, 0x1, 4)` | Integer subtraction |
| 424 | `0x665644` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x18, 4), (unique, 0x23d00, 4)` | Integer subtraction |
| 425 | `0x665648` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x78c00, 4), (unique, 0x48f00, 4)` | Bitwise AND |
| 426 | `0x66564c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 427 | `0x66564c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 428 | `0x66564c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x24900, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 429 | `0x665654` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x40d8, 4), (unique, 0x4f200, 4)` | Bitwise OR |
| 430 | `0x665658` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x7, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 431 | `0x665658` | **CBRANCH** | `` | `(ram, 0x665704, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 432 | `0x66565c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x8, 4)` | Integer addition |
| 433 | `0x66565c` | **COPY** | `(unique, 0x10000a2e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 434 | `0x665660` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x5a100, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x665660` | **MULTIEQUAL** | `(unique, 0x10000a36, 4)` | `(unique, 0x10000a2e, 4), (unique, 0x10000a32, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x665660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x665660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x665660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x665660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x665660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x665660` | **COPY** | `(register, 0x40a8, 4)` | `(unique, 0x10000a36, 4)` | Direct copy/assignment of a value |
| 442 | `0x665668` | **PTRADD** | `(unique, 0x23700, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 443 | `0x665670` | **STORE** | `` | `(const, 0x1b1, 4), (stack, 0xffffffffffffff70, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 444 | `0x665670` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100009ba, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 445 | `0x665670` | **INT_RIGHT** | `(unique, 0x100009ba, 4)` | `(register, 0x40d8, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 446 | `0x665678` | **INT_SUB** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1, 8)` | Integer subtraction |
| 447 | `0x665680` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 448 | `0x665680` | **CBRANCH** | `` | `(ram, 0x6656a4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 449 | `0x665680` | **COPY** | `(unique, 0x10000aca, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 450 | `0x665688` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 451 | `0x665688` | **PTRSUB** | `(unique, 0xc200, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x66568c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 453 | `0x66568c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x665690` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Indirect (virtual/computed) function call |
| 455 | `0x665690` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x665690` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x665690` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x665698` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 459 | `0x665698` | **CBRANCH** | `` | `(ram, 0x665cb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 460 | `0x66569c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ee, 8)` | Load value from memory address |
| 461 | `0x66569c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000620, 8)` | Load value from memory address |
| 462 | `0x66569c` | **PTRSUB** | `(unique, 0x10000620, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x66569c` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x6656a4` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x40d8, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 465 | `0x6656a4` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 466 | `0x6656a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000aca, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x6656a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4040, 8), (register, 0x5008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x6656a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x6656a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x6656a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x6656a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x81f00, 4), (const, 0xff, 4)` | Integer equality comparison (==) |
| 472 | `0x6656ac` | **CBRANCH** | `` | `(ram, 0x6656f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 473 | `0x6656ac` | **COPY** | `(unique, 0x10000ab2, 8)` | `(stack, 0xffffffffffffff70, 8)` | Direct copy/assignment of a value |
| 474 | `0x6656b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 475 | `0x6656bc` | **STORE** | `` | `(const, 0x1b1, 4), (stack, 0xffffffffffffff70, 8), (const, 0x0, 1)` | Store value to memory address |
| 476 | `0x6656c4` | **INT_SUB** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1, 8)` | Integer subtraction |
| 477 | `0x6656cc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 478 | `0x6656cc` | **CBRANCH** | `` | `(ram, 0x6656f0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 479 | `0x6656cc` | **COPY** | `(unique, 0x10000aba, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 480 | `0x6656d4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 481 | `0x6656d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x6656d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 483 | `0x6656d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x6656dc` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Indirect (virtual/computed) function call |
| 485 | `0x6656dc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x6656dc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x6656dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x6656e4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 489 | `0x6656e4` | **CBRANCH** | `` | `(ram, 0x665cb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 490 | `0x6656e8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f6, 8)` | Load value from memory address |
| 491 | `0x6656e8` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000640, 8)` | Load value from memory address |
| 492 | `0x6656e8` | **PTRSUB** | `(unique, 0x10000640, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x6656e8` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x6656f0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 495 | `0x6656f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000ab2, 8), (unique, 0x10000aba, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x6656f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (register, 0x4040, 8), (register, 0x5...` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x6656f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x6656f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x6656f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x6656f8` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x40d8, 4), (const, 0x8, 4)` | Left bit shift |
| 501 | `0x6656fc` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0xf, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 502 | `0x6656fc` | **CBRANCH** | `` | `(ram, 0x665660, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 503 | `0x6656fc` | **COPY** | `(unique, 0x10000a32, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 504 | `0x665700` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0xfffffff0, 4)` | Integer addition |
| 505 | `0x665704` | **MULTIEQUAL** | `(unique, 0x100002b2, 4)` | `(unique, 0x5a100, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x665704` | **MULTIEQUAL** | `(unique, 0x100002b6, 4)` | `(unique, 0x23d00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x665704` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x665704` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x665704` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x665704` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x665704` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x665708` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40c8, 4), (const, 0xfffffff0, 4)` | Integer addition |
| 513 | `0x665710` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1f, 4), (register, 0x40c8, 4)` | Signed integer less-than (<) |
| 514 | `0x665710` | **CBRANCH** | `` | `(ram, 0x665600, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 515 | `0x665710` | **COPY** | `(unique, 0x10000a2a, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 516 | `0x665714` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffff, 2), (unique, 0x4c700, 2)` | Signed integer less-than (<) |
| 517 | `0x665714` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (unique, 0x100002b6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x665714` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (unique, 0x100002b2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x665714` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x665714` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x665714` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x665714` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x665714` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x665714` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x665718` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 526 | `0x66571c` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(register, 0x40d0, 4)` | Two's complement negation (unary minus) |
| 527 | `0x66571c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 528 | `0x66571c` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x100009de, 4), (unique, 0x100009e2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x66571c` | **INT_SEXT** | `(register, 0x40d0, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 530 | `0x66571c` | **COPY** | `(unique, 0x100009de, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 531 | `0x66571c` | **COPY** | `(unique, 0x100009e2, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 532 | `0x665720` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(register, 0x40d0, 4), (const, 0xf, 4)` | Signed (arithmetic) right bit shift |
| 533 | `0x665724` | **COPY** | `(unique, 0x10000a3a, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 534 | `0x665728` | **MULTIEQUAL** | `(unique, 0x10000a42, 4)` | `(unique, 0x10000a3a, 4), (unique, 0x10000a3e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x665728` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x39c00, 4), (unique, 0x26500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x665728` | **COPY** | `(register, 0x40a8, 4)` | `(unique, 0x10000a42, 4)` | Direct copy/assignment of a value |
| 537 | `0x66572c` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 538 | `0x665730` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 539 | `0x665734` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x26500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 540 | `0x665734` | **CBRANCH** | `` | `(ram, 0x665728, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 541 | `0x665734` | **COPY** | `(unique, 0x10000a3e, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 542 | `0x665738` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(unique, 0x78c00, 4)` | Two's complement negation (unary minus) |
| 543 | `0x665740` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0xa, 4), (unique, 0x56900, 4)` | Signed integer less-than (<) |
| 544 | `0x665740` | **CBRANCH** | `` | `(ram, 0x665764, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 545 | `0x66574c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000650, 8)` | Load value from memory address |
| 546 | `0x66574c` | **PTRSUB** | `(unique, 0x10000650, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x665750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4)` | Store value to memory address |
| 548 | `0x665750` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x665758` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000658, 8)` | Load value from memory address |
| 550 | `0x665758` | **PTRSUB** | `(unique, 0x10000658, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x66575c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000969, 8)` | Load value from memory address |
| 552 | `0x66575c` | **PTRSUB** | `(unique, 0x10000969, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x665760` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000bb1, 8)` | Indirect (virtual/computed) function call |
| 554 | `0x665760` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x665760` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x665760` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x665760` | **CAST** | `(unique, 0x10000bb1, 8)` | `(stack, 0xffffffffffffff98, 8)` | Type cast without changing bit representation |
| 558 | `0x665764` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x665764` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x665764` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x665768` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x40c8, 4), (const, 0x10, 4)` | Integer multiplication |
| 562 | `0x66576c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x4fd00, 4), (unique, 0x78c00, 4)` | Integer subtraction |
| 563 | `0x665770` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 564 | `0x665774` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (unique, 0x10000660, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 565 | `0x665774` | **LOAD** | `(unique, 0x10000bb9, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 566 | `0x665774` | **INT_ADD** | `(unique, 0x10000660, 8)` | `(unique, 0xb700, 8), (const, 0x400, 8)` | Integer addition |
| 567 | `0x665774` | **CAST** | `(unique, 0x4a100, 1)` | `(unique, 0x10000bb9, 1)` | Type cast without changing bit representation |
| 568 | `0x665778` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 569 | `0x665778` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bba, 8)` | Load value from memory address |
| 570 | `0x665778` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0x10000991, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 571 | `0x665778` | **INT_MULT** | `(unique, 0x10000991, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 572 | `0x665778` | **CAST** | `(unique, 0x10000bba, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 573 | `0x66577c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40c0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 574 | `0x66577c` | **CBRANCH** | `` | `(ram, 0x6657a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 575 | `0x66577c` | **INT_ZEXT** | `(register, 0x40c0, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 576 | `0x665788` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000670, 8)` | Load value from memory address |
| 577 | `0x665788` | **PTRSUB** | `(unique, 0x10000670, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x66578c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x28, 4)` | Store value to memory address |
| 579 | `0x66578c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x665794` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000678, 8)` | Load value from memory address |
| 581 | `0x665794` | **PTRSUB** | `(unique, 0x10000678, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x665798` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000979, 8)` | Load value from memory address |
| 583 | `0x665798` | **PTRSUB** | `(unique, 0x10000979, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x66579c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000bc2, 8)` | Indirect (virtual/computed) function call |
| 585 | `0x66579c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x66579c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x66579c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x66579c` | **CAST** | `(unique, 0x10000bc2, 8)` | `(stack, 0xffffffffffffff98, 8)` | Type cast without changing bit representation |
| 589 | `0x6657a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x6657a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x6657a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x6657a4` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x40c0, 4), (const, 0x1f, 4)` | Bitwise AND |
| 593 | `0x6657a4` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 594 | `0x6657a4` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 595 | `0x6657a8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40e0, 4), (register, 0x40c0, 4)` | Integer addition |
| 596 | `0x6657a8` | **INT_ZEXT** | `(register, 0x40c0, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 597 | `0x6657ac` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x4f200, 4), (const, 0x1, 4)` | Integer subtraction |
| 598 | `0x6657b4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x18, 4), (unique, 0x23d00, 4)` | Integer subtraction |
| 599 | `0x6657b8` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x78c00, 4), (unique, 0x49a00, 4)` | Bitwise AND |
| 600 | `0x6657bc` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 601 | `0x6657bc` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 602 | `0x6657bc` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x24900, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 603 | `0x6657c4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x40d8, 4), (unique, 0x4f200, 4)` | Bitwise OR |
| 604 | `0x6657c8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x7, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 605 | `0x6657c8` | **CBRANCH** | `` | `(ram, 0x665874, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 606 | `0x6657cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x8, 4)` | Integer addition |
| 607 | `0x6657cc` | **COPY** | `(unique, 0x10000a46, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 608 | `0x6657d0` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x5a100, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x6657d0` | **MULTIEQUAL** | `(unique, 0x10000a4e, 4)` | `(unique, 0x10000a46, 4), (unique, 0x10000a4a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x6657d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x6657d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x6657d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x6657d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x6657d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x6657d0` | **COPY** | `(register, 0x40d8, 4)` | `(unique, 0x10000a4e, 4)` | Direct copy/assignment of a value |
| 616 | `0x6657d8` | **PTRADD** | `(unique, 0x23700, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 617 | `0x6657e0` | **STORE** | `` | `(const, 0x1b1, 4), (stack, 0xffffffffffffff70, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 618 | `0x6657e0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100009be, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 619 | `0x6657e0` | **INT_RIGHT** | `(unique, 0x100009be, 4)` | `(register, 0x40c8, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 620 | `0x6657e8` | **INT_SUB** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1, 8)` | Integer subtraction |
| 621 | `0x6657f0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 622 | `0x6657f0` | **CBRANCH** | `` | `(ram, 0x665814, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 623 | `0x6657f0` | **COPY** | `(unique, 0x10000a9a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 624 | `0x6657f8` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 625 | `0x6657f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x6657fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 627 | `0x6657fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x665800` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Indirect (virtual/computed) function call |
| 629 | `0x665800` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x665800` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x665800` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x665808` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 633 | `0x665808` | **CBRANCH** | `` | `(ram, 0x665cb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 634 | `0x66580c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000fe, 8)` | Load value from memory address |
| 635 | `0x66580c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000690, 8)` | Load value from memory address |
| 636 | `0x66580c` | **PTRSUB** | `(unique, 0x10000690, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x66580c` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x665814` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x40c8, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 639 | `0x665814` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 640 | `0x665814` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000a9a, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x665814` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4040, 8), (register, 0x5008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x665814` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x665814` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x665814` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x665818` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x81f00, 4), (const, 0xff, 4)` | Integer equality comparison (==) |
| 646 | `0x66581c` | **CBRANCH** | `` | `(ram, 0x665860, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 647 | `0x66581c` | **COPY** | `(unique, 0x10000a82, 8)` | `(stack, 0xffffffffffffff70, 8)` | Direct copy/assignment of a value |
| 648 | `0x665824` | **PTRADD** | `(unique, 0x23700, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 649 | `0x66582c` | **STORE** | `` | `(const, 0x1b1, 4), (stack, 0xffffffffffffff70, 8), (const, 0x0, 1)` | Store value to memory address |
| 650 | `0x665834` | **INT_SUB** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1, 8)` | Integer subtraction |
| 651 | `0x66583c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 652 | `0x66583c` | **CBRANCH** | `` | `(ram, 0x665860, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 653 | `0x66583c` | **COPY** | `(unique, 0x10000a8a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 654 | `0x665844` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 655 | `0x665844` | **PTRSUB** | `(unique, 0xc200, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x665848` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 657 | `0x665848` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x66584c` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Indirect (virtual/computed) function call |
| 659 | `0x66584c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x66584c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x66584c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x665854` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 663 | `0x665854` | **CBRANCH** | `` | `(ram, 0x665cb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 664 | `0x665858` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000106, 8)` | Load value from memory address |
| 665 | `0x665858` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100006b0, 8)` | Load value from memory address |
| 666 | `0x665858` | **PTRSUB** | `(unique, 0x100006b0, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x665858` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x665860` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40d8, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 669 | `0x665860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000a82, 8), (unique, 0x10000a8a, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x665860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (register, 0x4040, 8), (register, 0x5...` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x665860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x665860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x665860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x665868` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x40c8, 4), (const, 0x8, 4)` | Left bit shift |
| 675 | `0x66586c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0xf, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 676 | `0x66586c` | **CBRANCH** | `` | `(ram, 0x6657d0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 677 | `0x66586c` | **COPY** | `(unique, 0x10000a4a, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 678 | `0x665870` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40d8, 4), (const, 0xfffffff0, 4)` | Integer addition |
| 679 | `0x665874` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x23d00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x665874` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x5a100, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x665874` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x665874` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x665874` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x665874` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x665874` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x66587c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x56900, 4), (const, 0x1f, 4)` | Bitwise AND |
| 687 | `0x66587c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 688 | `0x66587c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 689 | `0x665880` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (register, 0x4040, 4)` | Integer subtraction |
| 690 | `0x665884` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x26500, 4), (register, 0x40d0, 4)` | Integer addition |
| 691 | `0x665888` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x4f200, 4), (const, 0x1, 4)` | Integer subtraction |
| 692 | `0x66588c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x79a00, 4), (const, 0x18, 4)` | Integer addition |
| 693 | `0x665890` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x78c00, 4), (unique, 0x23d00, 4)` | Bitwise AND |
| 694 | `0x665894` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (unique, 0x78c00, 4)` | Integer subtraction |
| 695 | `0x665898` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x22f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 696 | `0x665898` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 697 | `0x665898` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x24900, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 698 | `0x6658a0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x40c8, 4), (unique, 0x4f200, 4)` | Bitwise OR |
| 699 | `0x6658a8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x7, 4), (unique, 0x79a00, 4)` | Signed integer less-than (<) |
| 700 | `0x6658a8` | **CBRANCH** | `` | `(ram, 0x665958, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 701 | `0x6658ac` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (register, 0x40a8, 4)` | Integer subtraction |
| 702 | `0x6658b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x79a00, 4), (const, 0x9, 4)` | Integer addition |
| 703 | `0x6658b0` | **COPY** | `(unique, 0x10000a52, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 704 | `0x6658b4` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x5a100, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x6658b4` | **MULTIEQUAL** | `(unique, 0x10000a5a, 4)` | `(unique, 0x10000a52, 4), (unique, 0x10000a56, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x6658b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x6658b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x6658b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x6658b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x6658b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x6658b4` | **COPY** | `(register, 0x40a8, 4)` | `(unique, 0x10000a5a, 4)` | Direct copy/assignment of a value |
| 712 | `0x6658bc` | **PTRADD** | `(unique, 0x23700, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 713 | `0x6658c4` | **STORE** | `` | `(const, 0x1b1, 4), (stack, 0xffffffffffffff70, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 714 | `0x6658c4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100009c2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 715 | `0x6658c4` | **INT_RIGHT** | `(unique, 0x100009c2, 4)` | `(register, 0x40d8, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 716 | `0x6658cc` | **INT_SUB** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1, 8)` | Integer subtraction |
| 717 | `0x6658d4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 718 | `0x6658d4` | **CBRANCH** | `` | `(ram, 0x6658f8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 719 | `0x6658d4` | **COPY** | `(unique, 0x10000a92, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 720 | `0x6658dc` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 721 | `0x6658dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x6658e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 723 | `0x6658e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x6658e4` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Indirect (virtual/computed) function call |
| 725 | `0x6658e4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x6658e4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x6658e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x6658ec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 729 | `0x6658ec` | **CBRANCH** | `` | `(ram, 0x665cb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 730 | `0x6658f0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000010e, 8)` | Load value from memory address |
| 731 | `0x6658f0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100006d0, 8)` | Load value from memory address |
| 732 | `0x6658f0` | **PTRSUB** | `(unique, 0x100006d0, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x6658f0` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x6658f8` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x40d8, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 735 | `0x6658f8` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 736 | `0x6658f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000a92, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x6658f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4040, 8), (register, 0x5008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x6658f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x6658f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x6658f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x6658fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x81f00, 4), (const, 0xff, 4)` | Integer equality comparison (==) |
| 742 | `0x665900` | **CBRANCH** | `` | `(ram, 0x665944, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 743 | `0x665900` | **COPY** | `(unique, 0x10000a72, 8)` | `(stack, 0xffffffffffffff70, 8)` | Direct copy/assignment of a value |
| 744 | `0x665908` | **PTRADD** | `(unique, 0x23700, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 745 | `0x665910` | **STORE** | `` | `(const, 0x1b1, 4), (stack, 0xffffffffffffff70, 8), (const, 0x0, 1)` | Store value to memory address |
| 746 | `0x665918` | **INT_SUB** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1, 8)` | Integer subtraction |
| 747 | `0x665920` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 748 | `0x665920` | **CBRANCH** | `` | `(ram, 0x665944, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 749 | `0x665920` | **COPY** | `(unique, 0x10000a7a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 750 | `0x665928` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 751 | `0x665928` | **PTRSUB** | `(unique, 0xc200, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x66592c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 753 | `0x66592c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x665930` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Indirect (virtual/computed) function call |
| 755 | `0x665930` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x665930` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x665930` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x665938` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 759 | `0x665938` | **CBRANCH** | `` | `(ram, 0x665cb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 760 | `0x66593c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000116, 8)` | Load value from memory address |
| 761 | `0x66593c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100006f0, 8)` | Load value from memory address |
| 762 | `0x66593c` | **PTRSUB** | `(unique, 0x100006f0, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x66593c` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x665944` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 765 | `0x665944` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000a72, 8), (unique, 0x10000a7a, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x665944` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (register, 0x4040, 8), (register, 0x5...` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x665944` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x665944` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x665944` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x66594c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x40d8, 4), (const, 0x8, 4)` | Left bit shift |
| 771 | `0x665950` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0xf, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 772 | `0x665950` | **CBRANCH** | `` | `(ram, 0x6658b4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 773 | `0x665950` | **COPY** | `(unique, 0x10000a56, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 774 | `0x665954` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0xfffffff0, 4)` | Integer addition |
| 775 | `0x665958` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 776 | `0x665958` | **MULTIEQUAL** | `(unique, 0x10000336, 4)` | `(unique, 0x5a100, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x665958` | **MULTIEQUAL** | `(unique, 0x1000033a, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x665958` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x665958` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x665958` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x665958` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x665958` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x66595c` | **PIECE** | `(unique, 0x10000bca, 8)` | `(unique, 0x1000033a, 4), (unique, 0x10000336, 4)` | Concatenate two values into a larger one |
| 784 | `0x66595c` | **CAST** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x10000bca, 8)` | Type cast without changing bit representation |
| 785 | `0x665960` | **BRANCH** | `` | `(ram, 0x665968, 1)` | Unconditional jump to target address |
| 786 | `0x665964` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 787 | `0x665968` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x1000033a, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x665968` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x10000336, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x665968` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x665968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x665968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x665968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x665968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x665968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x665968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x66596c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 797 | `0x665970` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40a0, 8), (const, 0x3f, 8)` | Signed integer less-than (<) |
| 798 | `0x665970` | **CBRANCH** | `` | `(ram, 0x6655e0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 799 | `0x665970` | **COPY** | `(unique, 0x100009ee, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 800 | `0x66597c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x40c8, 4)` | Signed integer less-than (<) |
| 801 | `0x66597c` | **CBRANCH** | `` | `(ram, 0x665a8c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 802 | `0x665984` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 803 | `0x665984` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 804 | `0x665988` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bd2, 8)` | Load value from memory address |
| 805 | `0x665988` | **CAST** | `(unique, 0x10000bd2, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 806 | `0x66598c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 807 | `0x66598c` | **CBRANCH** | `` | `(ram, 0x6659b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 808 | `0x66598c` | **INT_ZEXT** | `(register, 0x40a8, 4)` | `(unique, 0x10000bda, 1)` | Zero-extend integer to a larger bit-width |
| 809 | `0x66598c` | **CAST** | `(unique, 0x10000bda, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 810 | `0x665998` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000708, 8)` | Load value from memory address |
| 811 | `0x665998` | **PTRSUB** | `(unique, 0x10000708, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 812 | `0x66599c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x28, 4)` | Store value to memory address |
| 813 | `0x66599c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x6659a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000710, 8)` | Load value from memory address |
| 815 | `0x6659a4` | **PTRSUB** | `(unique, 0x10000710, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 816 | `0x6659a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000989, 8)` | Load value from memory address |
| 817 | `0x6659a8` | **PTRSUB** | `(unique, 0x10000989, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 818 | `0x6659ac` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000bdb, 8)` | Indirect (virtual/computed) function call |
| 819 | `0x6659ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x6659ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x6659ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x6659ac` | **CAST** | `(unique, 0x10000bdb, 8)` | `(stack, 0xffffffffffffff98, 8)` | Type cast without changing bit representation |
| 823 | `0x6659b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x6659b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x6659b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x6659b4` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x40a8, 4), (const, 0x1f, 4)` | Bitwise AND |
| 827 | `0x6659b4` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 828 | `0x6659b4` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 829 | `0x6659b8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40e0, 4), (register, 0x40a8, 4)` | Integer addition |
| 830 | `0x6659b8` | **INT_ZEXT** | `(register, 0x40a8, 4)` | `(unique, 0x10000be3, 1)` | Zero-extend integer to a larger bit-width |
| 831 | `0x6659b8` | **CAST** | `(unique, 0x10000be3, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 832 | `0x6659bc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x4f200, 4), (const, 0x1, 4)` | Integer subtraction |
| 833 | `0x6659c4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x18, 4), (unique, 0x23d00, 4)` | Integer subtraction |
| 834 | `0x6659c8` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x78c00, 4), (unique, 0x48f00, 4)` | Bitwise AND |
| 835 | `0x6659cc` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 836 | `0x6659cc` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 837 | `0x6659cc` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x24900, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 838 | `0x6659d4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x40d8, 4), (unique, 0x4f200, 4)` | Bitwise OR |
| 839 | `0x6659d8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x7, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 840 | `0x6659d8` | **CBRANCH** | `` | `(ram, 0x665a88, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 841 | `0x6659dc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40a8, 4), (register, 0x40e0, 4)` | Integer addition |
| 842 | `0x6659e0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x8, 4)` | Integer addition |
| 843 | `0x6659e0` | **COPY** | `(unique, 0x10000a5e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 844 | `0x6659e4` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x5a100, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 845 | `0x6659e4` | **MULTIEQUAL** | `(unique, 0x10000a66, 4)` | `(unique, 0x10000a5e, 4), (unique, 0x10000a62, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x6659e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x6659e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x6659e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x6659e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x6659e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x6659e4` | **COPY** | `(register, 0x40a8, 4)` | `(unique, 0x10000a66, 4)` | Direct copy/assignment of a value |
| 852 | `0x6659ec` | **PTRADD** | `(unique, 0x23700, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 853 | `0x6659f4` | **STORE** | `` | `(const, 0x1b1, 4), (stack, 0xffffffffffffff70, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 854 | `0x6659f4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100009c6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 855 | `0x6659f4` | **INT_RIGHT** | `(unique, 0x100009c6, 4)` | `(register, 0x40a0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 856 | `0x6659fc` | **INT_SUB** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1, 8)` | Integer subtraction |
| 857 | `0x665a04` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 858 | `0x665a04` | **CBRANCH** | `` | `(ram, 0x665a28, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 859 | `0x665a04` | **COPY** | `(unique, 0x10000ac2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 860 | `0x665a0c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 861 | `0x665a0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 862 | `0x665a10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 863 | `0x665a10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 864 | `0x665a14` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Indirect (virtual/computed) function call |
| 865 | `0x665a14` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x665a14` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x665a14` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x665a1c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 869 | `0x665a1c` | **CBRANCH** | `` | `(ram, 0x665cb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 870 | `0x665a20` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011e, 8)` | Load value from memory address |
| 871 | `0x665a20` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000728, 8)` | Load value from memory address |
| 872 | `0x665a20` | **PTRSUB** | `(unique, 0x10000728, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x665a20` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x665a28` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x40a0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 875 | `0x665a28` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 876 | `0x665a28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000ac2, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x665a28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4040, 8), (register, 0x5008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x665a28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x665a28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x665a28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x665a2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x81f00, 4), (const, 0xff, 4)` | Integer equality comparison (==) |
| 882 | `0x665a30` | **CBRANCH** | `` | `(ram, 0x665a74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 883 | `0x665a30` | **COPY** | `(unique, 0x10000aa2, 8)` | `(stack, 0xffffffffffffff70, 8)` | Direct copy/assignment of a value |
| 884 | `0x665a38` | **PTRADD** | `(unique, 0x23700, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 885 | `0x665a40` | **STORE** | `` | `(const, 0x1b1, 4), (stack, 0xffffffffffffff70, 8), (const, 0x0, 1)` | Store value to memory address |
| 886 | `0x665a48` | **INT_SUB** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1, 8)` | Integer subtraction |
| 887 | `0x665a50` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 888 | `0x665a50` | **CBRANCH** | `` | `(ram, 0x665a74, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 889 | `0x665a50` | **COPY** | `(unique, 0x10000aaa, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 890 | `0x665a58` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 891 | `0x665a58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 892 | `0x665a5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 893 | `0x665a5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 894 | `0x665a60` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Indirect (virtual/computed) function call |
| 895 | `0x665a60` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x665a60` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x665a60` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x665a68` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 899 | `0x665a68` | **CBRANCH** | `` | `(ram, 0x665cb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 900 | `0x665a6c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000126, 8)` | Load value from memory address |
| 901 | `0x665a6c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000748, 8)` | Load value from memory address |
| 902 | `0x665a6c` | **PTRSUB** | `(unique, 0x10000748, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x665a6c` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x665a74` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 905 | `0x665a74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000aa2, 8), (unique, 0x10000aaa, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x665a74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (register, 0x4040, 8), (register, 0x5...` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x665a74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x665a74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x665a74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x665a7c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x40a0, 4), (const, 0x8, 4)` | Left bit shift |
| 911 | `0x665a80` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0xf, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 912 | `0x665a80` | **CBRANCH** | `` | `(ram, 0x6659e4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 913 | `0x665a80` | **COPY** | `(unique, 0x10000a62, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 914 | `0x665a84` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0xfffffff0, 4)` | Integer addition |
| 915 | `0x665a88` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x23d00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x665a88` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x5a100, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x665a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x665a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x665a88` | **PIECE** | `(unique, 0x10000be4, 8)` | `(register, 0x4040, 4), (register, 0x40a0, 4)` | Concatenate two values into a larger one |
| 920 | `0x665a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x665a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x665a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x665a88` | **CAST** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x10000be4, 8)` | Type cast without changing bit representation |
| 924 | `0x665a8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x665a8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x665a8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x665a8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x665a8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x665a8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x665a90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 931 | `0x665a90` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 932 | `0x665a94` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 933 | `0x665a98` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000760, 8)` | Load value from memory address |
| 934 | `0x665a98` | **PTRSUB** | `(unique, 0x10000760, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 935 | `0x665a9c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4040, 4)` | Store value to memory address |
| 936 | `0x665a9c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 937 | `0x665a9c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x665a9c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x665a9c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x665aa0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 941 | `0x665aa0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 942 | `0x665aa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x160, 8)` | Pointer subtraction or struct field offset access |
| 943 | `0x665aac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 944 | `0x665aac` | **CBRANCH** | `` | `(ram, 0x66533c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 945 | `0x665ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x665ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x665ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x665ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x665ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x665ab4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 951 | `0x665ab4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 952 | `0x665ac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000778, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 953 | `0x665ac0` | **PTRSUB** | `(unique, 0x10000778, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 954 | `0x665ac8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 955 | `0x665ac8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 956 | `0x665acc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffff78, 8)` | Store value to memory address |
| 957 | `0x665acc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 958 | `0x665ad4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 959 | `0x665ad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffff90, 8)` | Store value to memory address |
| 960 | `0x665ad8` | **PTRADD** | `(unique, 0x10000798, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 961 | `0x665ad8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000798, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 962 | `0x665ae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001be, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 963 | `0x665ae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007a8, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 964 | `0x665ae0` | **PTRSUB** | `(unique, 0x100007a8, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 965 | `0x665ae0` | **PTRADD** | `(unique, 0x100007b0, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 966 | `0x665ae0` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(unique, 0x100007b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 967 | `0x665ae4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 968 | `0x665ae4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10c, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x665ae8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 970 | `0x665ae8` | **CBRANCH** | `` | `(ram, 0x665b10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 971 | `0x665aec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bec, 8)` | Load value from memory address |
| 972 | `0x665aec` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 973 | `0x665aec` | **PTRSUB** | `(unique, 0x100007d0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 974 | `0x665aec` | **CAST** | `(unique, 0x10000bec, 8)` | `(unique, 0x100007d0, 8)` | Type cast without changing bit representation |
| 975 | `0x665af0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 976 | `0x665af0` | **CBRANCH** | `` | `(ram, 0x665b08, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 977 | `0x665af0` | **COPY** | `(unique, 0x10000a6a, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 978 | `0x665af4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 979 | `0x665af4` | **PTRADD** | `(unique, 0x100007d8, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 980 | `0x665af4` | **PTRSUB** | `(unique, 0x100007e0, 8)` | `(unique, 0x100007d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 981 | `0x665af4` | **INT_ADD** | `(unique, 0x10000bfc, 8)` | `(unique, 0x10000bf4, 8), (const, 0x4, 8)` | Integer addition |
| 982 | `0x665af4` | **CAST** | `(unique, 0x10000bf4, 8)` | `(unique, 0x100007e0, 8)` | Type cast without changing bit representation |
| 983 | `0x665af4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000bfc, 8)` | Type cast without changing bit representation |
| 984 | `0x665af8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 985 | `0x665afc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 986 | `0x665b00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c04, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 987 | `0x665b00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 988 | `0x665b00` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 989 | `0x665b00` | **PTRSUB** | `(unique, 0x100007f8, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 990 | `0x665b00` | **PTRADD** | `(unique, 0x10000800, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 991 | `0x665b00` | **PTRSUB** | `(unique, 0x10000808, 8)` | `(unique, 0x10000800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 992 | `0x665b00` | **INT_ADD** | `(unique, 0x10000c14, 8)` | `(unique, 0x10000c0c, 8), (const, 0x4, 8)` | Integer addition |
| 993 | `0x665b00` | **CAST** | `(unique, 0x10000c04, 8)` | `(unique, 0x100007f8, 8)` | Type cast without changing bit representation |
| 994 | `0x665b00` | **CAST** | `(unique, 0x10000c0c, 8)` | `(unique, 0x10000808, 8)` | Type cast without changing bit representation |
| 995 | `0x665b00` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000c14, 8)` | Type cast without changing bit representation |
| 996 | `0x665b04` | **COPY** | `(unique, 0x10000a6e, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 997 | `0x665b08` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer subtraction |
| 998 | `0x665b08` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x10000a6a, 4), (unique, 0x10000a6e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x665b0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c1c, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 1000 | `0x665b0c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1001 | `0x665b0c` | **PTRSUB** | `(unique, 0x10000820, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1002 | `0x665b0c` | **CAST** | `(unique, 0x10000c1c, 8)` | `(unique, 0x10000820, 8)` | Type cast without changing bit representation |
| 1003 | `0x665b18` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100009ca, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1004 | `0x665b18` | **INT_RIGHT** | `(unique, 0x100009ca, 8)` | `(unique, 0x10000b32, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1005 | `0x665b18` | **CAST** | `(unique, 0x10000b32, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 1006 | `0x665b1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1007 | `0x665b1c` | **PTRADD** | `(unique, 0x10000828, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1008 | `0x665b1c` | **PTRSUB** | `(unique, 0x10000830, 8)` | `(unique, 0x10000828, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1009 | `0x665b1c` | **INT_ADD** | `(unique, 0x10000b42, 8)` | `(unique, 0x10000b3a, 8), (const, 0x4, 8)` | Integer addition |
| 1010 | `0x665b1c` | **CAST** | `(unique, 0x10000b3a, 8)` | `(unique, 0x10000830, 8)` | Type cast without changing bit representation |
| 1011 | `0x665b1c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000b42, 8)` | Type cast without changing bit representation |
| 1012 | `0x665b28` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffff84, 4)` | Signed integer less-than (<) |
| 1013 | `0x665b28` | **CBRANCH** | `` | `(ram, 0x665be8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1014 | `0x665b2c` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5020, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1015 | `0x665b38` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x11, 4), (stack, 0xffffffffffffff84, 4)` | Integer subtraction |
| 1016 | `0x665b3c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1017 | `0x665b3c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 1018 | `0x665b3c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x7f, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 1019 | `0x665b40` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x4f200, 4), (stack, 0xffffffffffffff80, 4)` | Bitwise OR |
| 1020 | `0x665b44` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xf, 4)` | Integer addition |
| 1021 | `0x665b48` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x5000, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x665b48` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x5a100, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x665b48` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x22f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x665b48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x5008, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x665b48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x665b48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x665b48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x665b4c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1029 | `0x665b54` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1030 | `0x665b54` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100009d2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1031 | `0x665b54` | **INT_RIGHT** | `(unique, 0x100009d2, 4)` | `(register, 0x40a8, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1032 | `0x665b5c` | **INT_SUB** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1, 8)` | Integer subtraction |
| 1033 | `0x665b64` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1034 | `0x665b64` | **CBRANCH** | `` | `(ram, 0x665b88, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1035 | `0x665b64` | **COPY** | `(unique, 0x10000b12, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1036 | `0x665b6c` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1037 | `0x665b6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1038 | `0x665b70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1039 | `0x665b70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1040 | `0x665b74` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Indirect (virtual/computed) function call |
| 1041 | `0x665b74` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x665b74` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x665b74` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x665b7c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1045 | `0x665b7c` | **CBRANCH** | `` | `(ram, 0x665cb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1046 | `0x665b80` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000136, 8)` | Load value from memory address |
| 1047 | `0x665b80` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000850, 8)` | Load value from memory address |
| 1048 | `0x665b80` | **PTRSUB** | `(unique, 0x10000850, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1049 | `0x665b80` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1050 | `0x665b88` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x40a8, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1051 | `0x665b88` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 1052 | `0x665b88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000b12, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1053 | `0x665b88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4040, 8), (register, 0x5008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1054 | `0x665b88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1055 | `0x665b88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1056 | `0x665b88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1057 | `0x665b8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x81f00, 4), (const, 0xff, 4)` | Integer equality comparison (==) |
| 1058 | `0x665b90` | **CBRANCH** | `` | `(ram, 0x665bd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1059 | `0x665b90` | **COPY** | `(unique, 0x10000b02, 8)` | `(stack, 0xffffffffffffff70, 8)` | Direct copy/assignment of a value |
| 1060 | `0x665b98` | **PTRADD** | `(unique, 0x23700, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1061 | `0x665ba0` | **STORE** | `` | `(const, 0x1b1, 4), (stack, 0xffffffffffffff70, 8), (const, 0x0, 1)` | Store value to memory address |
| 1062 | `0x665ba8` | **INT_SUB** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1, 8)` | Integer subtraction |
| 1063 | `0x665bb0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1064 | `0x665bb0` | **CBRANCH** | `` | `(ram, 0x665bd4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1065 | `0x665bb0` | **COPY** | `(unique, 0x10000b0a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1066 | `0x665bb8` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1067 | `0x665bb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1068 | `0x665bbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1069 | `0x665bbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1070 | `0x665bc0` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Indirect (virtual/computed) function call |
| 1071 | `0x665bc0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x78b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x665bc0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x78b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x665bc0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x78b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x665bc8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1075 | `0x665bc8` | **CBRANCH** | `` | `(ram, 0x665cb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1076 | `0x665bcc` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000013e, 8)` | Load value from memory address |
| 1077 | `0x665bcc` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000870, 8)` | Load value from memory address |
| 1078 | `0x665bcc` | **PTRSUB** | `(unique, 0x10000870, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1079 | `0x665bcc` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1080 | `0x665bd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000b02, 8), (unique, 0x10000b0a, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1081 | `0x665bd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (register, 0x4040, 8), (register, 0x5...` | SSA phi-node: merge values from multiple control-flow paths |
| 1082 | `0x665bd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1083 | `0x665bd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1084 | `0x665bd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1085 | `0x665bd8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 1086 | `0x665be0` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x40a8, 4), (const, 0x8, 4)` | Left bit shift |
| 1087 | `0x665be4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0xf, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 1088 | `0x665be4` | **CBRANCH** | `` | `(ram, 0x665b48, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1089 | `0x665be8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1090 | `0x665be8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x5000, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1091 | `0x665be8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x5008, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1092 | `0x665be8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1093 | `0x665be8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1094 | `0x665be8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1095 | `0x665bf0` | **COPY** | `(stack, 0xffffffffffffff80, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1096 | `0x665bf8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0xff, 1)` | Store value to memory address |
| 1097 | `0x665c00` | **INT_SUB** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1, 8)` | Integer subtraction |
| 1098 | `0x665c08` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1099 | `0x665c08` | **CBRANCH** | `` | `(ram, 0x665c14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1100 | `0x665c18` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1101 | `0x665c18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1102 | `0x665c1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1103 | `0x665c1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1104 | `0x665c20` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Indirect (virtual/computed) function call |
| 1105 | `0x665c20` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x665c20` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x665c20` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x665c28` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1109 | `0x665c28` | **CBRANCH** | `` | `(ram, 0x665cb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1110 | `0x665c2c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000146, 8)` | Load value from memory address |
| 1111 | `0x665c2c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000890, 8)` | Load value from memory address |
| 1112 | `0x665c2c` | **PTRSUB** | `(unique, 0x10000890, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1113 | `0x665c2c` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1114 | `0x665c38` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x100003d2, 1), (const, 0xd0, 1)` | Integer addition |
| 1115 | `0x665c38` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x5000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1116 | `0x665c38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x5008, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1117 | `0x665c38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1118 | `0x665c38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1119 | `0x665c38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1120 | `0x665c38` | **COPY** | `(unique, 0x100009d6, 8)` | `(stack, 0xffffffffffffff98, 8)` | Direct copy/assignment of a value |
| 1121 | `0x665c3c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1122 | `0x665c44` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1123 | `0x665c44` | **SUBPIECE** | `(unique, 0x100003d2, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1124 | `0x665c50` | **INT_SUB** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1, 8)` | Integer subtraction |
| 1125 | `0x665c58` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1126 | `0x665c58` | **CBRANCH** | `` | `(ram, 0x665c7c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1127 | `0x665c5c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1128 | `0x665c5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1129 | `0x665c64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1130 | `0x665c64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1131 | `0x665c68` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Indirect (virtual/computed) function call |
| 1132 | `0x665c68` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x665c68` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x665c68` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x665c70` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1136 | `0x665c70` | **CBRANCH** | `` | `(ram, 0x665cb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1137 | `0x665c74` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014e, 8)` | Load value from memory address |
| 1138 | `0x665c74` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100008b0, 8)` | Load value from memory address |
| 1139 | `0x665c74` | **PTRSUB** | `(unique, 0x100008b0, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1140 | `0x665c74` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1141 | `0x665c7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1142 | `0x665c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x23700, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1143 | `0x665c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4040, 8), (register, 0x5008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1144 | `0x665c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1145 | `0x665c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1146 | `0x665c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1147 | `0x665c7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009d6, 8), (const, 0x134, 8)` | Pointer subtraction or struct field offset access |
| 1148 | `0x665c84` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 1149 | `0x665c84` | **CBRANCH** | `` | `(ram, 0x665328, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1150 | `0x665c8c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1151 | `0x665c94` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 1152 | `0x665c94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 1153 | `0x665c94` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x665c94` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x818, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x665c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x665c94` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x818, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x665c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1158 | `0x665c94` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x818, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x665c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1160 | `0x665c94` | **PTRSUB** | `(unique, 0x100008d8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 1161 | `0x665c94` | **INT_ADD** | `(unique, 0x10000b52, 8)` | `(unique, 0x10000b4a, 8), (unique, 0xda00, 8)` | Integer addition |
| 1162 | `0x665c94` | **CAST** | `(unique, 0x10000b4a, 8)` | `(unique, 0x100008d8, 8)` | Type cast without changing bit representation |
| 1163 | `0x665c94` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000b52, 8)` | Type cast without changing bit representation |
| 1164 | `0x665c9c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 1165 | `0x665ca0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1166 | `0x665ca0` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 1167 | `0x665ca0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x134, 8)` | Pointer subtraction or struct field offset access |
| 1168 | `0x665ca8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Signed integer less-than (<) |
| 1169 | `0x665ca8` | **CBRANCH** | `` | `(ram, 0x665c94, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1170 | `0x665cd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1171 | `0x665cd0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1172 | `0x665cd0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1173 | `0x665cd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1174 | `0x665cd0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1175 | `0x665cd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1176 | `0x665cd0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1177 | `0x665cd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1178 | `0x665cd0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1179 | `0x665cd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1180 | `0x665cd0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1181 | `0x665cd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1182 | `0x665cd0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1183 | `0x665cd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1184 | `0x665cd0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1185 | `0x665cd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1186 | `0x665cd0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1187 | `0x665cd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1188 | `0x665cd0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1189 | `0x665cd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1190 | `0x665cd0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1191 | `0x665cd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1192 | `0x665cd0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1193 | `0x665cd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1194 | `0x665cd0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1195 | `0x665cd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1196 | `0x665cd0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1197 | `0x665cd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1198 | `0x665cd0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1199 | `0x665cd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1200 | `0x665cd0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1201 | `0x665cd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1202 | `0x665cd0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1203 | `0x665cd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| PIECE | Concatenate two values into a larger one |
| INT_2COMP | Two's complement negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sStack_88 | (register, 0x4040, 8) | ? | — | 1318 | 6949 | 5631 |
| sStack_88 | (register, 0x4040, 8) | ? | — | 1132 | 6951 | 5819 |
| sStack_88 | (register, 0x4040, 8) | ? | — | 1257 | 6954 | 5697 |
| sStack_88 | (register, 0x4040, 8) | ? | — | 1071 | 6957 | 5886 |
| sStack_88 | (register, 0x4040, 8) | ? | — | 1566 | 6958 | 5392 |
| sStack_88 | (register, 0x4040, 8) | ? | — | 839 | 6960 | 6121 |
| sStack_88 | (register, 0x4040, 8) | ? | — | 1505 | 6963 | 5458 |
| sStack_88 | (register, 0x4040, 8) | ? | — | 778 | 6967 | 6189 |
| sStack_88 | (register, 0x4040, 8) | ? | — | 596 | 6970 | 6374 |
| sStack_88 | (register, 0x4040, 8) | ? | — | 535 | 6979 | 6444 |
| sStack_88 | (register, 0x4040, 8) | ? | — | 412 | 6980 | 6568 |
| sStack_88 | (register, 0x4040, 8) | ? | — | 351 | 6984 | 6633 |
| sStack_88 | (register, 0x4040, 8) | ? | — | 1918 | 6986 | 5068 |
| sStack_88 | (register, 0x4040, 8) | ? | — | 2013 | 6992 | 4979 |
| sStack_88 | (register, 0x4040, 8) | ? | — | 1857 | 6993 | 5136 |
| sStack_88 | (register, 0x4040, 8) | ? | — | 1982 | 6995 | 5013 |
| sStack_88 | (register, 0x5008, 8) | ? | — | 2207 | 6949 | 4742 |
| sStack_88 | (register, 0x5008, 8) | ? | — | 2201 | 6951 | 4750 |
| sStack_88 | (register, 0x5008, 8) | ? | — | 2204 | 6954 | 4750 |
| sStack_88 | (register, 0x5008, 8) | ? | — | 2198 | 6957 | 4759 |
| sStack_88 | (register, 0x5008, 8) | ? | — | 2213 | 6958 | 4745 |
| sStack_88 | (register, 0x5008, 8) | ? | — | 2195 | 6960 | 4765 |
| sStack_88 | (register, 0x5008, 8) | ? | — | 2210 | 6963 | 4753 |
| sStack_88 | (register, 0x5008, 8) | ? | — | 2192 | 6967 | 4775 |
| sStack_88 | (register, 0x5008, 8) | ? | — | 2189 | 6970 | 4781 |
| sStack_88 | (register, 0x5008, 8) | ? | — | 2186 | 6979 | 4793 |
| sStack_88 | (register, 0x5008, 8) | ? | — | 2183 | 6980 | 4797 |
| sStack_88 | (register, 0x5008, 8) | ? | — | 2180 | 6984 | 4804 |
| sStack_88 | (register, 0x5008, 8) | ? | — | 2222 | 6986 | 4764 |
| sStack_88 | (register, 0x5008, 8) | ? | — | 2177 | 6991 | 4814 |
| sStack_88 | (register, 0x5008, 8) | ? | — | 2228 | 6992 | 4764 |
| sStack_88 | (register, 0x5008, 8) | ? | — | 2219 | 6993 | 4774 |
| sStack_88 | (register, 0x5008, 8) | ? | — | 2225 | 6995 | 4770 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 6976 | 6988 | 12 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 6977 | 6982 | 5 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 351 | 6981 | 6630 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 412 | 6984 | 6572 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 6980 | 6982 | 2 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 6974 | 6985 | 11 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 535 | 6974 | 6439 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 596 | 6979 | 6383 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 6970 | 6975 | 5 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 6975 | 6985 | 10 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 6983 | 6985 | 2 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 6959 | 6983 | 24 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 6964 | 6971 | 7 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 778 | 6964 | 6186 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 839 | 6967 | 6128 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 6960 | 6965 | 5 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 6965 | 6972 | 7 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 6955 | 6972 | 17 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1071 | 6955 | 5884 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1132 | 6957 | 5825 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 6951 | 6956 | 5 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 6952 | 6956 | 4 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1257 | 6952 | 5695 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1318 | 6954 | 5636 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 6949 | 6953 | 4 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 6953 | 6959 | 6 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 6959 | 6983 | 24 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1505 | 6961 | 5456 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1566 | 6963 | 5397 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 6958 | 6962 | 4 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 6962 | 6969 | 7 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 6969 | 6977 | 8 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1685 | 6976 | 5291 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1857 | 6991 | 5134 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1918 | 6993 | 5075 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 6986 | 6991 | 5 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1982 | 6990 | 5008 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2013 | 6995 | 4982 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 6988 | 6992 | 4 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 1804 | 6219 | 4415 |
| uVar3 | (unique, 0x23d00, 4) | ? | — | 186 | 483 | 297 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 694 | 733 | 39 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 1414 | 1453 | 39 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 1704 | 8711 | 7007 |
| uVar3 | (unique, 0x49a00, 4) | ? | — | 987 | 1026 | 39 |
| ppaJVar2 | (unique, 0xe300, 8) | ? | — | 1626 | 8558 | 6932 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 1388 | 1389 | 1 |
| bVar1 | (unique, 0x2800, 1) | ? | — | 903 | 904 | 1 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2288 | 7191 | 4903 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7176 | 7187 | 11 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7115 | 7188 | 73 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7115 | 7188 | 73 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7116 | 7192 | 76 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7116 | 7192 | 76 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7181 | 7192 | 11 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7117 | 7185 | 68 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7117 | 7185 | 68 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7118 | 7185 | 67 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7118 | 7180 | 62 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7180 | 7182 | 2 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7174 | 7184 | 10 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7119 | 7179 | 60 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7119 | 7179 | 60 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7120 | 7179 | 59 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7120 | 7173 | 53 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7173 | 7175 | 2 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7175 | 7184 | 9 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7183 | 7184 | 1 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7158 | 7183 | 25 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7121 | 7178 | 57 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7121 | 7178 | 57 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7163 | 7178 | 15 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7122 | 7168 | 46 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7122 | 7168 | 46 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7123 | 7168 | 45 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7123 | 7162 | 39 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7162 | 7164 | 2 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7164 | 7171 | 7 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7124 | 7171 | 47 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7124 | 7167 | 43 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7125 | 7167 | 42 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7125 | 7166 | 41 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7154 | 7166 | 12 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7126 | 7157 | 31 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7126 | 7157 | 31 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7127 | 7157 | 30 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7127 | 7153 | 26 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7153 | 7155 | 2 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7151 | 7155 | 4 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7128 | 7156 | 28 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7128 | 7156 | 28 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7129 | 7156 | 27 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7129 | 7150 | 21 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7150 | 7152 | 2 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7152 | 7158 | 6 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7130 | 7183 | 53 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7130 | 7172 | 42 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7160 | 7172 | 12 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7131 | 7165 | 34 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7131 | 7165 | 34 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7132 | 7165 | 33 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7132 | 7159 | 27 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7159 | 7161 | 2 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7161 | 7169 | 8 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7145 | 7169 | 24 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7145 | 7177 | 32 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2270 | 7176 | 4906 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7111 | 7194 | 83 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7111 | 7194 | 83 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7112 | 7194 | 82 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7112 | 7189 | 77 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7189 | 7191 | 2 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7113 | 7195 | 82 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7113 | 7195 | 82 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7114 | 7195 | 81 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7114 | 7193 | 79 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7186 | 7193 | 7 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7147 | 7187 | 40 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 7147 | 7186 | 39 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 2078 | 4645 | 2567 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 1630 | 4771 | 3141 |
| lVar12 | (register, 0x4040, 8) | ? | — | 2070 | 4645 | 2575 |
| lVar12 | (register, 0x4040, 8) | ? | — | 2058 | 4645 | 2587 |
| lVar12 | (register, 0x4048, 8) | ? | — | 1630 | 8613 | 6983 |
| lVar12 | (register, 0x4048, 8) | ? | — | 95 | 4771 | 4676 |
| uVar11 | (unique, 0x22f00, 4) | ? | — | 219 | 5945 | 5726 |
| uVar11 | (unique, 0x26500, 4) | ? | — | 195 | 5938 | 5743 |
| uVar11 | (unique, 0x26500, 4) | ? | — | 181 | 190 | 9 |
| uVar11 | (unique, 0x3fe00, 4) | ? | — | 190 | 5938 | 5748 |
| uVar11 | (unique, 0x10000a6a, 4) | ? | — | 6179 | 8710 | 2531 |
| uVar11 | (unique, 0x10000a6e, 4) | ? | — | 6179 | 8711 | 2532 |
| uVar11 | (register, 0x4040, 4) | ? | — | 5938 | 8743 | 2805 |
| uVar11 | (register, 0x4048, 4) | ? | — | 1732 | 6179 | 4447 |
| uVar11 | (register, 0x40a8, 4) | ? | — | 462 | 8746 | 8284 |
| uVar11 | (register, 0x40a8, 4) | ? | — | 5945 | 5946 | 1 |
| MCU_data | (register, 0x4008, 8) | ? | — | 8473 | 8558 | 85 |
| bVar10 | (register, 0x4000, 1) | ? | — | 1870 | 1873 | 3 |
| bVar10 | (register, 0x4000, 1) | ? | — | 1931 | 1934 | 3 |
| bVar10 | (register, 0x4000, 1) | ? | — | 2105 | 2108 | 3 |
| bVar10 | (register, 0x4000, 1) | ? | — | 2025 | 2028 | 3 |
| bVar10 | (register, 0x4000, 1) | ? | — | 364 | 367 | 3 |
| bVar10 | (register, 0x4000, 1) | ? | — | 425 | 428 | 3 |
| bVar10 | (register, 0x4000, 1) | ? | — | 548 | 551 | 3 |
| bVar10 | (register, 0x4000, 1) | ? | — | 609 | 612 | 3 |
| bVar10 | (register, 0x4000, 1) | ? | — | 791 | 794 | 3 |
| bVar10 | (register, 0x4000, 1) | ? | — | 852 | 855 | 3 |
| bVar10 | (register, 0x4000, 1) | ? | — | 1084 | 1087 | 3 |
| bVar10 | (register, 0x4000, 1) | ? | — | 1145 | 1148 | 3 |
| bVar10 | (register, 0x4000, 1) | ? | — | 1270 | 1273 | 3 |
| bVar10 | (register, 0x4000, 1) | ? | — | 1331 | 1334 | 3 |
| bVar10 | (register, 0x4000, 1) | ? | — | 1518 | 1521 | 3 |
| bVar10 | (register, 0x4000, 1) | ? | — | 1579 | 1582 | 3 |
| cinfo | (register, 0x4000, 8) | ? | — | 69 | 8571 | 8502 |
| pjVar9 | (unique, 0x100009d6, 8) | ? | — | 8603 | 8676 | 73 |
| iVar8 | (unique, 0x78c00, 4) | ? | — | 928 | 8699 | 7771 |
| iVar8 | (unique, 0x10000a3a, 4) | ? | — | 6074 | 8698 | 2624 |
| iVar8 | (unique, 0x10000a3e, 4) | ? | — | 6074 | 8699 | 2625 |
| iVar8 | (unique, 0x10000a42, 4) | ? | — | 6074 | 8700 | 2626 |
| sVar7 | (unique, 0x4c700, 2) | ? | — | 672 | 5229 | 4557 |
| cVar6 | (unique, 0x4a100, 1) | ? | — | 691 | 8755 | 8064 |
| cVar6 | (unique, 0x4a100, 1) | ? | — | 1411 | 8764 | 7353 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 5115 | 8748 | 3633 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 5179 | 8757 | 3578 |
| pjVar20 | (register, 0x40c0, 8) | ? | — | 48 | 8584 | 8536 |
| pjVar19 | (register, 0x40a0, 8) | ? | — | 2019 | 8602 | 6583 |
| pjVar19 | (register, 0x40a8, 8) | ? | — | 2100 | 8598 | 6498 |
| pjVar19 | (register, 0x40a8, 8) | ? | — | 543 | 8505 | 7962 |
| pjVar19 | (register, 0x40a8, 8) | ? | — | 604 | 8509 | 7905 |
| pjVar19 | (register, 0x40b0, 8) | ? | — | 786 | 8520 | 7734 |
| pjVar19 | (register, 0x40b0, 8) | ? | — | 847 | 8524 | 7677 |
| pjVar19 | (register, 0x40b0, 8) | ? | — | 1265 | 8542 | 7277 |
| pjVar19 | (register, 0x40b0, 8) | ? | — | 1326 | 8546 | 7220 |
| pjVar19 | (register, 0x40b0, 8) | ? | — | 1513 | 8553 | 7040 |
| pjVar19 | (register, 0x40b0, 8) | ? | — | 1574 | 8557 | 6983 |
| pjVar19 | (register, 0x40b8, 8) | ? | — | 1865 | 8590 | 6725 |
| pjVar19 | (register, 0x40b8, 8) | ? | — | 1926 | 8594 | 6668 |
| pjVar19 | (register, 0x40b8, 8) | ? | — | 359 | 8497 | 8138 |
| pjVar19 | (register, 0x40b8, 8) | ? | — | 420 | 8501 | 8081 |
| pjVar19 | (register, 0x40c0, 8) | ? | — | 1079 | 8534 | 7455 |
| pjVar19 | (register, 0x40c0, 8) | ? | — | 1140 | 8538 | 7398 |
| p_Var18 | (register, 0x40b0, 8) | ? | — | 178 | 260 | 82 |
| iVar17 | (register, 0x40a8, 4) | ? | — | 928 | 8700 | 7772 |
| lVar16 | (unique, 0x100009e6, 8) | ? | — | 5046 | 8679 | 3633 |
| lVar16 | (unique, 0x100009ee, 8) | ? | — | 5046 | 8680 | 3634 |
| lVar16 | (register, 0x40a0, 8) | ? | — | 1384 | 8510 | 7126 |
| paJVar15 | (register, 0x4058, 8) | ? | — | 120 | 8511 | 8391 |
| piVar14 | (register, 0x4050, 8) | ? | — | 140 | 8742 | 8602 |
| p_Var13 | (register, 0x4048, 8) | ? | — | 168 | 8761 | 8593 |
| local_80 | (unique, 0x10000b1a, 8) | ? | — | 7101 | 8733 | 1632 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7090 | 7101 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6997 | 7091 | 94 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7099 | 8750 | 1651 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7099 | 8751 | 1652 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7097 | 7099 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7073 | 7097 | 24 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7073 | 8760 | 1687 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7073 | 7097 | 24 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7083 | 8765 | 1682 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7083 | 7091 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2271 | 7090 | 4819 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1974 | 7101 | 5127 |
| local_90 | (unique, 0x23700, 8) | ? | — | 2000 | 6906 | 4906 |
| local_90 | (unique, 0x10000a72, 8) | ? | — | 6863 | 8712 | 1849 |
| local_90 | (unique, 0x10000a7a, 8) | ? | — | 6863 | 8713 | 1850 |
| local_90 | (unique, 0x10000a82, 8) | ? | — | 6865 | 8714 | 1849 |
| local_90 | (unique, 0x10000a8a, 8) | ? | — | 6865 | 8715 | 1850 |
| local_90 | (unique, 0x10000a92, 8) | ? | — | 6868 | 8716 | 1848 |
| local_90 | (unique, 0x10000a9a, 8) | ? | — | 6871 | 8717 | 1846 |
| local_90 | (unique, 0x10000aa2, 8) | ? | — | 6872 | 8718 | 1846 |
| local_90 | (unique, 0x10000aaa, 8) | ? | — | 6872 | 8719 | 1847 |
| local_90 | (unique, 0x10000ab2, 8) | ? | — | 6874 | 8720 | 1846 |
| local_90 | (unique, 0x10000aba, 8) | ? | — | 6874 | 8721 | 1847 |
| local_90 | (unique, 0x10000ac2, 8) | ? | — | 6877 | 8722 | 1845 |
| local_90 | (unique, 0x10000aca, 8) | ? | — | 6881 | 8723 | 1842 |
| local_90 | (unique, 0x10000ad2, 8) | ? | — | 6884 | 8724 | 1840 |
| local_90 | (unique, 0x10000ada, 8) | ? | — | 6884 | 8725 | 1841 |
| local_90 | (unique, 0x10000ae2, 8) | ? | — | 6893 | 8726 | 1833 |
| local_90 | (unique, 0x10000aea, 8) | ? | — | 6894 | 8727 | 1833 |
| local_90 | (unique, 0x10000af2, 8) | ? | — | 6894 | 8728 | 1834 |
| local_90 | (unique, 0x10000afa, 8) | ? | — | 6898 | 8729 | 1831 |
| local_90 | (unique, 0x10000b02, 8) | ? | — | 6900 | 8730 | 1830 |
| local_90 | (unique, 0x10000b0a, 8) | ? | — | 6900 | 8731 | 1831 |
| local_90 | (unique, 0x10000b12, 8) | ? | — | 6907 | 8732 | 1825 |
| local_90 | (register, 0x4040, 8) | ? | — | 1846 | 4650 | 2804 |
| local_90 | (register, 0x4040, 8) | ? | — | 1965 | 4649 | 2684 |
| local_90 | (register, 0x5000, 8) | ? | — | 2178 | 6902 | 4724 |
| local_90 | (register, 0x5000, 8) | ? | — | 2208 | 6863 | 4655 |
| local_90 | (register, 0x5000, 8) | ? | — | 2202 | 6865 | 4663 |
| local_90 | (register, 0x5000, 8) | ? | — | 2205 | 6868 | 4663 |
| local_90 | (register, 0x5000, 8) | ? | — | 2199 | 6871 | 4672 |
| local_90 | (register, 0x5000, 8) | ? | — | 2214 | 6872 | 4658 |
| local_90 | (register, 0x5000, 8) | ? | — | 2196 | 6874 | 4678 |
| local_90 | (register, 0x5000, 8) | ? | — | 2211 | 6877 | 4666 |
| local_90 | (register, 0x5000, 8) | ? | — | 2193 | 6881 | 4688 |
| local_90 | (register, 0x5000, 8) | ? | — | 2190 | 6884 | 4694 |
| local_90 | (register, 0x5000, 8) | ? | — | 2187 | 6893 | 4706 |
| local_90 | (register, 0x5000, 8) | ? | — | 2184 | 6894 | 4710 |
| local_90 | (register, 0x5000, 8) | ? | — | 2181 | 6898 | 4717 |
| local_90 | (register, 0x5000, 8) | ? | — | 2223 | 6900 | 4677 |
| local_90 | (register, 0x5000, 8) | ? | — | 2229 | 6906 | 4677 |
| local_90 | (register, 0x5000, 8) | ? | — | 2220 | 6907 | 4687 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6890 | 6902 | 12 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6891 | 6896 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 340 | 6895 | 6555 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 400 | 8727 | 8327 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6894 | 6896 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6888 | 6899 | 11 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 524 | 6888 | 6364 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 584 | 8724 | 8140 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6884 | 6889 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6889 | 6899 | 10 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6897 | 6899 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6873 | 6897 | 24 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6878 | 6885 | 7 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 767 | 6878 | 6111 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 827 | 8720 | 7893 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6874 | 6879 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6879 | 6886 | 7 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6869 | 6886 | 17 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1060 | 6869 | 5809 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1120 | 8714 | 7594 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6865 | 6870 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6866 | 6870 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1246 | 6866 | 5620 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1306 | 8712 | 7406 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6863 | 6867 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6867 | 6873 | 6 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6873 | 6897 | 24 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1494 | 6875 | 5381 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1554 | 8718 | 7164 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6872 | 6876 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6876 | 6883 | 7 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6883 | 6891 | 8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1679 | 6890 | 5211 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1906 | 8730 | 6824 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4649 | 6900 | 2251 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6902 | 6906 | 4 |
| p_Var27 | (register, 0x5020, 8) | ? | — | 2286 | 8736 | 6450 |
| pJVar26 | (unique, 0x23700, 8) | ? | — | 1965 | 4652 | 2687 |
| pJVar26 | (register, 0x4040, 8) | ? | — | 2000 | 4652 | 2652 |
| pJVar26 | (register, 0x5000, 8) | ? | — | 2226 | 4652 | 2426 |
| iVar25 | (unique, 0x22f00, 4) | ? | — | 200 | 8682 | 8482 |
| iVar25 | (unique, 0x23d00, 4) | ? | — | 295 | 6009 | 5714 |
| iVar25 | (unique, 0x23d00, 4) | ? | — | 722 | 6070 | 5348 |
| iVar25 | (unique, 0x48f00, 4) | ? | — | 1714 | 1719 | 5 |
| iVar25 | (unique, 0x78c00, 4) | ? | — | 454 | 6009 | 5555 |
| iVar25 | (unique, 0x78c00, 4) | ? | — | 881 | 6070 | 5189 |
| iVar25 | (unique, 0x78c00, 4) | ? | — | 1360 | 6143 | 4783 |
| iVar25 | (unique, 0x78c00, 4) | ? | — | 620 | 8691 | 8071 |
| iVar25 | (unique, 0x78c00, 4) | ? | — | 1156 | 8702 | 7546 |
| iVar25 | (unique, 0x78c00, 4) | ? | — | 1590 | 8708 | 7118 |
| iVar25 | (unique, 0x79a00, 4) | ? | — | 157 | 186 | 29 |
| iVar25 | (unique, 0x79a00, 4) | ? | — | 1204 | 6143 | 4939 |
| iVar25 | (unique, 0x1000023e, 4) | ? | — | 472 | 7014 | 6542 |
| iVar25 | (unique, 0x100002b6, 4) | ? | — | 5956 | 6070 | 114 |
| iVar25 | (unique, 0x1000033a, 4) | ? | — | 5961 | 7022 | 1061 |
| iVar25 | (unique, 0x100009f6, 4) | ? | — | 5941 | 8681 | 2740 |
| iVar25 | (unique, 0x100009fa, 4) | ? | — | 5941 | 8682 | 2741 |
| iVar25 | (unique, 0x100009fe, 4) | ? | — | 5941 | 8683 | 2742 |
| iVar25 | (unique, 0x10000a1a, 4) | ? | — | 6024 | 8690 | 2666 |
| iVar25 | (unique, 0x10000a1e, 4) | ? | — | 6024 | 8691 | 2667 |
| iVar25 | (unique, 0x10000a22, 4) | ? | — | 6024 | 8692 | 2668 |
| iVar25 | (unique, 0x10000a46, 4) | ? | — | 6105 | 8701 | 2596 |
| iVar25 | (unique, 0x10000a4a, 4) | ? | — | 6105 | 8702 | 2597 |
| iVar25 | (unique, 0x10000a4e, 4) | ? | — | 6105 | 8703 | 2598 |
| iVar25 | (unique, 0x10000a5e, 4) | ? | — | 6165 | 8707 | 2542 |
| iVar25 | (unique, 0x10000a62, 4) | ? | — | 6165 | 8708 | 2543 |
| iVar25 | (unique, 0x10000a66, 4) | ? | — | 6165 | 8709 | 2544 |
| iVar25 | (register, 0x4040, 4) | ? | — | 5954 | 8689 | 2735 |
| iVar25 | (register, 0x40a8, 4) | ? | — | 863 | 8697 | 7834 |
| iVar25 | (register, 0x40a8, 4) | ? | — | 1342 | 8706 | 7364 |
| iVar25 | (register, 0x40b0, 4) | ? | — | 436 | 8686 | 8250 |
| iVar25 | (register, 0x40e0, 4) | ? | — | 1015 | 5957 | 4942 |
| iVar25 | (register, 0x40e0, 4) | ? | — | 722 | 5956 | 5234 |
| iVar25 | (register, 0x40e0, 4) | ? | — | 5955 | 5961 | 6 |
| iVar25 | (register, 0x40e0, 4) | ? | — | 5954 | 5955 | 1 |
| iVar25 | (register, 0x40e0, 4) | ? | — | 1442 | 5961 | 4519 |
| uVar24 | (unique, 0x49a00, 4) | ? | — | 258 | 306 | 48 |
| uVar24 | (unique, 0x4fd00, 4) | ? | — | 1602 | 6161 | 4559 |
| uVar24 | (unique, 0x4fd00, 4) | ? | — | 1168 | 6102 | 4934 |
| uVar24 | (unique, 0x4fd00, 4) | ? | — | 448 | 6008 | 5560 |
| uVar24 | (unique, 0x4fd00, 4) | ? | — | 632 | 6035 | 5403 |
| uVar24 | (unique, 0x4fd00, 4) | ? | — | 875 | 6069 | 5194 |
| uVar24 | (unique, 0x4fd00, 4) | ? | — | 1354 | 6142 | 4788 |
| uVar24 | (unique, 0x5a100, 4) | ? | — | 1469 | 6161 | 4692 |
| uVar24 | (unique, 0x5a100, 4) | ? | — | 1042 | 6102 | 5060 |
| uVar24 | (unique, 0x5a100, 4) | ? | — | 322 | 6008 | 5686 |
| uVar24 | (unique, 0x5a100, 4) | ? | — | 499 | 6035 | 5536 |
| uVar24 | (unique, 0x5a100, 4) | ? | — | 749 | 6069 | 5320 |
| uVar24 | (unique, 0x5a100, 4) | ? | — | 1220 | 6142 | 4922 |
| uVar24 | (unique, 0x1000023a, 4) | ? | — | 499 | 7014 | 6515 |
| uVar24 | (unique, 0x10000272, 4) | ? | — | 5979 | 7016 | 1037 |
| uVar24 | (unique, 0x100002b2, 4) | ? | — | 5981 | 6069 | 88 |
| uVar24 | (unique, 0x10000336, 4) | ? | — | 5987 | 7022 | 1035 |
| uVar24 | (register, 0x40a0, 4) | ? | — | 1530 | 8673 | 7143 |
| uVar24 | (register, 0x40a0, 4) | ? | — | 6160 | 7024 | 864 |
| uVar24 | (register, 0x40c8, 4) | ? | — | 1096 | 8671 | 7575 |
| uVar24 | (register, 0x40c8, 4) | ? | — | 1220 | 6101 | 4881 |
| uVar24 | (register, 0x40d8, 4) | ? | — | 1042 | 5982 | 4940 |
| uVar24 | (register, 0x40d8, 4) | ? | — | 749 | 5981 | 5232 |
| uVar24 | (register, 0x40d8, 4) | ? | — | 5980 | 5987 | 7 |
| uVar24 | (register, 0x40d8, 4) | ? | — | 5979 | 5980 | 1 |
| uVar24 | (register, 0x40d8, 4) | ? | — | 1469 | 5987 | 4518 |
| uVar24 | (register, 0x40d8, 4) | ? | — | 376 | 8668 | 8292 |
| uVar24 | (register, 0x40d8, 4) | ? | — | 560 | 8669 | 8109 |
| uVar24 | (register, 0x40d8, 4) | ? | — | 803 | 8670 | 7867 |
| uVar24 | (register, 0x40d8, 4) | ? | — | 1282 | 8672 | 7390 |
| iVar23 | (register, 0x40d0, 4) | ? | — | 917 | 8678 | 7761 |
| iVar22 | (unique, 0x26500, 4) | ? | — | 926 | 6077 | 5151 |
| iVar22 | (unique, 0x39c00, 4) | ? | — | 3105 | 6077 | 2972 |
| iVar22 | (unique, 0x100009de, 4) | ? | — | 3105 | 8677 | 5572 |
| iVar22 | (unique, 0x100009e2, 4) | ? | — | 3105 | 8678 | 5573 |
| iVar22 | (unique, 0x10000a26, 4) | ? | — | 6038 | 8693 | 2655 |
| iVar22 | (unique, 0x10000a2a, 4) | ? | — | 6038 | 8694 | 2656 |
| iVar22 | (register, 0x4040, 4) | ? | — | 926 | 6077 | 5151 |
| iVar22 | (register, 0x40c8, 4) | ? | — | 893 | 6038 | 5145 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 69 | 7363 | 7294 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 7349 | 7359 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 7287 | 8744 | 1457 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 7287 | 7360 | 73 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 7288 | 8749 | 1461 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 7288 | 7364 | 76 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 7353 | 7364 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 364 | 8494 | 8130 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 7289 | 7357 | 68 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 425 | 8498 | 8073 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 7290 | 7352 | 62 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 7352 | 7354 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 7346 | 7356 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 548 | 8502 | 7954 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 7291 | 7351 | 60 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 609 | 8506 | 7897 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 7292 | 7345 | 53 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 7345 | 7347 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 7347 | 7356 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 7355 | 7356 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 7330 | 7355 | 25 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 7293 | 8754 | 1461 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 7293 | 7350 | 57 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 7335 | 7350 | 15 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 791 | 8517 | 7726 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 7294 | 7340 | 46 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 852 | 8521 | 7669 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 7295 | 7334 | 39 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 7334 | 7336 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 7336 | 7343 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 7296 | 8756 | 1460 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 7296 | 7339 | 43 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 7297 | 8759 | 1462 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 7297 | 7338 | 41 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 7326 | 7338 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1084 | 8531 | 7447 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 7298 | 7329 | 31 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1145 | 8535 | 7390 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 7299 | 7325 | 26 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 7325 | 7327 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 7323 | 7327 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1270 | 8539 | 7269 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 7300 | 7328 | 28 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1331 | 8543 | 7212 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 7301 | 7322 | 21 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 7322 | 7324 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 7324 | 7330 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 7302 | 8763 | 1461 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 7302 | 7344 | 42 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 7332 | 7344 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1518 | 8550 | 7032 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 7303 | 7337 | 34 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1579 | 8554 | 6975 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 7304 | 7331 | 27 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 7331 | 7333 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 7333 | 7341 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 7317 | 7341 | 24 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 7317 | 7349 | 32 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1870 | 8587 | 6717 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 7283 | 7366 | 83 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1931 | 8591 | 6660 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 7284 | 7361 | 77 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 7361 | 7363 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2105 | 8595 | 6490 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 7285 | 7367 | 82 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2025 | 8676 | 6651 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 7286 | 7365 | 79 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 7358 | 7365 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 7319 | 8608 | 1289 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 7319 | 7358 | 39 |
| iVar21 | (unique, 0x22f00, 4) | ? | — | 1788 | 6041 | 4253 |
| iVar21 | (unique, 0x23d00, 4) | ? | — | 472 | 8687 | 8215 |
| iVar21 | (unique, 0x23d00, 4) | ? | — | 1015 | 6090 | 5075 |
| iVar21 | (unique, 0x23d00, 4) | ? | — | 1442 | 6149 | 4707 |
| iVar21 | (unique, 0x78c00, 4) | ? | — | 436 | 8685 | 8249 |
| iVar21 | (unique, 0x78c00, 4) | ? | — | 893 | 8694 | 7801 |
| iVar21 | (unique, 0x78c00, 4) | ? | — | 863 | 8696 | 7833 |
| iVar21 | (unique, 0x78c00, 4) | ? | — | 1174 | 6090 | 4916 |
| iVar21 | (unique, 0x78c00, 4) | ? | — | 1342 | 8705 | 7363 |
| iVar21 | (unique, 0x78c00, 4) | ? | — | 1608 | 6149 | 4541 |
| iVar21 | (unique, 0x79a00, 4) | ? | — | 968 | 983 | 15 |
| iVar21 | (unique, 0x10000a02, 4) | ? | — | 5997 | 8684 | 2687 |
| iVar21 | (unique, 0x10000a06, 4) | ? | — | 5997 | 8685 | 2688 |
| iVar21 | (unique, 0x10000a0a, 4) | ? | — | 5997 | 8686 | 2689 |
| iVar21 | (unique, 0x10000a0e, 4) | ? | — | 6012 | 8687 | 2675 |
| iVar21 | (unique, 0x10000a12, 4) | ? | — | 6012 | 8688 | 2676 |
| iVar21 | (unique, 0x10000a16, 4) | ? | — | 6012 | 8689 | 2677 |
| iVar21 | (unique, 0x10000a2e, 4) | ? | — | 6057 | 8695 | 2638 |
| iVar21 | (unique, 0x10000a32, 4) | ? | — | 6057 | 8696 | 2639 |
| iVar21 | (unique, 0x10000a36, 4) | ? | — | 6057 | 8697 | 2640 |
| iVar21 | (unique, 0x10000a52, 4) | ? | — | 6131 | 8704 | 2573 |
| iVar21 | (unique, 0x10000a56, 4) | ? | — | 6131 | 8705 | 2574 |
| iVar21 | (unique, 0x10000a5a, 4) | ? | — | 6131 | 8706 | 2575 |
| iVar21 | (register, 0x4040, 4) | ? | — | 1184 | 6090 | 4906 |
| iVar21 | (register, 0x4040, 4) | ? | — | 6149 | 7024 | 875 |
| iVar21 | (register, 0x4048, 4) | ? | — | 200 | 8683 | 8483 |
| iVar21 | (register, 0x40a0, 4) | ? | — | 620 | 8692 | 8072 |
| iVar21 | (register, 0x40a8, 4) | ? | — | 1590 | 8709 | 7119 |
| iVar21 | (register, 0x40c8, 4) | ? | — | 966 | 6039 | 5073 |
| iVar21 | (register, 0x40c8, 4) | ? | — | 686 | 8693 | 8007 |
| iVar21 | (register, 0x40c8, 4) | ? | — | 6036 | 6037 | 1 |
| iVar21 | (register, 0x40c8, 4) | ? | — | 1406 | 6041 | 4635 |
| iVar21 | (register, 0x40c8, 4) | ? | — | 6041 | 6043 | 2 |
| iVar21 | (register, 0x40d8, 4) | ? | — | 1156 | 8703 | 7547 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 67 | 7277 | 7210 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 7262 | 7273 | 11 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 7201 | 7274 | 73 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 7201 | 7274 | 73 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 7202 | 7278 | 76 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 7202 | 7278 | 76 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 7267 | 7278 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MCU_data | JBLOCKROW * | 1 |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar10 | typedef boolean uchar | (register, 0x4000, 1) |
| bVar10 | typedef boolean uchar | (register, 0x4000, 1) |
| bVar10 | typedef boolean uchar | (register, 0x4000, 1) |
| bVar10 | typedef boolean uchar | (register, 0x4000, 1) |
| bVar10 | typedef boolean uchar | (register, 0x4000, 1) |
| bVar10 | typedef boolean uchar | (register, 0x4000, 1) |
| bVar10 | typedef boolean uchar | (register, 0x4000, 1) |
| bVar10 | typedef boolean uchar | (register, 0x4000, 1) |
| bVar10 | typedef boolean uchar | (register, 0x4000, 1) |
| bVar10 | typedef boolean uchar | (register, 0x4000, 1) |
| bVar10 | typedef boolean uchar | (register, 0x4000, 1) |
| bVar10 | typedef boolean uchar | (register, 0x4000, 1) |
| bVar10 | typedef boolean uchar | (register, 0x4000, 1) |
| bVar10 | typedef boolean uchar | (register, 0x4000, 1) |
| bVar10 | typedef boolean uchar | (register, 0x4000, 1) |
| bVar10 | typedef boolean uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | 0x665328 | MULTIEQUAL@0x66533c, MULTIEQUAL@0x665ab0 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | 0x66533c | MULTIEQUAL@0x665440, MULTIEQUAL@0x6654e4 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | 0x665440 | INT_SUB@0x665458 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | 0x665484 | INT_SUB@0x6654a4, MULTIEQUAL@0x6654d0 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | 0x6654d0 | MULTIEQUAL@0x665440, MULTIEQUAL@0x6654e4 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | 0x6654e4 | MULTIEQUAL@0x665520, MULTIEQUAL@0x6655c4, MULTIEQUAL@0x6655d8 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | 0x665520 | INT_SUB@0x665538 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | 0x665564 | INT_SUB@0x665584, MULTIEQUAL@0x6655b0 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | 0x6655b0 | MULTIEQUAL@0x665520, MULTIEQUAL@0x6655c4 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | 0x6655c4 | MULTIEQUAL@0x6655d8 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | 0x6655d8 | MULTIEQUAL@0x6655e0 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | 0x6655e0 | MULTIEQUAL@0x665600, MULTIEQUAL@0x665714, MULTIEQUAL@0x665968 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | 0x665600 | MULTIEQUAL@0x665660, MULTIEQUAL@0x665704 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | 0x665660 | INT_SUB@0x665678 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | 0x6656a4 | INT_SUB@0x6656c4, MULTIEQUAL@0x6656f0 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | 0x6656f0 | MULTIEQUAL@0x665660, MULTIEQUAL@0x665704 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | 0x665704 | MULTIEQUAL@0x665600, MULTIEQUAL@0x665714 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | 0x665714 | MULTIEQUAL@0x6657d0, MULTIEQUAL@0x665874 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | 0x6657d0 | INT_SUB@0x6657e8 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | 0x665814 | INT_SUB@0x665834, MULTIEQUAL@0x665860 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | 0x665860 | MULTIEQUAL@0x6657d0, MULTIEQUAL@0x665874 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | 0x665874 | MULTIEQUAL@0x6658b4, MULTIEQUAL@0x665958 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | 0x6658b4 | INT_SUB@0x6658cc |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | 0x6658f8 | INT_SUB@0x665918, MULTIEQUAL@0x665944 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | 0x665944 | MULTIEQUAL@0x6658b4, MULTIEQUAL@0x665958 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | 0x665958 | MULTIEQUAL@0x665968 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | 0x665968 | MULTIEQUAL@0x6655e0, MULTIEQUAL@0x6659e4, MULTIEQUAL@0x665a88, MULTIEQUAL@0x665a8c |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | 0x6659e4 | INT_SUB@0x6659fc |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | 0x665a28 | INT_SUB@0x665a48, MULTIEQUAL@0x665a74 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | 0x665a74 | MULTIEQUAL@0x6659e4, MULTIEQUAL@0x665a88 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | 0x665a88 | MULTIEQUAL@0x665a8c |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | 0x665a8c | MULTIEQUAL@0x66533c, MULTIEQUAL@0x665ab0 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | 0x665ab0 | STORE@0x665acc |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | 0x665b48 | INT_SUB@0x665b5c |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | 0x665b88 | INT_SUB@0x665ba8, MULTIEQUAL@0x665bd4 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | 0x665bd4 | MULTIEQUAL@0x665b48, MULTIEQUAL@0x665be8 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | 0x665be8 | INT_SUB@0x665c00 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | 0x665c38 | INT_SUB@0x665c50 |
| sStack_88 | (stack, 0xffffffffffffff78, 8) | 0x665c7c | MULTIEQUAL@0x665328, MULTIEQUAL@0x665328 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | 0x665328 | MULTIEQUAL@0x66533c, MULTIEQUAL@0x665ab0 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | 0x66533c | INDIRECT@0x6653cc, MULTIEQUAL@0x6653d8, MULTIEQUAL@0x6653d8 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | 0x6653d8 | INDIRECT@0x665408, MULTIEQUAL@0x66540c |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | 0x66540c | MULTIEQUAL@0x665440, MULTIEQUAL@0x6654e4 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | 0x665440 | INDIRECT@0x665470, MULTIEQUAL@0x665484 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | 0x665484 | INDIRECT@0x6654bc, MULTIEQUAL@0x6654d0, MULTIEQUAL@0x6654d0 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | 0x6654d0 | MULTIEQUAL@0x665440, MULTIEQUAL@0x6654e4 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | 0x6654e4 | MULTIEQUAL@0x665520, MULTIEQUAL@0x6655c4, MULTIEQUAL@0x6655d8 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | 0x665520 | INDIRECT@0x665550, MULTIEQUAL@0x665564 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | 0x665564 | INDIRECT@0x66559c, MULTIEQUAL@0x6655b0, MULTIEQUAL@0x6655b0 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | 0x6655b0 | MULTIEQUAL@0x665520, MULTIEQUAL@0x6655c4 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | 0x6655c4 | MULTIEQUAL@0x6655d8 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | 0x6655d8 | MULTIEQUAL@0x6655e0 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | 0x6655e0 | MULTIEQUAL@0x665600, MULTIEQUAL@0x665714, MULTIEQUAL@0x665968 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | 0x665600 | INDIRECT@0x66562c, MULTIEQUAL@0x665630 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | 0x665630 | MULTIEQUAL@0x665660, MULTIEQUAL@0x665704 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | 0x665660 | INDIRECT@0x665690, MULTIEQUAL@0x6656a4 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | 0x6656a4 | INDIRECT@0x6656dc, MULTIEQUAL@0x6656f0, MULTIEQUAL@0x6656f0 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | 0x6656f0 | MULTIEQUAL@0x665660, MULTIEQUAL@0x665704 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | 0x665704 | MULTIEQUAL@0x665600, MULTIEQUAL@0x665714 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | 0x665714 | INDIRECT@0x665760, MULTIEQUAL@0x665764 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | 0x665764 | INDIRECT@0x66579c, MULTIEQUAL@0x6657a0 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | 0x6657a0 | MULTIEQUAL@0x6657d0, MULTIEQUAL@0x665874 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | 0x6657d0 | INDIRECT@0x665800, MULTIEQUAL@0x665814 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | 0x665814 | INDIRECT@0x66584c, MULTIEQUAL@0x665860, MULTIEQUAL@0x665860 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | 0x665860 | MULTIEQUAL@0x6657d0, MULTIEQUAL@0x665874 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | 0x665874 | MULTIEQUAL@0x6658b4, MULTIEQUAL@0x665958 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | 0x6658b4 | INDIRECT@0x6658e4, MULTIEQUAL@0x6658f8 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | 0x6658f8 | INDIRECT@0x665930, MULTIEQUAL@0x665944, MULTIEQUAL@0x665944 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | 0x665944 | MULTIEQUAL@0x6658b4, MULTIEQUAL@0x665958 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | 0x665958 | MULTIEQUAL@0x665968 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | 0x665968 | MULTIEQUAL@0x6655e0, INDIRECT@0x6659ac, MULTIEQUAL@0x6659b0, MULTIEQUAL@0x665a8c |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | 0x6659b0 | MULTIEQUAL@0x6659e4, MULTIEQUAL@0x665a88 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | 0x6659e4 | INDIRECT@0x665a14, MULTIEQUAL@0x665a28 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | 0x665a28 | INDIRECT@0x665a60, MULTIEQUAL@0x665a74, MULTIEQUAL@0x665a74 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | 0x665a74 | MULTIEQUAL@0x6659e4, MULTIEQUAL@0x665a88 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | 0x665a88 | MULTIEQUAL@0x665a8c |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | 0x665a8c | INDIRECT@0x665a9c |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | 0x665ab0 | STORE@0x665ae0 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | 0x665b48 | INDIRECT@0x665b74, MULTIEQUAL@0x665b88 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | 0x665b88 | INDIRECT@0x665bc0, MULTIEQUAL@0x665bd4, MULTIEQUAL@0x665bd4 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | 0x665bd4 | MULTIEQUAL@0x665b48, MULTIEQUAL@0x665be8 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | 0x665be8 | INDIRECT@0x665c20, MULTIEQUAL@0x665c38 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | 0x665c38 | INDIRECT@0x665c68, MULTIEQUAL@0x665c7c |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | 0x665c7c | MULTIEQUAL@0x665c94, MULTIEQUAL@0x665328 |
| p_Stack_78 | (stack, 0xffffffffffffff88, 8) | 0x665c94 | INDIRECT@0x665c94 |
| lVar12 | (register, 0x4040, 8) | 0x665c94 | INT_MULT@0x665c94, INT_ADD@0x665c9c |
| lVar12 | (register, 0x4048, 8) | 0x66533c | PTRADD@0x665340, PTRADD@0x665348, PTRADD@0x665a90, INT_ADD@0x665a94 |
| uVar11 | (register, 0x4040, 4) | 0x665398 | CAST@0x665398 |
| uVar11 | (register, 0x4048, 4) | 0x665b08 | INT_SUB@0x665b08 |
| uVar11 | (register, 0x40a8, 4) | 0x6653d8 | CAST@0x6653d8, CAST@0x6653dc, INT_NOTEQUAL@0x6654e8, INT_AND@0x6654f0, INT_ADD@0x6654f4... |
| iVar8 | (unique, 0x10000a42, 4) | 0x665728 | COPY@0x665728 |
| lVar16 | (register, 0x40a0, 8) | 0x6655e0 | PTRADD@0x6655ec, INT_ADD@0x66596c, INT_SLESS@0x665970 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x665328 | MULTIEQUAL@0x66533c, MULTIEQUAL@0x665ab0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x66533c | SUBPIECE@0x6653e4, SUBPIECE@0x665414 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6655d8 | MULTIEQUAL@0x6655e0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6655e0 | MULTIEQUAL@0x665968 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x665968 | MULTIEQUAL@0x6655e0, MULTIEQUAL@0x665a8c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x665a8c | MULTIEQUAL@0x66533c, MULTIEQUAL@0x665ab0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x665ab0 | STORE@0x665ae0 |
| local_90 | (register, 0x4040, 8) | 0x665b48 | PTRADD@0x665b4c, STORE@0x665b54 |
| local_90 | (register, 0x4040, 8) | 0x665be8 | PTRADD@0x665be8, STORE@0x665bf8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x665328 | MULTIEQUAL@0x66533c, MULTIEQUAL@0x665ab0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x66533c | MULTIEQUAL@0x665440, MULTIEQUAL@0x6654e4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x665440 | PTRADD@0x665448, STORE@0x665450 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x665484 | COPY@0x66548c, PTRADD@0x665494, STORE@0x66549c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6654d0 | MULTIEQUAL@0x665440, MULTIEQUAL@0x6654e4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6654e4 | MULTIEQUAL@0x665520, MULTIEQUAL@0x6655c4, MULTIEQUAL@0x6655d8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x665520 | PTRADD@0x665528, STORE@0x665530 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x665564 | COPY@0x66556c, PTRADD@0x665574, STORE@0x66557c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6655b0 | MULTIEQUAL@0x665520, MULTIEQUAL@0x6655c4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6655c4 | MULTIEQUAL@0x6655d8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6655d8 | MULTIEQUAL@0x6655e0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6655e0 | MULTIEQUAL@0x665600, MULTIEQUAL@0x665714, MULTIEQUAL@0x665968 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x665600 | MULTIEQUAL@0x665660, MULTIEQUAL@0x665704 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x665660 | PTRADD@0x665668, STORE@0x665670 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6656a4 | COPY@0x6656ac, PTRADD@0x6656b4, STORE@0x6656bc |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6656f0 | MULTIEQUAL@0x665660, MULTIEQUAL@0x665704 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x665704 | MULTIEQUAL@0x665600, MULTIEQUAL@0x665714 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x665714 | MULTIEQUAL@0x6657d0, MULTIEQUAL@0x665874 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6657d0 | PTRADD@0x6657d8, STORE@0x6657e0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x665814 | COPY@0x66581c, PTRADD@0x665824, STORE@0x66582c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x665860 | MULTIEQUAL@0x6657d0, MULTIEQUAL@0x665874 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x665874 | MULTIEQUAL@0x6658b4, MULTIEQUAL@0x665958 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6658b4 | PTRADD@0x6658bc, STORE@0x6658c4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6658f8 | COPY@0x665900, PTRADD@0x665908, STORE@0x665910 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x665944 | MULTIEQUAL@0x6658b4, MULTIEQUAL@0x665958 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x665958 | MULTIEQUAL@0x665968 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x665968 | MULTIEQUAL@0x6655e0, MULTIEQUAL@0x6659e4, MULTIEQUAL@0x665a88, MULTIEQUAL@0x665a8c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6659e4 | PTRADD@0x6659ec, STORE@0x6659f4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x665a28 | COPY@0x665a30, PTRADD@0x665a38, STORE@0x665a40 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x665a74 | MULTIEQUAL@0x6659e4, MULTIEQUAL@0x665a88 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x665a88 | MULTIEQUAL@0x665a8c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x665a8c | MULTIEQUAL@0x66533c, MULTIEQUAL@0x665ab0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x665ab0 | STORE@0x665ac0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x665b88 | COPY@0x665b90, PTRADD@0x665b98, STORE@0x665ba0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x665bd4 | MULTIEQUAL@0x665b48, MULTIEQUAL@0x665be8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x665c7c | MULTIEQUAL@0x665328, MULTIEQUAL@0x665328 |
| pJVar26 | (register, 0x4040, 8) | 0x665c38 | PTRADD@0x665c3c, STORE@0x665c44 |
| iVar25 | (unique, 0x1000023e, 4) | 0x6654e4 | PIECE@0x6654e4, INT_ADD@0x6654f4, INT_ADD@0x665518, MULTIEQUAL@0x6655d8 |
| iVar25 | (unique, 0x100002b6, 4) | 0x665704 | MULTIEQUAL@0x665600, MULTIEQUAL@0x665714 |
| iVar25 | (unique, 0x1000033a, 4) | 0x665958 | PIECE@0x66595c, MULTIEQUAL@0x665968 |
| iVar25 | (unique, 0x100009fe, 4) | 0x665398 | COPY@0x665398 |
| iVar25 | (unique, 0x10000a22, 4) | 0x665520 | COPY@0x665520 |
| iVar25 | (unique, 0x10000a4e, 4) | 0x6657d0 | COPY@0x6657d0 |
| iVar25 | (unique, 0x10000a66, 4) | 0x6659e4 | COPY@0x6659e4 |
| iVar25 | (register, 0x40e0, 4) | 0x665714 | INT_ADD@0x6657a8 |
| iVar25 | (register, 0x40e0, 4) | 0x665600 | INT_ADD@0x665638 |
| iVar25 | (register, 0x40e0, 4) | 0x6655e0 | MULTIEQUAL@0x665600, MULTIEQUAL@0x665714, MULTIEQUAL@0x665968 |
| iVar25 | (register, 0x40e0, 4) | 0x6655d8 | MULTIEQUAL@0x6655e0 |
| iVar25 | (register, 0x40e0, 4) | 0x665968 | MULTIEQUAL@0x6655e0, INT_ADD@0x6659b8, INT_ADD@0x6659dc |
| uVar24 | (unique, 0x1000023a, 4) | 0x6654e4 | PIECE@0x6654e4, INT_OR@0x665510, MULTIEQUAL@0x6655d8 |
| uVar24 | (unique, 0x10000272, 4) | 0x6655c4 | PIECE@0x6655cc, MULTIEQUAL@0x6655d8 |
| uVar24 | (unique, 0x100002b2, 4) | 0x665704 | MULTIEQUAL@0x665600, MULTIEQUAL@0x665714 |
| uVar24 | (unique, 0x10000336, 4) | 0x665958 | PIECE@0x66595c, MULTIEQUAL@0x665968 |
| uVar24 | (register, 0x40a0, 4) | 0x6659e4 | INT_RIGHT@0x6659f4, INT_RIGHT@0x665a28, INT_LEFT@0x665a7c |
| uVar24 | (register, 0x40a0, 4) | 0x665a88 | PIECE@0x665a88 |
| uVar24 | (register, 0x40c8, 4) | 0x6657d0 | INT_RIGHT@0x6657e0, INT_RIGHT@0x665814, INT_LEFT@0x665868 |
| uVar24 | (register, 0x40c8, 4) | 0x665874 | INT_OR@0x6658a0 |
| uVar24 | (register, 0x40d8, 4) | 0x665714 | INT_OR@0x6657c4 |
| uVar24 | (register, 0x40d8, 4) | 0x665600 | INT_OR@0x665654 |
| uVar24 | (register, 0x40d8, 4) | 0x6655e0 | MULTIEQUAL@0x665600, MULTIEQUAL@0x665714, MULTIEQUAL@0x665968 |
| uVar24 | (register, 0x40d8, 4) | 0x6655d8 | MULTIEQUAL@0x6655e0 |
| uVar24 | (register, 0x40d8, 4) | 0x665968 | MULTIEQUAL@0x6655e0, INT_OR@0x6659d4 |
| uVar24 | (register, 0x40d8, 4) | 0x665440 | INT_RIGHT@0x665450, INT_RIGHT@0x665484, INT_LEFT@0x6654d8 |
| uVar24 | (register, 0x40d8, 4) | 0x665520 | INT_RIGHT@0x665530, INT_RIGHT@0x665564, INT_LEFT@0x6655b8 |
| uVar24 | (register, 0x40d8, 4) | 0x665660 | INT_RIGHT@0x665670, INT_RIGHT@0x6656a4, INT_LEFT@0x6656f8 |
| uVar24 | (register, 0x40d8, 4) | 0x6658b4 | INT_RIGHT@0x6658c4, INT_RIGHT@0x6658f8, INT_LEFT@0x66594c |
| iVar22 | (unique, 0x39c00, 4) | 0x66571c | MULTIEQUAL@0x665728 |
| iVar22 | (register, 0x4040, 4) | 0x665728 | INT_SRIGHT@0x66572c |
| iVar22 | (register, 0x40c8, 4) | 0x665600 | INT_ADD@0x665708, INT_SLESS@0x665710 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x665328 | MULTIEQUAL@0x66533c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x66533c | PTRSUB@0x6653b8, PTRSUB@0x6653c4, CAST@0x6653cc, INDIRECT@0x6653cc, MULTIEQUAL@0x6653d8... |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6653d8 | PTRSUB@0x6653f4, PTRSUB@0x665400, CAST@0x665408, INDIRECT@0x665408, MULTIEQUAL@0x66540c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x66540c | MULTIEQUAL@0x665440, MULTIEQUAL@0x6654e4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x665440 | PTRSUB@0x665468, INDIRECT@0x665470, CALLIND@0x665470, MULTIEQUAL@0x665484 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x665484 | PTRSUB@0x6654b4, INDIRECT@0x6654bc, CALLIND@0x6654bc, MULTIEQUAL@0x6654d0, MULTIEQUAL@0... |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6654d0 | MULTIEQUAL@0x665440, MULTIEQUAL@0x6654e4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6654e4 | MULTIEQUAL@0x665520, MULTIEQUAL@0x6655c4, MULTIEQUAL@0x6655d8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x665520 | PTRSUB@0x665548, INDIRECT@0x665550, CALLIND@0x665550, MULTIEQUAL@0x665564 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x665564 | PTRSUB@0x665594, INDIRECT@0x66559c, CALLIND@0x66559c, MULTIEQUAL@0x6655b0, MULTIEQUAL@0... |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6655b0 | MULTIEQUAL@0x665520, MULTIEQUAL@0x6655c4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6655c4 | MULTIEQUAL@0x6655d8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6655d8 | MULTIEQUAL@0x6655e0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6655e0 | MULTIEQUAL@0x665600, MULTIEQUAL@0x665714, MULTIEQUAL@0x665968 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x665600 | PTRSUB@0x665618, PTRSUB@0x665624, CAST@0x66562c, INDIRECT@0x66562c, MULTIEQUAL@0x665630 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x665630 | MULTIEQUAL@0x665660, MULTIEQUAL@0x665704 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x665660 | PTRSUB@0x665688, INDIRECT@0x665690, CALLIND@0x665690, MULTIEQUAL@0x6656a4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6656a4 | PTRSUB@0x6656d4, INDIRECT@0x6656dc, CALLIND@0x6656dc, MULTIEQUAL@0x6656f0, MULTIEQUAL@0... |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6656f0 | MULTIEQUAL@0x665660, MULTIEQUAL@0x665704 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x665704 | MULTIEQUAL@0x665600, MULTIEQUAL@0x665714 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x665714 | PTRSUB@0x66574c, PTRSUB@0x665758, CAST@0x665760, INDIRECT@0x665760, MULTIEQUAL@0x665764 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x665764 | PTRSUB@0x665788, PTRSUB@0x665794, CAST@0x66579c, INDIRECT@0x66579c, MULTIEQUAL@0x6657a0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6657a0 | MULTIEQUAL@0x6657d0, MULTIEQUAL@0x665874 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6657d0 | PTRSUB@0x6657f8, INDIRECT@0x665800, CALLIND@0x665800, MULTIEQUAL@0x665814 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x665814 | PTRSUB@0x665844, INDIRECT@0x66584c, CALLIND@0x66584c, MULTIEQUAL@0x665860, MULTIEQUAL@0... |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x665860 | MULTIEQUAL@0x6657d0, MULTIEQUAL@0x665874 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x665874 | MULTIEQUAL@0x6658b4, MULTIEQUAL@0x665958 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6658b4 | PTRSUB@0x6658dc, INDIRECT@0x6658e4, CALLIND@0x6658e4, MULTIEQUAL@0x6658f8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6658f8 | PTRSUB@0x665928, INDIRECT@0x665930, CALLIND@0x665930, MULTIEQUAL@0x665944, MULTIEQUAL@0... |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x665944 | MULTIEQUAL@0x6658b4, MULTIEQUAL@0x665958 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x665958 | MULTIEQUAL@0x665968 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x665968 | MULTIEQUAL@0x6655e0, PTRSUB@0x665998, PTRSUB@0x6659a4, CAST@0x6659ac, INDIRECT@0x6659ac... |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6659b0 | MULTIEQUAL@0x6659e4, MULTIEQUAL@0x665a88 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6659e4 | PTRSUB@0x665a0c, INDIRECT@0x665a14, CALLIND@0x665a14, MULTIEQUAL@0x665a28 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x665a28 | PTRSUB@0x665a58, INDIRECT@0x665a60, CALLIND@0x665a60, MULTIEQUAL@0x665a74, MULTIEQUAL@0... |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x665a74 | MULTIEQUAL@0x6659e4, MULTIEQUAL@0x665a88 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x665a88 | MULTIEQUAL@0x665a8c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x665a8c | INDIRECT@0x665a9c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x665b48 | PTRSUB@0x665b6c, INDIRECT@0x665b74, CALLIND@0x665b74, MULTIEQUAL@0x665b88 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x665b88 | PTRSUB@0x665bb8, INDIRECT@0x665bc0, CALLIND@0x665bc0, MULTIEQUAL@0x665bd4, MULTIEQUAL@0... |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x665bd4 | MULTIEQUAL@0x665b48, MULTIEQUAL@0x665be8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x665be8 | PTRSUB@0x665c18, INDIRECT@0x665c20, CALLIND@0x665c20, MULTIEQUAL@0x665c38 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x665c38 | COPY@0x665c38, PTRSUB@0x665c5c, INDIRECT@0x665c68, CALLIND@0x665c68, MULTIEQUAL@0x665c7c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x665c7c | MULTIEQUAL@0x665c94, MULTIEQUAL@0x665328 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x665c94 | INDIRECT@0x665c94 |
| iVar21 | (unique, 0x10000a0a, 4) | 0x665440 | COPY@0x665440 |
| iVar21 | (unique, 0x10000a16, 4) | 0x6655c4 | COPY@0x6655c4 |
| iVar21 | (unique, 0x10000a36, 4) | 0x665660 | COPY@0x665660 |
| iVar21 | (unique, 0x10000a5a, 4) | 0x6658b4 | COPY@0x6658b4 |
| iVar21 | (register, 0x4040, 4) | 0x665874 | INT_SUB@0x665880, INT_SUB@0x665894, INT_SUB@0x6658ac |
| iVar21 | (register, 0x4040, 4) | 0x665a88 | PIECE@0x665a88 |
| iVar21 | (register, 0x40c8, 4) | 0x665714 | INT_MULT@0x665768 |
| iVar21 | (register, 0x40c8, 4) | 0x6655e0 | INT_ADD@0x665964, INT_SLESS@0x6655fc, COPY@0x6655fc, MULTIEQUAL@0x665714 |
| iVar21 | (register, 0x40c8, 4) | 0x665968 | MULTIEQUAL@0x6655e0, INT_SLESS@0x66597c |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x665328 | MULTIEQUAL@0x66533c, MULTIEQUAL@0x665ab0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x66533c | INDIRECT@0x6653cc, MULTIEQUAL@0x6653d8, MULTIEQUAL@0x6653d8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x6653d8 | INDIRECT@0x665408, MULTIEQUAL@0x66540c |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x66540c | MULTIEQUAL@0x665440, MULTIEQUAL@0x6654e4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x665440 | INDIRECT@0x665470, MULTIEQUAL@0x665484 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x665484 | INDIRECT@0x6654bc, MULTIEQUAL@0x6654d0, MULTIEQUAL@0x6654d0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x6654d0 | MULTIEQUAL@0x665440, MULTIEQUAL@0x6654e4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x6654e4 | MULTIEQUAL@0x665520, MULTIEQUAL@0x6655c4, MULTIEQUAL@0x6655d8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x665520 | INDIRECT@0x665550, MULTIEQUAL@0x665564 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x665564 | INDIRECT@0x66559c, MULTIEQUAL@0x6655b0, MULTIEQUAL@0x6655b0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x6655b0 | MULTIEQUAL@0x665520, MULTIEQUAL@0x6655c4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x6655c4 | MULTIEQUAL@0x6655d8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x6655d8 | MULTIEQUAL@0x6655e0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x6655e0 | MULTIEQUAL@0x665600, MULTIEQUAL@0x665714, MULTIEQUAL@0x665968 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x665600 | INDIRECT@0x66562c, MULTIEQUAL@0x665630 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x665630 | MULTIEQUAL@0x665660, MULTIEQUAL@0x665704 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x665660 | INDIRECT@0x665690, MULTIEQUAL@0x6656a4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x6656a4 | INDIRECT@0x6656dc, MULTIEQUAL@0x6656f0, MULTIEQUAL@0x6656f0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x6656f0 | MULTIEQUAL@0x665660, MULTIEQUAL@0x665704 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x665704 | MULTIEQUAL@0x665600, MULTIEQUAL@0x665714 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x665714 | INDIRECT@0x665760, MULTIEQUAL@0x665764 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x665764 | INDIRECT@0x66579c, MULTIEQUAL@0x6657a0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x6657a0 | MULTIEQUAL@0x6657d0, MULTIEQUAL@0x665874 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x6657d0 | INDIRECT@0x665800, MULTIEQUAL@0x665814 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x665814 | INDIRECT@0x66584c, MULTIEQUAL@0x665860, MULTIEQUAL@0x665860 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x665860 | MULTIEQUAL@0x6657d0, MULTIEQUAL@0x665874 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x665874 | MULTIEQUAL@0x6658b4, MULTIEQUAL@0x665958 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x6658b4 | INDIRECT@0x6658e4, MULTIEQUAL@0x6658f8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x6658f8 | INDIRECT@0x665930, MULTIEQUAL@0x665944, MULTIEQUAL@0x665944 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x665944 | MULTIEQUAL@0x6658b4, MULTIEQUAL@0x665958 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x665958 | MULTIEQUAL@0x665968 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x665968 | MULTIEQUAL@0x6655e0, INDIRECT@0x6659ac, MULTIEQUAL@0x6659b0, MULTIEQUAL@0x665a8c |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x6659b0 | MULTIEQUAL@0x6659e4, MULTIEQUAL@0x665a88 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x6659e4 | INDIRECT@0x665a14, MULTIEQUAL@0x665a28 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x665a28 | INDIRECT@0x665a60, MULTIEQUAL@0x665a74, MULTIEQUAL@0x665a74 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x665a74 | MULTIEQUAL@0x6659e4, MULTIEQUAL@0x665a88 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x665a88 | MULTIEQUAL@0x665a8c |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x665a8c | INDIRECT@0x665a9c |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x665ab0 | STORE@0x665ad8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x665b48 | INDIRECT@0x665b74, MULTIEQUAL@0x665b88 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x665b88 | INDIRECT@0x665bc0, MULTIEQUAL@0x665bd4, MULTIEQUAL@0x665bd4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x665bd4 | MULTIEQUAL@0x665b48, MULTIEQUAL@0x665be8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x665be8 | INDIRECT@0x665c20, MULTIEQUAL@0x665c38 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x665c38 | INDIRECT@0x665c68, MULTIEQUAL@0x665c7c |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x665c7c | MULTIEQUAL@0x665c94, MULTIEQUAL@0x665328 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x665c94 | INDIRECT@0x665c94 |

### SSA Def-Use Graph

Nodes: 564 | Edges: 1628

## Decompiler AST

Nodes: 2551 | Edges: 2550

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6652d4 | — |
| block_1 | BlockNode | B1 | 0x665320 | — |
| block_2 | BlockNode | B2 | 0x665b18 | — |
| block_3 | BlockNode | B3 | 0x665b2c | — |
| block_4 | BlockNode | B4 | 0x665b48 | — |
| block_5 | BlockNode | B5 | 0x665b68 | — |
| block_6 | BlockNode | B6 | 0x665cb0 | — |
| block_7 | BlockNode | B7 | 0x665b80 | — |
| block_8 | BlockNode | B8 | 0x665b88 | — |
| block_9 | BlockNode | B9 | 0x665b94 | — |
| block_10 | BlockNode | B10 | 0x665bb4 | — |
| block_11 | BlockNode | B11 | 0x665cb0 | — |
| block_12 | BlockNode | B12 | 0x665bcc | — |
| block_13 | BlockNode | B13 | 0x665bd4 | — |
| block_14 | BlockNode | B14 | 0x665be8 | — |
| block_15 | BlockNode | B15 | 0x665c14 | — |
| block_16 | BlockNode | B16 | 0x665cb0 | — |
| block_17 | BlockNode | B17 | 0x665c2c | — |
| block_18 | BlockNode | B18 | 0x665c38 | — |
| block_19 | BlockNode | B19 | 0x665c5c | — |
| block_20 | BlockNode | B20 | 0x665cb0 | — |
| block_21 | BlockNode | B21 | 0x665c74 | — |
| block_22 | BlockNode | B22 | 0x665c7c | — |
| block_23 | BlockNode | B23 | 0x665c88 | — |
| block_24 | BlockNode | B24 | 0x665c94 | — |
| block_25 | BlockNode | B25 | 0x665328 | — |
| block_26 | BlockNode | B26 | 0x665334 | — |
| block_27 | BlockNode | B27 | 0x66533c | — |
| block_28 | BlockNode | B28 | 0x6653d4 | — |
| block_29 | BlockNode | B29 | 0x665394 | — |
| block_30 | BlockNode | B30 | 0x665398 | — |
| block_31 | BlockNode | B31 | 0x6653a4 | — |
| block_32 | BlockNode | B32 | 0x6653b0 | — |
| block_33 | BlockNode | B33 | 0x6653d8 | — |
| block_34 | BlockNode | B34 | 0x6653ec | — |
| block_35 | BlockNode | B35 | 0x66540c | — |
| block_36 | BlockNode | B36 | 0x66543c | — |
| block_37 | BlockNode | B37 | 0x665440 | — |
| block_38 | BlockNode | B38 | 0x665464 | — |
| block_39 | BlockNode | B39 | 0x665cb0 | — |
| block_40 | BlockNode | B40 | 0x66547c | — |
| block_41 | BlockNode | B41 | 0x665484 | — |
| block_42 | BlockNode | B42 | 0x665490 | — |
| block_43 | BlockNode | B43 | 0x6654b0 | — |
| block_44 | BlockNode | B44 | 0x665cb0 | — |
| block_45 | BlockNode | B45 | 0x6654c8 | — |
| block_46 | BlockNode | B46 | 0x6654d0 | — |
| block_47 | BlockNode | B47 | 0x6654e0 | — |
| block_48 | BlockNode | B48 | 0x6654e4 | — |
| block_49 | BlockNode | B49 | 0x6654ec | — |
| block_50 | BlockNode | B50 | 0x665518 | — |
| block_51 | BlockNode | B51 | 0x665520 | — |
| block_52 | BlockNode | B52 | 0x665544 | — |
| block_53 | BlockNode | B53 | 0x665cb0 | — |
| block_54 | BlockNode | B54 | 0x66555c | — |
| block_55 | BlockNode | B55 | 0x665564 | — |
| block_56 | BlockNode | B56 | 0x665570 | — |
| block_57 | BlockNode | B57 | 0x665590 | — |
| block_58 | BlockNode | B58 | 0x665cb0 | — |
| block_59 | BlockNode | B59 | 0x6655a8 | — |
| block_60 | BlockNode | B60 | 0x6655b0 | — |
| block_61 | BlockNode | B61 | 0x6655c0 | — |
| block_62 | BlockNode | B62 | 0x6655c4 | — |
| block_63 | BlockNode | B63 | 0x6655d8 | — |
| block_64 | BlockNode | B64 | 0x6655e0 | — |
| block_65 | BlockNode | B65 | 0x665964 | — |
| block_66 | BlockNode | B66 | 0x6655f8 | — |
| block_67 | BlockNode | B67 | 0x665600 | — |
| block_68 | BlockNode | B68 | 0x665610 | — |
| block_69 | BlockNode | B69 | 0x665630 | — |
| block_70 | BlockNode | B70 | 0x66565c | — |
| block_71 | BlockNode | B71 | 0x665660 | — |
| block_72 | BlockNode | B72 | 0x665684 | — |
| block_73 | BlockNode | B73 | 0x665cb0 | — |
| block_74 | BlockNode | B74 | 0x66569c | — |
| block_75 | BlockNode | B75 | 0x6656a4 | — |
| block_76 | BlockNode | B76 | 0x6656b0 | — |
| block_77 | BlockNode | B77 | 0x6656d0 | — |
| block_78 | BlockNode | B78 | 0x665cb0 | — |
| block_79 | BlockNode | B79 | 0x6656e8 | — |
| block_80 | BlockNode | B80 | 0x6656f0 | — |
| block_81 | BlockNode | B81 | 0x665700 | — |
| block_82 | BlockNode | B82 | 0x665704 | — |
| block_83 | BlockNode | B83 | 0x665714 | — |
| block_84 | BlockNode | B84 | 0x66571c | — |
| block_85 | BlockNode | B85 | 0x66571c | — |
| block_86 | BlockNode | B86 | 0x665728 | — |
| block_87 | BlockNode | B87 | 0x665738 | — |
| block_88 | BlockNode | B88 | 0x665744 | — |
| block_89 | BlockNode | B89 | 0x665764 | — |
| block_90 | BlockNode | B90 | 0x665780 | — |
| block_91 | BlockNode | B91 | 0x6657a0 | — |
| block_92 | BlockNode | B92 | 0x6657cc | — |
| block_93 | BlockNode | B93 | 0x6657d0 | — |
| block_94 | BlockNode | B94 | 0x6657f4 | — |
| block_95 | BlockNode | B95 | 0x665cb0 | — |
| block_96 | BlockNode | B96 | 0x66580c | — |
| block_97 | BlockNode | B97 | 0x665814 | — |
| block_98 | BlockNode | B98 | 0x665820 | — |
| block_99 | BlockNode | B99 | 0x665840 | — |
| block_100 | BlockNode | B100 | 0x665cb0 | — |
| block_101 | BlockNode | B101 | 0x665858 | — |
| block_102 | BlockNode | B102 | 0x665860 | — |
| block_103 | BlockNode | B103 | 0x665870 | — |
| block_104 | BlockNode | B104 | 0x665874 | — |
| block_105 | BlockNode | B105 | 0x6658ac | — |
| block_106 | BlockNode | B106 | 0x6658b4 | — |
| block_107 | BlockNode | B107 | 0x6658d8 | — |
| block_108 | BlockNode | B108 | 0x665cb0 | — |
| block_109 | BlockNode | B109 | 0x6658f0 | — |
| block_110 | BlockNode | B110 | 0x6658f8 | — |
| block_111 | BlockNode | B111 | 0x665904 | — |
| block_112 | BlockNode | B112 | 0x665924 | — |
| block_113 | BlockNode | B113 | 0x665cb0 | — |
| block_114 | BlockNode | B114 | 0x66593c | — |
| block_115 | BlockNode | B115 | 0x665944 | — |
| block_116 | BlockNode | B116 | 0x665954 | — |
| block_117 | BlockNode | B117 | 0x665958 | — |
| block_118 | BlockNode | B118 | 0x665968 | — |
| block_119 | BlockNode | B119 | 0x665974 | — |
| block_120 | BlockNode | B120 | 0x665980 | — |
| block_121 | BlockNode | B121 | 0x665990 | — |
| block_122 | BlockNode | B122 | 0x6659b0 | — |
| block_123 | BlockNode | B123 | 0x6659dc | — |
| block_124 | BlockNode | B124 | 0x6659e4 | — |
| block_125 | BlockNode | B125 | 0x665a08 | — |
| block_126 | BlockNode | B126 | 0x665cb0 | — |
| block_127 | BlockNode | B127 | 0x665a20 | — |
| block_128 | BlockNode | B128 | 0x665a28 | — |
| block_129 | BlockNode | B129 | 0x665a34 | — |
| block_130 | BlockNode | B130 | 0x665a54 | — |
| block_131 | BlockNode | B131 | 0x665cb0 | — |
| block_132 | BlockNode | B132 | 0x665a6c | — |
| block_133 | BlockNode | B133 | 0x665a74 | — |
| block_134 | BlockNode | B134 | 0x665a84 | — |
| block_135 | BlockNode | B135 | 0x665a88 | — |
| block_136 | BlockNode | B136 | 0x665a8c | — |
| block_137 | BlockNode | B137 | 0x665ab0 | — |
| block_138 | BlockNode | B138 | 0x665aec | — |
| block_139 | BlockNode | B139 | 0x665af4 | — |
| block_140 | BlockNode | B140 | 0x665b08 | — |
| block_141 | BlockNode | B141 | 0x665b10 | — |
| stmt_0 | StmtNode | load | 0x6652f8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6652f8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6652fc | 2 |
| expr_5 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6652fc | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1e0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x665304 | 4 |
| expr_9 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100000c6, 8) | — | — |
| stmt_10 | StmtNode | load | 0x665304 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10000430, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x665304 | 6 |
| expr_13 | ExprNode | (unique, 0x10000430, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x665304 | 7 |
| expr_15 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | load | 0x665308 | 8 |
| expr_17 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x100001e6, 8) | — | — |
| stmt_18 | StmtNode | load | 0x665308 | 9 |
| expr_19 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x10000448, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x665308 | 10 |
| expr_21 | ExprNode | (unique, 0xcb00, 8) (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x665308 | 11 |
| expr_23 | ExprNode | (unique, 0x10000448, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x665308 | 12 |
| expr_25 | ExprNode | (unique, 0x10000450, 8) (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x665308 | 13 |
| expr_27 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x10000450, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x66530c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff88, 8) (register, 0x5028, 8) | — | — |
| stmt_30 | StmtNode | load | 0x665310 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x665310 | 16 |
| expr_33 | ExprNode | (unique, 0x10000460, 8) (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x665310 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000460, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x665314 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff90, 8) (register, 0x4040, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x665314 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | load | 0x665318 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x665318 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x66531c | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x66531c | 23 |
| expr_47 | ExprNode | None (ram, 0x665328, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x66531c | 24 |
| expr_49 | ExprNode | (unique, 0x10000b1a, 8) (register, 0x5020, 8) | — | — |
| stmt_50 | StmtNode | load | 0x665320 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000b2a, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x665320 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x40c0, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x665320 | 27 |
| expr_55 | ExprNode | (unique, 0x10000480, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x665320 | 28 |
| expr_57 | ExprNode | (unique, 0x10000b2a, 8) (unique, 0x10000480, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x665324 | 29 |
| expr_59 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x665324 | 30 |
| expr_61 | ExprNode | None (ram, 0x665b18, 1), (unique, 0x31500, 1) | — | — |
| stmt_62 | StmtNode | load | 0x665328 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x665328 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff70, 8) (register, 0x5000, 8), (register, 0x5000, 8), ... | — | — |
| stmt_66 | StmtNode | assignment | 0x665328 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff78, 8) (register, 0x5008, 8), (register, 0x5008, 8), ... | — | — |
| stmt_68 | StmtNode | assignment | 0x665328 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff80, 8) (unique, 0x10000b1a, 8), (unique, 0x10000b1a, ... | — | — |
| stmt_70 | StmtNode | assignment | 0x665328 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_72 | StmtNode | assignment | 0x665328 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x665328 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x665328 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x160, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x665330 | 39 |
| expr_79 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x665330 | 40 |
| expr_81 | ExprNode | None (ram, 0x665ab0, 1), (unique, 0x2400, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x665334 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x66533c | 42 |
| expr_85 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x66533c | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_88 | StmtNode | assignment | 0x66533c | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x66533c | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x66533c | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x66533c | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x66533c | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | load | 0x665340 | 49 |
| expr_99 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x665340 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x665340 | 51 |
| expr_103 | ExprNode | (unique, 0x100004a0, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x665340 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004a0, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_106 | StmtNode | load | 0x665348 | 53 |
| expr_107 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x665348 | 54 |
| expr_109 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x8... | — | — |
| stmt_110 | StmtNode | assignment | 0x665350 | 55 |
| expr_111 | ExprNode | (unique, 0x8800, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | load | 0x665354 | 56 |
| expr_113 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x665354 | 57 |
| expr_115 | ExprNode | (unique, 0x100004c8, 8) (register, 0x4000, 8), (const, 0x138, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x665354 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004c8, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_118 | StmtNode | load | 0x665358 | 59 |
| expr_119 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x665358 | 60 |
| expr_121 | ExprNode | (unique, 0x100008f8, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x665358 | 61 |
| expr_123 | ExprNode | (unique, 0x10000b62, 8) (unique, 0x10000b5a, 8), (unique, 0x8800, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x665358 | 62 |
| expr_125 | ExprNode | (unique, 0x10000b5a, 8) (unique, 0x100008f8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x665358 | 63 |
| expr_127 | ExprNode | (register, 0x4050, 8) (unique, 0x10000b62, 8) | — | — |
| stmt_128 | StmtNode | load | 0x665364 | 64 |
| expr_129 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100004e0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x665364 | 65 |
| expr_131 | ExprNode | (unique, 0x100004e0, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | load | 0x665368 | 66 |
| expr_133 | ExprNode | (unique, 0x48800, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x665368 | 67 |
| expr_135 | ExprNode | (unique, 0x48a00, 8) (unique, 0x48800, 4) | — | — |
| stmt_136 | StmtNode | load | 0x665368 | 68 |
| expr_137 | ExprNode | (unique, 0x48c00, 4) (const, 0x1b1, 4), (unique, 0x48b00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x665368 | 69 |
| expr_139 | ExprNode | (unique, 0x48e00, 8) (unique, 0x48c00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x665368 | 70 |
| expr_141 | ExprNode | (unique, 0xef00, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x665368 | 71 |
| expr_143 | ExprNode | (unique, 0x48b00, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x66536c | 72 |
| expr_145 | ExprNode | (unique, 0x79a00, 4) (register, 0x4050, 4), (unique, 0x49300, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x66536c | 73 |
| expr_147 | ExprNode | (register, 0x4050, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_148 | StmtNode | load | 0x665374 | 74 |
| expr_149 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x665374 | 75 |
| expr_151 | ExprNode | (unique, 0x100004f8, 8) (register, 0x40c0, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x665374 | 76 |
| expr_153 | ExprNode | (unique, 0x10000500, 8) (unique, 0x100004f8, 8), (const, 0x10, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x665374 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000500, 8), (unique, 0x48e00, 8), (const, 0x... | — | — |
| stmt_156 | StmtNode | load | 0x66537c | 78 |
| expr_157 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x66537c | 79 |
| expr_159 | ExprNode | (unique, 0x10000520, 8) (register, 0x40c0, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x66537c | 80 |
| expr_161 | ExprNode | (unique, 0x10000528, 8) (unique, 0x10000520, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x66537c | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000528, 8), (unique, 0x48a00, 8), (const, 0x... | — | — |
| stmt_164 | StmtNode | assignment | 0x665384 | 82 |
| expr_165 | ExprNode | (unique, 0x26500, 4) (unique, 0x79a00, 4), (const, 0x1f, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x665388 | 83 |
| expr_167 | ExprNode | (unique, 0x23d00, 4) (unique, 0x26500, 4), (unique, 0x79a00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x66538c | 84 |
| expr_169 | ExprNode | (unique, 0x3fe00, 4) (unique, 0x23d00, 4), (unique, 0x26500, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x665390 | 85 |
| expr_171 | ExprNode | (unique, 0x31500, 1) (unique, 0x3fe00, 4), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x665390 | 86 |
| expr_173 | ExprNode | None (ram, 0x6653d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x665394 | 87 |
| expr_175 | ExprNode | (register, 0x4048, 4) (const, 0xffffffff, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x665394 | 88 |
| expr_177 | ExprNode | (unique, 0x100009f6, 4) (register, 0x4048, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x665398 | 89 |
| expr_179 | ExprNode | (unique, 0x26500, 4) (unique, 0x10000b6a, 4), (const, 0x1, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x665398 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 4) (unique, 0x3fe00, 4), (unique, 0x26500, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x665398 | 91 |
| expr_183 | ExprNode | (unique, 0x100009fe, 4) (unique, 0x100009f6, 4), (unique, 0x100009fa, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x665398 | 92 |
| expr_185 | ExprNode | (register, 0x4048, 4) (unique, 0x100009fe, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x665398 | 93 |
| expr_187 | ExprNode | (unique, 0x10000b6a, 4) (register, 0x4040, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x66539c | 94 |
| expr_189 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6653a0 | 95 |
| expr_191 | ExprNode | (unique, 0x31300, 1) (unique, 0x26500, 4), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x6653a0 | 96 |
| expr_193 | ExprNode | None (ram, 0x665398, 1), (unique, 0x31300, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x6653a0 | 97 |
| expr_195 | ExprNode | (unique, 0x100009fa, 4) (unique, 0x22f00, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6653a8 | 98 |
| expr_197 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x2, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6653ac | 99 |
| expr_199 | ExprNode | (unique, 0x2400, 1) (const, 0xa, 4), (unique, 0x22f00, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x6653ac | 100 |
| expr_201 | ExprNode | None (ram, 0x6653d8, 1), (unique, 0x2400, 1) | — | — |
| stmt_202 | StmtNode | load | 0x6653b8 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000538, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6653b8 | 102 |
| expr_205 | ExprNode | (unique, 0x10000538, 8) (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | store | 0x6653bc | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6653bc | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_210 | StmtNode | load | 0x6653c4 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000540, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6653c4 | 106 |
| expr_213 | ExprNode | (unique, 0x10000540, 8) (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | load | 0x6653c8 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000931, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6653c8 | 108 |
| expr_217 | ExprNode | (unique, 0x10000931, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | call | 0x6653cc | 109 |
| expr_219 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000b6e, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6653cc | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xf2, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6653cc | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xf2, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6653cc | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xf2, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6653cc | 113 |
| expr_227 | ExprNode | (unique, 0x10000b6e, 8) (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x6653d0 | 114 |
| expr_229 | ExprNode | None (ram, 0x6653d8, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x6653d4 | 115 |
| expr_231 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6653d8 | 116 |
| expr_233 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000b76, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6653d8 | 117 |
| expr_235 | ExprNode | (register, 0x40a8, 4) (unique, 0x22f00, 4), (unique, 0x22f00, 4), (register, ... | — | — |
| stmt_236 | StmtNode | assignment | 0x6653d8 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x6653d8 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x6653d8 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_242 | StmtNode | assignment | 0x6653d8 | 121 |
| expr_243 | ExprNode | (unique, 0x10000b76, 4) (register, 0x40a8, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6653dc | 122 |
| expr_245 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000b7a, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6653dc | 123 |
| expr_247 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6653dc | 124 |
| expr_249 | ExprNode | (unique, 0xe300, 8) (register, 0x40b0, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | — | — |
| stmt_250 | StmtNode | load | 0x6653dc | 125 |
| expr_251 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000b7e, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6653dc | 126 |
| expr_253 | ExprNode | (unique, 0x10000b7a, 4) (register, 0x40a8, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6653dc | 127 |
| expr_255 | ExprNode | (unique, 0x10000b7e, 8) (unique, 0xe300, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6653e0 | 128 |
| expr_257 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b0, 8), (unique, 0x100009a9, 8), (const, 0... | — | — |
| stmt_258 | StmtNode | load | 0x6653e0 | 129 |
| expr_259 | ExprNode | (unique, 0x10000b86, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6653e0 | 130 |
| expr_261 | ExprNode | (unique, 0x100009a9, 8) (unique, 0xb700, 8), (const, 0x400, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6653e0 | 131 |
| expr_263 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000b86, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x6653e4 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff80, 8), (const, 0x4, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6653e8 | 133 |
| expr_267 | ExprNode | (unique, 0x31300, 1) (register, 0x40b0, 4), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x6653e8 | 134 |
| expr_269 | ExprNode | None (ram, 0x66540c, 1), (unique, 0x31300, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x6653e8 | 135 |
| expr_271 | ExprNode | (register, 0x40b0, 4) (unique, 0x4a100, 1) | — | — |
| stmt_272 | StmtNode | load | 0x6653f4 | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000548, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6653f4 | 137 |
| expr_275 | ExprNode | (unique, 0x10000548, 8) (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | store | 0x6653f8 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x28, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6653f8 | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_280 | StmtNode | load | 0x665400 | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000550, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x665400 | 141 |
| expr_283 | ExprNode | (unique, 0x10000550, 8) (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | load | 0x665404 | 142 |
| expr_285 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000941, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x665404 | 143 |
| expr_287 | ExprNode | (unique, 0x10000941, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | call | 0x665408 | 144 |
| expr_289 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000b87, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x665408 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x11b, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x665408 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x11b, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x665408 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x11b, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x665408 | 148 |
| expr_297 | ExprNode | (unique, 0x10000b87, 8) (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x66540c | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x66540c | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x66540c | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x665410 | 152 |
| expr_305 | ExprNode | (unique, 0x4ee00, 4) (register, 0x40b0, 4), (const, 0x1f, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x665410 | 153 |
| expr_307 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x665410 | 154 |
| expr_309 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x665414 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x665418 | 156 |
| expr_313 | ExprNode | (unique, 0x23d00, 4) (stack, 0xffffffffffffff84, 4), (register, 0x40b0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x665418 | 157 |
| expr_315 | ExprNode | (register, 0x40b0, 4) (unique, 0x4a100, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x66541c | 158 |
| expr_317 | ExprNode | (unique, 0x78c00, 4) (unique, 0x4f200, 4), (const, 0x1, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x665424 | 159 |
| expr_319 | ExprNode | (unique, 0x79a00, 4) (const, 0x18, 4), (unique, 0x23d00, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x665428 | 160 |
| expr_321 | ExprNode | (unique, 0x24900, 4) (unique, 0x78c00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x66542c | 161 |
| expr_323 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x79a00, 4), (const, 0x1f, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x66542c | 162 |
| expr_325 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x66542c | 163 |
| expr_327 | ExprNode | (unique, 0x4f200, 4) (unique, 0x24900, 4), (unique, 0x4f000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x665434 | 164 |
| expr_329 | ExprNode | (unique, 0x5a100, 4) (stack, 0xffffffffffffff80, 4), (unique, 0x4f200, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x665438 | 165 |
| expr_331 | ExprNode | (unique, 0x2400, 1) (const, 0x7, 4), (unique, 0x23d00, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x665438 | 166 |
| expr_333 | ExprNode | None (ram, 0x6654e4, 1), (unique, 0x2400, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x66543c | 167 |
| expr_335 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x8, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x66543c | 168 |
| expr_337 | ExprNode | (unique, 0x10000a02, 4) (unique, 0x22f00, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x665440 | 169 |
| expr_339 | ExprNode | (register, 0x40d8, 4) (unique, 0x5a100, 4), (unique, 0x4fd00, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x665440 | 170 |
| expr_341 | ExprNode | (unique, 0x10000a0a, 4) (unique, 0x10000a02, 4), (unique, 0x10000a06, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x665440 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x665440 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x665440 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x665440 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x665440 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x665440 | 176 |
| expr_353 | ExprNode | (register, 0x40b0, 4) (unique, 0x10000a0a, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x665448 | 177 |
| expr_355 | ExprNode | (unique, 0x23700, 8) (stack, 0xffffffffffffff70, 8), (const, 0x1, 8), (const,... | — | — |
| stmt_356 | StmtNode | store | 0x665450 | 178 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6652f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6652f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x6652fc | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6652fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1e0, 8) | inferred |
| 4 | 0x665304 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100000c6, 8) | exact |
| 5 | 0x665304 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000430, 8) | exact |
| 6 | 0x665304 | (unique, 0x10000430, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000430, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x665304 | (unique, 0x100000c6, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x100000c6, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 8 | 0x665308 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x100001e6, 8) | exact |
| 9 | 0x665308 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x10000448, 8) | exact |
| 10 | 0x665308 | (unique, 0xcb00, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xcb00, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 11 | 0x665308 | (unique, 0x10000448, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000448, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 12 | 0x665308 | (unique, 0x10000450, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000450, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 13 | 0x665308 | (unique, 0x100001e6, 8) = ptrsub((unique, 0x10000450, 8), (const, 0x8, 8)) | (unique, 0x100001e6, 8) | (unique, 0x10000450, 8), (const, 0x8, 8) | inferred |
| 14 | 0x66530c | (stack, 0xffffffffffffff88, 8) = copy((register, 0x5028, 8)) | (stack, 0xffffffffffffff88, 8) | (register, 0x5028, 8) | inferred |
| 15 | 0x665310 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x665310 | (unique, 0x10000460, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000460, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 17 | 0x665310 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000460, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000460, 8), (const, 0x10, 8) | inferred |
| 18 | 0x665314 | (stack, 0xffffffffffffff90, 8) = copy((register, 0x4040, 8)) | (stack, 0xffffffffffffff90, 8) | (register, 0x4040, 8) | inferred |
| 19 | 0x665314 | (stack, 0xffffffffffffff98, 8) = copy((register, 0x4000, 8)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4000, 8) | inferred |
| 20 | 0x665318 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x665318 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10c, 8) | inferred |
| 22 | 0x66531c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 23 | 0x66531c | if ((unique, 0x31500, 1)) goto (ram, 0x665328, 1) |  | (ram, 0x665328, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x66531c | (unique, 0x10000b1a, 8) = copy((register, 0x5020, 8)) | (unique, 0x10000b1a, 8) | (register, 0x5020, 8) | inferred |
| 25 | 0x665320 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000b2a, 8) | exact |
| 26 | 0x665320 | (unique, 0xc000, 8) = ptradd((register, 0x40c0, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 27 | 0x665320 | (unique, 0x10000480, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000480, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x665320 | (unique, 0x10000b2a, 8) = cast((unique, 0x10000480, 8)) | (unique, 0x10000b2a, 8) | (unique, 0x10000480, 8) | inferred |
| 29 | 0x665324 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 30 | 0x665324 | if ((unique, 0x31500, 1)) goto (ram, 0x665b18, 1) |  | (ram, 0x665b18, 1), (unique, 0x31500, 1) | inferred |
| 31 | 0x665328 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x665328 | (stack, 0xffffffffffffff70, 8) = phi((register, 0x5000, 8), (register, 0x5000, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (register, 0x5000, 8), (register, 0x5000, 8), (stack, 0xfffffffffff... | inferred |
| 33 | 0x665328 | (stack, 0xffffffffffffff78, 8) = phi((register, 0x5008, 8), (register, 0x5008, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (register, 0x5008, 8), (register, 0x5008, 8), (stack, 0xfffffffffff... | inferred |
| 34 | 0x665328 | (stack, 0xffffffffffffff80, 8) = phi((unique, 0x10000b1a, 8), (unique, 0x10000b1a, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x10000b1a, 8), (unique, 0x10000b1a, 8), (stack, 0xfffffff... | inferred |
| 35 | 0x665328 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 36 | 0x665328 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 37 | 0x665328 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 38 | 0x665328 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x160, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x160, 8) | inferred |
| 39 | 0x665330 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 40 | 0x665330 | if ((unique, 0x2400, 1)) goto (ram, 0x665ab0, 1) |  | (ram, 0x665ab0, 1), (unique, 0x2400, 1) | inferred |
| 41 | 0x665334 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 42 | 0x66533c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 43 | 0x66533c | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 44 | 0x66533c | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 45 | 0x66533c | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 46 | 0x66533c | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 47 | 0x66533c | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 48 | 0x66533c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 49 | 0x665340 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x665340 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 51 | 0x665340 | (unique, 0x100004a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0x100004a0, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 52 | 0x665340 | (unique, 0xc000, 8) = ptradd((unique, 0x100004a0, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004a0, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 53 | 0x665348 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 54 | 0x665348 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 55 | 0x665350 | (unique, 0x8800, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x8800, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 56 | 0x665354 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x665354 | (unique, 0x100004c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x138, 8)) | (unique, 0x100004c8, 8) | (register, 0x4000, 8), (const, 0x138, 8) | inferred |
| 58 | 0x665354 | (unique, 0xc200, 8) = ptradd((unique, 0x100004c8, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004c8, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 59 | 0x665358 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 60 | 0x665358 | (unique, 0x100008f8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x100008f8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 61 | 0x665358 | (unique, 0x10000b62, 8) = (unique, 0x10000b5a, 8) + (unique, 0x8800, 8) | (unique, 0x10000b62, 8) | (unique, 0x10000b5a, 8), (unique, 0x8800, 8) | exact |
| 62 | 0x665358 | (unique, 0x10000b5a, 8) = cast((unique, 0x100008f8, 8)) | (unique, 0x10000b5a, 8) | (unique, 0x100008f8, 8) | inferred |
| 63 | 0x665358 | (register, 0x4050, 8) = cast((unique, 0x10000b62, 8)) | (register, 0x4050, 8) | (unique, 0x10000b62, 8) | inferred |
| 64 | 0x665364 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100004e0, 8) | exact |
| 65 | 0x665364 | (unique, 0x100004e0, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x100004e0, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 66 | 0x665368 | (unique, 0x48800, 4) = *((const, 0x1b1, 4)) | (unique, 0x48800, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 67 | 0x665368 | (unique, 0x48a00, 8) = int_sext((unique, 0x48800, 4)) | (unique, 0x48a00, 8) | (unique, 0x48800, 4) | inferred |
| 68 | 0x665368 | (unique, 0x48c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48c00, 4) | (const, 0x1b1, 4), (unique, 0x48b00, 8) | exact |
| 69 | 0x665368 | (unique, 0x48e00, 8) = int_sext((unique, 0x48c00, 4)) | (unique, 0x48e00, 8) | (unique, 0x48c00, 4) | inferred |
| 70 | 0x665368 | (unique, 0xef00, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 71 | 0x665368 | (unique, 0x48b00, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0x48b00, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 72 | 0x66536c | (unique, 0x79a00, 4) = (register, 0x4050, 4) - (unique, 0x49300, 4) | (unique, 0x79a00, 4) | (register, 0x4050, 4), (unique, 0x49300, 4) | exact |
| 73 | 0x66536c | (register, 0x4050, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4050, 4) | (unique, 0x4bb00, 2) | inferred |
| 74 | 0x665374 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x665374 | (unique, 0x100004f8, 8) = ptradd((register, 0x40c0, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100004f8, 8) | (register, 0x40c0, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 76 | 0x665374 | (unique, 0x10000500, 8) = ptrsub((unique, 0x100004f8, 8), (const, 0x10, 8)) | (unique, 0x10000500, 8) | (unique, 0x100004f8, 8), (const, 0x10, 8) | inferred |
| 77 | 0x665374 | (unique, 0xc200, 8) = ptradd((unique, 0x10000500, 8), (unique, 0x48e00, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000500, 8), (unique, 0x48e00, 8), (const, 0x8, 8) | inferred |
| 78 | 0x66537c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x66537c | (unique, 0x10000520, 8) = ptradd((register, 0x40c0, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000520, 8) | (register, 0x40c0, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 80 | 0x66537c | (unique, 0x10000528, 8) = ptrsub((unique, 0x10000520, 8), (const, 0x8, 8)) | (unique, 0x10000528, 8) | (unique, 0x10000520, 8), (const, 0x8, 8) | inferred |
| 81 | 0x66537c | (unique, 0xc200, 8) = ptradd((unique, 0x10000528, 8), (unique, 0x48a00, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000528, 8), (unique, 0x48a00, 8), (const, 0x8, 8) | inferred |
| 82 | 0x665384 | (unique, 0x26500, 4) = int_sright((unique, 0x79a00, 4), (const, 0x1f, 4)) | (unique, 0x26500, 4) | (unique, 0x79a00, 4), (const, 0x1f, 4) | inferred |
| 83 | 0x665388 | (unique, 0x23d00, 4) = (unique, 0x26500, 4) + (unique, 0x79a00, 4) | (unique, 0x23d00, 4) | (unique, 0x26500, 4), (unique, 0x79a00, 4) | exact |
| 84 | 0x66538c | (unique, 0x3fe00, 4) = int_xor((unique, 0x23d00, 4), (unique, 0x26500, 4)) | (unique, 0x3fe00, 4) | (unique, 0x23d00, 4), (unique, 0x26500, 4) | inferred |
| 85 | 0x665390 | (unique, 0x31500, 1) = int_equal((unique, 0x3fe00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x3fe00, 4), (const, 0x0, 4) | inferred |
| 86 | 0x665390 | if ((unique, 0x31500, 1)) goto (ram, 0x6653d4, 1) |  | (ram, 0x6653d4, 1), (unique, 0x31500, 1) | inferred |
| 87 | 0x665394 | (register, 0x4048, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4048, 4) | (const, 0xffffffff, 4) | inferred |
| 88 | 0x665394 | (unique, 0x100009f6, 4) = copy((register, 0x4048, 4)) | (unique, 0x100009f6, 4) | (register, 0x4048, 4) | inferred |
| 89 | 0x665398 | (unique, 0x26500, 4) = int_sright((unique, 0x10000b6a, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x10000b6a, 4), (const, 0x1, 4) | inferred |
| 90 | 0x665398 | (register, 0x4040, 4) = phi((unique, 0x3fe00, 4), (unique, 0x26500, 4)) | (register, 0x4040, 4) | (unique, 0x3fe00, 4), (unique, 0x26500, 4) | inferred |
| 91 | 0x665398 | (unique, 0x100009fe, 4) = phi((unique, 0x100009f6, 4), (unique, 0x100009fa, 4)) | (unique, 0x100009fe, 4) | (unique, 0x100009f6, 4), (unique, 0x100009fa, 4) | inferred |
| 92 | 0x665398 | (register, 0x4048, 4) = copy((unique, 0x100009fe, 4)) | (register, 0x4048, 4) | (unique, 0x100009fe, 4) | inferred |
| 93 | 0x665398 | (unique, 0x10000b6a, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000b6a, 4) | (register, 0x4040, 4) | inferred |
| 94 | 0x66539c | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 95 | 0x6653a0 | (unique, 0x31300, 1) = int_notequal((unique, 0x26500, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x26500, 4), (const, 0x0, 4) | inferred |
| 96 | 0x6653a0 | if ((unique, 0x31300, 1)) goto (ram, 0x665398, 1) |  | (ram, 0x665398, 1), (unique, 0x31300, 1) | inferred |
| 97 | 0x6653a0 | (unique, 0x100009fa, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100009fa, 4) | (unique, 0x22f00, 4) | inferred |
| 98 | 0x6653a8 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x2, 4) | exact |
| 99 | 0x6653ac | (unique, 0x2400, 1) = int_sless((const, 0xa, 4), (unique, 0x22f00, 4)) | (unique, 0x2400, 1) | (const, 0xa, 4), (unique, 0x22f00, 4) | inferred |
| 100 | 0x6653ac | if ((unique, 0x2400, 1)) goto (ram, 0x6653d8, 1) |  | (ram, 0x6653d8, 1), (unique, 0x2400, 1) | inferred |
| 101 | 0x6653b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000538, 8) | exact |
| 102 | 0x6653b8 | (unique, 0x10000538, 8) = ptrsub((stack, 0xffffffffffffff98, 8), (const, 0x0, 8)) | (unique, 0x10000538, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | inferred |
| 103 | 0x6653bc | *((unique, 0xc000, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | exact |
| 104 | 0x6653bc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 105 | 0x6653c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000540, 8) | exact |
| 106 | 0x6653c4 | (unique, 0x10000540, 8) = ptrsub((stack, 0xffffffffffffff98, 8), (const, 0x0, 8)) | (unique, 0x10000540, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | inferred |
| 107 | 0x6653c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000931, 8) | exact |
| 108 | 0x6653c8 | (unique, 0x10000931, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000931, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 109 | 0x6653cc | (register, 0x4040, 8)((unique, 0x10000b6e, 8)) |  | (register, 0x4040, 8), (unique, 0x10000b6e, 8) | inferred |
| 110 | 0x6653cc | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xf2, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xf2, 4) | inferred |
| 111 | 0x6653cc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xf2, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xf2, 4) | inferred |
| 112 | 0x6653cc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xf2, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xf2, 4) | inferred |
| 113 | 0x6653cc | (unique, 0x10000b6e, 8) = cast((stack, 0xffffffffffffff98, 8)) | (unique, 0x10000b6e, 8) | (stack, 0xffffffffffffff98, 8) | inferred |
| 114 | 0x6653d0 | branch((ram, 0x6653d8, 1)) |  | (ram, 0x6653d8, 1) | inferred |
| 115 | 0x6653d4 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 116 | 0x6653d8 | (unique, 0xb700, 8) = int_sext((unique, 0x10000b76, 4)) | (unique, 0xb700, 8) | (unique, 0x10000b76, 4) | inferred |
| 117 | 0x6653d8 | (register, 0x40a8, 4) = phi((unique, 0x22f00, 4), (unique, 0x22f00, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (unique, 0x22f00, 4), (unique, 0x22f00, 4), (register, 0x40a8, 4) | inferred |
| 118 | 0x6653d8 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 119 | 0x6653d8 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 120 | 0x6653d8 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 121 | 0x6653d8 | (unique, 0x10000b76, 4) = cast((register, 0x40a8, 4)) | (unique, 0x10000b76, 4) | (register, 0x40a8, 4) | inferred |
| 122 | 0x6653dc | (unique, 0xb700, 8) = int_sext((unique, 0x10000b7a, 4)) | (unique, 0xb700, 8) | (unique, 0x10000b7a, 4) | inferred |
| 123 | 0x6653dc | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 124 | 0x6653dc | (unique, 0xe300, 8) = ptradd((register, 0x40b0, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x40b0, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 125 | 0x6653dc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000b7e, 8) | exact |
| 126 | 0x6653dc | (unique, 0x10000b7a, 4) = cast((register, 0x40a8, 4)) | (unique, 0x10000b7a, 4) | (register, 0x40a8, 4) | inferred |
| 127 | 0x6653dc | (unique, 0x10000b7e, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000b7e, 8) | (unique, 0xe300, 8) | inferred |
| 128 | 0x6653e0 | (unique, 0xbc00, 8) = ptradd((register, 0x40b0, 8), (unique, 0x100009a9, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40b0, 8), (unique, 0x100009a9, 8), (const, 0x1, 8) | inferred |
| 129 | 0x6653e0 | (unique, 0x10000b86, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000b86, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 130 | 0x6653e0 | (unique, 0x100009a9, 8) = (unique, 0xb700, 8) + (const, 0x400, 8) | (unique, 0x100009a9, 8) | (unique, 0xb700, 8), (const, 0x400, 8) | exact |
| 131 | 0x6653e0 | (unique, 0x4a100, 1) = cast((unique, 0x10000b86, 1)) | (unique, 0x4a100, 1) | (unique, 0x10000b86, 1) | inferred |
| 132 | 0x6653e4 | (stack, 0xffffffffffffff84, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x4, 8) | inferred |
| 133 | 0x6653e8 | (unique, 0x31300, 1) = int_equal((register, 0x40b0, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x40b0, 4), (const, 0x0, 4) | inferred |
| 134 | 0x6653e8 | if ((unique, 0x31300, 1)) goto (ram, 0x66540c, 1) |  | (ram, 0x66540c, 1), (unique, 0x31300, 1) | inferred |
| 135 | 0x6653e8 | (register, 0x40b0, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40b0, 4) | (unique, 0x4a100, 1) | inferred |
| 136 | 0x6653f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000548, 8) | exact |
| 137 | 0x6653f4 | (unique, 0x10000548, 8) = ptrsub((stack, 0xffffffffffffff98, 8), (const, 0x0, 8)) | (unique, 0x10000548, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | inferred |
| 138 | 0x6653f8 | *((unique, 0xc000, 8)) = (const, 0x28, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x28, 4) | exact |
| 139 | 0x6653f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 140 | 0x665400 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000550, 8) | exact |
| 141 | 0x665400 | (unique, 0x10000550, 8) = ptrsub((stack, 0xffffffffffffff98, 8), (const, 0x0, 8)) | (unique, 0x10000550, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | inferred |
| 142 | 0x665404 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000941, 8) | exact |
| 143 | 0x665404 | (unique, 0x10000941, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000941, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 144 | 0x665408 | (register, 0x4040, 8)((unique, 0x10000b87, 8)) |  | (register, 0x4040, 8), (unique, 0x10000b87, 8) | inferred |
| 145 | 0x665408 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x11b, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x11b, 4) | inferred |
| 146 | 0x665408 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x11b, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x11b, 4) | inferred |
| 147 | 0x665408 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x11b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x11b, 4) | inferred |
| 148 | 0x665408 | (unique, 0x10000b87, 8) = cast((stack, 0xffffffffffffff98, 8)) | (unique, 0x10000b87, 8) | (stack, 0xffffffffffffff98, 8) | inferred |
| 149 | 0x66540c | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 150 | 0x66540c | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 151 | 0x66540c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 152 | 0x665410 | (unique, 0x4ee00, 4) = int_and((register, 0x40b0, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x40b0, 4), (const, 0x1f, 4) | inferred |
| 153 | 0x665410 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 154 | 0x665410 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 155 | 0x665414 | (stack, 0xffffffffffffff80, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x0, 8) | inferred |
| 156 | 0x665418 | (unique, 0x23d00, 4) = (stack, 0xffffffffffffff84, 4) + (register, 0x40b0, 4) | (unique, 0x23d00, 4) | (stack, 0xffffffffffffff84, 4), (register, 0x40b0, 4) | exact |
| 157 | 0x665418 | (register, 0x40b0, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40b0, 4) | (unique, 0x4a100, 1) | inferred |
| 158 | 0x66541c | (unique, 0x78c00, 4) = (unique, 0x4f200, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x4f200, 4), (const, 0x1, 4) | exact |
| 159 | 0x665424 | (unique, 0x79a00, 4) = (const, 0x18, 4) - (unique, 0x23d00, 4) | (unique, 0x79a00, 4) | (const, 0x18, 4), (unique, 0x23d00, 4) | exact |
| 160 | 0x665428 | (unique, 0x24900, 4) = int_and((unique, 0x78c00, 4), (unique, 0x49a00, 4)) | (unique, 0x24900, 4) | (unique, 0x78c00, 4), (unique, 0x49a00, 4) | inferred |
| 161 | 0x66542c | (unique, 0x4ee00, 4) = int_and((unique, 0x79a00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x79a00, 4), (const, 0x1f, 4) | inferred |
| 162 | 0x66542c | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 163 | 0x66542c | (unique, 0x4f200, 4) = int_left((unique, 0x24900, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (unique, 0x24900, 4), (unique, 0x4f000, 8) | inferred |
| 164 | 0x665434 | (unique, 0x5a100, 4) = int_or((stack, 0xffffffffffffff80, 4), (unique, 0x4f200, 4)) | (unique, 0x5a100, 4) | (stack, 0xffffffffffffff80, 4), (unique, 0x4f200, 4) | inferred |
| 165 | 0x665438 | (unique, 0x2400, 1) = int_sless((const, 0x7, 4), (unique, 0x23d00, 4)) | (unique, 0x2400, 1) | (const, 0x7, 4), (unique, 0x23d00, 4) | inferred |
| 166 | 0x665438 | if ((unique, 0x2400, 1)) goto (ram, 0x6654e4, 1) |  | (ram, 0x6654e4, 1), (unique, 0x2400, 1) | inferred |
| 167 | 0x66543c | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x8, 4) | exact |
| 168 | 0x66543c | (unique, 0x10000a02, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000a02, 4) | (unique, 0x22f00, 4) | inferred |
| 169 | 0x665440 | (register, 0x40d8, 4) = phi((unique, 0x5a100, 4), (unique, 0x4fd00, 4)) | (register, 0x40d8, 4) | (unique, 0x5a100, 4), (unique, 0x4fd00, 4) | inferred |
| 170 | 0x665440 | (unique, 0x10000a0a, 4) = phi((unique, 0x10000a02, 4), (unique, 0x10000a06, 4)) | (unique, 0x10000a0a, 4) | (unique, 0x10000a02, 4), (unique, 0x10000a06, 4) | inferred |
| 171 | 0x665440 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 172 | 0x665440 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 173 | 0x665440 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 174 | 0x665440 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 175 | 0x665440 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 176 | 0x665440 | (register, 0x40b0, 4) = copy((unique, 0x10000a0a, 4)) | (register, 0x40b0, 4) | (unique, 0x10000a0a, 4) | inferred |
| 177 | 0x665448 | (unique, 0x23700, 8) = ptradd((stack, 0xffffffffffffff70, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 178 | 0x665450 | *((stack, 0xffffffffffffff70, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (stack, 0xffffffffffffff70, 8), (unique, 0x74700... | exact |
| 179 | 0x665450 | (unique, 0x74700, 1) = subpiece((unique, 0x100009b2, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x100009b2, 4), (const, 0x0, 4) | inferred |
| 180 | 0x665450 | (unique, 0x100009b2, 4) = int_right((register, 0x40d8, 4), (const, 0x10, 4)) | (unique, 0x100009b2, 4) | (register, 0x40d8, 4), (const, 0x10, 4) | inferred |
| 181 | 0x665458 | (register, 0x4040, 8) = (stack, 0xffffffffffffff78, 8) - (const, 0x1, 8) | (register, 0x4040, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1, 8) | exact |
| 182 | 0x665460 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 183 | 0x665460 | if ((unique, 0x31400, 1)) goto (ram, 0x665484, 1) |  | (ram, 0x665484, 1), (unique, 0x31400, 1) | inferred |
| 184 | 0x665460 | (unique, 0x10000afa, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000afa, 8) | (unique, 0x23700, 8) | inferred |
| 185 | 0x665468 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 186 | 0x665468 | (unique, 0xc200, 8) = ptrsub((stack, 0xffffffffffffff98, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x28, 8) | inferred |
| 187 | 0x66546c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 188 | 0x66546c | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 189 | 0x665470 | (register, 0x4000, 1) = (register, 0x4040, 8)((stack, 0xffffffffffffff98, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 190 | 0x665470 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x16c, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x16c, 4) | inferred |
| 191 | 0x665470 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x16c, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x16c, 4) | inferred |
| 192 | 0x665470 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x16c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x16c, 4) | inferred |
| 193 | 0x665478 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 194 | 0x665478 | if ((unique, 0x31500, 1)) goto (ram, 0x665cb0, 1) |  | (ram, 0x665cb0, 1), (unique, 0x31500, 1) | inferred |
| 195 | 0x66547c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100000ce, 8) | exact |
| 196 | 0x66547c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000568, 8) | exact |
| 197 | 0x66547c | (unique, 0x10000568, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000568, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 198 | 0x66547c | (unique, 0x100000ce, 8) = ptrsub((register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0x100000ce, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 199 | 0x665484 | (unique, 0x81900, 4) = int_right((register, 0x40d8, 4), (const, 0x10, 4)) | (unique, 0x81900, 4) | (register, 0x40d8, 4), (const, 0x10, 4) | inferred |
| 200 | 0x665484 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xff, 4) | inferred |
| 201 | 0x665484 | (stack, 0xffffffffffffff70, 8) = phi((unique, 0x10000afa, 8), (register, 0x5000, 8)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x10000afa, 8), (register, 0x5000, 8) | inferred |
| 202 | 0x665484 | (stack, 0xffffffffffffff78, 8) = phi((register, 0x4040, 8), (register, 0x5008, 8)) | (stack, 0xffffffffffffff78, 8) | (register, 0x4040, 8), (register, 0x5008, 8) | inferred |
| 203 | 0x665484 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 204 | 0x665484 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 205 | 0x665484 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 206 | 0x665488 | (register, 0x108, 1) = int_equal((unique, 0x81f00, 4), (const, 0xff, 4)) | (register, 0x108, 1) | (unique, 0x81f00, 4), (const, 0xff, 4) | inferred |
| 207 | 0x66548c | if ((register, 0x108, 1)) goto (ram, 0x6654d0, 1) |  | (ram, 0x6654d0, 1), (register, 0x108, 1) | inferred |
| 208 | 0x66548c | (unique, 0x10000aea, 8) = copy((stack, 0xffffffffffffff70, 8)) | (unique, 0x10000aea, 8) | (stack, 0xffffffffffffff70, 8) | inferred |
| 209 | 0x665494 | (unique, 0x23700, 8) = ptradd((stack, 0xffffffffffffff70, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 210 | 0x66549c | *((stack, 0xffffffffffffff70, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (stack, 0xffffffffffffff70, 8), (const, 0x0, 1) | exact |
| 211 | 0x6654a4 | (register, 0x4040, 8) = (stack, 0xffffffffffffff78, 8) - (const, 0x1, 8) | (register, 0x4040, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1, 8) | exact |
| 212 | 0x6654ac | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 213 | 0x6654ac | if ((unique, 0x31400, 1)) goto (ram, 0x6654d0, 1) |  | (ram, 0x6654d0, 1), (unique, 0x31400, 1) | inferred |
| 214 | 0x6654ac | (unique, 0x10000af2, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000af2, 8) | (unique, 0x23700, 8) | inferred |
| 215 | 0x6654b4 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 216 | 0x6654b4 | (unique, 0xc200, 8) = ptrsub((stack, 0xffffffffffffff98, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x28, 8) | inferred |
| 217 | 0x6654b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 218 | 0x6654b8 | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 219 | 0x6654bc | (register, 0x4000, 1) = (register, 0x4040, 8)((stack, 0xffffffffffffff98, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 220 | 0x6654bc | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1a9, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1a9, 4) | inferred |
| 221 | 0x6654bc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1a9, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1a9, 4) | inferred |
| 222 | 0x6654bc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1a9, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1a9, 4) | inferred |
| 223 | 0x6654c4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 224 | 0x6654c4 | if ((unique, 0x31500, 1)) goto (ram, 0x665cb0, 1) |  | (ram, 0x665cb0, 1), (unique, 0x31500, 1) | inferred |
| 225 | 0x6654c8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100000d6, 8) | exact |
| 226 | 0x6654c8 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000588, 8) | exact |
| 227 | 0x6654c8 | (unique, 0x10000588, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000588, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 228 | 0x6654c8 | (unique, 0x100000d6, 8) = ptrsub((register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0x100000d6, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 229 | 0x6654d0 | (unique, 0x78c00, 4) = (register, 0x40b0, 4) + (const, 0xfffffff8, 4) | (unique, 0x78c00, 4) | (register, 0x40b0, 4), (const, 0xfffffff8, 4) | exact |
| 230 | 0x6654d0 | (stack, 0xffffffffffffff70, 8) = phi((unique, 0x10000aea, 8), (unique, 0x10000af2, 8), (register, 0x5000, 8)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x10000aea, 8), (unique, 0x10000af2, 8), (register, 0x5000... | inferred |
| 231 | 0x6654d0 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (register, 0x4040, 8), (register, 0x5008, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (register, 0x4040, 8), (register, 0... | inferred |
| 232 | 0x6654d0 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 233 | 0x6654d0 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 234 | 0x6654d0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 235 | 0x6654d8 | (unique, 0x4fd00, 4) = int_left((register, 0x40d8, 4), (const, 0x8, 4)) | (unique, 0x4fd00, 4) | (register, 0x40d8, 4), (const, 0x8, 4) | inferred |
| 236 | 0x6654dc | (unique, 0x2800, 1) = int_sless((const, 0xf, 4), (unique, 0x78c00, 4)) | (unique, 0x2800, 1) | (const, 0xf, 4), (unique, 0x78c00, 4) | inferred |
| 237 | 0x6654dc | if ((unique, 0x2800, 1)) goto (ram, 0x665440, 1) |  | (ram, 0x665440, 1), (unique, 0x2800, 1) | inferred |
| 238 | 0x6654dc | (unique, 0x10000a06, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x10000a06, 4) | (unique, 0x78c00, 4) | inferred |
| 239 | 0x6654e0 | (unique, 0x78c00, 4) = (register, 0x40b0, 4) + (const, 0xfffffff0, 4) | (unique, 0x78c00, 4) | (register, 0x40b0, 4), (const, 0xfffffff0, 4) | exact |
| 240 | 0x6654e4 | (unique, 0x1000023a, 4) = phi((unique, 0x5a100, 4), (unique, 0x4fd00, 4)) | (unique, 0x1000023a, 4) | (unique, 0x5a100, 4), (unique, 0x4fd00, 4) | inferred |
| 241 | 0x6654e4 | (unique, 0x1000023e, 4) = phi((unique, 0x23d00, 4), (unique, 0x78c00, 4)) | (unique, 0x1000023e, 4) | (unique, 0x23d00, 4), (unique, 0x78c00, 4) | inferred |
| 242 | 0x6654e4 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 243 | 0x6654e4 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 244 | 0x6654e4 | (unique, 0x10000b8f, 8) = piece((unique, 0x1000023e, 4), (unique, 0x1000023a, 4)) | (unique, 0x10000b8f, 8) | (unique, 0x1000023e, 4), (unique, 0x1000023a, 4) | inferred |
| 245 | 0x6654e4 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 246 | 0x6654e4 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 247 | 0x6654e4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 248 | 0x6654e4 | (stack, 0xffffffffffffff80, 8) = cast((unique, 0x10000b8f, 8)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x10000b8f, 8) | inferred |
| 249 | 0x6654e8 | (unique, 0x31500, 1) = int_notequal((register, 0x40a8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40a8, 4), (const, 0x0, 4) | inferred |
| 250 | 0x6654e8 | if ((unique, 0x31500, 1)) goto (ram, 0x6655d4, 1) |  | (ram, 0x6655d4, 1), (unique, 0x31500, 1) | inferred |
| 251 | 0x6654f0 | (unique, 0x4ee00, 4) = int_and((register, 0x40a8, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x40a8, 4), (const, 0x1f, 4) | inferred |
| 252 | 0x6654f0 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 253 | 0x6654f0 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 254 | 0x6654f4 | (unique, 0x23d00, 4) = (unique, 0x1000023e, 4) + (register, 0x40a8, 4) | (unique, 0x23d00, 4) | (unique, 0x1000023e, 4), (register, 0x40a8, 4) | exact |
| 255 | 0x6654f8 | (unique, 0x78c00, 4) = (unique, 0x4f200, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x4f200, 4), (const, 0x1, 4) | exact |
| 256 | 0x665500 | (unique, 0x79a00, 4) = (const, 0x18, 4) - (unique, 0x23d00, 4) | (unique, 0x79a00, 4) | (const, 0x18, 4), (unique, 0x23d00, 4) | exact |
| 257 | 0x665504 | (unique, 0x24900, 4) = int_and((unique, 0x78c00, 4), (unique, 0x23d00, 4)) | (unique, 0x24900, 4) | (unique, 0x78c00, 4), (unique, 0x23d00, 4) | inferred |
| 258 | 0x665508 | (unique, 0x4ee00, 4) = int_and((unique, 0x79a00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x79a00, 4), (const, 0x1f, 4) | inferred |
| 259 | 0x665508 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 260 | 0x665508 | (unique, 0x4f200, 4) = int_left((unique, 0x24900, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (unique, 0x24900, 4), (unique, 0x4f000, 8) | inferred |
| 261 | 0x665510 | (unique, 0x5a100, 4) = int_or((unique, 0x4f200, 4), (unique, 0x1000023a, 4)) | (unique, 0x5a100, 4) | (unique, 0x4f200, 4), (unique, 0x1000023a, 4) | inferred |
| 262 | 0x665514 | (unique, 0x2400, 1) = int_sless((const, 0x7, 4), (unique, 0x23d00, 4)) | (unique, 0x2400, 1) | (const, 0x7, 4), (unique, 0x23d00, 4) | inferred |
| 263 | 0x665514 | if ((unique, 0x2400, 1)) goto (ram, 0x6655c4, 1) |  | (ram, 0x6655c4, 1), (unique, 0x2400, 1) | inferred |
| 264 | 0x665514 | (unique, 0x10000a0e, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x10000a0e, 4) | (unique, 0x23d00, 4) | inferred |
| 265 | 0x665518 | (unique, 0x23d00, 4) = (register, 0x40a8, 4) + (unique, 0x1000023e, 4) | (unique, 0x23d00, 4) | (register, 0x40a8, 4), (unique, 0x1000023e, 4) | exact |
| 266 | 0x66551c | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x8, 4) | exact |
| 267 | 0x66551c | (unique, 0x10000a1a, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000a1a, 4) | (unique, 0x22f00, 4) | inferred |
| 268 | 0x665520 | (register, 0x40d8, 4) = phi((unique, 0x5a100, 4), (unique, 0x4fd00, 4)) | (register, 0x40d8, 4) | (unique, 0x5a100, 4), (unique, 0x4fd00, 4) | inferred |
| 269 | 0x665520 | (unique, 0x10000a22, 4) = phi((unique, 0x10000a1a, 4), (unique, 0x10000a1e, 4)) | (unique, 0x10000a22, 4) | (unique, 0x10000a1a, 4), (unique, 0x10000a1e, 4) | inferred |
| 270 | 0x665520 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 271 | 0x665520 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 272 | 0x665520 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 273 | 0x665520 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 274 | 0x665520 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 275 | 0x665520 | (register, 0x40a0, 4) = copy((unique, 0x10000a22, 4)) | (register, 0x40a0, 4) | (unique, 0x10000a22, 4) | inferred |
| 276 | 0x665528 | (unique, 0x23700, 8) = ptradd((stack, 0xffffffffffffff70, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 277 | 0x665530 | *((stack, 0xffffffffffffff70, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (stack, 0xffffffffffffff70, 8), (unique, 0x74700... | exact |
| 278 | 0x665530 | (unique, 0x74700, 1) = subpiece((unique, 0x100009b6, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x100009b6, 4), (const, 0x0, 4) | inferred |
| 279 | 0x665530 | (unique, 0x100009b6, 4) = int_right((register, 0x40d8, 4), (const, 0x10, 4)) | (unique, 0x100009b6, 4) | (register, 0x40d8, 4), (const, 0x10, 4) | inferred |
| 280 | 0x665538 | (register, 0x4040, 8) = (stack, 0xffffffffffffff78, 8) - (const, 0x1, 8) | (register, 0x4040, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1, 8) | exact |
| 281 | 0x665540 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 282 | 0x665540 | if ((unique, 0x31400, 1)) goto (ram, 0x665564, 1) |  | (ram, 0x665564, 1), (unique, 0x31400, 1) | inferred |
| 283 | 0x665540 | (unique, 0x10000ae2, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000ae2, 8) | (unique, 0x23700, 8) | inferred |
| 284 | 0x665548 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 285 | 0x665548 | (unique, 0xc200, 8) = ptrsub((stack, 0xffffffffffffff98, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x28, 8) | inferred |
| 286 | 0x66554c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 287 | 0x66554c | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 288 | 0x665550 | (register, 0x4000, 1) = (register, 0x4040, 8)((stack, 0xffffffffffffff98, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 289 | 0x665550 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x224, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x224, 4) | inferred |
| 290 | 0x665550 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x224, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x224, 4) | inferred |
| 291 | 0x665550 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x224, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x224, 4) | inferred |
| 292 | 0x665558 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 293 | 0x665558 | if ((unique, 0x31500, 1)) goto (ram, 0x665cb0, 1) |  | (ram, 0x665cb0, 1), (unique, 0x31500, 1) | inferred |
| 294 | 0x66555c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100000de, 8) | exact |
| 295 | 0x66555c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100005a8, 8) | exact |
| 296 | 0x66555c | (unique, 0x100005a8, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100005a8, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 297 | 0x66555c | (unique, 0x100000de, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0x100000de, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 298 | 0x665564 | (unique, 0x81900, 4) = int_right((register, 0x40d8, 4), (const, 0x10, 4)) | (unique, 0x81900, 4) | (register, 0x40d8, 4), (const, 0x10, 4) | inferred |
| 299 | 0x665564 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xff, 4) | inferred |
| 300 | 0x665564 | (stack, 0xffffffffffffff70, 8) = phi((unique, 0x10000ae2, 8), (register, 0x5000, 8)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x10000ae2, 8), (register, 0x5000, 8) | inferred |
| 301 | 0x665564 | (stack, 0xffffffffffffff78, 8) = phi((register, 0x4040, 8), (register, 0x5008, 8)) | (stack, 0xffffffffffffff78, 8) | (register, 0x4040, 8), (register, 0x5008, 8) | inferred |
| 302 | 0x665564 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 303 | 0x665564 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 304 | 0x665564 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 305 | 0x665568 | (register, 0x108, 1) = int_equal((unique, 0x81f00, 4), (const, 0xff, 4)) | (register, 0x108, 1) | (unique, 0x81f00, 4), (const, 0xff, 4) | inferred |
| 306 | 0x66556c | if ((register, 0x108, 1)) goto (ram, 0x6655b0, 1) |  | (ram, 0x6655b0, 1), (register, 0x108, 1) | inferred |
| 307 | 0x66556c | (unique, 0x10000ad2, 8) = copy((stack, 0xffffffffffffff70, 8)) | (unique, 0x10000ad2, 8) | (stack, 0xffffffffffffff70, 8) | inferred |
| 308 | 0x665574 | (unique, 0x23700, 8) = ptradd((stack, 0xffffffffffffff70, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 309 | 0x66557c | *((stack, 0xffffffffffffff70, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (stack, 0xffffffffffffff70, 8), (const, 0x0, 1) | exact |
| 310 | 0x665584 | (register, 0x4040, 8) = (stack, 0xffffffffffffff78, 8) - (const, 0x1, 8) | (register, 0x4040, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1, 8) | exact |
| 311 | 0x66558c | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 312 | 0x66558c | if ((unique, 0x31400, 1)) goto (ram, 0x6655b0, 1) |  | (ram, 0x6655b0, 1), (unique, 0x31400, 1) | inferred |
| 313 | 0x66558c | (unique, 0x10000ada, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000ada, 8) | (unique, 0x23700, 8) | inferred |
| 314 | 0x665594 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 315 | 0x665594 | (unique, 0xc200, 8) = ptrsub((stack, 0xffffffffffffff98, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x28, 8) | inferred |
| 316 | 0x665598 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 317 | 0x665598 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 318 | 0x66559c | (register, 0x4000, 1) = (register, 0x4040, 8)((stack, 0xffffffffffffff98, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 319 | 0x66559c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x261, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x261, 4) | inferred |
| 320 | 0x66559c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x261, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x261, 4) | inferred |
| 321 | 0x66559c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x261, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x261, 4) | inferred |
| 322 | 0x6655a4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 323 | 0x6655a4 | if ((unique, 0x31500, 1)) goto (ram, 0x665cb0, 1) |  | (ram, 0x665cb0, 1), (unique, 0x31500, 1) | inferred |
| 324 | 0x6655a8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100000e6, 8) | exact |
| 325 | 0x6655a8 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100005c8, 8) | exact |
| 326 | 0x6655a8 | (unique, 0x100005c8, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100005c8, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 327 | 0x6655a8 | (unique, 0x100000e6, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0x100000e6, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 328 | 0x6655b0 | (unique, 0x78c00, 4) = (register, 0x40a0, 4) + (const, 0xfffffff8, 4) | (unique, 0x78c00, 4) | (register, 0x40a0, 4), (const, 0xfffffff8, 4) | exact |
| 329 | 0x6655b0 | (stack, 0xffffffffffffff70, 8) = phi((unique, 0x10000ad2, 8), (unique, 0x10000ada, 8), (register, 0x5000, 8)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x10000ad2, 8), (unique, 0x10000ada, 8), (register, 0x5000... | inferred |
| 330 | 0x6655b0 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (register, 0x4040, 8), (register, 0x5008, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (register, 0x4040, 8), (register, 0... | inferred |
| 331 | 0x6655b0 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 332 | 0x6655b0 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 333 | 0x6655b0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 334 | 0x6655b8 | (unique, 0x4fd00, 4) = int_left((register, 0x40d8, 4), (const, 0x8, 4)) | (unique, 0x4fd00, 4) | (register, 0x40d8, 4), (const, 0x8, 4) | inferred |
| 335 | 0x6655bc | (unique, 0x2800, 1) = int_sless((const, 0xf, 4), (unique, 0x78c00, 4)) | (unique, 0x2800, 1) | (const, 0xf, 4), (unique, 0x78c00, 4) | inferred |
| 336 | 0x6655bc | if ((unique, 0x2800, 1)) goto (ram, 0x665520, 1) |  | (ram, 0x665520, 1), (unique, 0x2800, 1) | inferred |
| 337 | 0x6655bc | (unique, 0x10000a1e, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x10000a1e, 4) | (unique, 0x78c00, 4) | inferred |
| 338 | 0x6655c0 | (unique, 0x78c00, 4) = (register, 0x40a0, 4) + (const, 0xfffffff0, 4) | (unique, 0x78c00, 4) | (register, 0x40a0, 4), (const, 0xfffffff0, 4) | exact |
| 339 | 0x6655c0 | (unique, 0x10000a12, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x10000a12, 4) | (unique, 0x78c00, 4) | inferred |
| 340 | 0x6655c4 | (unique, 0x10000a16, 4) = phi((unique, 0x10000a0e, 4), (unique, 0x10000a12, 4)) | (unique, 0x10000a16, 4) | (unique, 0x10000a0e, 4), (unique, 0x10000a12, 4) | inferred |
| 341 | 0x6655c4 | (unique, 0x10000272, 4) = phi((unique, 0x5a100, 4), (unique, 0x4fd00, 4)) | (unique, 0x10000272, 4) | (unique, 0x5a100, 4), (unique, 0x4fd00, 4) | inferred |
| 342 | 0x6655c4 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 343 | 0x6655c4 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 344 | 0x6655c4 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 345 | 0x6655c4 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 346 | 0x6655c4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 347 | 0x6655c4 | (register, 0x4040, 4) = copy((unique, 0x10000a16, 4)) | (register, 0x4040, 4) | (unique, 0x10000a16, 4) | inferred |
| 348 | 0x6655cc | (unique, 0x10000b97, 8) = piece((register, 0x4040, 4), (unique, 0x10000272, 4)) | (unique, 0x10000b97, 8) | (register, 0x4040, 4), (unique, 0x10000272, 4) | inferred |
| 349 | 0x6655cc | (stack, 0xffffffffffffff80, 8) = cast((unique, 0x10000b97, 8)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x10000b97, 8) | inferred |
| 350 | 0x6655d0 | branch((ram, 0x6655d8, 1)) |  | (ram, 0x6655d8, 1) | inferred |
| 351 | 0x6655d8 | (register, 0x40e0, 4) = phi((register, 0x4040, 4), (unique, 0x1000023e, 4)) | (register, 0x40e0, 4) | (register, 0x4040, 4), (unique, 0x1000023e, 4) | inferred |
| 352 | 0x6655d8 | (register, 0x40d8, 4) = phi((unique, 0x10000272, 4), (unique, 0x1000023a, 4)) | (register, 0x40d8, 4) | (unique, 0x10000272, 4), (unique, 0x1000023a, 4) | inferred |
| 353 | 0x6655d8 | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 354 | 0x6655d8 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 355 | 0x6655d8 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 356 | 0x6655d8 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 357 | 0x6655d8 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 358 | 0x6655d8 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 359 | 0x6655d8 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 360 | 0x6655dc | (register, 0x40a0, 8) = copy((const, 0x1, 8)) | (register, 0x40a0, 8) | (const, 0x1, 8) | inferred |
| 361 | 0x6655dc | (unique, 0x100009e6, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100009e6, 8) | (register, 0x40a0, 8) | inferred |
| 362 | 0x6655e0 | (register, 0x40a0, 8) = phi((unique, 0x100009e6, 8), (unique, 0x100009ee, 8)) | (register, 0x40a0, 8) | (unique, 0x100009e6, 8), (unique, 0x100009ee, 8) | inferred |
| 363 | 0x6655e0 | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (register, 0x40e0, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (register, 0x40e0, 4) | inferred |
| 364 | 0x6655e0 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (register, 0x40d8, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (register, 0x40d8, 4) | inferred |
| 365 | 0x6655e0 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (register, 0x40c8, 4) | inferred |
| 366 | 0x6655e0 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 367 | 0x6655e0 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 368 | 0x6655e0 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 369 | 0x6655e0 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 370 | 0x6655e0 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 371 | 0x6655e0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 372 | 0x6655ec | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 373 | 0x6655ec | (register, 0x4040, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4040, 8) | (unique, 0x4d100, 4) | inferred |
| 374 | 0x6655ec | (unique, 0x10000418, 8) = ptrsub((const, 0x0, 8), (const, 0x85ad40, 8)) | (unique, 0x10000418, 8) | (const, 0x0, 8), (const, 0x85ad40, 8) | inferred |
| 375 | 0x6655ec | (unique, 0xe300, 8) = ptradd((unique, 0x10000418, 8), (register, 0x40a0, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000418, 8), (register, 0x40a0, 8), (const, 0x4, 8) | inferred |
| 376 | 0x6655f0 | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 377 | 0x6655f0 | (unique, 0x100005e0, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x100005e0, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 378 | 0x6655f0 | (unique, 0xe300, 8) = ptradd((unique, 0x100005e0, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100005e0, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 379 | 0x6655f4 | (unique, 0x31500, 1) = int_equal((unique, 0x4c700, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4c700, 2), (const, 0x0, 2) | inferred |
| 380 | 0x6655f4 | if ((unique, 0x31500, 1)) goto (ram, 0x665964, 1) |  | (ram, 0x665964, 1), (unique, 0x31500, 1) | inferred |
| 381 | 0x6655fc | (unique, 0x2400, 1) = int_sless((const, 0xf, 4), (register, 0x40c8, 4)) | (unique, 0x2400, 1) | (const, 0xf, 4), (register, 0x40c8, 4) | inferred |
| 382 | 0x6655fc | if ((unique, 0x2400, 1)) goto (ram, 0x665714, 1) |  | (ram, 0x665714, 1), (unique, 0x2400, 1) | inferred |
| 383 | 0x6655fc | (unique, 0x10000a26, 4) = copy((register, 0x40c8, 4)) | (unique, 0x10000a26, 4) | (register, 0x40c8, 4) | inferred |
| 384 | 0x665600 | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (unique, 0x100002b6, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (unique, 0x100002b6, 4) | inferred |
| 385 | 0x665600 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (unique, 0x100002b2, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (unique, 0x100002b2, 4) | inferred |
| 386 | 0x665600 | (register, 0x40c8, 4) = phi((unique, 0x10000a26, 4), (unique, 0x10000a2a, 4)) | (register, 0x40c8, 4) | (unique, 0x10000a26, 4), (unique, 0x10000a2a, 4) | inferred |
| 387 | 0x665600 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 388 | 0x665600 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 389 | 0x665600 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 390 | 0x665600 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 391 | 0x665600 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 392 | 0x665604 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 393 | 0x665604 | (unique, 0xbc00, 8) = ptradd((register, 0x4048, 8), (const, 0x4f0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x4f0, 8), (const, 0x1, 8) | inferred |
| 394 | 0x665608 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000b9f, 8) | exact |
| 395 | 0x665608 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x3c0, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x3c0, 8), (const, 0x1, 8) | inferred |
| 396 | 0x665608 | (unique, 0x10000b9f, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000b9f, 8) | (unique, 0xc000, 8) | inferred |
| 397 | 0x66560c | (unique, 0x31300, 1) = int_equal((register, 0x40b0, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x40b0, 4), (const, 0x0, 4) | inferred |
| 398 | 0x66560c | if ((unique, 0x31300, 1)) goto (ram, 0x665630, 1) |  | (ram, 0x665630, 1), (unique, 0x31300, 1) | inferred |
| 399 | 0x66560c | (register, 0x40b0, 4) = int_zext((unique, 0x10000ba7, 1)) | (register, 0x40b0, 4) | (unique, 0x10000ba7, 1) | inferred |
| 400 | 0x66560c | (unique, 0x10000ba7, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000ba7, 1) | (unique, 0x4a100, 1) | inferred |
| 401 | 0x665618 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000600, 8) | exact |
| 402 | 0x665618 | (unique, 0x10000600, 8) = ptrsub((stack, 0xffffffffffffff98, 8), (const, 0x0, 8)) | (unique, 0x10000600, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | inferred |
| 403 | 0x66561c | *((unique, 0xc000, 8)) = (const, 0x28, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x28, 4) | exact |
| 404 | 0x66561c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 405 | 0x665624 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000608, 8) | exact |
| 406 | 0x665624 | (unique, 0x10000608, 8) = ptrsub((stack, 0xffffffffffffff98, 8), (const, 0x0, 8)) | (unique, 0x10000608, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | inferred |
| 407 | 0x665628 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000959, 8) | exact |
| 408 | 0x665628 | (unique, 0x10000959, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000959, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 409 | 0x66562c | (register, 0x4040, 8)((unique, 0x10000ba8, 8)) |  | (register, 0x4040, 8), (unique, 0x10000ba8, 8) | inferred |
| 410 | 0x66562c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x2c9, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x2c9, 4) | inferred |
| 411 | 0x66562c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x2c9, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x2c9, 4) | inferred |
| 412 | 0x66562c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2c9, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2c9, 4) | inferred |
| 413 | 0x66562c | (unique, 0x10000ba8, 8) = cast((stack, 0xffffffffffffff98, 8)) | (unique, 0x10000ba8, 8) | (stack, 0xffffffffffffff98, 8) | inferred |
| 414 | 0x665630 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 415 | 0x665630 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 416 | 0x665630 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 417 | 0x665634 | (unique, 0x4ee00, 4) = int_and((register, 0x40b0, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x40b0, 4), (const, 0x1f, 4) | inferred |
| 418 | 0x665634 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 419 | 0x665634 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 420 | 0x665638 | (unique, 0x23d00, 4) = (register, 0x40e0, 4) + (register, 0x40b0, 4) | (unique, 0x23d00, 4) | (register, 0x40e0, 4), (register, 0x40b0, 4) | exact |
| 421 | 0x665638 | (register, 0x40b0, 4) = int_zext((unique, 0x10000bb0, 1)) | (register, 0x40b0, 4) | (unique, 0x10000bb0, 1) | inferred |
| 422 | 0x665638 | (unique, 0x10000bb0, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000bb0, 1) | (unique, 0x4a100, 1) | inferred |
| 423 | 0x66563c | (unique, 0x78c00, 4) = (unique, 0x4f200, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x4f200, 4), (const, 0x1, 4) | exact |
| 424 | 0x665644 | (unique, 0x79a00, 4) = (const, 0x18, 4) - (unique, 0x23d00, 4) | (unique, 0x79a00, 4) | (const, 0x18, 4), (unique, 0x23d00, 4) | exact |
| 425 | 0x665648 | (unique, 0x24900, 4) = int_and((unique, 0x78c00, 4), (unique, 0x48f00, 4)) | (unique, 0x24900, 4) | (unique, 0x78c00, 4), (unique, 0x48f00, 4) | inferred |
| 426 | 0x66564c | (unique, 0x4ee00, 4) = int_and((unique, 0x79a00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x79a00, 4), (const, 0x1f, 4) | inferred |
| 427 | 0x66564c | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 428 | 0x66564c | (unique, 0x4f200, 4) = int_left((unique, 0x24900, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (unique, 0x24900, 4), (unique, 0x4f000, 8) | inferred |
| 429 | 0x665654 | (unique, 0x5a100, 4) = int_or((register, 0x40d8, 4), (unique, 0x4f200, 4)) | (unique, 0x5a100, 4) | (register, 0x40d8, 4), (unique, 0x4f200, 4) | inferred |
| 430 | 0x665658 | (unique, 0x2400, 1) = int_sless((const, 0x7, 4), (unique, 0x23d00, 4)) | (unique, 0x2400, 1) | (const, 0x7, 4), (unique, 0x23d00, 4) | inferred |
| 431 | 0x665658 | if ((unique, 0x2400, 1)) goto (ram, 0x665704, 1) |  | (ram, 0x665704, 1), (unique, 0x2400, 1) | inferred |
| 432 | 0x66565c | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x8, 4) | exact |
| 433 | 0x66565c | (unique, 0x10000a2e, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000a2e, 4) | (unique, 0x22f00, 4) | inferred |
| 434 | 0x665660 | (register, 0x40d8, 4) = phi((unique, 0x5a100, 4), (unique, 0x4fd00, 4)) | (register, 0x40d8, 4) | (unique, 0x5a100, 4), (unique, 0x4fd00, 4) | inferred |
| 435 | 0x665660 | (unique, 0x10000a36, 4) = phi((unique, 0x10000a2e, 4), (unique, 0x10000a32, 4)) | (unique, 0x10000a36, 4) | (unique, 0x10000a2e, 4), (unique, 0x10000a32, 4) | inferred |
| 436 | 0x665660 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 437 | 0x665660 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 438 | 0x665660 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 439 | 0x665660 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 440 | 0x665660 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 441 | 0x665660 | (register, 0x40a8, 4) = copy((unique, 0x10000a36, 4)) | (register, 0x40a8, 4) | (unique, 0x10000a36, 4) | inferred |
| 442 | 0x665668 | (unique, 0x23700, 8) = ptradd((stack, 0xffffffffffffff70, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 443 | 0x665670 | *((stack, 0xffffffffffffff70, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (stack, 0xffffffffffffff70, 8), (unique, 0x74700... | exact |
| 444 | 0x665670 | (unique, 0x74700, 1) = subpiece((unique, 0x100009ba, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x100009ba, 4), (const, 0x0, 4) | inferred |
| 445 | 0x665670 | (unique, 0x100009ba, 4) = int_right((register, 0x40d8, 4), (const, 0x10, 4)) | (unique, 0x100009ba, 4) | (register, 0x40d8, 4), (const, 0x10, 4) | inferred |
| 446 | 0x665678 | (register, 0x4040, 8) = (stack, 0xffffffffffffff78, 8) - (const, 0x1, 8) | (register, 0x4040, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1, 8) | exact |
| 447 | 0x665680 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 448 | 0x665680 | if ((unique, 0x31400, 1)) goto (ram, 0x6656a4, 1) |  | (ram, 0x6656a4, 1), (unique, 0x31400, 1) | inferred |
| 449 | 0x665680 | (unique, 0x10000aca, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000aca, 8) | (unique, 0x23700, 8) | inferred |
| 450 | 0x665688 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 451 | 0x665688 | (unique, 0xc200, 8) = ptrsub((stack, 0xffffffffffffff98, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x28, 8) | inferred |
| 452 | 0x66568c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 453 | 0x66568c | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x18, 8) | inferred |
| 454 | 0x665690 | (register, 0x4000, 1) = (register, 0x4040, 8)((stack, 0xffffffffffffff98, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 455 | 0x665690 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x317, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x317, 4) | inferred |
| 456 | 0x665690 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x317, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x317, 4) | inferred |
| 457 | 0x665690 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x317, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x317, 4) | inferred |
| 458 | 0x665698 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 459 | 0x665698 | if ((unique, 0x31500, 1)) goto (ram, 0x665cb0, 1) |  | (ram, 0x665cb0, 1), (unique, 0x31500, 1) | inferred |
| 460 | 0x66569c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100000ee, 8) | exact |
| 461 | 0x66569c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000620, 8) | exact |
| 462 | 0x66569c | (unique, 0x10000620, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000620, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 463 | 0x66569c | (unique, 0x100000ee, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0x100000ee, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 464 | 0x6656a4 | (unique, 0x81900, 4) = int_right((register, 0x40d8, 4), (const, 0x10, 4)) | (unique, 0x81900, 4) | (register, 0x40d8, 4), (const, 0x10, 4) | inferred |
| 465 | 0x6656a4 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xff, 4) | inferred |
| 466 | 0x6656a4 | (stack, 0xffffffffffffff70, 8) = phi((unique, 0x10000aca, 8), (register, 0x5000, 8)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x10000aca, 8), (register, 0x5000, 8) | inferred |
| 467 | 0x6656a4 | (stack, 0xffffffffffffff78, 8) = phi((register, 0x4040, 8), (register, 0x5008, 8)) | (stack, 0xffffffffffffff78, 8) | (register, 0x4040, 8), (register, 0x5008, 8) | inferred |
| 468 | 0x6656a4 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 469 | 0x6656a4 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 470 | 0x6656a4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 471 | 0x6656a8 | (register, 0x108, 1) = int_equal((unique, 0x81f00, 4), (const, 0xff, 4)) | (register, 0x108, 1) | (unique, 0x81f00, 4), (const, 0xff, 4) | inferred |
| 472 | 0x6656ac | if ((register, 0x108, 1)) goto (ram, 0x6656f0, 1) |  | (ram, 0x6656f0, 1), (register, 0x108, 1) | inferred |
| 473 | 0x6656ac | (unique, 0x10000ab2, 8) = copy((stack, 0xffffffffffffff70, 8)) | (unique, 0x10000ab2, 8) | (stack, 0xffffffffffffff70, 8) | inferred |
| 474 | 0x6656b4 | (unique, 0x23700, 8) = ptradd((stack, 0xffffffffffffff70, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 475 | 0x6656bc | *((stack, 0xffffffffffffff70, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (stack, 0xffffffffffffff70, 8), (const, 0x0, 1) | exact |
| 476 | 0x6656c4 | (register, 0x4040, 8) = (stack, 0xffffffffffffff78, 8) - (const, 0x1, 8) | (register, 0x4040, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1, 8) | exact |
| 477 | 0x6656cc | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 478 | 0x6656cc | if ((unique, 0x31400, 1)) goto (ram, 0x6656f0, 1) |  | (ram, 0x6656f0, 1), (unique, 0x31400, 1) | inferred |
| 479 | 0x6656cc | (unique, 0x10000aba, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000aba, 8) | (unique, 0x23700, 8) | inferred |
| 480 | 0x6656d4 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 481 | 0x6656d4 | (unique, 0xc200, 8) = ptrsub((stack, 0xffffffffffffff98, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x28, 8) | inferred |
| 482 | 0x6656d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 483 | 0x6656d8 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x18, 8) | inferred |
| 484 | 0x6656dc | (register, 0x4000, 1) = (register, 0x4040, 8)((stack, 0xffffffffffffff98, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 485 | 0x6656dc | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x354, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x354, 4) | inferred |
| 486 | 0x6656dc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x354, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x354, 4) | inferred |
| 487 | 0x6656dc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x354, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x354, 4) | inferred |
| 488 | 0x6656e4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 489 | 0x6656e4 | if ((unique, 0x31500, 1)) goto (ram, 0x665cb0, 1) |  | (ram, 0x665cb0, 1), (unique, 0x31500, 1) | inferred |
| 490 | 0x6656e8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100000f6, 8) | exact |
| 491 | 0x6656e8 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000640, 8) | exact |
| 492 | 0x6656e8 | (unique, 0x10000640, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000640, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 493 | 0x6656e8 | (unique, 0x100000f6, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0x100000f6, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 494 | 0x6656f0 | (unique, 0x78c00, 4) = (register, 0x40a8, 4) + (const, 0xfffffff8, 4) | (unique, 0x78c00, 4) | (register, 0x40a8, 4), (const, 0xfffffff8, 4) | exact |
| 495 | 0x6656f0 | (stack, 0xffffffffffffff70, 8) = phi((unique, 0x10000ab2, 8), (unique, 0x10000aba, 8), (register, 0x5000, 8)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x10000ab2, 8), (unique, 0x10000aba, 8), (register, 0x5000... | inferred |
| 496 | 0x6656f0 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (register, 0x4040, 8), (register, 0x5008, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (register, 0x4040, 8), (register, 0... | inferred |
| 497 | 0x6656f0 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 498 | 0x6656f0 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 499 | 0x6656f0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -200 | local_c8 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined1[16] | local | 0 | 0 | 0 |
| -128 | local_80 | undefined1[16] | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 142 | **Edges:** 202

```mermaid
flowchart TD
    BB0["Block 0\n0x6652d4\n0x66531c"]
    BB1["Block 1\n0x665320\n0x665324"]
    BB2["Block 2\n0x665b18\n0x665b28"]
    BB3["Block 3\n0x665b2c\n0x665b44"]
    BB4["Block 4\n0x665b48\n0x665b64"]
    BB5["Block 5\n0x665b68\n0x665b7c"]
    BB6["Block 6\n0x665cb0\n0x665cd0"]
    BB7["Block 7\n0x665b80\n0x665b84"]
    BB8["Block 8\n0x665b88\n0x665b90"]
    BB9["Block 9\n0x665b94\n0x665bb0"]
    BB10["Block 10\n0x665bb4\n0x665bc8"]
    BB11["Block 11\n0x665cb0\n0x665cd0"]
    BB12["Block 12\n0x665bcc\n0x665bd0"]
    BB13["Block 13\n0x665bd4\n0x665be4"]
    BB14["Block 14\n0x665be8\n0x665c08"]
    BB15["Block 15\n0x665c14\n0x665c28"]
    BB16["Block 16\n0x665cb0\n0x665cd0"]
    BB17["Block 17\n0x665c2c\n0x665c34"]
    BB18["Block 18\n0x665c38\n0x665c58"]
    BB19["Block 19\n0x665c5c\n0x665c70"]
    BB20["Block 20\n0x665cb0\n0x665cd0"]
    BB21["Block 21\n0x665c74\n0x665c78"]
    BB22["Block 22\n0x665c7c\n0x665c84"]
    BB23["Block 23\n0x665c88\n0x665c90"]
    BB24["Block 24\n0x665c94\n0x665ca8"]
    BB25["Block 25\n0x665328\n0x665330"]
    BB26["Block 26\n0x665334\n0x665338"]
    BB27["Block 27\n0x66533c\n0x665390"]
    BB28["Block 28\n0x6653d4\n0x6653d4"]
    BB29["Block 29\n0x665394\n0x665394"]
    BB30["Block 30\n0x665398\n0x6653a0"]
    BB31["Block 31\n0x6653a4\n0x6653ac"]
    BB32["Block 32\n0x6653b0\n0x6653d0"]
    BB33["Block 33\n0x6653d8\n0x6653e8"]
    BB34["Block 34\n0x6653ec\n0x665408"]
    BB35["Block 35\n0x66540c\n0x665438"]
    BB36["Block 36\n0x66543c\n0x66543c"]
    BB37["Block 37\n0x665440\n0x665460"]
    BB38["Block 38\n0x665464\n0x665478"]
    BB39["Block 39\n0x665cb0\n0x665cd0"]
    BB40["Block 40\n0x66547c\n0x665480"]
    BB41["Block 41\n0x665484\n0x66548c"]
    BB42["Block 42\n0x665490\n0x6654ac"]
    BB43["Block 43\n0x6654b0\n0x6654c4"]
    BB44["Block 44\n0x665cb0\n0x665cd0"]
    BB45["Block 45\n0x6654c8\n0x6654cc"]
    BB46["Block 46\n0x6654d0\n0x6654dc"]
    BB47["Block 47\n0x6654e0\n0x6654e0"]
    BB48["Block 48\n0x6654e4\n0x6654e8"]
    BB49["Block 49\n0x6654ec\n0x665514"]
    BB50["Block 50\n0x665518\n0x66551c"]
    BB51["Block 51\n0x665520\n0x665540"]
    BB52["Block 52\n0x665544\n0x665558"]
    BB53["Block 53\n0x665cb0\n0x665cd0"]
    BB54["Block 54\n0x66555c\n0x665560"]
    BB55["Block 55\n0x665564\n0x66556c"]
    BB56["Block 56\n0x665570\n0x66558c"]
    BB57["Block 57\n0x665590\n0x6655a4"]
    BB58["Block 58\n0x665cb0\n0x665cd0"]
    BB59["Block 59\n0x6655a8\n0x6655ac"]
    BB60["Block 60\n0x6655b0\n0x6655bc"]
    BB61["Block 61\n0x6655c0\n0x6655c0"]
    BB62["Block 62\n0x6655c4\n0x6655d0"]
    BB63["Block 63\n0x6655d8\n0x6655dc"]
    BB64["Block 64\n0x6655e0\n0x6655f4"]
    BB65["Block 65\n0x665964\n0x665964"]
    BB66["Block 66\n0x6655f8\n0x6655fc"]
    BB67["Block 67\n0x665600\n0x66560c"]
    BB68["Block 68\n0x665610\n0x66562c"]
    BB69["Block 69\n0x665630\n0x665658"]
    BB70["Block 70\n0x66565c\n0x66565c"]
    BB71["Block 71\n0x665660\n0x665680"]
    BB72["Block 72\n0x665684\n0x665698"]
    BB73["Block 73\n0x665cb0\n0x665cd0"]
    BB74["Block 74\n0x66569c\n0x6656a0"]
    BB75["Block 75\n0x6656a4\n0x6656ac"]
    BB76["Block 76\n0x6656b0\n0x6656cc"]
    BB77["Block 77\n0x6656d0\n0x6656e4"]
    BB78["Block 78\n0x665cb0\n0x665cd0"]
    BB79["Block 79\n0x6656e8\n0x6656ec"]
    BB80["Block 80\n0x6656f0\n0x6656fc"]
    BB81["Block 81\n0x665700\n0x665700"]
    BB82["Block 82\n0x665704\n0x665710"]
    BB83["Block 83\n0x665714\n0x66571c"]
    BB84["Block 84\n0x66571c\n0x66571c"]
    BB85["Block 85\n0x66571c\n0x665724"]
    BB86["Block 86\n0x665728\n0x665734"]
    BB87["Block 87\n0x665738\n0x665740"]
    BB88["Block 88\n0x665744\n0x665760"]
    BB89["Block 89\n0x665764\n0x66577c"]
    BB90["Block 90\n0x665780\n0x66579c"]
    BB91["Block 91\n0x6657a0\n0x6657c8"]
    BB92["Block 92\n0x6657cc\n0x6657cc"]
    BB93["Block 93\n0x6657d0\n0x6657f0"]
    BB94["Block 94\n0x6657f4\n0x665808"]
    BB95["Block 95\n0x665cb0\n0x665cd0"]
    BB96["Block 96\n0x66580c\n0x665810"]
    BB97["Block 97\n0x665814\n0x66581c"]
    BB98["Block 98\n0x665820\n0x66583c"]
    BB99["Block 99\n0x665840\n0x665854"]
    BB100["Block 100\n0x665cb0\n0x665cd0"]
    BB101["Block 101\n0x665858\n0x66585c"]
    BB102["Block 102\n0x665860\n0x66586c"]
    BB103["Block 103\n0x665870\n0x665870"]
    BB104["Block 104\n0x665874\n0x6658a8"]
    BB105["Block 105\n0x6658ac\n0x6658b0"]
    BB106["Block 106\n0x6658b4\n0x6658d4"]
    BB107["Block 107\n0x6658d8\n0x6658ec"]
    BB108["Block 108\n0x665cb0\n0x665cd0"]
    BB109["Block 109\n0x6658f0\n0x6658f4"]
    BB110["Block 110\n0x6658f8\n0x665900"]
    BB111["Block 111\n0x665904\n0x665920"]
    BB112["Block 112\n0x665924\n0x665938"]
    BB113["Block 113\n0x665cb0\n0x665cd0"]
    BB114["Block 114\n0x66593c\n0x665940"]
    BB115["Block 115\n0x665944\n0x665950"]
    BB116["Block 116\n0x665954\n0x665954"]
    BB117["Block 117\n0x665958\n0x665960"]
    BB118["Block 118\n0x665968\n0x665970"]
    BB119["Block 119\n0x665974\n0x66597c"]
    BB120["Block 120\n0x665980\n0x66598c"]
    BB121["Block 121\n0x665990\n0x6659ac"]
    BB122["Block 122\n0x6659b0\n0x6659d8"]
    BB123["Block 123\n0x6659dc\n0x6659e0"]
    BB124["Block 124\n0x6659e4\n0x665a04"]
    BB125["Block 125\n0x665a08\n0x665a1c"]
    BB126["Block 126\n0x665cb0\n0x665cd0"]
    BB127["Block 127\n0x665a20\n0x665a24"]
    BB128["Block 128\n0x665a28\n0x665a30"]
    BB129["Block 129\n0x665a34\n0x665a50"]
    BB130["Block 130\n0x665a54\n0x665a68"]
    BB131["Block 131\n0x665cb0\n0x665cd0"]
    BB132["Block 132\n0x665a6c\n0x665a70"]
    BB133["Block 133\n0x665a74\n0x665a80"]
    BB134["Block 134\n0x665a84\n0x665a84"]
    BB135["Block 135\n0x665a88\n0x665a88"]
    BB136["Block 136\n0x665a8c\n0x665aac"]
    BB137["Block 137\n0x665ab0\n0x665ae8"]
    BB138["Block 138\n0x665aec\n0x665af0"]
    BB139["Block 139\n0x665af4\n0x665b04"]
    BB140["Block 140\n0x665b08\n0x665b0c"]
    BB141["Block 141\n0x665b10\n0x665cd0"]
    BB0 -->|"branch false"| BB25
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB25
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB131
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB131
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB4
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB131
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB131
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB137
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB33
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB30
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB48
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB41
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB131
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB46
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB46
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB131
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB37
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB63
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB62
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB55
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB131
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB60
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB60
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB131
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB51
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB118
    BB66 -->|"branch false"| BB83
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB82
    BB69 -->|"branch true"| BB70
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB75
    BB71 -->|"branch true"| BB72
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB131
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch false"| BB80
    BB75 -->|"branch true"| BB76
    BB76 -->|"branch false"| BB80
    BB76 -->|"branch true"| BB77
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB131
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB81
    BB80 -->|"branch true"| BB71
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB83
    BB82 -->|"branch true"| BB67
    BB83 -->|"branch false"| BB85
    BB83 -->|"branch true"| BB85
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"branch false"| BB87
    BB86 -->|"branch true"| BB86
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB88
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"branch false"| BB91
    BB89 -->|"branch true"| BB90
    BB90 -->|"fallthrough"| BB91
    BB91 -->|"branch false"| BB104
    BB91 -->|"branch true"| BB92
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"branch false"| BB97
    BB93 -->|"branch true"| BB94
    BB94 -->|"branch false"| BB96
    BB94 -->|"branch true"| BB131
    BB96 -->|"fallthrough"| BB97
    BB97 -->|"branch false"| BB102
    BB97 -->|"branch true"| BB98
    BB98 -->|"branch false"| BB102
    BB98 -->|"branch true"| BB99
    BB99 -->|"branch false"| BB101
    BB99 -->|"branch true"| BB131
    BB101 -->|"fallthrough"| BB102
    BB102 -->|"branch false"| BB103
    BB102 -->|"branch true"| BB93
    BB103 -->|"fallthrough"| BB104
    BB104 -->|"branch false"| BB117
    BB104 -->|"branch true"| BB105
    BB105 -->|"fallthrough"| BB106
    BB106 -->|"branch false"| BB110
    BB106 -->|"branch true"| BB107
    BB107 -->|"branch false"| BB109
    BB107 -->|"branch true"| BB131
    BB109 -->|"fallthrough"| BB110
    BB110 -->|"branch false"| BB115
    BB110 -->|"branch true"| BB111
    BB111 -->|"branch false"| BB115
    BB111 -->|"branch true"| BB112
    BB112 -->|"branch false"| BB114
    BB112 -->|"branch true"| BB131
    BB114 -->|"fallthrough"| BB115
    BB115 -->|"branch false"| BB116
    BB115 -->|"branch true"| BB106
    BB116 -->|"fallthrough"| BB117
    BB117 -->|"fallthrough"| BB118
    BB118 -->|"branch false"| BB119
    BB118 -->|"branch true"| BB64
    BB119 -->|"branch false"| BB136
    BB119 -->|"branch true"| BB120
    BB120 -->|"branch false"| BB122
    BB120 -->|"branch true"| BB121
    BB121 -->|"fallthrough"| BB122
    BB122 -->|"branch false"| BB135
    BB122 -->|"branch true"| BB123
    BB123 -->|"fallthrough"| BB124
    BB124 -->|"branch false"| BB128
    BB124 -->|"branch true"| BB125
    BB125 -->|"branch false"| BB127
    BB125 -->|"branch true"| BB131
    BB127 -->|"fallthrough"| BB128
    BB128 -->|"branch false"| BB133
    BB128 -->|"branch true"| BB129
    BB129 -->|"branch false"| BB133
    BB129 -->|"branch true"| BB130
    BB130 -->|"branch false"| BB132
    BB130 -->|"branch true"| BB131
    BB132 -->|"fallthrough"| BB133
    BB133 -->|"branch false"| BB134
    BB133 -->|"branch true"| BB124
    BB134 -->|"fallthrough"| BB135
    BB135 -->|"fallthrough"| BB136
    BB136 -->|"branch false"| BB137
    BB136 -->|"branch true"| BB27
    BB137 -->|"branch false"| BB141
    BB137 -->|"branch true"| BB138
    BB138 -->|"branch false"| BB140
    BB138 -->|"branch true"| BB139
    BB139 -->|"fallthrough"| BB140
    BB140 -->|"fallthrough"| BB141
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6652d4 | 0x66531c | 0 | 2 |
| 1 | 0x665320 | 0x665324 | 1 | 2 |
| 2 | 0x665b18 | 0x665b28 | 1 | 2 |
| 3 | 0x665b2c | 0x665b44 | 1 | 1 |
| 4 | 0x665b48 | 0x665b64 | 2 | 2 |
| 5 | 0x665b68 | 0x665b7c | 1 | 2 |
| 6 | 0x665cb0 | 0x665cd0 | 1 | 0 |
| 7 | 0x665b80 | 0x665b84 | 1 | 1 |
| 8 | 0x665b88 | 0x665b90 | 2 | 2 |
| 9 | 0x665b94 | 0x665bb0 | 1 | 2 |
| 10 | 0x665bb4 | 0x665bc8 | 1 | 2 |
| 11 | 0x665cb0 | 0x665cd0 | 1 | 0 |
| 12 | 0x665bcc | 0x665bd0 | 1 | 1 |
| 13 | 0x665bd4 | 0x665be4 | 3 | 2 |
| 14 | 0x665be8 | 0x665c08 | 2 | 2 |
| 15 | 0x665c14 | 0x665c28 | 1 | 2 |
| 16 | 0x665cb0 | 0x665cd0 | 1 | 0 |
| 17 | 0x665c2c | 0x665c34 | 1 | 1 |
| 18 | 0x665c38 | 0x665c58 | 2 | 2 |
| 19 | 0x665c5c | 0x665c70 | 1 | 2 |
| 20 | 0x665cb0 | 0x665cd0 | 1 | 0 |
| 21 | 0x665c74 | 0x665c78 | 1 | 1 |
| 22 | 0x665c7c | 0x665c84 | 2 | 2 |
| 23 | 0x665c88 | 0x665c90 | 1 | 1 |
| 24 | 0x665c94 | 0x665ca8 | 2 | 2 |
| 25 | 0x665328 | 0x665330 | 4 | 2 |
| 26 | 0x665334 | 0x665338 | 1 | 1 |
| 27 | 0x66533c | 0x665390 | 2 | 2 |
| 28 | 0x6653d4 | 0x6653d4 | 1 | 1 |
| 29 | 0x665394 | 0x665394 | 1 | 1 |
| 30 | 0x665398 | 0x6653a0 | 2 | 2 |
| 31 | 0x6653a4 | 0x6653ac | 1 | 2 |
| 32 | 0x6653b0 | 0x6653d0 | 1 | 1 |
| 33 | 0x6653d8 | 0x6653e8 | 3 | 2 |
| 34 | 0x6653ec | 0x665408 | 1 | 1 |
| 35 | 0x66540c | 0x665438 | 2 | 2 |
| 36 | 0x66543c | 0x66543c | 1 | 1 |
| 37 | 0x665440 | 0x665460 | 2 | 2 |
| 38 | 0x665464 | 0x665478 | 1 | 2 |
| 39 | 0x665cb0 | 0x665cd0 | 1 | 0 |
| 40 | 0x66547c | 0x665480 | 1 | 1 |
| 41 | 0x665484 | 0x66548c | 2 | 2 |
| 42 | 0x665490 | 0x6654ac | 1 | 2 |
| 43 | 0x6654b0 | 0x6654c4 | 1 | 2 |
| 44 | 0x665cb0 | 0x665cd0 | 1 | 0 |
| 45 | 0x6654c8 | 0x6654cc | 1 | 1 |
| 46 | 0x6654d0 | 0x6654dc | 3 | 2 |
| 47 | 0x6654e0 | 0x6654e0 | 1 | 1 |
| 48 | 0x6654e4 | 0x6654e8 | 2 | 2 |
| 49 | 0x6654ec | 0x665514 | 1 | 2 |
| 50 | 0x665518 | 0x66551c | 1 | 1 |
| 51 | 0x665520 | 0x665540 | 2 | 2 |
| 52 | 0x665544 | 0x665558 | 1 | 2 |
| 53 | 0x665cb0 | 0x665cd0 | 1 | 0 |
| 54 | 0x66555c | 0x665560 | 1 | 1 |
| 55 | 0x665564 | 0x66556c | 2 | 2 |
| 56 | 0x665570 | 0x66558c | 1 | 2 |
| 57 | 0x665590 | 0x6655a4 | 1 | 2 |
| 58 | 0x665cb0 | 0x665cd0 | 1 | 0 |
| 59 | 0x6655a8 | 0x6655ac | 1 | 1 |
| 60 | 0x6655b0 | 0x6655bc | 3 | 2 |
| 61 | 0x6655c0 | 0x6655c0 | 1 | 1 |
| 62 | 0x6655c4 | 0x6655d0 | 2 | 1 |
| 63 | 0x6655d8 | 0x6655dc | 2 | 1 |
| 64 | 0x6655e0 | 0x6655f4 | 2 | 2 |
| 65 | 0x665964 | 0x665964 | 1 | 1 |
| 66 | 0x6655f8 | 0x6655fc | 1 | 2 |
| 67 | 0x665600 | 0x66560c | 2 | 2 |
| 68 | 0x665610 | 0x66562c | 1 | 1 |
| 69 | 0x665630 | 0x665658 | 2 | 2 |
| 70 | 0x66565c | 0x66565c | 1 | 1 |
| 71 | 0x665660 | 0x665680 | 2 | 2 |
| 72 | 0x665684 | 0x665698 | 1 | 2 |
| 73 | 0x665cb0 | 0x665cd0 | 1 | 0 |
| 74 | 0x66569c | 0x6656a0 | 1 | 1 |
| 75 | 0x6656a4 | 0x6656ac | 2 | 2 |
| 76 | 0x6656b0 | 0x6656cc | 1 | 2 |
| 77 | 0x6656d0 | 0x6656e4 | 1 | 2 |
| 78 | 0x665cb0 | 0x665cd0 | 1 | 0 |
| 79 | 0x6656e8 | 0x6656ec | 1 | 1 |
| 80 | 0x6656f0 | 0x6656fc | 3 | 2 |
| 81 | 0x665700 | 0x665700 | 1 | 1 |
| 82 | 0x665704 | 0x665710 | 2 | 2 |
| 83 | 0x665714 | 0x66571c | 2 | 2 |
| 84 | 0x66571c | 0x66571c | 1 | 1 |
| 85 | 0x66571c | 0x665724 | 2 | 1 |
| 86 | 0x665728 | 0x665734 | 2 | 2 |
| 87 | 0x665738 | 0x665740 | 1 | 2 |
| 88 | 0x665744 | 0x665760 | 1 | 1 |
| 89 | 0x665764 | 0x66577c | 2 | 2 |
| 90 | 0x665780 | 0x66579c | 1 | 1 |
| 91 | 0x6657a0 | 0x6657c8 | 2 | 2 |
| 92 | 0x6657cc | 0x6657cc | 1 | 1 |
| 93 | 0x6657d0 | 0x6657f0 | 2 | 2 |
| 94 | 0x6657f4 | 0x665808 | 1 | 2 |
| 95 | 0x665cb0 | 0x665cd0 | 1 | 0 |
| 96 | 0x66580c | 0x665810 | 1 | 1 |
| 97 | 0x665814 | 0x66581c | 2 | 2 |
| 98 | 0x665820 | 0x66583c | 1 | 2 |
| 99 | 0x665840 | 0x665854 | 1 | 2 |
| 100 | 0x665cb0 | 0x665cd0 | 1 | 0 |
| 101 | 0x665858 | 0x66585c | 1 | 1 |
| 102 | 0x665860 | 0x66586c | 3 | 2 |
| 103 | 0x665870 | 0x665870 | 1 | 1 |
| 104 | 0x665874 | 0x6658a8 | 2 | 2 |
| 105 | 0x6658ac | 0x6658b0 | 1 | 1 |
| 106 | 0x6658b4 | 0x6658d4 | 2 | 2 |
| 107 | 0x6658d8 | 0x6658ec | 1 | 2 |
| 108 | 0x665cb0 | 0x665cd0 | 1 | 0 |
| 109 | 0x6658f0 | 0x6658f4 | 1 | 1 |
| 110 | 0x6658f8 | 0x665900 | 2 | 2 |
| 111 | 0x665904 | 0x665920 | 1 | 2 |
| 112 | 0x665924 | 0x665938 | 1 | 2 |
| 113 | 0x665cb0 | 0x665cd0 | 1 | 0 |
| 114 | 0x66593c | 0x665940 | 1 | 1 |
| 115 | 0x665944 | 0x665950 | 3 | 2 |
| 116 | 0x665954 | 0x665954 | 1 | 1 |
| 117 | 0x665958 | 0x665960 | 2 | 1 |
| 118 | 0x665968 | 0x665970 | 2 | 2 |
| 119 | 0x665974 | 0x66597c | 1 | 2 |
| 120 | 0x665980 | 0x66598c | 1 | 2 |
| 121 | 0x665990 | 0x6659ac | 1 | 1 |
| 122 | 0x6659b0 | 0x6659d8 | 2 | 2 |
| 123 | 0x6659dc | 0x6659e0 | 1 | 1 |
| 124 | 0x6659e4 | 0x665a04 | 2 | 2 |
| 125 | 0x665a08 | 0x665a1c | 1 | 2 |
| 126 | 0x665cb0 | 0x665cd0 | 1 | 0 |
| 127 | 0x665a20 | 0x665a24 | 1 | 1 |
| 128 | 0x665a28 | 0x665a30 | 2 | 2 |
| 129 | 0x665a34 | 0x665a50 | 1 | 2 |
| 130 | 0x665a54 | 0x665a68 | 1 | 2 |
| 131 | 0x665cb0 | 0x665cd0 | 1 | 0 |
| 132 | 0x665a6c | 0x665a70 | 1 | 1 |
| 133 | 0x665a74 | 0x665a80 | 3 | 2 |
| 134 | 0x665a84 | 0x665a84 | 1 | 1 |
| 135 | 0x665a88 | 0x665a88 | 2 | 1 |
| 136 | 0x665a8c | 0x665aac | 2 | 2 |
| 137 | 0x665ab0 | 0x665ae8 | 2 | 2 |
| 138 | 0x665aec | 0x665af0 | 1 | 2 |
| 139 | 0x665af4 | 0x665b04 | 1 | 1 |
| 140 | 0x665b08 | 0x665b0c | 2 | 1 |
| 141 | 0x665b10 | 0x665cd0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 129 | **Edges:** 204

```mermaid
flowchart TD
    BB0["Block 0\n0x6652d4\n0x66531f"]
    BB1["Block 1\n0x665320\n0x665327"]
    BB2["Block 2\n0x665328\n0x665333"]
    BB3["Block 3\n0x665334\n0x66533b"]
    BB4["Block 4\n0x66533c\n0x665393"]
    BB5["Block 5\n0x665394\n0x665397"]
    BB6["Block 6\n0x665398\n0x6653a3"]
    BB7["Block 7\n0x6653a4\n0x6653af"]
    BB8["Block 8\n0x6653b0\n0x6653d3"]
    BB9["Block 9\n0x6653d4\n0x6653d7"]
    BB10["Block 10\n0x6653d8\n0x6653eb"]
    BB11["Block 11\n0x6653ec\n0x66540b"]
    BB12["Block 12\n0x66540c\n0x66543b"]
    BB13["Block 13\n0x66543c\n0x66543f"]
    BB14["Block 14\n0x665440\n0x665463"]
    BB15["Block 15\n0x665464\n0x66547b"]
    BB16["Block 16\n0x66547c\n0x665483"]
    BB17["Block 17\n0x665484\n0x66548f"]
    BB18["Block 18\n0x665490\n0x6654af"]
    BB19["Block 19\n0x6654b0\n0x6654c7"]
    BB20["Block 20\n0x6654c8\n0x6654cf"]
    BB21["Block 21\n0x6654d0\n0x6654df"]
    BB22["Block 22\n0x6654e0\n0x6654e3"]
    BB23["Block 23\n0x6654e4\n0x6654eb"]
    BB24["Block 24\n0x6654ec\n0x665517"]
    BB25["Block 25\n0x665518\n0x66551f"]
    BB26["Block 26\n0x665520\n0x665543"]
    BB27["Block 27\n0x665544\n0x66555b"]
    BB28["Block 28\n0x66555c\n0x665563"]
    BB29["Block 29\n0x665564\n0x66556f"]
    BB30["Block 30\n0x665570\n0x66558f"]
    BB31["Block 31\n0x665590\n0x6655a7"]
    BB32["Block 32\n0x6655a8\n0x6655af"]
    BB33["Block 33\n0x6655b0\n0x6655bf"]
    BB34["Block 34\n0x6655c0\n0x6655c3"]
    BB35["Block 35\n0x6655c4\n0x6655d3"]
    BB36["Block 36\n0x6655d4\n0x6655d7"]
    BB37["Block 37\n0x6655d8\n0x6655df"]
    BB38["Block 38\n0x6655e0\n0x6655f7"]
    BB39["Block 39\n0x6655f8\n0x6655ff"]
    BB40["Block 40\n0x665600\n0x66560f"]
    BB41["Block 41\n0x665610\n0x66562f"]
    BB42["Block 42\n0x665630\n0x66565b"]
    BB43["Block 43\n0x66565c\n0x66565f"]
    BB44["Block 44\n0x665660\n0x665683"]
    BB45["Block 45\n0x665684\n0x66569b"]
    BB46["Block 46\n0x66569c\n0x6656a3"]
    BB47["Block 47\n0x6656a4\n0x6656af"]
    BB48["Block 48\n0x6656b0\n0x6656cf"]
    BB49["Block 49\n0x6656d0\n0x6656e7"]
    BB50["Block 50\n0x6656e8\n0x6656ef"]
    BB51["Block 51\n0x6656f0\n0x6656ff"]
    BB52["Block 52\n0x665700\n0x665703"]
    BB53["Block 53\n0x665704\n0x665713"]
    BB54["Block 54\n0x665714\n0x665727"]
    BB55["Block 55\n0x665728\n0x665737"]
    BB56["Block 56\n0x665738\n0x665743"]
    BB57["Block 57\n0x665744\n0x665763"]
    BB58["Block 58\n0x665764\n0x66577f"]
    BB59["Block 59\n0x665780\n0x66579f"]
    BB60["Block 60\n0x6657a0\n0x6657cb"]
    BB61["Block 61\n0x6657cc\n0x6657cf"]
    BB62["Block 62\n0x6657d0\n0x6657f3"]
    BB63["Block 63\n0x6657f4\n0x66580b"]
    BB64["Block 64\n0x66580c\n0x665813"]
    BB65["Block 65\n0x665814\n0x66581f"]
    BB66["Block 66\n0x665820\n0x66583f"]
    BB67["Block 67\n0x665840\n0x665857"]
    BB68["Block 68\n0x665858\n0x66585f"]
    BB69["Block 69\n0x665860\n0x66586f"]
    BB70["Block 70\n0x665870\n0x665873"]
    BB71["Block 71\n0x665874\n0x6658ab"]
    BB72["Block 72\n0x6658ac\n0x6658b3"]
    BB73["Block 73\n0x6658b4\n0x6658d7"]
    BB74["Block 74\n0x6658d8\n0x6658ef"]
    BB75["Block 75\n0x6658f0\n0x6658f7"]
    BB76["Block 76\n0x6658f8\n0x665903"]
    BB77["Block 77\n0x665904\n0x665923"]
    BB78["Block 78\n0x665924\n0x66593b"]
    BB79["Block 79\n0x66593c\n0x665943"]
    BB80["Block 80\n0x665944\n0x665953"]
    BB81["Block 81\n0x665954\n0x665957"]
    BB82["Block 82\n0x665958\n0x665963"]
    BB83["Block 83\n0x665964\n0x665967"]
    BB84["Block 84\n0x665968\n0x665973"]
    BB85["Block 85\n0x665974\n0x66597f"]
    BB86["Block 86\n0x665980\n0x66598f"]
    BB87["Block 87\n0x665990\n0x6659af"]
    BB88["Block 88\n0x6659b0\n0x6659db"]
    BB89["Block 89\n0x6659dc\n0x6659e3"]
    BB90["Block 90\n0x6659e4\n0x665a07"]
    BB91["Block 91\n0x665a08\n0x665a1f"]
    BB92["Block 92\n0x665a20\n0x665a27"]
    BB93["Block 93\n0x665a28\n0x665a33"]
    BB94["Block 94\n0x665a34\n0x665a53"]
    BB95["Block 95\n0x665a54\n0x665a6b"]
    BB96["Block 96\n0x665a6c\n0x665a73"]
    BB97["Block 97\n0x665a74\n0x665a83"]
    BB98["Block 98\n0x665a84\n0x665a87"]
    BB99["Block 99\n0x665a88\n0x665a8b"]
    BB100["Block 100\n0x665a8c\n0x665aaf"]
    BB101["Block 101\n0x665ab0\n0x665aeb"]
    BB102["Block 102\n0x665aec\n0x665af3"]
    BB103["Block 103\n0x665af4\n0x665b07"]
    BB104["Block 104\n0x665b08\n0x665b0f"]
    BB105["Block 105\n0x665b10\n0x665b17"]
    BB106["Block 106\n0x665b18\n0x665b2b"]
    BB107["Block 107\n0x665b2c\n0x665b47"]
    BB108["Block 108\n0x665b48\n0x665b67"]
    BB109["Block 109\n0x665b68\n0x665b7f"]
    BB110["Block 110\n0x665b80\n0x665b87"]
    BB111["Block 111\n0x665b88\n0x665b93"]
    BB112["Block 112\n0x665b94\n0x665bb3"]
    BB113["Block 113\n0x665bb4\n0x665bcb"]
    BB114["Block 114\n0x665bcc\n0x665bd3"]
    BB115["Block 115\n0x665bd4\n0x665be7"]
    BB116["Block 116\n0x665be8\n0x665c0b"]
    BB117["Block 117\n0x665c0c\n0x665c13"]
    BB118["Block 118\n0x665c14\n0x665c2b"]
    BB119["Block 119\n0x665c2c\n0x665c37"]
    BB120["Block 120\n0x665c38\n0x665c5b"]
    BB121["Block 121\n0x665c5c\n0x665c73"]
    BB122["Block 122\n0x665c74\n0x665c7b"]
    BB123["Block 123\n0x665c7c\n0x665c87"]
    BB124["Block 124\n0x665c88\n0x665c93"]
    BB125["Block 125\n0x665c94\n0x665cab"]
    BB126["Block 126\n0x665cac\n0x665caf"]
    BB127["Block 127\n0x665cb0\n0x665cb3"]
    BB128["Block 128\n0x665cb4\n0x665cd3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB106
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB101
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB23
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB127
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB127
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB14
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB36
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB35
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB127
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB33
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB127
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB26
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB37
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB83
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB54
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB53
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB47
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB127
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB51
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB51
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB127
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB44
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB40
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB71
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB65
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB127
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB69
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB69
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB127
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB62
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB82
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB76
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB127
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB80
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB80
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB127
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB73
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"UNCONDITIONAL JUMP"| BB84
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB38
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB100
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB88
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB99
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB93
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB127
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB97
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB97
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB127
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB90
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"CONDITIONAL JUMP"| BB4
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"CONDITIONAL JUMP"| BB105
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"CONDITIONAL JUMP"| BB104
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"UNCONDITIONAL JUMP"| BB128
    BB106 -->|"CONDITIONAL JUMP"| BB116
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"CONDITIONAL JUMP"| BB111
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"CONDITIONAL JUMP"| BB127
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"CONDITIONAL JUMP"| BB115
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"CONDITIONAL JUMP"| BB115
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"CONDITIONAL JUMP"| BB127
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"CONDITIONAL JUMP"| BB108
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"CONDITIONAL JUMP"| BB118
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"UNCONDITIONAL JUMP"| BB120
    BB118 -->|"CONDITIONAL JUMP"| BB127
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"CONDITIONAL JUMP"| BB123
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"CONDITIONAL JUMP"| BB127
    BB121 -->|"FALL THROUGH"| BB122
    BB122 -->|"FALL THROUGH"| BB123
    BB123 -->|"CONDITIONAL JUMP"| BB2
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"FALL THROUGH"| BB125
    BB125 -->|"CONDITIONAL JUMP"| BB125
    BB125 -->|"FALL THROUGH"| BB126
    BB126 -->|"UNCONDITIONAL JUMP"| BB2
    BB127 -->|"FALL THROUGH"| BB128
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6652d4 | 0x66531f | 19 |
| 1 | 0x665320 | 0x665327 | 2 |
| 2 | 0x665328 | 0x665333 | 3 |
| 3 | 0x665334 | 0x66533b | 2 |
| 4 | 0x66533c | 0x665393 | 22 |
| 5 | 0x665394 | 0x665397 | 1 |
| 6 | 0x665398 | 0x6653a3 | 3 |
| 7 | 0x6653a4 | 0x6653af | 3 |
| 8 | 0x6653b0 | 0x6653d3 | 9 |
| 9 | 0x6653d4 | 0x6653d7 | 1 |
| 10 | 0x6653d8 | 0x6653eb | 5 |
| 11 | 0x6653ec | 0x66540b | 8 |
| 12 | 0x66540c | 0x66543b | 12 |
| 13 | 0x66543c | 0x66543f | 1 |
| 14 | 0x665440 | 0x665463 | 9 |
| 15 | 0x665464 | 0x66547b | 6 |
| 16 | 0x66547c | 0x665483 | 2 |
| 17 | 0x665484 | 0x66548f | 3 |
| 18 | 0x665490 | 0x6654af | 8 |
| 19 | 0x6654b0 | 0x6654c7 | 6 |
| 20 | 0x6654c8 | 0x6654cf | 2 |
| 21 | 0x6654d0 | 0x6654df | 4 |
| 22 | 0x6654e0 | 0x6654e3 | 1 |
| 23 | 0x6654e4 | 0x6654eb | 2 |
| 24 | 0x6654ec | 0x665517 | 11 |
| 25 | 0x665518 | 0x66551f | 2 |
| 26 | 0x665520 | 0x665543 | 9 |
| 27 | 0x665544 | 0x66555b | 6 |
| 28 | 0x66555c | 0x665563 | 2 |
| 29 | 0x665564 | 0x66556f | 3 |
| 30 | 0x665570 | 0x66558f | 8 |
| 31 | 0x665590 | 0x6655a7 | 6 |
| 32 | 0x6655a8 | 0x6655af | 2 |
| 33 | 0x6655b0 | 0x6655bf | 4 |
| 34 | 0x6655c0 | 0x6655c3 | 1 |
| 35 | 0x6655c4 | 0x6655d3 | 4 |
| 36 | 0x6655d4 | 0x6655d7 | 1 |
| 37 | 0x6655d8 | 0x6655df | 2 |
| 38 | 0x6655e0 | 0x6655f7 | 6 |
| 39 | 0x6655f8 | 0x6655ff | 2 |
| 40 | 0x665600 | 0x66560f | 4 |
| 41 | 0x665610 | 0x66562f | 8 |
| 42 | 0x665630 | 0x66565b | 11 |
| 43 | 0x66565c | 0x66565f | 1 |
| 44 | 0x665660 | 0x665683 | 9 |
| 45 | 0x665684 | 0x66569b | 6 |
| 46 | 0x66569c | 0x6656a3 | 2 |
| 47 | 0x6656a4 | 0x6656af | 3 |
| 48 | 0x6656b0 | 0x6656cf | 8 |
| 49 | 0x6656d0 | 0x6656e7 | 6 |
| 50 | 0x6656e8 | 0x6656ef | 2 |
| 51 | 0x6656f0 | 0x6656ff | 4 |
| 52 | 0x665700 | 0x665703 | 1 |
| 53 | 0x665704 | 0x665713 | 4 |
| 54 | 0x665714 | 0x665727 | 5 |
| 55 | 0x665728 | 0x665737 | 4 |
| 56 | 0x665738 | 0x665743 | 3 |
| 57 | 0x665744 | 0x665763 | 8 |
| 58 | 0x665764 | 0x66577f | 7 |
| 59 | 0x665780 | 0x66579f | 8 |
| 60 | 0x6657a0 | 0x6657cb | 11 |
| 61 | 0x6657cc | 0x6657cf | 1 |
| 62 | 0x6657d0 | 0x6657f3 | 9 |
| 63 | 0x6657f4 | 0x66580b | 6 |
| 64 | 0x66580c | 0x665813 | 2 |
| 65 | 0x665814 | 0x66581f | 3 |
| 66 | 0x665820 | 0x66583f | 8 |
| 67 | 0x665840 | 0x665857 | 6 |
| 68 | 0x665858 | 0x66585f | 2 |
| 69 | 0x665860 | 0x66586f | 4 |
| 70 | 0x665870 | 0x665873 | 1 |
| 71 | 0x665874 | 0x6658ab | 14 |
| 72 | 0x6658ac | 0x6658b3 | 2 |
| 73 | 0x6658b4 | 0x6658d7 | 9 |
| 74 | 0x6658d8 | 0x6658ef | 6 |
| 75 | 0x6658f0 | 0x6658f7 | 2 |
| 76 | 0x6658f8 | 0x665903 | 3 |
| 77 | 0x665904 | 0x665923 | 8 |
| 78 | 0x665924 | 0x66593b | 6 |
| 79 | 0x66593c | 0x665943 | 2 |
| 80 | 0x665944 | 0x665953 | 4 |
| 81 | 0x665954 | 0x665957 | 1 |
| 82 | 0x665958 | 0x665963 | 3 |
| 83 | 0x665964 | 0x665967 | 1 |
| 84 | 0x665968 | 0x665973 | 3 |
| 85 | 0x665974 | 0x66597f | 3 |
| 86 | 0x665980 | 0x66598f | 4 |
| 87 | 0x665990 | 0x6659af | 8 |
| 88 | 0x6659b0 | 0x6659db | 11 |
| 89 | 0x6659dc | 0x6659e3 | 2 |
| 90 | 0x6659e4 | 0x665a07 | 9 |
| 91 | 0x665a08 | 0x665a1f | 6 |
| 92 | 0x665a20 | 0x665a27 | 2 |
| 93 | 0x665a28 | 0x665a33 | 3 |
| 94 | 0x665a34 | 0x665a53 | 8 |
| 95 | 0x665a54 | 0x665a6b | 6 |
| 96 | 0x665a6c | 0x665a73 | 2 |
| 97 | 0x665a74 | 0x665a83 | 4 |
| 98 | 0x665a84 | 0x665a87 | 1 |
| 99 | 0x665a88 | 0x665a8b | 1 |
| 100 | 0x665a8c | 0x665aaf | 9 |
| 101 | 0x665ab0 | 0x665aeb | 15 |
| 102 | 0x665aec | 0x665af3 | 2 |
| 103 | 0x665af4 | 0x665b07 | 5 |
| 104 | 0x665b08 | 0x665b0f | 2 |
| 105 | 0x665b10 | 0x665b17 | 2 |
| 106 | 0x665b18 | 0x665b2b | 5 |
| 107 | 0x665b2c | 0x665b47 | 7 |
| 108 | 0x665b48 | 0x665b67 | 8 |
| 109 | 0x665b68 | 0x665b7f | 6 |
| 110 | 0x665b80 | 0x665b87 | 2 |
| 111 | 0x665b88 | 0x665b93 | 3 |
| 112 | 0x665b94 | 0x665bb3 | 8 |
| 113 | 0x665bb4 | 0x665bcb | 6 |
| 114 | 0x665bcc | 0x665bd3 | 2 |
| 115 | 0x665bd4 | 0x665be7 | 5 |
| 116 | 0x665be8 | 0x665c0b | 9 |
| 117 | 0x665c0c | 0x665c13 | 2 |
| 118 | 0x665c14 | 0x665c2b | 6 |
| 119 | 0x665c2c | 0x665c37 | 3 |
| 120 | 0x665c38 | 0x665c5b | 9 |
| 121 | 0x665c5c | 0x665c73 | 6 |
| 122 | 0x665c74 | 0x665c7b | 2 |
| 123 | 0x665c7c | 0x665c87 | 3 |
| 124 | 0x665c88 | 0x665c93 | 3 |
| 125 | 0x665c94 | 0x665cab | 6 |
| 126 | 0x665cac | 0x665caf | 1 |
| 127 | 0x665cb0 | 0x665cb3 | 1 |
| 128 | 0x665cb4 | 0x665cd3 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 7 |
| 4 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 12 |
| 8 | 13 |
| 2 | 14 |
| 14 | 15 |
| 15 | 17 |
| 14 | 18 |
| 18 | 19 |
| 19 | 21 |
| 18 | 22 |
| 22 | 23 |
| 23 | 24 |
| 0 | 25 |
| 25 | 26 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 27 | 33 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 40 |
| 37 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 45 |
| 41 | 46 |
| 46 | 47 |
| 35 | 48 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 52 | 54 |
| 51 | 55 |
| 55 | 56 |
| 56 | 57 |
| 57 | 59 |
| 55 | 60 |
| 60 | 61 |
| 49 | 62 |
| 48 | 63 |
| 64 | 65 |
| 64 | 66 |
| 66 | 67 |
| 67 | 68 |
| 67 | 69 |
| 69 | 70 |
| 70 | 71 |
| 71 | 72 |
| 72 | 74 |
| 71 | 75 |
| 75 | 76 |
| 76 | 77 |
| 77 | 79 |
| 75 | 80 |
| 80 | 81 |
| 69 | 82 |
| 66 | 83 |
| 85 | 86 |
| 86 | 87 |
| 87 | 88 |
| 87 | 89 |
| 89 | 90 |
| 89 | 91 |
| 91 | 92 |
| 92 | 93 |
| 93 | 94 |
| 94 | 96 |
| 93 | 97 |
| 97 | 98 |
| 98 | 99 |
| 99 | 101 |
| 97 | 102 |
| 102 | 103 |
| 91 | 104 |
| 104 | 105 |
| 105 | 106 |
| 106 | 107 |
| 107 | 109 |
| 106 | 110 |
| 110 | 111 |
| 111 | 112 |
| 112 | 114 |
| 110 | 115 |
| 115 | 116 |
| 104 | 117 |
| 118 | 119 |
| 119 | 120 |
| 120 | 121 |
| 120 | 122 |
| 122 | 123 |
| 123 | 124 |
| 124 | 125 |
| 125 | 127 |
| 124 | 128 |
| 128 | 129 |
| 129 | 130 |
| 130 | 132 |
| 128 | 133 |
| 133 | 134 |
| 122 | 135 |
| 119 | 136 |
| 137 | 138 |
| 138 | 139 |
| 138 | 140 |
| 137 | 141 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MCU_data | JBLOCKROW * |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (stack, 0xffffffffffffff70, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (stack, 0xffffffffffffff70, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (stack, 0xffffffffffffff70, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (stack, 0xffffffffffffff70, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (stack, 0xffffffffffffff70, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (stack, 0xffffffffffffff70, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (stack, 0xffffffffffffff70, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (stack, 0xffffffffffffff70, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (stack, 0xffffffffffffff70, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (stack, 0xffffffffffffff70, 8) |
| call_arg | callee: (register, 0x4040, 8) |

## Call Graph

```mermaid
flowchart LR
    encode_mcu_huff["encode_mcu_huff"]
    None_callee[""]
    encode_mcu_huff --->|"indirect"| None_callee
    None_callee[""]
    encode_mcu_huff --->|"indirect"| None_callee
    None_callee[""]
    encode_mcu_huff --->|"indirect"| None_callee
    None_callee[""]
    encode_mcu_huff --->|"indirect"| None_callee
    None_callee[""]
    encode_mcu_huff --->|"indirect"| None_callee
    None_callee[""]
    encode_mcu_huff --->|"indirect"| None_callee
    None_callee[""]
    encode_mcu_huff --->|"indirect"| None_callee
    None_callee[""]
    encode_mcu_huff --->|"indirect"| None_callee
    None_callee[""]
    encode_mcu_huff --->|"indirect"| None_callee
    None_callee[""]
    encode_mcu_huff --->|"indirect"| None_callee
    None_callee[""]
    encode_mcu_huff --->|"indirect"| None_callee
    None_callee[""]
    encode_mcu_huff --->|"indirect"| None_callee
    None_callee[""]
    encode_mcu_huff --->|"indirect"| None_callee
    None_callee[""]
    encode_mcu_huff --->|"indirect"| None_callee
    None_callee[""]
    encode_mcu_huff --->|"indirect"| None_callee
    None_callee[""]
    encode_mcu_huff --->|"indirect"| None_callee
    None_callee[""]
    encode_mcu_huff --->|"indirect"| None_callee
    None_callee[""]
    encode_mcu_huff --->|"indirect"| None_callee
    None_callee[""]
    encode_mcu_huff --->|"indirect"| None_callee
    None_callee[""]
    encode_mcu_huff --->|"indirect"| None_callee
    None_callee[""]
    encode_mcu_huff --->|"indirect"| None_callee
    None_callee[""]
    encode_mcu_huff --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6653cc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x665408` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x665470` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6654bc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x665550` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66559c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66562c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x665690` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6656dc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x665760` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66579c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x665800` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66584c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6658e4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x665930` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6659ac` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x665a14` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x665a60` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x665b74` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x665bc0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x665c20` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x665c68` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87b888` | — | — | INDIRECTION | No | Yes |
| `0x8dd298` | — | — | DATA | No | Yes |
| `0x664e44` | start_pass_huff | — | DATA | No | Yes |
