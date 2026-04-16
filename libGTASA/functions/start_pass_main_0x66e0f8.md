# Function: `start_pass_main`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66e0f8` |
| **Signature** | `void start_pass_main(j_decompress_ptr cinfo, J_BUF_MODE pass_mode)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 235 |
| **Body Range** | `0x66e0f8` .. `0x66e4a3` |

## Function Metadata

**Comment:**

JDMAINCT.C:307
DWARF DIE: c894fc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66e0f8
 * Signature: void start_pass_main(j_decompress_ptr cinfo, J_BUF_MODE pass_mode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: undefined8 | undefined8
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: _func_void_j_decompress_ptr_J_BUF_MODE * | _func_void_j_decompress_ptr_J_BUF_MODE
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 * TYPE: undefined * | undefined
 * TYPE: J_BUF_MODE | J_BUF_MODE
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: jpeg_d_main_controller * | jpeg_d_main_controller
 * TYPE: jpeg_component_info * | jpeg_component_info
 */

/* JDMAINCT.C:307
   DWARF DIE: c894fc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void start_pass_main(j_decompress_ptr cinfo,J_BUF_MODE pass_mode)

{
  int iVar1;
  _func_void_j_decompress_ptr_J_BUF_MODE *p_Var2;
  _func_void_j_decompress_ptr_J_BUF_MODE *p_Var3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  _func_void_j_decompress_ptr_J_BUF_MODE *p_Var10;
  _func_void_j_decompress_ptr_J_BUF_MODE *p_Var11;
  ulong uVar12;
  long lVar13;
  code *pcVar14;
  _func_void_j_decompress_ptr_J_BUF_MODE *p_Var15;
  code *pcVar16;
  code *pcVar17;
  ulong uVar18;
  undefined8 uVar19;
  long lVar20;
  jpeg_d_main_controller *pjVar21;
  jpeg_d_main_controller *pjVar22;
  jpeg_component_info *pjVar23;
  long lVar24;
  _func_void_j_decompress_ptr_J_BUF_MODE *p_Var25;
  int iVar26;
  _func_void_j_decompress_ptr_J_BUF_MODE *p_Var27;
  _func_void_j_decompress_ptr_J_BUF_MODE *p_Var28;
  _func_void_j_decompress_ptr_J_BUF_MODE *p_Var29;
  ulong uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  
                    /* Unresolved local var: my_main_ptr.conflict main@[???] */
  if (pass_mode != JBUF_PASS_THRU) {
    cinfo->err->msg_code = 4;
                    /* WARNING: Could not recover jumptable at 0x0066e110. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    return;
  }
  pjVar21 = cinfo->main;
  if (cinfo->upsample->need_context_rows == '\0') {
    pjVar21->process_data = process_data_simple_main;
  }
  else {
    pjVar21->process_data = process_data_context_main;
                    /* Begin: inline void make_funny_pointers(j_decompress_ptr cinfo)
                       Unresolved local var: int ci@[???]
                       Unresolved local var: int M@[???]
                       Unresolved local var: my_main_ptr.conflict main@[???]
                       Unresolved local var: jpeg_component_info * compptr@[???]
                       Unresolved local var: JSAMPARRAY xbuf0@[???]
                       Unresolved local var: JSAMPARRAY xbuf1@[???]
                       Unresolved local var: int rgroup@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: JSAMPARRAY buf@[???] */
    if (0 < cinfo->num_components) {
      iVar26 = cinfo->min_DCT_scaled_size;
      pjVar22 = cinfo->main;
      pjVar23 = cinfo->comp_info;
      lVar20 = 0;
      lVar24 = (long)iVar26;
      iVar1 = iVar26 + 2;
      do {
        p_Var25 = *(_func_void_j_decompress_ptr_J_BUF_MODE **)(pjVar22[3].process_data + lVar20 * 8)
        ;
        p_Var28 = *(_func_void_j_decompress_ptr_J_BUF_MODE **)(pjVar22[4].start_pass + lVar20 * 8);
        uVar6 = 0;
        if (iVar26 != 0) {
          uVar6 = (pjVar23->DCT_scaled_size * pjVar23->v_samp_factor) / iVar26;
        }
        p_Var27 = (&pjVar22[1].start_pass)[lVar20];
        uVar5 = uVar6 * iVar1;
        if (0 < (int)uVar5) {
          uVar7 = (ulong)uVar5;
          if (uVar5 < 4) {
LAB_0066e26c:
            lVar9 = 0;
          }
          else {
            lVar13 = uVar7 - (uVar5 & 3);
            if (lVar13 == 0) goto LAB_0066e26c;
            lVar9 = 0;
            if (((p_Var25 + uVar7 * 8 <= p_Var28 || p_Var28 + uVar7 * 8 <= p_Var25) &&
                (p_Var27 + uVar7 * 8 <= p_Var28 || p_Var28 + uVar7 * 8 <= p_Var27)) &&
               (p_Var27 + uVar7 * 8 <= p_Var25 || p_Var25 + uVar7 * 8 <= p_Var27)) {
              pcVar14 = p_Var27 + 0x10;
              pcVar16 = p_Var28 + 0x10;
              pcVar17 = p_Var25 + 0x10;
              lVar9 = lVar13;
              do {
                uVar31 = *(undefined8 *)(pcVar14 + -8);
                uVar19 = *(undefined8 *)(pcVar14 + -0x10);
                uVar33 = *(undefined8 *)(pcVar14 + 8);
                uVar32 = *(undefined8 *)pcVar14;
                pcVar14 = pcVar14 + 0x20;
                lVar9 = lVar9 + -4;
                *(undefined8 *)(pcVar16 + -8) = uVar31;
                *(undefined8 *)(pcVar16 + -0x10) = uVar19;
                *(undefined8 *)(pcVar16 + 8) = uVar33;
                *(undefined8 *)pcVar16 = uVar32;
                *(undefined8 *)(pcVar17 + -8) = uVar31;
                *(undefined8 *)(pcVar17 + -0x10) = uVar19;
                *(undefined8 *)(pcVar17 + 8) = uVar33;
                *(undefined8 *)pcVar17 = uVar32;
                pcVar16 = pcVar16 + 0x20;
                pcVar17 = pcVar17 + 0x20;
              } while (lVar9 != 0);
              lVar9 = lVar13;
              if ((uVar5 & 3) == 0) goto LAB_0066e298;
            }
          }
          lVar13 = uVar7 - lVar9;
          p_Var10 = p_Var25 + lVar9 * 8;
          p_Var11 = p_Var28 + lVar9 * 8;
          p_Var15 = p_Var27 + lVar9 * 8;
          do {
            uVar19 = *(undefined8 *)p_Var15;
            lVar13 = lVar13 + -1;
            *(undefined8 *)p_Var11 = uVar19;
            *(undefined8 *)p_Var10 = uVar19;
            p_Var10 = p_Var10 + 8;
            p_Var11 = p_Var11 + 8;
            p_Var15 = p_Var15 + 8;
          } while (lVar13 != 0);
        }
LAB_0066e298:
        if (0 < (int)uVar6) {
          uVar8 = (ulong)(int)(uVar6 << 1);
          uVar7 = uVar8;
          if ((long)uVar8 < 2) {
            uVar7 = 1;
          }
          lVar13 = (int)uVar6 * lVar24;
          lVar9 = (long)(int)uVar6 * (lVar24 + -2);
          if ((uVar7 < 4) || (uVar18 = uVar7 & 0x7ffffffffffffffc, uVar18 == 0)) {
            uVar12 = 0;
LAB_0066e404:
            do {
              uVar7 = uVar12 + 1;
              *(undefined8 *)(p_Var28 + (lVar9 + uVar12) * 8) =
                   *(undefined8 *)(p_Var27 + (lVar13 + uVar12) * 8);
              *(undefined8 *)(p_Var28 + (lVar13 + uVar12) * 8) =
                   *(undefined8 *)(p_Var27 + (lVar9 + uVar12) * 8);
              uVar12 = uVar7;
            } while ((long)uVar7 < (long)uVar8);
          }
          else {
            uVar4 = uVar8;
            if ((long)uVar8 < 2) {
              uVar4 = 1;
            }
            p_Var10 = p_Var28 + lVar9 * 8;
            p_Var11 = p_Var28 + (uVar4 + lVar13) * 8;
            p_Var15 = p_Var28 + lVar13 * 8;
            p_Var29 = p_Var28 + (uVar4 + lVar9) * 8;
            uVar12 = 0;
            if (((p_Var10 < p_Var11 && p_Var15 < p_Var29) ||
                (p_Var10 < p_Var27 + (uVar4 + lVar13) * 8 && p_Var27 + lVar13 * 8 < p_Var29)) ||
               ((p_Var10 < p_Var27 + (uVar4 + lVar9) * 8 && p_Var27 + lVar9 * 8 < p_Var29 ||
                ((p_Var15 < p_Var27 + (uVar4 + lVar13) * 8 && p_Var27 + lVar13 * 8 < p_Var11 ||
                 (p_Var10 = p_Var27, p_Var29 = p_Var28, uVar30 = uVar18,
                 p_Var15 < p_Var27 + (uVar4 + lVar9) * 8 && p_Var27 + lVar9 * 8 < p_Var11))))))
            goto LAB_0066e404;
            do {
              p_Var11 = p_Var10 + lVar13 * 8;
              uVar19 = *(undefined8 *)p_Var11;
              uVar32 = *(undefined8 *)(p_Var11 + 0x18);
              uVar31 = *(undefined8 *)(p_Var11 + 0x10);
              p_Var15 = p_Var29 + lVar9 * 8;
              p_Var2 = p_Var10 + lVar9 * 8;
              p_Var3 = p_Var29 + lVar13 * 8;
              *(undefined8 *)(p_Var15 + 8) = *(undefined8 *)(p_Var11 + 8);
              *(undefined8 *)p_Var15 = uVar19;
              *(undefined8 *)(p_Var15 + 0x18) = uVar32;
              *(undefined8 *)(p_Var15 + 0x10) = uVar31;
              uVar19 = *(undefined8 *)p_Var2;
              uVar32 = *(undefined8 *)(p_Var2 + 0x18);
              uVar31 = *(undefined8 *)(p_Var2 + 0x10);
              uVar30 = uVar30 - 4;
              *(undefined8 *)(p_Var3 + 8) = *(undefined8 *)(p_Var2 + 8);
              *(undefined8 *)p_Var3 = uVar19;
              *(undefined8 *)(p_Var3 + 0x18) = uVar32;
              *(undefined8 *)(p_Var3 + 0x10) = uVar31;
              p_Var10 = p_Var10 + 0x20;
              p_Var29 = p_Var29 + 0x20;
            } while (uVar30 != 0);
            uVar12 = uVar18;
            if (uVar7 != uVar18) goto LAB_0066e404;
          }
          uVar7 = (ulong)uVar6;
          p_Var28 = p_Var25 + (long)(int)uVar6 * -8;
          do {
            uVar7 = uVar7 - 1;
            *(undefined8 *)p_Var28 = *(undefined8 *)p_Var25;
            p_Var28 = p_Var28 + 8;
          } while (uVar7 != 0);
        }
        lVar20 = lVar20 + 1;
        if (cinfo->num_components <= lVar20) break;
        iVar26 = cinfo->min_DCT_scaled_size;
        pjVar23 = pjVar23 + 1;
      } while( true );
    }
    pjVar21[4].process_data =
         (_func_void_j_decompress_ptr_JSAMPARRAY_JDIMENSION_ptr_JDIMENSION *)0x0;
    *(undefined4 *)((long)&pjVar21[5].start_pass + 4) = 0;
  }
  *(undefined1 *)&pjVar21[3].start_pass = 0;
  *(undefined4 *)((long)&pjVar21[3].start_pass + 4) = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66e0f8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x66e0f8` | **CBRANCH** | `` | `(ram, 0x66e114, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x66e0fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000013b, 8)` | Load value from memory address |
