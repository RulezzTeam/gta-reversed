# Function: `jinit_downsampler`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66a234` |
| **Signature** | `void jinit_downsampler(j_compress_ptr cinfo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 101 |
| **Body Range** | `0x66a234` .. `0x66a3c7` |

## Function Metadata

**Comment:**

JCSAMPLE.C:464
DWARF DIE: c69d66
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66a234
 * Signature: void jinit_downsampler(j_compress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int * | int
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: jpeg_downsampler * | jpeg_downsampler
 * TYPE: long | long
 */

/* JCSAMPLE.C:464
   DWARF DIE: c69d66
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void jinit_downsampler(j_compress_ptr cinfo)

{
  int iVar1;
  int iVar2;
  int iVar3;
  jpeg_downsampler *pjVar4;
  long lVar5;
  int *piVar6;
  
                    /* Unresolved local var: boolean smoothok@[???]
                       Unresolved local var: my_downsample_ptr downsample@[???]
                       Unresolved local var: int ci@[???]
                       Unresolved local var: jpeg_component_info * compptr@[???] */
  pjVar4 = (*cinfo->mem->alloc_small)((j_common_ptr)cinfo,1,0x38);
  cinfo->downsample = pjVar4;
  pjVar4->start_pass = start_pass_downsample;
  pjVar4->downsample = sep_downsample;
  pjVar4->need_context_rows = '\0';
  if (cinfo->CCIR601_sampling != '\0') {
    cinfo->err->msg_code = 0x19;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
  if (0 < cinfo->num_components) {
    lVar5 = 0;
    piVar6 = &cinfo->comp_info->v_samp_factor;
    do {
      iVar2 = piVar6[-1];
      iVar1 = cinfo->max_h_samp_factor;
      if ((iVar2 == iVar1) && (*piVar6 == cinfo->max_v_samp_factor)) {
        (&pjVar4[1].start_pass)[lVar5] = fullsize_downsample;
      }
      else if (iVar2 << 1 == iVar1) {
        if (*piVar6 == cinfo->max_v_samp_factor) {
          (&pjVar4[1].start_pass)[lVar5] = h2v1_downsample;
        }
        else {
          if (*piVar6 << 1 != cinfo->max_v_samp_factor) goto LAB_0066a360;
          (&pjVar4[1].start_pass)[lVar5] = h2v2_downsample;
        }
      }
      else {
LAB_0066a360:
        iVar3 = 0;
        if (iVar2 != 0) {
          iVar3 = iVar1 / iVar2;
        }
        if (iVar1 == iVar3 * iVar2) {
          iVar1 = *piVar6;
          iVar2 = 0;
          if (iVar1 != 0) {
            iVar2 = cinfo->max_v_samp_factor / iVar1;
          }
          if (cinfo->max_v_samp_factor == iVar2 * iVar1) {
            (&pjVar4[1].start_pass)[lVar5] = int_downsample;
            goto LAB_0066a398;
          }
        }
        cinfo->err->msg_code = 0x26;
        (*cinfo->err->error_exit)((j_common_ptr)cinfo);
      }
LAB_0066a398:
      lVar5 = lVar5 + 1;
      piVar6 = piVar6 + 0x18;
    } while (lVar5 < cinfo->num_components);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66a254` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x66a254` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x66a260` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000080, 8)` | Load value from memory address |
| 3 | `0x66a260` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x66a264` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x100001ec, 8), (const, 0x1, 4), (con...` | Indirect (virtual/computed) function call |
| 5 | `0x66a264` | **CAST** | `(unique, 0x100001ec, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 6 | `0x66a27c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 7 | `0x66a27c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1d0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x66a280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000090, 8), (unique, 0x10000048, 8)` | Store value to memory address |
| 9 | `0x66a280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000050, 8)` | Store value to memory address |
| 10 | `0x66a280` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0x66a3c8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x66a280` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(const, 0x0, 8), (const, 0x66a3cc, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x66a280` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x66a280` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x66a284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 15 | `0x66a284` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x66a288` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x66a288` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x103, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x66a28c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 19 | `0x66a28c` | **CBRANCH** | `` | `(ram, 0x66a2ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x66a290` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8)` | Load value from memory address |
| 21 | `0x66a290` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x66a29c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x19, 4)` | Store value to memory address |
| 23 | `0x66a29c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x66a2a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8)` | Load value from memory address |
| 25 | `0x66a2a0` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x66a2a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b4, 8)` | Load value from memory address |
| 27 | `0x66a2a4` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x66a2a8` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100001f4, 8)` | Indirect (virtual/computed) function call |
| 29 | `0x66a2a8` | **CAST** | `(unique, 0x100001f4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 30 | `0x66a2ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x66a2ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x66a2b4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 33 | `0x66a2b4` | **CBRANCH** | `` | `(ram, 0x66a3ac, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 34 | `0x66a2b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x66a2b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x66a2cc` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 37 | `0x66a2e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x66a2ec` | **BRANCH** | `` | `(ram, 0x66a2f8, 1)` | Unconditional jump to target address |
| 39 | `0x66a2f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000070, 8)` | Store value to memory address |
| 40 | `0x66a2f0` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(const, 0x0, 8), (const, 0x66a74c, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x66a2f0` | **PTRADD** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x66a2f0` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x66a2f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000100, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x66a2f4` | **BRANCH** | `` | `(ram, 0x66a398, 1)` | Unconditional jump to target address |
| 45 | `0x66a2f8` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 46 | `0x66a2f8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x66a2f8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x66a2f8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x66a2fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x66a2fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x66a300` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 52 | `0x66a304` | **CBRANCH** | `` | `(ram, 0x66a320, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x66a308` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 54 | `0x66a30c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x66a30c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x66a310` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 57 | `0x66a314` | **CBRANCH** | `` | `(ram, 0x66a320, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x66a318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000058, 8)` | Store value to memory address |
| 59 | `0x66a318` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(const, 0x0, 8), (const, 0x66a46c, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x66a318` | **PTRADD** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x66a318` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0x10000128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x66a318` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000130, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x66a31c` | **BRANCH** | `` | `(ram, 0x66a398, 1)` | Unconditional jump to target address |
| 64 | `0x66a320` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x49100, 4), (const, 0x1, 4)` | Left bit shift |
| 65 | `0x66a324` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4fd00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 66 | `0x66a328` | **CBRANCH** | `` | `(ram, 0x66a360, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x66a32c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 68 | `0x66a330` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x66a330` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x66a334` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 71 | `0x66a338` | **CBRANCH** | `` | `(ram, 0x66a344, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x66a33c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000060, 8)` | Store value to memory address |
| 73 | `0x66a33c` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(const, 0x0, 8), (const, 0x66a51c, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x66a33c` | **PTRADD** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x66a33c` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(unique, 0x10000148, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x66a33c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000150, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x66a340` | **BRANCH** | `` | `(ram, 0x66a398, 1)` | Unconditional jump to target address |
| 78 | `0x66a344` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 79 | `0x66a348` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x66a348` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x66a34c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Left bit shift |
| 82 | `0x66a350` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4fd00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 83 | `0x66a354` | **CBRANCH** | `` | `(ram, 0x66a360, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x66a358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000068, 8)` | Store value to memory address |
| 85 | `0x66a358` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(const, 0x0, 8), (const, 0x66a624, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x66a358` | **PTRADD** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x66a358` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0x10000168, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x66a358` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000170, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x66a35c` | **BRANCH** | `` | `(ram, 0x66a398, 1)` | Unconditional jump to target address |
| 90 | `0x66a360` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 91 | `0x66a360` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(unique, 0x49100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 92 | `0x66a360` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 93 | `0x66a360` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x48f00, 4), (unique, 0x49100, 4)` | Signed integer division |
| 94 | `0x66a360` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x66a364` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (unique, 0x49100, 4)` | Integer multiplication |
| 96 | `0x66a368` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (unique, 0x55500, 4)` | Integer equality comparison (==) |
| 97 | `0x66a368` | **CBRANCH** | `` | `(ram, 0x66a380, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 98 | `0x66a36c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x66a36c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x66a370` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 101 | `0x66a374` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 102 | `0x66a374` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 103 | `0x66a374` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 104 | `0x66a374` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Signed integer division |
| 105 | `0x66a374` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x66a378` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 107 | `0x66a37c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (unique, 0x55500, 4)` | Integer equality comparison (==) |
| 108 | `0x66a37c` | **CBRANCH** | `` | `(ram, 0x66a2f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 109 | `0x66a380` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000188, 8)` | Load value from memory address |
| 110 | `0x66a380` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x66a388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x26, 4)` | Store value to memory address |
| 112 | `0x66a388` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x66a38c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000190, 8)` | Load value from memory address |
| 114 | `0x66a38c` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x66a390` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e4, 8)` | Load value from memory address |
| 116 | `0x66a390` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x66a394` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100001fc, 8)` | Indirect (virtual/computed) function call |
| 118 | `0x66a394` | **CAST** | `(unique, 0x100001fc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 119 | `0x66a398` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 120 | `0x66a398` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 121 | `0x66a398` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x66a39c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 123 | `0x66a3a0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x18, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x66a3a8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 125 | `0x66a3a8` | **CBRANCH** | `` | `(ram, 0x66a2f8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 126 | `0x66a3c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LEFT | Left bit shift |
| INT_SDIV | Signed integer division |
| INT_MULT | Integer multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| piVar6 | (unique, 0x23700, 8) | ? | — | 667 | 803 | 136 |
| piVar6 | (unique, 0x23700, 8) | ? | — | 667 | 825 | 158 |
| piVar6 | (register, 0x40d0, 8) | ? | — | 183 | 825 | 642 |
| cinfo | (register, 0x4000, 8) | ? | — | 788 | 837 | 49 |
| pjVar4 | (register, 0x4000, 8) | ? | — | 51 | 818 | 767 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 212 | 661 | 449 |
| lVar5 | (register, 0x40a8, 8) | ? | — | 212 | 832 | 620 |
| lVar5 | (register, 0x40a8, 8) | ? | — | 120 | 661 | 541 |
| iVar2 | (unique, 0x49100, 4) | ? | — | 166 | 337 | 171 |
| iVar2 | (unique, 0x6bf00, 4) | ? | — | 353 | 459 | 106 |
| iVar2 | (unique, 0x6bf00, 4) | ? | — | 348 | 459 | 111 |
| iVar2 | (unique, 0x6bf00, 4) | ? | — | 351 | 459 | 108 |
| iVar3 | (unique, 0x6bf00, 4) | ? | — | 337 | 462 | 125 |
| iVar3 | (unique, 0x6bf00, 4) | ? | — | 332 | 462 | 130 |
| iVar3 | (unique, 0x6bf00, 4) | ? | — | 335 | 462 | 127 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 169 | 340 | 171 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 346 | 353 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| piVar6 | (register, 0x40d0, 8) | 0x66a2f8 | PTRADD@0x66a2f8, LOAD@0x66a308, LOAD@0x66a32c, LOAD@0x66a344, LOAD@0x66a370, PTRADD@0x6... |
| lVar5 | (register, 0x40a8, 8) | 0x66a2f8 | PTRADD@0x66a2f0, PTRADD@0x66a358, PTRADD@0x66a33c, PTRADD@0x66a318, INT_ADD@0x66a39c |
| iVar2 | (unique, 0x6bf00, 4) | 0x66a374 | INT_MULT@0x66a378 |
| iVar3 | (unique, 0x6bf00, 4) | 0x66a360 | INT_MULT@0x66a364 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 76

## Decompiler AST

Nodes: 277 | Edges: 276

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66a234 | — |
| block_1 | BlockNode | B1 | 0x66a290 | — |
| block_2 | BlockNode | B2 | 0x66a2ac | — |
| block_3 | BlockNode | B3 | 0x66a2b8 | — |
| block_4 | BlockNode | B4 | 0x66a2f8 | — |
| block_5 | BlockNode | B5 | 0x66a308 | — |
| block_6 | BlockNode | B6 | 0x66a320 | — |
| block_7 | BlockNode | B7 | 0x66a32c | — |
| block_8 | BlockNode | B8 | 0x66a344 | — |
| block_9 | BlockNode | B9 | 0x66a360 | — |
| block_10 | BlockNode | B10 | 0x66a360 | — |
| block_11 | BlockNode | B11 | 0x66a360 | — |
| block_12 | BlockNode | B12 | 0x66a36c | — |
| block_13 | BlockNode | B13 | 0x66a374 | — |
| block_14 | BlockNode | B14 | 0x66a374 | — |
| block_15 | BlockNode | B15 | 0x66a2f0 | — |
| block_16 | BlockNode | B16 | 0x66a380 | — |
| block_17 | BlockNode | B17 | 0x66a358 | — |
| block_18 | BlockNode | B18 | 0x66a33c | — |
| block_19 | BlockNode | B19 | 0x66a318 | — |
| block_20 | BlockNode | B20 | 0x66a398 | — |
| block_21 | BlockNode | B21 | 0x66a3ac | — |
| stmt_0 | StmtNode | load | 0x66a254 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x66a254 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x66a260 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000080, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x66a260 | 3 |
| expr_7 | ExprNode | (unique, 0x10000080, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x66a264 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x100001ec, 8), (const,... | — | — |
| stmt_10 | StmtNode | assignment | 0x66a264 | 5 |
| expr_11 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x66a27c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x66a27c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1d0, 8) | — | — |
| stmt_16 | StmtNode | store | 0x66a280 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000090, 8), (unique, 0x10000048, 8) | — | — |
| stmt_18 | StmtNode | store | 0x66a280 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000050, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x66a280 | 10 |
| expr_21 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0x66a3c8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x66a280 | 11 |
| expr_23 | ExprNode | (unique, 0x10000050, 8) (const, 0x0, 8), (const, 0x66a3cc, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x66a280 | 12 |
| expr_25 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x66a280 | 13 |
| expr_27 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | store | 0x66a284 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x66a284 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | load | 0x66a288 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x66a288 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x103, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x66a28c | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x66a28c | 19 |
| expr_39 | ExprNode | None (ram, 0x66a2ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | load | 0x66a290 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x66a290 | 21 |
| expr_43 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | store | 0x66a29c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x19, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x66a29c | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_48 | StmtNode | load | 0x66a2a0 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x66a2a0 | 25 |
| expr_51 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x66a2a4 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001b4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x66a2a4 | 27 |
| expr_55 | ExprNode | (unique, 0x100001b4, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | call | 0x66a2a8 | 28 |
| expr_57 | ExprNode | None (register, 0x4040, 8), (unique, 0x100001f4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x66a2a8 | 29 |
| expr_59 | ExprNode | (unique, 0x100001f4, 8) (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | load | 0x66a2ac | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x66a2ac | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x66a2b4 | 32 |
| expr_65 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x66a2b4 | 33 |
| expr_67 | ExprNode | None (ram, 0x66a3ac, 1), (unique, 0x2400, 1) | — | — |
| stmt_68 | StmtNode | load | 0x66a2b8 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x66a2b8 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x66a2cc | 36 |
| expr_73 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x66a2e4 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x66a2ec | 38 |
| expr_77 | ExprNode | None (ram, 0x66a2f8, 1) | — | — |
| stmt_78 | StmtNode | store | 0x66a2f0 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000070, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x66a2f0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000070, 8) (const, 0x0, 8), (const, 0x66a74c, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x66a2f0 | 41 |
| expr_83 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x66a2f0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000100, 8) (unique, 0x100000f8, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x66a2f0 | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000100, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_88 | StmtNode | branch | 0x66a2f4 | 44 |
| expr_89 | ExprNode | None (ram, 0x66a398, 1) | — | — |
| stmt_90 | StmtNode | load | 0x66a2f8 | 45 |
| expr_91 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x66a2f8 | 46 |
| expr_93 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x66a2f8 | 47 |
| expr_95 | ExprNode | (register, 0x40d0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x66a2f8 | 48 |
| expr_97 | ExprNode | (unique, 0xcb00, 8) (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_98 | StmtNode | load | 0x66a2fc | 49 |
| expr_99 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x66a2fc | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x66a300 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (unique, 0x49100, 4), (unique, 0x48f00, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x66a304 | 52 |
| expr_105 | ExprNode | None (ram, 0x66a320, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | load | 0x66a308 | 53 |
| expr_107 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x66a30c | 54 |
| expr_109 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x66a30c | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x12c, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x66a310 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x66a314 | 57 |
| expr_115 | ExprNode | None (ram, 0x66a320, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | store | 0x66a318 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000058, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x66a318 | 59 |
| expr_119 | ExprNode | (unique, 0x10000058, 8) (const, 0x0, 8), (const, 0x66a46c, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x66a318 | 60 |
| expr_121 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x66a318 | 61 |
| expr_123 | ExprNode | (unique, 0x10000130, 8) (unique, 0x10000128, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x66a318 | 62 |
| expr_125 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000130, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_126 | StmtNode | branch | 0x66a31c | 63 |
| expr_127 | ExprNode | None (ram, 0x66a398, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x66a320 | 64 |
| expr_129 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x49100, 4), (const, 0x1, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x66a324 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (unique, 0x4fd00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x66a328 | 66 |
| expr_133 | ExprNode | None (ram, 0x66a360, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | load | 0x66a32c | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_136 | StmtNode | load | 0x66a330 | 68 |
| expr_137 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x66a330 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x12c, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x66a334 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x66a338 | 71 |
| expr_143 | ExprNode | None (ram, 0x66a344, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | store | 0x66a33c | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000060, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x66a33c | 73 |
| expr_147 | ExprNode | (unique, 0x10000060, 8) (const, 0x0, 8), (const, 0x66a51c, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x66a33c | 74 |
| expr_149 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x66a33c | 75 |
| expr_151 | ExprNode | (unique, 0x10000150, 8) (unique, 0x10000148, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x66a33c | 76 |
| expr_153 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000150, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_154 | StmtNode | branch | 0x66a340 | 77 |
| expr_155 | ExprNode | None (ram, 0x66a398, 1) | — | — |
| stmt_156 | StmtNode | load | 0x66a344 | 78 |
| expr_157 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_158 | StmtNode | load | 0x66a348 | 79 |
| expr_159 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x66a348 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x12c, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x66a34c | 81 |
| expr_163 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x66a350 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (unique, 0x4fd00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x66a354 | 83 |
| expr_167 | ExprNode | None (ram, 0x66a360, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | store | 0x66a358 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000068, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x66a358 | 85 |
| expr_171 | ExprNode | (unique, 0x10000068, 8) (const, 0x0, 8), (const, 0x66a624, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x66a358 | 86 |
| expr_173 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x66a358 | 87 |
| expr_175 | ExprNode | (unique, 0x10000170, 8) (unique, 0x10000168, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x66a358 | 88 |
| expr_177 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000170, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_178 | StmtNode | branch | 0x66a35c | 89 |
| expr_179 | ExprNode | None (ram, 0x66a398, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x66a360 | 90 |
| expr_181 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x66a360 | 91 |
| expr_183 | ExprNode | (unique, 0x6c000, 1) (unique, 0x49100, 4), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x66a360 | 92 |
| expr_185 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x66a360 | 93 |
| expr_187 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x48f00, 4), (unique, 0x49100, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x66a360 | 94 |
| expr_189 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x66a364 | 95 |
| expr_191 | ExprNode | (unique, 0x55500, 4) (unique, 0x6bf00, 4), (unique, 0x49100, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x66a368 | 96 |
| expr_193 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (unique, 0x55500, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x66a368 | 97 |
| expr_195 | ExprNode | None (ram, 0x66a380, 1), (unique, 0x31300, 1) | — | — |
| stmt_196 | StmtNode | load | 0x66a36c | 98 |
| expr_197 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x66a36c | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x12c, 8) | — | — |
| stmt_200 | StmtNode | load | 0x66a370 | 100 |
| expr_201 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x66a374 | 101 |
| expr_203 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x66a374 | 102 |
| expr_205 | ExprNode | (unique, 0x6c000, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x66a374 | 103 |
| expr_207 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x66a374 | 104 |
| expr_209 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x66a374 | 105 |
| expr_211 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x66a378 | 106 |
| expr_213 | ExprNode | (unique, 0x55500, 4) (unique, 0x6bf00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x66a37c | 107 |
| expr_215 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (unique, 0x55500, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x66a37c | 108 |
| expr_217 | ExprNode | None (ram, 0x66a2f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_218 | StmtNode | load | 0x66a380 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000188, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x66a380 | 110 |
| expr_221 | ExprNode | (unique, 0x10000188, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | store | 0x66a388 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x26, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x66a388 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_226 | StmtNode | load | 0x66a38c | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000190, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x66a38c | 114 |
| expr_229 | ExprNode | (unique, 0x10000190, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | load | 0x66a390 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001e4, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x66a390 | 116 |
| expr_233 | ExprNode | (unique, 0x100001e4, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | call | 0x66a394 | 117 |
| expr_235 | ExprNode | None (register, 0x4040, 8), (unique, 0x100001fc, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x66a394 | 118 |
| expr_237 | ExprNode | (unique, 0x100001fc, 8) (register, 0x4000, 8) | — | — |
| stmt_238 | StmtNode | load | 0x66a398 | 119 |
| expr_239 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x66a398 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x66a398 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x66a39c | 122 |
| expr_245 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x66a3a0 | 123 |
| expr_247 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x18, 8), (const, 0x4, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x66a3a8 | 124 |
| expr_249 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x66a3a8 | 125 |
| expr_251 | ExprNode | None (ram, 0x66a2f8, 1), (unique, 0x2400, 1) | — | — |
| stmt_252 | StmtNode | return | 0x66a3c4 | 126 |
| expr_253 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66a254 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x66a254 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x66a260 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000080, 8) | exact |
| 3 | 0x66a260 | (unique, 0x10000080, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x66a264 | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x100001ec, 8), (const, 0x1, 4), (const, 0x38, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x100001ec, 8), (const, 0x1, 4), (c... | inferred |
| 5 | 0x66a264 | (unique, 0x100001ec, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001ec, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x66a27c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 7 | 0x66a27c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1d0, 8) | inferred |
| 8 | 0x66a280 | *((unique, 0x10000090, 8)) = (unique, 0x10000048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000090, 8), (unique, 0x10000048, 8) | exact |
| 9 | 0x66a280 | *((unique, 0x74100, 8)) = (unique, 0x10000050, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000050, 8) | exact |
| 10 | 0x66a280 | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0x66a3c8, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0x66a3c8, 8) | inferred |
| 11 | 0x66a280 | (unique, 0x10000050, 8) = ptrsub((const, 0x0, 8), (const, 0x66a3cc, 8)) | (unique, 0x10000050, 8) | (const, 0x0, 8), (const, 0x66a3cc, 8) | inferred |
| 12 | 0x66a280 | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x66a280 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 14 | 0x66a284 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 15 | 0x66a284 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 16 | 0x66a288 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x66a288 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x103, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x103, 8) | inferred |
| 18 | 0x66a28c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 19 | 0x66a28c | if ((unique, 0x31500, 1)) goto (ram, 0x66a2ac, 1) |  | (ram, 0x66a2ac, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x66a290 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b0, 8) | exact |
| 21 | 0x66a290 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x66a29c | *((unique, 0xc000, 8)) = (const, 0x19, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x19, 4) | exact |
| 23 | 0x66a29c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 24 | 0x66a2a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b8, 8) | exact |
| 25 | 0x66a2a0 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x66a2a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001b4, 8) | exact |
| 27 | 0x66a2a4 | (unique, 0x100001b4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 28 | 0x66a2a8 | (register, 0x4040, 8)((unique, 0x100001f4, 8)) |  | (register, 0x4040, 8), (unique, 0x100001f4, 8) | inferred |
| 29 | 0x66a2a8 | (unique, 0x100001f4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001f4, 8) | (register, 0x4000, 8) | inferred |
| 30 | 0x66a2ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x66a2ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 32 | 0x66a2b4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 33 | 0x66a2b4 | if ((unique, 0x2400, 1)) goto (ram, 0x66a3ac, 1) |  | (ram, 0x66a3ac, 1), (unique, 0x2400, 1) | inferred |
| 34 | 0x66a2b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x66a2b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 36 | 0x66a2cc | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 37 | 0x66a2e4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 38 | 0x66a2ec | branch((ram, 0x66a2f8, 1)) |  | (ram, 0x66a2f8, 1) | inferred |
| 39 | 0x66a2f0 | *((unique, 0xe300, 8)) = (unique, 0x10000070, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000070, 8) | exact |
| 40 | 0x66a2f0 | (unique, 0x10000070, 8) = ptrsub((const, 0x0, 8), (const, 0x66a74c, 8)) | (unique, 0x10000070, 8) | (const, 0x0, 8), (const, 0x66a74c, 8) | inferred |
| 41 | 0x66a2f0 | (unique, 0x100000f8, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 42 | 0x66a2f0 | (unique, 0x10000100, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (unique, 0x100000f8, 8), (const, 0x0, 8) | inferred |
| 43 | 0x66a2f0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000100, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000100, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 44 | 0x66a2f4 | branch((ram, 0x66a398, 1)) |  | (ram, 0x66a398, 1) | inferred |
| 45 | 0x66a2f8 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 46 | 0x66a2f8 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 47 | 0x66a2f8 | (register, 0x40d0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 48 | 0x66a2f8 | (unique, 0xcb00, 8) = ptradd((register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 49 | 0x66a2fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x66a2fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 51 | 0x66a300 | (register, 0x108, 1) = int_equal((unique, 0x49100, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (unique, 0x48f00, 4) | inferred |
| 52 | 0x66a304 | if ((register, 0x108, 1)) goto (ram, 0x66a320, 1) |  | (ram, 0x66a320, 1), (register, 0x108, 1) | inferred |
| 53 | 0x66a308 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 54 | 0x66a30c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x66a30c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 56 | 0x66a310 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 57 | 0x66a314 | if ((register, 0x108, 1)) goto (ram, 0x66a320, 1) |  | (ram, 0x66a320, 1), (register, 0x108, 1) | inferred |
| 58 | 0x66a318 | *((unique, 0xe300, 8)) = (unique, 0x10000058, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000058, 8) | exact |
| 59 | 0x66a318 | (unique, 0x10000058, 8) = ptrsub((const, 0x0, 8), (const, 0x66a46c, 8)) | (unique, 0x10000058, 8) | (const, 0x0, 8), (const, 0x66a46c, 8) | inferred |
| 60 | 0x66a318 | (unique, 0x10000128, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 61 | 0x66a318 | (unique, 0x10000130, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (unique, 0x10000128, 8), (const, 0x0, 8) | inferred |
| 62 | 0x66a318 | (unique, 0xe300, 8) = ptradd((unique, 0x10000130, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000130, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 63 | 0x66a31c | branch((ram, 0x66a398, 1)) |  | (ram, 0x66a398, 1) | inferred |
| 64 | 0x66a320 | (unique, 0x4fd00, 4) = int_left((unique, 0x49100, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (unique, 0x49100, 4), (const, 0x1, 4) | inferred |
| 65 | 0x66a324 | (register, 0x108, 1) = int_equal((unique, 0x4fd00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x4fd00, 4), (unique, 0x48f00, 4) | inferred |
| 66 | 0x66a328 | if ((register, 0x108, 1)) goto (ram, 0x66a360, 1) |  | (ram, 0x66a360, 1), (register, 0x108, 1) | inferred |
| 67 | 0x66a32c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 68 | 0x66a330 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x66a330 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 70 | 0x66a334 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 71 | 0x66a338 | if ((register, 0x108, 1)) goto (ram, 0x66a344, 1) |  | (ram, 0x66a344, 1), (register, 0x108, 1) | inferred |
| 72 | 0x66a33c | *((unique, 0xe300, 8)) = (unique, 0x10000060, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000060, 8) | exact |
| 73 | 0x66a33c | (unique, 0x10000060, 8) = ptrsub((const, 0x0, 8), (const, 0x66a51c, 8)) | (unique, 0x10000060, 8) | (const, 0x0, 8), (const, 0x66a51c, 8) | inferred |
| 74 | 0x66a33c | (unique, 0x10000148, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 75 | 0x66a33c | (unique, 0x10000150, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (unique, 0x10000148, 8), (const, 0x0, 8) | inferred |
| 76 | 0x66a33c | (unique, 0xe300, 8) = ptradd((unique, 0x10000150, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000150, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 77 | 0x66a340 | branch((ram, 0x66a398, 1)) |  | (ram, 0x66a398, 1) | inferred |
| 78 | 0x66a344 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 79 | 0x66a348 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x66a348 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 81 | 0x66a34c | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 82 | 0x66a350 | (register, 0x108, 1) = int_notequal((unique, 0x4fd00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x4fd00, 4), (unique, 0x48f00, 4) | inferred |
| 83 | 0x66a354 | if ((register, 0x108, 1)) goto (ram, 0x66a360, 1) |  | (ram, 0x66a360, 1), (register, 0x108, 1) | inferred |
| 84 | 0x66a358 | *((unique, 0xe300, 8)) = (unique, 0x10000068, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000068, 8) | exact |
| 85 | 0x66a358 | (unique, 0x10000068, 8) = ptrsub((const, 0x0, 8), (const, 0x66a624, 8)) | (unique, 0x10000068, 8) | (const, 0x0, 8), (const, 0x66a624, 8) | inferred |
| 86 | 0x66a358 | (unique, 0x10000168, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 87 | 0x66a358 | (unique, 0x10000170, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (unique, 0x10000168, 8), (const, 0x0, 8) | inferred |
| 88 | 0x66a358 | (unique, 0xe300, 8) = ptradd((unique, 0x10000170, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000170, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 89 | 0x66a35c | branch((ram, 0x66a398, 1)) |  | (ram, 0x66a398, 1) | inferred |
| 90 | 0x66a360 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 91 | 0x66a360 | (unique, 0x6c000, 1) = int_notequal((unique, 0x49100, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (unique, 0x49100, 4), (const, 0x0, 4) | inferred |
| 92 | 0x66a360 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 93 | 0x66a360 | (unique, 0x6bf00, 4) = int_sdiv((unique, 0x48f00, 4), (unique, 0x49100, 4)) | (unique, 0x6bf00, 4) | (unique, 0x48f00, 4), (unique, 0x49100, 4) | inferred |
| 94 | 0x66a360 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 95 | 0x66a364 | (unique, 0x55500, 4) = int_mult((unique, 0x6bf00, 4), (unique, 0x49100, 4)) | (unique, 0x55500, 4) | (unique, 0x6bf00, 4), (unique, 0x49100, 4) | inferred |
| 96 | 0x66a368 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x55500, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (unique, 0x55500, 4) | inferred |
| 97 | 0x66a368 | if ((unique, 0x31300, 1)) goto (ram, 0x66a380, 1) |  | (ram, 0x66a380, 1), (unique, 0x31300, 1) | inferred |
| 98 | 0x66a36c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x66a36c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 100 | 0x66a370 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 101 | 0x66a374 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 102 | 0x66a374 | (unique, 0x6c000, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 103 | 0x66a374 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 104 | 0x66a374 | (unique, 0x6bf00, 4) = int_sdiv((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 105 | 0x66a374 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 106 | 0x66a378 | (unique, 0x55500, 4) = int_mult((unique, 0x6bf00, 4), (unique, 0x48f00, 4)) | (unique, 0x55500, 4) | (unique, 0x6bf00, 4), (unique, 0x48f00, 4) | inferred |
| 107 | 0x66a37c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x55500, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (unique, 0x55500, 4) | inferred |
| 108 | 0x66a37c | if ((unique, 0x31500, 1)) goto (ram, 0x66a2f0, 1) |  | (ram, 0x66a2f0, 1), (unique, 0x31500, 1) | inferred |
| 109 | 0x66a380 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000188, 8) | exact |
| 110 | 0x66a380 | (unique, 0x10000188, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x66a388 | *((unique, 0xc000, 8)) = (const, 0x26, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x26, 4) | exact |
| 112 | 0x66a388 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 113 | 0x66a38c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000190, 8) | exact |
| 114 | 0x66a38c | (unique, 0x10000190, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x66a390 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001e4, 8) | exact |
| 116 | 0x66a390 | (unique, 0x100001e4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 117 | 0x66a394 | (register, 0x4040, 8)((unique, 0x100001fc, 8)) |  | (register, 0x4040, 8), (unique, 0x100001fc, 8) | inferred |
| 118 | 0x66a394 | (unique, 0x100001fc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001fc, 8) | (register, 0x4000, 8) | inferred |
| 119 | 0x66a398 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 120 | 0x66a398 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 121 | 0x66a398 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 122 | 0x66a39c | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 123 | 0x66a3a0 | (unique, 0x23700, 8) = ptradd((register, 0x40d0, 8), (const, 0x18, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x18, 8), (const, 0x4, 8) | inferred |
| 124 | 0x66a3a8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 125 | 0x66a3a8 | if ((unique, 0x2400, 1)) goto (ram, 0x66a2f8, 1) |  | (ram, 0x66a2f8, 1), (unique, 0x2400, 1) | inferred |
| 126 | 0x66a3c4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x66a234\n0x66a28c"]
    BB1["Block 1\n0x66a290\n0x66a2a8"]
    BB2["Block 2\n0x66a2ac\n0x66a2b4"]
    BB3["Block 3\n0x66a2b8\n0x66a2ec"]
    BB4["Block 4\n0x66a2f8\n0x66a304"]
    BB5["Block 5\n0x66a308\n0x66a314"]
    BB6["Block 6\n0x66a320\n0x66a328"]
    BB7["Block 7\n0x66a32c\n0x66a338"]
    BB8["Block 8\n0x66a344\n0x66a354"]
    BB9["Block 9\n0x66a360\n0x66a360"]
    BB10["Block 10\n0x66a360\n0x66a360"]
    BB11["Block 11\n0x66a360\n0x66a368"]
    BB12["Block 12\n0x66a36c\n0x66a374"]
    BB13["Block 13\n0x66a374\n0x66a374"]
    BB14["Block 14\n0x66a374\n0x66a37c"]
    BB15["Block 15\n0x66a2f0\n0x66a2f4"]
    BB16["Block 16\n0x66a380\n0x66a394"]
    BB17["Block 17\n0x66a358\n0x66a35c"]
    BB18["Block 18\n0x66a33c\n0x66a340"]
    BB19["Block 19\n0x66a318\n0x66a31c"]
    BB20["Block 20\n0x66a398\n0x66a3a8"]
    BB21["Block 21\n0x66a3ac\n0x66a3c4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB21
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB19
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB18
    BB8 -->|"branch false"| BB17
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB20
    BB16 -->|"fallthrough"| BB20
    BB17 -->|"fallthrough"| BB20
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66a234 | 0x66a28c | 0 | 2 |
| 1 | 0x66a290 | 0x66a2a8 | 1 | 1 |
| 2 | 0x66a2ac | 0x66a2b4 | 2 | 2 |
| 3 | 0x66a2b8 | 0x66a2ec | 1 | 1 |
| 4 | 0x66a2f8 | 0x66a304 | 2 | 2 |
| 5 | 0x66a308 | 0x66a314 | 1 | 2 |
| 6 | 0x66a320 | 0x66a328 | 2 | 2 |
| 7 | 0x66a32c | 0x66a338 | 1 | 2 |
| 8 | 0x66a344 | 0x66a354 | 1 | 2 |
| 9 | 0x66a360 | 0x66a360 | 2 | 2 |
| 10 | 0x66a360 | 0x66a360 | 1 | 1 |
| 11 | 0x66a360 | 0x66a368 | 2 | 2 |
| 12 | 0x66a36c | 0x66a374 | 1 | 2 |
| 13 | 0x66a374 | 0x66a374 | 1 | 1 |
| 14 | 0x66a374 | 0x66a37c | 2 | 2 |
| 15 | 0x66a2f0 | 0x66a2f4 | 1 | 1 |
| 16 | 0x66a380 | 0x66a394 | 2 | 1 |
| 17 | 0x66a358 | 0x66a35c | 1 | 1 |
| 18 | 0x66a33c | 0x66a340 | 1 | 1 |
| 19 | 0x66a318 | 0x66a31c | 1 | 1 |
| 20 | 0x66a398 | 0x66a3a8 | 5 | 2 |
| 21 | 0x66a3ac | 0x66a3c4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x66a234\n0x66a28f"]
    BB1["Block 1\n0x66a290\n0x66a2ab"]
    BB2["Block 2\n0x66a2ac\n0x66a2b7"]
    BB3["Block 3\n0x66a2b8\n0x66a2ef"]
    BB4["Block 4\n0x66a2f0\n0x66a2f7"]
    BB5["Block 5\n0x66a2f8\n0x66a307"]
    BB6["Block 6\n0x66a308\n0x66a317"]
    BB7["Block 7\n0x66a318\n0x66a31f"]
    BB8["Block 8\n0x66a320\n0x66a32b"]
    BB9["Block 9\n0x66a32c\n0x66a33b"]
    BB10["Block 10\n0x66a33c\n0x66a343"]
    BB11["Block 11\n0x66a344\n0x66a357"]
    BB12["Block 12\n0x66a358\n0x66a35f"]
    BB13["Block 13\n0x66a360\n0x66a36b"]
    BB14["Block 14\n0x66a36c\n0x66a37f"]
    BB15["Block 15\n0x66a380\n0x66a397"]
    BB16["Block 16\n0x66a398\n0x66a3ab"]
    BB17["Block 17\n0x66a3ac\n0x66a3c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB17
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"UNCONDITIONAL JUMP"| BB16
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB16
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB16
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB16
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB4
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB5
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66a234 | 0x66a28f | 23 |
| 1 | 0x66a290 | 0x66a2ab | 7 |
| 2 | 0x66a2ac | 0x66a2b7 | 3 |
| 3 | 0x66a2b8 | 0x66a2ef | 14 |
| 4 | 0x66a2f0 | 0x66a2f7 | 2 |
| 5 | 0x66a2f8 | 0x66a307 | 4 |
| 6 | 0x66a308 | 0x66a317 | 4 |
| 7 | 0x66a318 | 0x66a31f | 2 |
| 8 | 0x66a320 | 0x66a32b | 3 |
| 9 | 0x66a32c | 0x66a33b | 4 |
| 10 | 0x66a33c | 0x66a343 | 2 |
| 11 | 0x66a344 | 0x66a357 | 5 |
| 12 | 0x66a358 | 0x66a35f | 2 |
| 13 | 0x66a360 | 0x66a36b | 3 |
| 14 | 0x66a36c | 0x66a37f | 5 |
| 15 | 0x66a380 | 0x66a397 | 6 |
| 16 | 0x66a398 | 0x66a3ab | 5 |
| 17 | 0x66a3ac | 0x66a3c7 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 11 | 12 |
| 14 | 15 |
| 8 | 17 |
| 7 | 18 |
| 5 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000090, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    jinit_downsampler["jinit_downsampler"]
    jinit_downsampler_caller["jinit_downsampler"]
    jinit_downsampler_caller --> jinit_downsampler
    None_callee[""]
    jinit_downsampler --->|"indirect"| None_callee
    None_callee[""]
    jinit_downsampler --->|"indirect"| None_callee
    None_callee[""]
    jinit_downsampler --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `jinit_downsampler` | `—` | `0x319e20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66a264` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66a2a8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66a394` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dfc0` | — | — | DATA | No | Yes |
| `0x319e2c` | jinit_downsampler | — | COMPUTED_CALL | Yes | Yes |
| `0x87b9b0` | — | — | INDIRECTION | No | Yes |
| `0x8dd7b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | jinit_downsampler | — | WRITE | Yes | Yes |
