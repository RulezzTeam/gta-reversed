# Function: `start_pass_coef`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6631e4` |
| **Signature** | `void start_pass_coef(j_compress_ptr cinfo, J_BUF_MODE pass_mode)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 71 |
| **Body Range** | `0x6631e4` .. `0x6632ff` |

## Function Metadata

**Comment:**

JCCOEFCT.C:100
DWARF DIE: c48608
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6631e4
 * Signature: void start_pass_coef(j_compress_ptr cinfo, J_BUF_MODE pass_mode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: jpeg_c_coef_controller * | jpeg_c_coef_controller
 * TYPE: int | int
 * TYPE: J_BUF_MODE | J_BUF_MODE
 * TYPE: undefined * | undefined
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 */

/* JCCOEFCT.C:100
   DWARF DIE: c48608
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void start_pass_coef(j_compress_ptr cinfo,J_BUF_MODE pass_mode)

{
  jpeg_c_coef_controller *pjVar1;
  code *pcVar2;
  int iVar3;
  jpeg_c_coef_controller *pjVar4;
  
                    /* Unresolved local var: my_coef_ptr coef@[???] */
  pjVar4 = cinfo->coef;
  *(undefined4 *)&pjVar4[1].start_pass = 0;
                    /* Begin: inline void start_iMCU_row(j_compress_ptr cinfo)
                       Unresolved local var: my_coef_ptr coef@[???] */
  pjVar1 = cinfo->coef;
  if (cinfo->comps_in_scan < 2) {
    if (*(uint *)&pjVar1[1].start_pass < cinfo->total_iMCU_rows - 1) {
      iVar3 = cinfo->cur_comp_info[0]->v_samp_factor;
    }
    else {
      iVar3 = cinfo->cur_comp_info[0]->last_row_height;
    }
  }
  else {
    iVar3 = 1;
  }
  *(int *)((long)&pjVar1[1].compress_data + 4) = iVar3;
  *(undefined8 *)((long)&pjVar1[1].start_pass + 4) = 0;
  if (pass_mode == JBUF_SAVE_AND_PASS) {
    if (pjVar4[7].start_pass == (_func_void_j_compress_ptr_J_BUF_MODE *)0x0) {
      cinfo->err->msg_code = 4;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
    pcVar2 = compress_first_pass;
  }
  else if (pass_mode == JBUF_CRANK_DEST) {
    if (pjVar4[7].start_pass == (_func_void_j_compress_ptr_J_BUF_MODE *)0x0) {
      cinfo->err->msg_code = 4;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
    pcVar2 = compress_output;
  }
  else {
    if (pass_mode != JBUF_PASS_THRU) {
      cinfo->err->msg_code = 4;
                    /* WARNING: Could not recover jumptable at 0x006632fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
      return;
    }
    if (pjVar4[7].start_pass != (_func_void_j_compress_ptr_J_BUF_MODE *)0x0) {
      cinfo->err->msg_code = 4;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
    pcVar2 = compress_data;
  }
  pjVar4->compress_data = pcVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6631f0` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6631f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1b8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6631f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000177, 8), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x6631f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x6631f4` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6631f4` | **CAST** | `(unique, 0x10000177, 8)` | `(unique, 0x10000047, 8)` | Type cast without changing bit representation |