| 3 | `0x66e0fc` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x66e104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 5 | `0x66e104` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x66e108` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000143, 8)` | Load value from memory address |
| 7 | `0x66e108` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x66e10c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000513, 8)` | Load value from memory address |
| 9 | `0x66e10c` | **PTRSUB** | `(unique, 0x10000513, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x66e110` | **CALLIND** | `` | `(register, 0x4008, 8), (unique, 0x100005e3, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x66e110` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 12 | `0x66e110` | **CAST** | `(unique, 0x100005e3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13 | `0x66e114` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x66e114` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x240, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x66e118` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x66e118` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x66e11c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x66e11c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x66e120` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 20 | `0x66e120` | **CBRANCH** | `` | `(ram, 0x66e48c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x66e14c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000012b, 8)` | Store value to memory address |
| 22 | `0x66e14c` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(const, 0x0, 8), (const, 0x66e4a4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x66e14c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x66e150` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x66e150` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x66e158` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 27 | `0x66e158` | **CBRANCH** | `` | `(ram, 0x66e460, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 28 | `0x66e15c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x66e15c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x66e160` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x66e160` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x66e164` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x66e164` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x66e168` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 35 | `0x66e16c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 36 | `0x66e170` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer addition |
| 37 | `0x66e174` | **INT_ADD** | `(register, 0x40c0, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 38 | `0x66e17c` | **BRANCH** | `` | `(ram, 0x66e188, 1)` | Unconditional jump to target address |
| 39 | `0x66e180` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x66e180` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x66e184` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x66e188` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x66e188` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x66e188` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x66e188` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x66e188` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x66e18c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x66e18c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x66e190` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 50 | `0x66e190` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x100001c3, 8)` | Load value from memory address |
| 51 | `0x66e190` | **PTRADD** | `(unique, 0x100001ab, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x66e190` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x66e190` | **PTRADD** | `(unique, 0x48500, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x66e190` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(unique, 0x48500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x66e194` | **INT_MULT** | `(register, 0x4090, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer multiplication |
| 56 | `0x66e19c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 57 | `0x66e1a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48400, 8), (register, 0x4090, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x66e1a0` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0x100005eb, 8)` | Load value from memory address |
| 59 | `0x66e1a0` | **CAST** | `(unique, 0x100005eb, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 60 | `0x66e1a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4090, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x66e1a4` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0x100005f3, 8)` | Load value from memory address |
| 62 | `0x66e1a4` | **CAST** | `(unique, 0x100005f3, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 63 | `0x66e1a8` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 64 | `0x66e1a8` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(register, 0x4080, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 65 | `0x66e1a8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 66 | `0x66e1a8` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x55e00, 4), (register, 0x4080, 4)` | Signed integer division |
| 67 | `0x66e1a8` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x66e1ac` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x66e1ac` | **PTRADD** | `(unique, 0x100001d3, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x66e1ac` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(unique, 0x100001d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x66e1ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001db, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x66e1b0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x22f00, 4)` | Integer multiplication |
| 73 | `0x66e1b8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100005fb, 4)` | Signed integer less-than (<) |
| 74 | `0x66e1b8` | **CBRANCH** | `` | `(ram, 0x66e298, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 75 | `0x66e1b8` | **CAST** | `(unique, 0x100005fb, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 76 | `0x66e1c0` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 77 | `0x66e1c4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x55e00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 78 | `0x66e1c4` | **CBRANCH** | `` | `(ram, 0x66e26c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 79 | `0x66e1c8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x55e00, 4), (const, 0x3, 4)` | Bitwise AND |
| 80 | `0x66e1c8` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 81 | `0x66e1cc` | **INT_SUB** | `(register, 0x4020, 8)` | `(register, 0x4008, 8), (register, 0x4018, 8)` | Integer subtraction |
| 82 | `0x66e1d0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 83 | `0x66e1d0` | **CBRANCH** | `` | `(ram, 0x66e26c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 84 | `0x66e1d8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4078, 8), (unique, 0x10000453, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x66e1d8` | **INT_MULT** | `(unique, 0x10000453, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Integer multiplication |
| 86 | `0x66e1dc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4090, 8), (unique, 0x1000045b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x66e1dc` | **INT_MULT** | `(unique, 0x1000045b, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Integer multiplication |
| 88 | `0x66e1e0` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (register, 0x4090, 8)` | Unsigned integer less-than-or-equal (<=) |
| 89 | `0x66e1e4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4088, 8), (unique, 0x10000463, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x66e1e4` | **INT_MULT** | `(unique, 0x10000463, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Integer multiplication |
| 91 | `0x66e1ec` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (register, 0x4078, 8)` | Unsigned integer less-than-or-equal (<=) |
| 92 | `0x66e1f4` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (register, 0x4090, 8)` | Unsigned integer less-than-or-equal (<=) |
| 93 | `0x66e200` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (register, 0x4088, 8)` | Unsigned integer less-than-or-equal (<=) |
| 94 | `0x66e208` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (register, 0x4078, 8)` | Unsigned integer less-than-or-equal (<=) |
| 95 | `0x66e210` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (register, 0x4088, 8)` | Unsigned integer less-than-or-equal (<=) |
| 96 | `0x66e214` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 97 | `0x66e21c` | **CBRANCH** | `` | `(ram, 0x66e270, 1), (unique, 0x1000011d, 1)` | Conditional branch based on boolean condition |
| 98 | `0x66e21c` | **BOOL_OR** | `(unique, 0x1000011d, 1)` | `(register, 0x105, 1), (register, 0x105, 1)` | Boolean OR |
| 99 | `0x66e21c` | **COPY** | `(unique, 0x10000533, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 100 | `0x66e224` | **CBRANCH** | `` | `(ram, 0x66e270, 1), (unique, 0x10000120, 1)` | Conditional branch based on boolean condition |
| 101 | `0x66e224` | **BOOL_OR** | `(unique, 0x10000120, 1)` | `(register, 0x105, 1), (register, 0x105, 1)` | Boolean OR |
| 102 | `0x66e224` | **COPY** | `(unique, 0x1000053b, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 103 | `0x66e22c` | **CBRANCH** | `` | `(ram, 0x66e270, 1), (unique, 0x10000123, 1)` | Conditional branch based on boolean condition |
| 104 | `0x66e22c` | **BOOL_OR** | `(unique, 0x10000123, 1)` | `(register, 0x105, 1), (register, 0x105, 1)` | Boolean OR |
| 105 | `0x66e22c` | **COPY** | `(unique, 0x10000543, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 106 | `0x66e234` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x66e238` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4090, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x66e23c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x66e240` | **COPY** | `(unique, 0x1000059b, 8)` | `(register, 0x4020, 8)` | Direct copy/assignment of a value |
| 110 | `0x66e244` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100005ff, 8)` | Load value from memory address |
| 111 | `0x66e244` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000607, 8)` | Load value from memory address |
| 112 | `0x66e244` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x1000060f, 8)` | Load value from memory address |
| 113 | `0x66e244` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000617, 8)` | Load value from memory address |
| 114 | `0x66e244` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x66e244` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x66e244` | **MULTIEQUAL** | `(register, 0x4030, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x66e244` | **MULTIEQUAL** | `(register, 0x4038, 8)` | `(unique, 0x1000059b, 8), (register, 0x4038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x66e244` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4020, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x66e244` | **PTRADD** | `(unique, 0x10000009, 8)` | `(register, 0x4020, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x66e244` | **PTRADD** | `(unique, 0x10000041, 8)` | `(register, 0x4020, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x66e244` | **CAST** | `(unique, 0x100005ff, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 122 | `0x66e244` | **CAST** | `(unique, 0x10000607, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 123 | `0x66e244` | **CAST** | `(unique, 0x1000060f, 8)` | `(unique, 0x10000041, 8)` | Type cast without changing bit representation |
| 124 | `0x66e244` | **CAST** | `(unique, 0x10000617, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 125 | `0x66e248` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4020, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x66e24c` | **INT_ADD** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 127 | `0x66e250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000061f, 8), (register, 0x5008, 8)` | Store value to memory address |
| 128 | `0x66e250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000627, 8), (register, 0x5000, 8)` | Store value to memory address |
| 129 | `0x66e250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000062f, 8), (register, 0x5028, 8)` | Store value to memory address |
| 130 | `0x66e250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000637, 8), (register, 0x5020, 8)` | Store value to memory address |
| 131 | `0x66e250` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4028, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x66e250` | **PTRADD** | `(unique, 0x10000021, 8)` | `(register, 0x4028, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x66e250` | **PTRADD** | `(unique, 0x10000059, 8)` | `(register, 0x4028, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x66e250` | **CAST** | `(unique, 0x1000061f, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 135 | `0x66e250` | **CAST** | `(unique, 0x10000627, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 136 | `0x66e250` | **CAST** | `(unique, 0x1000062f, 8)` | `(unique, 0x10000059, 8)` | Type cast without changing bit representation |
| 137 | `0x66e250` | **CAST** | `(unique, 0x10000637, 8)` | `(register, 0x4028, 8)` | Type cast without changing bit representation |
| 138 | `0x66e254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000063f, 8), (register, 0x5008, 8)` | Store value to memory address |
| 139 | `0x66e254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000647, 8), (register, 0x5000, 8)` | Store value to memory address |
| 140 | `0x66e254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000064f, 8), (register, 0x5028, 8)` | Store value to memory address |
| 141 | `0x66e254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000657, 8), (register, 0x5020, 8)` | Store value to memory address |
| 142 | `0x66e254` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4030, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x66e254` | **PTRADD** | `(unique, 0x10000029, 8)` | `(register, 0x4030, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x66e254` | **PTRADD** | `(unique, 0x10000061, 8)` | `(register, 0x4030, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x66e254` | **CAST** | `(unique, 0x1000063f, 8)` | `(unique, 0x10000029, 8)` | Type cast without changing bit representation |
| 146 | `0x66e254` | **CAST** | `(unique, 0x10000647, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 147 | `0x66e254` | **CAST** | `(unique, 0x1000064f, 8)` | `(unique, 0x10000061, 8)` | Type cast without changing bit representation |
| 148 | `0x66e254` | **CAST** | `(unique, 0x10000657, 8)` | `(register, 0x4030, 8)` | Type cast without changing bit representation |
| 149 | `0x66e258` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4028, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x66e25c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4030, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x66e260` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 152 | `0x66e260` | **CBRANCH** | `` | `(ram, 0x66e244, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 153 | `0x66e264` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 154 | `0x66e264` | **CBRANCH** | `` | `(ram, 0x66e270, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 155 | `0x66e264` | **COPY** | `(unique, 0x1000054b, 8)` | `(register, 0x4020, 8)` | Direct copy/assignment of a value |
| 156 | `0x66e26c` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 157 | `0x66e270` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x10000533, 8), (unique, 0x1000053b, 8), (unique, 0x10000543...` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x66e274` | **INT_SUB** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4010, 8)` | Integer subtraction |
| 159 | `0x66e278` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4078, 8), (unique, 0x1000046b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x66e278` | **INT_MULT** | `(unique, 0x1000046b, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Integer multiplication |
| 161 | `0x66e27c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4090, 8), (unique, 0x10000473, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x66e27c` | **INT_MULT** | `(unique, 0x10000473, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Integer multiplication |
| 163 | `0x66e280` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4088, 8), (unique, 0x1000047b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x66e280` | **INT_MULT** | `(unique, 0x1000047b, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Integer multiplication |
| 165 | `0x66e280` | **COPY** | `(unique, 0x10000553, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 166 | `0x66e280` | **COPY** | `(unique, 0x1000057b, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 167 | `0x66e280` | **COPY** | `(unique, 0x1000058b, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 168 | `0x66e284` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000065f, 8)` | Load value from memory address |
| 169 | `0x66e284` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x66e284` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x10000553, 8), (unique, 0x1000055b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x66e284` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x1000057b, 8), (unique, 0x10000583, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x66e284` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(unique, 0x1000058b, 8), (unique, 0x10000593, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x66e284` | **PTRADD** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x66e284` | **CAST** | `(unique, 0x1000065f, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 175 | `0x66e288` | **INT_ADD** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 176 | `0x66e28c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000667, 8), (register, 0x4040, 8)` | Store value to memory address |
| 177 | `0x66e28c` | **PTRADD** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x66e28c` | **CAST** | `(unique, 0x10000667, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 179 | `0x66e290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000066f, 8), (register, 0x4040, 8)` | Store value to memory address |
| 180 | `0x66e290` | **PTRADD** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x66e290` | **CAST** | `(unique, 0x1000066f, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 182 | `0x66e294` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 183 | `0x66e294` | **CBRANCH** | `` | `(ram, 0x66e284, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 184 | `0x66e294` | **COPY** | `(unique, 0x1000055b, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 185 | `0x66e294` | **COPY** | `(unique, 0x10000583, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 186 | `0x66e294` | **COPY** | `(unique, 0x10000593, 8)` | `(register, 0x4020, 8)` | Direct copy/assignment of a value |
| 187 | `0x66e29c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000677, 4)` | Signed integer less-than (<) |
| 188 | `0x66e29c` | **CBRANCH** | `` | `(ram, 0x66e43c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 189 | `0x66e29c` | **CAST** | `(unique, 0x10000677, 4)` | `(unique, 0x6bf00, 4)` | Type cast without changing bit representation |
| 190 | `0x66e2a0` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x6bf00, 4), (const, 0x1, 4)` | Left bit shift |
| 191 | `0x66e2a4` | **INT_SEXT** | `(register, 0x4008, 8)` | `(unique, 0x1000067b, 4)` | Sign-extend integer to a larger bit-width |
| 192 | `0x66e2a4` | **CAST** | `(unique, 0x1000067b, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 193 | `0x66e2ac` | **INT_SEXT** | `(register, 0x4018, 8)` | `(unique, 0x1000067f, 4)` | Sign-extend integer to a larger bit-width |
| 194 | `0x66e2ac` | **CAST** | `(unique, 0x1000067f, 4)` | `(unique, 0x6bf00, 4)` | Type cast without changing bit representation |
| 195 | `0x66e2b0` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x10000683, 8), (const, 0x2, 8)` | Signed integer less-than (<) |
| 196 | `0x66e2b0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 197 | `0x66e2b0` | **COPY** | `(unique, 0x3c900, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 198 | `0x66e2b0` | **MULTIEQUAL** | `(unique, 0x3c900, 8)` | `(unique, 0x1000052b, 8), (unique, 0x3c900, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x66e2b0` | **COPY** | `(unique, 0x1000052b, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 200 | `0x66e2b0` | **CAST** | `(unique, 0x10000683, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 201 | `0x66e2b4` | **INT_MULT** | `(register, 0x4010, 8)` | `(register, 0x4018, 8), (register, 0x4060, 8)` | Integer multiplication |
| 202 | `0x66e2bc` | **INT_MULT** | `(register, 0x4020, 8)` | `(register, 0x4018, 8), (register, 0x40c0, 8)` | Integer multiplication |
| 203 | `0x66e2c0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x3c900, 8), (const, 0x4, 8)` | Unsigned integer less-than (<) |
| 204 | `0x66e2c0` | **CBRANCH** | `` | `(ram, 0x66e3e8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 205 | `0x66e2c4` | **INT_AND** | `(register, 0x4030, 8)` | `(unique, 0x3c900, 8), (const, 0x7ffffffffffffffc, 8)` | Bitwise AND |
| 206 | `0x66e2c8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 207 | `0x66e2c8` | **CBRANCH** | `` | `(ram, 0x66e3e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 208 | `0x66e2d0` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x1000068b, 8), (const, 0x2, 8)` | Signed integer less-than (<) |
| 209 | `0x66e2d0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 210 | `0x66e2d0` | **COPY** | `(unique, 0x3c900, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 211 | `0x66e2d0` | **MULTIEQUAL** | `(unique, 0x3c900, 8)` | `(unique, 0x10000523, 8), (unique, 0x3c900, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x66e2d0` | **COPY** | `(unique, 0x10000523, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 213 | `0x66e2d0` | **CAST** | `(unique, 0x1000068b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 214 | `0x66e2d4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x3c900, 8), (register, 0x4020, 8)` | Integer addition |
| 215 | `0x66e2d8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x3c900, 8), (register, 0x4010, 8)` | Integer addition |
| 216 | `0x66e2e8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4090, 8), (unique, 0x10000483, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x66e2e8` | **INT_MULT** | `(unique, 0x10000483, 8)` | `(register, 0x4020, 8), (const, 0x8, 8)` | Integer multiplication |
| 218 | `0x66e2f0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4090, 8), (unique, 0x1000048b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x66e2f0` | **INT_MULT** | `(unique, 0x1000048b, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8)` | Integer multiplication |
| 220 | `0x66e2f4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4090, 8), (unique, 0x10000493, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x66e2f4` | **INT_MULT** | `(unique, 0x10000493, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Integer multiplication |
| 222 | `0x66e2f8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4090, 8), (unique, 0x1000049b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x66e2f8` | **INT_MULT** | `(unique, 0x1000049b, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8)` | Integer multiplication |
| 224 | `0x66e2fc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 225 | `0x66e300` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4088, 8), (unique, 0x100004a3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x66e300` | **INT_MULT** | `(unique, 0x100004a3, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8)` | Integer multiplication |
| 227 | `0x66e308` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 228 | `0x66e30c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4088, 8), (unique, 0x100004ab, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x66e30c` | **INT_MULT** | `(unique, 0x100004ab, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Integer multiplication |
| 230 | `0x66e314` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 231 | `0x66e318` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4088, 8), (unique, 0x100004b3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x66e318` | **INT_MULT** | `(unique, 0x100004b3, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8)` | Integer multiplication |
| 233 | `0x66e320` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 234 | `0x66e324` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4088, 8), (unique, 0x100004bb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x66e324` | **INT_MULT** | `(unique, 0x100004bb, 8)` | `(register, 0x4020, 8), (const, 0x8, 8)` | Integer multiplication |
| 236 | `0x66e32c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 237 | `0x66e334` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 238 | `0x66e344` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 239 | `0x66e34c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 240 | `0x66e354` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 241 | `0x66e35c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 242 | `0x66e360` | **COPY** | `(register, 0x4018, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 243 | `0x66e364` | **BOOL_AND** | `(unique, 0x1000010c, 1)` | `(register, 0x105, 1), (register, 0x105, 1)` | Boolean AND |
| 244 | `0x66e36c` | **CBRANCH** | `` | `(ram, 0x66e450, 1), (unique, 0x1000010c, 1)` | Conditional branch based on boolean condition |
| 245 | `0x66e370` | **BOOL_AND** | `(unique, 0x1000010f, 1)` | `(register, 0x105, 1), (register, 0x105, 1)` | Boolean AND |
| 246 | `0x66e374` | **CBRANCH** | `` | `(ram, 0x66e450, 1), (unique, 0x1000010f, 1)` | Conditional branch based on boolean condition |
| 247 | `0x66e378` | **BOOL_AND** | `(unique, 0x10000112, 1)` | `(register, 0x105, 1), (register, 0x105, 1)` | Boolean AND |
| 248 | `0x66e37c` | **CBRANCH** | `` | `(ram, 0x66e450, 1), (unique, 0x10000112, 1)` | Conditional branch based on boolean condition |
| 249 | `0x66e380` | **BOOL_AND** | `(unique, 0x10000115, 1)` | `(register, 0x105, 1), (register, 0x105, 1)` | Boolean AND |
| 250 | `0x66e384` | **CBRANCH** | `` | `(ram, 0x66e450, 1), (unique, 0x10000115, 1)` | Conditional branch based on boolean condition |
| 251 | `0x66e394` | **BOOL_AND** | `(unique, 0x10000118, 1)` | `(register, 0x105, 1), (register, 0x105, 1)` | Boolean AND |
| 252 | `0x66e398` | **CBRANCH** | `` | `(ram, 0x66e3ec, 1), (unique, 0x10000118, 1)` | Conditional branch based on boolean condition |
| 253 | `0x66e398` | **COPY** | `(unique, 0x1000056b, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 254 | `0x66e398` | **COPY** | `(unique, 0x100005bb, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 255 | `0x66e398` | **COPY** | `(unique, 0x100005cb, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 256 | `0x66e398` | **COPY** | `(unique, 0x100005db, 8)` | `(register, 0x4030, 8)` | Direct copy/assignment of a value |
| 257 | `0x66e3ac` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x100005b3, 8), (unique, 0x100005bb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x66e3ac` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x100005c3, 8), (unique, 0x100005cb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x66e3ac` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x100005d3, 8), (unique, 0x100005db, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x66e3ac` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a0, 8), (unique, 0x100004c3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x66e3ac` | **INT_MULT** | `(unique, 0x100004c3, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Integer multiplication |
| 262 | `0x66e3b0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000693, 8)` | Load value from memory address |
| 263 | `0x66e3b0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000069b, 8)` | Load value from memory address |
| 264 | `0x66e3b0` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x100006a3, 8)` | Load value from memory address |
| 265 | `0x66e3b0` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x100006ab, 8)` | Load value from memory address |
| 266 | `0x66e3b0` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 267 | `0x66e3b0` | **PTRADD** | `(unique, 0x10000011, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x66e3b0` | **PTRADD** | `(unique, 0x10000049, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x66e3b0` | **CAST** | `(unique, 0x10000693, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 270 | `0x66e3b0` | **CAST** | `(unique, 0x1000069b, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 271 | `0x66e3b0` | **CAST** | `(unique, 0x100006a3, 8)` | `(unique, 0x10000049, 8)` | Type cast without changing bit representation |
| 272 | `0x66e3b0` | **CAST** | `(unique, 0x100006ab, 8)` | `(unique, 0x1a1f00, 8)` | Type cast without changing bit representation |
| 273 | `0x66e3b4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (unique, 0x100004cb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x66e3b4` | **INT_MULT** | `(unique, 0x100004cb, 8)` | `(register, 0x4020, 8), (const, 0x8, 8)` | Integer multiplication |
| 275 | `0x66e3b8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a0, 8), (unique, 0x100004d3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x66e3b8` | **INT_MULT** | `(unique, 0x100004d3, 8)` | `(register, 0x4020, 8), (const, 0x8, 8)` | Integer multiplication |
| 277 | `0x66e3bc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (unique, 0x100004db, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x66e3bc` | **INT_MULT** | `(unique, 0x100004db, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Integer multiplication |
| 279 | `0x66e3c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006b3, 8), (register, 0x5008, 8)` | Store value to memory address |
| 280 | `0x66e3c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006bb, 8), (register, 0x5000, 8)` | Store value to memory address |
| 281 | `0x66e3c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006c3, 8), (register, 0x5028, 8)` | Store value to memory address |
| 282 | `0x66e3c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006cb, 8), (register, 0x5020, 8)` | Store value to memory address |
| 283 | `0x66e3c0` | **PTRADD** | `(unique, 0x282300, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 284 | `0x66e3c0` | **PTRADD** | `(unique, 0x10000031, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x66e3c0` | **PTRADD** | `(unique, 0x10000069, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x66e3c0` | **CAST** | `(unique, 0x100006b3, 8)` | `(unique, 0x10000031, 8)` | Type cast without changing bit representation |
| 287 | `0x66e3c0` | **CAST** | `(unique, 0x100006bb, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 288 | `0x66e3c0` | **CAST** | `(unique, 0x100006c3, 8)` | `(unique, 0x10000069, 8)` | Type cast without changing bit representation |
| 289 | `0x66e3c0` | **CAST** | `(unique, 0x100006cb, 8)` | `(unique, 0x282300, 8)` | Type cast without changing bit representation |
| 290 | `0x66e3c4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100006d3, 8)` | Load value from memory address |
| 291 | `0x66e3c4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100006db, 8)` | Load value from memory address |
| 292 | `0x66e3c4` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x100006e3, 8)` | Load value from memory address |
| 293 | `0x66e3c4` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x100006eb, 8)` | Load value from memory address |
| 294 | `0x66e3c4` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x66e3c4` | **PTRADD** | `(unique, 0x10000019, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x66e3c4` | **PTRADD** | `(unique, 0x10000051, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 297 | `0x66e3c4` | **CAST** | `(unique, 0x100006d3, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 298 | `0x66e3c4` | **CAST** | `(unique, 0x100006db, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 299 | `0x66e3c4` | **CAST** | `(unique, 0x100006e3, 8)` | `(unique, 0x10000051, 8)` | Type cast without changing bit representation |
| 300 | `0x66e3c4` | **CAST** | `(unique, 0x100006eb, 8)` | `(unique, 0x1a1f00, 8)` | Type cast without changing bit representation |
| 301 | `0x66e3c8` | **INT_SUB** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Integer subtraction |
| 302 | `0x66e3cc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 303 | `0x66e3d0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x66e3d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006f3, 8), (register, 0x5008, 8)` | Store value to memory address |
| 305 | `0x66e3d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006fb, 8), (register, 0x5000, 8)` | Store value to memory address |
| 306 | `0x66e3d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000703, 8), (register, 0x5028, 8)` | Store value to memory address |
| 307 | `0x66e3d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000070b, 8), (register, 0x5020, 8)` | Store value to memory address |
| 308 | `0x66e3d4` | **PTRADD** | `(unique, 0x282300, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 309 | `0x66e3d4` | **PTRADD** | `(unique, 0x10000039, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 310 | `0x66e3d4` | **PTRADD** | `(unique, 0x10000071, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 311 | `0x66e3d4` | **CAST** | `(unique, 0x100006f3, 8)` | `(unique, 0x10000039, 8)` | Type cast without changing bit representation |
| 312 | `0x66e3d4` | **CAST** | `(unique, 0x100006fb, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 313 | `0x66e3d4` | **CAST** | `(unique, 0x10000703, 8)` | `(unique, 0x10000071, 8)` | Type cast without changing bit representation |
| 314 | `0x66e3d4` | **CAST** | `(unique, 0x1000070b, 8)` | `(unique, 0x282300, 8)` | Type cast without changing bit representation |
| 315 | `0x66e3d8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 316 | `0x66e3d8` | **CBRANCH** | `` | `(ram, 0x66e3ac, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 317 | `0x66e3d8` | **COPY** | `(unique, 0x100005b3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 318 | `0x66e3d8` | **COPY** | `(unique, 0x100005c3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 319 | `0x66e3d8` | **COPY** | `(unique, 0x100005d3, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 320 | `0x66e3dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3c900, 8), (register, 0x4030, 8)` | Integer inequality comparison (!=) |
| 321 | `0x66e3e0` | **CBRANCH** | `` | `(ram, 0x66e3ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 322 | `0x66e3e0` | **COPY** | `(unique, 0x10000573, 8)` | `(register, 0x4030, 8)` | Direct copy/assignment of a value |
| 323 | `0x66e3e8` | **COPY** | `(register, 0x4018, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 324 | `0x66e404` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x10000563, 8), (unique, 0x1000056b, 8), (unique, 0x10000573...` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x66e408` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0x10000713, 8)` | Load value from memory address |
| 326 | `0x66e408` | **INT_ADD** | `(unique, 0x1000039b, 8)` | `(register, 0x4010, 8), (register, 0x4018, 8)` | Integer addition |
| 327 | `0x66e408` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4088, 8), (unique, 0x100004e3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 328 | `0x66e408` | **INT_MULT** | `(unique, 0x100004e3, 8)` | `(unique, 0x1000039b, 8), (const, 0x8, 8)` | Integer multiplication |
| 329 | `0x66e408` | **CAST** | `(unique, 0x10000713, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 330 | `0x66e40c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4018, 8), (const, 0x1, 8)` | Integer addition |
| 331 | `0x66e414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000071b, 8), (register, 0x4070, 8)` | Store value to memory address |
| 332 | `0x66e414` | **INT_ADD** | `(unique, 0x100003ab, 8)` | `(register, 0x4020, 8), (register, 0x4018, 8)` | Integer addition |
| 333 | `0x66e414` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4090, 8), (unique, 0x100004eb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 334 | `0x66e414` | **INT_MULT** | `(unique, 0x100004eb, 8)` | `(unique, 0x100003ab, 8), (const, 0x8, 8)` | Integer multiplication |
| 335 | `0x66e414` | **CAST** | `(unique, 0x1000071b, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 336 | `0x66e418` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0x10000723, 8)` | Load value from memory address |
| 337 | `0x66e418` | **INT_ADD** | `(unique, 0x100003bb, 8)` | `(register, 0x4020, 8), (register, 0x4018, 8)` | Integer addition |
| 338 | `0x66e418` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4088, 8), (unique, 0x100004f3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 339 | `0x66e418` | **INT_MULT** | `(unique, 0x100004f3, 8)` | `(unique, 0x100003bb, 8), (const, 0x8, 8)` | Integer multiplication |
| 340 | `0x66e418` | **CAST** | `(unique, 0x10000723, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 341 | `0x66e41c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000072b, 8), (register, 0x4070, 8)` | Store value to memory address |
| 342 | `0x66e41c` | **INT_ADD** | `(unique, 0x100003cb, 8)` | `(register, 0x4010, 8), (register, 0x4018, 8)` | Integer addition |
| 343 | `0x66e41c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4090, 8), (unique, 0x100004fb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 344 | `0x66e41c` | **INT_MULT** | `(unique, 0x100004fb, 8)` | `(unique, 0x100003cb, 8), (const, 0x8, 8)` | Integer multiplication |
| 345 | `0x66e41c` | **CAST** | `(unique, 0x1000072b, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 346 | `0x66e420` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000733, 8), (unique, 0x1000073b, 8)` | Signed integer less-than (<) |
| 347 | `0x66e420` | **CBRANCH** | `` | `(ram, 0x66e404, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 348 | `0x66e420` | **COPY** | `(unique, 0x10000563, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 349 | `0x66e420` | **CAST** | `(unique, 0x10000733, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 350 | `0x66e420` | **CAST** | `(unique, 0x1000073b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 351 | `0x66e424` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x6bf00, 4)` | Zero-extend integer to a larger bit-width |
| 352 | `0x66e428` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000743, 4)` | Sign-extend integer to a larger bit-width |
| 353 | `0x66e428` | **PTRADD** | `(register, 0x4080, 8)` | `(register, 0x4078, 8), (unique, 0x10000503, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 354 | `0x66e428` | **INT_MULT** | `(unique, 0x10000503, 8)` | `(unique, 0xb700, 8), (const, 0xfffffffffffffff8, 8)` | Integer multiplication |
| 355 | `0x66e428` | **COPY** | `(unique, 0x100005a3, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 356 | `0x66e428` | **CAST** | `(unique, 0x10000743, 4)` | `(unique, 0x6bf00, 4)` | Type cast without changing bit representation |
| 357 | `0x66e42c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000747, 8)` | Load value from memory address |
| 358 | `0x66e42c` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x100005a3, 8), (unique, 0x100005ab, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x66e42c` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (register, 0x4088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x66e42c` | **CAST** | `(unique, 0x10000747, 8)` | `(register, 0x4078, 8)` | Type cast without changing bit representation |
| 361 | `0x66e430` | **INT_SUB** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (const, 0x1, 8)` | Integer subtraction |
| 362 | `0x66e434` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000074f, 8), (register, 0x4040, 8)` | Store value to memory address |
| 363 | `0x66e434` | **PTRADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x66e434` | **CAST** | `(unique, 0x1000074f, 8)` | `(register, 0x4080, 8)` | Type cast without changing bit representation |
| 365 | `0x66e438` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 366 | `0x66e438` | **CBRANCH** | `` | `(ram, 0x66e42c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 367 | `0x66e438` | **COPY** | `(unique, 0x100005ab, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 368 | `0x66e43c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 369 | `0x66e43c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 370 | `0x66e43c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x66e440` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 372 | `0x66e448` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Signed integer less-than-or-equal (<=) |
| 373 | `0x66e448` | **CBRANCH** | `` | `(ram, 0x66e180, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 374 | `0x66e464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 375 | `0x66e464` | **PTRADD** | `(unique, 0x100003fb, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 376 | `0x66e464` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x66e468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 378 | `0x66e468` | **PTRADD** | `(unique, 0x1000040b, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x66e468` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(unique, 0x1000040b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x66e468` | **INT_ADD** | `(unique, 0x1000075f, 8)` | `(unique, 0x10000757, 8), (const, 0x4, 8)` | Integer addition |
| 381 | `0x66e468` | **CAST** | `(unique, 0x10000757, 8)` | `(unique, 0x10000413, 8)` | Type cast without changing bit representation |
| 382 | `0x66e468` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000075f, 8)` | Type cast without changing bit representation |
| 383 | `0x66e488` | **BRANCH** | `` | `(ram, 0x66e498, 1)` | Unconditional jump to target address |
| 384 | `0x66e494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000133, 8)` | Store value to memory address |
| 385 | `0x66e494` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(const, 0x0, 8), (const, 0x66e7c8, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x66e494` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x66e498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000767, 8), (const, 0x0, 1)` | Store value to memory address |
| 388 | `0x66e498` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 389 | `0x66e498` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x66e498` | **CAST** | `(unique, 0x10000767, 8)` | `(unique, 0x10000433, 8)` | Type cast without changing bit representation |
| 391 | `0x66e49c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 392 | `0x66e49c` | **PTRADD** | `(unique, 0x1000043b, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 393 | `0x66e49c` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(unique, 0x1000043b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x66e49c` | **INT_ADD** | `(unique, 0x10000777, 8)` | `(unique, 0x1000076f, 8), (const, 0x4, 8)` | Integer addition |
| 395 | `0x66e49c` | **CAST** | `(unique, 0x1000076f, 8)` | `(unique, 0x10000443, 8)` | Type cast without changing bit representation |
| 396 | `0x66e49c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000777, 8)` | Type cast without changing bit representation |
| 397 | `0x66e4a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| INT_SDIV | Signed integer division |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| BOOL_OR | Boolean OR |
| INT_LEFT | Left bit shift |
| BOOL_AND | Boolean AND |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar32 | (register, 0x5020, 8) | ? | — | 993 | 1005 | 12 |
| uVar32 | (register, 0x5028, 8) | ? | — | 995 | 1007 | 12 |
| uVar32 | (register, 0x5028, 8) | ? | — | 998 | 1010 | 12 |
| uVar33 | (register, 0x5028, 8) | ? | — | 992 | 1004 | 12 |
| uVar8 | (register, 0x4008, 8) | ? | — | 368 | 2139 | 1771 |
| lVar9 | (unique, 0x10000533, 8) | ? | — | 1462 | 2072 | 610 |
| lVar9 | (unique, 0x1000053b, 8) | ? | — | 1462 | 2073 | 611 |
| lVar9 | (unique, 0x10000543, 8) | ? | — | 1462 | 2074 | 612 |
| lVar9 | (unique, 0x1000054b, 8) | ? | — | 1462 | 2075 | 613 |
| lVar9 | (unique, 0x1000059b, 8) | ? | — | 1521 | 2085 | 564 |
| lVar9 | (register, 0x4010, 8) | ? | — | 920 | 2049 | 1129 |
| lVar9 | (register, 0x4010, 8) | ? | — | 956 | 1462 | 506 |
| lVar9 | (register, 0x4010, 8) | ? | — | 266 | 2074 | 1808 |
| lVar9 | (register, 0x4020, 8) | ? | — | 398 | 2060 | 1662 |
| lVar9 | (register, 0x4038, 8) | ? | — | 326 | 1521 | 1195 |
| lVar9 | (register, 0x4038, 8) | ? | — | 326 | 1521 | 1195 |
| p_Var10 | (unique, 0x24100, 8) | ? | — | 468 | 1991 | 1523 |
| p_Var10 | (unique, 0x10000553, 8) | ? | — | 1465 | 2076 | 611 |
| p_Var10 | (unique, 0x1000055b, 8) | ? | — | 1465 | 2077 | 612 |
| p_Var10 | (unique, 0x100005b3, 8) | ? | — | 1641 | 2088 | 447 |
| p_Var10 | (unique, 0x100005bb, 8) | ? | — | 1641 | 2089 | 448 |
| p_Var10 | (register, 0x4010, 8) | ? | — | 1465 | 2112 | 647 |
| p_Var10 | (register, 0x40a0, 8) | ? | — | 1641 | 2013 | 372 |
| p_Var11 | (unique, 0x24100, 8) | ? | — | 468 | 1992 | 1524 |
| p_Var11 | (unique, 0x24100, 8) | ? | — | 1999 | 2119 | 120 |
| p_Var11 | (unique, 0x1000057b, 8) | ? | — | 1476 | 2081 | 605 |
| p_Var11 | (unique, 0x10000583, 8) | ? | — | 1476 | 2082 | 606 |
| p_Var11 | (register, 0x4018, 8) | ? | — | 1476 | 2111 | 635 |
| cinfo | (register, 0x4000, 8) | ? | — | 1945 | 2094 | 149 |
| uVar12 | (unique, 0x10000563, 8) | ? | — | 1473 | 2078 | 605 |
| uVar12 | (unique, 0x1000056b, 8) | ? | — | 1473 | 2079 | 606 |
| uVar12 | (unique, 0x10000573, 8) | ? | — | 1473 | 2080 | 607 |
| uVar12 | (register, 0x4018, 8) | ? | — | 880 | 2027 | 1147 |
| uVar12 | (register, 0x4018, 8) | ? | — | 918 | 1473 | 555 |
| uVar12 | (register, 0x4018, 8) | ? | — | 606 | 2079 | 1473 |
| lVar13 | (register, 0x4008, 8) | ? | — | 945 | 1447 | 502 |
| lVar13 | (register, 0x4008, 8) | ? | — | 920 | 1447 | 527 |
| lVar13 | (register, 0x4008, 8) | ? | — | 945 | 1447 | 502 |
| lVar13 | (register, 0x4010, 8) | ? | — | 387 | 2061 | 1674 |
| lVar13 | (register, 0x4020, 8) | ? | — | 175 | 2085 | 1910 |
| pcVar14 | (unique, 0x23700, 8) | ? | — | 1483 | 1970 | 487 |
| pcVar14 | (unique, 0x23700, 8) | ? | — | 1483 | 1976 | 493 |
| pcVar14 | (register, 0x4020, 8) | ? | — | 1483 | 2101 | 618 |
| p_Var15 | (unique, 0x24100, 8) | ? | — | 486 | 1993 | 1507 |
| p_Var15 | (unique, 0x24100, 8) | ? | — | 2003 | 2123 | 120 |
| p_Var15 | (unique, 0x1000058b, 8) | ? | — | 1488 | 2083 | 595 |
| p_Var15 | (unique, 0x10000593, 8) | ? | — | 1488 | 2084 | 596 |
| p_Var15 | (register, 0x4020, 8) | ? | — | 1488 | 2110 | 622 |
| pass_mode | (register, 0x4008, 4) | ? | — | 0 | 0 | 0 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 98 | 145 | 47 |
| p_Var2 | (unique, 0x24100, 8) | ? | — | 2004 | 2127 | 123 |
| p_Var3 | (unique, 0x24100, 8) | ? | — | 2005 | 2131 | 126 |
| uVar4 | (unique, 0x3c900, 8) | ? | — | 425 | 1265 | 840 |
| uVar4 | (unique, 0x3c900, 8) | ? | — | 420 | 1265 | 845 |
| uVar4 | (unique, 0x10000523, 8) | ? | — | 1265 | 2070 | 805 |
| uVar5 | (unique, 0x55e00, 4) | ? | — | 145 | 2097 | 1952 |
| uVar6 | (unique, 0x6bf00, 4) | ? | — | 145 | 2140 | 1995 |
| uVar6 | (unique, 0x6bf00, 4) | ? | — | 138 | 1298 | 1160 |
| uVar6 | (unique, 0x6bf00, 4) | ? | — | 141 | 1298 | 1157 |
| uVar7 | (unique, 0x23700, 8) | ? | — | 880 | 2138 | 1258 |
| uVar7 | (unique, 0x3c900, 8) | ? | — | 400 | 1269 | 869 |
| uVar7 | (unique, 0x3c900, 8) | ? | — | 385 | 1269 | 884 |
| uVar7 | (unique, 0x1000052b, 8) | ? | — | 1269 | 2071 | 802 |
| uVar7 | (register, 0x4008, 8) | ? | — | 169 | 2046 | 1877 |
| uVar7 | (register, 0x4088, 8) | ? | — | 741 | 1620 | 879 |
| uVar7 | (register, 0x4088, 8) | ? | — | 734 | 1620 | 886 |
| uVar7 | (register, 0x4088, 8) | ? | — | 741 | 1620 | 879 |
| lVar24 | (register, 0x4060, 8) | ? | — | 94 | 387 | 293 |
| p_Var25 | (register, 0x4078, 8) | ? | — | 132 | 2141 | 2009 |
| iVar26 | (unique, 0x48f00, 4) | ? | — | 87 | 1816 | 1729 |
| iVar26 | (unique, 0x48f00, 4) | ? | — | 832 | 1816 | 984 |
| iVar26 | (register, 0x4080, 4) | ? | — | 139 | 1816 | 1677 |
| p_Var27 | (register, 0x4088, 8) | ? | — | 144 | 2089 | 1945 |
| p_Var28 | (unique, 0x100005a3, 8) | ? | — | 1612 | 2086 | 474 |
| p_Var28 | (unique, 0x100005ab, 8) | ? | — | 1612 | 2087 | 475 |
| p_Var28 | (register, 0x4080, 8) | ? | — | 1612 | 2142 | 530 |
| p_Var28 | (register, 0x4090, 8) | ? | — | 137 | 2091 | 1954 |
| p_Var29 | (unique, 0x24100, 8) | ? | — | 486 | 1994 | 1508 |
| p_Var29 | (unique, 0x100005c3, 8) | ? | — | 1652 | 2090 | 438 |
| p_Var29 | (unique, 0x100005cb, 8) | ? | — | 1652 | 2091 | 439 |
| p_Var29 | (register, 0x40a8, 8) | ? | — | 1652 | 2012 | 360 |
| uVar30 | (unique, 0x100005d3, 8) | ? | — | 1662 | 2092 | 430 |
| uVar30 | (unique, 0x100005db, 8) | ? | — | 1662 | 2093 | 431 |
| uVar30 | (register, 0x40b0, 8) | ? | — | 701 | 1662 | 961 |
| uVar30 | (register, 0x40b0, 8) | ? | — | 701 | 2092 | 1391 |
| uVar31 | (register, 0x5008, 8) | ? | — | 971 | 983 | 12 |
| uVar31 | (register, 0x5020, 8) | ? | — | 996 | 1008 | 12 |
| uVar31 | (register, 0x5020, 8) | ? | — | 999 | 1011 | 12 |
| pcVar16 | (unique, 0x23700, 8) | ? | — | 1498 | 1971 | 473 |
| pcVar16 | (unique, 0x23700, 8) | ? | — | 1498 | 1983 | 485 |
| pcVar16 | (register, 0x4028, 8) | ? | — | 1498 | 2105 | 607 |
| pcVar17 | (unique, 0x23700, 8) | ? | — | 1508 | 1972 | 464 |
| pcVar17 | (unique, 0x23700, 8) | ? | — | 1508 | 1984 | 476 |
| pcVar17 | (register, 0x4030, 8) | ? | — | 1508 | 2109 | 601 |
| uVar18 | (register, 0x4030, 8) | ? | — | 402 | 2093 | 1691 |
| uVar19 | (register, 0x4040, 8) | ? | — | 944 | 953 | 9 |
| uVar19 | (register, 0x5000, 8) | ? | — | 972 | 984 | 12 |
| uVar19 | (register, 0x5000, 8) | ? | — | 975 | 987 | 12 |
| uVar19 | (register, 0x5000, 8) | ? | — | 978 | 990 | 12 |
| lVar20 | (unique, 0x23700, 8) | ? | — | 754 | 1555 | 801 |
| lVar20 | (register, 0x4048, 8) | ? | — | 118 | 2069 | 1951 |
| lVar20 | (register, 0x4048, 8) | ? | — | 93 | 1555 | 1462 |
| pjVar21 | (register, 0x4050, 8) | ? | — | 16 | 2041 | 2025 |
| pjVar22 | (register, 0x4050, 8) | ? | — | 90 | 1964 | 1874 |
| pjVar23 | (unique, 0x23700, 8) | ? | — | 1562 | 1956 | 394 |
| pjVar23 | (register, 0x4058, 8) | ? | — | 1562 | 1958 | 396 |
| pjVar23 | (register, 0x4058, 8) | ? | — | 92 | 1562 | 1470 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |
| pass_mode | J_BUF_MODE | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar9 | (register, 0x4010, 8) | 0x66e270 | INT_SUB@0x66e274, INT_MULT@0x66e278, INT_MULT@0x66e27c, INT_MULT@0x66e280 |
| lVar9 | (register, 0x4038, 8) | 0x66e244 | INT_ADD@0x66e24c |
| p_Var10 | (register, 0x4010, 8) | 0x66e284 | PTRADD@0x66e290, CAST@0x66e290 |
| p_Var10 | (register, 0x40a0, 8) | 0x66e3ac | PTRADD@0x66e3ac, PTRADD@0x66e3b8, PTRADD@0x66e3d0 |
| p_Var11 | (register, 0x4018, 8) | 0x66e284 | PTRADD@0x66e28c, CAST@0x66e28c |
| uVar12 | (register, 0x4018, 8) | 0x66e404 | INT_ADD@0x66e408, INT_ADD@0x66e40c, INT_ADD@0x66e414, INT_ADD@0x66e418, INT_ADD@0x66e41c |
| lVar13 | (register, 0x4008, 8) | 0x66e284 | INT_ADD@0x66e288 |
| pcVar14 | (register, 0x4020, 8) | 0x66e244 | PTRADD@0x66e244, PTRADD@0x66e244, PTRADD@0x66e244, CAST@0x66e244, PTRADD@0x66e248 |
| p_Var15 | (register, 0x4020, 8) | 0x66e284 | PTRADD@0x66e284, CAST@0x66e284 |
| uVar4 | (unique, 0x3c900, 8) | 0x66e2d0 | INT_ADD@0x66e2d4, INT_ADD@0x66e2d8 |
| uVar6 | (unique, 0x6bf00, 4) | 0x66e1a8 | INT_MULT@0x66e1b0, CAST@0x66e29c, INT_LEFT@0x66e2a0, CAST@0x66e2ac, INT_ZEXT@0x66e424, ... |
| uVar7 | (unique, 0x3c900, 8) | 0x66e2b0 | INT_LESS@0x66e2c0, INT_AND@0x66e2c4, INT_NOTEQUAL@0x66e3dc |
| uVar7 | (register, 0x4088, 8) | 0x66e42c | INT_SUB@0x66e430 |
| iVar26 | (register, 0x4080, 4) | 0x66e188 | INT_NOTEQUAL@0x66e1a8, INT_SDIV@0x66e1a8 |
| p_Var28 | (register, 0x4080, 8) | 0x66e42c | PTRADD@0x66e434, CAST@0x66e434 |
| p_Var29 | (register, 0x40a8, 8) | 0x66e3ac | PTRADD@0x66e3b4, PTRADD@0x66e3bc, PTRADD@0x66e3cc |
| uVar30 | (register, 0x40b0, 8) | 0x66e3ac | INT_SUB@0x66e3c8 |
| pcVar16 | (register, 0x4028, 8) | 0x66e244 | PTRADD@0x66e250, PTRADD@0x66e250, PTRADD@0x66e250, CAST@0x66e250, PTRADD@0x66e258 |
| pcVar17 | (register, 0x4030, 8) | 0x66e244 | PTRADD@0x66e254, PTRADD@0x66e254, PTRADD@0x66e254, CAST@0x66e254, PTRADD@0x66e25c |
| lVar20 | (register, 0x4048, 8) | 0x66e188 | INT_MULT@0x66e194, PTRADD@0x66e1ac, INT_ADD@0x66e440 |
| pjVar23 | (register, 0x4058, 8) | 0x66e188 | PTRSUB@0x66e188, PTRSUB@0x66e18c, PTRADD@0x66e184 |

### SSA Def-Use Graph

Nodes: 107 | Edges: 365

## Decompiler AST

Nodes: 839 | Edges: 838

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66e0f8 | — |
| block_1 | BlockNode | B1 | 0x66e0fc | — |
| block_2 | BlockNode | B2 | 0x66e114 | — |
| block_3 | BlockNode | B3 | 0x66e48c | — |
| block_4 | BlockNode | B4 | 0x66e124 | — |
| block_5 | BlockNode | B5 | 0x66e15c | — |
| block_6 | BlockNode | B6 | 0x66e188 | — |
| block_7 | BlockNode | B7 | 0x66e1a8 | — |
| block_8 | BlockNode | B8 | 0x66e1a8 | — |
| block_9 | BlockNode | B9 | 0x66e1bc | — |
| block_10 | BlockNode | B10 | 0x66e1c8 | — |
| block_11 | BlockNode | B11 | 0x66e26c | — |
| block_12 | BlockNode | B12 | 0x66e1d4 | — |
| block_13 | BlockNode | B13 | 0x66e220 | — |
| block_14 | BlockNode | B14 | 0x66e228 | — |
| block_15 | BlockNode | B15 | 0x66e230 | — |
| block_16 | BlockNode | B16 | 0x66e244 | — |
| block_17 | BlockNode | B17 | 0x66e264 | — |
| block_18 | BlockNode | B18 | 0x66e270 | — |
| block_19 | BlockNode | B19 | 0x66e284 | — |
| block_20 | BlockNode | B20 | 0x66e298 | — |
| block_21 | BlockNode | B21 | 0x66e2a0 | — |
| block_22 | BlockNode | B22 | 0x66e2b0 | — |
| block_23 | BlockNode | B23 | 0x66e2b0 | — |
| block_24 | BlockNode | B24 | 0x66e2c4 | — |
| block_25 | BlockNode | B25 | 0x66e3e8 | — |
| block_26 | BlockNode | B26 | 0x66e2cc | — |
| block_27 | BlockNode | B27 | 0x66e2d0 | — |
| block_28 | BlockNode | B28 | 0x66e2d0 | — |
| block_29 | BlockNode | B29 | 0x66e370 | — |
| block_30 | BlockNode | B30 | 0x66e378 | — |
| block_31 | BlockNode | B31 | 0x66e380 | — |
| block_32 | BlockNode | B32 | 0x66e388 | — |
| block_33 | BlockNode | B33 | 0x66e3ac | — |
| block_34 | BlockNode | B34 | 0x66e3dc | — |
| block_35 | BlockNode | B35 | 0x66e404 | — |
| block_36 | BlockNode | B36 | 0x66e424 | — |
| block_37 | BlockNode | B37 | 0x66e42c | — |
| block_38 | BlockNode | B38 | 0x66e43c | — |
| block_39 | BlockNode | B39 | 0x66e180 | — |
| block_40 | BlockNode | B40 | 0x66e460 | — |
| block_41 | BlockNode | B41 | 0x66e498 | — |
| stmt_0 | StmtNode | assignment | 0x66e0f8 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x66e0f8 | 1 |
| expr_3 | ExprNode | None (ram, 0x66e114, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | load | 0x66e0fc | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000013b, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x66e0fc | 3 |
| expr_7 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | store | 0x66e104 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x66e104 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_12 | StmtNode | load | 0x66e108 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000143, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x66e108 | 7 |
| expr_15 | ExprNode | (unique, 0x10000143, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x66e10c | 8 |
| expr_17 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000513, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x66e10c | 9 |
| expr_19 | ExprNode | (unique, 0x10000513, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | call | 0x66e110 | 10 |
| expr_21 | ExprNode | None (register, 0x4008, 8), (unique, 0x100005e3, 8) | — | — |
| stmt_22 | StmtNode | return | 0x66e110 | 11 |
| expr_23 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x66e110 | 12 |
| expr_25 | ExprNode | (unique, 0x100005e3, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | load | 0x66e114 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x66e114 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x240, 8) | — | — |
| stmt_30 | StmtNode | load | 0x66e118 | 15 |
| expr_31 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x66e118 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x208, 8) | — | — |
| stmt_34 | StmtNode | load | 0x66e11c | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x66e11c | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x66e120 | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x66e120 | 20 |
| expr_41 | ExprNode | None (ram, 0x66e48c, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | store | 0x66e14c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000012b, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x66e14c | 22 |
| expr_45 | ExprNode | (unique, 0x1000012b, 8) (const, 0x0, 8), (const, 0x66e4a4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x66e14c | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | load | 0x66e150 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x66e150 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x66e158 | 26 |
| expr_53 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x66e158 | 27 |
| expr_55 | ExprNode | None (ram, 0x66e460, 1), (unique, 0x2400, 1) | — | — |
| stmt_56 | StmtNode | load | 0x66e15c | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x66e15c | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x180, 8) | — | — |
| stmt_60 | StmtNode | load | 0x66e160 | 30 |
| expr_61 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x66e160 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x208, 8) | — | — |
| stmt_64 | StmtNode | load | 0x66e164 | 32 |
| expr_65 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x66e164 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x66e168 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x66e16c | 35 |
| expr_71 | ExprNode | (register, 0x4060, 8) (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x66e170 | 36 |
| expr_73 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x66e174 | 37 |
| expr_75 | ExprNode | (register, 0x40c0, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x66e17c | 38 |
| expr_77 | ExprNode | None (ram, 0x66e188, 1) | — | — |
| stmt_78 | StmtNode | load | 0x66e180 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x66e180 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x180, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x66e184 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_84 | StmtNode | load | 0x66e188 | 42 |
| expr_85 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x66e188 | 43 |
| expr_87 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x66e188 | 44 |
| expr_89 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x66e188 | 45 |
| expr_91 | ExprNode | (register, 0x4080, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x66e188 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0xc, 8) | — | — |
| stmt_94 | StmtNode | load | 0x66e18c | 47 |
| expr_95 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x66e18c | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x24, 8) | — | — |
| stmt_98 | StmtNode | load | 0x66e190 | 49 |
| expr_99 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_100 | StmtNode | load | 0x66e190 | 50 |
| expr_101 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x100001c3, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x66e190 | 51 |
| expr_103 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x66e190 | 52 |
| expr_105 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001ab, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x66e190 | 53 |
| expr_107 | ExprNode | (unique, 0x48500, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x66e190 | 54 |
| expr_109 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x48500, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x66e194 | 55 |
| expr_111 | ExprNode | (register, 0x4090, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x66e19c | 56 |
| expr_113 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x66e1a0 | 57 |
| expr_115 | ExprNode | (unique, 0xe300, 8) (unique, 0x48400, 8), (register, 0x4090, 8), (const, 0x1, 8) | — | — |
| stmt_116 | StmtNode | load | 0x66e1a0 | 58 |
| expr_117 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0x100005eb, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x66e1a0 | 59 |
| expr_119 | ExprNode | (unique, 0x100005eb, 8) (unique, 0xe300, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x66e1a4 | 60 |
| expr_121 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4090, 8), (const, 0x1, 8) | — | — |
| stmt_122 | StmtNode | load | 0x66e1a4 | 61 |
| expr_123 | ExprNode | (register, 0x4090, 8) (const, 0x1b1, 4), (unique, 0x100005f3, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x66e1a4 | 62 |
| expr_125 | ExprNode | (unique, 0x100005f3, 8) (unique, 0xe300, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x66e1a8 | 63 |
| expr_127 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x66e1a8 | 64 |
| expr_129 | ExprNode | (unique, 0x6c000, 1) (register, 0x4080, 4), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x66e1a8 | 65 |
| expr_131 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x66e1a8 | 66 |
| expr_133 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x55e00, 4), (register, 0x4080, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x66e1a8 | 67 |
| expr_135 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_136 | StmtNode | load | 0x66e1ac | 68 |
| expr_137 | ExprNode | (register, 0x4088, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x66e1ac | 69 |
| expr_139 | ExprNode | (unique, 0x100001d3, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x66e1ac | 70 |
| expr_141 | ExprNode | (unique, 0x100001db, 8) (unique, 0x100001d3, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x66e1ac | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001db, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_144 | StmtNode | assignment | 0x66e1b0 | 72 |
| expr_145 | ExprNode | (unique, 0x55e00, 4) (unique, 0x6bf00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x66e1b8 | 73 |
| expr_147 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100005fb, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x66e1b8 | 74 |
| expr_149 | ExprNode | None (ram, 0x66e298, 1), (unique, 0x2400, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x66e1b8 | 75 |
| expr_151 | ExprNode | (unique, 0x100005fb, 4) (unique, 0x55e00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x66e1c0 | 76 |
| expr_153 | ExprNode | (register, 0x4008, 8) (unique, 0x55e00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x66e1c4 | 77 |
| expr_155 | ExprNode | (unique, 0x2000, 1) (unique, 0x55e00, 4), (const, 0x4, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x66e1c4 | 78 |
| expr_157 | ExprNode | None (ram, 0x66e26c, 1), (unique, 0x2000, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x66e1c8 | 79 |
| expr_159 | ExprNode | (unique, 0x24300, 4) (unique, 0x55e00, 4), (const, 0x3, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x66e1c8 | 80 |
| expr_161 | ExprNode | (register, 0x4018, 8) (unique, 0x24300, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x66e1cc | 81 |
| expr_163 | ExprNode | (register, 0x4020, 8) (register, 0x4008, 8), (register, 0x4018, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x66e1d0 | 82 |
| expr_165 | ExprNode | (unique, 0x31600, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x66e1d0 | 83 |
| expr_167 | ExprNode | None (ram, 0x66e26c, 1), (unique, 0x31600, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x66e1d8 | 84 |
| expr_169 | ExprNode | (unique, 0x24100, 8) (register, 0x4078, 8), (unique, 0x10000453, 8), (const, ... | — | — |
| stmt_170 | StmtNode | assignment | 0x66e1d8 | 85 |
| expr_171 | ExprNode | (unique, 0x10000453, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x66e1dc | 86 |
| expr_173 | ExprNode | (unique, 0x24100, 8) (register, 0x4090, 8), (unique, 0x1000045b, 8), (const, ... | — | — |
| stmt_174 | StmtNode | assignment | 0x66e1dc | 87 |
| expr_175 | ExprNode | (unique, 0x1000045b, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x66e1e0 | 88 |
| expr_177 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (register, 0x4090, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x66e1e4 | 89 |
| expr_179 | ExprNode | (unique, 0x24100, 8) (register, 0x4088, 8), (unique, 0x10000463, 8), (const, ... | — | — |
| stmt_180 | StmtNode | assignment | 0x66e1e4 | 90 |
| expr_181 | ExprNode | (unique, 0x10000463, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x66e1ec | 91 |
| expr_183 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (register, 0x4078, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x66e1f4 | 92 |
| expr_185 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (register, 0x4090, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x66e200 | 93 |
| expr_187 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (register, 0x4088, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x66e208 | 94 |
| expr_189 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (register, 0x4078, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x66e210 | 95 |
| expr_191 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (register, 0x4088, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x66e214 | 96 |
| expr_193 | ExprNode | (register, 0x4010, 8) (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x66e21c | 97 |
| expr_195 | ExprNode | None (ram, 0x66e270, 1), (unique, 0x1000011d, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x66e21c | 98 |
| expr_197 | ExprNode | (unique, 0x1000011d, 1) (register, 0x105, 1), (register, 0x105, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x66e21c | 99 |
| expr_199 | ExprNode | (unique, 0x10000533, 8) (register, 0x4010, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x66e224 | 100 |
| expr_201 | ExprNode | None (ram, 0x66e270, 1), (unique, 0x10000120, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x66e224 | 101 |
| expr_203 | ExprNode | (unique, 0x10000120, 1) (register, 0x105, 1), (register, 0x105, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x66e224 | 102 |
| expr_205 | ExprNode | (unique, 0x1000053b, 8) (register, 0x4010, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x66e22c | 103 |
| expr_207 | ExprNode | None (ram, 0x66e270, 1), (unique, 0x10000123, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x66e22c | 104 |
| expr_209 | ExprNode | (unique, 0x10000123, 1) (register, 0x105, 1), (register, 0x105, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x66e22c | 105 |
| expr_211 | ExprNode | (unique, 0x10000543, 8) (register, 0x4010, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x66e234 | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (register, 0x4088, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x66e238 | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (register, 0x4090, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x66e23c | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (register, 0x4078, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x66e240 | 109 |
| expr_219 | ExprNode | (unique, 0x1000059b, 8) (register, 0x4020, 8) | — | — |
| stmt_220 | StmtNode | load | 0x66e244 | 110 |
| expr_221 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100005ff, 8) | — | — |
| stmt_222 | StmtNode | load | 0x66e244 | 111 |
| expr_223 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10000607, 8) | — | — |
| stmt_224 | StmtNode | load | 0x66e244 | 112 |
| expr_225 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x1000060f, 8) | — | — |
| stmt_226 | StmtNode | load | 0x66e244 | 113 |
| expr_227 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x10000617, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x66e244 | 114 |
| expr_229 | ExprNode | (register, 0x4020, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x66e244 | 115 |
| expr_231 | ExprNode | (register, 0x4028, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x66e244 | 116 |
| expr_233 | ExprNode | (register, 0x4030, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x66e244 | 117 |
| expr_235 | ExprNode | (register, 0x4038, 8) (unique, 0x1000059b, 8), (register, 0x4038, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x66e244 | 118 |
| expr_237 | ExprNode | (unique, 0xef00, 8) (register, 0x4020, 8), (const, 0xfffffffffffffff0, 8), (c... | — | — |
| stmt_238 | StmtNode | assignment | 0x66e244 | 119 |
| expr_239 | ExprNode | (unique, 0x10000009, 8) (register, 0x4020, 8), (const, 0xfffffffffffffff8, 8)... | — | — |
| stmt_240 | StmtNode | assignment | 0x66e244 | 120 |
| expr_241 | ExprNode | (unique, 0x10000041, 8) (register, 0x4020, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x66e244 | 121 |
| expr_243 | ExprNode | (unique, 0x100005ff, 8) (unique, 0x10000009, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x66e244 | 122 |
| expr_245 | ExprNode | (unique, 0x10000607, 8) (unique, 0xef00, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x66e244 | 123 |
| expr_247 | ExprNode | (unique, 0x1000060f, 8) (unique, 0x10000041, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x66e244 | 124 |
| expr_249 | ExprNode | (unique, 0x10000617, 8) (register, 0x4020, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x66e248 | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (register, 0x4020, 8), (const, 0x20, 8), (const, 0x1, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x66e24c | 126 |
| expr_253 | ExprNode | (register, 0x4038, 8) (register, 0x4038, 8), (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_254 | StmtNode | store | 0x66e250 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000061f, 8), (register, 0x5008, 8) | — | — |
| stmt_256 | StmtNode | store | 0x66e250 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000627, 8), (register, 0x5000, 8) | — | — |
| stmt_258 | StmtNode | store | 0x66e250 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000062f, 8), (register, 0x5028, 8) | — | — |
| stmt_260 | StmtNode | store | 0x66e250 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000637, 8), (register, 0x5020, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x66e250 | 131 |
| expr_263 | ExprNode | (unique, 0xef00, 8) (register, 0x4028, 8), (const, 0xfffffffffffffff0, 8), (c... | — | — |
| stmt_264 | StmtNode | assignment | 0x66e250 | 132 |
| expr_265 | ExprNode | (unique, 0x10000021, 8) (register, 0x4028, 8), (const, 0xfffffffffffffff8, 8)... | — | — |
| stmt_266 | StmtNode | assignment | 0x66e250 | 133 |
| expr_267 | ExprNode | (unique, 0x10000059, 8) (register, 0x4028, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x66e250 | 134 |
| expr_269 | ExprNode | (unique, 0x1000061f, 8) (unique, 0x10000021, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x66e250 | 135 |
| expr_271 | ExprNode | (unique, 0x10000627, 8) (unique, 0xef00, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x66e250 | 136 |
| expr_273 | ExprNode | (unique, 0x1000062f, 8) (unique, 0x10000059, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x66e250 | 137 |
| expr_275 | ExprNode | (unique, 0x10000637, 8) (register, 0x4028, 8) | — | — |
| stmt_276 | StmtNode | store | 0x66e254 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000063f, 8), (register, 0x5008, 8) | — | — |
| stmt_278 | StmtNode | store | 0x66e254 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000647, 8), (register, 0x5000, 8) | — | — |
| stmt_280 | StmtNode | store | 0x66e254 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000064f, 8), (register, 0x5028, 8) | — | — |
| stmt_282 | StmtNode | store | 0x66e254 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000657, 8), (register, 0x5020, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x66e254 | 142 |
| expr_285 | ExprNode | (unique, 0xef00, 8) (register, 0x4030, 8), (const, 0xfffffffffffffff0, 8), (c... | — | — |
| stmt_286 | StmtNode | assignment | 0x66e254 | 143 |
| expr_287 | ExprNode | (unique, 0x10000029, 8) (register, 0x4030, 8), (const, 0xfffffffffffffff8, 8)... | — | — |
| stmt_288 | StmtNode | assignment | 0x66e254 | 144 |
| expr_289 | ExprNode | (unique, 0x10000061, 8) (register, 0x4030, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x66e254 | 145 |
| expr_291 | ExprNode | (unique, 0x1000063f, 8) (unique, 0x10000029, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x66e254 | 146 |
| expr_293 | ExprNode | (unique, 0x10000647, 8) (unique, 0xef00, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x66e254 | 147 |
| expr_295 | ExprNode | (unique, 0x1000064f, 8) (unique, 0x10000061, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x66e254 | 148 |
| expr_297 | ExprNode | (unique, 0x10000657, 8) (register, 0x4030, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x66e258 | 149 |
| expr_299 | ExprNode | (unique, 0x23700, 8) (register, 0x4028, 8), (const, 0x20, 8), (const, 0x1, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x66e25c | 150 |
| expr_301 | ExprNode | (unique, 0x23700, 8) (register, 0x4030, 8), (const, 0x20, 8), (const, 0x1, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x66e260 | 151 |
| expr_303 | ExprNode | (unique, 0x31400, 1) (register, 0x4038, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x66e260 | 152 |
| expr_305 | ExprNode | None (ram, 0x66e244, 1), (unique, 0x31400, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x66e264 | 153 |
| expr_307 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x66e264 | 154 |
| expr_309 | ExprNode | None (ram, 0x66e270, 1), (unique, 0x31300, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x66e264 | 155 |
| expr_311 | ExprNode | (unique, 0x1000054b, 8) (register, 0x4020, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x66e26c | 156 |
| expr_313 | ExprNode | (register, 0x4010, 8) (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x66e270 | 157 |
| expr_315 | ExprNode | (register, 0x4010, 8) (unique, 0x10000533, 8), (unique, 0x1000053b, 8), (uniq... | — | — |
| stmt_316 | StmtNode | assignment | 0x66e274 | 158 |
| expr_317 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4010, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x66e278 | 159 |
| expr_319 | ExprNode | (unique, 0x24100, 8) (register, 0x4078, 8), (unique, 0x1000046b, 8), (const, ... | — | — |
| stmt_320 | StmtNode | assignment | 0x66e278 | 160 |
| expr_321 | ExprNode | (unique, 0x1000046b, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x66e27c | 161 |
| expr_323 | ExprNode | (unique, 0x24100, 8) (register, 0x4090, 8), (unique, 0x10000473, 8), (const, ... | — | — |
| stmt_324 | StmtNode | assignment | 0x66e27c | 162 |
| expr_325 | ExprNode | (unique, 0x10000473, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x66e280 | 163 |
| expr_327 | ExprNode | (unique, 0x24100, 8) (register, 0x4088, 8), (unique, 0x1000047b, 8), (const, ... | — | — |
| stmt_328 | StmtNode | assignment | 0x66e280 | 164 |
| expr_329 | ExprNode | (unique, 0x1000047b, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x66e280 | 165 |
| expr_331 | ExprNode | (unique, 0x10000553, 8) (unique, 0x24100, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x66e280 | 166 |
| expr_333 | ExprNode | (unique, 0x1000057b, 8) (unique, 0x24100, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x66e280 | 167 |
| expr_335 | ExprNode | (unique, 0x1000058b, 8) (unique, 0x24100, 8) | — | — |
| stmt_336 | StmtNode | load | 0x66e284 | 168 |
| expr_337 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000065f, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x66e284 | 169 |
| expr_339 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x66e284 | 170 |
| expr_341 | ExprNode | (register, 0x4010, 8) (unique, 0x10000553, 8), (unique, 0x1000055b, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x66e284 | 171 |
| expr_343 | ExprNode | (register, 0x4018, 8) (unique, 0x1000057b, 8), (unique, 0x10000583, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x66e284 | 172 |
| expr_345 | ExprNode | (register, 0x4020, 8) (unique, 0x1000058b, 8), (unique, 0x10000593, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x66e284 | 173 |
| expr_347 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x66e284 | 174 |
| expr_349 | ExprNode | (unique, 0x1000065f, 8) (register, 0x4020, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x66e288 | 175 |
| expr_351 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_352 | StmtNode | store | 0x66e28c | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000667, 8), (register, 0x4040, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x66e28c | 177 |
| expr_355 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x66e28c | 178 |
| expr_357 | ExprNode | (unique, 0x10000667, 8) (register, 0x4018, 8) | — | — |
| stmt_358 | StmtNode | store | 0x66e290 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000066f, 8), (register, 0x4040, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x66e290 | 180 |
| expr_361 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x66e290 | 181 |
| expr_363 | ExprNode | (unique, 0x1000066f, 8) (register, 0x4010, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x66e294 | 182 |
| expr_365 | ExprNode | (unique, 0x31400, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | branch | 0x66e294 | 183 |
| expr_367 | ExprNode | None (ram, 0x66e284, 1), (unique, 0x31400, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x66e294 | 184 |
| expr_369 | ExprNode | (unique, 0x1000055b, 8) (register, 0x4010, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x66e294 | 185 |
| expr_371 | ExprNode | (unique, 0x10000583, 8) (register, 0x4018, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x66e294 | 186 |
| expr_373 | ExprNode | (unique, 0x10000593, 8) (register, 0x4020, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x66e29c | 187 |
| expr_375 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000677, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x66e29c | 188 |
| expr_377 | ExprNode | None (ram, 0x66e43c, 1), (unique, 0x2400, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x66e29c | 189 |
| expr_379 | ExprNode | (unique, 0x10000677, 4) (unique, 0x6bf00, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x66e2a0 | 190 |
| expr_381 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x6bf00, 4), (const, 0x1, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x66e2a4 | 191 |
| expr_383 | ExprNode | (register, 0x4008, 8) (unique, 0x1000067b, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x66e2a4 | 192 |
| expr_385 | ExprNode | (unique, 0x1000067b, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x66e2ac | 193 |
| expr_387 | ExprNode | (register, 0x4018, 8) (unique, 0x1000067f, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x66e2ac | 194 |
| expr_389 | ExprNode | (unique, 0x1000067f, 4) (unique, 0x6bf00, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x66e2b0 | 195 |
| expr_391 | ExprNode | (unique, 0x4100, 1) (unique, 0x10000683, 8), (const, 0x2, 8) | — | — |
| stmt_392 | StmtNode | branch | 0x66e2b0 | 196 |
| expr_393 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x66e2b0 | 197 |
| expr_395 | ExprNode | (unique, 0x3c900, 8) (const, 0x1, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x66e2b0 | 198 |
| expr_397 | ExprNode | (unique, 0x3c900, 8) (unique, 0x1000052b, 8), (unique, 0x3c900, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x66e2b0 | 199 |
| expr_399 | ExprNode | (unique, 0x1000052b, 8) (register, 0x4008, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x66e2b0 | 200 |
| expr_401 | ExprNode | (unique, 0x10000683, 8) (register, 0x4008, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x66e2b4 | 201 |
| expr_403 | ExprNode | (register, 0x4010, 8) (register, 0x4018, 8), (register, 0x4060, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x66e2bc | 202 |
| expr_405 | ExprNode | (register, 0x4020, 8) (register, 0x4018, 8), (register, 0x40c0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x66e2c0 | 203 |
| expr_407 | ExprNode | (unique, 0x2000, 1) (unique, 0x3c900, 8), (const, 0x4, 8) | — | — |
| stmt_408 | StmtNode | branch | 0x66e2c0 | 204 |
| expr_409 | ExprNode | None (ram, 0x66e3e8, 1), (unique, 0x2000, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x66e2c4 | 205 |
| expr_411 | ExprNode | (register, 0x4030, 8) (unique, 0x3c900, 8), (const, 0x7ffffffffffffffc, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x66e2c8 | 206 |
| expr_413 | ExprNode | (unique, 0x31600, 1) (register, 0x4030, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | branch | 0x66e2c8 | 207 |
| expr_415 | ExprNode | None (ram, 0x66e3e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x66e2d0 | 208 |
| expr_417 | ExprNode | (unique, 0x4100, 1) (unique, 0x1000068b, 8), (const, 0x2, 8) | — | — |
| stmt_418 | StmtNode | branch | 0x66e2d0 | 209 |
| expr_419 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x66e2d0 | 210 |
| expr_421 | ExprNode | (unique, 0x3c900, 8) (const, 0x1, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x66e2d0 | 211 |
| expr_423 | ExprNode | (unique, 0x3c900, 8) (unique, 0x10000523, 8), (unique, 0x3c900, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x66e2d0 | 212 |
| expr_425 | ExprNode | (unique, 0x10000523, 8) (register, 0x4008, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x66e2d0 | 213 |
| expr_427 | ExprNode | (unique, 0x1000068b, 8) (register, 0x4008, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x66e2d4 | 214 |
| expr_429 | ExprNode | (unique, 0x24100, 8) (unique, 0x3c900, 8), (register, 0x4020, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x66e2d8 | 215 |
| expr_431 | ExprNode | (unique, 0x24100, 8) (unique, 0x3c900, 8), (register, 0x4010, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x66e2e8 | 216 |
| expr_433 | ExprNode | (unique, 0x24100, 8) (register, 0x4090, 8), (unique, 0x10000483, 8), (const, ... | — | — |
| stmt_434 | StmtNode | assignment | 0x66e2e8 | 217 |
| expr_435 | ExprNode | (unique, 0x10000483, 8) (register, 0x4020, 8), (const, 0x8, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x66e2f0 | 218 |
| expr_437 | ExprNode | (unique, 0x24100, 8) (register, 0x4090, 8), (unique, 0x1000048b, 8), (const, ... | — | — |
| stmt_438 | StmtNode | assignment | 0x66e2f0 | 219 |
| expr_439 | ExprNode | (unique, 0x1000048b, 8) (unique, 0x24100, 8), (const, 0x8, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x66e2f4 | 220 |
| expr_441 | ExprNode | (unique, 0x24100, 8) (register, 0x4090, 8), (unique, 0x10000493, 8), (const, ... | — | — |
| stmt_442 | StmtNode | assignment | 0x66e2f4 | 221 |
| expr_443 | ExprNode | (unique, 0x10000493, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x66e2f8 | 222 |
| expr_445 | ExprNode | (unique, 0x24100, 8) (register, 0x4090, 8), (unique, 0x1000049b, 8), (const, ... | — | — |
| stmt_446 | StmtNode | assignment | 0x66e2f8 | 223 |
| expr_447 | ExprNode | (unique, 0x1000049b, 8) (unique, 0x24100, 8), (const, 0x8, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x66e2fc | 224 |
| expr_449 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x66e300 | 225 |
| expr_451 | ExprNode | (unique, 0x24100, 8) (register, 0x4088, 8), (unique, 0x100004a3, 8), (const, ... | — | — |
| stmt_452 | StmtNode | assignment | 0x66e300 | 226 |
| expr_453 | ExprNode | (unique, 0x100004a3, 8) (unique, 0x24100, 8), (const, 0x8, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x66e308 | 227 |
| expr_455 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x66e30c | 228 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66e0f8 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 1 | 0x66e0f8 | if ((unique, 0x31500, 1)) goto (ram, 0x66e114, 1) |  | (ram, 0x66e114, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x66e0fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000013b, 8) | exact |
| 3 | 0x66e0fc | (unique, 0x1000013b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x66e104 | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 5 | 0x66e104 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 6 | 0x66e108 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000143, 8) | exact |
| 7 | 0x66e108 | (unique, 0x10000143, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x66e10c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000513, 8) | exact |
| 9 | 0x66e10c | (unique, 0x10000513, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000513, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x66e110 | (register, 0x4008, 8)((unique, 0x100005e3, 8)) |  | (register, 0x4008, 8), (unique, 0x100005e3, 8) | inferred |
| 11 | 0x66e110 | return  |  | (const, 0x1, 4) | inferred |
| 12 | 0x66e110 | (unique, 0x100005e3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005e3, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x66e114 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x66e114 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x240, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x240, 8) | inferred |
| 15 | 0x66e118 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x66e118 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x208, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x208, 8) | inferred |
| 17 | 0x66e11c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x66e11c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 19 | 0x66e120 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 20 | 0x66e120 | if ((unique, 0x31500, 1)) goto (ram, 0x66e48c, 1) |  | (ram, 0x66e48c, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x66e14c | *((unique, 0xc200, 8)) = (unique, 0x1000012b, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000012b, 8) | exact |
| 22 | 0x66e14c | (unique, 0x1000012b, 8) = ptrsub((const, 0x0, 8), (const, 0x66e4a4, 8)) | (unique, 0x1000012b, 8) | (const, 0x0, 8), (const, 0x66e4a4, 8) | inferred |
| 23 | 0x66e14c | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 24 | 0x66e150 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x66e150 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 26 | 0x66e158 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 27 | 0x66e158 | if ((unique, 0x2400, 1)) goto (ram, 0x66e460, 1) |  | (ram, 0x66e460, 1), (unique, 0x2400, 1) | inferred |
| 28 | 0x66e15c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x66e15c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x180, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x180, 8) | inferred |
| 30 | 0x66e160 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x66e160 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x208, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x208, 8) | inferred |
| 32 | 0x66e164 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x66e164 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 34 | 0x66e168 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 35 | 0x66e16c | (register, 0x4060, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4060, 8) | (unique, 0x48f00, 4) | inferred |
| 36 | 0x66e170 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | exact |
| 37 | 0x66e174 | (register, 0x40c0, 8) = (register, 0x4060, 8) + (const, 0xfffffffffffffffe, 8) | (register, 0x40c0, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 38 | 0x66e17c | branch((ram, 0x66e188, 1)) |  | (ram, 0x66e188, 1) | inferred |
| 39 | 0x66e180 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x66e180 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x180, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x180, 8) | inferred |
| 41 | 0x66e184 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 42 | 0x66e188 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x66e188 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 44 | 0x66e188 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 45 | 0x66e188 | (register, 0x4080, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4080, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 46 | 0x66e188 | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0xc, 8) | inferred |
| 47 | 0x66e18c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x66e18c | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x24, 8) | inferred |
| 49 | 0x66e190 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 50 | 0x66e190 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x100001c3, 8) | exact |
| 51 | 0x66e190 | (unique, 0x100001ab, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100001ab, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 52 | 0x66e190 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100001ab, 8), (const, 0x8, 8) | inferred |
| 53 | 0x66e190 | (unique, 0x48500, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 54 | 0x66e190 | (unique, 0x100001c3, 8) = ptrsub((unique, 0x48500, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (unique, 0x48500, 8), (const, 0x0, 8) | inferred |
| 55 | 0x66e194 | (register, 0x4090, 8) = int_mult((register, 0x4048, 8), (const, 0x8, 8)) | (register, 0x4090, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 56 | 0x66e19c | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 57 | 0x66e1a0 | (unique, 0xe300, 8) = ptradd((unique, 0x48400, 8), (register, 0x4090, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48400, 8), (register, 0x4090, 8), (const, 0x1, 8) | inferred |
| 58 | 0x66e1a0 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0x100005eb, 8) | exact |
| 59 | 0x66e1a0 | (unique, 0x100005eb, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100005eb, 8) | (unique, 0xe300, 8) | inferred |
| 60 | 0x66e1a4 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4090, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4090, 8), (const, 0x1, 8) | inferred |
| 61 | 0x66e1a4 | (register, 0x4090, 8) = *((const, 0x1b1, 4)) | (register, 0x4090, 8) | (const, 0x1b1, 4), (unique, 0x100005f3, 8) | exact |
| 62 | 0x66e1a4 | (unique, 0x100005f3, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100005f3, 8) | (unique, 0xe300, 8) | inferred |
| 63 | 0x66e1a8 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 64 | 0x66e1a8 | (unique, 0x6c000, 1) = int_notequal((register, 0x4080, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (register, 0x4080, 4), (const, 0x0, 4) | inferred |
| 65 | 0x66e1a8 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 66 | 0x66e1a8 | (unique, 0x6bf00, 4) = int_sdiv((unique, 0x55e00, 4), (register, 0x4080, 4)) | (unique, 0x6bf00, 4) | (unique, 0x55e00, 4), (register, 0x4080, 4) | inferred |
| 67 | 0x66e1a8 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 68 | 0x66e1ac | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x66e1ac | (unique, 0x100001d3, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001d3, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 70 | 0x66e1ac | (unique, 0x100001db, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (unique, 0x100001d3, 8), (const, 0x0, 8) | inferred |
| 71 | 0x66e1ac | (unique, 0xc200, 8) = ptradd((unique, 0x100001db, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001db, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 72 | 0x66e1b0 | (unique, 0x55e00, 4) = int_mult((unique, 0x6bf00, 4), (unique, 0x22f00, 4)) | (unique, 0x55e00, 4) | (unique, 0x6bf00, 4), (unique, 0x22f00, 4) | inferred |
| 73 | 0x66e1b8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100005fb, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100005fb, 4) | inferred |
| 74 | 0x66e1b8 | if ((unique, 0x2400, 1)) goto (ram, 0x66e298, 1) |  | (ram, 0x66e298, 1), (unique, 0x2400, 1) | inferred |
| 75 | 0x66e1b8 | (unique, 0x100005fb, 4) = cast((unique, 0x55e00, 4)) | (unique, 0x100005fb, 4) | (unique, 0x55e00, 4) | inferred |
| 76 | 0x66e1c0 | (register, 0x4008, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x4008, 8) | (unique, 0x55e00, 4) | inferred |
| 77 | 0x66e1c4 | (unique, 0x2000, 1) = int_less((unique, 0x55e00, 4), (const, 0x4, 4)) | (unique, 0x2000, 1) | (unique, 0x55e00, 4), (const, 0x4, 4) | inferred |
| 78 | 0x66e1c4 | if ((unique, 0x2000, 1)) goto (ram, 0x66e26c, 1) |  | (ram, 0x66e26c, 1), (unique, 0x2000, 1) | inferred |
| 79 | 0x66e1c8 | (unique, 0x24300, 4) = int_and((unique, 0x55e00, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (unique, 0x55e00, 4), (const, 0x3, 4) | inferred |
| 80 | 0x66e1c8 | (register, 0x4018, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4018, 8) | (unique, 0x24300, 4) | inferred |
| 81 | 0x66e1cc | (register, 0x4020, 8) = (register, 0x4008, 8) - (register, 0x4018, 8) | (register, 0x4020, 8) | (register, 0x4008, 8), (register, 0x4018, 8) | exact |
| 82 | 0x66e1d0 | (unique, 0x31600, 1) = int_equal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 83 | 0x66e1d0 | if ((unique, 0x31600, 1)) goto (ram, 0x66e26c, 1) |  | (ram, 0x66e26c, 1), (unique, 0x31600, 1) | inferred |
| 84 | 0x66e1d8 | (unique, 0x24100, 8) = ptradd((register, 0x4078, 8), (unique, 0x10000453, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4078, 8), (unique, 0x10000453, 8), (const, 0x1, 8) | inferred |
| 85 | 0x66e1d8 | (unique, 0x10000453, 8) = int_mult((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x10000453, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 86 | 0x66e1dc | (unique, 0x24100, 8) = ptradd((register, 0x4090, 8), (unique, 0x1000045b, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4090, 8), (unique, 0x1000045b, 8), (const, 0x1, 8) | inferred |
| 87 | 0x66e1dc | (unique, 0x1000045b, 8) = int_mult((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x1000045b, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 88 | 0x66e1e0 | (register, 0x105, 1) = int_lessequal((unique, 0x24100, 8), (register, 0x4090, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (register, 0x4090, 8) | inferred |
| 89 | 0x66e1e4 | (unique, 0x24100, 8) = ptradd((register, 0x4088, 8), (unique, 0x10000463, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4088, 8), (unique, 0x10000463, 8), (const, 0x1, 8) | inferred |
| 90 | 0x66e1e4 | (unique, 0x10000463, 8) = int_mult((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x10000463, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 91 | 0x66e1ec | (register, 0x105, 1) = int_lessequal((unique, 0x24100, 8), (register, 0x4078, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (register, 0x4078, 8) | inferred |
| 92 | 0x66e1f4 | (register, 0x105, 1) = int_lessequal((unique, 0x24100, 8), (register, 0x4090, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (register, 0x4090, 8) | inferred |
| 93 | 0x66e200 | (register, 0x105, 1) = int_lessequal((unique, 0x24100, 8), (register, 0x4088, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (register, 0x4088, 8) | inferred |
| 94 | 0x66e208 | (register, 0x105, 1) = int_lessequal((unique, 0x24100, 8), (register, 0x4078, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (register, 0x4078, 8) | inferred |
| 95 | 0x66e210 | (register, 0x105, 1) = int_lessequal((unique, 0x24100, 8), (register, 0x4088, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (register, 0x4088, 8) | inferred |
| 96 | 0x66e214 | (register, 0x4010, 8) = copy((const, 0x0, 8)) | (register, 0x4010, 8) | (const, 0x0, 8) | inferred |
| 97 | 0x66e21c | if ((unique, 0x1000011d, 1)) goto (ram, 0x66e270, 1) |  | (ram, 0x66e270, 1), (unique, 0x1000011d, 1) | inferred |
| 98 | 0x66e21c | (unique, 0x1000011d, 1) = bool_or((register, 0x105, 1), (register, 0x105, 1)) | (unique, 0x1000011d, 1) | (register, 0x105, 1), (register, 0x105, 1) | inferred |
| 99 | 0x66e21c | (unique, 0x10000533, 8) = copy((register, 0x4010, 8)) | (unique, 0x10000533, 8) | (register, 0x4010, 8) | inferred |
| 100 | 0x66e224 | if ((unique, 0x10000120, 1)) goto (ram, 0x66e270, 1) |  | (ram, 0x66e270, 1), (unique, 0x10000120, 1) | inferred |
| 101 | 0x66e224 | (unique, 0x10000120, 1) = bool_or((register, 0x105, 1), (register, 0x105, 1)) | (unique, 0x10000120, 1) | (register, 0x105, 1), (register, 0x105, 1) | inferred |
| 102 | 0x66e224 | (unique, 0x1000053b, 8) = copy((register, 0x4010, 8)) | (unique, 0x1000053b, 8) | (register, 0x4010, 8) | inferred |
| 103 | 0x66e22c | if ((unique, 0x10000123, 1)) goto (ram, 0x66e270, 1) |  | (ram, 0x66e270, 1), (unique, 0x10000123, 1) | inferred |
| 104 | 0x66e22c | (unique, 0x10000123, 1) = bool_or((register, 0x105, 1), (register, 0x105, 1)) | (unique, 0x10000123, 1) | (register, 0x105, 1), (register, 0x105, 1) | inferred |
| 105 | 0x66e22c | (unique, 0x10000543, 8) = copy((register, 0x4010, 8)) | (unique, 0x10000543, 8) | (register, 0x4010, 8) | inferred |
| 106 | 0x66e234 | (unique, 0x23700, 8) = ptradd((register, 0x4088, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4088, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 107 | 0x66e238 | (unique, 0x23700, 8) = ptradd((register, 0x4090, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4090, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 108 | 0x66e23c | (unique, 0x23700, 8) = ptradd((register, 0x4078, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4078, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 109 | 0x66e240 | (unique, 0x1000059b, 8) = copy((register, 0x4020, 8)) | (unique, 0x1000059b, 8) | (register, 0x4020, 8) | inferred |
| 110 | 0x66e244 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100005ff, 8) | exact |
| 111 | 0x66e244 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000607, 8) | exact |
| 112 | 0x66e244 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x1000060f, 8) | exact |
| 113 | 0x66e244 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x10000617, 8) | exact |
| 114 | 0x66e244 | (register, 0x4020, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4020, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 115 | 0x66e244 | (register, 0x4028, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4028, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 116 | 0x66e244 | (register, 0x4030, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4030, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 117 | 0x66e244 | (register, 0x4038, 8) = phi((unique, 0x1000059b, 8), (register, 0x4038, 8)) | (register, 0x4038, 8) | (unique, 0x1000059b, 8), (register, 0x4038, 8) | inferred |
| 118 | 0x66e244 | (unique, 0xef00, 8) = ptradd((register, 0x4020, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (register, 0x4020, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8) | inferred |
| 119 | 0x66e244 | (unique, 0x10000009, 8) = ptradd((register, 0x4020, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)) | (unique, 0x10000009, 8) | (register, 0x4020, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8) | inferred |
| 120 | 0x66e244 | (unique, 0x10000041, 8) = ptradd((register, 0x4020, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000041, 8) | (register, 0x4020, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 121 | 0x66e244 | (unique, 0x100005ff, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x100005ff, 8) | (unique, 0x10000009, 8) | inferred |
| 122 | 0x66e244 | (unique, 0x10000607, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000607, 8) | (unique, 0xef00, 8) | inferred |
| 123 | 0x66e244 | (unique, 0x1000060f, 8) = cast((unique, 0x10000041, 8)) | (unique, 0x1000060f, 8) | (unique, 0x10000041, 8) | inferred |
| 124 | 0x66e244 | (unique, 0x10000617, 8) = cast((register, 0x4020, 8)) | (unique, 0x10000617, 8) | (register, 0x4020, 8) | inferred |
| 125 | 0x66e248 | (unique, 0x23700, 8) = ptradd((register, 0x4020, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4020, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 126 | 0x66e24c | (register, 0x4038, 8) = (register, 0x4038, 8) + (const, 0xfffffffffffffffc, 8) | (register, 0x4038, 8) | (register, 0x4038, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 127 | 0x66e250 | *((unique, 0x1000061f, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000061f, 8), (register, 0x5008, 8) | exact |
| 128 | 0x66e250 | *((unique, 0x10000627, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000627, 8), (register, 0x5000, 8) | exact |
| 129 | 0x66e250 | *((unique, 0x1000062f, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x1000062f, 8), (register, 0x5028, 8) | exact |
| 130 | 0x66e250 | *((unique, 0x10000637, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0x10000637, 8), (register, 0x5020, 8) | exact |
| 131 | 0x66e250 | (unique, 0xef00, 8) = ptradd((register, 0x4028, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (register, 0x4028, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8) | inferred |
| 132 | 0x66e250 | (unique, 0x10000021, 8) = ptradd((register, 0x4028, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)) | (unique, 0x10000021, 8) | (register, 0x4028, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8) | inferred |
| 133 | 0x66e250 | (unique, 0x10000059, 8) = ptradd((register, 0x4028, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000059, 8) | (register, 0x4028, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 134 | 0x66e250 | (unique, 0x1000061f, 8) = cast((unique, 0x10000021, 8)) | (unique, 0x1000061f, 8) | (unique, 0x10000021, 8) | inferred |
| 135 | 0x66e250 | (unique, 0x10000627, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000627, 8) | (unique, 0xef00, 8) | inferred |
| 136 | 0x66e250 | (unique, 0x1000062f, 8) = cast((unique, 0x10000059, 8)) | (unique, 0x1000062f, 8) | (unique, 0x10000059, 8) | inferred |
| 137 | 0x66e250 | (unique, 0x10000637, 8) = cast((register, 0x4028, 8)) | (unique, 0x10000637, 8) | (register, 0x4028, 8) | inferred |
| 138 | 0x66e254 | *((unique, 0x1000063f, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000063f, 8), (register, 0x5008, 8) | exact |
| 139 | 0x66e254 | *((unique, 0x10000647, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000647, 8), (register, 0x5000, 8) | exact |
| 140 | 0x66e254 | *((unique, 0x1000064f, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x1000064f, 8), (register, 0x5028, 8) | exact |
| 141 | 0x66e254 | *((unique, 0x10000657, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0x10000657, 8), (register, 0x5020, 8) | exact |
| 142 | 0x66e254 | (unique, 0xef00, 8) = ptradd((register, 0x4030, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (register, 0x4030, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8) | inferred |
| 143 | 0x66e254 | (unique, 0x10000029, 8) = ptradd((register, 0x4030, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)) | (unique, 0x10000029, 8) | (register, 0x4030, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8) | inferred |
| 144 | 0x66e254 | (unique, 0x10000061, 8) = ptradd((register, 0x4030, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000061, 8) | (register, 0x4030, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 145 | 0x66e254 | (unique, 0x1000063f, 8) = cast((unique, 0x10000029, 8)) | (unique, 0x1000063f, 8) | (unique, 0x10000029, 8) | inferred |
| 146 | 0x66e254 | (unique, 0x10000647, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000647, 8) | (unique, 0xef00, 8) | inferred |
| 147 | 0x66e254 | (unique, 0x1000064f, 8) = cast((unique, 0x10000061, 8)) | (unique, 0x1000064f, 8) | (unique, 0x10000061, 8) | inferred |
| 148 | 0x66e254 | (unique, 0x10000657, 8) = cast((register, 0x4030, 8)) | (unique, 0x10000657, 8) | (register, 0x4030, 8) | inferred |
| 149 | 0x66e258 | (unique, 0x23700, 8) = ptradd((register, 0x4028, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4028, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 150 | 0x66e25c | (unique, 0x23700, 8) = ptradd((register, 0x4030, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4030, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 151 | 0x66e260 | (unique, 0x31400, 1) = int_notequal((register, 0x4038, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4038, 8), (const, 0x0, 8) | inferred |
| 152 | 0x66e260 | if ((unique, 0x31400, 1)) goto (ram, 0x66e244, 1) |  | (ram, 0x66e244, 1), (unique, 0x31400, 1) | inferred |
| 153 | 0x66e264 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 154 | 0x66e264 | if ((unique, 0x31300, 1)) goto (ram, 0x66e270, 1) |  | (ram, 0x66e270, 1), (unique, 0x31300, 1) | inferred |
| 155 | 0x66e264 | (unique, 0x1000054b, 8) = copy((register, 0x4020, 8)) | (unique, 0x1000054b, 8) | (register, 0x4020, 8) | inferred |
| 156 | 0x66e26c | (register, 0x4010, 8) = copy((const, 0x0, 8)) | (register, 0x4010, 8) | (const, 0x0, 8) | inferred |
| 157 | 0x66e270 | (register, 0x4010, 8) = phi((unique, 0x10000533, 8), (unique, 0x1000053b, 8), (unique, 0x10000543, 8), (unique, 0x1000054b, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (unique, 0x10000533, 8), (unique, 0x1000053b, 8), (unique, 0x100005... | inferred |
| 158 | 0x66e274 | (register, 0x4008, 8) = (register, 0x4008, 8) - (register, 0x4010, 8) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4010, 8) | exact |
| 159 | 0x66e278 | (unique, 0x24100, 8) = ptradd((register, 0x4078, 8), (unique, 0x1000046b, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4078, 8), (unique, 0x1000046b, 8), (const, 0x1, 8) | inferred |
| 160 | 0x66e278 | (unique, 0x1000046b, 8) = int_mult((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0x1000046b, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 161 | 0x66e27c | (unique, 0x24100, 8) = ptradd((register, 0x4090, 8), (unique, 0x10000473, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4090, 8), (unique, 0x10000473, 8), (const, 0x1, 8) | inferred |
| 162 | 0x66e27c | (unique, 0x10000473, 8) = int_mult((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0x10000473, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 163 | 0x66e280 | (unique, 0x24100, 8) = ptradd((register, 0x4088, 8), (unique, 0x1000047b, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4088, 8), (unique, 0x1000047b, 8), (const, 0x1, 8) | inferred |
| 164 | 0x66e280 | (unique, 0x1000047b, 8) = int_mult((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0x1000047b, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 165 | 0x66e280 | (unique, 0x10000553, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000553, 8) | (unique, 0x24100, 8) | inferred |
| 166 | 0x66e280 | (unique, 0x1000057b, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000057b, 8) | (unique, 0x24100, 8) | inferred |
| 167 | 0x66e280 | (unique, 0x1000058b, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000058b, 8) | (unique, 0x24100, 8) | inferred |
| 168 | 0x66e284 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000065f, 8) | exact |
| 169 | 0x66e284 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 170 | 0x66e284 | (register, 0x4010, 8) = phi((unique, 0x10000553, 8), (unique, 0x1000055b, 8)) | (register, 0x4010, 8) | (unique, 0x10000553, 8), (unique, 0x1000055b, 8) | inferred |
| 171 | 0x66e284 | (register, 0x4018, 8) = phi((unique, 0x1000057b, 8), (unique, 0x10000583, 8)) | (register, 0x4018, 8) | (unique, 0x1000057b, 8), (unique, 0x10000583, 8) | inferred |
| 172 | 0x66e284 | (register, 0x4020, 8) = phi((unique, 0x1000058b, 8), (unique, 0x10000593, 8)) | (register, 0x4020, 8) | (unique, 0x1000058b, 8), (unique, 0x10000593, 8) | inferred |
| 173 | 0x66e284 | (register, 0x4020, 8) = ptradd((register, 0x4020, 8), (const, 0x8, 8), (const, 0x1, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 174 | 0x66e284 | (unique, 0x1000065f, 8) = cast((register, 0x4020, 8)) | (unique, 0x1000065f, 8) | (register, 0x4020, 8) | inferred |
| 175 | 0x66e288 | (register, 0x4008, 8) = (register, 0x4008, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4008, 8) | (register, 0x4008, 8), (const, 0xffffffffffffffff, 8) | exact |
| 176 | 0x66e28c | *((unique, 0x10000667, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000667, 8), (register, 0x4040, 8) | exact |
| 177 | 0x66e28c | (register, 0x4018, 8) = ptradd((register, 0x4018, 8), (const, 0x8, 8), (const, 0x1, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 178 | 0x66e28c | (unique, 0x10000667, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000667, 8) | (register, 0x4018, 8) | inferred |
| 179 | 0x66e290 | *((unique, 0x1000066f, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x1000066f, 8), (register, 0x4040, 8) | exact |
| 180 | 0x66e290 | (register, 0x4010, 8) = ptradd((register, 0x4010, 8), (const, 0x8, 8), (const, 0x1, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 181 | 0x66e290 | (unique, 0x1000066f, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000066f, 8) | (register, 0x4010, 8) | inferred |
| 182 | 0x66e294 | (unique, 0x31400, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 183 | 0x66e294 | if ((unique, 0x31400, 1)) goto (ram, 0x66e284, 1) |  | (ram, 0x66e284, 1), (unique, 0x31400, 1) | inferred |
| 184 | 0x66e294 | (unique, 0x1000055b, 8) = copy((register, 0x4010, 8)) | (unique, 0x1000055b, 8) | (register, 0x4010, 8) | inferred |
| 185 | 0x66e294 | (unique, 0x10000583, 8) = copy((register, 0x4018, 8)) | (unique, 0x10000583, 8) | (register, 0x4018, 8) | inferred |
| 186 | 0x66e294 | (unique, 0x10000593, 8) = copy((register, 0x4020, 8)) | (unique, 0x10000593, 8) | (register, 0x4020, 8) | inferred |
| 187 | 0x66e29c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000677, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000677, 4) | inferred |
| 188 | 0x66e29c | if ((unique, 0x2400, 1)) goto (ram, 0x66e43c, 1) |  | (ram, 0x66e43c, 1), (unique, 0x2400, 1) | inferred |
| 189 | 0x66e29c | (unique, 0x10000677, 4) = cast((unique, 0x6bf00, 4)) | (unique, 0x10000677, 4) | (unique, 0x6bf00, 4) | inferred |
| 190 | 0x66e2a0 | (unique, 0x4fd00, 4) = int_left((unique, 0x6bf00, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (unique, 0x6bf00, 4), (const, 0x1, 4) | inferred |
| 191 | 0x66e2a4 | (register, 0x4008, 8) = int_sext((unique, 0x1000067b, 4)) | (register, 0x4008, 8) | (unique, 0x1000067b, 4) | inferred |
| 192 | 0x66e2a4 | (unique, 0x1000067b, 4) = cast((unique, 0x4fd00, 4)) | (unique, 0x1000067b, 4) | (unique, 0x4fd00, 4) | inferred |
| 193 | 0x66e2ac | (register, 0x4018, 8) = int_sext((unique, 0x1000067f, 4)) | (register, 0x4018, 8) | (unique, 0x1000067f, 4) | inferred |
| 194 | 0x66e2ac | (unique, 0x1000067f, 4) = cast((unique, 0x6bf00, 4)) | (unique, 0x1000067f, 4) | (unique, 0x6bf00, 4) | inferred |
| 195 | 0x66e2b0 | (unique, 0x4100, 1) = int_sless((unique, 0x10000683, 8), (const, 0x2, 8)) | (unique, 0x4100, 1) | (unique, 0x10000683, 8), (const, 0x2, 8) | inferred |
| 196 | 0x66e2b0 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 197 | 0x66e2b0 | (unique, 0x3c900, 8) = copy((const, 0x1, 8)) | (unique, 0x3c900, 8) | (const, 0x1, 8) | inferred |
| 198 | 0x66e2b0 | (unique, 0x3c900, 8) = phi((unique, 0x1000052b, 8), (unique, 0x3c900, 8)) | (unique, 0x3c900, 8) | (unique, 0x1000052b, 8), (unique, 0x3c900, 8) | inferred |
| 199 | 0x66e2b0 | (unique, 0x1000052b, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000052b, 8) | (register, 0x4008, 8) | inferred |
| 200 | 0x66e2b0 | (unique, 0x10000683, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000683, 8) | (register, 0x4008, 8) | inferred |
| 201 | 0x66e2b4 | (register, 0x4010, 8) = int_mult((register, 0x4018, 8), (register, 0x4060, 8)) | (register, 0x4010, 8) | (register, 0x4018, 8), (register, 0x4060, 8) | inferred |
| 202 | 0x66e2bc | (register, 0x4020, 8) = int_mult((register, 0x4018, 8), (register, 0x40c0, 8)) | (register, 0x4020, 8) | (register, 0x4018, 8), (register, 0x40c0, 8) | inferred |
| 203 | 0x66e2c0 | (unique, 0x2000, 1) = int_less((unique, 0x3c900, 8), (const, 0x4, 8)) | (unique, 0x2000, 1) | (unique, 0x3c900, 8), (const, 0x4, 8) | inferred |
| 204 | 0x66e2c0 | if ((unique, 0x2000, 1)) goto (ram, 0x66e3e8, 1) |  | (ram, 0x66e3e8, 1), (unique, 0x2000, 1) | inferred |
| 205 | 0x66e2c4 | (register, 0x4030, 8) = int_and((unique, 0x3c900, 8), (const, 0x7ffffffffffffffc, 8)) | (register, 0x4030, 8) | (unique, 0x3c900, 8), (const, 0x7ffffffffffffffc, 8) | inferred |
| 206 | 0x66e2c8 | (unique, 0x31600, 1) = int_equal((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 207 | 0x66e2c8 | if ((unique, 0x31600, 1)) goto (ram, 0x66e3e8, 1) |  | (ram, 0x66e3e8, 1), (unique, 0x31600, 1) | inferred |
| 208 | 0x66e2d0 | (unique, 0x4100, 1) = int_sless((unique, 0x1000068b, 8), (const, 0x2, 8)) | (unique, 0x4100, 1) | (unique, 0x1000068b, 8), (const, 0x2, 8) | inferred |
| 209 | 0x66e2d0 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 210 | 0x66e2d0 | (unique, 0x3c900, 8) = copy((const, 0x1, 8)) | (unique, 0x3c900, 8) | (const, 0x1, 8) | inferred |
| 211 | 0x66e2d0 | (unique, 0x3c900, 8) = phi((unique, 0x10000523, 8), (unique, 0x3c900, 8)) | (unique, 0x3c900, 8) | (unique, 0x10000523, 8), (unique, 0x3c900, 8) | inferred |
| 212 | 0x66e2d0 | (unique, 0x10000523, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000523, 8) | (register, 0x4008, 8) | inferred |
| 213 | 0x66e2d0 | (unique, 0x1000068b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000068b, 8) | (register, 0x4008, 8) | inferred |
| 214 | 0x66e2d4 | (unique, 0x24100, 8) = (unique, 0x3c900, 8) + (register, 0x4020, 8) | (unique, 0x24100, 8) | (unique, 0x3c900, 8), (register, 0x4020, 8) | exact |
| 215 | 0x66e2d8 | (unique, 0x24100, 8) = (unique, 0x3c900, 8) + (register, 0x4010, 8) | (unique, 0x24100, 8) | (unique, 0x3c900, 8), (register, 0x4010, 8) | exact |
| 216 | 0x66e2e8 | (unique, 0x24100, 8) = ptradd((register, 0x4090, 8), (unique, 0x10000483, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4090, 8), (unique, 0x10000483, 8), (const, 0x1, 8) | inferred |
| 217 | 0x66e2e8 | (unique, 0x10000483, 8) = int_mult((register, 0x4020, 8), (const, 0x8, 8)) | (unique, 0x10000483, 8) | (register, 0x4020, 8), (const, 0x8, 8) | inferred |
| 218 | 0x66e2f0 | (unique, 0x24100, 8) = ptradd((register, 0x4090, 8), (unique, 0x1000048b, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4090, 8), (unique, 0x1000048b, 8), (const, 0x1, 8) | inferred |
| 219 | 0x66e2f0 | (unique, 0x1000048b, 8) = int_mult((unique, 0x24100, 8), (const, 0x8, 8)) | (unique, 0x1000048b, 8) | (unique, 0x24100, 8), (const, 0x8, 8) | inferred |
| 220 | 0x66e2f4 | (unique, 0x24100, 8) = ptradd((register, 0x4090, 8), (unique, 0x10000493, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4090, 8), (unique, 0x10000493, 8), (const, 0x1, 8) | inferred |
| 221 | 0x66e2f4 | (unique, 0x10000493, 8) = int_mult((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0x10000493, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 222 | 0x66e2f8 | (unique, 0x24100, 8) = ptradd((register, 0x4090, 8), (unique, 0x1000049b, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4090, 8), (unique, 0x1000049b, 8), (const, 0x1, 8) | inferred |
| 223 | 0x66e2f8 | (unique, 0x1000049b, 8) = int_mult((unique, 0x24100, 8), (const, 0x8, 8)) | (unique, 0x1000049b, 8) | (unique, 0x24100, 8), (const, 0x8, 8) | inferred |
| 224 | 0x66e2fc | (register, 0x105, 1) = int_less((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 225 | 0x66e300 | (unique, 0x24100, 8) = ptradd((register, 0x4088, 8), (unique, 0x100004a3, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4088, 8), (unique, 0x100004a3, 8), (const, 0x1, 8) | inferred |
| 226 | 0x66e300 | (unique, 0x100004a3, 8) = int_mult((unique, 0x24100, 8), (const, 0x8, 8)) | (unique, 0x100004a3, 8) | (unique, 0x24100, 8), (const, 0x8, 8) | inferred |
| 227 | 0x66e308 | (register, 0x105, 1) = int_less((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 228 | 0x66e30c | (unique, 0x24100, 8) = ptradd((register, 0x4088, 8), (unique, 0x100004ab, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4088, 8), (unique, 0x100004ab, 8), (const, 0x1, 8) | inferred |
| 229 | 0x66e30c | (unique, 0x100004ab, 8) = int_mult((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0x100004ab, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 230 | 0x66e314 | (register, 0x105, 1) = int_less((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 231 | 0x66e318 | (unique, 0x24100, 8) = ptradd((register, 0x4088, 8), (unique, 0x100004b3, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4088, 8), (unique, 0x100004b3, 8), (const, 0x1, 8) | inferred |
| 232 | 0x66e318 | (unique, 0x100004b3, 8) = int_mult((unique, 0x24100, 8), (const, 0x8, 8)) | (unique, 0x100004b3, 8) | (unique, 0x24100, 8), (const, 0x8, 8) | inferred |
| 233 | 0x66e320 | (register, 0x105, 1) = int_less((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 234 | 0x66e324 | (unique, 0x24100, 8) = ptradd((register, 0x4088, 8), (unique, 0x100004bb, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4088, 8), (unique, 0x100004bb, 8), (const, 0x1, 8) | inferred |
| 235 | 0x66e324 | (unique, 0x100004bb, 8) = int_mult((register, 0x4020, 8), (const, 0x8, 8)) | (unique, 0x100004bb, 8) | (register, 0x4020, 8), (const, 0x8, 8) | inferred |
| 236 | 0x66e32c | (register, 0x105, 1) = int_less((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 237 | 0x66e334 | (register, 0x105, 1) = int_less((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 238 | 0x66e344 | (register, 0x105, 1) = int_less((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 239 | 0x66e34c | (register, 0x105, 1) = int_less((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 240 | 0x66e354 | (register, 0x105, 1) = int_less((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 241 | 0x66e35c | (register, 0x105, 1) = int_less((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 242 | 0x66e360 | (register, 0x4018, 8) = copy((const, 0x0, 8)) | (register, 0x4018, 8) | (const, 0x0, 8) | inferred |
| 243 | 0x66e364 | (unique, 0x1000010c, 1) = bool_and((register, 0x105, 1), (register, 0x105, 1)) | (unique, 0x1000010c, 1) | (register, 0x105, 1), (register, 0x105, 1) | inferred |
| 244 | 0x66e36c | if ((unique, 0x1000010c, 1)) goto (ram, 0x66e450, 1) |  | (ram, 0x66e450, 1), (unique, 0x1000010c, 1) | inferred |
| 245 | 0x66e370 | (unique, 0x1000010f, 1) = bool_and((register, 0x105, 1), (register, 0x105, 1)) | (unique, 0x1000010f, 1) | (register, 0x105, 1), (register, 0x105, 1) | inferred |
| 246 | 0x66e374 | if ((unique, 0x1000010f, 1)) goto (ram, 0x66e450, 1) |  | (ram, 0x66e450, 1), (unique, 0x1000010f, 1) | inferred |
| 247 | 0x66e378 | (unique, 0x10000112, 1) = bool_and((register, 0x105, 1), (register, 0x105, 1)) | (unique, 0x10000112, 1) | (register, 0x105, 1), (register, 0x105, 1) | inferred |
| 248 | 0x66e37c | if ((unique, 0x10000112, 1)) goto (ram, 0x66e450, 1) |  | (ram, 0x66e450, 1), (unique, 0x10000112, 1) | inferred |
| 249 | 0x66e380 | (unique, 0x10000115, 1) = bool_and((register, 0x105, 1), (register, 0x105, 1)) | (unique, 0x10000115, 1) | (register, 0x105, 1), (register, 0x105, 1) | inferred |
| 250 | 0x66e384 | if ((unique, 0x10000115, 1)) goto (ram, 0x66e450, 1) |  | (ram, 0x66e450, 1), (unique, 0x10000115, 1) | inferred |
| 251 | 0x66e394 | (unique, 0x10000118, 1) = bool_and((register, 0x105, 1), (register, 0x105, 1)) | (unique, 0x10000118, 1) | (register, 0x105, 1), (register, 0x105, 1) | inferred |
| 252 | 0x66e398 | if ((unique, 0x10000118, 1)) goto (ram, 0x66e3ec, 1) |  | (ram, 0x66e3ec, 1), (unique, 0x10000118, 1) | inferred |
| 253 | 0x66e398 | (unique, 0x1000056b, 8) = copy((register, 0x4018, 8)) | (unique, 0x1000056b, 8) | (register, 0x4018, 8) | inferred |
| 254 | 0x66e398 | (unique, 0x100005bb, 8) = copy((register, 0x4088, 8)) | (unique, 0x100005bb, 8) | (register, 0x4088, 8) | inferred |
| 255 | 0x66e398 | (unique, 0x100005cb, 8) = copy((register, 0x4090, 8)) | (unique, 0x100005cb, 8) | (register, 0x4090, 8) | inferred |
| 256 | 0x66e398 | (unique, 0x100005db, 8) = copy((register, 0x4030, 8)) | (unique, 0x100005db, 8) | (register, 0x4030, 8) | inferred |
| 257 | 0x66e3ac | (register, 0x40a0, 8) = phi((unique, 0x100005b3, 8), (unique, 0x100005bb, 8)) | (register, 0x40a0, 8) | (unique, 0x100005b3, 8), (unique, 0x100005bb, 8) | inferred |
| 258 | 0x66e3ac | (register, 0x40a8, 8) = phi((unique, 0x100005c3, 8), (unique, 0x100005cb, 8)) | (register, 0x40a8, 8) | (unique, 0x100005c3, 8), (unique, 0x100005cb, 8) | inferred |
| 259 | 0x66e3ac | (register, 0x40b0, 8) = phi((unique, 0x100005d3, 8), (unique, 0x100005db, 8)) | (register, 0x40b0, 8) | (unique, 0x100005d3, 8), (unique, 0x100005db, 8) | inferred |
| 260 | 0x66e3ac | (unique, 0x24100, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100004c3, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40a0, 8), (unique, 0x100004c3, 8), (const, 0x1, 8) | inferred |
| 261 | 0x66e3ac | (unique, 0x100004c3, 8) = int_mult((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0x100004c3, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 262 | 0x66e3b0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000693, 8) | exact |
| 263 | 0x66e3b0 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1000069b, 8) | exact |
| 264 | 0x66e3b0 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x100006a3, 8) | exact |
| 265 | 0x66e3b0 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x100006ab, 8) | exact |
| 266 | 0x66e3b0 | (unique, 0x1a1f00, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x1a1f00, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 267 | 0x66e3b0 | (unique, 0x10000011, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000011, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 268 | 0x66e3b0 | (unique, 0x10000049, 8) = ptradd((unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0x10000049, 8) | (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 269 | 0x66e3b0 | (unique, 0x10000693, 8) = cast((unique, 0x10000011, 8)) | (unique, 0x10000693, 8) | (unique, 0x10000011, 8) | inferred |
| 270 | 0x66e3b0 | (unique, 0x1000069b, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000069b, 8) | (unique, 0x24100, 8) | inferred |
| 271 | 0x66e3b0 | (unique, 0x100006a3, 8) = cast((unique, 0x10000049, 8)) | (unique, 0x100006a3, 8) | (unique, 0x10000049, 8) | inferred |
| 272 | 0x66e3b0 | (unique, 0x100006ab, 8) = cast((unique, 0x1a1f00, 8)) | (unique, 0x100006ab, 8) | (unique, 0x1a1f00, 8) | inferred |
| 273 | 0x66e3b4 | (unique, 0x24100, 8) = ptradd((register, 0x40a8, 8), (unique, 0x100004cb, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40a8, 8), (unique, 0x100004cb, 8), (const, 0x1, 8) | inferred |
| 274 | 0x66e3b4 | (unique, 0x100004cb, 8) = int_mult((register, 0x4020, 8), (const, 0x8, 8)) | (unique, 0x100004cb, 8) | (register, 0x4020, 8), (const, 0x8, 8) | inferred |
| 275 | 0x66e3b8 | (unique, 0x24100, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100004d3, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40a0, 8), (unique, 0x100004d3, 8), (const, 0x1, 8) | inferred |
| 276 | 0x66e3b8 | (unique, 0x100004d3, 8) = int_mult((register, 0x4020, 8), (const, 0x8, 8)) | (unique, 0x100004d3, 8) | (register, 0x4020, 8), (const, 0x8, 8) | inferred |
| 277 | 0x66e3bc | (unique, 0x24100, 8) = ptradd((register, 0x40a8, 8), (unique, 0x100004db, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40a8, 8), (unique, 0x100004db, 8), (const, 0x1, 8) | inferred |
| 278 | 0x66e3bc | (unique, 0x100004db, 8) = int_mult((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0x100004db, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 279 | 0x66e3c0 | *((unique, 0x100006b3, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100006b3, 8), (register, 0x5008, 8) | exact |
| 280 | 0x66e3c0 | *((unique, 0x100006bb, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x100006bb, 8), (register, 0x5000, 8) | exact |
| 281 | 0x66e3c0 | *((unique, 0x100006c3, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x100006c3, 8), (register, 0x5028, 8) | exact |
| 282 | 0x66e3c0 | *((unique, 0x100006cb, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0x100006cb, 8), (register, 0x5020, 8) | exact |
| 283 | 0x66e3c0 | (unique, 0x282300, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x282300, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 284 | 0x66e3c0 | (unique, 0x10000031, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000031, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 285 | 0x66e3c0 | (unique, 0x10000069, 8) = ptradd((unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0x10000069, 8) | (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 286 | 0x66e3c0 | (unique, 0x100006b3, 8) = cast((unique, 0x10000031, 8)) | (unique, 0x100006b3, 8) | (unique, 0x10000031, 8) | inferred |
| 287 | 0x66e3c0 | (unique, 0x100006bb, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100006bb, 8) | (unique, 0x24100, 8) | inferred |
| 288 | 0x66e3c0 | (unique, 0x100006c3, 8) = cast((unique, 0x10000069, 8)) | (unique, 0x100006c3, 8) | (unique, 0x10000069, 8) | inferred |
| 289 | 0x66e3c0 | (unique, 0x100006cb, 8) = cast((unique, 0x282300, 8)) | (unique, 0x100006cb, 8) | (unique, 0x282300, 8) | inferred |
| 290 | 0x66e3c4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100006d3, 8) | exact |
| 291 | 0x66e3c4 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100006db, 8) | exact |
| 292 | 0x66e3c4 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x100006e3, 8) | exact |
| 293 | 0x66e3c4 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x100006eb, 8) | exact |
| 294 | 0x66e3c4 | (unique, 0x1a1f00, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x1a1f00, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 295 | 0x66e3c4 | (unique, 0x10000019, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000019, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 296 | 0x66e3c4 | (unique, 0x10000051, 8) = ptradd((unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0x10000051, 8) | (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 297 | 0x66e3c4 | (unique, 0x100006d3, 8) = cast((unique, 0x10000019, 8)) | (unique, 0x100006d3, 8) | (unique, 0x10000019, 8) | inferred |
| 298 | 0x66e3c4 | (unique, 0x100006db, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100006db, 8) | (unique, 0x24100, 8) | inferred |
| 299 | 0x66e3c4 | (unique, 0x100006e3, 8) = cast((unique, 0x10000051, 8)) | (unique, 0x100006e3, 8) | (unique, 0x10000051, 8) | inferred |
| 300 | 0x66e3c4 | (unique, 0x100006eb, 8) = cast((unique, 0x1a1f00, 8)) | (unique, 0x100006eb, 8) | (unique, 0x1a1f00, 8) | inferred |
| 301 | 0x66e3c8 | (register, 0x40b0, 8) = (register, 0x40b0, 8) - (const, 0x4, 8) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0x4, 8) | exact |
| 302 | 0x66e3cc | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 303 | 0x66e3d0 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 304 | 0x66e3d4 | *((unique, 0x100006f3, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100006f3, 8), (register, 0x5008, 8) | exact |
| 305 | 0x66e3d4 | *((unique, 0x100006fb, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x100006fb, 8), (register, 0x5000, 8) | exact |
| 306 | 0x66e3d4 | *((unique, 0x10000703, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x10000703, 8), (register, 0x5028, 8) | exact |
| 307 | 0x66e3d4 | *((unique, 0x1000070b, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0x1000070b, 8), (register, 0x5020, 8) | exact |
| 308 | 0x66e3d4 | (unique, 0x282300, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x282300, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 309 | 0x66e3d4 | (unique, 0x10000039, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000039, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 310 | 0x66e3d4 | (unique, 0x10000071, 8) = ptradd((unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0x10000071, 8) | (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 311 | 0x66e3d4 | (unique, 0x100006f3, 8) = cast((unique, 0x10000039, 8)) | (unique, 0x100006f3, 8) | (unique, 0x10000039, 8) | inferred |
| 312 | 0x66e3d4 | (unique, 0x100006fb, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100006fb, 8) | (unique, 0x24100, 8) | inferred |
| 313 | 0x66e3d4 | (unique, 0x10000703, 8) = cast((unique, 0x10000071, 8)) | (unique, 0x10000703, 8) | (unique, 0x10000071, 8) | inferred |
| 314 | 0x66e3d4 | (unique, 0x1000070b, 8) = cast((unique, 0x282300, 8)) | (unique, 0x1000070b, 8) | (unique, 0x282300, 8) | inferred |
| 315 | 0x66e3d8 | (unique, 0x31400, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 316 | 0x66e3d8 | if ((unique, 0x31400, 1)) goto (ram, 0x66e3ac, 1) |  | (ram, 0x66e3ac, 1), (unique, 0x31400, 1) | inferred |
| 317 | 0x66e3d8 | (unique, 0x100005b3, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005b3, 8) | (unique, 0x23700, 8) | inferred |
| 318 | 0x66e3d8 | (unique, 0x100005c3, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005c3, 8) | (unique, 0x23700, 8) | inferred |
| 319 | 0x66e3d8 | (unique, 0x100005d3, 8) = copy((register, 0x40b0, 8)) | (unique, 0x100005d3, 8) | (register, 0x40b0, 8) | inferred |
| 320 | 0x66e3dc | (register, 0x108, 1) = int_notequal((unique, 0x3c900, 8), (register, 0x4030, 8)) | (register, 0x108, 1) | (unique, 0x3c900, 8), (register, 0x4030, 8) | inferred |
| 321 | 0x66e3e0 | if ((register, 0x108, 1)) goto (ram, 0x66e3ec, 1) |  | (ram, 0x66e3ec, 1), (register, 0x108, 1) | inferred |
| 322 | 0x66e3e0 | (unique, 0x10000573, 8) = copy((register, 0x4030, 8)) | (unique, 0x10000573, 8) | (register, 0x4030, 8) | inferred |
| 323 | 0x66e3e8 | (register, 0x4018, 8) = copy((const, 0x0, 8)) | (register, 0x4018, 8) | (const, 0x0, 8) | inferred |
| 324 | 0x66e404 | (register, 0x4018, 8) = phi((unique, 0x10000563, 8), (unique, 0x1000056b, 8), (unique, 0x10000573, 8), (register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8)) | (register, 0x4018, 8) | (unique, 0x10000563, 8), (unique, 0x1000056b, 8), (unique, 0x100005... | inferred |
| 325 | 0x66e408 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0x10000713, 8) | exact |
| 326 | 0x66e408 | (unique, 0x1000039b, 8) = (register, 0x4010, 8) + (register, 0x4018, 8) | (unique, 0x1000039b, 8) | (register, 0x4010, 8), (register, 0x4018, 8) | exact |
| 327 | 0x66e408 | (unique, 0xe300, 8) = ptradd((register, 0x4088, 8), (unique, 0x100004e3, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4088, 8), (unique, 0x100004e3, 8), (const, 0x1, 8) | inferred |
| 328 | 0x66e408 | (unique, 0x100004e3, 8) = int_mult((unique, 0x1000039b, 8), (const, 0x8, 8)) | (unique, 0x100004e3, 8) | (unique, 0x1000039b, 8), (const, 0x8, 8) | inferred |
| 329 | 0x66e408 | (unique, 0x10000713, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000713, 8) | (unique, 0xe300, 8) | inferred |
| 330 | 0x66e40c | (unique, 0x23700, 8) = (register, 0x4018, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4018, 8), (const, 0x1, 8) | exact |
| 331 | 0x66e414 | *((unique, 0x1000071b, 8)) = (register, 0x4070, 8) |  | (const, 0x1b1, 4), (unique, 0x1000071b, 8), (register, 0x4070, 8) | exact |
| 332 | 0x66e414 | (unique, 0x100003ab, 8) = (register, 0x4020, 8) + (register, 0x4018, 8) | (unique, 0x100003ab, 8) | (register, 0x4020, 8), (register, 0x4018, 8) | exact |
| 333 | 0x66e414 | (unique, 0xe300, 8) = ptradd((register, 0x4090, 8), (unique, 0x100004eb, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4090, 8), (unique, 0x100004eb, 8), (const, 0x1, 8) | inferred |
| 334 | 0x66e414 | (unique, 0x100004eb, 8) = int_mult((unique, 0x100003ab, 8), (const, 0x8, 8)) | (unique, 0x100004eb, 8) | (unique, 0x100003ab, 8), (const, 0x8, 8) | inferred |
| 335 | 0x66e414 | (unique, 0x1000071b, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000071b, 8) | (unique, 0xe300, 8) | inferred |
| 336 | 0x66e418 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0x10000723, 8) | exact |
| 337 | 0x66e418 | (unique, 0x100003bb, 8) = (register, 0x4020, 8) + (register, 0x4018, 8) | (unique, 0x100003bb, 8) | (register, 0x4020, 8), (register, 0x4018, 8) | exact |
| 338 | 0x66e418 | (unique, 0xe300, 8) = ptradd((register, 0x4088, 8), (unique, 0x100004f3, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4088, 8), (unique, 0x100004f3, 8), (const, 0x1, 8) | inferred |
| 339 | 0x66e418 | (unique, 0x100004f3, 8) = int_mult((unique, 0x100003bb, 8), (const, 0x8, 8)) | (unique, 0x100004f3, 8) | (unique, 0x100003bb, 8), (const, 0x8, 8) | inferred |
| 340 | 0x66e418 | (unique, 0x10000723, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000723, 8) | (unique, 0xe300, 8) | inferred |
| 341 | 0x66e41c | *((unique, 0x1000072b, 8)) = (register, 0x4070, 8) |  | (const, 0x1b1, 4), (unique, 0x1000072b, 8), (register, 0x4070, 8) | exact |
| 342 | 0x66e41c | (unique, 0x100003cb, 8) = (register, 0x4010, 8) + (register, 0x4018, 8) | (unique, 0x100003cb, 8) | (register, 0x4010, 8), (register, 0x4018, 8) | exact |
| 343 | 0x66e41c | (unique, 0xe300, 8) = ptradd((register, 0x4090, 8), (unique, 0x100004fb, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4090, 8), (unique, 0x100004fb, 8), (const, 0x1, 8) | inferred |
| 344 | 0x66e41c | (unique, 0x100004fb, 8) = int_mult((unique, 0x100003cb, 8), (const, 0x8, 8)) | (unique, 0x100004fb, 8) | (unique, 0x100003cb, 8), (const, 0x8, 8) | inferred |
| 345 | 0x66e41c | (unique, 0x1000072b, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000072b, 8) | (unique, 0xe300, 8) | inferred |
| 346 | 0x66e420 | (unique, 0x2400, 1) = int_sless((unique, 0x10000733, 8), (unique, 0x1000073b, 8)) | (unique, 0x2400, 1) | (unique, 0x10000733, 8), (unique, 0x1000073b, 8) | inferred |
| 347 | 0x66e420 | if ((unique, 0x2400, 1)) goto (ram, 0x66e404, 1) |  | (ram, 0x66e404, 1), (unique, 0x2400, 1) | inferred |
| 348 | 0x66e420 | (unique, 0x10000563, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000563, 8) | (unique, 0x23700, 8) | inferred |
| 349 | 0x66e420 | (unique, 0x10000733, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000733, 8) | (unique, 0x23700, 8) | inferred |
| 350 | 0x66e420 | (unique, 0x1000073b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000073b, 8) | (register, 0x4008, 8) | inferred |
| 351 | 0x66e424 | (register, 0x4088, 8) = int_zext((unique, 0x6bf00, 4)) | (register, 0x4088, 8) | (unique, 0x6bf00, 4) | inferred |
| 352 | 0x66e428 | (unique, 0xb700, 8) = int_sext((unique, 0x10000743, 4)) | (unique, 0xb700, 8) | (unique, 0x10000743, 4) | inferred |
| 353 | 0x66e428 | (register, 0x4080, 8) = ptradd((register, 0x4078, 8), (unique, 0x10000503, 8), (const, 0x1, 8)) | (register, 0x4080, 8) | (register, 0x4078, 8), (unique, 0x10000503, 8), (const, 0x1, 8) | inferred |
| 354 | 0x66e428 | (unique, 0x10000503, 8) = int_mult((unique, 0xb700, 8), (const, 0xfffffffffffffff8, 8)) | (unique, 0x10000503, 8) | (unique, 0xb700, 8), (const, 0xfffffffffffffff8, 8) | inferred |
| 355 | 0x66e428 | (unique, 0x100005a3, 8) = copy((register, 0x4080, 8)) | (unique, 0x100005a3, 8) | (register, 0x4080, 8) | inferred |
| 356 | 0x66e428 | (unique, 0x10000743, 4) = cast((unique, 0x6bf00, 4)) | (unique, 0x10000743, 4) | (unique, 0x6bf00, 4) | inferred |
| 357 | 0x66e42c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000747, 8) | exact |
| 358 | 0x66e42c | (register, 0x4080, 8) = phi((unique, 0x100005a3, 8), (unique, 0x100005ab, 8)) | (register, 0x4080, 8) | (unique, 0x100005a3, 8), (unique, 0x100005ab, 8) | inferred |
| 359 | 0x66e42c | (register, 0x4088, 8) = phi((register, 0x4088, 8), (register, 0x4088, 8)) | (register, 0x4088, 8) | (register, 0x4088, 8), (register, 0x4088, 8) | inferred |
| 360 | 0x66e42c | (unique, 0x10000747, 8) = cast((register, 0x4078, 8)) | (unique, 0x10000747, 8) | (register, 0x4078, 8) | inferred |
| 361 | 0x66e430 | (register, 0x4088, 8) = (register, 0x4088, 8) - (const, 0x1, 8) | (register, 0x4088, 8) | (register, 0x4088, 8), (const, 0x1, 8) | exact |
| 362 | 0x66e434 | *((unique, 0x1000074f, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x1000074f, 8), (register, 0x4040, 8) | exact |
| 363 | 0x66e434 | (register, 0x4080, 8) = ptradd((register, 0x4080, 8), (const, 0x8, 8), (const, 0x1, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 364 | 0x66e434 | (unique, 0x1000074f, 8) = cast((register, 0x4080, 8)) | (unique, 0x1000074f, 8) | (register, 0x4080, 8) | inferred |
| 365 | 0x66e438 | (unique, 0x31400, 1) = int_notequal((register, 0x4088, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4088, 8), (const, 0x0, 8) | inferred |
| 366 | 0x66e438 | if ((unique, 0x31400, 1)) goto (ram, 0x66e42c, 1) |  | (ram, 0x66e42c, 1), (unique, 0x31400, 1) | inferred |
| 367 | 0x66e438 | (unique, 0x100005ab, 8) = copy((register, 0x4080, 8)) | (unique, 0x100005ab, 8) | (register, 0x4080, 8) | inferred |
| 368 | 0x66e43c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 369 | 0x66e43c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 370 | 0x66e43c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 371 | 0x66e440 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 372 | 0x66e448 | (unique, 0x2400, 1) = int_slessequal((register, 0x4040, 8), (unique, 0x23700, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 373 | 0x66e448 | if ((unique, 0x2400, 1)) goto (ram, 0x66e180, 1) |  | (ram, 0x66e180, 1), (unique, 0x2400, 1) | inferred |
| 374 | 0x66e464 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 375 | 0x66e464 | (unique, 0x100003fb, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100003fb, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 376 | 0x66e464 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003fb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003fb, 8), (const, 0x8, 8) | inferred |
| 377 | 0x66e468 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 378 | 0x66e468 | (unique, 0x1000040b, 8) = ptradd((register, 0x4050, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x1000040b, 8) | (register, 0x4050, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 379 | 0x66e468 | (unique, 0x10000413, 8) = ptrsub((unique, 0x1000040b, 8), (const, 0x0, 8)) | (unique, 0x10000413, 8) | (unique, 0x1000040b, 8), (const, 0x0, 8) | inferred |
| 380 | 0x66e468 | (unique, 0x1000075f, 8) = (unique, 0x10000757, 8) + (const, 0x4, 8) | (unique, 0x1000075f, 8) | (unique, 0x10000757, 8), (const, 0x4, 8) | exact |
| 381 | 0x66e468 | (unique, 0x10000757, 8) = cast((unique, 0x10000413, 8)) | (unique, 0x10000757, 8) | (unique, 0x10000413, 8) | inferred |
| 382 | 0x66e468 | (unique, 0xc000, 8) = cast((unique, 0x1000075f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000075f, 8) | inferred |
| 383 | 0x66e488 | branch((ram, 0x66e498, 1)) |  | (ram, 0x66e498, 1) | inferred |
| 384 | 0x66e494 | *((unique, 0xc200, 8)) = (unique, 0x10000133, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000133, 8) | exact |
| 385 | 0x66e494 | (unique, 0x10000133, 8) = ptrsub((const, 0x0, 8), (const, 0x66e7c8, 8)) | (unique, 0x10000133, 8) | (const, 0x0, 8), (const, 0x66e7c8, 8) | inferred |
| 386 | 0x66e494 | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 387 | 0x66e498 | *((unique, 0x10000767, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000767, 8), (const, 0x0, 1) | exact |
| 388 | 0x66e498 | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 389 | 0x66e498 | (unique, 0x10000433, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000433, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 390 | 0x66e498 | (unique, 0x10000767, 8) = cast((unique, 0x10000433, 8)) | (unique, 0x10000767, 8) | (unique, 0x10000433, 8) | inferred |
| 391 | 0x66e49c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 392 | 0x66e49c | (unique, 0x1000043b, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000043b, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 393 | 0x66e49c | (unique, 0x10000443, 8) = ptrsub((unique, 0x1000043b, 8), (const, 0x0, 8)) | (unique, 0x10000443, 8) | (unique, 0x1000043b, 8), (const, 0x0, 8) | inferred |
| 394 | 0x66e49c | (unique, 0x10000777, 8) = (unique, 0x1000076f, 8) + (const, 0x4, 8) | (unique, 0x10000777, 8) | (unique, 0x1000076f, 8), (const, 0x4, 8) | exact |
| 395 | 0x66e49c | (unique, 0x1000076f, 8) = cast((unique, 0x10000443, 8)) | (unique, 0x1000076f, 8) | (unique, 0x10000443, 8) | inferred |
| 396 | 0x66e49c | (unique, 0xc000, 8) = cast((unique, 0x10000777, 8)) | (unique, 0xc000, 8) | (unique, 0x10000777, 8) | inferred |
| 397 | 0x66e4a0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 42 | **Edges:** 68

```mermaid
flowchart TD
    BB0["Block 0\n0x66e0f8\n0x66e0f8"]
    BB1["Block 1\n0x66e0fc\n0x66e110"]
    BB2["Block 2\n0x66e114\n0x66e120"]
    BB3["Block 3\n0x66e48c\n0x66e494"]
    BB4["Block 4\n0x66e124\n0x66e158"]
    BB5["Block 5\n0x66e15c\n0x66e17c"]
    BB6["Block 6\n0x66e188\n0x66e1a8"]
    BB7["Block 7\n0x66e1a8\n0x66e1a8"]
    BB8["Block 8\n0x66e1a8\n0x66e1b8"]
    BB9["Block 9\n0x66e1bc\n0x66e1c4"]
    BB10["Block 10\n0x66e1c8\n0x66e1d0"]
    BB11["Block 11\n0x66e26c\n0x66e26c"]
    BB12["Block 12\n0x66e1d4\n0x66e21c"]
    BB13["Block 13\n0x66e220\n0x66e224"]
    BB14["Block 14\n0x66e228\n0x66e22c"]
    BB15["Block 15\n0x66e230\n0x66e240"]
    BB16["Block 16\n0x66e244\n0x66e260"]
    BB17["Block 17\n0x66e264\n0x66e264"]
    BB18["Block 18\n0x66e270\n0x66e280"]
    BB19["Block 19\n0x66e284\n0x66e294"]
    BB20["Block 20\n0x66e298\n0x66e29c"]
    BB21["Block 21\n0x66e2a0\n0x66e2b0"]
    BB22["Block 22\n0x66e2b0\n0x66e2b0"]
    BB23["Block 23\n0x66e2b0\n0x66e2c0"]
    BB24["Block 24\n0x66e2c4\n0x66e2c8"]
    BB25["Block 25\n0x66e3e8\n0x66e3e8"]
    BB26["Block 26\n0x66e2cc\n0x66e2d0"]
    BB27["Block 27\n0x66e2d0\n0x66e2d0"]
    BB28["Block 28\n0x66e2d0\n0x66e36c"]
    BB29["Block 29\n0x66e370\n0x66e374"]
    BB30["Block 30\n0x66e378\n0x66e37c"]
    BB31["Block 31\n0x66e380\n0x66e384"]
    BB32["Block 32\n0x66e388\n0x66e398"]
    BB33["Block 33\n0x66e3ac\n0x66e3d8"]
    BB34["Block 34\n0x66e3dc\n0x66e3e0"]
    BB35["Block 35\n0x66e404\n0x66e420"]
    BB36["Block 36\n0x66e424\n0x66e428"]
    BB37["Block 37\n0x66e42c\n0x66e438"]
    BB38["Block 38\n0x66e43c\n0x66e448"]
    BB39["Block 39\n0x66e180\n0x66e184"]
    BB40["Block 40\n0x66e460\n0x66e488"]
    BB41["Block 41\n0x66e498\n0x66e4a0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB41
    BB4 -->|"branch false"| BB40
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB20
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB18
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB38
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB35
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB35
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB35
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB35
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB35
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB35
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB33
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB35
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB37
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB6
    BB40 -->|"fallthrough"| BB41
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66e0f8 | 0x66e0f8 | 0 | 2 |
| 1 | 0x66e0fc | 0x66e110 | 1 | 0 |
| 2 | 0x66e114 | 0x66e120 | 1 | 2 |
| 3 | 0x66e48c | 0x66e494 | 1 | 1 |
| 4 | 0x66e124 | 0x66e158 | 1 | 2 |
| 5 | 0x66e15c | 0x66e17c | 1 | 1 |
| 6 | 0x66e188 | 0x66e1a8 | 2 | 2 |
| 7 | 0x66e1a8 | 0x66e1a8 | 1 | 1 |
| 8 | 0x66e1a8 | 0x66e1b8 | 2 | 2 |
| 9 | 0x66e1bc | 0x66e1c4 | 1 | 2 |
| 10 | 0x66e1c8 | 0x66e1d0 | 1 | 2 |
| 11 | 0x66e26c | 0x66e26c | 2 | 1 |
| 12 | 0x66e1d4 | 0x66e21c | 1 | 2 |
| 13 | 0x66e220 | 0x66e224 | 1 | 2 |
| 14 | 0x66e228 | 0x66e22c | 1 | 2 |
| 15 | 0x66e230 | 0x66e240 | 1 | 1 |
| 16 | 0x66e244 | 0x66e260 | 2 | 2 |
| 17 | 0x66e264 | 0x66e264 | 1 | 2 |
| 18 | 0x66e270 | 0x66e280 | 5 | 1 |
| 19 | 0x66e284 | 0x66e294 | 2 | 2 |
| 20 | 0x66e298 | 0x66e29c | 3 | 2 |
| 21 | 0x66e2a0 | 0x66e2b0 | 1 | 2 |
| 22 | 0x66e2b0 | 0x66e2b0 | 1 | 1 |
| 23 | 0x66e2b0 | 0x66e2c0 | 2 | 2 |
| 24 | 0x66e2c4 | 0x66e2c8 | 1 | 2 |
| 25 | 0x66e3e8 | 0x66e3e8 | 2 | 1 |
| 26 | 0x66e2cc | 0x66e2d0 | 1 | 2 |
| 27 | 0x66e2d0 | 0x66e2d0 | 1 | 1 |
| 28 | 0x66e2d0 | 0x66e36c | 2 | 2 |
| 29 | 0x66e370 | 0x66e374 | 1 | 2 |
| 30 | 0x66e378 | 0x66e37c | 1 | 2 |
| 31 | 0x66e380 | 0x66e384 | 1 | 2 |
| 32 | 0x66e388 | 0x66e398 | 1 | 2 |
| 33 | 0x66e3ac | 0x66e3d8 | 2 | 2 |
| 34 | 0x66e3dc | 0x66e3e0 | 1 | 2 |
| 35 | 0x66e404 | 0x66e420 | 8 | 2 |
| 36 | 0x66e424 | 0x66e428 | 2 | 1 |
| 37 | 0x66e42c | 0x66e438 | 2 | 2 |
| 38 | 0x66e43c | 0x66e448 | 2 | 2 |
| 39 | 0x66e180 | 0x66e184 | 1 | 1 |
| 40 | 0x66e460 | 0x66e488 | 2 | 1 |
| 41 | 0x66e498 | 0x66e4a0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 42 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x66e0f8\n0x66e0fb"]
    BB1["Block 1\n0x66e0fc\n0x66e113"]
    BB2["Block 2\n0x66e114\n0x66e123"]
    BB3["Block 3\n0x66e124\n0x66e15b"]
    BB4["Block 4\n0x66e15c\n0x66e17f"]
    BB5["Block 5\n0x66e180\n0x66e187"]
    BB6["Block 6\n0x66e188\n0x66e1bb"]
    BB7["Block 7\n0x66e1bc\n0x66e1c7"]
    BB8["Block 8\n0x66e1c8\n0x66e1d3"]
    BB9["Block 9\n0x66e1d4\n0x66e21f"]
    BB10["Block 10\n0x66e220\n0x66e227"]
    BB11["Block 11\n0x66e228\n0x66e22f"]
    BB12["Block 12\n0x66e230\n0x66e243"]
    BB13["Block 13\n0x66e244\n0x66e263"]
    BB14["Block 14\n0x66e264\n0x66e267"]
    BB15["Block 15\n0x66e268\n0x66e26b"]
    BB16["Block 16\n0x66e26c\n0x66e26f"]
    BB17["Block 17\n0x66e270\n0x66e283"]
    BB18["Block 18\n0x66e284\n0x66e297"]
    BB19["Block 19\n0x66e298\n0x66e29f"]
    BB20["Block 20\n0x66e2a0\n0x66e2c3"]
    BB21["Block 21\n0x66e2c4\n0x66e2cb"]
    BB22["Block 22\n0x66e2cc\n0x66e36f"]
    BB23["Block 23\n0x66e370\n0x66e377"]
    BB24["Block 24\n0x66e378\n0x66e37f"]
    BB25["Block 25\n0x66e380\n0x66e387"]
    BB26["Block 26\n0x66e388\n0x66e39b"]
    BB27["Block 27\n0x66e39c\n0x66e3ab"]
    BB28["Block 28\n0x66e3ac\n0x66e3db"]
    BB29["Block 29\n0x66e3dc\n0x66e3e3"]
    BB30["Block 30\n0x66e3e4\n0x66e3e7"]
    BB31["Block 31\n0x66e3e8\n0x66e3eb"]
    BB32["Block 32\n0x66e3ec\n0x66e403"]
    BB33["Block 33\n0x66e404\n0x66e423"]
    BB34["Block 34\n0x66e424\n0x66e42b"]
    BB35["Block 35\n0x66e42c\n0x66e43b"]
    BB36["Block 36\n0x66e43c\n0x66e44b"]
    BB37["Block 37\n0x66e44c\n0x66e44f"]
    BB38["Block 38\n0x66e450\n0x66e45f"]
    BB39["Block 39\n0x66e460\n0x66e48b"]
    BB40["Block 40\n0x66e48c\n0x66e497"]
    BB41["Block 41\n0x66e498\n0x66e4a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB40
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB39
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB19
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB36
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB31
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB31
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB38
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB38
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB38
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB38
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB32
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB5
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB39
    BB38 -->|"UNCONDITIONAL JUMP"| BB32
    BB39 -->|"UNCONDITIONAL JUMP"| BB41
    BB40 -->|"FALL THROUGH"| BB41
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66e0f8 | 0x66e0fb | 1 |
| 1 | 0x66e0fc | 0x66e113 | 6 |
| 2 | 0x66e114 | 0x66e123 | 4 |
| 3 | 0x66e124 | 0x66e15b | 14 |
| 4 | 0x66e15c | 0x66e17f | 9 |
| 5 | 0x66e180 | 0x66e187 | 2 |
| 6 | 0x66e188 | 0x66e1bb | 13 |
| 7 | 0x66e1bc | 0x66e1c7 | 3 |
| 8 | 0x66e1c8 | 0x66e1d3 | 3 |
| 9 | 0x66e1d4 | 0x66e21f | 19 |
| 10 | 0x66e220 | 0x66e227 | 2 |
| 11 | 0x66e228 | 0x66e22f | 2 |
| 12 | 0x66e230 | 0x66e243 | 5 |
| 13 | 0x66e244 | 0x66e263 | 8 |
| 14 | 0x66e264 | 0x66e267 | 1 |
| 15 | 0x66e268 | 0x66e26b | 1 |
| 16 | 0x66e26c | 0x66e26f | 1 |
| 17 | 0x66e270 | 0x66e283 | 5 |
| 18 | 0x66e284 | 0x66e297 | 5 |
| 19 | 0x66e298 | 0x66e29f | 2 |
| 20 | 0x66e2a0 | 0x66e2c3 | 9 |
| 21 | 0x66e2c4 | 0x66e2cb | 2 |
| 22 | 0x66e2cc | 0x66e36f | 41 |
| 23 | 0x66e370 | 0x66e377 | 2 |
| 24 | 0x66e378 | 0x66e37f | 2 |
| 25 | 0x66e380 | 0x66e387 | 2 |
| 26 | 0x66e388 | 0x66e39b | 5 |
| 27 | 0x66e39c | 0x66e3ab | 4 |
| 28 | 0x66e3ac | 0x66e3db | 12 |
| 29 | 0x66e3dc | 0x66e3e3 | 2 |
| 30 | 0x66e3e4 | 0x66e3e7 | 1 |
| 31 | 0x66e3e8 | 0x66e3eb | 1 |
| 32 | 0x66e3ec | 0x66e403 | 6 |
| 33 | 0x66e404 | 0x66e423 | 8 |
| 34 | 0x66e424 | 0x66e42b | 2 |
| 35 | 0x66e42c | 0x66e43b | 4 |
| 36 | 0x66e43c | 0x66e44b | 4 |
| 37 | 0x66e44c | 0x66e44f | 1 |
| 38 | 0x66e450 | 0x66e45f | 4 |
| 39 | 0x66e460 | 0x66e48b | 11 |
| 40 | 0x66e48c | 0x66e497 | 3 |
| 41 | 0x66e498 | 0x66e4a3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 9 | 18 |
| 18 | 19 |
| 8 | 20 |
| 20 | 21 |
| 23 | 24 |
| 23 | 25 |
| 24 | 26 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 36 | 37 |
| 38 | 39 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |
| parameter | pass_mode | J_BUF_MODE |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000061f, 8) |
| global_write | addr: (unique, 0x10000627, 8) |
| global_write | addr: (unique, 0x1000062f, 8) |
| global_write | addr: (unique, 0x10000637, 8) |
| global_write | addr: (unique, 0x1000063f, 8) |
| global_write | addr: (unique, 0x10000647, 8) |
| global_write | addr: (unique, 0x1000064f, 8) |
| global_write | addr: (unique, 0x10000657, 8) |
| global_write | addr: (unique, 0x10000667, 8) |
| global_write | addr: (unique, 0x1000066f, 8) |
| global_write | addr: (unique, 0x100006b3, 8) |
| global_write | addr: (unique, 0x100006bb, 8) |
| global_write | addr: (unique, 0x100006c3, 8) |
| global_write | addr: (unique, 0x100006cb, 8) |
| global_write | addr: (unique, 0x100006f3, 8) |
| global_write | addr: (unique, 0x100006fb, 8) |
| global_write | addr: (unique, 0x10000703, 8) |
| global_write | addr: (unique, 0x1000070b, 8) |
| global_write | addr: (unique, 0x1000071b, 8) |
| global_write | addr: (unique, 0x1000072b, 8) |
| global_write | addr: (unique, 0x1000074f, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000767, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    start_pass_main["start_pass_main"]
    None_callee[""]
    start_pass_main --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x66e110` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87bb78` | — | — | INDIRECTION | No | Yes |
| `0x8ddf88` | — | — | DATA | No | Yes |
| `0x66df54` | jinit_d_main_controller | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x66e114` | start_pass_main | start_pass_main | — | CONDITIONAL_JUMP | No | Yes |
