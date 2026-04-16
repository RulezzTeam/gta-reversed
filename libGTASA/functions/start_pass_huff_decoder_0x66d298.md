# Function: `start_pass_huff_decoder`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66d298` |
| **Signature** | `void start_pass_huff_decoder(j_decompress_ptr cinfo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 96 |
| **Body Range** | `0x66d298` .. `0x66d417` |

## Function Metadata

**Comment:**

JDHUFF.C:86
DWARF DIE: c8371f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66d298
 * Signature: void start_pass_huff_decoder(j_decompress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: jpeg_make_d_derived_tbl @ 0x66cc64 | (global)
 * TYPE: int | int
 * TYPE: _func_boolean_j_decompress_ptr_JBLOCKROW_ptr * * | _func_boolean_j_decompress_ptr_JBLOCKROW_ptr
 * TYPE: bool | bool
 * TYPE: jpeg_component_info * | jpeg_component_info
 * TYPE: boolean * | boolean
 * TYPE: jpeg_entropy_decoder * | jpeg_entropy_decoder
 * TYPE: long | long
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 */

/* JDHUFF.C:86
   DWARF DIE: c8371f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void start_pass_huff_decoder(j_decompress_ptr cinfo)

{
  int tblno;
  int tblno_00;
  _func_boolean_j_decompress_ptr_JBLOCKROW_ptr **pp_Var1;
  bool bVar2;
  jpeg_component_info *pjVar3;
  boolean *pbVar4;
  jpeg_entropy_decoder *pjVar5;
  long lVar6;
  
                    /* Unresolved local var: huff_entropy_ptr.conflict entropy@[???]
                       Unresolved local var: int ci@[???]
                       Unresolved local var: jpeg_component_info * compptr@[???]
                       Unresolved local var: int dctbl@[???]
                       Unresolved local var: int actbl@[???]
                       Unresolved local var: int blkn@[???] */
  pjVar5 = cinfo->entropy;
  if ((((cinfo->Ss != 0) || (cinfo->Se != 0x3f)) || (cinfo->Ah != 0)) || (cinfo->Al != 0)) {
    cinfo->err->msg_code = 0x7a;
    (*cinfo->err->emit_message)((j_common_ptr)cinfo,-1);
  }
  if (0 < cinfo->comps_in_scan) {
    lVar6 = 0;
    do {
      tblno = cinfo->cur_comp_info[lVar6]->dc_tbl_no;
      tblno_00 = cinfo->cur_comp_info[lVar6]->ac_tbl_no;
      jpeg_make_d_derived_tbl(cinfo,'\x01',tblno,(d_derived_tbl **)(&pjVar5[2].decode_mcu + tblno));
      jpeg_make_d_derived_tbl
                (cinfo,'\0',tblno_00,
                 (d_derived_tbl **)(&pjVar5[3].insufficient_data + (long)tblno_00 * 8));
      *(undefined4 *)((long)&pjVar5[1].decode_mcu + lVar6 * 4) = 0;
      lVar6 = lVar6 + 1;
    } while (lVar6 < cinfo->comps_in_scan);
  }
  if (0 < cinfo->blocks_in_MCU) {
    lVar6 = 0;
    pp_Var1 = &pjVar5[8].decode_mcu;
    do {
      pjVar3 = cinfo->cur_comp_info[cinfo->MCU_membership[lVar6]];
      pp_Var1[-10] = (&pjVar5[2].decode_mcu)[pjVar3->dc_tbl_no];
      *pp_Var1 = *(_func_boolean_j_decompress_ptr_JBLOCKROW_ptr **)
                  (&pjVar5[3].insufficient_data + (long)pjVar3->ac_tbl_no * 8);
      if (pjVar3->component_needed == '\0') {
        bVar2 = false;
        *(undefined1 *)((long)&pjVar5[0xc].start_pass + lVar6 + 2) = 0;
        pbVar4 = &pjVar5[0xb].insufficient_data;
      }
      else {
        (&pjVar5[0xb].insufficient_data)[lVar6] = '\x01';
        bVar2 = 1 < pjVar3->DCT_scaled_size;
        pbVar4 = (boolean *)((long)&pjVar5[0xc].start_pass + 2);
      }
      pbVar4[lVar6] = bVar2;
      lVar6 = lVar6 + 1;
      pp_Var1 = pp_Var1 + 1;
    } while (lVar6 < cinfo->blocks_in_MCU);
  }
  pjVar5[1].start_pass = (_func_void_j_decompress_ptr *)0x0;
  pjVar5->insufficient_data = '\0';
  *(uint *)&pjVar5[2].start_pass = cinfo->restart_interval;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66d2b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x66d2b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1ec, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x66d2b4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x66d2b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x230, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x66d2b8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x66d2b8` | **CBRANCH** | `` | `(ram, 0x66d2d8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x66d2bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x66d2bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1f0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x66d2c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3f, 4)` | Integer inequality comparison (!=) |