| 6 | `0x6631f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x6631f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x134, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6631fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x6631fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1b8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x663204` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 11 | `0x663204` | **CBRANCH** | `` | `(ram, 0x663210, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x663208` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 13 | `0x66320c` | **BRANCH** | `` | `(ram, 0x663234, 1)` | Unconditional jump to target address |
| 14 | `0x663210` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x663210` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x663214` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000017f, 8)` | Load value from memory address |
| 17 | `0x663214` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x663214` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x663214` | **CAST** | `(unique, 0x1000017f, 8)` | `(unique, 0x1000006f, 8)` | Type cast without changing bit representation |
| 20 | `0x663218` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x663218` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x66321c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 23 | `0x663220` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 24 | `0x663224` | **CBRANCH** | `` | `(ram, 0x663230, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 25 | `0x663228` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x663228` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x66322c` | **BRANCH** | `` | `(ram, 0x663234, 1)` | Unconditional jump to target address |
| 28 | `0x663230` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x663230` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x663234` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 31 | `0x663234` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x663238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 33 | `0x663238` | **PTRADD** | `(unique, 0x1000008f, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x663238` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(unique, 0x1000008f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x663238` | **INT_ADD** | `(unique, 0x1000018f, 8)` | `(unique, 0x10000187, 8), (const, 0x4, 8)` | Integer addition |
| 36 | `0x663238` | **CAST** | `(unique, 0x10000187, 8)` | `(unique, 0x10000097, 8)` | Type cast without changing bit representation |
| 37 | `0x663238` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000018f, 8)` | Type cast without changing bit representation |
| 38 | `0x66323c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 39 | `0x66323c` | **PTRADD** | `(unique, 0x100000a7, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x66323c` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(unique, 0x100000a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x66323c` | **INT_ADD** | `(unique, 0x1000019f, 8)` | `(unique, 0x10000197, 8), (const, 0x4, 8)` | Integer addition |
| 42 | `0x66323c` | **CAST** | `(unique, 0x10000197, 8)` | `(unique, 0x100000af, 8)` | Type cast without changing bit representation |
| 43 | `0x66323c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000019f, 8)` | Type cast without changing bit representation |
| 44 | `0x663240` | **CBRANCH** | `` | `(ram, 0x66327c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x663244` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 46 | `0x663248` | **CBRANCH** | `` | `(ram, 0x6632a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x66324c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 48 | `0x66324c` | **CBRANCH** | `` | `(ram, 0x6632e0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 49 | `0x663250` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c7, 8)` | Load value from memory address |
| 50 | `0x663250` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x663250` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x663254` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 53 | `0x663254` | **CBRANCH** | `` | `(ram, 0x663270, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 54 | `0x663258` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000cf, 8)` | Load value from memory address |
| 55 | `0x663258` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x663260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 57 | `0x663260` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x663264` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d7, 8)` | Load value from memory address |
| 59 | `0x663264` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x663268` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000013f, 8)` | Load value from memory address |
| 61 | `0x663268` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x66326c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100001bf, 8)` | Indirect (virtual/computed) function call |
| 63 | `0x66326c` | **CAST** | `(unique, 0x100001bf, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 64 | `0x663274` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x663300, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x663278` | **BRANCH** | `` | `(ram, 0x6632d0, 1)` | Unconditional jump to target address |
| 66 | `0x66327c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e7, 8)` | Load value from memory address |
| 67 | `0x66327c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x66327c` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x663280` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 70 | `0x663280` | **CBRANCH** | `` | `(ram, 0x66329c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 71 | `0x663284` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ef, 8)` | Load value from memory address |
| 72 | `0x663284` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x66328c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 74 | `0x66328c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x663290` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f7, 8)` | Load value from memory address |
| 76 | `0x663290` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x663294` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014f, 8)` | Load value from memory address |
| 78 | `0x663294` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x663298` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100001a7, 8)` | Indirect (virtual/computed) function call |
| 80 | `0x663298` | **CAST** | `(unique, 0x100001a7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 81 | `0x6632a0` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x6635f4, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6632a4` | **BRANCH** | `` | `(ram, 0x6632d0, 1)` | Unconditional jump to target address |
| 83 | `0x6632a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000107, 8)` | Load value from memory address |
| 84 | `0x6632a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x6632a8` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6632ac` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 87 | `0x6632ac` | **CBRANCH** | `` | `(ram, 0x6632c8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 88 | `0x6632b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000010f, 8)` | Load value from memory address |
| 89 | `0x6632b0` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6632b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 91 | `0x6632b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6632bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000117, 8)` | Load value from memory address |
| 93 | `0x6632bc` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6632c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015f, 8)` | Load value from memory address |
| 95 | `0x6632c0` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6632c4` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100001af, 8)` | Indirect (virtual/computed) function call |
| 97 | `0x6632c4` | **CAST** | `(unique, 0x100001af, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 98 | `0x6632cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x6638e0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6632d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 100 | `0x6632d0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x6632d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6632dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 103 | `0x6632e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000127, 8)` | Load value from memory address |
| 104 | `0x6632e0` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6632e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 106 | `0x6632e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6632ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012f, 8)` | Load value from memory address |
| 108 | `0x6632ec` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6632f4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016f, 8)` | Load value from memory address |
| 110 | `0x6632f4` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6632fc` | **CALLIND** | `` | `(register, 0x4008, 8), (unique, 0x100001b7, 8)` | Indirect (virtual/computed) function call |
| 112 | `0x6632fc` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 113 | `0x6632fc` | **CAST** | `(unique, 0x100001b7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pjVar4 | (register, 0x4098, 8) | ? | — | 17 | 463 | 446 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 199 | 402 | 203 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 203 | 402 | 199 |
| iVar3 | (register, 0x4048, 4) | ? | — | 52 | 402 | 350 |
| iVar3 | (register, 0x4048, 4) | ? | — | 402 | 404 | 2 |
| pass_mode | (register, 0x4008, 4) | ? | — | 46 | 69 | 23 |
| pcVar2 | (unique, 0x23700, 8) | ? | — | 91 | 344 | 253 |
| pcVar2 | (unique, 0x23700, 8) | ? | — | 149 | 344 | 195 |
| pcVar2 | (register, 0x4040, 8) | ? | — | 97 | 344 | 247 |
| pcVar2 | (register, 0x4040, 8) | ? | — | 176 | 344 | 168 |
| cinfo | (register, 0x4000, 8) | ? | — | 434 | 483 | 49 |
| pjVar1 | (register, 0x4040, 8) | ? | — | 25 | 448 | 423 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pass_mode | J_BUF_MODE | 1 |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (register, 0x4048, 4) | 0x663234 | STORE@0x663238 |
| pcVar2 | (register, 0x4040, 8) | 0x6632d0 | STORE@0x6632d0 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 46

## Decompiler AST

Nodes: 248 | Edges: 247

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6631e4 | — |
| block_1 | BlockNode | B1 | 0x663210 | — |
| block_2 | BlockNode | B2 | 0x663230 | — |
| block_3 | BlockNode | B3 | 0x663228 | — |
| block_4 | BlockNode | B4 | 0x663208 | — |
| block_5 | BlockNode | B5 | 0x663234 | — |
| block_6 | BlockNode | B6 | 0x66327c | — |
| block_7 | BlockNode | B7 | 0x663284 | — |
| block_8 | BlockNode | B8 | 0x66329c | — |
| block_9 | BlockNode | B9 | 0x663244 | — |
| block_10 | BlockNode | B10 | 0x6632a8 | — |
| block_11 | BlockNode | B11 | 0x6632b0 | — |
| block_12 | BlockNode | B12 | 0x6632c8 | — |
| block_13 | BlockNode | B13 | 0x66324c | — |
| block_14 | BlockNode | B14 | 0x6632e0 | — |
| block_15 | BlockNode | B15 | 0x663250 | — |
| block_16 | BlockNode | B16 | 0x663258 | — |
| block_17 | BlockNode | B17 | 0x663270 | — |
| block_18 | BlockNode | B18 | 0x6632d0 | — |
| stmt_0 | StmtNode | load | 0x6631f0 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6631f0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1b8, 8) | — | — |
| stmt_4 | StmtNode | store | 0x6631f4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000177, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6631f4 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6631f4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000047, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6631f4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000177, 8) (unique, 0x10000047, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6631f8 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6631f8 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x134, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6631fc | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6631fc | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1b8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x663204 | 10 |
| expr_21 | ExprNode | (unique, 0x2b00, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x663204 | 11 |
| expr_23 | ExprNode | None (ram, 0x663210, 1), (unique, 0x2b00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x663208 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x66320c | 13 |
| expr_27 | ExprNode | None (ram, 0x663234, 1) | — | — |
| stmt_28 | StmtNode | load | 0x663210 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x663210 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x130, 8) | — | — |
| stmt_32 | StmtNode | load | 0x663214 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000017f, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x663214 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x663214 | 18 |
| expr_37 | ExprNode | (unique, 0x1000006f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x663214 | 19 |
| expr_39 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x1000006f, 8) | — | — |
| stmt_40 | StmtNode | load | 0x663218 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x663218 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x138, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x66321c | 22 |
| expr_45 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x663220 | 23 |
| expr_47 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x663224 | 24 |
| expr_49 | ExprNode | None (ram, 0x663230, 1), (register, 0x105, 1) | — | — |
| stmt_50 | StmtNode | load | 0x663228 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x663228 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0xc, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x66322c | 27 |
| expr_55 | ExprNode | None (ram, 0x663234, 1) | — | — |
| stmt_56 | StmtNode | load | 0x663230 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x663230 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x48, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x663234 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x3, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x663234 | 31 |
| expr_63 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x48f00, 4), (unique, 0... | — | — |
| stmt_64 | StmtNode | store | 0x663238 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x663238 | 33 |
| expr_67 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x663238 | 34 |
| expr_69 | ExprNode | (unique, 0x10000097, 8) (unique, 0x1000008f, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x663238 | 35 |
| expr_71 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x10000187, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x663238 | 36 |
| expr_73 | ExprNode | (unique, 0x10000187, 8) (unique, 0x10000097, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x663238 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018f, 8) | — | — |
| stmt_76 | StmtNode | store | 0x66323c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x66323c | 39 |
| expr_79 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x66323c | 40 |
| expr_81 | ExprNode | (unique, 0x100000af, 8) (unique, 0x100000a7, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x66323c | 41 |
| expr_83 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x10000197, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x66323c | 42 |
| expr_85 | ExprNode | (unique, 0x10000197, 8) (unique, 0x100000af, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x66323c | 43 |
| expr_87 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000019f, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x663240 | 44 |
| expr_89 | ExprNode | None (ram, 0x66327c, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x663244 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x663248 | 46 |
| expr_93 | ExprNode | None (ram, 0x6632a8, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x66324c | 47 |
| expr_95 | ExprNode | (unique, 0x31300, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x66324c | 48 |
| expr_97 | ExprNode | None (ram, 0x6632e0, 1), (unique, 0x31300, 1) | — | — |
| stmt_98 | StmtNode | load | 0x663250 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c7, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x663250 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x663250 | 51 |
| expr_103 | ExprNode | (unique, 0x100000c7, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x663254 | 52 |
| expr_105 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x663254 | 53 |
| expr_107 | ExprNode | None (ram, 0x663270, 1), (unique, 0x31600, 1) | — | — |
| stmt_108 | StmtNode | load | 0x663258 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000cf, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x663258 | 55 |
| expr_111 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | store | 0x663260 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x663260 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_116 | StmtNode | load | 0x663264 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d7, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x663264 | 59 |
| expr_119 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | load | 0x663268 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000013f, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x663268 | 61 |
| expr_123 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | call | 0x66326c | 62 |
| expr_125 | ExprNode | None (register, 0x4040, 8), (unique, 0x100001bf, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x66326c | 63 |
| expr_127 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x663274 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x663300, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x663278 | 65 |
| expr_131 | ExprNode | None (ram, 0x6632d0, 1) | — | — |
| stmt_132 | StmtNode | load | 0x66327c | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e7, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x66327c | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x66327c | 68 |
| expr_137 | ExprNode | (unique, 0x100000e7, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x663280 | 69 |
| expr_139 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x663280 | 70 |
| expr_141 | ExprNode | None (ram, 0x66329c, 1), (unique, 0x31400, 1) | — | — |
| stmt_142 | StmtNode | load | 0x663284 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ef, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x663284 | 72 |
| expr_145 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | store | 0x66328c | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x66328c | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_150 | StmtNode | load | 0x663290 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f7, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x663290 | 76 |
| expr_153 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | load | 0x663294 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000014f, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x663294 | 78 |
| expr_157 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | call | 0x663298 | 79 |
| expr_159 | ExprNode | None (register, 0x4040, 8), (unique, 0x100001a7, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x663298 | 80 |
| expr_161 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6632a0 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x6635f4, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x6632a4 | 82 |
| expr_165 | ExprNode | None (ram, 0x6632d0, 1) | — | — |
| stmt_166 | StmtNode | load | 0x6632a8 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000107, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6632a8 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6632a8 | 85 |
| expr_171 | ExprNode | (unique, 0x10000107, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6632ac | 86 |
| expr_173 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x6632ac | 87 |
| expr_175 | ExprNode | None (ram, 0x6632c8, 1), (unique, 0x31400, 1) | — | — |
| stmt_176 | StmtNode | load | 0x6632b0 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000010f, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6632b0 | 89 |
| expr_179 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | store | 0x6632b8 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6632b8 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_184 | StmtNode | load | 0x6632bc | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000117, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6632bc | 93 |
| expr_187 | ExprNode | (unique, 0x10000117, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | load | 0x6632c0 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000015f, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6632c0 | 95 |
| expr_191 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | call | 0x6632c4 | 96 |
| expr_193 | ExprNode | None (register, 0x4040, 8), (unique, 0x100001af, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6632c4 | 97 |
| expr_195 | ExprNode | (unique, 0x100001af, 8) (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6632cc | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x6638e0, 8) | — | — |
| stmt_198 | StmtNode | store | 0x6632d0 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6632d0 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (register, ... | — | — |
| stmt_202 | StmtNode | assignment | 0x6632d0 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | return | 0x6632dc | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | load | 0x6632e0 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000127, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6632e0 | 104 |
| expr_209 | ExprNode | (unique, 0x10000127, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | store | 0x6632e8 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6632e8 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_214 | StmtNode | load | 0x6632ec | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000012f, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6632ec | 108 |
| expr_217 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | load | 0x6632f4 | 109 |
| expr_219 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x1000016f, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6632f4 | 110 |
| expr_221 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | call | 0x6632fc | 111 |
| expr_223 | ExprNode | None (register, 0x4008, 8), (unique, 0x100001b7, 8) | — | — |
| stmt_224 | StmtNode | return | 0x6632fc | 112 |
| expr_225 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6632fc | 113 |
| expr_227 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6631f0 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6631f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1b8, 8) | inferred |
| 2 | 0x6631f4 | *((unique, 0x10000177, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000177, 8), (const, 0x0, 4) | exact |
| 3 | 0x6631f4 | (unique, 0xc000, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 4 | 0x6631f4 | (unique, 0x10000047, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6631f4 | (unique, 0x10000177, 8) = cast((unique, 0x10000047, 8)) | (unique, 0x10000177, 8) | (unique, 0x10000047, 8) | inferred |
| 6 | 0x6631f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x6631f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x134, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x134, 8) | inferred |
| 8 | 0x6631fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x6631fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1b8, 8) | inferred |
| 10 | 0x663204 | (unique, 0x2b00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x2b00, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 11 | 0x663204 | if ((unique, 0x2b00, 1)) goto (ram, 0x663210, 1) |  | (ram, 0x663210, 1), (unique, 0x2b00, 1) | inferred |
| 12 | 0x663208 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 13 | 0x66320c | branch((ram, 0x663234, 1)) |  | (ram, 0x663234, 1) | inferred |
| 14 | 0x663210 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x663210 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x130, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x130, 8) | inferred |
| 16 | 0x663214 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000017f, 8) | exact |
| 17 | 0x663214 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 18 | 0x663214 | (unique, 0x1000006f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x663214 | (unique, 0x1000017f, 8) = cast((unique, 0x1000006f, 8)) | (unique, 0x1000017f, 8) | (unique, 0x1000006f, 8) | inferred |
| 20 | 0x663218 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x663218 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x138, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x138, 8) | inferred |
| 22 | 0x66321c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 23 | 0x663220 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 24 | 0x663224 | if ((register, 0x105, 1)) goto (ram, 0x663230, 1) |  | (ram, 0x663230, 1), (register, 0x105, 1) | inferred |
| 25 | 0x663228 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x663228 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 27 | 0x66322c | branch((ram, 0x663234, 1)) |  | (ram, 0x663234, 1) | inferred |
| 28 | 0x663230 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x663230 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x48, 8) | inferred |
| 30 | 0x663234 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x3, 4) | inferred |
| 31 | 0x663234 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 32 | 0x663238 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 33 | 0x663238 | (unique, 0x1000008f, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000008f, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 34 | 0x663238 | (unique, 0x10000097, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x8, 8)) | (unique, 0x10000097, 8) | (unique, 0x1000008f, 8), (const, 0x8, 8) | inferred |
| 35 | 0x663238 | (unique, 0x1000018f, 8) = (unique, 0x10000187, 8) + (const, 0x4, 8) | (unique, 0x1000018f, 8) | (unique, 0x10000187, 8), (const, 0x4, 8) | exact |
| 36 | 0x663238 | (unique, 0x10000187, 8) = cast((unique, 0x10000097, 8)) | (unique, 0x10000187, 8) | (unique, 0x10000097, 8) | inferred |
| 37 | 0x663238 | (unique, 0xc000, 8) = cast((unique, 0x1000018f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018f, 8) | inferred |
| 38 | 0x66323c | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 39 | 0x66323c | (unique, 0x100000a7, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000a7, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 40 | 0x66323c | (unique, 0x100000af, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (unique, 0x100000a7, 8), (const, 0x0, 8) | inferred |
| 41 | 0x66323c | (unique, 0x1000019f, 8) = (unique, 0x10000197, 8) + (const, 0x4, 8) | (unique, 0x1000019f, 8) | (unique, 0x10000197, 8), (const, 0x4, 8) | exact |
| 42 | 0x66323c | (unique, 0x10000197, 8) = cast((unique, 0x100000af, 8)) | (unique, 0x10000197, 8) | (unique, 0x100000af, 8) | inferred |
| 43 | 0x66323c | (unique, 0xcb00, 8) = cast((unique, 0x1000019f, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000019f, 8) | inferred |
| 44 | 0x663240 | if ((register, 0x108, 1)) goto (ram, 0x66327c, 1) |  | (ram, 0x66327c, 1), (register, 0x108, 1) | inferred |
| 45 | 0x663244 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2, 4) | inferred |
| 46 | 0x663248 | if ((register, 0x108, 1)) goto (ram, 0x6632a8, 1) |  | (ram, 0x6632a8, 1), (register, 0x108, 1) | inferred |
| 47 | 0x66324c | (unique, 0x31300, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 48 | 0x66324c | if ((unique, 0x31300, 1)) goto (ram, 0x6632e0, 1) |  | (ram, 0x6632e0, 1), (unique, 0x31300, 1) | inferred |
| 49 | 0x663250 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c7, 8) | exact |
| 50 | 0x663250 | (unique, 0xc200, 8) = ptradd((register, 0x4098, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 51 | 0x663250 | (unique, 0x100000c7, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 52 | 0x663254 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 53 | 0x663254 | if ((unique, 0x31600, 1)) goto (ram, 0x663270, 1) |  | (ram, 0x663270, 1), (unique, 0x31600, 1) | inferred |
| 54 | 0x663258 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000cf, 8) | exact |
| 55 | 0x663258 | (unique, 0x100000cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x663260 | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 57 | 0x663260 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 58 | 0x663264 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d7, 8) | exact |
| 59 | 0x663264 | (unique, 0x100000d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x663268 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000013f, 8) | exact |
| 61 | 0x663268 | (unique, 0x1000013f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 62 | 0x66326c | (register, 0x4040, 8)((unique, 0x100001bf, 8)) |  | (register, 0x4040, 8), (unique, 0x100001bf, 8) | inferred |
| 63 | 0x66326c | (unique, 0x100001bf, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001bf, 8) | (register, 0x4000, 8) | inferred |
| 64 | 0x663274 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x663300, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x663300, 8) | inferred |
| 65 | 0x663278 | branch((ram, 0x6632d0, 1)) |  | (ram, 0x6632d0, 1) | inferred |
| 66 | 0x66327c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e7, 8) | exact |
| 67 | 0x66327c | (unique, 0xc200, 8) = ptradd((register, 0x4098, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 68 | 0x66327c | (unique, 0x100000e7, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 69 | 0x663280 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 70 | 0x663280 | if ((unique, 0x31400, 1)) goto (ram, 0x66329c, 1) |  | (ram, 0x66329c, 1), (unique, 0x31400, 1) | inferred |
| 71 | 0x663284 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ef, 8) | exact |
| 72 | 0x663284 | (unique, 0x100000ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x66328c | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 74 | 0x66328c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 75 | 0x663290 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f7, 8) | exact |
| 76 | 0x663290 | (unique, 0x100000f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x663294 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000014f, 8) | exact |
| 78 | 0x663294 | (unique, 0x1000014f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 79 | 0x663298 | (register, 0x4040, 8)((unique, 0x100001a7, 8)) |  | (register, 0x4040, 8), (unique, 0x100001a7, 8) | inferred |
| 80 | 0x663298 | (unique, 0x100001a7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001a7, 8) | (register, 0x4000, 8) | inferred |
| 81 | 0x6632a0 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x6635f4, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x6635f4, 8) | inferred |
| 82 | 0x6632a4 | branch((ram, 0x6632d0, 1)) |  | (ram, 0x6632d0, 1) | inferred |
| 83 | 0x6632a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000107, 8) | exact |
| 84 | 0x6632a8 | (unique, 0xc200, 8) = ptradd((register, 0x4098, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 85 | 0x6632a8 | (unique, 0x10000107, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 86 | 0x6632ac | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 87 | 0x6632ac | if ((unique, 0x31400, 1)) goto (ram, 0x6632c8, 1) |  | (ram, 0x6632c8, 1), (unique, 0x31400, 1) | inferred |
| 88 | 0x6632b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000010f, 8) | exact |
| 89 | 0x6632b0 | (unique, 0x1000010f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x6632b8 | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 91 | 0x6632b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 92 | 0x6632bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000117, 8) | exact |
| 93 | 0x6632bc | (unique, 0x10000117, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x6632c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000015f, 8) | exact |
| 95 | 0x6632c0 | (unique, 0x1000015f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 96 | 0x6632c4 | (register, 0x4040, 8)((unique, 0x100001af, 8)) |  | (register, 0x4040, 8), (unique, 0x100001af, 8) | inferred |
| 97 | 0x6632c4 | (unique, 0x100001af, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001af, 8) | (register, 0x4000, 8) | inferred |
| 98 | 0x6632cc | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x6638e0, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x6638e0, 8) | inferred |
| 99 | 0x6632d0 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 100 | 0x6632d0 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 101 | 0x6632d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 102 | 0x6632dc | return  |  | (const, 0x0, 8) | inferred |
| 103 | 0x6632e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000127, 8) | exact |
| 104 | 0x6632e0 | (unique, 0x10000127, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x6632e8 | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 106 | 0x6632e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 107 | 0x6632ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000012f, 8) | exact |
| 108 | 0x6632ec | (unique, 0x1000012f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x6632f4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000016f, 8) | exact |
| 110 | 0x6632f4 | (unique, 0x1000016f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 111 | 0x6632fc | (register, 0x4008, 8)((unique, 0x100001b7, 8)) |  | (register, 0x4008, 8), (unique, 0x100001b7, 8) | inferred |
| 112 | 0x6632fc | return  |  | (const, 0x1, 4) | inferred |
| 113 | 0x6632fc | (unique, 0x100001b7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001b7, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x6631e4\n0x663204"]
    BB1["Block 1\n0x663210\n0x663224"]
    BB2["Block 2\n0x663230\n0x663230"]
    BB3["Block 3\n0x663228\n0x66322c"]
    BB4["Block 4\n0x663208\n0x66320c"]
    BB5["Block 5\n0x663234\n0x663240"]
    BB6["Block 6\n0x66327c\n0x663280"]
    BB7["Block 7\n0x663284\n0x663298"]
    BB8["Block 8\n0x66329c\n0x6632a4"]
    BB9["Block 9\n0x663244\n0x663248"]
    BB10["Block 10\n0x6632a8\n0x6632ac"]
    BB11["Block 11\n0x6632b0\n0x6632c4"]
    BB12["Block 12\n0x6632c8\n0x6632cc"]
    BB13["Block 13\n0x66324c\n0x66324c"]
    BB14["Block 14\n0x6632e0\n0x6632fc"]
    BB15["Block 15\n0x663250\n0x663254"]
    BB16["Block 16\n0x663258\n0x66326c"]
    BB17["Block 17\n0x663270\n0x663278"]
    BB18["Block 18\n0x6632d0\n0x6632dc"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB18
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB18
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6631e4 | 0x663204 | 0 | 2 |
| 1 | 0x663210 | 0x663224 | 1 | 2 |
| 2 | 0x663230 | 0x663230 | 1 | 1 |
| 3 | 0x663228 | 0x66322c | 1 | 1 |
| 4 | 0x663208 | 0x66320c | 1 | 1 |
| 5 | 0x663234 | 0x663240 | 3 | 2 |
| 6 | 0x66327c | 0x663280 | 1 | 2 |
| 7 | 0x663284 | 0x663298 | 1 | 1 |
| 8 | 0x66329c | 0x6632a4 | 2 | 1 |
| 9 | 0x663244 | 0x663248 | 1 | 2 |
| 10 | 0x6632a8 | 0x6632ac | 1 | 2 |
| 11 | 0x6632b0 | 0x6632c4 | 1 | 1 |
| 12 | 0x6632c8 | 0x6632cc | 2 | 1 |
| 13 | 0x66324c | 0x66324c | 1 | 2 |
| 14 | 0x6632e0 | 0x6632fc | 1 | 0 |
| 15 | 0x663250 | 0x663254 | 1 | 2 |
| 16 | 0x663258 | 0x66326c | 1 | 1 |
| 17 | 0x663270 | 0x663278 | 2 | 1 |
| 18 | 0x6632d0 | 0x6632dc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x6631e4\n0x663207"]
    BB1["Block 1\n0x663208\n0x66320f"]
    BB2["Block 2\n0x663210\n0x663227"]
    BB3["Block 3\n0x663228\n0x66322f"]
    BB4["Block 4\n0x663230\n0x663233"]
    BB5["Block 5\n0x663234\n0x663243"]
    BB6["Block 6\n0x663244\n0x66324b"]
    BB7["Block 7\n0x66324c\n0x66324f"]
    BB8["Block 8\n0x663250\n0x663257"]
    BB9["Block 9\n0x663258\n0x66326f"]
    BB10["Block 10\n0x663270\n0x66327b"]
    BB11["Block 11\n0x66327c\n0x663283"]
    BB12["Block 12\n0x663284\n0x66329b"]
    BB13["Block 13\n0x66329c\n0x6632a7"]
    BB14["Block 14\n0x6632a8\n0x6632af"]
    BB15["Block 15\n0x6632b0\n0x6632c7"]
    BB16["Block 16\n0x6632c8\n0x6632cf"]
    BB17["Block 17\n0x6632d0\n0x6632df"]
    BB18["Block 18\n0x6632e0\n0x6632ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB5
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB18
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB17
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB17
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6631e4 | 0x663207 | 9 |
| 1 | 0x663208 | 0x66320f | 2 |
| 2 | 0x663210 | 0x663227 | 6 |
| 3 | 0x663228 | 0x66322f | 2 |
| 4 | 0x663230 | 0x663233 | 1 |
| 5 | 0x663234 | 0x663243 | 4 |
| 6 | 0x663244 | 0x66324b | 2 |
| 7 | 0x66324c | 0x66324f | 1 |
| 8 | 0x663250 | 0x663257 | 2 |
| 9 | 0x663258 | 0x66326f | 6 |
| 10 | 0x663270 | 0x66327b | 3 |
| 11 | 0x66327c | 0x663283 | 2 |
| 12 | 0x663284 | 0x66329b | 6 |
| 13 | 0x66329c | 0x6632a7 | 3 |
| 14 | 0x6632a8 | 0x6632af | 2 |
| 15 | 0x6632b0 | 0x6632c7 | 6 |
| 16 | 0x6632c8 | 0x6632cf | 2 |
| 17 | 0x6632d0 | 0x6632df | 4 |
| 18 | 0x6632e0 | 0x6632ff | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 5 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 9 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 5 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pass_mode | J_BUF_MODE |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000177, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    start_pass_coef["start_pass_coef"]
    None_callee[""]
    start_pass_coef --->|"indirect"| None_callee
    None_callee[""]
    start_pass_coef --->|"indirect"| None_callee
    None_callee[""]
    start_pass_coef --->|"indirect"| None_callee
    None_callee[""]
    start_pass_coef --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66326c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x663298` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6632c4` | Yes | No |  |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x6632fc` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87b7e0` | — | — | INDIRECTION | No | Yes |
| `0x8dcf70` | — | — | DATA | No | Yes |
| `0x6630e4` | jinit_c_coef_controller | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | start_pass_coef | — | WRITE | Yes | Yes |
