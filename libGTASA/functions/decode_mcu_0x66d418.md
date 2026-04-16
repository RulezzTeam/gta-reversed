# Function: `decode_mcu`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66d418` |
| **Signature** | `boolean decode_mcu(j_decompress_ptr cinfo, JBLOCKROW * MCU_data)` |
| **Return Type** | `typedef boolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 276 |
| **Body Range** | `0x66d418` .. `0x66d867` |

## Function Metadata

**Comment:**

JDHUFF.C:517
DWARF DIE: c837d2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66d418
 * Signature: boolean decode_mcu(j_decompress_ptr cinfo, JBLOCKROW * MCU_data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: jpeg_fill_bit_buffer @ 0x66cfac | (global)
 * CALLEE: jpeg_huff_decode @ 0x66d110 | (global)
 * TYPE: undefined8 | undefined8
 * TYPE: JBLOCKROW * | JBLOCKROW
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 * TYPE: uint | uint
 * TYPE: jpeg_source_mgr * | jpeg_source_mgr
 * TYPE: long | long
 * TYPE: d_derived_tbl * | d_derived_tbl
 * TYPE: _func_boolean_j_decompress_ptr_JBLOCKROW_ptr * | _func_boolean_j_decompress_ptr_JBLOCKROW_ptr
 * TYPE: jpeg_entropy_decoder * | jpeg_entropy_decoder
 * TYPE: typedef JBLOCKROW JBLOCK * | typedef JBLOCKROW JBLOCK
 * TYPE: typedef boolean uchar | typedef boolean uchar
 * TYPE: typedef bit_buf_type INT32 | typedef bit_buf_type INT32
 * TYPE: /DWARF/JDHUFF.H/bitread_working_state
pack()
Structure bitread_working_state {
   0   JOCTET *   8   | /DWARF/JDHUFF.H/bitread_working_state
pack()
Structure bitread_working_state {
   0   JOCTET *   8   next_input_byte   ""
   8   size_t   8   bytes_in_buffer   ""
   16   bit_buf_type   4   get_buffer   ""
   20   int   4   bits_left   ""
   24   j_decompress_ptr   8   cinfo   ""
}
Length: 32 Alignment: 8
 * TYPE: int | int
 */

/* JDHUFF.C:517
   DWARF DIE: c837d2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

boolean decode_mcu(j_decompress_ptr cinfo,JBLOCKROW *MCU_data)

{
  boolean bVar1;
  uint uVar2;
  bit_buf_type get_buffer;
  uint bits_left;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  jpeg_source_mgr *pjVar7;
  long lVar8;
  d_derived_tbl *htbl;
  d_derived_tbl *htbl_00;
  jpeg_entropy_decoder *pjVar9;
  long lVar10;
  JBLOCKROW paJVar11;
  _func_boolean_j_decompress_ptr_JBLOCKROW_ptr *local_90;
  undefined8 uStack_88;
  bitread_working_state local_80;
  
                    /* Unresolved local var: huff_entropy_ptr.conflict entropy@[???]
                       Unresolved local var: bit_buf_type get_buffer@[???]
                       Unresolved local var: int bits_left@[???]
                       Unresolved local var: int blkn@[???]
                       Unresolved local var: bitread_working_state br_state@[???]
                       Unresolved local var: savable_state state@[???] */
  pjVar9 = cinfo->entropy;
  if ((cinfo->restart_interval != 0) && (*(int *)&pjVar9[2].start_pass == 0)) {
                    /* Begin: inline boolean process_restart(j_decompress_ptr cinfo)
                       Unresolved local var: huff_entropy_ptr.conflict entropy@[???]
                       Unresolved local var: int ci@[???] */
    iVar4 = *(int *)((long)&pjVar9[1].start_pass + 4);
    iVar3 = iVar4 + 7;
    if (-1 < iVar4) {
      iVar3 = iVar4;
    }
    cinfo->marker->discarded_bytes = cinfo->marker->discarded_bytes + (iVar3 >> 3);
    *(undefined4 *)((long)&pjVar9[1].start_pass + 4) = 0;
    bVar1 = (*cinfo->marker->read_restart_marker)(cinfo);
    if (bVar1 == '\0') {
      return '\0';
    }
    if (0 < cinfo->comps_in_scan) {
      lVar10 = 0;
      do {
        *(undefined4 *)((long)&pjVar9[1].decode_mcu + lVar10 * 4) = 0;
        lVar10 = lVar10 + 1;
      } while (lVar10 < cinfo->comps_in_scan);
    }
    *(uint *)&pjVar9[2].start_pass = cinfo->restart_interval;
    if (cinfo->unread_marker == 0) {
      pjVar9->insufficient_data = '\0';
      bVar1 = pjVar9->insufficient_data;
      goto joined_r0x0066d4ec;
    }
  }
  bVar1 = pjVar9->insufficient_data;
joined_r0x0066d4ec:
  if (bVar1 == '\0') {
    local_80.cinfo = cinfo;
    pjVar7 = cinfo->src;
    local_80.next_input_byte = pjVar7->next_input_byte;
    local_80.bytes_in_buffer = pjVar7->bytes_in_buffer;
    get_buffer = *(bit_buf_type *)&pjVar9[1].start_pass;
    bits_left = *(uint *)((long)&pjVar9[1].start_pass + 4);
    uStack_88 = *(undefined8 *)&pjVar9[1].insufficient_data;
    local_90 = pjVar9[1].decode_mcu;
    if (0 < cinfo->blocks_in_MCU) {
      lVar10 = 0;
      do {
                    /* Begin: lexical_block_1
                       Unresolved local var: JBLOCKROW block@[???]
                       Unresolved local var: d_derived_tbl * dctbl@[???]
                       Unresolved local var: d_derived_tbl * actbl@[???]
                       Unresolved local var: int s@[???]
                       Unresolved local var: int r@[???]
                       Unresolved local var: int k@[???] */
        paJVar11 = MCU_data[lVar10];
        htbl_00 = (d_derived_tbl *)(&pjVar9[5].start_pass)[lVar10];
        htbl = (d_derived_tbl *)(&pjVar9[8].decode_mcu)[lVar10];
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: int look@[???]
                       Unresolved local var: int nb@[???] */
        if ((int)bits_left < 8) {
          bVar1 = jpeg_fill_bit_buffer(&local_80,get_buffer,bits_left,0);
          if (bVar1 == '\0') {
            return '\0';
          }
          get_buffer = local_80.get_buffer;
          bits_left = local_80.bits_left;
          if (7 < local_80.bits_left) goto LAB_0066d568;
          iVar3 = 1;
LAB_0066d59c:
          uVar2 = jpeg_huff_decode(&local_80,get_buffer,bits_left,htbl_00,iVar3);
          if ((int)uVar2 < 0) {
            return '\0';
          }
          get_buffer = local_80.get_buffer;
          bits_left = local_80.bits_left;
          if (uVar2 != 0) goto LAB_0066d5b8;
LAB_0066d590:
          uVar5 = 0;
        }
        else {
LAB_0066d568:
          uVar5 = get_buffer >> (bits_left - 8 & 0x1f) & 0xff;
          if (htbl_00->look_nbits[uVar5] == 0) {
            iVar3 = 9;
            goto LAB_0066d59c;
          }
          uVar2 = (uint)htbl_00->look_sym[uVar5];
          bits_left = bits_left - htbl_00->look_nbits[uVar5];
          if (htbl_00->look_sym[uVar5] == 0) goto LAB_0066d590;
LAB_0066d5b8:
          if (((int)bits_left < (int)uVar2) &&
             (bVar1 = jpeg_fill_bit_buffer(&local_80,get_buffer,bits_left,uVar2),
             get_buffer = local_80.get_buffer, bits_left = local_80.bits_left, bVar1 == '\0')) {
            return '\0';
          }
          bits_left = bits_left - uVar2;
          uVar5 = get_buffer >> (bits_left & 0x1f) & (1 << (ulong)(uVar2 & 0x1f)) - 1U;
          if ((int)uVar5 < extend_test[(int)uVar2]) {
            uVar5 = extend_offset[(int)uVar2] + uVar5;
          }
        }
        if ((&pjVar9[0xb].insufficient_data)[lVar10] != '\0') {
                    /* Begin: lexical_block_1_1
                       Unresolved local var: int ci@[???] */
          lVar8 = (long)cinfo->MCU_membership[lVar10] * 4;
          iVar3 = *(int *)((long)&local_90 + lVar8) + uVar5;
          *(int *)((long)&local_90 + lVar8) = iVar3;
          (*paJVar11)[0] = (JCOEF)iVar3;
        }
        if (*(char *)((long)&pjVar9[0xc].start_pass + lVar10 + 2) == '\0') {
          iVar3 = 1;
          do {
                    /* Begin: lexical_block_1_3
                       Unresolved local var: int look@[???]
                       Unresolved local var: int nb@[???] */
            if ((int)bits_left < 8) {
              bVar1 = jpeg_fill_bit_buffer(&local_80,get_buffer,bits_left,0);
              if (bVar1 == '\0') {
                return '\0';
              }
              get_buffer = local_80.get_buffer;
              bits_left = local_80.bits_left;
              if (7 < local_80.bits_left) goto LAB_0066d780;
              iVar4 = 1;
LAB_0066d7ac:
              uVar2 = jpeg_huff_decode(&local_80,get_buffer,bits_left,htbl,iVar4);
              get_buffer = local_80.get_buffer;
              bits_left = local_80.bits_left;
              if ((int)uVar2 < 0) {
                return '\0';
              }
            }
            else {
LAB_0066d780:
              uVar5 = get_buffer >> (bits_left - 8 & 0x1f) & 0xff;
              if (htbl->look_nbits[uVar5] == 0) {
                iVar4 = 9;
                goto LAB_0066d7ac;
              }
              uVar2 = (uint)htbl->look_sym[uVar5];
              bits_left = bits_left - htbl->look_nbits[uVar5];
            }
            uVar5 = uVar2 & 0xf;
            if (uVar5 == 0) {
              if ((int)uVar2 >> 4 != 0xf) break;
            }
            else {
              if (((int)bits_left < (int)uVar5) &&
                 (bVar1 = jpeg_fill_bit_buffer(&local_80,get_buffer,bits_left,uVar5),
                 get_buffer = local_80.get_buffer, bits_left = local_80.bits_left, bVar1 == '\0')) {
                return '\0';
              }
              bits_left = bits_left - uVar5;
            }
            iVar3 = iVar3 + ((int)uVar2 >> 4) + 1;
          } while (iVar3 < 0x40);
        }
        else {
          iVar3 = 1;
          do {
                    /* Begin: lexical_block_1_2
                       Unresolved local var: int look@[???]
                       Unresolved local var: int nb@[???] */
            if ((int)bits_left < 8) {
              bVar1 = jpeg_fill_bit_buffer(&local_80,get_buffer,bits_left,0);
              if (bVar1 == '\0') {
                return '\0';
              }
              get_buffer = local_80.get_buffer;
              bits_left = local_80.bits_left;
              if (7 < local_80.bits_left) goto LAB_0066d678;
              iVar4 = 1;
LAB_0066d6a4:
              uVar2 = jpeg_huff_decode(&local_80,get_buffer,bits_left,htbl,iVar4);
              get_buffer = local_80.get_buffer;
              bits_left = local_80.bits_left;
              if ((int)uVar2 < 0) {
                return '\0';
              }
            }
            else {
LAB_0066d678:
              uVar5 = get_buffer >> (bits_left - 8 & 0x1f) & 0xff;
              if (htbl->look_nbits[uVar5] == 0) {
                iVar4 = 9;
                goto LAB_0066d6a4;
              }
              uVar2 = (uint)htbl->look_sym[uVar5];
              bits_left = bits_left - htbl->look_nbits[uVar5];
            }
            uVar5 = uVar2 & 0xf;
            if (uVar5 == 0) {
              if ((int)uVar2 >> 4 != 0xf) break;
              iVar4 = iVar3 + 0xf;
            }
            else {
              if (((int)bits_left < (int)uVar5) &&
                 (bVar1 = jpeg_fill_bit_buffer(&local_80,get_buffer,bits_left,uVar5),
                 get_buffer = local_80.get_buffer, bits_left = local_80.bits_left, bVar1 == '\0')) {
                return '\0';
              }
              bits_left = bits_left - uVar5;
              uVar6 = get_buffer >> (bits_left & 0x1f) & (1 << (ulong)uVar5) - 1U;
              iVar4 = ((int)uVar2 >> 4) + iVar3;
              if ((int)uVar6 < extend_test[uVar5]) {
                uVar6 = extend_offset[uVar5] + uVar6;
              }
              (*paJVar11)[jpeg_natural_order[iVar4]] = (JCOEF)uVar6;
            }
            iVar3 = iVar4 + 1;
          } while (iVar4 < 0x3f);
        }
        lVar10 = lVar10 + 1;
      } while (lVar10 < cinfo->blocks_in_MCU);
      pjVar7 = cinfo->src;
    }
    pjVar7->next_input_byte = local_80.next_input_byte;
    cinfo->src->bytes_in_buffer = local_80.bytes_in_buffer;
    *(bit_buf_type *)&pjVar9[1].start_pass = get_buffer;
    *(uint *)((long)&pjVar9[1].start_pass + 4) = bits_left;
    *(undefined8 *)&pjVar9[1].insufficient_data = uStack_88;
    pjVar9[1].decode_mcu = local_90;
  }
  *(int *)&pjVar9[2].start_pass = *(int *)&pjVar9[2].start_pass + -1;
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66d43c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x66d43c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x15c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x66d440` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x66d440` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x230, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x66d448` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x66d448` | **CBRANCH** | `` | `(ram, 0x66d454, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x66d44c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000067b, 8)` | Load value from memory address |
| 7 | `0x66d44c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x66d44c` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x66d44c` | **CAST** | `(unique, 0x1000067b, 8)` | `(unique, 0x1000018a, 8)` | Type cast without changing bit representation |
| 10 | `0x66d450` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x66d450` | **CBRANCH** | `` | `(ram, 0x66d470, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x66d454` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x66d454` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x66d454` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x66d454` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x66d45c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000783, 8)` | Load value from memory address |
| 17 | `0x66d45c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x66d45c` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x66d45c` | **CAST** | `(unique, 0x10000783, 8)` | `(unique, 0x100001a2, 8)` | Type cast without changing bit representation |
| 20 | `0x66d464` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 21 | `0x66d468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000078b, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 22 | `0x66d468` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x66d468` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x66d468` | **CAST** | `(unique, 0x1000078b, 8)` | `(unique, 0x100001b2, 8)` | Type cast without changing bit representation |
| 25 | `0x66d470` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x66d470` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x66d474` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x66d474` | **PTRADD** | `(unique, 0x100001c2, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x66d474` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x100001c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x66d474` | **INT_ADD** | `(unique, 0x1000068b, 8)` | `(unique, 0x10000683, 8), (const, 0x4, 8)` | Integer addition |
| 31 | `0x66d474` | **CAST** | `(unique, 0x10000683, 8)` | `(unique, 0x100001ca, 8)` | Type cast without changing bit representation |
| 32 | `0x66d474` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000068b, 8)` | Type cast without changing bit representation |
| 33 | `0x66d47c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x66d47c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x66d480` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer addition |
| 36 | `0x66d484` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 37 | `0x66d488` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 38 | `0x66d488` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100005cb, 4), (unique, 0x100005cf, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x66d488` | **COPY** | `(unique, 0x100005cb, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 40 | `0x66d488` | **COPY** | `(unique, 0x100005cf, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 41 | `0x66d48c` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x3b200, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 42 | `0x66d48c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x8100, 4)` | Integer addition |
| 43 | `0x66d490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 44 | `0x66d490` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x66d494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 46 | `0x66d494` | **PTRADD** | `(unique, 0x100001ea, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x66d494` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0x100001ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x66d494` | **INT_ADD** | `(unique, 0x1000069b, 8)` | `(unique, 0x10000693, 8), (const, 0x4, 8)` | Integer addition |
| 49 | `0x66d494` | **CAST** | `(unique, 0x10000693, 8)` | `(unique, 0x100001f2, 8)` | Type cast without changing bit representation |
| 50 | `0x66d494` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000069b, 8)` | Type cast without changing bit representation |
| 51 | `0x66d498` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x66d498` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x66d49c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x66d49c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x66d4a0` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 56 | `0x66d4a0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x66d4a0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x66d4a8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 59 | `0x66d4a8` | **CBRANCH** | `` | `(ram, 0x66d844, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 60 | `0x66d4ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x66d4ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x66d4b4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 63 | `0x66d4b4` | **CBRANCH** | `` | `(ram, 0x66d4d4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 64 | `0x66d4b8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 65 | `0x66d4c0` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 66 | `0x66d4c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 67 | `0x66d4c0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x66d4c0` | **PTRADD** | `(unique, 0x1000022a, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x66d4c0` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(unique, 0x1000022a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x66d4c0` | **INT_ADD** | `(unique, 0x100006ab, 8)` | `(unique, 0x100006a3, 8), (unique, 0xda00, 8)` | Integer addition |
| 71 | `0x66d4c0` | **CAST** | `(unique, 0x100006a3, 8)` | `(unique, 0x10000232, 8)` | Type cast without changing bit representation |
| 72 | `0x66d4c0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100006ab, 8)` | Type cast without changing bit representation |
| 73 | `0x66d4c4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 74 | `0x66d4c4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 75 | `0x66d4c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x66d4c8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 77 | `0x66d4d0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Signed integer less-than (<) |
| 78 | `0x66d4d0` | **CBRANCH** | `` | `(ram, 0x66d4c0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 79 | `0x66d4d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x66d4d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x15c, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x66d4d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006b3, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 82 | `0x66d4d8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x66d4d8` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x66d4d8` | **CAST** | `(unique, 0x100006b3, 8)` | `(unique, 0x1000025a, 8)` | Type cast without changing bit representation |
| 85 | `0x66d4dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 86 | `0x66d4dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1fc, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x66d4e0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 88 | `0x66d4e0` | **CBRANCH** | `` | `(ram, 0x66d454, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 89 | `0x66d4e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 90 | `0x66d4e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x66d4e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 92 | `0x66d4e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x66d4ec` | **INT_EQUAL** | `(unique, 0x1000012f, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 94 | `0x66d4ec` | **CBRANCH** | `` | `(ram, 0x66d45c, 1), (unique, 0x1000012f, 1)` | Conditional branch based on boolean condition |
| 95 | `0x66d4ec` | **MULTIEQUAL** | `(unique, 0x10000130, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x66d4ec` | **MULTIEQUAL** | `(unique, 0x10000134, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x66d4ec` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x66d4f0` | **COPY** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 99 | `0x66d4f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x66d4f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x66d4f8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000282, 8)` | Load value from memory address |
| 102 | `0x66d4f8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 103 | `0x66d4f8` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x66d4f8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x66d4fc` | **COPY** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 106 | `0x66d4fc` | **COPY** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x48700, 8)` | Direct copy/assignment of a value |
| 107 | `0x66d500` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100006bb, 8)` | Load value from memory address |
| 108 | `0x66d500` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 109 | `0x66d500` | **PTRADD** | `(unique, 0x10000292, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x66d500` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10000292, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x66d500` | **PTRADD** | `(unique, 0x100002a2, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x66d500` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x100002a2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x66d500` | **CAST** | `(unique, 0x100006bb, 8)` | `(unique, 0x1000005a, 8)` | Type cast without changing bit representation |
| 114 | `0x66d504` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100006c3, 8)` | Load value from memory address |
| 115 | `0x66d504` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 116 | `0x66d504` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x66d504` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x66d504` | **PTRADD** | `(unique, 0x100002c2, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x66d504` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(unique, 0x100002c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x66d504` | **INT_ADD** | `(unique, 0x100006d3, 8)` | `(unique, 0x100006cb, 8), (const, 0x4, 8)` | Integer addition |
| 121 | `0x66d504` | **CAST** | `(unique, 0x100006c3, 8)` | `(unique, 0x100002ba, 8)` | Type cast without changing bit representation |
| 122 | `0x66d504` | **CAST** | `(unique, 0x100006cb, 8)` | `(unique, 0x100002ca, 8)` | Type cast without changing bit representation |
| 123 | `0x66d504` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x100006d3, 8)` | Type cast without changing bit representation |
| 124 | `0x66d508` | **COPY** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x5008, 8)` | Direct copy/assignment of a value |
| 125 | `0x66d508` | **COPY** | `(stack, 0xffffffffffffff70, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 126 | `0x66d50c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 127 | `0x66d50c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x66d514` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 129 | `0x66d514` | **CBRANCH** | `` | `(ram, 0x66d824, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 130 | `0x66d51c` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 131 | `0x66d524` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x66d524` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x47c00, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x66d524` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x48000, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x66d524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x66d524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x66d524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x66d524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x66d524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000130, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x66d524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000134, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x66d524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x66d528` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 142 | `0x66d528` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x66d530` | **LOAD** | `(unique, 0x100006db, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x66d530` | **PTRADD** | `(unique, 0x100002fa, 8)` | `(register, 0x40b8, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x66d530` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(unique, 0x100002fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x66d530` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000302, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x66d530` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x100006db, 8)` | Type cast without changing bit representation |
| 148 | `0x66d534` | **LOAD** | `(unique, 0x100006e3, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 149 | `0x66d534` | **PTRADD** | `(unique, 0x1000031a, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x66d534` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(unique, 0x1000031a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x66d534` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000322, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x66d534` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x100006e3, 8)` | Type cast without changing bit representation |
| 153 | `0x66d53c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x100006eb, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 154 | `0x66d53c` | **CBRANCH** | `` | `(ram, 0x66d568, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 155 | `0x66d53c` | **COPY** | `(unique, 0x100005d3, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 156 | `0x66d53c` | **COPY** | `(unique, 0x10000627, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 157 | `0x66d53c` | **CAST** | `(unique, 0x100006eb, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 158 | `0x66d540` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x66d548` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x66cfac, 8), (unique, 0x23700, 8), (register, 0x4008, 4), (reg...` | Direct function call |
| 160 | `0x66d548` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x66d548` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x66d548` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x66d548` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x66d548` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x66d548` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x66d548` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x66d550` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 168 | `0x66d550` | **CBRANCH** | `` | `(ram, 0x66d844, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 169 | `0x66d55c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x7, 4), (stack, 0xffffffffffffff94, 4)` | Signed integer less-than (<) |
| 170 | `0x66d55c` | **CBRANCH** | `` | `(ram, 0x66d568, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 171 | `0x66d55c` | **COPY** | `(unique, 0x100005d7, 4)` | `(stack, 0xffffffffffffff90, 4)` | Direct copy/assignment of a value |
| 172 | `0x66d55c` | **COPY** | `(unique, 0x1000062b, 4)` | `(stack, 0xffffffffffffff94, 4)` | Direct copy/assignment of a value |
| 173 | `0x66d560` | **COPY** | `(register, 0x4020, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 174 | `0x66d564` | **BRANCH** | `` | `(ram, 0x66d59c, 1)` | Unconditional jump to target address |
| 175 | `0x66d568` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0x8, 4)` | Integer subtraction |
| 176 | `0x66d568` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x100005d3, 4), (unique, 0x100005d7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x66d568` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x10000627, 4), (unique, 0x1000062b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x66d568` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x66d568` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x66d568` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x66d568` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x66d568` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x66d568` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x66d568` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x66d56c` | **INT_AND** | `(unique, 0x25b00, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 186 | `0x66d56c` | **INT_SRIGHT** | `(unique, 0x25d00, 4)` | `(register, 0x4008, 4), (unique, 0x25b00, 4)` | Signed (arithmetic) right bit shift |
| 187 | `0x66d570` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x25d00, 4), (const, 0xff, 4)` | Bitwise AND |
| 188 | `0x66d570` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 189 | `0x66d570` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 190 | `0x66d578` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 191 | `0x66d578` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(register, 0x40b0, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x66d578` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000034a, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x66d57c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 194 | `0x66d57c` | **CBRANCH** | `` | `(ram, 0x66d598, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 195 | `0x66d584` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 196 | `0x66d584` | **INT_ZEXT** | `(register, 0x40b0, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 197 | `0x66d584` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(register, 0x40b0, 8), (const, 0x498, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x66d584` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000036a, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x66d588` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4010, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 200 | `0x66d58c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 201 | `0x66d58c` | **CBRANCH** | `` | `(ram, 0x66d5b8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 202 | `0x66d590` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x100005df, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x66d590` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x1000065b, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x66d590` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 205 | `0x66d590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x66d590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x66d590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x66d590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x66d590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x66d590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x66d590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x66d594` | **BRANCH** | `` | `(ram, 0x66d610, 1)` | Unconditional jump to target address |
| 213 | `0x66d598` | **COPY** | `(register, 0x4020, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 214 | `0x66d59c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x100005d7, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x66d59c` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x1000062b, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x66d59c` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(register, 0x4020, 4), (register, 0x4020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x66d59c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x66d59c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x66d59c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x66d59c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x66d59c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x66d59c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x66d59c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x66d59c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x66d5a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x66d110, 8), (unique, 0x23700, 8), (register, 0x4008, 4), (reg...` | Direct function call |
| 226 | `0x66d5a4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x66d5a4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x66d5a4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x66d5a4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x66d5a4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x66d5a4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x66d5a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x66d5ac` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100006ef, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 234 | `0x66d5ac` | **CBRANCH** | `` | `(ram, 0x66d844, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 235 | `0x66d5ac` | **CAST** | `(unique, 0x100006ef, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 236 | `0x66d5b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 237 | `0x66d5b4` | **CBRANCH** | `` | `(ram, 0x66d590, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 238 | `0x66d5b4` | **COPY** | `(unique, 0x100005df, 4)` | `(stack, 0xffffffffffffff90, 4)` | Direct copy/assignment of a value |
| 239 | `0x66d5b4` | **COPY** | `(unique, 0x1000065b, 4)` | `(stack, 0xffffffffffffff94, 4)` | Direct copy/assignment of a value |
| 240 | `0x66d5b8` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x100005df, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x66d5b8` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x1000065b, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x66d5b8` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x4000, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x66d5b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x66d5b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x66d5b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x66d5b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x66d5b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x66d5b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x66d5b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x66d5bc` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x100006f3, 4), (unique, 0x100006f7, 4)` | Signed integer less-than (<) |
| 251 | `0x66d5bc` | **CBRANCH** | `` | `(ram, 0x66d5d8, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 252 | `0x66d5bc` | **COPY** | `(unique, 0x100005e7, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 253 | `0x66d5bc` | **COPY** | `(unique, 0x10000663, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 254 | `0x66d5bc` | **CAST** | `(unique, 0x100006f3, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 255 | `0x66d5bc` | **CAST** | `(unique, 0x100006f7, 4)` | `(register, 0x40b0, 4)` | Type cast without changing bit representation |
| 256 | `0x66d5c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x66d5c8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x66cfac, 8), (unique, 0x23700, 8), (register, 0x4008, 4), (reg...` | Direct function call |
| 258 | `0x66d5c8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x66d5c8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x66d5c8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x66d5c8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x66d5c8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x66d5c8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x66d5c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x66d5d0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 266 | `0x66d5d0` | **CBRANCH** | `` | `(ram, 0x66d844, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 267 | `0x66d5d0` | **COPY** | `(unique, 0x100005eb, 4)` | `(stack, 0xffffffffffffff90, 4)` | Direct copy/assignment of a value |
| 268 | `0x66d5d0` | **COPY** | `(unique, 0x10000667, 4)` | `(stack, 0xffffffffffffff94, 4)` | Direct copy/assignment of a value |
| 269 | `0x66d5d8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100006fb, 4)` | Sign-extend integer to a larger bit-width |
| 270 | `0x66d5d8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 271 | `0x66d5d8` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x100005e7, 4), (unique, 0x100005eb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x66d5d8` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x10000663, 4), (unique, 0x10000667, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x66d5d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x66d5d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x66d5d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x66d5d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x66d5d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x66d5d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x66d5d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x66d5d8` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(const, 0x0, 8), (const, 0x85a830, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x66d5d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000013a, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x66d5d8` | **CAST** | `(unique, 0x100006fb, 4)` | `(register, 0x40b0, 4)` | Type cast without changing bit representation |
| 283 | `0x66d5e0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4010, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 284 | `0x66d5e4` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x40b0, 4), (const, 0x1f, 4)` | Bitwise AND |
| 285 | `0x66d5e4` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 286 | `0x66d5e4` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 287 | `0x66d5e8` | **INT_AND** | `(unique, 0x25b00, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 288 | `0x66d5e8` | **INT_SRIGHT** | `(unique, 0x25d00, 4)` | `(register, 0x4008, 4), (unique, 0x25b00, 4)` | Signed (arithmetic) right bit shift |
| 289 | `0x66d5ec` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x4f200, 4), (const, 0x1, 4)` | Integer subtraction |
| 290 | `0x66d5f0` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x25d00, 4), (unique, 0x78c00, 4)` | Bitwise AND |
| 291 | `0x66d5f8` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x100006ff, 4), (unique, 0x49a00, 4)` | Signed integer less-than (<) |
| 292 | `0x66d5f8` | **CBRANCH** | `` | `(ram, 0x66d610, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 293 | `0x66d5f8` | **CAST** | `(unique, 0x100006ff, 4)` | `(unique, 0x24900, 4)` | Type cast without changing bit representation |
| 294 | `0x66d600` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000703, 4)` | Sign-extend integer to a larger bit-width |
| 295 | `0x66d600` | **CAST** | `(unique, 0x10000703, 4)` | `(register, 0x40b0, 4)` | Type cast without changing bit representation |
| 296 | `0x66d608` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 297 | `0x66d608` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(const, 0x0, 8), (const, 0x85a870, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x66d608` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000014a, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 299 | `0x66d60c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (unique, 0x24900, 4)` | Integer addition |
| 300 | `0x66d610` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x66d610` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x79a00, 4), (unique, 0x79a00, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x66d610` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x24900, 4), (unique, 0x23d00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x66d610` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x66d610` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x66d610` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x66d610` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x66d610` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x66d610` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x66d610` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x66d614` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 311 | `0x66d614` | **PTRADD** | `(unique, 0x100003b2, 8)` | `(register, 0x40b8, 8), (const, 0xb, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x66d614` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(unique, 0x100003b2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x66d614` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100003ba, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 314 | `0x66d618` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 315 | `0x66d618` | **CBRANCH** | `` | `(ram, 0x66d63c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 316 | `0x66d620` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 317 | `0x66d620` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 318 | `0x66d620` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(register, 0x4000, 8), (const, 0x1c4, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x66d620` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003da, 8), (register, 0x40c0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x66d628` | **INT_MULT** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 321 | `0x66d62c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 322 | `0x66d62c` | **PTRSUB** | `(unique, 0x100003f2, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x66d62c` | **INT_ADD** | `(unique, 0x1000070f, 8)` | `(unique, 0x10000707, 8), (register, 0x4050, 8)` | Integer addition |
| 324 | `0x66d62c` | **CAST** | `(unique, 0x10000707, 8)` | `(unique, 0x100003f2, 8)` | Type cast without changing bit representation |
| 325 | `0x66d62c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000070f, 8)` | Type cast without changing bit representation |
| 326 | `0x66d630` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (register, 0x4040, 4)` | Integer addition |
| 327 | `0x66d634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 328 | `0x66d634` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x66d634` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x66d634` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x66d634` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x66d634` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x66d634` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x66d634` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x66d634` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x66d634` | **INT_ADD** | `(unique, 0x1000071f, 8)` | `(unique, 0x10000717, 8), (register, 0x4050, 8)` | Integer addition |
| 337 | `0x66d634` | **CAST** | `(unique, 0x10000717, 8)` | `(unique, 0x1000040a, 8)` | Type cast without changing bit representation |
| 338 | `0x66d634` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000071f, 8)` | Type cast without changing bit representation |
| 339 | `0x66d638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000041a, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 340 | `0x66d638` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x23d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 341 | `0x66d638` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x66d63c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 343 | `0x66d63c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x66d63c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x66d63c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x66d63c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x66d63c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x66d63c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x66d63c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x66d63c` | **INT_ADD** | `(unique, 0x10000422, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8)` | Integer addition |
| 351 | `0x66d63c` | **PTRADD** | `(unique, 0x1000042a, 8)` | `(register, 0x40b8, 8), (const, 0xc, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x66d63c` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(unique, 0x1000042a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x66d63c` | **INT_ADD** | `(unique, 0x1000072f, 8)` | `(unique, 0x10000727, 8), (unique, 0x10000422, 8)` | Integer addition |
| 354 | `0x66d63c` | **CAST** | `(unique, 0x10000727, 8)` | `(unique, 0x10000432, 8)` | Type cast without changing bit representation |
| 355 | `0x66d63c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000072f, 8)` | Type cast without changing bit representation |
| 356 | `0x66d640` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 357 | `0x66d640` | **CBRANCH** | `` | `(ram, 0x66d74c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 358 | `0x66d644` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 359 | `0x66d648` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x66d648` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x66d648` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x66d648` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x66d648` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x66d648` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x66d648` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x66d648` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x66d648` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x66d648` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x66d64c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x1000074b, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 370 | `0x66d64c` | **CBRANCH** | `` | `(ram, 0x66d678, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 371 | `0x66d64c` | **COPY** | `(unique, 0x100005ef, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 372 | `0x66d64c` | **COPY** | `(unique, 0x1000064f, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 373 | `0x66d64c` | **CAST** | `(unique, 0x1000074b, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 374 | `0x66d650` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x66d658` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x66cfac, 8), (unique, 0x23700, 8), (register, 0x4008, 4), (reg...` | Direct function call |
| 376 | `0x66d658` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x66d658` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x66d658` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x66d658` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x66d658` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x66d658` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x66d658` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x66d660` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 384 | `0x66d660` | **CBRANCH** | `` | `(ram, 0x66d844, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 385 | `0x66d66c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x7, 4), (stack, 0xffffffffffffff94, 4)` | Signed integer less-than (<) |
| 386 | `0x66d66c` | **CBRANCH** | `` | `(ram, 0x66d678, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 387 | `0x66d66c` | **COPY** | `(unique, 0x100005f3, 4)` | `(stack, 0xffffffffffffff90, 4)` | Direct copy/assignment of a value |
| 388 | `0x66d66c` | **COPY** | `(unique, 0x10000653, 4)` | `(stack, 0xffffffffffffff94, 4)` | Direct copy/assignment of a value |
| 389 | `0x66d670` | **COPY** | `(register, 0x4020, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 390 | `0x66d674` | **BRANCH** | `` | `(ram, 0x66d6a4, 1)` | Unconditional jump to target address |
| 391 | `0x66d674` | **COPY** | `(unique, 0x100005f7, 4)` | `(stack, 0xffffffffffffff90, 4)` | Direct copy/assignment of a value |
| 392 | `0x66d674` | **COPY** | `(unique, 0x10000657, 4)` | `(stack, 0xffffffffffffff94, 4)` | Direct copy/assignment of a value |
| 393 | `0x66d678` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0x8, 4)` | Integer subtraction |
| 394 | `0x66d678` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x100005ef, 4), (unique, 0x100005f3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x66d678` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x1000064f, 4), (unique, 0x10000653, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x66d678` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x66d678` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x66d678` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x66d678` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x66d678` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x66d678` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x66d678` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x66d67c` | **INT_AND** | `(unique, 0x25b00, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 404 | `0x66d67c` | **INT_SRIGHT** | `(unique, 0x25d00, 4)` | `(register, 0x4008, 4), (unique, 0x25b00, 4)` | Signed (arithmetic) right bit shift |
| 405 | `0x66d680` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x25d00, 4), (const, 0xff, 4)` | Bitwise AND |
| 406 | `0x66d680` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 407 | `0x66d680` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 408 | `0x66d688` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 409 | `0x66d688` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(register, 0x40a8, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x66d688` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000045a, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 411 | `0x66d68c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 412 | `0x66d68c` | **CBRANCH** | `` | `(ram, 0x66d6a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 413 | `0x66d694` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 414 | `0x66d694` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 415 | `0x66d694` | **PTRSUB** | `(unique, 0x1000047a, 8)` | `(register, 0x40a8, 8), (const, 0x498, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x66d694` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000047a, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 417 | `0x66d698` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4010, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 418 | `0x66d69c` | **BRANCH** | `` | `(ram, 0x66d6b8, 1)` | Unconditional jump to target address |
| 419 | `0x66d69c` | **COPY** | `(unique, 0x100005fb, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 420 | `0x66d69c` | **COPY** | `(unique, 0x1000066b, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 421 | `0x66d6a0` | **COPY** | `(register, 0x4020, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 422 | `0x66d6a4` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x100005f7, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x66d6a4` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x10000657, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x66d6a4` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(register, 0x4020, 4), (register, 0x4020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x66d6a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x66d6a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x66d6a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x66d6a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x66d6a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x66d6a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x66d6a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x66d6a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x66d6ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x66d110, 8), (unique, 0x23700, 8), (register, 0x4008, 4), (reg...` | Direct function call |
| 434 | `0x66d6ac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x66d6ac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x66d6ac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x66d6ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x66d6ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x66d6ac` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x66d6ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x66d6b0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x1000074f, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 442 | `0x66d6b0` | **CBRANCH** | `` | `(ram, 0x66d844, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 443 | `0x66d6b0` | **COPY** | `(unique, 0x100005ff, 4)` | `(stack, 0xffffffffffffff90, 4)` | Direct copy/assignment of a value |
| 444 | `0x66d6b0` | **COPY** | `(unique, 0x1000066f, 4)` | `(stack, 0xffffffffffffff94, 4)` | Direct copy/assignment of a value |
| 445 | `0x66d6b0` | **CAST** | `(unique, 0x1000074f, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 446 | `0x66d6b8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xf, 4)` | Bitwise AND |
| 447 | `0x66d6b8` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 448 | `0x66d6b8` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x100005fb, 4), (unique, 0x100005ff, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x66d6b8` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x1000066b, 4), (unique, 0x1000066f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x66d6b8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x66d6b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x66d6b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x66d6b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x66d6b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x66d6b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x66d6b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x66d6b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x66d6bc` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000753, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 459 | `0x66d6bc` | **CAST** | `(unique, 0x10000753, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 460 | `0x66d6c0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 461 | `0x66d6c0` | **CBRANCH** | `` | `(ram, 0x66d730, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 462 | `0x66d6c8` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x10000757, 4), (unique, 0x1000075b, 4)` | Signed integer less-than (<) |
| 463 | `0x66d6c8` | **CBRANCH** | `` | `(ram, 0x66d6e4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 464 | `0x66d6c8` | **COPY** | `(unique, 0x10000603, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 465 | `0x66d6c8` | **COPY** | `(unique, 0x10000673, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 466 | `0x66d6c8` | **CAST** | `(unique, 0x10000757, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 467 | `0x66d6c8` | **CAST** | `(unique, 0x1000075b, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 468 | `0x66d6cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x66d6d4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x66cfac, 8), (unique, 0x23700, 8), (register, 0x4008, 4), (reg...` | Direct function call |
| 470 | `0x66d6d4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x66d6d4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x66d6d4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x66d6d4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x66d6d4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x66d6d4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x66d6d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x66d6dc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 478 | `0x66d6dc` | **CBRANCH** | `` | `(ram, 0x66d844, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 479 | `0x66d6dc` | **COPY** | `(unique, 0x10000607, 4)` | `(stack, 0xffffffffffffff90, 4)` | Direct copy/assignment of a value |
| 480 | `0x66d6dc` | **COPY** | `(unique, 0x10000677, 4)` | `(stack, 0xffffffffffffff94, 4)` | Direct copy/assignment of a value |
| 481 | `0x66d6e4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 482 | `0x66d6e4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 483 | `0x66d6e4` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x10000603, 4), (unique, 0x10000607, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x66d6e4` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x10000673, 4), (unique, 0x10000677, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x66d6e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x66d6e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x66d6e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x66d6e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x66d6e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x66d6e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x66d6e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x66d6e4` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(const, 0x0, 8), (const, 0x85a830, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x66d6e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000142, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 494 | `0x66d6ec` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4010, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 495 | `0x66d6f0` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (register, 0x40b0, 8)` | Left bit shift |
| 496 | `0x66d6f4` | **INT_AND** | `(unique, 0x25b00, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 497 | `0x66d6f4` | **INT_SRIGHT** | `(unique, 0x25d00, 4)` | `(register, 0x4008, 4), (unique, 0x25b00, 4)` | Signed (arithmetic) right bit shift |
| 498 | `0x66d6f8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x4f200, 4), (const, 0x1, 4)` | Integer subtraction |
| 499 | `0x66d6fc` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x25d00, 4), (unique, 0x78c00, 4)` | Bitwise AND |
| 500 | `0x66d704` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x26500, 4), (register, 0x40e0, 4)` | Integer addition |
| 501 | `0x66d708` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x1000075f, 4), (unique, 0x49a00, 4)` | Signed integer less-than (<) |
| 502 | `0x66d708` | **CBRANCH** | `` | `(ram, 0x66d71c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 503 | `0x66d708` | **CAST** | `(unique, 0x1000075f, 4)` | `(unique, 0x24900, 4)` | Type cast without changing bit representation |
| 504 | `0x66d714` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 505 | `0x66d714` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(const, 0x0, 8), (const, 0x85a870, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x66d714` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000152, 8), (register, 0x40b0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 507 | `0x66d718` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (unique, 0x24900, 4)` | Integer addition |
| 508 | `0x66d71c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x24900, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x66d724` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 510 | `0x66d724` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 511 | `0x66d724` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 512 | `0x66d724` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(const, 0x0, 8), (const, 0x85ad40, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x66d724` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000015a, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 514 | `0x66d728` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 515 | `0x66d728` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 516 | `0x66d728` | **PTRSUB** | `(unique, 0x100004b2, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x66d728` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004b2, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 518 | `0x66d72c` | **BRANCH** | `` | `(ram, 0x66d73c, 1)` | Unconditional jump to target address |
| 519 | `0x66d730` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x26500, 4), (const, 0xf, 4)` | Integer inequality comparison (!=) |
| 520 | `0x66d734` | **CBRANCH** | `` | `(ram, 0x66d80c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 521 | `0x66d738` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40e0, 4), (const, 0xf, 4)` | Integer addition |
| 522 | `0x66d73c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x66d73c` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x79a00, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x66d73c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x23d00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x66d73c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x66d73c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x66d73c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x66d73c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x66d73c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x66d73c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x66d73c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x66d740` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 533 | `0x66d744` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 4), (const, 0x3f, 4)` | Signed integer less-than (<) |
| 534 | `0x66d744` | **CBRANCH** | `` | `(ram, 0x66d648, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 535 | `0x66d74c` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 536 | `0x66d750` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x66d750` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x66d750` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x66d750` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x66d750` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x66d750` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x66d750` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x66d750` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x66d750` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x66d750` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x66d754` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000737, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 547 | `0x66d754` | **CBRANCH** | `` | `(ram, 0x66d780, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 548 | `0x66d754` | **COPY** | `(unique, 0x1000060b, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 549 | `0x66d754` | **COPY** | `(unique, 0x10000643, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 550 | `0x66d754` | **CAST** | `(unique, 0x10000737, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 551 | `0x66d758` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x66d760` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x66cfac, 8), (unique, 0x23700, 8), (register, 0x4008, 4), (reg...` | Direct function call |
| 553 | `0x66d760` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x66d760` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x66d760` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x66d760` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x66d760` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x66d760` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x66d760` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x66d768` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 561 | `0x66d768` | **CBRANCH** | `` | `(ram, 0x66d844, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 562 | `0x66d774` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x7, 4), (stack, 0xffffffffffffff94, 4)` | Signed integer less-than (<) |
| 563 | `0x66d774` | **CBRANCH** | `` | `(ram, 0x66d780, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 564 | `0x66d774` | **COPY** | `(unique, 0x1000060f, 4)` | `(stack, 0xffffffffffffff90, 4)` | Direct copy/assignment of a value |
| 565 | `0x66d774` | **COPY** | `(unique, 0x10000647, 4)` | `(stack, 0xffffffffffffff94, 4)` | Direct copy/assignment of a value |
| 566 | `0x66d778` | **COPY** | `(register, 0x4020, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 567 | `0x66d77c` | **BRANCH** | `` | `(ram, 0x66d7ac, 1)` | Unconditional jump to target address |
| 568 | `0x66d77c` | **COPY** | `(unique, 0x10000613, 4)` | `(stack, 0xffffffffffffff90, 4)` | Direct copy/assignment of a value |
| 569 | `0x66d77c` | **COPY** | `(unique, 0x1000064b, 4)` | `(stack, 0xffffffffffffff94, 4)` | Direct copy/assignment of a value |
| 570 | `0x66d780` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0x8, 4)` | Integer subtraction |
| 571 | `0x66d780` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x1000060b, 4), (unique, 0x1000060f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x66d780` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x10000643, 4), (unique, 0x10000647, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x66d780` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x66d780` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x66d780` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x66d780` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x66d780` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x66d780` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x66d780` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x66d784` | **INT_AND** | `(unique, 0x25b00, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 581 | `0x66d784` | **INT_SRIGHT** | `(unique, 0x25d00, 4)` | `(register, 0x4008, 4), (unique, 0x25b00, 4)` | Signed (arithmetic) right bit shift |
| 582 | `0x66d788` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x25d00, 4), (const, 0xff, 4)` | Bitwise AND |
| 583 | `0x66d788` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 584 | `0x66d788` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 585 | `0x66d790` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 586 | `0x66d790` | **PTRSUB** | `(unique, 0x100004da, 8)` | `(register, 0x40a8, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x66d790` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004da, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 588 | `0x66d794` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 589 | `0x66d794` | **CBRANCH** | `` | `(ram, 0x66d7a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 590 | `0x66d79c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 591 | `0x66d79c` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 592 | `0x66d79c` | **PTRSUB** | `(unique, 0x100004fa, 8)` | `(register, 0x40a8, 8), (const, 0x498, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x66d79c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100004fa, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 594 | `0x66d7a0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4010, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 595 | `0x66d7a4` | **BRANCH** | `` | `(ram, 0x66d7c0, 1)` | Unconditional jump to target address |
| 596 | `0x66d7a4` | **COPY** | `(unique, 0x10000617, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 597 | `0x66d7a4` | **COPY** | `(unique, 0x10000633, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 598 | `0x66d7a8` | **COPY** | `(register, 0x4020, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 599 | `0x66d7ac` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x10000613, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x66d7ac` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x1000064b, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x66d7ac` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(register, 0x4020, 4), (register, 0x4020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x66d7ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x66d7ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x66d7ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x66d7ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x66d7ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x66d7ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x66d7ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x66d7ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x66d7b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x66d110, 8), (unique, 0x23700, 8), (register, 0x4008, 4), (reg...` | Direct function call |
| 611 | `0x66d7b4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x66d7b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x66d7b4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x66d7b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x66d7b4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x66d7b4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x66d7b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x66d7b8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x1000073b, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 619 | `0x66d7b8` | **CBRANCH** | `` | `(ram, 0x66d844, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 620 | `0x66d7b8` | **COPY** | `(unique, 0x1000061b, 4)` | `(stack, 0xffffffffffffff90, 4)` | Direct copy/assignment of a value |
| 621 | `0x66d7b8` | **COPY** | `(unique, 0x10000637, 4)` | `(stack, 0xffffffffffffff94, 4)` | Direct copy/assignment of a value |
| 622 | `0x66d7b8` | **CAST** | `(unique, 0x1000073b, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 623 | `0x66d7c0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xf, 4)` | Bitwise AND |
| 624 | `0x66d7c0` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x10000617, 4), (unique, 0x1000061b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x66d7c0` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x10000633, 4), (unique, 0x10000637, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x66d7c0` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x66d7c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x66d7c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x66d7c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x66d7c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x66d7c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x66d7c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x66d7c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x66d7c4` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x1000073f, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 635 | `0x66d7c4` | **CAST** | `(unique, 0x1000073f, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 636 | `0x66d7c8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 637 | `0x66d7c8` | **CBRANCH** | `` | `(ram, 0x66d7f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 638 | `0x66d7d0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x10000743, 4), (unique, 0x10000747, 4)` | Signed integer less-than (<) |
| 639 | `0x66d7d0` | **CBRANCH** | `` | `(ram, 0x66d7ec, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 640 | `0x66d7d0` | **COPY** | `(unique, 0x1000061f, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 641 | `0x66d7d0` | **COPY** | `(unique, 0x1000063b, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 642 | `0x66d7d0` | **CAST** | `(unique, 0x10000743, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 643 | `0x66d7d0` | **CAST** | `(unique, 0x10000747, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 644 | `0x66d7d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x66d7dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x66cfac, 8), (unique, 0x23700, 8), (register, 0x4008, 4), (reg...` | Direct function call |
| 646 | `0x66d7dc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x66d7dc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x66d7dc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x66d7dc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x66d7dc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x66d7dc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x66d7dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x66d7e4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 654 | `0x66d7e4` | **CBRANCH** | `` | `(ram, 0x66d844, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 655 | `0x66d7e4` | **COPY** | `(unique, 0x10000623, 4)` | `(stack, 0xffffffffffffff90, 4)` | Direct copy/assignment of a value |
| 656 | `0x66d7e4` | **COPY** | `(unique, 0x1000063f, 4)` | `(stack, 0xffffffffffffff94, 4)` | Direct copy/assignment of a value |
| 657 | `0x66d7ec` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4010, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 658 | `0x66d7ec` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x1000061f, 4), (unique, 0x10000623, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x66d7ec` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x1000063b, 4), (unique, 0x1000063f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x66d7ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x66d7ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x66d7ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x66d7ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x66d7ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x66d7ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x66d7ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x66d7f0` | **BRANCH** | `` | `(ram, 0x66d7fc, 1)` | Unconditional jump to target address |
| 668 | `0x66d7f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x26500, 4), (const, 0xf, 4)` | Integer inequality comparison (!=) |
| 669 | `0x66d7f8` | **CBRANCH** | `` | `(ram, 0x66d80c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 670 | `0x66d7fc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40d8, 4), (unique, 0x26500, 4)` | Integer addition |
| 671 | `0x66d7fc` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x66d7fc` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x79a00, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x66d7fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x66d7fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x66d7fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x66d7fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x66d7fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x66d7fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x66d7fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x66d800` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 681 | `0x66d808` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (const, 0x40, 4)` | Signed integer less-than (<) |
| 682 | `0x66d808` | **CBRANCH** | `` | `(ram, 0x66d750, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 683 | `0x66d80c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 684 | `0x66d80c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 685 | `0x66d80c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x66d80c` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x66d80c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x66d80c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x66d80c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x66d80c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x66d80c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x66d80c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x66d80c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x66d80c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c0, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x66d810` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 696 | `0x66d818` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 697 | `0x66d818` | **CBRANCH** | `` | `(ram, 0x66d524, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 698 | `0x66d820` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 699 | `0x66d820` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x66d824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000052a, 8), (register, 0x4040, 8)` | Store value to memory address |
| 701 | `0x66d824` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x48400, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x66d824` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x66d824` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x48700, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x66d824` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x47c00, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x66d824` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x48000, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x66d824` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x66d824` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x66d824` | **PTRSUB** | `(unique, 0x1000052a, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x66d828` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 710 | `0x66d828` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x66d82c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8)` | Store value to memory address |
| 712 | `0x66d82c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x66d830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000763, 8), (register, 0x4008, 4)` | Store value to memory address |
| 714 | `0x66d830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 715 | `0x66d830` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 716 | `0x66d830` | **PTRSUB** | `(unique, 0x1000054a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 717 | `0x66d830` | **PTRADD** | `(unique, 0x10000552, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 718 | `0x66d830` | **PTRSUB** | `(unique, 0x1000055a, 8)` | `(unique, 0x10000552, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x66d830` | **INT_ADD** | `(unique, 0x10000773, 8)` | `(unique, 0x1000076b, 8), (const, 0x4, 8)` | Integer addition |
| 720 | `0x66d830` | **CAST** | `(unique, 0x10000763, 8)` | `(unique, 0x1000054a, 8)` | Type cast without changing bit representation |
| 721 | `0x66d830` | **CAST** | `(unique, 0x1000076b, 8)` | `(unique, 0x1000055a, 8)` | Type cast without changing bit representation |
| 722 | `0x66d830` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000773, 8)` | Type cast without changing bit representation |
| 723 | `0x66d838` | **PTRADD** | `(unique, 0x1000056a, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 724 | `0x66d838` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000056a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x66d83c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000077b, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 726 | `0x66d83c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (stack, 0xffffffffffffff70, 8)` | Store value to memory address |
| 727 | `0x66d83c` | **PTRADD** | `(unique, 0x1000057a, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 728 | `0x66d83c` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x1000057a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x66d83c` | **CAST** | `(unique, 0x1000077b, 8)` | `(unique, 0x10000072, 8)` | Type cast without changing bit representation |
| 730 | `0x66d840` | **BRANCH** | `` | `(ram, 0x66d45c, 1)` | Unconditional jump to target address |
| 731 | `0x66d864` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 732 | `0x66d864` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 733 | `0x66d864` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 734 | `0x66d864` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 735 | `0x66d864` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 736 | `0x66d864` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 737 | `0x66d864` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 738 | `0x66d864` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 739 | `0x66d864` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 740 | `0x66d864` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 741 | `0x66d864` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 742 | `0x66d864` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 743 | `0x66d864` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 744 | `0x66d864` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 745 | `0x66d864` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 746 | `0x66d864` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 747 | `0x66d864` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 748 | `0x66d864` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 749 | `0x66d864` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 750 | `0x66d864` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 751 | `0x66d864` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 752 | `0x66d864` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_MULT | Integer multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1115 | 3595 | 2480 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3569 | 3601 | 32 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3569 | 3602 | 33 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3599 | 3602 | 3 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3598 | 3599 | 1 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3570 | 3602 | 32 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3570 | 3600 | 30 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3571 | 3600 | 29 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3571 | 3597 | 26 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3597 | 3598 | 1 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3578 | 3598 | 20 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3578 | 3596 | 18 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3586 | 3596 | 10 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3575 | 3589 | 14 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3575 | 3590 | 15 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3588 | 3590 | 2 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3576 | 3590 | 14 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3576 | 3588 | 12 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3577 | 3588 | 11 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3577 | 3581 | 4 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3581 | 3582 | 1 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3582 | 3587 | 5 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3572 | 3592 | 20 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3572 | 3593 | 21 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3591 | 3593 | 2 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3573 | 3593 | 20 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3573 | 3591 | 18 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3574 | 3591 | 17 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3574 | 3583 | 9 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3583 | 3584 | 1 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3584 | 3586 | 2 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3585 | 3595 | 10 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1118 | 3595 | 2477 |
| MCU_data | (register, 0x4008, 8) | ? | — | 4349 | 4349 | 0 |
| cinfo | (register, 0x4000, 8) | ? | — | 118 | 4425 | 4307 |
| uVar6 | (unique, 0x23d00, 4) | ? | — | 572 | 3480 | 2908 |
| uVar6 | (unique, 0x24900, 4) | ? | — | 535 | 4560 | 4025 |
| uVar6 | (register, 0x4048, 4) | ? | — | 2069 | 3480 | 1411 |
| pjVar7 | (register, 0x4048, 8) | ? | — | 2905 | 4424 | 1519 |
| pjVar7 | (register, 0x4048, 8) | ? | — | 120 | 4338 | 4218 |
| pjVar7 | (register, 0x4048, 8) | ? | — | 640 | 2905 | 2265 |
| lVar8 | (register, 0x4050, 8) | ? | — | 375 | 4389 | 4014 |
| htbl | (register, 0x40a8, 8) | ? | — | 464 | 4536 | 4072 |
| htbl_00 | (register, 0x40b0, 8) | ? | — | 248 | 4535 | 4287 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1116 | 3556 | 2440 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3530 | 3562 | 32 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3530 | 3563 | 33 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3560 | 3563 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3559 | 3560 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3531 | 3563 | 32 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3531 | 3561 | 30 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3532 | 3561 | 29 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3532 | 3558 | 26 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3558 | 3559 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3539 | 3559 | 20 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3539 | 3557 | 18 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3547 | 3557 | 10 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3536 | 3550 | 14 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3536 | 3551 | 15 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3549 | 3551 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3537 | 3551 | 14 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3537 | 3549 | 12 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3538 | 3549 | 11 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3538 | 3542 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3542 | 3543 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3543 | 3548 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3533 | 3553 | 20 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3533 | 3554 | 21 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3552 | 3554 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3534 | 3554 | 20 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3534 | 3552 | 18 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3535 | 3552 | 17 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3535 | 3544 | 9 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3544 | 3545 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3545 | 3547 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3546 | 3556 | 10 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1119 | 3556 | 2437 |
| pjVar9 | (register, 0x40b8, 8) | ? | — | 49 | 4434 | 4385 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 1046 | 2844 | 1798 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 618 | 3093 | 2475 |
| lVar10 | (register, 0x4040, 8) | ? | — | 1037 | 2844 | 1807 |
| lVar10 | (register, 0x4040, 8) | ? | — | 1025 | 2844 | 1819 |
| lVar10 | (register, 0x40c0, 8) | ? | — | 618 | 4441 | 3823 |
| lVar10 | (register, 0x40c0, 8) | ? | — | 163 | 3093 | 2930 |
| paJVar11 | (register, 0x40d8, 8) | ? | — | 176 | 4409 | 4233 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 1078 | 4291 | 3213 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 1076 | 4291 | 3215 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 59 | 4291 | 4232 |
| bVar1 | (register, 0x4000, 1) | ? | — | 1005 | 1008 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 212 | 215 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 285 | 288 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 749 | 752 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 825 | 828 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 428 | 431 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 504 | 507 | 3 |
| uVar2 | (register, 0x4000, 4) | ? | — | 248 | 4538 | 4290 |
| uVar2 | (register, 0x4000, 4) | ? | — | 799 | 4552 | 3753 |
| uVar2 | (register, 0x4000, 4) | ? | — | 910 | 3504 | 2594 |
| uVar2 | (register, 0x4000, 4) | ? | — | 785 | 4551 | 3766 |
| uVar2 | (register, 0x4000, 4) | ? | — | 478 | 4557 | 4079 |
| uVar2 | (register, 0x4000, 4) | ? | — | 719 | 3466 | 2747 |
| uVar2 | (register, 0x4000, 4) | ? | — | 464 | 4556 | 4092 |
| uVar2 | (register, 0x40b0, 4) | ? | — | 285 | 4543 | 4258 |
| uVar2 | (register, 0x40b0, 4) | ? | — | 3443 | 3444 | 1 |
| get_buffer | (unique, 0x47c00, 4) | ? | — | 138 | 3336 | 3198 |
| get_buffer | (unique, 0x100005d3, 4) | ? | — | 3337 | 4481 | 1144 |
| get_buffer | (unique, 0x100005d7, 4) | ? | — | 3337 | 4482 | 1145 |
| get_buffer | (unique, 0x100005df, 4) | ? | — | 3339 | 4484 | 1145 |
| get_buffer | (unique, 0x100005e7, 4) | ? | — | 3341 | 4486 | 1145 |
| get_buffer | (unique, 0x100005eb, 4) | ? | — | 3341 | 4487 | 1146 |
| get_buffer | (unique, 0x100005ef, 4) | ? | — | 3345 | 4488 | 1143 |
| get_buffer | (unique, 0x100005f3, 4) | ? | — | 3345 | 4489 | 1144 |
| get_buffer | (unique, 0x100005f7, 4) | ? | — | 3346 | 4490 | 1144 |
| get_buffer | (unique, 0x100005fb, 4) | ? | — | 3347 | 4491 | 1144 |
| get_buffer | (unique, 0x100005ff, 4) | ? | — | 3347 | 4492 | 1145 |
| get_buffer | (unique, 0x10000603, 4) | ? | — | 3348 | 4493 | 1145 |
| get_buffer | (unique, 0x10000607, 4) | ? | — | 3348 | 4494 | 1146 |
| get_buffer | (unique, 0x1000060b, 4) | ? | — | 3356 | 4495 | 1139 |
| get_buffer | (unique, 0x1000060f, 4) | ? | — | 3356 | 4496 | 1140 |
| get_buffer | (unique, 0x10000613, 4) | ? | — | 3357 | 4497 | 1140 |
| get_buffer | (unique, 0x10000617, 4) | ? | — | 3358 | 4498 | 1140 |
| get_buffer | (unique, 0x1000061b, 4) | ? | — | 3358 | 4499 | 1141 |
| get_buffer | (unique, 0x1000061f, 4) | ? | — | 3359 | 4500 | 1141 |
| get_buffer | (unique, 0x10000623, 4) | ? | — | 3359 | 4501 | 1142 |
| get_buffer | (register, 0x4008, 4) | ? | — | 464 | 3346 | 2882 |
| get_buffer | (register, 0x4008, 4) | ? | — | 691 | 4491 | 3800 |
| get_buffer | (register, 0x4008, 4) | ? | — | 785 | 3357 | 2572 |
| get_buffer | (register, 0x4008, 4) | ? | — | 882 | 4498 | 3616 |
| get_buffer | (register, 0x4008, 4) | ? | — | 212 | 4481 | 4269 |
| get_buffer | (register, 0x4008, 4) | ? | — | 650 | 3335 | 2685 |
| get_buffer | (register, 0x4008, 4) | ? | — | 3335 | 3373 | 38 |
| get_buffer | (register, 0x4008, 4) | ? | — | 428 | 4488 | 4060 |
| get_buffer | (register, 0x4008, 4) | ? | — | 749 | 4495 | 3746 |
| get_buffer | (register, 0x4008, 4) | ? | — | 3342 | 3344 | 2 |
| get_buffer | (register, 0x4008, 4) | ? | — | 312 | 3342 | 3030 |
| get_buffer | (register, 0x4008, 4) | ? | — | 285 | 4486 | 4201 |
| get_buffer | (register, 0x4008, 4) | ? | — | 3339 | 3342 | 3 |
| get_buffer | (register, 0x4008, 4) | ? | — | 248 | 3338 | 3090 |
| get_buffer | (register, 0x4008, 4) | ? | — | 921 | 3340 | 2419 |
| get_buffer | (register, 0x4008, 4) | ? | — | 3343 | 3373 | 30 |
| get_buffer | (register, 0x4008, 4) | ? | — | 3344 | 3373 | 29 |
| get_buffer | (register, 0x4008, 4) | ? | — | 531 | 3355 | 2824 |
| get_buffer | (register, 0x4008, 4) | ? | — | 504 | 4493 | 3989 |
| get_buffer | (register, 0x4008, 4) | ? | — | 3359 | 3366 | 7 |
| get_buffer | (register, 0x4008, 4) | ? | — | 825 | 4500 | 3675 |
| local_80 | (unique, 0x48400, 8) | ? | — | 122 | 2838 | 2716 |
| local_80 | (register, 0x4040, 8) | ? | — | 642 | 2838 | 2196 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 130 | 3633 | 3503 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3608 | 3640 | 32 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3608 | 3641 | 33 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3638 | 3641 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3637 | 3638 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3609 | 3641 | 32 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3609 | 3639 | 30 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3610 | 3639 | 29 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3610 | 3636 | 26 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3636 | 3637 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3617 | 3637 | 20 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3617 | 3635 | 18 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3625 | 3635 | 10 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3614 | 3628 | 14 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3614 | 3629 | 15 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3627 | 3629 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3615 | 3629 | 14 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3615 | 3627 | 12 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3616 | 3627 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3616 | 3620 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3620 | 3621 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3621 | 3626 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3611 | 3631 | 20 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3611 | 3632 | 21 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3630 | 3632 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3612 | 3632 | 20 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3612 | 3630 | 18 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3613 | 3630 | 17 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3613 | 3622 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3622 | 3623 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3623 | 3625 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2838 | 3633 | 795 |
| bits_left | (unique, 0x48000, 4) | ? | — | 141 | 3377 | 3236 |
| bits_left | (unique, 0x79a00, 4) | ? | — | 838 | 3390 | 2552 |
| bits_left | (unique, 0x79a00, 4) | ? | — | 305 | 3396 | 3091 |
| bits_left | (unique, 0x79a00, 4) | ? | — | 950 | 3404 | 2454 |
| bits_left | (unique, 0x79a00, 4) | ? | — | 524 | 3419 | 2895 |
| bits_left | (unique, 0x10000627, 4) | ? | — | 3378 | 4502 | 1124 |
| bits_left | (unique, 0x1000062b, 4) | ? | — | 3378 | 4503 | 1125 |
| bits_left | (unique, 0x10000633, 4) | ? | — | 3383 | 4505 | 1122 |
| bits_left | (unique, 0x10000637, 4) | ? | — | 3383 | 4506 | 1123 |
| bits_left | (unique, 0x1000063b, 4) | ? | — | 3384 | 4507 | 1123 |
| bits_left | (unique, 0x1000063f, 4) | ? | — | 3384 | 4508 | 1124 |
| bits_left | (unique, 0x10000643, 4) | ? | — | 3392 | 4509 | 1117 |
| bits_left | (unique, 0x10000647, 4) | ? | — | 3392 | 4510 | 1118 |
| bits_left | (unique, 0x1000064b, 4) | ? | — | 3393 | 4511 | 1118 |
| bits_left | (unique, 0x1000064f, 4) | ? | — | 3398 | 4512 | 1114 |
| bits_left | (unique, 0x10000653, 4) | ? | — | 3398 | 4513 | 1115 |
| bits_left | (unique, 0x10000657, 4) | ? | — | 3399 | 4514 | 1115 |
| bits_left | (unique, 0x1000065b, 4) | ? | — | 3402 | 4515 | 1113 |
| bits_left | (unique, 0x10000663, 4) | ? | — | 3405 | 4517 | 1112 |
| bits_left | (unique, 0x10000667, 4) | ? | — | 3405 | 4518 | 1113 |
| bits_left | (unique, 0x1000066b, 4) | ? | — | 3412 | 4519 | 1107 |
| bits_left | (unique, 0x1000066f, 4) | ? | — | 3412 | 4520 | 1108 |
| bits_left | (unique, 0x10000673, 4) | ? | — | 3413 | 4521 | 1108 |
| bits_left | (unique, 0x10000677, 4) | ? | — | 3413 | 4522 | 1109 |
| bits_left | (register, 0x4010, 4) | ? | — | 524 | 3413 | 2889 |
| bits_left | (register, 0x4010, 4) | ? | — | 464 | 3399 | 2935 |
| bits_left | (register, 0x4010, 4) | ? | — | 688 | 3399 | 2711 |
| bits_left | (register, 0x4010, 4) | ? | — | 838 | 3384 | 2546 |
| bits_left | (register, 0x4010, 4) | ? | — | 785 | 3393 | 2608 |
| bits_left | (register, 0x4010, 4) | ? | — | 879 | 3393 | 2514 |
| bits_left | (register, 0x4010, 4) | ? | — | 305 | 3405 | 3100 |
| bits_left | (register, 0x4010, 4) | ? | — | 248 | 3379 | 3131 |
| bits_left | (register, 0x4010, 4) | ? | — | 918 | 3379 | 2461 |
| bits_left | (register, 0x4010, 4) | ? | — | 285 | 4539 | 4254 |
| bits_left | (register, 0x4010, 4) | ? | — | 428 | 4555 | 4127 |
| bits_left | (register, 0x4010, 4) | ? | — | 749 | 4550 | 3801 |
| bits_left | (register, 0x4010, 4) | ? | — | 3391 | 3397 | 6 |
| bits_left | (register, 0x4010, 4) | ? | — | 212 | 4537 | 4325 |
| bits_left | (register, 0x4010, 4) | ? | — | 652 | 3376 | 2724 |
| bits_left | (register, 0x4010, 4) | ? | — | 3376 | 3382 | 6 |
| bits_left | (register, 0x4010, 4) | ? | — | 504 | 4558 | 4054 |
| bits_left | (register, 0x4010, 4) | ? | — | 3382 | 3391 | 9 |
| bits_left | (register, 0x4010, 4) | ? | — | 825 | 4553 | 3728 |
| bits_left | (register, 0x4010, 4) | ? | — | 3382 | 3419 | 37 |
| bits_left | (register, 0x4010, 4) | ? | — | 3396 | 3402 | 6 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 851 | 3514 | 2663 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 605 | 3491 | 2886 |
| iVar3 | (unique, 0x23d00, 4) | ? | — | 385 | 2062 | 1677 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 986 | 1806 | 820 |
| iVar3 | (unique, 0x100005cb, 4) | ? | — | 1806 | 4479 | 2673 |
| iVar3 | (unique, 0x100005cf, 4) | ? | — | 1806 | 4480 | 2674 |
| iVar3 | (register, 0x4020, 4) | ? | — | 248 | 3439 | 3191 |
| iVar3 | (register, 0x4020, 4) | ? | — | 3437 | 3439 | 2 |
| iVar3 | (register, 0x4020, 4) | ? | — | 3438 | 3439 | 1 |
| iVar3 | (register, 0x40d8, 4) | ? | — | 844 | 3514 | 2670 |
| iVar3 | (register, 0x40d8, 4) | ? | — | 3514 | 3516 | 2 |
| iVar3 | (register, 0x40e0, 4) | ? | — | 549 | 3491 | 2942 |
| iVar3 | (register, 0x40e0, 4) | ? | — | 3491 | 3492 | 1 |
| iVar4 | (unique, 0x22f00, 4) | ? | — | 684 | 3484 | 2800 |
| iVar4 | (unique, 0x23d00, 4) | ? | — | 549 | 3484 | 2935 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 958 | 4480 | 3522 |
| iVar4 | (register, 0x4020, 4) | ? | — | 785 | 3507 | 2722 |
| iVar4 | (register, 0x4020, 4) | ? | — | 3505 | 3507 | 2 |
| iVar4 | (register, 0x4020, 4) | ? | — | 3506 | 3507 | 1 |
| iVar4 | (register, 0x4020, 4) | ? | — | 464 | 3469 | 3005 |
| iVar4 | (register, 0x4020, 4) | ? | — | 3467 | 3469 | 2 |
| iVar4 | (register, 0x4020, 4) | ? | — | 3468 | 3469 | 1 |
| iVar4 | (register, 0x4040, 4) | ? | — | 605 | 3484 | 2879 |
| uVar5 | (unique, 0x23d00, 4) | ? | — | 347 | 3432 | 3085 |
| uVar5 | (unique, 0x24300, 4) | ? | — | 923 | 4474 | 3551 |
| uVar5 | (unique, 0x24300, 4) | ? | — | 884 | 4478 | 3594 |
| uVar5 | (unique, 0x24300, 4) | ? | — | 799 | 4554 | 3755 |
| uVar5 | (unique, 0x24300, 4) | ? | — | 693 | 4476 | 3783 |
| uVar5 | (unique, 0x24300, 4) | ? | — | 478 | 4559 | 4081 |
| uVar5 | (unique, 0x24900, 4) | ? | — | 316 | 4542 | 4226 |
| uVar5 | (register, 0x4040, 4) | ? | — | 385 | 3432 | 3047 |
| uVar5 | (register, 0x4040, 4) | ? | — | 3431 | 3432 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MCU_data | JBLOCKROW * | 1 |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef boolean uchar | (register, 0x4000, 1) |
| bVar1 | typedef boolean uchar | (register, 0x4000, 1) |
| bVar1 | typedef boolean uchar | (register, 0x4000, 1) |
| bVar1 | typedef boolean uchar | (register, 0x4000, 1) |
| bVar1 | typedef boolean uchar | (register, 0x4000, 1) |
| bVar1 | typedef boolean uchar | (register, 0x4000, 1) |
| bVar1 | typedef boolean uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x66d524 | INDIRECT@0x66d548, MULTIEQUAL@0x66d568 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x66d568 | MULTIEQUAL@0x66d59c, MULTIEQUAL@0x66d590, MULTIEQUAL@0x66d5b8 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x66d590 | MULTIEQUAL@0x66d610 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x66d59c | INDIRECT@0x66d5a4 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x66d5b8 | INDIRECT@0x66d5c8, MULTIEQUAL@0x66d5d8 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x66d5d8 | MULTIEQUAL@0x66d610, MULTIEQUAL@0x66d610 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x66d610 | INDIRECT@0x66d634, MULTIEQUAL@0x66d63c |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x66d63c | MULTIEQUAL@0x66d750, MULTIEQUAL@0x66d648 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x66d648 | INDIRECT@0x66d658, MULTIEQUAL@0x66d678 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x66d678 | MULTIEQUAL@0x66d6a4, MULTIEQUAL@0x66d6b8 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x66d6a4 | INDIRECT@0x66d6ac |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x66d6b8 | INDIRECT@0x66d6d4, MULTIEQUAL@0x66d6e4, MULTIEQUAL@0x66d73c, MULTIEQUAL@0x66d80c |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x66d6e4 | MULTIEQUAL@0x66d73c |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x66d73c | MULTIEQUAL@0x66d648, MULTIEQUAL@0x66d80c |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x66d750 | INDIRECT@0x66d760, MULTIEQUAL@0x66d780 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x66d780 | MULTIEQUAL@0x66d7ac, MULTIEQUAL@0x66d7c0 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x66d7ac | INDIRECT@0x66d7b4 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x66d7c0 | INDIRECT@0x66d7dc, MULTIEQUAL@0x66d7ec, MULTIEQUAL@0x66d7fc, MULTIEQUAL@0x66d80c |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x66d7ec | MULTIEQUAL@0x66d7fc |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x66d7fc | MULTIEQUAL@0x66d750, MULTIEQUAL@0x66d80c |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x66d80c | MULTIEQUAL@0x66d524, MULTIEQUAL@0x66d824 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x66d824 | STORE@0x66d83c |
| uVar6 | (register, 0x4048, 4) | 0x66d71c | SUBPIECE@0x66d728 |
| pjVar7 | (register, 0x4048, 8) | 0x66d824 | PTRSUB@0x66d824 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x66d524 | INDIRECT@0x66d548, MULTIEQUAL@0x66d568 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x66d568 | MULTIEQUAL@0x66d59c, MULTIEQUAL@0x66d590, MULTIEQUAL@0x66d5b8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x66d590 | MULTIEQUAL@0x66d610 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x66d59c | INDIRECT@0x66d5a4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x66d5b8 | INDIRECT@0x66d5c8, MULTIEQUAL@0x66d5d8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x66d5d8 | MULTIEQUAL@0x66d610, MULTIEQUAL@0x66d610 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x66d610 | INDIRECT@0x66d634, MULTIEQUAL@0x66d63c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x66d63c | MULTIEQUAL@0x66d750, MULTIEQUAL@0x66d648 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x66d648 | INDIRECT@0x66d658, MULTIEQUAL@0x66d678 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x66d678 | MULTIEQUAL@0x66d6a4, MULTIEQUAL@0x66d6b8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x66d6a4 | INDIRECT@0x66d6ac |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x66d6b8 | INDIRECT@0x66d6d4, MULTIEQUAL@0x66d6e4, MULTIEQUAL@0x66d73c, MULTIEQUAL@0x66d80c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x66d6e4 | MULTIEQUAL@0x66d73c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x66d73c | MULTIEQUAL@0x66d648, MULTIEQUAL@0x66d80c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x66d750 | INDIRECT@0x66d760, MULTIEQUAL@0x66d780 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x66d780 | MULTIEQUAL@0x66d7ac, MULTIEQUAL@0x66d7c0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x66d7ac | INDIRECT@0x66d7b4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x66d7c0 | INDIRECT@0x66d7dc, MULTIEQUAL@0x66d7ec, MULTIEQUAL@0x66d7fc, MULTIEQUAL@0x66d80c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x66d7ec | MULTIEQUAL@0x66d7fc |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x66d7fc | MULTIEQUAL@0x66d750, MULTIEQUAL@0x66d80c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x66d80c | MULTIEQUAL@0x66d524, MULTIEQUAL@0x66d824 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x66d824 | STORE@0x66d83c |
| lVar10 | (register, 0x4040, 8) | 0x66d4c0 | INT_MULT@0x66d4c0, INT_ADD@0x66d4c8 |
| lVar10 | (register, 0x40c0, 8) | 0x66d524 | PTRADD@0x66d528, PTRADD@0x66d530, PTRADD@0x66d534, PTRADD@0x66d614, PTRADD@0x66d620, IN... |
| bVar1 | (unique, 0x4a100, 1) | 0x66d4ec | INT_EQUAL@0x66d4ec |
| uVar2 | (register, 0x4000, 4) | 0x66d7c0 | INT_AND@0x66d7c0, CAST@0x66d7c4 |
| uVar2 | (register, 0x4000, 4) | 0x66d6b8 | INT_AND@0x66d6b8, CAST@0x66d6bc |
| uVar2 | (register, 0x40b0, 4) | 0x66d5b8 | CAST@0x66d5bc, CALL@0x66d5c8, CAST@0x66d5d8, INT_SUB@0x66d5e0, INT_AND@0x66d5e4, CAST@0... |
| get_buffer | (register, 0x4008, 4) | 0x66d6a4 | CALL@0x66d6ac |
| get_buffer | (register, 0x4008, 4) | 0x66d678 | INT_SRIGHT@0x66d67c, COPY@0x66d69c, MULTIEQUAL@0x66d6a4 |
| get_buffer | (register, 0x4008, 4) | 0x66d7ac | CALL@0x66d7b4 |
| get_buffer | (register, 0x4008, 4) | 0x66d780 | INT_SRIGHT@0x66d784, COPY@0x66d7a4, MULTIEQUAL@0x66d7ac |
| get_buffer | (register, 0x4008, 4) | 0x66d524 | COPY@0x66d53c, CALL@0x66d548 |
| get_buffer | (register, 0x4008, 4) | 0x66d824 | STORE@0x66d830 |
| get_buffer | (register, 0x4008, 4) | 0x66d80c | MULTIEQUAL@0x66d524, MULTIEQUAL@0x66d824 |
| get_buffer | (register, 0x4008, 4) | 0x66d648 | COPY@0x66d64c, CALL@0x66d658 |
| get_buffer | (register, 0x4008, 4) | 0x66d750 | COPY@0x66d754, CALL@0x66d760 |
| get_buffer | (register, 0x4008, 4) | 0x66d610 | MULTIEQUAL@0x66d750, MULTIEQUAL@0x66d648 |
| get_buffer | (register, 0x4008, 4) | 0x66d5d8 | INT_SRIGHT@0x66d5e8, MULTIEQUAL@0x66d610, MULTIEQUAL@0x66d610 |
| get_buffer | (register, 0x4008, 4) | 0x66d5b8 | COPY@0x66d5bc, CALL@0x66d5c8 |
| get_buffer | (register, 0x4008, 4) | 0x66d590 | MULTIEQUAL@0x66d610 |
| get_buffer | (register, 0x4008, 4) | 0x66d59c | CALL@0x66d5a4 |
| get_buffer | (register, 0x4008, 4) | 0x66d568 | INT_SRIGHT@0x66d56c, MULTIEQUAL@0x66d59c, MULTIEQUAL@0x66d590, MULTIEQUAL@0x66d5b8 |
| get_buffer | (register, 0x4008, 4) | 0x66d7fc | MULTIEQUAL@0x66d750, MULTIEQUAL@0x66d80c |
| get_buffer | (register, 0x4008, 4) | 0x66d73c | MULTIEQUAL@0x66d648, MULTIEQUAL@0x66d80c |
| get_buffer | (register, 0x4008, 4) | 0x66d6e4 | INT_SRIGHT@0x66d6f4, MULTIEQUAL@0x66d73c |
| get_buffer | (register, 0x4008, 4) | 0x66d6b8 | COPY@0x66d6c8, CALL@0x66d6d4, MULTIEQUAL@0x66d73c, MULTIEQUAL@0x66d80c |
| get_buffer | (register, 0x4008, 4) | 0x66d7ec | MULTIEQUAL@0x66d7fc |
| get_buffer | (register, 0x4008, 4) | 0x66d7c0 | COPY@0x66d7d0, CALL@0x66d7dc, MULTIEQUAL@0x66d7fc, MULTIEQUAL@0x66d80c |
| local_80 | (register, 0x4040, 8) | 0x66d824 | STORE@0x66d824 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x66d524 | INDIRECT@0x66d548, MULTIEQUAL@0x66d568 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x66d568 | MULTIEQUAL@0x66d59c, MULTIEQUAL@0x66d590, MULTIEQUAL@0x66d5b8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x66d590 | MULTIEQUAL@0x66d610 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x66d59c | INDIRECT@0x66d5a4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x66d5b8 | INDIRECT@0x66d5c8, MULTIEQUAL@0x66d5d8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x66d5d8 | MULTIEQUAL@0x66d610, MULTIEQUAL@0x66d610 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x66d610 | INDIRECT@0x66d634, MULTIEQUAL@0x66d63c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x66d63c | MULTIEQUAL@0x66d750, MULTIEQUAL@0x66d648 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x66d648 | INDIRECT@0x66d658, MULTIEQUAL@0x66d678 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x66d678 | MULTIEQUAL@0x66d6a4, MULTIEQUAL@0x66d6b8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x66d6a4 | INDIRECT@0x66d6ac |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x66d6b8 | INDIRECT@0x66d6d4, MULTIEQUAL@0x66d6e4, MULTIEQUAL@0x66d73c, MULTIEQUAL@0x66d80c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x66d6e4 | MULTIEQUAL@0x66d73c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x66d73c | MULTIEQUAL@0x66d648, MULTIEQUAL@0x66d80c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x66d750 | INDIRECT@0x66d760, MULTIEQUAL@0x66d780 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x66d780 | MULTIEQUAL@0x66d7ac, MULTIEQUAL@0x66d7c0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x66d7ac | INDIRECT@0x66d7b4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x66d7c0 | INDIRECT@0x66d7dc, MULTIEQUAL@0x66d7ec, MULTIEQUAL@0x66d7fc, MULTIEQUAL@0x66d80c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x66d7ec | MULTIEQUAL@0x66d7fc |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x66d7fc | MULTIEQUAL@0x66d750, MULTIEQUAL@0x66d80c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x66d80c | MULTIEQUAL@0x66d524, MULTIEQUAL@0x66d824 |
| bits_left | (register, 0x4010, 4) | 0x66d6e4 | INT_SUB@0x66d6ec |
| bits_left | (register, 0x4010, 4) | 0x66d6a4 | CALL@0x66d6ac |
| bits_left | (register, 0x4010, 4) | 0x66d678 | INT_SUB@0x66d678, INT_SUB@0x66d698, MULTIEQUAL@0x66d6a4 |
| bits_left | (register, 0x4010, 4) | 0x66d7ec | INT_SUB@0x66d7ec |
| bits_left | (register, 0x4010, 4) | 0x66d7ac | CALL@0x66d7b4 |
| bits_left | (register, 0x4010, 4) | 0x66d780 | INT_SUB@0x66d780, INT_SUB@0x66d7a0, MULTIEQUAL@0x66d7ac |
| bits_left | (register, 0x4010, 4) | 0x66d5d8 | INT_SUB@0x66d5e0 |
| bits_left | (register, 0x4010, 4) | 0x66d59c | CALL@0x66d5a4 |
| bits_left | (register, 0x4010, 4) | 0x66d568 | INT_SUB@0x66d568, INT_SUB@0x66d588, MULTIEQUAL@0x66d59c |
| bits_left | (register, 0x4010, 4) | 0x66d5b8 | CAST@0x66d5bc, COPY@0x66d5bc, CALL@0x66d5c8 |
| bits_left | (register, 0x4010, 4) | 0x66d648 | CAST@0x66d64c, COPY@0x66d64c, CALL@0x66d658 |
| bits_left | (register, 0x4010, 4) | 0x66d750 | CAST@0x66d754, COPY@0x66d754, CALL@0x66d760 |
| bits_left | (register, 0x4010, 4) | 0x66d610 | MULTIEQUAL@0x66d750, MULTIEQUAL@0x66d648 |
| bits_left | (register, 0x4010, 4) | 0x66d524 | CAST@0x66d53c, COPY@0x66d53c, CALL@0x66d548 |
| bits_left | (register, 0x4010, 4) | 0x66d824 | STORE@0x66d830 |
| bits_left | (register, 0x4010, 4) | 0x66d80c | MULTIEQUAL@0x66d524, MULTIEQUAL@0x66d824 |
| bits_left | (register, 0x4010, 4) | 0x66d6b8 | CAST@0x66d6c8, COPY@0x66d6c8, CALL@0x66d6d4, MULTIEQUAL@0x66d73c, MULTIEQUAL@0x66d80c |
| bits_left | (register, 0x4010, 4) | 0x66d7fc | MULTIEQUAL@0x66d750, MULTIEQUAL@0x66d80c |
| bits_left | (register, 0x4010, 4) | 0x66d7c0 | CAST@0x66d7d0, COPY@0x66d7d0, CALL@0x66d7dc, MULTIEQUAL@0x66d7fc, MULTIEQUAL@0x66d80c |
| bits_left | (register, 0x4010, 4) | 0x66d73c | MULTIEQUAL@0x66d648, MULTIEQUAL@0x66d80c |
| bits_left | (register, 0x4010, 4) | 0x66d590 | MULTIEQUAL@0x66d610 |
| iVar3 | (unique, 0x3b200, 4) | 0x66d488 | INT_SRIGHT@0x66d48c |
| iVar3 | (register, 0x4020, 4) | 0x66d59c | CALL@0x66d5a4 |
| iVar3 | (register, 0x40d8, 4) | 0x66d750 | INT_ADD@0x66d7fc |
| iVar3 | (register, 0x40e0, 4) | 0x66d648 | INT_ADD@0x66d738, INT_ADD@0x66d704 |
| iVar4 | (register, 0x4020, 4) | 0x66d7ac | CALL@0x66d7b4 |
| iVar4 | (register, 0x4020, 4) | 0x66d6a4 | CALL@0x66d6ac |
| iVar4 | (register, 0x4040, 4) | 0x66d73c | INT_ADD@0x66d740, INT_SLESS@0x66d744 |
| uVar5 | (register, 0x4040, 4) | 0x66d610 | INT_ADD@0x66d630 |

### SSA Def-Use Graph

Nodes: 256 | Edges: 734

## Decompiler AST

Nodes: 1585 | Edges: 1584

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66d418 | — |
| block_1 | BlockNode | B1 | 0x66d44c | — |
| block_2 | BlockNode | B2 | 0x66d470 | — |
| block_3 | BlockNode | B3 | 0x66d488 | — |
| block_4 | BlockNode | B4 | 0x66d488 | — |
| block_5 | BlockNode | B5 | 0x66d844 | — |
| block_6 | BlockNode | B6 | 0x66d4ac | — |
| block_7 | BlockNode | B7 | 0x66d4b8 | — |
| block_8 | BlockNode | B8 | 0x66d4c0 | — |
| block_9 | BlockNode | B9 | 0x66d4d4 | — |
| block_10 | BlockNode | B10 | 0x66d4e4 | — |
| block_11 | BlockNode | B11 | 0x66d454 | — |
| block_12 | BlockNode | B12 | 0x66d4ec | — |
| block_13 | BlockNode | B13 | 0x66d4f0 | — |
| block_14 | BlockNode | B14 | 0x66d518 | — |
| block_15 | BlockNode | B15 | 0x66d524 | — |
| block_16 | BlockNode | B16 | 0x66d540 | — |
| block_17 | BlockNode | B17 | 0x66d844 | — |
| block_18 | BlockNode | B18 | 0x66d554 | — |
| block_19 | BlockNode | B19 | 0x66d568 | — |
| block_20 | BlockNode | B20 | 0x66d598 | — |
| block_21 | BlockNode | B21 | 0x66d580 | — |
| block_22 | BlockNode | B22 | 0x66d560 | — |
| block_23 | BlockNode | B23 | 0x66d59c | — |
| block_24 | BlockNode | B24 | 0x66d844 | — |
| block_25 | BlockNode | B25 | 0x66d5b0 | — |
| block_26 | BlockNode | B26 | 0x66d590 | — |
| block_27 | BlockNode | B27 | 0x66d5b8 | — |
| block_28 | BlockNode | B28 | 0x66d5c0 | — |
| block_29 | BlockNode | B29 | 0x66d844 | — |
| block_30 | BlockNode | B30 | 0x66d5d8 | — |
| block_31 | BlockNode | B31 | 0x66d5fc | — |
| block_32 | BlockNode | B32 | 0x66d610 | — |
| block_33 | BlockNode | B33 | 0x66d61c | — |
| block_34 | BlockNode | B34 | 0x66d63c | — |
| block_35 | BlockNode | B35 | 0x66d74c | — |
| block_36 | BlockNode | B36 | 0x66d750 | — |
| block_37 | BlockNode | B37 | 0x66d758 | — |
| block_38 | BlockNode | B38 | 0x66d844 | — |
| block_39 | BlockNode | B39 | 0x66d76c | — |
| block_40 | BlockNode | B40 | 0x66d780 | — |
| block_41 | BlockNode | B41 | 0x66d7a8 | — |
| block_42 | BlockNode | B42 | 0x66d798 | — |
| block_43 | BlockNode | B43 | 0x66d778 | — |
| block_44 | BlockNode | B44 | 0x66d7ac | — |
| block_45 | BlockNode | B45 | 0x66d844 | — |
| block_46 | BlockNode | B46 | 0x66d7c0 | — |
| block_47 | BlockNode | B47 | 0x66d7f4 | — |
| block_48 | BlockNode | B48 | 0x66d7cc | — |
| block_49 | BlockNode | B49 | 0x66d7d4 | — |
| block_50 | BlockNode | B50 | 0x66d844 | — |
| block_51 | BlockNode | B51 | 0x66d7ec | — |
| block_52 | BlockNode | B52 | 0x66d7fc | — |
| block_53 | BlockNode | B53 | 0x66d644 | — |
| block_54 | BlockNode | B54 | 0x66d648 | — |
| block_55 | BlockNode | B55 | 0x66d650 | — |
| block_56 | BlockNode | B56 | 0x66d844 | — |
| block_57 | BlockNode | B57 | 0x66d664 | — |
| block_58 | BlockNode | B58 | 0x66d678 | — |
| block_59 | BlockNode | B59 | 0x66d6a0 | — |
| block_60 | BlockNode | B60 | 0x66d690 | — |
| block_61 | BlockNode | B61 | 0x66d670 | — |
| block_62 | BlockNode | B62 | 0x66d6a4 | — |
| block_63 | BlockNode | B63 | 0x66d844 | — |
| block_64 | BlockNode | B64 | 0x66d6b8 | — |
| block_65 | BlockNode | B65 | 0x66d730 | — |
| block_66 | BlockNode | B66 | 0x66d738 | — |
| block_67 | BlockNode | B67 | 0x66d6c4 | — |
| block_68 | BlockNode | B68 | 0x66d6cc | — |
| block_69 | BlockNode | B69 | 0x66d844 | — |
| block_70 | BlockNode | B70 | 0x66d6e4 | — |
| block_71 | BlockNode | B71 | 0x66d70c | — |
| block_72 | BlockNode | B72 | 0x66d71c | — |
| block_73 | BlockNode | B73 | 0x66d73c | — |
| block_74 | BlockNode | B74 | 0x66d80c | — |
| block_75 | BlockNode | B75 | 0x66d81c | — |
| block_76 | BlockNode | B76 | 0x66d824 | — |
| block_77 | BlockNode | B77 | 0x66d45c | — |
| stmt_0 | StmtNode | load | 0x66d43c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x66d43c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x15c, 8) | — | — |
| stmt_4 | StmtNode | load | 0x66d440 | 2 |
| expr_5 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x66d440 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x230, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x66d448 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x66d448 | 5 |
| expr_11 | ExprNode | None (ram, 0x66d454, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x66d44c | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000067b, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x66d44c | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x66d44c | 8 |
| expr_17 | ExprNode | (unique, 0x1000018a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x66d44c | 9 |
| expr_19 | ExprNode | (unique, 0x1000067b, 8) (unique, 0x1000018a, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x66d450 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x66d450 | 11 |
| expr_23 | ExprNode | None (ram, 0x66d470, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | load | 0x66d454 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x66d454 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x66d454 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x66d454 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b8, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | load | 0x66d45c | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000783, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x66d45c | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x66d45c | 18 |
| expr_37 | ExprNode | (unique, 0x100001a2, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x66d45c | 19 |
| expr_39 | ExprNode | (unique, 0x10000783, 8) (unique, 0x100001a2, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x66d464 | 20 |
| expr_41 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_42 | StmtNode | store | 0x66d468 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000078b, 8), (unique, 0x78c00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x66d468 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x66d468 | 23 |
| expr_47 | ExprNode | (unique, 0x100001b2, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x66d468 | 24 |
| expr_49 | ExprNode | (unique, 0x1000078b, 8) (unique, 0x100001b2, 8) | — | — |
| stmt_50 | StmtNode | load | 0x66d470 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x66d470 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x228, 8) | — | — |
| stmt_54 | StmtNode | load | 0x66d474 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x66d474 | 28 |
| expr_57 | ExprNode | (unique, 0x100001c2, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x66d474 | 29 |
| expr_59 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x100001c2, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x66d474 | 30 |
| expr_61 | ExprNode | (unique, 0x1000068b, 8) (unique, 0x10000683, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x66d474 | 31 |
| expr_63 | ExprNode | (unique, 0x10000683, 8) (unique, 0x100001ca, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x66d474 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000068b, 8) | — | — |
| stmt_66 | StmtNode | load | 0x66d47c | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x66d47c | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x66d480 | 35 |
| expr_71 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x66d484 | 36 |
| expr_73 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x48f00, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x66d488 | 37 |
| expr_75 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x66d488 | 38 |
| expr_77 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100005cb, 4), (unique, 0x100005cf, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x66d488 | 39 |
| expr_79 | ExprNode | (unique, 0x100005cb, 4) (unique, 0x22f00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x66d488 | 40 |
| expr_81 | ExprNode | (unique, 0x100005cf, 4) (unique, 0x48f00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x66d48c | 41 |
| expr_83 | ExprNode | (unique, 0x8100, 4) (unique, 0x3b200, 4), (const, 0x3, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x66d48c | 42 |
| expr_85 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x8100, 4) | — | — |
| stmt_86 | StmtNode | store | 0x66d490 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x66d490 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_90 | StmtNode | store | 0x66d494 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x66d494 | 46 |
| expr_93 | ExprNode | (unique, 0x100001ea, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x66d494 | 47 |
| expr_95 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x100001ea, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x66d494 | 48 |
| expr_97 | ExprNode | (unique, 0x1000069b, 8) (unique, 0x10000693, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x66d494 | 49 |
| expr_99 | ExprNode | (unique, 0x10000693, 8) (unique, 0x100001f2, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x66d494 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000069b, 8) | — | — |
| stmt_102 | StmtNode | load | 0x66d498 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x66d498 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x228, 8) | — | — |
| stmt_106 | StmtNode | load | 0x66d49c | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x66d49c | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_110 | StmtNode | call | 0x66d4a0 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x66d4a0 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x3ed, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x66d4a0 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x3ed, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x66d4a8 | 58 |
| expr_117 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x66d4a8 | 59 |
| expr_119 | ExprNode | None (ram, 0x66d844, 1), (unique, 0x31500, 1) | — | — |
| stmt_120 | StmtNode | load | 0x66d4ac | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x66d4ac | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x190, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x66d4b4 | 62 |
| expr_125 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x66d4b4 | 63 |
| expr_127 | ExprNode | None (ram, 0x66d4d4, 1), (unique, 0x2400, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x66d4b8 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x66d4c0 | 65 |
| expr_131 | ExprNode | (unique, 0xda00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | store | 0x66d4c0 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x66d4c0 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x66d4c0 | 68 |
| expr_137 | ExprNode | (unique, 0x1000022a, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x66d4c0 | 69 |
| expr_139 | ExprNode | (unique, 0x10000232, 8) (unique, 0x1000022a, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x66d4c0 | 70 |
| expr_141 | ExprNode | (unique, 0x100006ab, 8) (unique, 0x100006a3, 8), (unique, 0xda00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x66d4c0 | 71 |
| expr_143 | ExprNode | (unique, 0x100006a3, 8) (unique, 0x10000232, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x66d4c0 | 72 |
| expr_145 | ExprNode | (unique, 0xe300, 8) (unique, 0x100006ab, 8) | — | — |
| stmt_146 | StmtNode | load | 0x66d4c4 | 73 |
| expr_147 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x66d4c4 | 74 |
| expr_149 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x66d4c4 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x190, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x66d4c8 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x66d4d0 | 77 |
| expr_155 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x66d4d0 | 78 |
| expr_157 | ExprNode | None (ram, 0x66d4c0, 1), (unique, 0x2400, 1) | — | — |
| stmt_158 | StmtNode | load | 0x66d4d4 | 79 |
| expr_159 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x66d4d4 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x15c, 8) | — | — |
| stmt_162 | StmtNode | store | 0x66d4d8 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006b3, 8), (unique, 0x48f00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x66d4d8 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x66d4d8 | 83 |
| expr_167 | ExprNode | (unique, 0x1000025a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x66d4d8 | 84 |
| expr_169 | ExprNode | (unique, 0x100006b3, 8) (unique, 0x1000025a, 8) | — | — |
| stmt_170 | StmtNode | load | 0x66d4dc | 85 |
| expr_171 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x66d4dc | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1fc, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x66d4e0 | 87 |
| expr_175 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x66d4e0 | 88 |
| expr_177 | ExprNode | None (ram, 0x66d454, 1), (unique, 0x31300, 1) | — | — |
| stmt_178 | StmtNode | store | 0x66d4e4 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x66d4e4 | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b8, 8), (const, 0x10, 8) | — | — |
| stmt_182 | StmtNode | load | 0x66d4e8 | 91 |
| expr_183 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x66d4e8 | 92 |
| expr_185 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b8, 8), (const, 0x10, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x66d4ec | 93 |
| expr_187 | ExprNode | (unique, 0x1000012f, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | branch | 0x66d4ec | 94 |
| expr_189 | ExprNode | None (ram, 0x66d45c, 1), (unique, 0x1000012f, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x66d4ec | 95 |
| expr_191 | ExprNode | (unique, 0x10000130, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xfffffffffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x66d4ec | 96 |
| expr_193 | ExprNode | (unique, 0x10000134, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xfffffffffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x66d4ec | 97 |
| expr_195 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x66d4f0 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | load | 0x66d4f4 | 99 |
| expr_199 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x66d4f4 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_202 | StmtNode | load | 0x66d4f8 | 101 |
| expr_203 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000282, 8) | — | — |
| stmt_204 | StmtNode | load | 0x66d4f8 | 102 |
| expr_205 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x66d4f8 | 103 |
| expr_207 | ExprNode | (unique, 0x10000282, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x66d4f8 | 104 |
| expr_209 | ExprNode | (unique, 0x48500, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x66d4fc | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff80, 8) (unique, 0x48400, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x66d4fc | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff88, 8) (unique, 0x48700, 8) | — | — |
| stmt_214 | StmtNode | load | 0x66d500 | 107 |
| expr_215 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100006bb, 8) | — | — |
| stmt_216 | StmtNode | load | 0x66d500 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x66d500 | 109 |
| expr_219 | ExprNode | (unique, 0x10000292, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x66d500 | 110 |
| expr_221 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000292, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x66d500 | 111 |
| expr_223 | ExprNode | (unique, 0x100002a2, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x66d500 | 112 |
| expr_225 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x100002a2, 8), (const, 0x10, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x66d500 | 113 |
| expr_227 | ExprNode | (unique, 0x100006bb, 8) (unique, 0x1000005a, 8) | — | — |
| stmt_228 | StmtNode | load | 0x66d504 | 114 |
| expr_229 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x100006c3, 8) | — | — |
| stmt_230 | StmtNode | load | 0x66d504 | 115 |
| expr_231 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x66d504 | 116 |
| expr_233 | ExprNode | (unique, 0xef00, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x66d504 | 117 |
| expr_235 | ExprNode | (unique, 0x100002ba, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x66d504 | 118 |
| expr_237 | ExprNode | (unique, 0x100002c2, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x66d504 | 119 |
| expr_239 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x100002c2, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x66d504 | 120 |
| expr_241 | ExprNode | (unique, 0x100006d3, 8) (unique, 0x100006cb, 8), (const, 0x4, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x66d504 | 121 |
| expr_243 | ExprNode | (unique, 0x100006c3, 8) (unique, 0x100002ba, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x66d504 | 122 |
| expr_245 | ExprNode | (unique, 0x100006cb, 8) (unique, 0x100002ca, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x66d504 | 123 |
| expr_247 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100006d3, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x66d508 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff78, 8) (register, 0x5008, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x66d508 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff70, 8) (register, 0x5000, 8) | — | — |
| stmt_252 | StmtNode | load | 0x66d50c | 126 |
| expr_253 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x66d50c | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x66d514 | 128 |
| expr_257 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x66d514 | 129 |
| expr_259 | ExprNode | None (ram, 0x66d824, 1), (unique, 0x2400, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x66d51c | 130 |
| expr_261 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x66d524 | 131 |
| expr_263 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x66d524 | 132 |
| expr_265 | ExprNode | (register, 0x4008, 4) (unique, 0x47c00, 4), (register, 0x4008, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x66d524 | 133 |
| expr_267 | ExprNode | (register, 0x4010, 4) (unique, 0x48000, 4), (register, 0x4010, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x66d524 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_270 | StmtNode | assignment | 0x66d524 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_272 | StmtNode | assignment | 0x66d524 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x66d524 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x66d524 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x10000130, 4), (stack, 0xfffffffffff... | — | — |
| stmt_278 | StmtNode | assignment | 0x66d524 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff94, 4) (unique, 0x10000134, 4), (stack, 0xfffffffffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x66d524 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_282 | StmtNode | load | 0x66d528 | 141 |
| expr_283 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x66d528 | 142 |
| expr_285 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x40c0, 8), (const, 0x8... | — | — |
| stmt_286 | StmtNode | load | 0x66d530 | 143 |
| expr_287 | ExprNode | (unique, 0x100006db, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x66d530 | 144 |
| expr_289 | ExprNode | (unique, 0x100002fa, 8) (register, 0x40b8, 8), (const, 0x5, 8), (const, 0x18, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x66d530 | 145 |
| expr_291 | ExprNode | (unique, 0x10000302, 8) (unique, 0x100002fa, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x66d530 | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000302, 8), (register, 0x40c0, 8), (const, 0... | — | — |
| stmt_294 | StmtNode | assignment | 0x66d530 | 147 |
| expr_295 | ExprNode | (register, 0x40b0, 8) (unique, 0x100006db, 8) | — | — |
| stmt_296 | StmtNode | load | 0x66d534 | 148 |
| expr_297 | ExprNode | (unique, 0x100006e3, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x66d534 | 149 |
| expr_299 | ExprNode | (unique, 0x1000031a, 8) (register, 0x40b8, 8), (const, 0x8, 8), (const, 0x18, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x66d534 | 150 |
| expr_301 | ExprNode | (unique, 0x10000322, 8) (unique, 0x1000031a, 8), (const, 0x8, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x66d534 | 151 |
| expr_303 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000322, 8), (register, 0x40c0, 8), (const, 0... | — | — |
| stmt_304 | StmtNode | assignment | 0x66d534 | 152 |
| expr_305 | ExprNode | (register, 0x40a8, 8) (unique, 0x100006e3, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x66d53c | 153 |
| expr_307 | ExprNode | (unique, 0x2800, 1) (unique, 0x100006eb, 4), (const, 0x8, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x66d53c | 154 |
| expr_309 | ExprNode | None (ram, 0x66d568, 1), (unique, 0x2800, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x66d53c | 155 |
| expr_311 | ExprNode | (unique, 0x100005d3, 4) (register, 0x4008, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x66d53c | 156 |
| expr_313 | ExprNode | (unique, 0x10000627, 4) (register, 0x4010, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x66d53c | 157 |
| expr_315 | ExprNode | (unique, 0x100006eb, 4) (register, 0x4010, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x66d540 | 158 |
| expr_317 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_318 | StmtNode | call | 0x66d548 | 159 |
| expr_319 | ExprNode | (register, 0x4000, 1) (ram, 0x66cfac, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_320 | StmtNode | assignment | 0x66d548 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xd4, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x66d548 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xd4, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x66d548 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xd4, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x66d548 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xd4, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x66d548 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xd4, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x66d548 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xd4, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x66d548 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xd4, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x66d550 | 167 |
| expr_335 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_336 | StmtNode | branch | 0x66d550 | 168 |
| expr_337 | ExprNode | None (ram, 0x66d844, 1), (unique, 0x31500, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x66d55c | 169 |
| expr_339 | ExprNode | (unique, 0x2200, 1) (const, 0x7, 4), (stack, 0xffffffffffffff94, 4) | — | — |
| stmt_340 | StmtNode | branch | 0x66d55c | 170 |
| expr_341 | ExprNode | None (ram, 0x66d568, 1), (unique, 0x2200, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x66d55c | 171 |
| expr_343 | ExprNode | (unique, 0x100005d7, 4) (stack, 0xffffffffffffff90, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x66d55c | 172 |
| expr_345 | ExprNode | (unique, 0x1000062b, 4) (stack, 0xffffffffffffff94, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x66d560 | 173 |
| expr_347 | ExprNode | (register, 0x4020, 4) (const, 0x1, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x66d564 | 174 |
| expr_349 | ExprNode | None (ram, 0x66d59c, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x66d568 | 175 |
| expr_351 | ExprNode | (unique, 0x78c00, 4) (register, 0x4010, 4), (const, 0x8, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x66d568 | 176 |
| expr_353 | ExprNode | (register, 0x4008, 4) (unique, 0x100005d3, 4), (unique, 0x100005d7, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x66d568 | 177 |
| expr_355 | ExprNode | (register, 0x4010, 4) (unique, 0x10000627, 4), (unique, 0x1000062b, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x66d568 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x66d568 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x66d568 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x66d568 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x66d568 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x66d568 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_368 | StmtNode | assignment | 0x66d568 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_370 | StmtNode | assignment | 0x66d56c | 185 |
| expr_371 | ExprNode | (unique, 0x25b00, 4) (unique, 0x78c00, 4), (const, 0x1f, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x66d56c | 186 |
| expr_373 | ExprNode | (unique, 0x25d00, 4) (register, 0x4008, 4), (unique, 0x25b00, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x66d570 | 187 |
| expr_375 | ExprNode | (unique, 0x24300, 4) (unique, 0x25d00, 4), (const, 0xff, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x66d570 | 188 |
| expr_377 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x66d570 | 189 |
| expr_379 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_380 | StmtNode | load | 0x66d578 | 190 |
| expr_381 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x66d578 | 191 |
| expr_383 | ExprNode | (unique, 0x1000034a, 8) (register, 0x40b0, 8), (const, 0x98, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x66d578 | 192 |
| expr_385 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000034a, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_386 | StmtNode | assignment | 0x66d57c | 193 |
| expr_387 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | branch | 0x66d57c | 194 |
| expr_389 | ExprNode | None (ram, 0x66d598, 1), (unique, 0x31500, 1) | — | — |
| stmt_390 | StmtNode | load | 0x66d584 | 195 |
| expr_391 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x66d584 | 196 |
| expr_393 | ExprNode | (register, 0x40b0, 4) (unique, 0x4a100, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x66d584 | 197 |
| expr_395 | ExprNode | (unique, 0x1000036a, 8) (register, 0x40b0, 8), (const, 0x498, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x66d584 | 198 |
| expr_397 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000036a, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_398 | StmtNode | assignment | 0x66d588 | 199 |
| expr_399 | ExprNode | (unique, 0x79a00, 4) (register, 0x4010, 4), (unique, 0x48f00, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x66d58c | 200 |
| expr_401 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_402 | StmtNode | branch | 0x66d58c | 201 |
| expr_403 | ExprNode | None (ram, 0x66d5b8, 1), (unique, 0x31300, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x66d590 | 202 |
| expr_405 | ExprNode | (register, 0x4008, 4) (unique, 0x100005df, 4), (register, 0x4008, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x66d590 | 203 |
| expr_407 | ExprNode | (register, 0x4010, 4) (unique, 0x1000065b, 4), (unique, 0x79a00, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x66d590 | 204 |
| expr_409 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x66d590 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_412 | StmtNode | assignment | 0x66d590 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_414 | StmtNode | assignment | 0x66d590 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_416 | StmtNode | assignment | 0x66d590 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_418 | StmtNode | assignment | 0x66d590 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_420 | StmtNode | assignment | 0x66d590 | 210 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66d43c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x66d43c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x15c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x15c, 8) | inferred |
| 2 | 0x66d440 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x66d440 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x230, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x230, 8) | inferred |
| 4 | 0x66d448 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x66d448 | if ((unique, 0x31500, 1)) goto (ram, 0x66d454, 1) |  | (ram, 0x66d454, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x66d44c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000067b, 8) | exact |
| 7 | 0x66d44c | (unique, 0xc000, 8) = ptradd((register, 0x40b8, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 8 | 0x66d44c | (unique, 0x1000018a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x66d44c | (unique, 0x1000067b, 8) = cast((unique, 0x1000018a, 8)) | (unique, 0x1000067b, 8) | (unique, 0x1000018a, 8) | inferred |
| 10 | 0x66d450 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 11 | 0x66d450 | if ((unique, 0x31500, 1)) goto (ram, 0x66d470, 1) |  | (ram, 0x66d470, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x66d454 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x66d454 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 14 | 0x66d454 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 15 | 0x66d454 | (unique, 0xbc00, 8) = ptrsub((register, 0x40b8, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x40b8, 8), (const, 0x10, 8) | inferred |
| 16 | 0x66d45c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000783, 8) | exact |
| 17 | 0x66d45c | (unique, 0xc000, 8) = ptradd((register, 0x40b8, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 18 | 0x66d45c | (unique, 0x100001a2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x66d45c | (unique, 0x10000783, 8) = cast((unique, 0x100001a2, 8)) | (unique, 0x10000783, 8) | (unique, 0x100001a2, 8) | inferred |
| 20 | 0x66d464 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 21 | 0x66d468 | *((unique, 0x1000078b, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000078b, 8), (unique, 0x78c00, 4) | exact |
| 22 | 0x66d468 | (unique, 0xc000, 8) = ptradd((register, 0x40b8, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 23 | 0x66d468 | (unique, 0x100001b2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x66d468 | (unique, 0x1000078b, 8) = cast((unique, 0x100001b2, 8)) | (unique, 0x1000078b, 8) | (unique, 0x100001b2, 8) | inferred |
| 25 | 0x66d470 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x66d470 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x228, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x228, 8) | inferred |
| 27 | 0x66d474 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x66d474 | (unique, 0x100001c2, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100001c2, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 29 | 0x66d474 | (unique, 0x100001ca, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0x100001c2, 8), (const, 0x0, 8) | inferred |
| 30 | 0x66d474 | (unique, 0x1000068b, 8) = (unique, 0x10000683, 8) + (const, 0x4, 8) | (unique, 0x1000068b, 8) | (unique, 0x10000683, 8), (const, 0x4, 8) | exact |
| 31 | 0x66d474 | (unique, 0x10000683, 8) = cast((unique, 0x100001ca, 8)) | (unique, 0x10000683, 8) | (unique, 0x100001ca, 8) | inferred |
| 32 | 0x66d474 | (unique, 0xc000, 8) = cast((unique, 0x1000068b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000068b, 8) | inferred |
| 33 | 0x66d47c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x66d47c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 35 | 0x66d480 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | exact |
| 36 | 0x66d484 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x48f00, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x48f00, 4) | inferred |
| 37 | 0x66d488 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 38 | 0x66d488 | (unique, 0x3b200, 4) = phi((unique, 0x100005cb, 4), (unique, 0x100005cf, 4)) | (unique, 0x3b200, 4) | (unique, 0x100005cb, 4), (unique, 0x100005cf, 4) | inferred |
| 39 | 0x66d488 | (unique, 0x100005cb, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100005cb, 4) | (unique, 0x22f00, 4) | inferred |
| 40 | 0x66d488 | (unique, 0x100005cf, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100005cf, 4) | (unique, 0x48f00, 4) | inferred |
| 41 | 0x66d48c | (unique, 0x8100, 4) = int_sright((unique, 0x3b200, 4), (const, 0x3, 4)) | (unique, 0x8100, 4) | (unique, 0x3b200, 4), (const, 0x3, 4) | inferred |
| 42 | 0x66d48c | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x8100, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x8100, 4) | exact |
| 43 | 0x66d490 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 44 | 0x66d490 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 45 | 0x66d494 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 46 | 0x66d494 | (unique, 0x100001ea, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100001ea, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 47 | 0x66d494 | (unique, 0x100001f2, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (unique, 0x100001ea, 8), (const, 0x0, 8) | inferred |
| 48 | 0x66d494 | (unique, 0x1000069b, 8) = (unique, 0x10000693, 8) + (const, 0x4, 8) | (unique, 0x1000069b, 8) | (unique, 0x10000693, 8), (const, 0x4, 8) | exact |
| 49 | 0x66d494 | (unique, 0x10000693, 8) = cast((unique, 0x100001f2, 8)) | (unique, 0x10000693, 8) | (unique, 0x100001f2, 8) | inferred |
| 50 | 0x66d494 | (unique, 0xc000, 8) = cast((unique, 0x1000069b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000069b, 8) | inferred |
| 51 | 0x66d498 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x66d498 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x228, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x228, 8) | inferred |
| 53 | 0x66d49c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x66d49c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 55 | 0x66d4a0 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 56 | 0x66d4a0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x3ed, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x3ed, 4) | inferred |
| 57 | 0x66d4a0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x3ed, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x3ed, 4) | inferred |
| 58 | 0x66d4a8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 59 | 0x66d4a8 | if ((unique, 0x31500, 1)) goto (ram, 0x66d844, 1) |  | (ram, 0x66d844, 1), (unique, 0x31500, 1) | inferred |
| 60 | 0x66d4ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x66d4ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 62 | 0x66d4b4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 63 | 0x66d4b4 | if ((unique, 0x2400, 1)) goto (ram, 0x66d4d4, 1) |  | (ram, 0x66d4d4, 1), (unique, 0x2400, 1) | inferred |
| 64 | 0x66d4b8 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 65 | 0x66d4c0 | (unique, 0xda00, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 66 | 0x66d4c0 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 67 | 0x66d4c0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 68 | 0x66d4c0 | (unique, 0x1000022a, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000022a, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 69 | 0x66d4c0 | (unique, 0x10000232, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x8, 8)) | (unique, 0x10000232, 8) | (unique, 0x1000022a, 8), (const, 0x8, 8) | inferred |
| 70 | 0x66d4c0 | (unique, 0x100006ab, 8) = (unique, 0x100006a3, 8) + (unique, 0xda00, 8) | (unique, 0x100006ab, 8) | (unique, 0x100006a3, 8), (unique, 0xda00, 8) | exact |
| 71 | 0x66d4c0 | (unique, 0x100006a3, 8) = cast((unique, 0x10000232, 8)) | (unique, 0x100006a3, 8) | (unique, 0x10000232, 8) | inferred |
| 72 | 0x66d4c0 | (unique, 0xe300, 8) = cast((unique, 0x100006ab, 8)) | (unique, 0xe300, 8) | (unique, 0x100006ab, 8) | inferred |
| 73 | 0x66d4c4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 74 | 0x66d4c4 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 75 | 0x66d4c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 76 | 0x66d4c8 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 77 | 0x66d4d0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4050, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 78 | 0x66d4d0 | if ((unique, 0x2400, 1)) goto (ram, 0x66d4c0, 1) |  | (ram, 0x66d4c0, 1), (unique, 0x2400, 1) | inferred |
| 79 | 0x66d4d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x66d4d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x15c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x15c, 8) | inferred |
| 81 | 0x66d4d8 | *((unique, 0x100006b3, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100006b3, 8), (unique, 0x48f00, 4) | exact |
| 82 | 0x66d4d8 | (unique, 0xc000, 8) = ptradd((register, 0x40b8, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 83 | 0x66d4d8 | (unique, 0x1000025a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x66d4d8 | (unique, 0x100006b3, 8) = cast((unique, 0x1000025a, 8)) | (unique, 0x100006b3, 8) | (unique, 0x1000025a, 8) | inferred |
| 85 | 0x66d4dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 86 | 0x66d4dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1fc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1fc, 8) | inferred |
| 87 | 0x66d4e0 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 88 | 0x66d4e0 | if ((unique, 0x31300, 1)) goto (ram, 0x66d454, 1) |  | (ram, 0x66d454, 1), (unique, 0x31300, 1) | inferred |
| 89 | 0x66d4e4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 90 | 0x66d4e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x40b8, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x40b8, 8), (const, 0x10, 8) | inferred |
| 91 | 0x66d4e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 92 | 0x66d4e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x40b8, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x40b8, 8), (const, 0x10, 8) | inferred |
| 93 | 0x66d4ec | (unique, 0x1000012f, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x1000012f, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 94 | 0x66d4ec | if ((unique, 0x1000012f, 1)) goto (ram, 0x66d45c, 1) |  | (ram, 0x66d45c, 1), (unique, 0x1000012f, 1) | inferred |
| 95 | 0x66d4ec | (unique, 0x10000130, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (unique, 0x10000130, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 96 | 0x66d4ec | (unique, 0x10000134, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (unique, 0x10000134, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 97 | 0x66d4ec | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 98 | 0x66d4f0 | (stack, 0xffffffffffffff98, 8) = copy((register, 0x4000, 8)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4000, 8) | inferred |
| 99 | 0x66d4f4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x66d4f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 101 | 0x66d4f8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000282, 8) | exact |
| 102 | 0x66d4f8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 103 | 0x66d4f8 | (unique, 0x10000282, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 104 | 0x66d4f8 | (unique, 0x48500, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 105 | 0x66d4fc | (stack, 0xffffffffffffff80, 8) = copy((unique, 0x48400, 8)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x48400, 8) | inferred |
| 106 | 0x66d4fc | (stack, 0xffffffffffffff88, 8) = copy((unique, 0x48700, 8)) | (stack, 0xffffffffffffff88, 8) | (unique, 0x48700, 8) | inferred |
| 107 | 0x66d500 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100006bb, 8) | exact |
| 108 | 0x66d500 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 109 | 0x66d500 | (unique, 0x10000292, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000292, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 110 | 0x66d500 | (unique, 0xc400, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000292, 8), (const, 0x8, 8) | inferred |
| 111 | 0x66d500 | (unique, 0x100002a2, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100002a2, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 112 | 0x66d500 | (unique, 0x1000005a, 8) = ptrsub((unique, 0x100002a2, 8), (const, 0x10, 8)) | (unique, 0x1000005a, 8) | (unique, 0x100002a2, 8), (const, 0x10, 8) | inferred |
| 113 | 0x66d500 | (unique, 0x100006bb, 8) = cast((unique, 0x1000005a, 8)) | (unique, 0x100006bb, 8) | (unique, 0x1000005a, 8) | inferred |
| 114 | 0x66d504 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100006c3, 8) | exact |
| 115 | 0x66d504 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 116 | 0x66d504 | (unique, 0xef00, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 117 | 0x66d504 | (unique, 0x100002ba, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002ba, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 118 | 0x66d504 | (unique, 0x100002c2, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100002c2, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 119 | 0x66d504 | (unique, 0x100002ca, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x0, 8)) | (unique, 0x100002ca, 8) | (unique, 0x100002c2, 8), (const, 0x0, 8) | inferred |
| 120 | 0x66d504 | (unique, 0x100006d3, 8) = (unique, 0x100006cb, 8) + (const, 0x4, 8) | (unique, 0x100006d3, 8) | (unique, 0x100006cb, 8), (const, 0x4, 8) | exact |
| 121 | 0x66d504 | (unique, 0x100006c3, 8) = cast((unique, 0x100002ba, 8)) | (unique, 0x100006c3, 8) | (unique, 0x100002ba, 8) | inferred |
| 122 | 0x66d504 | (unique, 0x100006cb, 8) = cast((unique, 0x100002ca, 8)) | (unique, 0x100006cb, 8) | (unique, 0x100002ca, 8) | inferred |
| 123 | 0x66d504 | (unique, 0x47f00, 8) = cast((unique, 0x100006d3, 8)) | (unique, 0x47f00, 8) | (unique, 0x100006d3, 8) | inferred |
| 124 | 0x66d508 | (stack, 0xffffffffffffff78, 8) = copy((register, 0x5008, 8)) | (stack, 0xffffffffffffff78, 8) | (register, 0x5008, 8) | inferred |
| 125 | 0x66d508 | (stack, 0xffffffffffffff70, 8) = copy((register, 0x5000, 8)) | (stack, 0xffffffffffffff70, 8) | (register, 0x5000, 8) | inferred |
| 126 | 0x66d50c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 127 | 0x66d50c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c0, 8) | inferred |
| 128 | 0x66d514 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 129 | 0x66d514 | if ((unique, 0x2400, 1)) goto (ram, 0x66d824, 1) |  | (ram, 0x66d824, 1), (unique, 0x2400, 1) | inferred |
| 130 | 0x66d51c | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 131 | 0x66d524 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 132 | 0x66d524 | (register, 0x4008, 4) = phi((unique, 0x47c00, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (unique, 0x47c00, 4), (register, 0x4008, 4) | inferred |
| 133 | 0x66d524 | (register, 0x4010, 4) = phi((unique, 0x48000, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (unique, 0x48000, 4), (register, 0x4010, 4) | inferred |
| 134 | 0x66d524 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 135 | 0x66d524 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 136 | 0x66d524 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 137 | 0x66d524 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 138 | 0x66d524 | (stack, 0xffffffffffffff90, 4) = phi((unique, 0x10000130, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x10000130, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 139 | 0x66d524 | (stack, 0xffffffffffffff94, 4) = phi((unique, 0x10000134, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x10000134, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 140 | 0x66d524 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 141 | 0x66d528 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 142 | 0x66d528 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 143 | 0x66d530 | (unique, 0x100006db, 8) = *((const, 0x1b1, 4)) | (unique, 0x100006db, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x66d530 | (unique, 0x100002fa, 8) = ptradd((register, 0x40b8, 8), (const, 0x5, 8), (const, 0x18, 8)) | (unique, 0x100002fa, 8) | (register, 0x40b8, 8), (const, 0x5, 8), (const, 0x18, 8) | inferred |
| 145 | 0x66d530 | (unique, 0x10000302, 8) = ptrsub((unique, 0x100002fa, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (unique, 0x100002fa, 8), (const, 0x0, 8) | inferred |
| 146 | 0x66d530 | (unique, 0xc200, 8) = ptradd((unique, 0x10000302, 8), (register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000302, 8), (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 147 | 0x66d530 | (register, 0x40b0, 8) = cast((unique, 0x100006db, 8)) | (register, 0x40b0, 8) | (unique, 0x100006db, 8) | inferred |
| 148 | 0x66d534 | (unique, 0x100006e3, 8) = *((const, 0x1b1, 4)) | (unique, 0x100006e3, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 149 | 0x66d534 | (unique, 0x1000031a, 8) = ptradd((register, 0x40b8, 8), (const, 0x8, 8), (const, 0x18, 8)) | (unique, 0x1000031a, 8) | (register, 0x40b8, 8), (const, 0x8, 8), (const, 0x18, 8) | inferred |
| 150 | 0x66d534 | (unique, 0x10000322, 8) = ptrsub((unique, 0x1000031a, 8), (const, 0x8, 8)) | (unique, 0x10000322, 8) | (unique, 0x1000031a, 8), (const, 0x8, 8) | inferred |
| 151 | 0x66d534 | (unique, 0xc200, 8) = ptradd((unique, 0x10000322, 8), (register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000322, 8), (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 152 | 0x66d534 | (register, 0x40a8, 8) = cast((unique, 0x100006e3, 8)) | (register, 0x40a8, 8) | (unique, 0x100006e3, 8) | inferred |
| 153 | 0x66d53c | (unique, 0x2800, 1) = int_sless((unique, 0x100006eb, 4), (const, 0x8, 4)) | (unique, 0x2800, 1) | (unique, 0x100006eb, 4), (const, 0x8, 4) | inferred |
| 154 | 0x66d53c | if ((unique, 0x2800, 1)) goto (ram, 0x66d568, 1) |  | (ram, 0x66d568, 1), (unique, 0x2800, 1) | inferred |
| 155 | 0x66d53c | (unique, 0x100005d3, 4) = copy((register, 0x4008, 4)) | (unique, 0x100005d3, 4) | (register, 0x4008, 4) | inferred |
| 156 | 0x66d53c | (unique, 0x10000627, 4) = copy((register, 0x4010, 4)) | (unique, 0x10000627, 4) | (register, 0x4010, 4) | inferred |
| 157 | 0x66d53c | (unique, 0x100006eb, 4) = cast((register, 0x4010, 4)) | (unique, 0x100006eb, 4) | (register, 0x4010, 4) | inferred |
| 158 | 0x66d540 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 159 | 0x66d548 | (register, 0x4000, 1) = (ram, 0x66cfac, 8)((unique, 0x23700, 8), (register, 0x4008, 4), (register, 0x4010, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x66cfac, 8), (unique, 0x23700, 8), (register, 0x4008, 4), (r... | inferred |
| 160 | 0x66d548 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xd4, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xd4, 4) | inferred |
| 161 | 0x66d548 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xd4, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xd4, 4) | inferred |
| 162 | 0x66d548 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xd4, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xd4, 4) | inferred |
| 163 | 0x66d548 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xd4, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xd4, 4) | inferred |
| 164 | 0x66d548 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xd4, 4) | inferred |
| 165 | 0x66d548 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xd4, 4) | inferred |
| 166 | 0x66d548 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xd4, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xd4, 4) | inferred |
| 167 | 0x66d550 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 168 | 0x66d550 | if ((unique, 0x31500, 1)) goto (ram, 0x66d844, 1) |  | (ram, 0x66d844, 1), (unique, 0x31500, 1) | inferred |
| 169 | 0x66d55c | (unique, 0x2200, 1) = int_sless((const, 0x7, 4), (stack, 0xffffffffffffff94, 4)) | (unique, 0x2200, 1) | (const, 0x7, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 170 | 0x66d55c | if ((unique, 0x2200, 1)) goto (ram, 0x66d568, 1) |  | (ram, 0x66d568, 1), (unique, 0x2200, 1) | inferred |
| 171 | 0x66d55c | (unique, 0x100005d7, 4) = copy((stack, 0xffffffffffffff90, 4)) | (unique, 0x100005d7, 4) | (stack, 0xffffffffffffff90, 4) | inferred |
| 172 | 0x66d55c | (unique, 0x1000062b, 4) = copy((stack, 0xffffffffffffff94, 4)) | (unique, 0x1000062b, 4) | (stack, 0xffffffffffffff94, 4) | inferred |
| 173 | 0x66d560 | (register, 0x4020, 4) = copy((const, 0x1, 4)) | (register, 0x4020, 4) | (const, 0x1, 4) | inferred |
| 174 | 0x66d564 | branch((ram, 0x66d59c, 1)) |  | (ram, 0x66d59c, 1) | inferred |
| 175 | 0x66d568 | (unique, 0x78c00, 4) = (register, 0x4010, 4) - (const, 0x8, 4) | (unique, 0x78c00, 4) | (register, 0x4010, 4), (const, 0x8, 4) | exact |
| 176 | 0x66d568 | (register, 0x4008, 4) = phi((unique, 0x100005d3, 4), (unique, 0x100005d7, 4)) | (register, 0x4008, 4) | (unique, 0x100005d3, 4), (unique, 0x100005d7, 4) | inferred |
| 177 | 0x66d568 | (register, 0x4010, 4) = phi((unique, 0x10000627, 4), (unique, 0x1000062b, 4)) | (register, 0x4010, 4) | (unique, 0x10000627, 4), (unique, 0x1000062b, 4) | inferred |
| 178 | 0x66d568 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 179 | 0x66d568 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 180 | 0x66d568 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 181 | 0x66d568 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 182 | 0x66d568 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 183 | 0x66d568 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 184 | 0x66d568 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 185 | 0x66d56c | (unique, 0x25b00, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x25b00, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 186 | 0x66d56c | (unique, 0x25d00, 4) = int_sright((register, 0x4008, 4), (unique, 0x25b00, 4)) | (unique, 0x25d00, 4) | (register, 0x4008, 4), (unique, 0x25b00, 4) | inferred |
| 187 | 0x66d570 | (unique, 0x24300, 4) = int_and((unique, 0x25d00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x25d00, 4), (const, 0xff, 4) | inferred |
| 188 | 0x66d570 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 189 | 0x66d570 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 190 | 0x66d578 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 191 | 0x66d578 | (unique, 0x1000034a, 8) = ptrsub((register, 0x40b0, 8), (const, 0x98, 8)) | (unique, 0x1000034a, 8) | (register, 0x40b0, 8), (const, 0x98, 8) | inferred |
| 192 | 0x66d578 | (unique, 0xc000, 8) = ptradd((unique, 0x1000034a, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000034a, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 193 | 0x66d57c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 194 | 0x66d57c | if ((unique, 0x31500, 1)) goto (ram, 0x66d598, 1) |  | (ram, 0x66d598, 1), (unique, 0x31500, 1) | inferred |
| 195 | 0x66d584 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 196 | 0x66d584 | (register, 0x40b0, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40b0, 4) | (unique, 0x4a100, 1) | inferred |
| 197 | 0x66d584 | (unique, 0x1000036a, 8) = ptrsub((register, 0x40b0, 8), (const, 0x498, 8)) | (unique, 0x1000036a, 8) | (register, 0x40b0, 8), (const, 0x498, 8) | inferred |
| 198 | 0x66d584 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000036a, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000036a, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 199 | 0x66d588 | (unique, 0x79a00, 4) = (register, 0x4010, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (register, 0x4010, 4), (unique, 0x48f00, 4) | exact |
| 200 | 0x66d58c | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 201 | 0x66d58c | if ((unique, 0x31300, 1)) goto (ram, 0x66d5b8, 1) |  | (ram, 0x66d5b8, 1), (unique, 0x31300, 1) | inferred |
| 202 | 0x66d590 | (register, 0x4008, 4) = phi((unique, 0x100005df, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (unique, 0x100005df, 4), (register, 0x4008, 4) | inferred |
| 203 | 0x66d590 | (register, 0x4010, 4) = phi((unique, 0x1000065b, 4), (unique, 0x79a00, 4)) | (register, 0x4010, 4) | (unique, 0x1000065b, 4), (unique, 0x79a00, 4) | inferred |
| 204 | 0x66d590 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 205 | 0x66d590 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 206 | 0x66d590 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 207 | 0x66d590 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 208 | 0x66d590 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 209 | 0x66d590 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 210 | 0x66d590 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 211 | 0x66d590 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 212 | 0x66d594 | branch((ram, 0x66d610, 1)) |  | (ram, 0x66d610, 1) | inferred |
| 213 | 0x66d598 | (register, 0x4020, 4) = copy((const, 0x9, 4)) | (register, 0x4020, 4) | (const, 0x9, 4) | inferred |
| 214 | 0x66d59c | (register, 0x4008, 4) = phi((unique, 0x100005d7, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (unique, 0x100005d7, 4), (register, 0x4008, 4) | inferred |
| 215 | 0x66d59c | (register, 0x4010, 4) = phi((unique, 0x1000062b, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (unique, 0x1000062b, 4), (register, 0x4010, 4) | inferred |
| 216 | 0x66d59c | (register, 0x4020, 4) = phi((register, 0x4020, 4), (register, 0x4020, 4)) | (register, 0x4020, 4) | (register, 0x4020, 4), (register, 0x4020, 4) | inferred |
| 217 | 0x66d59c | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 218 | 0x66d59c | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 219 | 0x66d59c | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 220 | 0x66d59c | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 221 | 0x66d59c | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 222 | 0x66d59c | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 223 | 0x66d59c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 224 | 0x66d59c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 225 | 0x66d5a4 | (register, 0x4000, 4) = (ram, 0x66d110, 8)((unique, 0x23700, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x40b0, 8), (register, 0x4020, 4)) | (register, 0x4000, 4) | (ram, 0x66d110, 8), (unique, 0x23700, 8), (register, 0x4008, 4), (r... | inferred |
| 226 | 0x66d5a4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xf8, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xf8, 4) | inferred |
| 227 | 0x66d5a4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xf8, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xf8, 4) | inferred |
| 228 | 0x66d5a4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xf8, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xf8, 4) | inferred |
| 229 | 0x66d5a4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xf8, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xf8, 4) | inferred |
| 230 | 0x66d5a4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xf8, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xf8, 4) | inferred |
| 231 | 0x66d5a4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xf8, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xf8, 4) | inferred |
| 232 | 0x66d5a4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xf8, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xf8, 4) | inferred |
| 233 | 0x66d5ac | (unique, 0x30c00, 1) = int_sless((unique, 0x100006ef, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x100006ef, 4), (const, 0x0, 4) | inferred |
| 234 | 0x66d5ac | if ((unique, 0x30c00, 1)) goto (ram, 0x66d844, 1) |  | (ram, 0x66d844, 1), (unique, 0x30c00, 1) | inferred |
| 235 | 0x66d5ac | (unique, 0x100006ef, 4) = cast((register, 0x4000, 4)) | (unique, 0x100006ef, 4) | (register, 0x4000, 4) | inferred |
| 236 | 0x66d5b4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 237 | 0x66d5b4 | if ((unique, 0x31500, 1)) goto (ram, 0x66d590, 1) |  | (ram, 0x66d590, 1), (unique, 0x31500, 1) | inferred |
| 238 | 0x66d5b4 | (unique, 0x100005df, 4) = copy((stack, 0xffffffffffffff90, 4)) | (unique, 0x100005df, 4) | (stack, 0xffffffffffffff90, 4) | inferred |
| 239 | 0x66d5b4 | (unique, 0x1000065b, 4) = copy((stack, 0xffffffffffffff94, 4)) | (unique, 0x1000065b, 4) | (stack, 0xffffffffffffff94, 4) | inferred |
| 240 | 0x66d5b8 | (register, 0x4008, 4) = phi((unique, 0x100005df, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (unique, 0x100005df, 4), (register, 0x4008, 4) | inferred |
| 241 | 0x66d5b8 | (register, 0x4010, 4) = phi((unique, 0x1000065b, 4), (unique, 0x79a00, 4)) | (register, 0x4010, 4) | (unique, 0x1000065b, 4), (unique, 0x79a00, 4) | inferred |
| 242 | 0x66d5b8 | (register, 0x40b0, 4) = phi((register, 0x4000, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x4000, 4), (register, 0x40b0, 4) | inferred |
| 243 | 0x66d5b8 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 244 | 0x66d5b8 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 245 | 0x66d5b8 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 246 | 0x66d5b8 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 247 | 0x66d5b8 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 248 | 0x66d5b8 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 249 | 0x66d5b8 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 250 | 0x66d5bc | (unique, 0x2200, 1) = int_sless((unique, 0x100006f3, 4), (unique, 0x100006f7, 4)) | (unique, 0x2200, 1) | (unique, 0x100006f3, 4), (unique, 0x100006f7, 4) | inferred |
| 251 | 0x66d5bc | if ((unique, 0x2200, 1)) goto (ram, 0x66d5d8, 1) |  | (ram, 0x66d5d8, 1), (unique, 0x2200, 1) | inferred |
| 252 | 0x66d5bc | (unique, 0x100005e7, 4) = copy((register, 0x4008, 4)) | (unique, 0x100005e7, 4) | (register, 0x4008, 4) | inferred |
| 253 | 0x66d5bc | (unique, 0x10000663, 4) = copy((register, 0x4010, 4)) | (unique, 0x10000663, 4) | (register, 0x4010, 4) | inferred |
| 254 | 0x66d5bc | (unique, 0x100006f3, 4) = cast((register, 0x4010, 4)) | (unique, 0x100006f3, 4) | (register, 0x4010, 4) | inferred |
| 255 | 0x66d5bc | (unique, 0x100006f7, 4) = cast((register, 0x40b0, 4)) | (unique, 0x100006f7, 4) | (register, 0x40b0, 4) | inferred |
| 256 | 0x66d5c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 257 | 0x66d5c8 | (register, 0x4000, 1) = (ram, 0x66cfac, 8)((unique, 0x23700, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x40b0, 4)) | (register, 0x4000, 1) | (ram, 0x66cfac, 8), (unique, 0x23700, 8), (register, 0x4008, 4), (r... | inferred |
| 258 | 0x66d5c8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x11d, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x11d, 4) | inferred |
| 259 | 0x66d5c8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x11d, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x11d, 4) | inferred |
| 260 | 0x66d5c8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x11d, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x11d, 4) | inferred |
| 261 | 0x66d5c8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x11d, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x11d, 4) | inferred |
| 262 | 0x66d5c8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x11d, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x11d, 4) | inferred |
| 263 | 0x66d5c8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x11d, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x11d, 4) | inferred |
| 264 | 0x66d5c8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x11d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x11d, 4) | inferred |
| 265 | 0x66d5d0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 266 | 0x66d5d0 | if ((unique, 0x31500, 1)) goto (ram, 0x66d844, 1) |  | (ram, 0x66d844, 1), (unique, 0x31500, 1) | inferred |
| 267 | 0x66d5d0 | (unique, 0x100005eb, 4) = copy((stack, 0xffffffffffffff90, 4)) | (unique, 0x100005eb, 4) | (stack, 0xffffffffffffff90, 4) | inferred |
| 268 | 0x66d5d0 | (unique, 0x10000667, 4) = copy((stack, 0xffffffffffffff94, 4)) | (unique, 0x10000667, 4) | (stack, 0xffffffffffffff94, 4) | inferred |
| 269 | 0x66d5d8 | (unique, 0xb700, 8) = int_sext((unique, 0x100006fb, 4)) | (unique, 0xb700, 8) | (unique, 0x100006fb, 4) | inferred |
| 270 | 0x66d5d8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 271 | 0x66d5d8 | (register, 0x4008, 4) = phi((unique, 0x100005e7, 4), (unique, 0x100005eb, 4)) | (register, 0x4008, 4) | (unique, 0x100005e7, 4), (unique, 0x100005eb, 4) | inferred |
| 272 | 0x66d5d8 | (register, 0x4010, 4) = phi((unique, 0x10000663, 4), (unique, 0x10000667, 4)) | (register, 0x4010, 4) | (unique, 0x10000663, 4), (unique, 0x10000667, 4) | inferred |
| 273 | 0x66d5d8 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 274 | 0x66d5d8 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 275 | 0x66d5d8 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 276 | 0x66d5d8 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 277 | 0x66d5d8 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 278 | 0x66d5d8 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 279 | 0x66d5d8 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 280 | 0x66d5d8 | (unique, 0x1000013a, 8) = ptrsub((const, 0x0, 8), (const, 0x85a830, 8)) | (unique, 0x1000013a, 8) | (const, 0x0, 8), (const, 0x85a830, 8) | inferred |
| 281 | 0x66d5d8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000013a, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000013a, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 282 | 0x66d5d8 | (unique, 0x100006fb, 4) = cast((register, 0x40b0, 4)) | (unique, 0x100006fb, 4) | (register, 0x40b0, 4) | inferred |
| 283 | 0x66d5e0 | (unique, 0x79a00, 4) = (register, 0x4010, 4) - (register, 0x40b0, 4) | (unique, 0x79a00, 4) | (register, 0x4010, 4), (register, 0x40b0, 4) | exact |
| 284 | 0x66d5e4 | (unique, 0x4ee00, 4) = int_and((register, 0x40b0, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x40b0, 4), (const, 0x1f, 4) | inferred |
| 285 | 0x66d5e4 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 286 | 0x66d5e4 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 287 | 0x66d5e8 | (unique, 0x25b00, 4) = int_and((unique, 0x79a00, 4), (const, 0x1f, 4)) | (unique, 0x25b00, 4) | (unique, 0x79a00, 4), (const, 0x1f, 4) | inferred |
| 288 | 0x66d5e8 | (unique, 0x25d00, 4) = int_sright((register, 0x4008, 4), (unique, 0x25b00, 4)) | (unique, 0x25d00, 4) | (register, 0x4008, 4), (unique, 0x25b00, 4) | inferred |
| 289 | 0x66d5ec | (unique, 0x78c00, 4) = (unique, 0x4f200, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x4f200, 4), (const, 0x1, 4) | exact |
| 290 | 0x66d5f0 | (unique, 0x24900, 4) = int_and((unique, 0x25d00, 4), (unique, 0x78c00, 4)) | (unique, 0x24900, 4) | (unique, 0x25d00, 4), (unique, 0x78c00, 4) | inferred |
| 291 | 0x66d5f8 | (unique, 0x2200, 1) = int_sless((unique, 0x100006ff, 4), (unique, 0x49a00, 4)) | (unique, 0x2200, 1) | (unique, 0x100006ff, 4), (unique, 0x49a00, 4) | inferred |
| 292 | 0x66d5f8 | if ((unique, 0x2200, 1)) goto (ram, 0x66d610, 1) |  | (ram, 0x66d610, 1), (unique, 0x2200, 1) | inferred |
| 293 | 0x66d5f8 | (unique, 0x100006ff, 4) = cast((unique, 0x24900, 4)) | (unique, 0x100006ff, 4) | (unique, 0x24900, 4) | inferred |
| 294 | 0x66d600 | (register, 0x4048, 8) = int_sext((unique, 0x10000703, 4)) | (register, 0x4048, 8) | (unique, 0x10000703, 4) | inferred |
| 295 | 0x66d600 | (unique, 0x10000703, 4) = cast((register, 0x40b0, 4)) | (unique, 0x10000703, 4) | (register, 0x40b0, 4) | inferred |
| 296 | 0x66d608 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 297 | 0x66d608 | (unique, 0x1000014a, 8) = ptrsub((const, 0x0, 8), (const, 0x85a870, 8)) | (unique, 0x1000014a, 8) | (const, 0x0, 8), (const, 0x85a870, 8) | inferred |
| 298 | 0x66d608 | (unique, 0xe300, 8) = ptradd((unique, 0x1000014a, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000014a, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 299 | 0x66d60c | (unique, 0x23d00, 4) = (unique, 0x49a00, 4) + (unique, 0x24900, 4) | (unique, 0x23d00, 4) | (unique, 0x49a00, 4), (unique, 0x24900, 4) | exact |
| 300 | 0x66d610 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 301 | 0x66d610 | (register, 0x4010, 4) = phi((unique, 0x79a00, 4), (unique, 0x79a00, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (unique, 0x79a00, 4), (unique, 0x79a00, 4), (register, 0x4010, 4) | inferred |
| 302 | 0x66d610 | (register, 0x4040, 4) = phi((unique, 0x24900, 4), (unique, 0x23d00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x24900, 4), (unique, 0x23d00, 4), (register, 0x4040, 4) | inferred |
| 303 | 0x66d610 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 304 | 0x66d610 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 305 | 0x66d610 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 306 | 0x66d610 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 307 | 0x66d610 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 308 | 0x66d610 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 309 | 0x66d610 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 310 | 0x66d614 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 311 | 0x66d614 | (unique, 0x100003b2, 8) = ptradd((register, 0x40b8, 8), (const, 0xb, 8), (const, 0x18, 8)) | (unique, 0x100003b2, 8) | (register, 0x40b8, 8), (const, 0xb, 8), (const, 0x18, 8) | inferred |
| 312 | 0x66d614 | (unique, 0x100003ba, 8) = ptrsub((unique, 0x100003b2, 8), (const, 0x10, 8)) | (unique, 0x100003ba, 8) | (unique, 0x100003b2, 8), (const, 0x10, 8) | inferred |
| 313 | 0x66d614 | (unique, 0xbc00, 8) = ptradd((unique, 0x100003ba, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003ba, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 314 | 0x66d618 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 315 | 0x66d618 | if ((unique, 0x31500, 1)) goto (ram, 0x66d63c, 1) |  | (ram, 0x66d63c, 1), (unique, 0x31500, 1) | inferred |
| 316 | 0x66d620 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 317 | 0x66d620 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 318 | 0x66d620 | (unique, 0x100003da, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c4, 8)) | (unique, 0x100003da, 8) | (register, 0x4000, 8), (const, 0x1c4, 8) | inferred |
| 319 | 0x66d620 | (unique, 0xc000, 8) = ptradd((unique, 0x100003da, 8), (register, 0x40c0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003da, 8), (register, 0x40c0, 8), (const, 0x4, 8) | inferred |
| 320 | 0x66d628 | (register, 0x4050, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 321 | 0x66d62c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 322 | 0x66d62c | (unique, 0x100003f2, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x100003f2, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 323 | 0x66d62c | (unique, 0x1000070f, 8) = (unique, 0x10000707, 8) + (register, 0x4050, 8) | (unique, 0x1000070f, 8) | (unique, 0x10000707, 8), (register, 0x4050, 8) | exact |
| 324 | 0x66d62c | (unique, 0x10000707, 8) = cast((unique, 0x100003f2, 8)) | (unique, 0x10000707, 8) | (unique, 0x100003f2, 8) | inferred |
| 325 | 0x66d62c | (unique, 0xe300, 8) = cast((unique, 0x1000070f, 8)) | (unique, 0xe300, 8) | (unique, 0x1000070f, 8) | inferred |
| 326 | 0x66d630 | (unique, 0x23d00, 4) = (unique, 0x49a00, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x49a00, 4), (register, 0x4040, 4) | exact |
| 327 | 0x66d634 | *((unique, 0xe300, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23d00, 4) | exact |
| 328 | 0x66d634 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x18a, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x18a, 4) | inferred |
| 329 | 0x66d634 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x18a, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x18a, 4) | inferred |
| 330 | 0x66d634 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x18a, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x18a, 4) | inferred |
| 331 | 0x66d634 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x18a, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x18a, 4) | inferred |
| 332 | 0x66d634 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x18a, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x18a, 4) | inferred |
| 333 | 0x66d634 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x18a, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x18a, 4) | inferred |
| 334 | 0x66d634 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x18a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x18a, 4) | inferred |
| 335 | 0x66d634 | (unique, 0x1000040a, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x1000040a, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 336 | 0x66d634 | (unique, 0x1000071f, 8) = (unique, 0x10000717, 8) + (register, 0x4050, 8) | (unique, 0x1000071f, 8) | (unique, 0x10000717, 8), (register, 0x4050, 8) | exact |
| 337 | 0x66d634 | (unique, 0x10000717, 8) = cast((unique, 0x1000040a, 8)) | (unique, 0x10000717, 8) | (unique, 0x1000040a, 8) | inferred |
| 338 | 0x66d634 | (unique, 0xe300, 8) = cast((unique, 0x1000071f, 8)) | (unique, 0xe300, 8) | (unique, 0x1000071f, 8) | inferred |
| 339 | 0x66d638 | *((unique, 0x1000041a, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000041a, 8), (unique, 0x74a00, 2) | exact |
| 340 | 0x66d638 | (unique, 0x74a00, 2) = subpiece((unique, 0x23d00, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x23d00, 4), (const, 0x0, 4) | inferred |
| 341 | 0x66d638 | (unique, 0x1000041a, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x1000041a, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 342 | 0x66d63c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 343 | 0x66d63c | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 344 | 0x66d63c | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 345 | 0x66d63c | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 346 | 0x66d63c | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 347 | 0x66d63c | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 348 | 0x66d63c | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 349 | 0x66d63c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 350 | 0x66d63c | (unique, 0x10000422, 8) = (register, 0x40c0, 8) + (const, 0x2, 8) | (unique, 0x10000422, 8) | (register, 0x40c0, 8), (const, 0x2, 8) | exact |
| 351 | 0x66d63c | (unique, 0x1000042a, 8) = ptradd((register, 0x40b8, 8), (const, 0xc, 8), (const, 0x18, 8)) | (unique, 0x1000042a, 8) | (register, 0x40b8, 8), (const, 0xc, 8), (const, 0x18, 8) | inferred |
| 352 | 0x66d63c | (unique, 0x10000432, 8) = ptrsub((unique, 0x1000042a, 8), (const, 0x0, 8)) | (unique, 0x10000432, 8) | (unique, 0x1000042a, 8), (const, 0x0, 8) | inferred |
| 353 | 0x66d63c | (unique, 0x1000072f, 8) = (unique, 0x10000727, 8) + (unique, 0x10000422, 8) | (unique, 0x1000072f, 8) | (unique, 0x10000727, 8), (unique, 0x10000422, 8) | exact |
| 354 | 0x66d63c | (unique, 0x10000727, 8) = cast((unique, 0x10000432, 8)) | (unique, 0x10000727, 8) | (unique, 0x10000432, 8) | inferred |
| 355 | 0x66d63c | (unique, 0xbc00, 8) = cast((unique, 0x1000072f, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000072f, 8) | inferred |
| 356 | 0x66d640 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 357 | 0x66d640 | if ((unique, 0x31500, 1)) goto (ram, 0x66d74c, 1) |  | (ram, 0x66d74c, 1), (unique, 0x31500, 1) | inferred |
| 358 | 0x66d644 | (register, 0x40e0, 4) = copy((const, 0x1, 4)) | (register, 0x40e0, 4) | (const, 0x1, 4) | inferred |
| 359 | 0x66d648 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 360 | 0x66d648 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 361 | 0x66d648 | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (unique, 0x22f00, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (unique, 0x22f00, 4) | inferred |
| 362 | 0x66d648 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 363 | 0x66d648 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 364 | 0x66d648 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 365 | 0x66d648 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 366 | 0x66d648 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 367 | 0x66d648 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 368 | 0x66d648 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 369 | 0x66d64c | (unique, 0x2800, 1) = int_sless((unique, 0x1000074b, 4), (const, 0x8, 4)) | (unique, 0x2800, 1) | (unique, 0x1000074b, 4), (const, 0x8, 4) | inferred |
| 370 | 0x66d64c | if ((unique, 0x2800, 1)) goto (ram, 0x66d678, 1) |  | (ram, 0x66d678, 1), (unique, 0x2800, 1) | inferred |
| 371 | 0x66d64c | (unique, 0x100005ef, 4) = copy((register, 0x4008, 4)) | (unique, 0x100005ef, 4) | (register, 0x4008, 4) | inferred |
| 372 | 0x66d64c | (unique, 0x1000064f, 4) = copy((register, 0x4010, 4)) | (unique, 0x1000064f, 4) | (register, 0x4010, 4) | inferred |
| 373 | 0x66d64c | (unique, 0x1000074b, 4) = cast((register, 0x4010, 4)) | (unique, 0x1000074b, 4) | (register, 0x4010, 4) | inferred |
| 374 | 0x66d650 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 375 | 0x66d658 | (register, 0x4000, 1) = (ram, 0x66cfac, 8)((unique, 0x23700, 8), (register, 0x4008, 4), (register, 0x4010, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x66cfac, 8), (unique, 0x23700, 8), (register, 0x4008, 4), (r... | inferred |
| 376 | 0x66d658 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1ac, 4) | inferred |
| 377 | 0x66d658 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1ac, 4) | inferred |
| 378 | 0x66d658 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1ac, 4) | inferred |
| 379 | 0x66d658 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1ac, 4) | inferred |
| 380 | 0x66d658 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1ac, 4) | inferred |
| 381 | 0x66d658 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1ac, 4) | inferred |
| 382 | 0x66d658 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1ac, 4) | inferred |
| 383 | 0x66d660 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 384 | 0x66d660 | if ((unique, 0x31500, 1)) goto (ram, 0x66d844, 1) |  | (ram, 0x66d844, 1), (unique, 0x31500, 1) | inferred |
| 385 | 0x66d66c | (unique, 0x2200, 1) = int_sless((const, 0x7, 4), (stack, 0xffffffffffffff94, 4)) | (unique, 0x2200, 1) | (const, 0x7, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 386 | 0x66d66c | if ((unique, 0x2200, 1)) goto (ram, 0x66d678, 1) |  | (ram, 0x66d678, 1), (unique, 0x2200, 1) | inferred |
| 387 | 0x66d66c | (unique, 0x100005f3, 4) = copy((stack, 0xffffffffffffff90, 4)) | (unique, 0x100005f3, 4) | (stack, 0xffffffffffffff90, 4) | inferred |
| 388 | 0x66d66c | (unique, 0x10000653, 4) = copy((stack, 0xffffffffffffff94, 4)) | (unique, 0x10000653, 4) | (stack, 0xffffffffffffff94, 4) | inferred |
| 389 | 0x66d670 | (register, 0x4020, 4) = copy((const, 0x1, 4)) | (register, 0x4020, 4) | (const, 0x1, 4) | inferred |
| 390 | 0x66d674 | branch((ram, 0x66d6a4, 1)) |  | (ram, 0x66d6a4, 1) | inferred |
| 391 | 0x66d674 | (unique, 0x100005f7, 4) = copy((stack, 0xffffffffffffff90, 4)) | (unique, 0x100005f7, 4) | (stack, 0xffffffffffffff90, 4) | inferred |
| 392 | 0x66d674 | (unique, 0x10000657, 4) = copy((stack, 0xffffffffffffff94, 4)) | (unique, 0x10000657, 4) | (stack, 0xffffffffffffff94, 4) | inferred |
| 393 | 0x66d678 | (unique, 0x78c00, 4) = (register, 0x4010, 4) - (const, 0x8, 4) | (unique, 0x78c00, 4) | (register, 0x4010, 4), (const, 0x8, 4) | exact |
| 394 | 0x66d678 | (register, 0x4008, 4) = phi((unique, 0x100005ef, 4), (unique, 0x100005f3, 4)) | (register, 0x4008, 4) | (unique, 0x100005ef, 4), (unique, 0x100005f3, 4) | inferred |
| 395 | 0x66d678 | (register, 0x4010, 4) = phi((unique, 0x1000064f, 4), (unique, 0x10000653, 4)) | (register, 0x4010, 4) | (unique, 0x1000064f, 4), (unique, 0x10000653, 4) | inferred |
| 396 | 0x66d678 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 397 | 0x66d678 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 398 | 0x66d678 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 399 | 0x66d678 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 400 | 0x66d678 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 401 | 0x66d678 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 402 | 0x66d678 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 403 | 0x66d67c | (unique, 0x25b00, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x25b00, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 404 | 0x66d67c | (unique, 0x25d00, 4) = int_sright((register, 0x4008, 4), (unique, 0x25b00, 4)) | (unique, 0x25d00, 4) | (register, 0x4008, 4), (unique, 0x25b00, 4) | inferred |
| 405 | 0x66d680 | (unique, 0x24300, 4) = int_and((unique, 0x25d00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x25d00, 4), (const, 0xff, 4) | inferred |
| 406 | 0x66d680 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 407 | 0x66d680 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 408 | 0x66d688 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 409 | 0x66d688 | (unique, 0x1000045a, 8) = ptrsub((register, 0x40a8, 8), (const, 0x98, 8)) | (unique, 0x1000045a, 8) | (register, 0x40a8, 8), (const, 0x98, 8) | inferred |
| 410 | 0x66d688 | (unique, 0xc000, 8) = ptradd((unique, 0x1000045a, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000045a, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 411 | 0x66d68c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 412 | 0x66d68c | if ((unique, 0x31500, 1)) goto (ram, 0x66d6a0, 1) |  | (ram, 0x66d6a0, 1), (unique, 0x31500, 1) | inferred |
| 413 | 0x66d694 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 414 | 0x66d694 | (register, 0x4000, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4000, 4) | (unique, 0x4a100, 1) | inferred |
| 415 | 0x66d694 | (unique, 0x1000047a, 8) = ptrsub((register, 0x40a8, 8), (const, 0x498, 8)) | (unique, 0x1000047a, 8) | (register, 0x40a8, 8), (const, 0x498, 8) | inferred |
| 416 | 0x66d694 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000047a, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000047a, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 417 | 0x66d698 | (unique, 0x79a00, 4) = (register, 0x4010, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (register, 0x4010, 4), (unique, 0x48f00, 4) | exact |
| 418 | 0x66d69c | branch((ram, 0x66d6b8, 1)) |  | (ram, 0x66d6b8, 1) | inferred |
| 419 | 0x66d69c | (unique, 0x100005fb, 4) = copy((register, 0x4008, 4)) | (unique, 0x100005fb, 4) | (register, 0x4008, 4) | inferred |
| 420 | 0x66d69c | (unique, 0x1000066b, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x1000066b, 4) | (unique, 0x79a00, 4) | inferred |
| 421 | 0x66d6a0 | (register, 0x4020, 4) = copy((const, 0x9, 4)) | (register, 0x4020, 4) | (const, 0x9, 4) | inferred |
| 422 | 0x66d6a4 | (register, 0x4008, 4) = phi((unique, 0x100005f7, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (unique, 0x100005f7, 4), (register, 0x4008, 4) | inferred |
| 423 | 0x66d6a4 | (register, 0x4010, 4) = phi((unique, 0x10000657, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (unique, 0x10000657, 4), (register, 0x4010, 4) | inferred |
| 424 | 0x66d6a4 | (register, 0x4020, 4) = phi((register, 0x4020, 4), (register, 0x4020, 4)) | (register, 0x4020, 4) | (register, 0x4020, 4), (register, 0x4020, 4) | inferred |
| 425 | 0x66d6a4 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 426 | 0x66d6a4 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 427 | 0x66d6a4 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 428 | 0x66d6a4 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 429 | 0x66d6a4 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 430 | 0x66d6a4 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 431 | 0x66d6a4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 432 | 0x66d6a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 433 | 0x66d6ac | (register, 0x4000, 4) = (ram, 0x66d110, 8)((unique, 0x23700, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x40a8, 8), (register, 0x4020, 4)) | (register, 0x4000, 4) | (ram, 0x66d110, 8), (unique, 0x23700, 8), (register, 0x4008, 4), (r... | inferred |
| 434 | 0x66d6ac | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1d0, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1d0, 4) | inferred |
| 435 | 0x66d6ac | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1d0, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1d0, 4) | inferred |
| 436 | 0x66d6ac | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1d0, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1d0, 4) | inferred |
| 437 | 0x66d6ac | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1d0, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1d0, 4) | inferred |
| 438 | 0x66d6ac | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1d0, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1d0, 4) | inferred |
| 439 | 0x66d6ac | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1d0, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1d0, 4) | inferred |
| 440 | 0x66d6ac | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1d0, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1d0, 4) | inferred |
| 441 | 0x66d6b0 | (unique, 0x30c00, 1) = int_sless((unique, 0x1000074f, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x1000074f, 4), (const, 0x0, 4) | inferred |
| 442 | 0x66d6b0 | if ((unique, 0x30c00, 1)) goto (ram, 0x66d844, 1) |  | (ram, 0x66d844, 1), (unique, 0x30c00, 1) | inferred |
| 443 | 0x66d6b0 | (unique, 0x100005ff, 4) = copy((stack, 0xffffffffffffff90, 4)) | (unique, 0x100005ff, 4) | (stack, 0xffffffffffffff90, 4) | inferred |
| 444 | 0x66d6b0 | (unique, 0x1000066f, 4) = copy((stack, 0xffffffffffffff94, 4)) | (unique, 0x1000066f, 4) | (stack, 0xffffffffffffff94, 4) | inferred |
| 445 | 0x66d6b0 | (unique, 0x1000074f, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000074f, 4) | (register, 0x4000, 4) | inferred |
| 446 | 0x66d6b8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xf, 4) | inferred |
| 447 | 0x66d6b8 | (register, 0x40b0, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x40b0, 8) | (unique, 0x24300, 4) | inferred |
| 448 | 0x66d6b8 | (register, 0x4008, 4) = phi((unique, 0x100005fb, 4), (unique, 0x100005ff, 4)) | (register, 0x4008, 4) | (unique, 0x100005fb, 4), (unique, 0x100005ff, 4) | inferred |
| 449 | 0x66d6b8 | (register, 0x4010, 4) = phi((unique, 0x1000066b, 4), (unique, 0x1000066f, 4)) | (register, 0x4010, 4) | (unique, 0x1000066b, 4), (unique, 0x1000066f, 4) | inferred |
| 450 | 0x66d6b8 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 451 | 0x66d6b8 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 452 | 0x66d6b8 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 453 | 0x66d6b8 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 454 | 0x66d6b8 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 455 | 0x66d6b8 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 456 | 0x66d6b8 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 457 | 0x66d6b8 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 458 | 0x66d6bc | (unique, 0x26500, 4) = int_sright((unique, 0x10000753, 4), (const, 0x4, 4)) | (unique, 0x26500, 4) | (unique, 0x10000753, 4), (const, 0x4, 4) | inferred |
| 459 | 0x66d6bc | (unique, 0x10000753, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000753, 4) | (register, 0x4000, 4) | inferred |
| 460 | 0x66d6c0 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 461 | 0x66d6c0 | if ((unique, 0x31500, 1)) goto (ram, 0x66d730, 1) |  | (ram, 0x66d730, 1), (unique, 0x31500, 1) | inferred |
| 462 | 0x66d6c8 | (unique, 0x2200, 1) = int_sless((unique, 0x10000757, 4), (unique, 0x1000075b, 4)) | (unique, 0x2200, 1) | (unique, 0x10000757, 4), (unique, 0x1000075b, 4) | inferred |
| 463 | 0x66d6c8 | if ((unique, 0x2200, 1)) goto (ram, 0x66d6e4, 1) |  | (ram, 0x66d6e4, 1), (unique, 0x2200, 1) | inferred |
| 464 | 0x66d6c8 | (unique, 0x10000603, 4) = copy((register, 0x4008, 4)) | (unique, 0x10000603, 4) | (register, 0x4008, 4) | inferred |
| 465 | 0x66d6c8 | (unique, 0x10000673, 4) = copy((register, 0x4010, 4)) | (unique, 0x10000673, 4) | (register, 0x4010, 4) | inferred |
| 466 | 0x66d6c8 | (unique, 0x10000757, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000757, 4) | (register, 0x4010, 4) | inferred |
| 467 | 0x66d6c8 | (unique, 0x1000075b, 4) = cast((unique, 0x24300, 4)) | (unique, 0x1000075b, 4) | (unique, 0x24300, 4) | inferred |
| 468 | 0x66d6cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 469 | 0x66d6d4 | (register, 0x4000, 1) = (ram, 0x66cfac, 8)((unique, 0x23700, 8), (register, 0x4008, 4), (register, 0x4010, 4), (unique, 0x24300, 4)) | (register, 0x4000, 1) | (ram, 0x66cfac, 8), (unique, 0x23700, 8), (register, 0x4008, 4), (r... | inferred |
| 470 | 0x66d6d4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1f8, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1f8, 4) | inferred |
| 471 | 0x66d6d4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1f8, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1f8, 4) | inferred |
| 472 | 0x66d6d4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1f8, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1f8, 4) | inferred |
| 473 | 0x66d6d4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1f8, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1f8, 4) | inferred |
| 474 | 0x66d6d4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1f8, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1f8, 4) | inferred |
| 475 | 0x66d6d4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1f8, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1f8, 4) | inferred |
| 476 | 0x66d6d4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1f8, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1f8, 4) | inferred |
| 477 | 0x66d6dc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 478 | 0x66d6dc | if ((unique, 0x31500, 1)) goto (ram, 0x66d844, 1) |  | (ram, 0x66d844, 1), (unique, 0x31500, 1) | inferred |
| 479 | 0x66d6dc | (unique, 0x10000607, 4) = copy((stack, 0xffffffffffffff90, 4)) | (unique, 0x10000607, 4) | (stack, 0xffffffffffffff90, 4) | inferred |
| 480 | 0x66d6dc | (unique, 0x10000677, 4) = copy((stack, 0xffffffffffffff94, 4)) | (unique, 0x10000677, 4) | (stack, 0xffffffffffffff94, 4) | inferred |
| 481 | 0x66d6e4 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 482 | 0x66d6e4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 483 | 0x66d6e4 | (register, 0x4008, 4) = phi((unique, 0x10000603, 4), (unique, 0x10000607, 4)) | (register, 0x4008, 4) | (unique, 0x10000603, 4), (unique, 0x10000607, 4) | inferred |
| 484 | 0x66d6e4 | (register, 0x4010, 4) = phi((unique, 0x10000673, 4), (unique, 0x10000677, 4)) | (register, 0x4010, 4) | (unique, 0x10000673, 4), (unique, 0x10000677, 4) | inferred |
| 485 | 0x66d6e4 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 486 | 0x66d6e4 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 487 | 0x66d6e4 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 488 | 0x66d6e4 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 489 | 0x66d6e4 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 490 | 0x66d6e4 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 491 | 0x66d6e4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 492 | 0x66d6e4 | (unique, 0x10000142, 8) = ptrsub((const, 0x0, 8), (const, 0x85a830, 8)) | (unique, 0x10000142, 8) | (const, 0x0, 8), (const, 0x85a830, 8) | inferred |
| 493 | 0x66d6e4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000142, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000142, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 494 | 0x66d6ec | (unique, 0x79a00, 4) = (register, 0x4010, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (register, 0x4010, 4), (unique, 0x24300, 4) | exact |
| 495 | 0x66d6f0 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (register, 0x40b0, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (register, 0x40b0, 8) | inferred |
| 496 | 0x66d6f4 | (unique, 0x25b00, 4) = int_and((unique, 0x79a00, 4), (const, 0x1f, 4)) | (unique, 0x25b00, 4) | (unique, 0x79a00, 4), (const, 0x1f, 4) | inferred |
| 497 | 0x66d6f4 | (unique, 0x25d00, 4) = int_sright((register, 0x4008, 4), (unique, 0x25b00, 4)) | (unique, 0x25d00, 4) | (register, 0x4008, 4), (unique, 0x25b00, 4) | inferred |
| 498 | 0x66d6f8 | (unique, 0x78c00, 4) = (unique, 0x4f200, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x4f200, 4), (const, 0x1, 4) | exact |
| 499 | 0x66d6fc | (unique, 0x24900, 4) = int_and((unique, 0x25d00, 4), (unique, 0x78c00, 4)) | (unique, 0x24900, 4) | (unique, 0x25d00, 4), (unique, 0x78c00, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined1[16] | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 78 | **Edges:** 110

```mermaid
flowchart TD
    BB0["Block 0\n0x66d418\n0x66d448"]
    BB1["Block 1\n0x66d44c\n0x66d450"]
    BB2["Block 2\n0x66d470\n0x66d488"]
    BB3["Block 3\n0x66d488\n0x66d488"]
    BB4["Block 4\n0x66d488\n0x66d4a8"]
    BB5["Block 5\n0x66d844\n0x66d864"]
    BB6["Block 6\n0x66d4ac\n0x66d4b4"]
    BB7["Block 7\n0x66d4b8\n0x66d4bc"]
    BB8["Block 8\n0x66d4c0\n0x66d4d0"]
    BB9["Block 9\n0x66d4d4\n0x66d4e0"]
    BB10["Block 10\n0x66d4e4\n0x66d4ec"]
    BB11["Block 11\n0x66d454\n0x66d458"]
    BB12["Block 12\n0x66d4ec\n0x66d4ec"]
    BB13["Block 13\n0x66d4f0\n0x66d514"]
    BB14["Block 14\n0x66d518\n0x66d520"]
    BB15["Block 15\n0x66d524\n0x66d53c"]
    BB16["Block 16\n0x66d540\n0x66d550"]
    BB17["Block 17\n0x66d844\n0x66d864"]
    BB18["Block 18\n0x66d554\n0x66d55c"]
    BB19["Block 19\n0x66d568\n0x66d57c"]
    BB20["Block 20\n0x66d598\n0x66d598"]
    BB21["Block 21\n0x66d580\n0x66d58c"]
    BB22["Block 22\n0x66d560\n0x66d564"]
    BB23["Block 23\n0x66d59c\n0x66d5ac"]
    BB24["Block 24\n0x66d844\n0x66d864"]
    BB25["Block 25\n0x66d5b0\n0x66d5b4"]
    BB26["Block 26\n0x66d590\n0x66d594"]
    BB27["Block 27\n0x66d5b8\n0x66d5bc"]
    BB28["Block 28\n0x66d5c0\n0x66d5d0"]
    BB29["Block 29\n0x66d844\n0x66d864"]
    BB30["Block 30\n0x66d5d8\n0x66d5f8"]
    BB31["Block 31\n0x66d5fc\n0x66d60c"]
    BB32["Block 32\n0x66d610\n0x66d618"]
    BB33["Block 33\n0x66d61c\n0x66d638"]
    BB34["Block 34\n0x66d63c\n0x66d640"]
    BB35["Block 35\n0x66d74c\n0x66d74c"]
    BB36["Block 36\n0x66d750\n0x66d754"]
    BB37["Block 37\n0x66d758\n0x66d768"]
    BB38["Block 38\n0x66d844\n0x66d864"]
    BB39["Block 39\n0x66d76c\n0x66d774"]
    BB40["Block 40\n0x66d780\n0x66d794"]
    BB41["Block 41\n0x66d7a8\n0x66d7a8"]
    BB42["Block 42\n0x66d798\n0x66d7a4"]
    BB43["Block 43\n0x66d778\n0x66d77c"]
    BB44["Block 44\n0x66d7ac\n0x66d7b8"]
    BB45["Block 45\n0x66d844\n0x66d864"]
    BB46["Block 46\n0x66d7c0\n0x66d7c8"]
    BB47["Block 47\n0x66d7f4\n0x66d7f8"]
    BB48["Block 48\n0x66d7cc\n0x66d7d0"]
    BB49["Block 49\n0x66d7d4\n0x66d7e4"]
    BB50["Block 50\n0x66d844\n0x66d864"]
    BB51["Block 51\n0x66d7ec\n0x66d7f0"]
    BB52["Block 52\n0x66d7fc\n0x66d808"]
    BB53["Block 53\n0x66d644\n0x66d644"]
    BB54["Block 54\n0x66d648\n0x66d64c"]
    BB55["Block 55\n0x66d650\n0x66d660"]
    BB56["Block 56\n0x66d844\n0x66d864"]
    BB57["Block 57\n0x66d664\n0x66d66c"]
    BB58["Block 58\n0x66d678\n0x66d68c"]
    BB59["Block 59\n0x66d6a0\n0x66d6a0"]
    BB60["Block 60\n0x66d690\n0x66d69c"]
    BB61["Block 61\n0x66d670\n0x66d674"]
    BB62["Block 62\n0x66d6a4\n0x66d6b0"]
    BB63["Block 63\n0x66d844\n0x66d864"]
    BB64["Block 64\n0x66d6b8\n0x66d6c0"]
    BB65["Block 65\n0x66d730\n0x66d734"]
    BB66["Block 66\n0x66d738\n0x66d738"]
    BB67["Block 67\n0x66d6c4\n0x66d6c8"]
    BB68["Block 68\n0x66d6cc\n0x66d6dc"]
    BB69["Block 69\n0x66d844\n0x66d864"]
    BB70["Block 70\n0x66d6e4\n0x66d708"]
    BB71["Block 71\n0x66d70c\n0x66d718"]
    BB72["Block 72\n0x66d71c\n0x66d72c"]
    BB73["Block 73\n0x66d73c\n0x66d744"]
    BB74["Block 74\n0x66d80c\n0x66d818"]
    BB75["Block 75\n0x66d81c\n0x66d820"]
    BB76["Block 76\n0x66d824\n0x66d840"]
    BB77["Block 77\n0x66d45c\n0x66d864"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB69
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB77
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB76
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB69
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB23
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB26
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB69
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB32
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB69
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB53
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB69
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB44
    BB42 -->|"fallthrough"| BB46
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB69
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB52
    BB47 -->|"branch true"| BB74
    BB48 -->|"branch false"| BB51
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB69
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB74
    BB52 -->|"branch true"| BB36
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB58
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB69
    BB57 -->|"branch false"| BB61
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB62
    BB60 -->|"fallthrough"| BB64
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB69
    BB64 -->|"branch false"| BB67
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB66
    BB65 -->|"branch true"| BB74
    BB66 -->|"fallthrough"| BB73
    BB67 -->|"branch false"| BB70
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB74
    BB73 -->|"branch true"| BB54
    BB74 -->|"branch false"| BB75
    BB74 -->|"branch true"| BB15
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"fallthrough"| BB77
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66d418 | 0x66d448 | 0 | 2 |
| 1 | 0x66d44c | 0x66d450 | 1 | 2 |
| 2 | 0x66d470 | 0x66d488 | 1 | 2 |
| 3 | 0x66d488 | 0x66d488 | 1 | 1 |
| 4 | 0x66d488 | 0x66d4a8 | 2 | 2 |
| 5 | 0x66d844 | 0x66d864 | 1 | 0 |
| 6 | 0x66d4ac | 0x66d4b4 | 1 | 2 |
| 7 | 0x66d4b8 | 0x66d4bc | 1 | 1 |
| 8 | 0x66d4c0 | 0x66d4d0 | 2 | 2 |
| 9 | 0x66d4d4 | 0x66d4e0 | 2 | 2 |
| 10 | 0x66d4e4 | 0x66d4ec | 1 | 1 |
| 11 | 0x66d454 | 0x66d458 | 3 | 1 |
| 12 | 0x66d4ec | 0x66d4ec | 2 | 2 |
| 13 | 0x66d4f0 | 0x66d514 | 1 | 2 |
| 14 | 0x66d518 | 0x66d520 | 1 | 1 |
| 15 | 0x66d524 | 0x66d53c | 2 | 2 |
| 16 | 0x66d540 | 0x66d550 | 1 | 2 |
| 17 | 0x66d844 | 0x66d864 | 1 | 0 |
| 18 | 0x66d554 | 0x66d55c | 1 | 2 |
| 19 | 0x66d568 | 0x66d57c | 2 | 2 |
| 20 | 0x66d598 | 0x66d598 | 1 | 1 |
| 21 | 0x66d580 | 0x66d58c | 1 | 2 |
| 22 | 0x66d560 | 0x66d564 | 1 | 1 |
| 23 | 0x66d59c | 0x66d5ac | 2 | 2 |
| 24 | 0x66d844 | 0x66d864 | 1 | 0 |
| 25 | 0x66d5b0 | 0x66d5b4 | 1 | 2 |
| 26 | 0x66d590 | 0x66d594 | 2 | 1 |
| 27 | 0x66d5b8 | 0x66d5bc | 2 | 2 |
| 28 | 0x66d5c0 | 0x66d5d0 | 1 | 2 |
| 29 | 0x66d844 | 0x66d864 | 1 | 0 |
| 30 | 0x66d5d8 | 0x66d5f8 | 2 | 2 |
| 31 | 0x66d5fc | 0x66d60c | 1 | 1 |
| 32 | 0x66d610 | 0x66d618 | 3 | 2 |
| 33 | 0x66d61c | 0x66d638 | 1 | 1 |
| 34 | 0x66d63c | 0x66d640 | 2 | 2 |
| 35 | 0x66d74c | 0x66d74c | 1 | 1 |
| 36 | 0x66d750 | 0x66d754 | 2 | 2 |
| 37 | 0x66d758 | 0x66d768 | 1 | 2 |
| 38 | 0x66d844 | 0x66d864 | 1 | 0 |
| 39 | 0x66d76c | 0x66d774 | 1 | 2 |
| 40 | 0x66d780 | 0x66d794 | 2 | 2 |
| 41 | 0x66d7a8 | 0x66d7a8 | 1 | 1 |
| 42 | 0x66d798 | 0x66d7a4 | 1 | 1 |
| 43 | 0x66d778 | 0x66d77c | 1 | 1 |
| 44 | 0x66d7ac | 0x66d7b8 | 2 | 2 |
| 45 | 0x66d844 | 0x66d864 | 1 | 0 |
| 46 | 0x66d7c0 | 0x66d7c8 | 2 | 2 |
| 47 | 0x66d7f4 | 0x66d7f8 | 1 | 2 |
| 48 | 0x66d7cc | 0x66d7d0 | 1 | 2 |
| 49 | 0x66d7d4 | 0x66d7e4 | 1 | 2 |
| 50 | 0x66d844 | 0x66d864 | 1 | 0 |
| 51 | 0x66d7ec | 0x66d7f0 | 2 | 1 |
| 52 | 0x66d7fc | 0x66d808 | 2 | 2 |
| 53 | 0x66d644 | 0x66d644 | 1 | 1 |
| 54 | 0x66d648 | 0x66d64c | 2 | 2 |
| 55 | 0x66d650 | 0x66d660 | 1 | 2 |
| 56 | 0x66d844 | 0x66d864 | 1 | 0 |
| 57 | 0x66d664 | 0x66d66c | 1 | 2 |
| 58 | 0x66d678 | 0x66d68c | 2 | 2 |
| 59 | 0x66d6a0 | 0x66d6a0 | 1 | 1 |
| 60 | 0x66d690 | 0x66d69c | 1 | 1 |
| 61 | 0x66d670 | 0x66d674 | 1 | 1 |
| 62 | 0x66d6a4 | 0x66d6b0 | 2 | 2 |
| 63 | 0x66d844 | 0x66d864 | 1 | 0 |
| 64 | 0x66d6b8 | 0x66d6c0 | 2 | 2 |
| 65 | 0x66d730 | 0x66d734 | 1 | 2 |
| 66 | 0x66d738 | 0x66d738 | 1 | 1 |
| 67 | 0x66d6c4 | 0x66d6c8 | 1 | 2 |
| 68 | 0x66d6cc | 0x66d6dc | 1 | 2 |
| 69 | 0x66d844 | 0x66d864 | 1 | 0 |
| 70 | 0x66d6e4 | 0x66d708 | 2 | 2 |
| 71 | 0x66d70c | 0x66d718 | 1 | 1 |
| 72 | 0x66d71c | 0x66d72c | 2 | 1 |
| 73 | 0x66d73c | 0x66d744 | 2 | 2 |
| 74 | 0x66d80c | 0x66d818 | 4 | 2 |
| 75 | 0x66d81c | 0x66d820 | 1 | 1 |
| 76 | 0x66d824 | 0x66d840 | 2 | 1 |
| 77 | 0x66d45c | 0x66d864 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 73 | **Edges:** 115

```mermaid
flowchart TD
    BB0["Block 0\n0x66d418\n0x66d44b"]
    BB1["Block 1\n0x66d44c\n0x66d453"]
    BB2["Block 2\n0x66d454\n0x66d45b"]
    BB3["Block 3\n0x66d45c\n0x66d46f"]
    BB4["Block 4\n0x66d470\n0x66d4ab"]
    BB5["Block 5\n0x66d4ac\n0x66d4b7"]
    BB6["Block 6\n0x66d4b8\n0x66d4bf"]
    BB7["Block 7\n0x66d4c0\n0x66d4d3"]
    BB8["Block 8\n0x66d4d4\n0x66d4e3"]
    BB9["Block 9\n0x66d4e4\n0x66d4ef"]
    BB10["Block 10\n0x66d4f0\n0x66d517"]
    BB11["Block 11\n0x66d518\n0x66d523"]
    BB12["Block 12\n0x66d524\n0x66d53f"]
    BB13["Block 13\n0x66d540\n0x66d553"]
    BB14["Block 14\n0x66d554\n0x66d55f"]
    BB15["Block 15\n0x66d560\n0x66d567"]
    BB16["Block 16\n0x66d568\n0x66d57f"]
    BB17["Block 17\n0x66d580\n0x66d58f"]
    BB18["Block 18\n0x66d590\n0x66d597"]
    BB19["Block 19\n0x66d598\n0x66d59b"]
    BB20["Block 20\n0x66d59c\n0x66d5af"]
    BB21["Block 21\n0x66d5b0\n0x66d5b7"]
    BB22["Block 22\n0x66d5b8\n0x66d5bf"]
    BB23["Block 23\n0x66d5c0\n0x66d5d3"]
    BB24["Block 24\n0x66d5d4\n0x66d5d7"]
    BB25["Block 25\n0x66d5d8\n0x66d5fb"]
    BB26["Block 26\n0x66d5fc\n0x66d60f"]
    BB27["Block 27\n0x66d610\n0x66d61b"]
    BB28["Block 28\n0x66d61c\n0x66d63b"]
    BB29["Block 29\n0x66d63c\n0x66d643"]
    BB30["Block 30\n0x66d644\n0x66d647"]
    BB31["Block 31\n0x66d648\n0x66d64f"]
    BB32["Block 32\n0x66d650\n0x66d663"]
    BB33["Block 33\n0x66d664\n0x66d66f"]
    BB34["Block 34\n0x66d670\n0x66d677"]
    BB35["Block 35\n0x66d678\n0x66d68f"]
    BB36["Block 36\n0x66d690\n0x66d69f"]
    BB37["Block 37\n0x66d6a0\n0x66d6a3"]
    BB38["Block 38\n0x66d6a4\n0x66d6b3"]
    BB39["Block 39\n0x66d6b4\n0x66d6b7"]
    BB40["Block 40\n0x66d6b8\n0x66d6c3"]
    BB41["Block 41\n0x66d6c4\n0x66d6cb"]
    BB42["Block 42\n0x66d6cc\n0x66d6df"]
    BB43["Block 43\n0x66d6e0\n0x66d6e3"]
    BB44["Block 44\n0x66d6e4\n0x66d70b"]
    BB45["Block 45\n0x66d70c\n0x66d71b"]
    BB46["Block 46\n0x66d71c\n0x66d72f"]
    BB47["Block 47\n0x66d730\n0x66d737"]
    BB48["Block 48\n0x66d738\n0x66d73b"]
    BB49["Block 49\n0x66d73c\n0x66d747"]
    BB50["Block 50\n0x66d748\n0x66d74b"]
    BB51["Block 51\n0x66d74c\n0x66d74f"]
    BB52["Block 52\n0x66d750\n0x66d757"]
    BB53["Block 53\n0x66d758\n0x66d76b"]
    BB54["Block 54\n0x66d76c\n0x66d777"]
    BB55["Block 55\n0x66d778\n0x66d77f"]
    BB56["Block 56\n0x66d780\n0x66d797"]
    BB57["Block 57\n0x66d798\n0x66d7a7"]
    BB58["Block 58\n0x66d7a8\n0x66d7ab"]
    BB59["Block 59\n0x66d7ac\n0x66d7bb"]
    BB60["Block 60\n0x66d7bc\n0x66d7bf"]
    BB61["Block 61\n0x66d7c0\n0x66d7cb"]
    BB62["Block 62\n0x66d7cc\n0x66d7d3"]
    BB63["Block 63\n0x66d7d4\n0x66d7e7"]
    BB64["Block 64\n0x66d7e8\n0x66d7eb"]
    BB65["Block 65\n0x66d7ec\n0x66d7f3"]
    BB66["Block 66\n0x66d7f4\n0x66d7fb"]
    BB67["Block 67\n0x66d7fc\n0x66d80b"]
    BB68["Block 68\n0x66d80c\n0x66d81b"]
    BB69["Block 69\n0x66d81c\n0x66d823"]
    BB70["Block 70\n0x66d824\n0x66d843"]
    BB71["Block 71\n0x66d844\n0x66d847"]
    BB72["Block 72\n0x66d848\n0x66d867"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB72
    BB4 -->|"CONDITIONAL JUMP"| BB71
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB3
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB70
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB71
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB20
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB27
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB71
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB18
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB71
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB51
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB35
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB71
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB38
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB71
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB47
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB71
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB49
    BB47 -->|"CONDITIONAL JUMP"| BB68
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB31
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB68
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB56
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB71
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB59
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB61
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB71
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB66
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB65
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB71
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"UNCONDITIONAL JUMP"| BB67
    BB66 -->|"CONDITIONAL JUMP"| BB68
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB52
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB12
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"UNCONDITIONAL JUMP"| BB3
    BB71 -->|"FALL THROUGH"| BB72
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66d418 | 0x66d44b | 13 |
| 1 | 0x66d44c | 0x66d453 | 2 |
| 2 | 0x66d454 | 0x66d45b | 2 |
| 3 | 0x66d45c | 0x66d46f | 5 |
| 4 | 0x66d470 | 0x66d4ab | 15 |
| 5 | 0x66d4ac | 0x66d4b7 | 3 |
| 6 | 0x66d4b8 | 0x66d4bf | 2 |
| 7 | 0x66d4c0 | 0x66d4d3 | 5 |
| 8 | 0x66d4d4 | 0x66d4e3 | 4 |
| 9 | 0x66d4e4 | 0x66d4ef | 3 |
| 10 | 0x66d4f0 | 0x66d517 | 10 |
| 11 | 0x66d518 | 0x66d523 | 3 |
| 12 | 0x66d524 | 0x66d53f | 7 |
| 13 | 0x66d540 | 0x66d553 | 5 |
| 14 | 0x66d554 | 0x66d55f | 3 |
| 15 | 0x66d560 | 0x66d567 | 2 |
| 16 | 0x66d568 | 0x66d57f | 6 |
| 17 | 0x66d580 | 0x66d58f | 4 |
| 18 | 0x66d590 | 0x66d597 | 2 |
| 19 | 0x66d598 | 0x66d59b | 1 |
| 20 | 0x66d59c | 0x66d5af | 5 |
| 21 | 0x66d5b0 | 0x66d5b7 | 2 |
| 22 | 0x66d5b8 | 0x66d5bf | 2 |
| 23 | 0x66d5c0 | 0x66d5d3 | 5 |
| 24 | 0x66d5d4 | 0x66d5d7 | 1 |
| 25 | 0x66d5d8 | 0x66d5fb | 9 |
| 26 | 0x66d5fc | 0x66d60f | 5 |
| 27 | 0x66d610 | 0x66d61b | 3 |
| 28 | 0x66d61c | 0x66d63b | 8 |
| 29 | 0x66d63c | 0x66d643 | 2 |
| 30 | 0x66d644 | 0x66d647 | 1 |
| 31 | 0x66d648 | 0x66d64f | 2 |
| 32 | 0x66d650 | 0x66d663 | 5 |
| 33 | 0x66d664 | 0x66d66f | 3 |
| 34 | 0x66d670 | 0x66d677 | 2 |
| 35 | 0x66d678 | 0x66d68f | 6 |
| 36 | 0x66d690 | 0x66d69f | 4 |
| 37 | 0x66d6a0 | 0x66d6a3 | 1 |
| 38 | 0x66d6a4 | 0x66d6b3 | 4 |
| 39 | 0x66d6b4 | 0x66d6b7 | 1 |
| 40 | 0x66d6b8 | 0x66d6c3 | 3 |
| 41 | 0x66d6c4 | 0x66d6cb | 2 |
| 42 | 0x66d6cc | 0x66d6df | 5 |
| 43 | 0x66d6e0 | 0x66d6e3 | 1 |
| 44 | 0x66d6e4 | 0x66d70b | 10 |
| 45 | 0x66d70c | 0x66d71b | 4 |
| 46 | 0x66d71c | 0x66d72f | 5 |
| 47 | 0x66d730 | 0x66d737 | 2 |
| 48 | 0x66d738 | 0x66d73b | 1 |
| 49 | 0x66d73c | 0x66d747 | 3 |
| 50 | 0x66d748 | 0x66d74b | 1 |
| 51 | 0x66d74c | 0x66d74f | 1 |
| 52 | 0x66d750 | 0x66d757 | 2 |
| 53 | 0x66d758 | 0x66d76b | 5 |
| 54 | 0x66d76c | 0x66d777 | 3 |
| 55 | 0x66d778 | 0x66d77f | 2 |
| 56 | 0x66d780 | 0x66d797 | 6 |
| 57 | 0x66d798 | 0x66d7a7 | 4 |
| 58 | 0x66d7a8 | 0x66d7ab | 1 |
| 59 | 0x66d7ac | 0x66d7bb | 4 |
| 60 | 0x66d7bc | 0x66d7bf | 1 |
| 61 | 0x66d7c0 | 0x66d7cb | 3 |
| 62 | 0x66d7cc | 0x66d7d3 | 2 |
| 63 | 0x66d7d4 | 0x66d7e7 | 5 |
| 64 | 0x66d7e8 | 0x66d7eb | 1 |
| 65 | 0x66d7ec | 0x66d7f3 | 2 |
| 66 | 0x66d7f4 | 0x66d7fb | 2 |
| 67 | 0x66d7fc | 0x66d80b | 4 |
| 68 | 0x66d80c | 0x66d81b | 4 |
| 69 | 0x66d81c | 0x66d823 | 2 |
| 70 | 0x66d824 | 0x66d843 | 8 |
| 71 | 0x66d844 | 0x66d847 | 1 |
| 72 | 0x66d848 | 0x66d867 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 18 |
| 15 | 19 |
| 19 | 20 |
| 19 | 21 |
| 18 | 22 |
| 15 | 23 |
| 23 | 25 |
| 15 | 26 |
| 15 | 27 |
| 27 | 28 |
| 27 | 30 |
| 30 | 31 |
| 15 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 39 |
| 36 | 40 |
| 40 | 41 |
| 40 | 42 |
| 39 | 43 |
| 36 | 44 |
| 36 | 46 |
| 46 | 47 |
| 46 | 48 |
| 48 | 49 |
| 48 | 51 |
| 46 | 52 |
| 34 | 53 |
| 53 | 54 |
| 54 | 55 |
| 55 | 57 |
| 54 | 58 |
| 58 | 59 |
| 58 | 60 |
| 57 | 61 |
| 54 | 62 |
| 54 | 64 |
| 64 | 65 |
| 65 | 66 |
| 64 | 67 |
| 67 | 68 |
| 67 | 70 |
| 70 | 71 |
| 70 | 72 |
| 64 | 73 |
| 34 | 74 |
| 74 | 75 |
| 13 | 76 |
| 12 | 77 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MCU_data | JBLOCKROW * |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000078b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x100006b3, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x66cfac, 8) |
| call_arg | callee: (ram, 0x66d110, 8) |
| call_arg | callee: (ram, 0x66cfac, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x1000041a, 8) |
| call_arg | callee: (ram, 0x66cfac, 8) |
| call_arg | callee: (ram, 0x66d110, 8) |
| call_arg | callee: (ram, 0x66cfac, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x66cfac, 8) |
| call_arg | callee: (ram, 0x66d110, 8) |
| call_arg | callee: (ram, 0x66cfac, 8) |
| global_write | addr: (unique, 0x1000052a, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000763, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x1000077b, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    decode_mcu["decode_mcu"]
    None_callee[""]
    decode_mcu --->|"indirect"| None_callee
    jpeg_fill_bit_buffer_callee["jpeg_fill_bit_buffer"]
    decode_mcu -->|"call"| jpeg_fill_bit_buffer_callee
    jpeg_huff_decode_callee["jpeg_huff_decode"]
    decode_mcu -->|"call"| jpeg_huff_decode_callee
    jpeg_fill_bit_buffer_callee["jpeg_fill_bit_buffer"]
    decode_mcu -->|"call"| jpeg_fill_bit_buffer_callee
    jpeg_fill_bit_buffer_callee["jpeg_fill_bit_buffer"]
    decode_mcu -->|"call"| jpeg_fill_bit_buffer_callee
    jpeg_huff_decode_callee["jpeg_huff_decode"]
    decode_mcu -->|"call"| jpeg_huff_decode_callee
    jpeg_fill_bit_buffer_callee["jpeg_fill_bit_buffer"]
    decode_mcu -->|"call"| jpeg_fill_bit_buffer_callee
    jpeg_fill_bit_buffer_callee["jpeg_fill_bit_buffer"]
    decode_mcu -->|"call"| jpeg_fill_bit_buffer_callee
    jpeg_huff_decode_callee["jpeg_huff_decode"]
    decode_mcu -->|"call"| jpeg_huff_decode_callee
    jpeg_fill_bit_buffer_callee["jpeg_fill_bit_buffer"]
    decode_mcu -->|"call"| jpeg_fill_bit_buffer_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66d4a0` | Yes | No |  |
| `jpeg_fill_bit_buffer` | `—` | `0x66cfac` | `0x66d548` | No | No |  |
| `jpeg_huff_decode` | `—` | `0x66d110` | `0x66d5a4` | No | No |  |
| `jpeg_fill_bit_buffer` | `—` | `0x66cfac` | `0x66d5c8` | No | No |  |
| `jpeg_fill_bit_buffer` | `—` | `0x66cfac` | `0x66d658` | No | No |  |
| `jpeg_huff_decode` | `—` | `0x66d110` | `0x66d6ac` | No | No |  |
| `jpeg_fill_bit_buffer` | `—` | `0x66cfac` | `0x66d6d4` | No | No |  |
| `jpeg_fill_bit_buffer` | `—` | `0x66cfac` | `0x66d760` | No | No |  |
| `jpeg_huff_decode` | `—` | `0x66d110` | `0x66d7b4` | No | No |  |
| `jpeg_fill_bit_buffer` | `—` | `0x66cfac` | `0x66d7dc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87bb40` | — | — | INDIRECTION | No | Yes |
| `0x8dde80` | — | — | DATA | No | Yes |
| `0x66d278` | jinit_huff_decoder | — | DATA | No | Yes |