| 9 | `0x66d2c4` | **CBRANCH** | `` | `(ram, 0x66d2d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x66d2c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x66d2c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1f4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x66d2cc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x66d2cc` | **CBRANCH** | `` | `(ram, 0x66d2d8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 14 | `0x66d2d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x66d2d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x66d2d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17 | `0x66d2d4` | **CBRANCH** | `` | `(ram, 0x66d2f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x66d2d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006e, 8)` | Load value from memory address |
| 19 | `0x66d2d8` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x66d2e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7a, 4)` | Store value to memory address |
| 21 | `0x66d2e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x66d2ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000076, 8)` | Load value from memory address |
| 23 | `0x66d2ec` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x66d2f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x66d2f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x66d2f4` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000030a, 8), (const, 0xffffffff, 4)` | Indirect (virtual/computed) function call |
| 27 | `0x66d2f4` | **CAST** | `(unique, 0x1000030a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 28 | `0x66d2f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x66d2f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x66d300` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 31 | `0x66d300` | **CBRANCH** | `` | `(ram, 0x66d358, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 32 | `0x66d304` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 33 | `0x66d30c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x66d310` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x66d310` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x66d310` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000009e, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x66d31c` | **LOAD** | `(unique, 0x48800, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 38 | `0x66d31c` | **INT_SEXT** | `(unique, 0x48a00, 8)` | `(unique, 0x48800, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x66d31c` | **LOAD** | `(unique, 0x48c00, 4)` | `(const, 0x1b1, 4), (unique, 0x48b00, 8)` | Load value from memory address |
| 40 | `0x66d31c` | **INT_SEXT** | `(unique, 0x48e00, 8)` | `(unique, 0x48c00, 4)` | Sign-extend integer to a larger bit-width |
| 41 | `0x66d31c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x66d31c` | **PTRSUB** | `(unique, 0x48b00, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x66d324` | **PTRADD** | `(unique, 0x100000be, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x66d324` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0x100000be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x66d324` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000c6, 8), (unique, 0x48a00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x66d328` | **CALL** | `` | `(ram, 0x66cc64, 8), (register, 0x4000, 8), (const, 0x1, 1), (unique, ...` | Direct function call |
| 47 | `0x66d328` | **CAST** | `(unique, 0x10000312, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 48 | `0x66d32c` | **INT_MULT** | `(unique, 0x8800, 8)` | `(unique, 0x48e00, 8), (const, 0x8, 8)` | Integer multiplication |
| 49 | `0x66d330` | **PTRADD** | `(unique, 0x100000e6, 8)` | `(register, 0x40a8, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x66d330` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(unique, 0x100000e6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x66d330` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000ee, 8), (unique, 0x8800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x66d340` | **CALL** | `` | `(ram, 0x66cc64, 8), (register, 0x4000, 8), (const, 0x0, 1), (unique, ...` | Direct function call |
| 53 | `0x66d340` | **CAST** | `(unique, 0x1000031a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 54 | `0x66d344` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Integer multiplication |
| 55 | `0x66d344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 56 | `0x66d344` | **PTRADD** | `(unique, 0x10000106, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x66d344` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(unique, 0x10000106, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x66d344` | **INT_ADD** | `(unique, 0x1000032a, 8)` | `(unique, 0x10000322, 8), (unique, 0xda00, 8)` | Integer addition |
| 59 | `0x66d344` | **CAST** | `(unique, 0x10000322, 8)` | `(unique, 0x1000010e, 8)` | Type cast without changing bit representation |
| 60 | `0x66d344` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000032a, 8)` | Type cast without changing bit representation |
| 61 | `0x66d348` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x66d348` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 63 | `0x66d348` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x66d34c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 65 | `0x66d354` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 66 | `0x66d354` | **CBRANCH** | `` | `(ram, 0x66d30c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 67 | `0x66d358` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x66d358` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x66d360` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 70 | `0x66d360` | **CBRANCH** | `` | `(ram, 0x66d3f4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 71 | `0x66d364` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 72 | `0x66d368` | **PTRADD** | `(unique, 0x1000012e, 8)` | `(register, 0x40a8, 8), (const, 0xb, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x66d368` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000012e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x66d36c` | **PTRADD** | `(unique, 0x1000013e, 8)` | `(register, 0x40a8, 8), (const, 0xc, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x66d36c` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(unique, 0x1000013e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x66d36c` | **INT_ADD** | `(unique, 0x1000033a, 8)` | `(unique, 0x10000332, 8), (const, 0x2, 8)` | Integer addition |
| 77 | `0x66d36c` | **CAST** | `(unique, 0x10000332, 8)` | `(unique, 0x10000146, 8)` | Type cast without changing bit representation |
| 78 | `0x66d36c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000033a, 8)` | Type cast without changing bit representation |
| 79 | `0x66d374` | **PTRADD** | `(unique, 0x1000015e, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x66d374` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000015e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x66d37c` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 82 | `0x66d37c` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 83 | `0x66d37c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x66d37c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x66d37c` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(register, 0x4000, 8), (const, 0x1c4, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x66d37c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000176, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x66d384` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x66d384` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x66d384` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000196, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x66d388` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x66d388` | **INT_SEXT** | `(register, 0x4078, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 92 | `0x66d388` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4070, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x66d390` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x66d390` | **PTRADD** | `(unique, 0x100001b6, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x66d390` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(unique, 0x100001b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x66d390` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001be, 8), (register, 0x4078, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x66d394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4078, 8)` | Store value to memory address |
| 98 | `0x66d394` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x66d398` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 100 | `0x66d398` | **INT_SEXT** | `(register, 0x4078, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 101 | `0x66d398` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4070, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x66d39c` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4078, 8), (const, 0x8, 8)` | Integer multiplication |
| 103 | `0x66d3a0` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0x10000342, 8)` | Load value from memory address |
| 104 | `0x66d3a0` | **PTRADD** | `(unique, 0x100001e6, 8)` | `(register, 0x40a8, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x66d3a0` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(unique, 0x100001e6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x66d3a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001ee, 8), (unique, 0x8800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x66d3a0` | **CAST** | `(unique, 0x10000342, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 108 | `0x66d3a4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x4078, 8)` | Store value to memory address |
| 109 | `0x66d3a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 110 | `0x66d3a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4070, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x66d3ac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 112 | `0x66d3ac` | **CBRANCH** | `` | `(ram, 0x66d3cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 113 | `0x66d3b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 114 | `0x66d3b4` | **PTRADD** | `(unique, 0x1000020e, 8)` | `(register, 0x40a8, 8), (const, 0xb, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x66d3b4` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(unique, 0x1000020e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x66d3b4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000216, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x66d3b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 118 | `0x66d3b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4070, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x66d3c4` | **INT_SLESS** | `(unique, 0x5a00, 1)` | `(const, 0x1, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 120 | `0x66d3c8` | **BRANCH** | `` | `(ram, 0x66d3dc, 1)` | Unconditional jump to target address |
| 121 | `0x66d3c8` | **COPY** | `(unique, 0x100002fa, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 122 | `0x66d3d0` | **COPY** | `(register, 0x4070, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 123 | `0x66d3d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 124 | `0x66d3d4` | **INT_ADD** | `(unique, 0x1000022e, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 125 | `0x66d3d4` | **PTRADD** | `(unique, 0x10000236, 8)` | `(register, 0x40a8, 8), (const, 0xc, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x66d3d4` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(unique, 0x10000236, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x66d3d4` | **INT_ADD** | `(unique, 0x10000352, 8)` | `(unique, 0x1000034a, 8), (unique, 0x1000022e, 8)` | Integer addition |
| 128 | `0x66d3d4` | **CAST** | `(unique, 0x1000034a, 8)` | `(unique, 0x1000023e, 8)` | Type cast without changing bit representation |
| 129 | `0x66d3d4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000352, 8)` | Type cast without changing bit representation |
| 130 | `0x66d3d8` | **COPY** | `(unique, 0x10000302, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 131 | `0x66d3dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4078, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x66d3dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4070, 1)` | Store value to memory address |
| 133 | `0x66d3dc` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x100002fa, 8), (unique, 0x10000302, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x66d3dc` | **MULTIEQUAL** | `(register, 0x4070, 1)` | `(unique, 0x5a00, 1), (register, 0x4070, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x66d3e0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 136 | `0x66d3e0` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 137 | `0x66d3e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x66d3e4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 139 | `0x66d3e8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x66d3f0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4070, 8)` | Signed integer less-than (<) |
| 141 | `0x66d3f0` | **CBRANCH** | `` | `(ram, 0x66d37c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 142 | `0x66d3f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000266, 8), (const, 0x0, 8)` | Store value to memory address |
| 143 | `0x66d3f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x66d3f4` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x66d3f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 146 | `0x66d3f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x66d3fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 148 | `0x66d3fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x15c, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x66d400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000035a, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 150 | `0x66d400` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x66d400` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x66d400` | **CAST** | `(unique, 0x1000035a, 8)` | `(unique, 0x10000286, 8)` | Type cast without changing bit representation |
| 153 | `0x66d414` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| tblno_00 | (unique, 0x48c00, 4) | ? | — | 114 | 155 | 41 |
| pp_Var1 | (unique, 0x23700, 8) | ? | — | 698 | 852 | 154 |
| pp_Var1 | (unique, 0x23700, 8) | ? | — | 698 | 882 | 184 |
| pp_Var1 | (register, 0x4060, 8) | ? | — | 275 | 882 | 607 |
| bVar2 | (unique, 0x5a00, 1) | ? | — | 307 | 761 | 454 |
| bVar2 | (register, 0x4070, 1) | ? | — | 315 | 761 | 446 |
| bVar2 | (register, 0x4070, 1) | ? | — | 761 | 764 | 3 |
| pjVar3 | (register, 0x4070, 8) | ? | — | 244 | 902 | 658 |
| pbVar4 | (unique, 0x100002fa, 8) | ? | — | 727 | 903 | 176 |
| pbVar4 | (unique, 0x10000302, 8) | ? | — | 727 | 904 | 177 |
| pbVar4 | (register, 0x4078, 8) | ? | — | 314 | 727 | 413 |
| pjVar5 | (register, 0x40a8, 8) | ? | — | 33 | 887 | 854 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 169 | 737 | 568 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 322 | 667 | 345 |
| lVar6 | (register, 0x4040, 8) | ? | — | 314 | 894 | 580 |
| lVar6 | (register, 0x4040, 8) | ? | — | 199 | 667 | 468 |
| lVar6 | (register, 0x40b0, 8) | ? | — | 160 | 892 | 732 |
| lVar6 | (register, 0x40b0, 8) | ? | — | 90 | 737 | 647 |
| cinfo | (register, 0x4000, 8) | ? | — | 134 | 905 | 771 |
| tblno | (unique, 0x48800, 4) | ? | — | 111 | 134 | 23 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pp_Var1 | (register, 0x4060, 8) | 0x66d37c | PTRADD@0x66d394, STORE@0x66d3a4, PTRADD@0x66d3e8 |
| bVar2 | (register, 0x4070, 1) | 0x66d3dc | STORE@0x66d3dc |
| pbVar4 | (register, 0x4078, 8) | 0x66d3dc | PTRADD@0x66d3dc |
| lVar6 | (register, 0x4040, 8) | 0x66d37c | PTRADD@0x66d37c, INT_ADD@0x66d3d4, PTRADD@0x66d3b4, PTRADD@0x66d3dc, INT_ADD@0x66d3e4 |
| lVar6 | (register, 0x40b0, 8) | 0x66d30c | PTRADD@0x66d310, INT_MULT@0x66d344, INT_ADD@0x66d34c |

### SSA Def-Use Graph

Nodes: 20 | Edges: 83

## Decompiler AST

Nodes: 324 | Edges: 323

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66d298 | — |
| block_1 | BlockNode | B1 | 0x66d2bc | — |
| block_2 | BlockNode | B2 | 0x66d2c8 | — |
| block_3 | BlockNode | B3 | 0x66d2d0 | — |
| block_4 | BlockNode | B4 | 0x66d2d8 | — |
| block_5 | BlockNode | B5 | 0x66d2f8 | — |
| block_6 | BlockNode | B6 | 0x66d304 | — |
| block_7 | BlockNode | B7 | 0x66d30c | — |
| block_8 | BlockNode | B8 | 0x66d358 | — |
| block_9 | BlockNode | B9 | 0x66d364 | — |
| block_10 | BlockNode | B10 | 0x66d37c | — |
| block_11 | BlockNode | B11 | 0x66d3cc | — |
| block_12 | BlockNode | B12 | 0x66d3b0 | — |
| block_13 | BlockNode | B13 | 0x66d3dc | — |
| block_14 | BlockNode | B14 | 0x66d3f4 | — |
| stmt_0 | StmtNode | load | 0x66d2b0 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x66d2b0 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1ec, 8) | — | — |
| stmt_4 | StmtNode | load | 0x66d2b4 | 2 |
| expr_5 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x66d2b4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x230, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x66d2b8 | 4 |
| expr_9 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x66d2b8 | 5 |
| expr_11 | ExprNode | None (ram, 0x66d2d8, 1), (unique, 0x31300, 1) | — | — |
| stmt_12 | StmtNode | load | 0x66d2bc | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x66d2bc | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1f0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x66d2c0 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3f, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x66d2c4 | 9 |
| expr_19 | ExprNode | None (ram, 0x66d2d8, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x66d2c8 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x66d2c8 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1f4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x66d2cc | 12 |
| expr_25 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x66d2cc | 13 |
| expr_27 | ExprNode | None (ram, 0x66d2d8, 1), (unique, 0x31300, 1) | — | — |
| stmt_28 | StmtNode | load | 0x66d2d0 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x66d2d0 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1f8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x66d2d4 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x66d2d4 | 17 |
| expr_35 | ExprNode | None (ram, 0x66d2f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | load | 0x66d2d8 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006e, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x66d2d8 | 19 |
| expr_39 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | store | 0x66d2e8 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x66d2e8 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_44 | StmtNode | load | 0x66d2ec | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000076, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x66d2ec | 23 |
| expr_47 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x66d2f0 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x66d2f0 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | call | 0x66d2f4 | 26 |
| expr_53 | ExprNode | None (register, 0x4040, 8), (unique, 0x1000030a, 8), (const, 0xffffffff, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x66d2f4 | 27 |
| expr_55 | ExprNode | (unique, 0x1000030a, 8) (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | load | 0x66d2f8 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x66d2f8 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x190, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x66d300 | 30 |
| expr_61 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x66d300 | 31 |
| expr_63 | ExprNode | None (ram, 0x66d358, 1), (unique, 0x2400, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x66d304 | 32 |
| expr_65 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x66d30c | 33 |
| expr_67 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | load | 0x66d310 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x66d310 | 35 |
| expr_71 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4000, 8), (const, 0x198, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x66d310 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009e, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_74 | StmtNode | load | 0x66d31c | 37 |
| expr_75 | ExprNode | (unique, 0x48800, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x66d31c | 38 |
| expr_77 | ExprNode | (unique, 0x48a00, 8) (unique, 0x48800, 4) | — | — |
| stmt_78 | StmtNode | load | 0x66d31c | 39 |
| expr_79 | ExprNode | (unique, 0x48c00, 4) (const, 0x1b1, 4), (unique, 0x48b00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x66d31c | 40 |
| expr_81 | ExprNode | (unique, 0x48e00, 8) (unique, 0x48c00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x66d31c | 41 |
| expr_83 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x66d31c | 42 |
| expr_85 | ExprNode | (unique, 0x48b00, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x66d324 | 43 |
| expr_87 | ExprNode | (unique, 0x100000be, 8) (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x66d324 | 44 |
| expr_89 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x100000be, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x66d324 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000c6, 8), (unique, 0x48a00, 8), (const, 0... | — | — |
| stmt_92 | StmtNode | call | 0x66d328 | 46 |
| expr_93 | ExprNode | None (ram, 0x66cc64, 8), (register, 0x4000, 8), (const, 0x1, 1), (unique, 0x4... | — | — |
| stmt_94 | StmtNode | assignment | 0x66d328 | 47 |
| expr_95 | ExprNode | (unique, 0x10000312, 8) (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x66d32c | 48 |
| expr_97 | ExprNode | (unique, 0x8800, 8) (unique, 0x48e00, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x66d330 | 49 |
| expr_99 | ExprNode | (unique, 0x100000e6, 8) (register, 0x40a8, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x66d330 | 50 |
| expr_101 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x100000e6, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x66d330 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ee, 8), (unique, 0x8800, 8), (const, 0x... | — | — |
| stmt_104 | StmtNode | call | 0x66d340 | 52 |
| expr_105 | ExprNode | None (ram, 0x66cc64, 8), (register, 0x4000, 8), (const, 0x0, 1), (unique, 0x4... | — | — |
| stmt_106 | StmtNode | assignment | 0x66d340 | 53 |
| expr_107 | ExprNode | (unique, 0x1000031a, 8) (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x66d344 | 54 |
| expr_109 | ExprNode | (unique, 0xda00, 8) (register, 0x40b0, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | store | 0x66d344 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x66d344 | 56 |
| expr_113 | ExprNode | (unique, 0x10000106, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x66d344 | 57 |
| expr_115 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x10000106, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x66d344 | 58 |
| expr_117 | ExprNode | (unique, 0x1000032a, 8) (unique, 0x10000322, 8), (unique, 0xda00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x66d344 | 59 |
| expr_119 | ExprNode | (unique, 0x10000322, 8) (unique, 0x1000010e, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x66d344 | 60 |
| expr_121 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000032a, 8) | — | — |
| stmt_122 | StmtNode | load | 0x66d348 | 61 |
| expr_123 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x66d348 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x66d348 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x190, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x66d34c | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x66d354 | 65 |
| expr_131 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x66d354 | 66 |
| expr_133 | ExprNode | None (ram, 0x66d30c, 1), (unique, 0x2400, 1) | — | — |
| stmt_134 | StmtNode | load | 0x66d358 | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x66d358 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x66d360 | 69 |
| expr_139 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x66d360 | 70 |
| expr_141 | ExprNode | None (ram, 0x66d3f4, 1), (unique, 0x2400, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x66d364 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x66d368 | 72 |
| expr_145 | ExprNode | (unique, 0x1000012e, 8) (register, 0x40a8, 8), (const, 0xb, 8), (const, 0x18, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x66d368 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000012e, 8), (const, 0x10, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x66d36c | 74 |
| expr_149 | ExprNode | (unique, 0x1000013e, 8) (register, 0x40a8, 8), (const, 0xc, 8), (const, 0x18, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x66d36c | 75 |
| expr_151 | ExprNode | (unique, 0x10000146, 8) (unique, 0x1000013e, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x66d36c | 76 |
| expr_153 | ExprNode | (unique, 0x1000033a, 8) (unique, 0x10000332, 8), (const, 0x2, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x66d36c | 77 |
| expr_155 | ExprNode | (unique, 0x10000332, 8) (unique, 0x10000146, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x66d36c | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000033a, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x66d374 | 79 |
| expr_159 | ExprNode | (unique, 0x1000015e, 8) (register, 0x40a8, 8), (const, 0x8, 8), (const, 0x18, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x66d374 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000015e, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | load | 0x66d37c | 81 |
| expr_163 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x66d37c | 82 |
| expr_165 | ExprNode | (register, 0x4070, 8) (unique, 0x4d100, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x66d37c | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x66d37c | 84 |
| expr_169 | ExprNode | (register, 0x4060, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x66d37c | 85 |
| expr_171 | ExprNode | (unique, 0x10000176, 8) (register, 0x4000, 8), (const, 0x1c4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x66d37c | 86 |
| expr_173 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000176, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_174 | StmtNode | load | 0x66d384 | 87 |
| expr_175 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x66d384 | 88 |
| expr_177 | ExprNode | (unique, 0x10000196, 8) (register, 0x4000, 8), (const, 0x198, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x66d384 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000196, 8), (register, 0x4070, 8), (const, 0... | — | — |
| stmt_180 | StmtNode | load | 0x66d388 | 90 |
| expr_181 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x66d388 | 91 |
| expr_183 | ExprNode | (register, 0x4078, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x66d388 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (register, 0x4070, 8), (const, 0x14, 8) | — | — |
| stmt_186 | StmtNode | load | 0x66d390 | 93 |
| expr_187 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x66d390 | 94 |
| expr_189 | ExprNode | (unique, 0x100001b6, 8) (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x66d390 | 95 |
| expr_191 | ExprNode | (unique, 0x100001be, 8) (unique, 0x100001b6, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x66d390 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001be, 8), (register, 0x4078, 8), (const, 0... | — | — |
| stmt_194 | StmtNode | store | 0x66d394 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4078, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x66d394 | 98 |
| expr_197 | ExprNode | (unique, 0xcb00, 8) (register, 0x4060, 8), (const, 0xfffffffffffffff6, 8), (c... | — | — |
| stmt_198 | StmtNode | load | 0x66d398 | 99 |
| expr_199 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x66d398 | 100 |
| expr_201 | ExprNode | (register, 0x4078, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x66d398 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x4070, 8), (const, 0x18, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x66d39c | 102 |
| expr_205 | ExprNode | (unique, 0x8800, 8) (register, 0x4078, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | load | 0x66d3a0 | 103 |
| expr_207 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0x10000342, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x66d3a0 | 104 |
| expr_209 | ExprNode | (unique, 0x100001e6, 8) (register, 0x40a8, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x66d3a0 | 105 |
| expr_211 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x100001e6, 8), (const, 0x10, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x66d3a0 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ee, 8), (unique, 0x8800, 8), (const, 0x1... | — | — |
| stmt_214 | StmtNode | assignment | 0x66d3a0 | 107 |
| expr_215 | ExprNode | (unique, 0x10000342, 8) (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | store | 0x66d3a4 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x4078, 8) | — | — |
| stmt_218 | StmtNode | load | 0x66d3a8 | 109 |
| expr_219 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x66d3a8 | 110 |
| expr_221 | ExprNode | (unique, 0xbc00, 8) (register, 0x4070, 8), (const, 0x30, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x66d3ac | 111 |
| expr_223 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_224 | StmtNode | branch | 0x66d3ac | 112 |
| expr_225 | ExprNode | None (ram, 0x66d3cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_226 | StmtNode | store | 0x66d3b4 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x66d3b4 | 114 |
| expr_229 | ExprNode | (unique, 0x1000020e, 8) (register, 0x40a8, 8), (const, 0xb, 8), (const, 0x18, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x66d3b4 | 115 |
| expr_231 | ExprNode | (unique, 0x10000216, 8) (unique, 0x1000020e, 8), (const, 0x10, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x66d3b4 | 116 |
| expr_233 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000216, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_234 | StmtNode | load | 0x66d3b8 | 117 |
| expr_235 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x66d3b8 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (register, 0x4070, 8), (const, 0x24, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x66d3c4 | 119 |
| expr_239 | ExprNode | (unique, 0x5a00, 1) (const, 0x1, 4), (unique, 0x48f00, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x66d3c8 | 120 |
| expr_241 | ExprNode | None (ram, 0x66d3dc, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x66d3c8 | 121 |
| expr_243 | ExprNode | (unique, 0x100002fa, 8) (unique, 0x23700, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x66d3d0 | 122 |
| expr_245 | ExprNode | (register, 0x4070, 1) (const, 0x0, 1) | — | — |
| stmt_246 | StmtNode | store | 0x66d3d4 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x66d3d4 | 124 |
| expr_249 | ExprNode | (unique, 0x1000022e, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x66d3d4 | 125 |
| expr_251 | ExprNode | (unique, 0x10000236, 8) (register, 0x40a8, 8), (const, 0xc, 8), (const, 0x18, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x66d3d4 | 126 |
| expr_253 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x10000236, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x66d3d4 | 127 |
| expr_255 | ExprNode | (unique, 0x10000352, 8) (unique, 0x1000034a, 8), (unique, 0x1000022e, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x66d3d4 | 128 |
| expr_257 | ExprNode | (unique, 0x1000034a, 8) (unique, 0x1000023e, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x66d3d4 | 129 |
| expr_259 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000352, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x66d3d8 | 130 |
| expr_261 | ExprNode | (unique, 0x10000302, 8) (unique, 0x23700, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x66d3dc | 131 |
| expr_263 | ExprNode | (unique, 0xe300, 8) (register, 0x4078, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_264 | StmtNode | store | 0x66d3dc | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4070, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x66d3dc | 133 |
| expr_267 | ExprNode | (register, 0x4078, 8) (unique, 0x100002fa, 8), (unique, 0x10000302, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x66d3dc | 134 |
| expr_269 | ExprNode | (register, 0x4070, 1) (unique, 0x5a00, 1), (register, 0x4070, 1) | — | — |
| stmt_270 | StmtNode | load | 0x66d3e0 | 135 |
| expr_271 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x66d3e0 | 136 |
| expr_273 | ExprNode | (register, 0x4070, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x66d3e0 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x66d3e4 | 138 |
| expr_277 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x66d3e8 | 139 |
| expr_279 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x66d3f0 | 140 |
| expr_281 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4070, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x66d3f0 | 141 |
| expr_283 | ExprNode | None (ram, 0x66d37c, 1), (unique, 0x2400, 1) | — | — |
| stmt_284 | StmtNode | store | 0x66d3f4 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000266, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x66d3f4 | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x66d3f4 | 144 |
| expr_289 | ExprNode | (unique, 0x10000266, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | store | 0x66d3f8 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x66d3f8 | 146 |
| expr_293 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a8, 8), (const, 0x10, 8) | — | — |
| stmt_294 | StmtNode | load | 0x66d3fc | 147 |
| expr_295 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x66d3fc | 148 |
| expr_297 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x15c, 8) | — | — |
| stmt_298 | StmtNode | store | 0x66d400 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000035a, 8), (unique, 0x48f00, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x66d400 | 150 |
| expr_301 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x66d400 | 151 |
| expr_303 | ExprNode | (unique, 0x10000286, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x66d400 | 152 |
| expr_305 | ExprNode | (unique, 0x1000035a, 8) (unique, 0x10000286, 8) | — | — |
| stmt_306 | StmtNode | return | 0x66d414 | 153 |
| expr_307 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66d2b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x66d2b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1ec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1ec, 8) | inferred |
| 2 | 0x66d2b4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x66d2b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x230, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x230, 8) | inferred |
| 4 | 0x66d2b8 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x66d2b8 | if ((unique, 0x31300, 1)) goto (ram, 0x66d2d8, 1) |  | (ram, 0x66d2d8, 1), (unique, 0x31300, 1) | inferred |
| 6 | 0x66d2bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x66d2bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1f0, 8) | inferred |
| 8 | 0x66d2c0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x3f, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3f, 4) | inferred |
| 9 | 0x66d2c4 | if ((register, 0x108, 1)) goto (ram, 0x66d2d8, 1) |  | (ram, 0x66d2d8, 1), (register, 0x108, 1) | inferred |
| 10 | 0x66d2c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x66d2c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1f4, 8) | inferred |
| 12 | 0x66d2cc | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 13 | 0x66d2cc | if ((unique, 0x31300, 1)) goto (ram, 0x66d2d8, 1) |  | (ram, 0x66d2d8, 1), (unique, 0x31300, 1) | inferred |
| 14 | 0x66d2d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x66d2d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 16 | 0x66d2d4 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 17 | 0x66d2d4 | if ((unique, 0x31500, 1)) goto (ram, 0x66d2f8, 1) |  | (ram, 0x66d2f8, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x66d2d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006e, 8) | exact |
| 19 | 0x66d2d8 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x66d2e8 | *((unique, 0xc000, 8)) = (const, 0x7a, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7a, 4) | exact |
| 21 | 0x66d2e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 22 | 0x66d2ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000076, 8) | exact |
| 23 | 0x66d2ec | (unique, 0x10000076, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x66d2f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x66d2f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 26 | 0x66d2f4 | (register, 0x4040, 8)((unique, 0x1000030a, 8), (const, 0xffffffff, 4)) |  | (register, 0x4040, 8), (unique, 0x1000030a, 8), (const, 0xffffffff, 4) | inferred |
| 27 | 0x66d2f4 | (unique, 0x1000030a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000030a, 8) | (register, 0x4000, 8) | inferred |
| 28 | 0x66d2f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x66d2f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 30 | 0x66d300 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 31 | 0x66d300 | if ((unique, 0x2400, 1)) goto (ram, 0x66d358, 1) |  | (ram, 0x66d358, 1), (unique, 0x2400, 1) | inferred |
| 32 | 0x66d304 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 33 | 0x66d30c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 34 | 0x66d310 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x66d310 | (unique, 0x1000009e, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0x1000009e, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 36 | 0x66d310 | (unique, 0xc200, 8) = ptradd((unique, 0x1000009e, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009e, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 37 | 0x66d31c | (unique, 0x48800, 4) = *((const, 0x1b1, 4)) | (unique, 0x48800, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 38 | 0x66d31c | (unique, 0x48a00, 8) = int_sext((unique, 0x48800, 4)) | (unique, 0x48a00, 8) | (unique, 0x48800, 4) | inferred |
| 39 | 0x66d31c | (unique, 0x48c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48c00, 4) | (const, 0x1b1, 4), (unique, 0x48b00, 8) | exact |
| 40 | 0x66d31c | (unique, 0x48e00, 8) = int_sext((unique, 0x48c00, 4)) | (unique, 0x48e00, 8) | (unique, 0x48c00, 4) | inferred |
| 41 | 0x66d31c | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 42 | 0x66d31c | (unique, 0x48b00, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x48b00, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 43 | 0x66d324 | (unique, 0x100000be, 8) = ptradd((register, 0x40a8, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000be, 8) | (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 44 | 0x66d324 | (unique, 0x100000c6, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x8, 8)) | (unique, 0x100000c6, 8) | (unique, 0x100000be, 8), (const, 0x8, 8) | inferred |
| 45 | 0x66d324 | (unique, 0x23700, 8) = ptradd((unique, 0x100000c6, 8), (unique, 0x48a00, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000c6, 8), (unique, 0x48a00, 8), (const, 0x8, 8) | inferred |
| 46 | 0x66d328 | (ram, 0x66cc64, 8)((register, 0x4000, 8), (const, 0x1, 1), (unique, 0x48800, 4), (unique, 0x10000312, 8)) |  | (ram, 0x66cc64, 8), (register, 0x4000, 8), (const, 0x1, 1), (unique... | inferred |
| 47 | 0x66d328 | (unique, 0x10000312, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000312, 8) | (unique, 0x23700, 8) | inferred |
| 48 | 0x66d32c | (unique, 0x8800, 8) = int_mult((unique, 0x48e00, 8), (const, 0x8, 8)) | (unique, 0x8800, 8) | (unique, 0x48e00, 8), (const, 0x8, 8) | inferred |
| 49 | 0x66d330 | (unique, 0x100000e6, 8) = ptradd((register, 0x40a8, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100000e6, 8) | (register, 0x40a8, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 50 | 0x66d330 | (unique, 0x100000ee, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x10, 8)) | (unique, 0x100000ee, 8) | (unique, 0x100000e6, 8), (const, 0x10, 8) | inferred |
| 51 | 0x66d330 | (unique, 0x23700, 8) = ptradd((unique, 0x100000ee, 8), (unique, 0x8800, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ee, 8), (unique, 0x8800, 8), (const, 0x1, 8) | inferred |
| 52 | 0x66d340 | (ram, 0x66cc64, 8)((register, 0x4000, 8), (const, 0x0, 1), (unique, 0x48c00, 4), (unique, 0x1000031a, 8)) |  | (ram, 0x66cc64, 8), (register, 0x4000, 8), (const, 0x0, 1), (unique... | inferred |
| 53 | 0x66d340 | (unique, 0x1000031a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000031a, 8) | (unique, 0x23700, 8) | inferred |
| 54 | 0x66d344 | (unique, 0xda00, 8) = int_mult((register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 55 | 0x66d344 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 56 | 0x66d344 | (unique, 0x10000106, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000106, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 57 | 0x66d344 | (unique, 0x1000010e, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x8, 8)) | (unique, 0x1000010e, 8) | (unique, 0x10000106, 8), (const, 0x8, 8) | inferred |
| 58 | 0x66d344 | (unique, 0x1000032a, 8) = (unique, 0x10000322, 8) + (unique, 0xda00, 8) | (unique, 0x1000032a, 8) | (unique, 0x10000322, 8), (unique, 0xda00, 8) | exact |
| 59 | 0x66d344 | (unique, 0x10000322, 8) = cast((unique, 0x1000010e, 8)) | (unique, 0x10000322, 8) | (unique, 0x1000010e, 8) | inferred |
| 60 | 0x66d344 | (unique, 0xe300, 8) = cast((unique, 0x1000032a, 8)) | (unique, 0xe300, 8) | (unique, 0x1000032a, 8) | inferred |
| 61 | 0x66d348 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x66d348 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 63 | 0x66d348 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 64 | 0x66d34c | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 65 | 0x66d354 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 66 | 0x66d354 | if ((unique, 0x2400, 1)) goto (ram, 0x66d30c, 1) |  | (ram, 0x66d30c, 1), (unique, 0x2400, 1) | inferred |
| 67 | 0x66d358 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x66d358 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c0, 8) | inferred |
| 69 | 0x66d360 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 70 | 0x66d360 | if ((unique, 0x2400, 1)) goto (ram, 0x66d3f4, 1) |  | (ram, 0x66d3f4, 1), (unique, 0x2400, 1) | inferred |
| 71 | 0x66d364 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 72 | 0x66d368 | (unique, 0x1000012e, 8) = ptradd((register, 0x40a8, 8), (const, 0xb, 8), (const, 0x18, 8)) | (unique, 0x1000012e, 8) | (register, 0x40a8, 8), (const, 0xb, 8), (const, 0x18, 8) | inferred |
| 73 | 0x66d368 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x1000012e, 8), (const, 0x10, 8) | inferred |
| 74 | 0x66d36c | (unique, 0x1000013e, 8) = ptradd((register, 0x40a8, 8), (const, 0xc, 8), (const, 0x18, 8)) | (unique, 0x1000013e, 8) | (register, 0x40a8, 8), (const, 0xc, 8), (const, 0x18, 8) | inferred |
| 75 | 0x66d36c | (unique, 0x10000146, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (unique, 0x1000013e, 8), (const, 0x0, 8) | inferred |
| 76 | 0x66d36c | (unique, 0x1000033a, 8) = (unique, 0x10000332, 8) + (const, 0x2, 8) | (unique, 0x1000033a, 8) | (unique, 0x10000332, 8), (const, 0x2, 8) | exact |
| 77 | 0x66d36c | (unique, 0x10000332, 8) = cast((unique, 0x10000146, 8)) | (unique, 0x10000332, 8) | (unique, 0x10000146, 8) | inferred |
| 78 | 0x66d36c | (unique, 0x23700, 8) = cast((unique, 0x1000033a, 8)) | (unique, 0x23700, 8) | (unique, 0x1000033a, 8) | inferred |
| 79 | 0x66d374 | (unique, 0x1000015e, 8) = ptradd((register, 0x40a8, 8), (const, 0x8, 8), (const, 0x18, 8)) | (unique, 0x1000015e, 8) | (register, 0x40a8, 8), (const, 0x8, 8), (const, 0x18, 8) | inferred |
| 80 | 0x66d374 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000015e, 8), (const, 0x8, 8) | inferred |
| 81 | 0x66d37c | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 82 | 0x66d37c | (register, 0x4070, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4070, 8) | (unique, 0x4d100, 4) | inferred |
| 83 | 0x66d37c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 84 | 0x66d37c | (register, 0x4060, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 85 | 0x66d37c | (unique, 0x10000176, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c4, 8)) | (unique, 0x10000176, 8) | (register, 0x4000, 8), (const, 0x1c4, 8) | inferred |
| 86 | 0x66d37c | (unique, 0xe300, 8) = ptradd((unique, 0x10000176, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000176, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 87 | 0x66d384 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x66d384 | (unique, 0x10000196, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0x10000196, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 89 | 0x66d384 | (unique, 0xc200, 8) = ptradd((unique, 0x10000196, 8), (register, 0x4070, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000196, 8), (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 90 | 0x66d388 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x66d388 | (register, 0x4078, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4078, 8) | (unique, 0x4cd00, 4) | inferred |
| 92 | 0x66d388 | (unique, 0xc000, 8) = ptrsub((register, 0x4070, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4070, 8), (const, 0x14, 8) | inferred |
| 93 | 0x66d390 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x66d390 | (unique, 0x100001b6, 8) = ptradd((register, 0x40a8, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100001b6, 8) | (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 95 | 0x66d390 | (unique, 0x100001be, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x8, 8)) | (unique, 0x100001be, 8) | (unique, 0x100001b6, 8), (const, 0x8, 8) | inferred |
| 96 | 0x66d390 | (unique, 0xc200, 8) = ptradd((unique, 0x100001be, 8), (register, 0x4078, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001be, 8), (register, 0x4078, 8), (const, 0x8, 8) | inferred |
| 97 | 0x66d394 | *((unique, 0xcb00, 8)) = (register, 0x4078, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4078, 8) | exact |
| 98 | 0x66d394 | (unique, 0xcb00, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff6, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff6, 8), (const, 0x8, 8) | inferred |
| 99 | 0x66d398 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 100 | 0x66d398 | (register, 0x4078, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4078, 8) | (unique, 0x4cd00, 4) | inferred |
| 101 | 0x66d398 | (unique, 0xc000, 8) = ptrsub((register, 0x4070, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4070, 8), (const, 0x18, 8) | inferred |
| 102 | 0x66d39c | (unique, 0x8800, 8) = int_mult((register, 0x4078, 8), (const, 0x8, 8)) | (unique, 0x8800, 8) | (register, 0x4078, 8), (const, 0x8, 8) | inferred |
| 103 | 0x66d3a0 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0x10000342, 8) | exact |
| 104 | 0x66d3a0 | (unique, 0x100001e6, 8) = ptradd((register, 0x40a8, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100001e6, 8) | (register, 0x40a8, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 105 | 0x66d3a0 | (unique, 0x100001ee, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x10, 8)) | (unique, 0x100001ee, 8) | (unique, 0x100001e6, 8), (const, 0x10, 8) | inferred |
| 106 | 0x66d3a0 | (unique, 0xc200, 8) = ptradd((unique, 0x100001ee, 8), (unique, 0x8800, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ee, 8), (unique, 0x8800, 8), (const, 0x1, 8) | inferred |
| 107 | 0x66d3a0 | (unique, 0x10000342, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000342, 8) | (unique, 0xc200, 8) | inferred |
| 108 | 0x66d3a4 | *((register, 0x4060, 8)) = (register, 0x4078, 8) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x4078, 8) | exact |
| 109 | 0x66d3a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 110 | 0x66d3a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4070, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4070, 8), (const, 0x30, 8) | inferred |
| 111 | 0x66d3ac | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 112 | 0x66d3ac | if ((unique, 0x31500, 1)) goto (ram, 0x66d3cc, 1) |  | (ram, 0x66d3cc, 1), (unique, 0x31500, 1) | inferred |
| 113 | 0x66d3b4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 114 | 0x66d3b4 | (unique, 0x1000020e, 8) = ptradd((register, 0x40a8, 8), (const, 0xb, 8), (const, 0x18, 8)) | (unique, 0x1000020e, 8) | (register, 0x40a8, 8), (const, 0xb, 8), (const, 0x18, 8) | inferred |
| 115 | 0x66d3b4 | (unique, 0x10000216, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x10, 8)) | (unique, 0x10000216, 8) | (unique, 0x1000020e, 8), (const, 0x10, 8) | inferred |
| 116 | 0x66d3b4 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000216, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000216, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 117 | 0x66d3b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 118 | 0x66d3b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4070, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4070, 8), (const, 0x24, 8) | inferred |
| 119 | 0x66d3c4 | (unique, 0x5a00, 1) = int_sless((const, 0x1, 4), (unique, 0x48f00, 4)) | (unique, 0x5a00, 1) | (const, 0x1, 4), (unique, 0x48f00, 4) | inferred |
| 120 | 0x66d3c8 | branch((ram, 0x66d3dc, 1)) |  | (ram, 0x66d3dc, 1) | inferred |
| 121 | 0x66d3c8 | (unique, 0x100002fa, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002fa, 8) | (unique, 0x23700, 8) | inferred |
| 122 | 0x66d3d0 | (register, 0x4070, 1) = copy((const, 0x0, 1)) | (register, 0x4070, 1) | (const, 0x0, 1) | inferred |
| 123 | 0x66d3d4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 124 | 0x66d3d4 | (unique, 0x1000022e, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x1000022e, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 125 | 0x66d3d4 | (unique, 0x10000236, 8) = ptradd((register, 0x40a8, 8), (const, 0xc, 8), (const, 0x18, 8)) | (unique, 0x10000236, 8) | (register, 0x40a8, 8), (const, 0xc, 8), (const, 0x18, 8) | inferred |
| 126 | 0x66d3d4 | (unique, 0x1000023e, 8) = ptrsub((unique, 0x10000236, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (unique, 0x10000236, 8), (const, 0x0, 8) | inferred |
| 127 | 0x66d3d4 | (unique, 0x10000352, 8) = (unique, 0x1000034a, 8) + (unique, 0x1000022e, 8) | (unique, 0x10000352, 8) | (unique, 0x1000034a, 8), (unique, 0x1000022e, 8) | exact |
| 128 | 0x66d3d4 | (unique, 0x1000034a, 8) = cast((unique, 0x1000023e, 8)) | (unique, 0x1000034a, 8) | (unique, 0x1000023e, 8) | inferred |
| 129 | 0x66d3d4 | (unique, 0xbc00, 8) = cast((unique, 0x10000352, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000352, 8) | inferred |
| 130 | 0x66d3d8 | (unique, 0x10000302, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000302, 8) | (unique, 0x23700, 8) | inferred |
| 131 | 0x66d3dc | (unique, 0xe300, 8) = ptradd((register, 0x4078, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4078, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 132 | 0x66d3dc | *((unique, 0xe300, 8)) = (register, 0x4070, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4070, 1) | exact |
| 133 | 0x66d3dc | (register, 0x4078, 8) = phi((unique, 0x100002fa, 8), (unique, 0x10000302, 8)) | (register, 0x4078, 8) | (unique, 0x100002fa, 8), (unique, 0x10000302, 8) | inferred |
| 134 | 0x66d3dc | (register, 0x4070, 1) = phi((unique, 0x5a00, 1), (register, 0x4070, 1)) | (register, 0x4070, 1) | (unique, 0x5a00, 1), (register, 0x4070, 1) | inferred |
| 135 | 0x66d3e0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 136 | 0x66d3e0 | (register, 0x4070, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4070, 8) | (unique, 0x4cd00, 4) | inferred |
| 137 | 0x66d3e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c0, 8) | inferred |
| 138 | 0x66d3e4 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 139 | 0x66d3e8 | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 140 | 0x66d3f0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4070, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4070, 8) | inferred |
| 141 | 0x66d3f0 | if ((unique, 0x2400, 1)) goto (ram, 0x66d37c, 1) |  | (ram, 0x66d37c, 1), (unique, 0x2400, 1) | inferred |
| 142 | 0x66d3f4 | *((unique, 0x10000266, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000266, 8), (const, 0x0, 8) | exact |
| 143 | 0x66d3f4 | (unique, 0xc200, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 144 | 0x66d3f4 | (unique, 0x10000266, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 145 | 0x66d3f8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 146 | 0x66d3f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 147 | 0x66d3fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 148 | 0x66d3fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x15c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x15c, 8) | inferred |
| 149 | 0x66d400 | *((unique, 0x1000035a, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000035a, 8), (unique, 0x48f00, 4) | exact |
| 150 | 0x66d400 | (unique, 0xc000, 8) = ptradd((register, 0x40a8, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 151 | 0x66d400 | (unique, 0x10000286, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000286, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 152 | 0x66d400 | (unique, 0x1000035a, 8) = cast((unique, 0x10000286, 8)) | (unique, 0x1000035a, 8) | (unique, 0x10000286, 8) | inferred |
| 153 | 0x66d414 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x66d298\n0x66d2b8"]
    BB1["Block 1\n0x66d2bc\n0x66d2c4"]
    BB2["Block 2\n0x66d2c8\n0x66d2cc"]
    BB3["Block 3\n0x66d2d0\n0x66d2d4"]
    BB4["Block 4\n0x66d2d8\n0x66d2f4"]
    BB5["Block 5\n0x66d2f8\n0x66d300"]
    BB6["Block 6\n0x66d304\n0x66d308"]
    BB7["Block 7\n0x66d30c\n0x66d354"]
    BB8["Block 8\n0x66d358\n0x66d360"]
    BB9["Block 9\n0x66d364\n0x66d378"]
    BB10["Block 10\n0x66d37c\n0x66d3ac"]
    BB11["Block 11\n0x66d3cc\n0x66d3d8"]
    BB12["Block 12\n0x66d3b0\n0x66d3c8"]
    BB13["Block 13\n0x66d3dc\n0x66d3f0"]
    BB14["Block 14\n0x66d3f4\n0x66d414"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66d298 | 0x66d2b8 | 0 | 2 |
| 1 | 0x66d2bc | 0x66d2c4 | 1 | 2 |
| 2 | 0x66d2c8 | 0x66d2cc | 1 | 2 |
| 3 | 0x66d2d0 | 0x66d2d4 | 1 | 2 |
| 4 | 0x66d2d8 | 0x66d2f4 | 4 | 1 |
| 5 | 0x66d2f8 | 0x66d300 | 2 | 2 |
| 6 | 0x66d304 | 0x66d308 | 1 | 1 |
| 7 | 0x66d30c | 0x66d354 | 2 | 2 |
| 8 | 0x66d358 | 0x66d360 | 2 | 2 |
| 9 | 0x66d364 | 0x66d378 | 1 | 1 |
| 10 | 0x66d37c | 0x66d3ac | 2 | 2 |
| 11 | 0x66d3cc | 0x66d3d8 | 1 | 1 |
| 12 | 0x66d3b0 | 0x66d3c8 | 1 | 1 |
| 13 | 0x66d3dc | 0x66d3f0 | 2 | 2 |
| 14 | 0x66d3f4 | 0x66d414 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x66d298\n0x66d2bb"]
    BB1["Block 1\n0x66d2bc\n0x66d2c7"]
    BB2["Block 2\n0x66d2c8\n0x66d2cf"]
    BB3["Block 3\n0x66d2d0\n0x66d2d7"]
    BB4["Block 4\n0x66d2d8\n0x66d2f7"]
    BB5["Block 5\n0x66d2f8\n0x66d303"]
    BB6["Block 6\n0x66d304\n0x66d30b"]
    BB7["Block 7\n0x66d30c\n0x66d357"]
    BB8["Block 8\n0x66d358\n0x66d363"]
    BB9["Block 9\n0x66d364\n0x66d37b"]
    BB10["Block 10\n0x66d37c\n0x66d3af"]
    BB11["Block 11\n0x66d3b0\n0x66d3cb"]
    BB12["Block 12\n0x66d3cc\n0x66d3db"]
    BB13["Block 13\n0x66d3dc\n0x66d3f3"]
    BB14["Block 14\n0x66d3f4\n0x66d417"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB10
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66d298 | 0x66d2bb | 9 |
| 1 | 0x66d2bc | 0x66d2c7 | 3 |
| 2 | 0x66d2c8 | 0x66d2cf | 2 |
| 3 | 0x66d2d0 | 0x66d2d7 | 2 |
| 4 | 0x66d2d8 | 0x66d2f7 | 8 |
| 5 | 0x66d2f8 | 0x66d303 | 3 |
| 6 | 0x66d304 | 0x66d30b | 2 |
| 7 | 0x66d30c | 0x66d357 | 19 |
| 8 | 0x66d358 | 0x66d363 | 3 |
| 9 | 0x66d364 | 0x66d37b | 6 |
| 10 | 0x66d37c | 0x66d3af | 13 |
| 11 | 0x66d3b0 | 0x66d3cb | 7 |
| 12 | 0x66d3cc | 0x66d3db | 4 |
| 13 | 0x66d3dc | 0x66d3f3 | 6 |
| 14 | 0x66d3f4 | 0x66d417 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 8 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x66cc64, 8) |
| call_arg | callee: (ram, 0x66cc64, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000266, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000035a, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    start_pass_huff_decoder["start_pass_huff_decoder"]
    None_callee[""]
    start_pass_huff_decoder --->|"indirect"| None_callee
    jpeg_make_d_derived_tbl_callee["jpeg_make_d_derived_tbl"]
    start_pass_huff_decoder -->|"call"| jpeg_make_d_derived_tbl_callee
    jpeg_make_d_derived_tbl_callee["jpeg_make_d_derived_tbl"]
    start_pass_huff_decoder -->|"call"| jpeg_make_d_derived_tbl_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66d2f4` | Yes | No |  |
| `jpeg_make_d_derived_tbl` | `—` | `0x66cc64` | `0x66d328` | No | No |  |
| `jpeg_make_d_derived_tbl` | `—` | `0x66cc64` | `0x66d340` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87bb38` | — | — | INDIRECTION | No | Yes |
| `0x8dde58` | — | — | DATA | No | Yes |
| `0x66d278` | jinit_huff_decoder | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | start_pass_huff_decoder | — | WRITE | Yes | Yes |
