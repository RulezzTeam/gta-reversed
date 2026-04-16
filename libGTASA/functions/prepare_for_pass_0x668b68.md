# Function: `prepare_for_pass`

| Property | Value |
| -------- | ----- |
| **Address** | `0x668b68` |
| **Signature** | `void prepare_for_pass(j_compress_ptr cinfo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 230 |
| **Body Range** | `0x668b68` .. `0x668eff` |

## Function Metadata

**Comment:**

JCMASTER.C:401
DWARF DIE: c5d824
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x668b68
 * Signature: void prepare_for_pass(j_compress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: per_scan_setup @ 0x668fc8 | (global)
 * TYPE: jpeg_comp_master * | jpeg_comp_master
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: J_BUF_MODE | J_BUF_MODE
 */

/* JCMASTER.C:401
   DWARF DIE: c5d824
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void prepare_for_pass(j_compress_ptr cinfo)

{
  int iVar1;
  long lVar2;
  J_BUF_MODE JVar3;
  long lVar4;
  jpeg_comp_master *pjVar5;
  
                    /* Unresolved local var: my_master_ptr master@[???] */
  pjVar5 = cinfo->master;
  iVar1 = *(int *)&pjVar5[1].prepare_for_pass;
  if (iVar1 == 2) {
LAB_00668dd8:
    if (cinfo->optimize_coding == '\0') {
                    /* Begin: inline void select_scan_parameters(j_compress_ptr cinfo)
                       Unresolved local var: int ci@[???] */
      iVar1 = cinfo->num_components;
      if (4 < iVar1) {
        cinfo->err->msg_code = 0x1a;
        (cinfo->err->msg_parm).i[0] = cinfo->num_components;
        (cinfo->err->msg_parm).i[1] = 4;
        (*cinfo->err->error_exit)((j_common_ptr)cinfo);
        iVar1 = cinfo->num_components;
      }
      cinfo->comps_in_scan = iVar1;
      if (0 < iVar1) {
        lVar2 = 0;
        lVar4 = 0;
        do {
          cinfo->cur_comp_info[lVar4] =
               (jpeg_component_info *)((long)&cinfo->comp_info->component_id + lVar2);
          lVar4 = lVar4 + 1;
          lVar2 = lVar2 + 0x60;
        } while (lVar4 < cinfo->num_components);
      }
      cinfo->Ah = 0;
      cinfo->Al = 0;
      cinfo->Ss = 0;
      cinfo->Se = 0x3f;
      per_scan_setup(cinfo);
    }
    (*cinfo->entropy->start_pass)(cinfo,'\0');
    (*cinfo->coef->start_pass)(cinfo,JBUF_CRANK_DEST);
    if (*(int *)((long)&pjVar5[1].pass_startup + 4) == 0) {
      (*cinfo->marker->write_frame_header)(cinfo);
    }
    (*cinfo->marker->write_scan_header)(cinfo);
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 == 0) {
                    /* Begin: inline void select_scan_parameters(j_compress_ptr cinfo)
                       Unresolved local var: int ci@[???] */
        iVar1 = cinfo->num_components;
        if (4 < iVar1) {
          cinfo->err->msg_code = 0x1a;
          (cinfo->err->msg_parm).i[0] = cinfo->num_components;
          (cinfo->err->msg_parm).i[1] = 4;
          (*cinfo->err->error_exit)((j_common_ptr)cinfo);
          iVar1 = cinfo->num_components;
        }
        cinfo->comps_in_scan = iVar1;
        if (0 < iVar1) {
          lVar2 = 0;
          lVar4 = 0;
          do {
            cinfo->cur_comp_info[lVar4] =
                 (jpeg_component_info *)((long)&cinfo->comp_info->component_id + lVar2);
            lVar4 = lVar4 + 1;
            lVar2 = lVar2 + 0x60;
          } while (lVar4 < cinfo->num_components);
        }
        cinfo->Ah = 0;
        cinfo->Al = 0;
        cinfo->Ss = 0;
        cinfo->Se = 0x3f;
        per_scan_setup(cinfo);
        if (cinfo->raw_data_in == '\0') {
          (*cinfo->cconvert->start_pass)(cinfo);
          (*cinfo->downsample->start_pass)(cinfo);
          (*cinfo->prep->start_pass)(cinfo,JBUF_PASS_THRU);
        }
        (*cinfo->fdct->start_pass)(cinfo);
        (*cinfo->entropy->start_pass)(cinfo,cinfo->optimize_coding);
        JVar3 = JBUF_SAVE_AND_PASS;
        if (*(int *)&pjVar5[1].pass_startup < 2) {
          JVar3 = JBUF_PASS_THRU;
        }
        (*cinfo->coef->start_pass)(cinfo,JVar3);
        (*cinfo->main->start_pass)(cinfo,JBUF_PASS_THRU);
        pjVar5->call_pass_startup = cinfo->optimize_coding == '\0';
      }
      else {
        cinfo->err->msg_code = 0x30;
        (*cinfo->err->error_exit)((j_common_ptr)cinfo);
      }
      goto LAB_00668ec8;
    }
                    /* Begin: inline void select_scan_parameters(j_compress_ptr cinfo)
                       Unresolved local var: int ci@[???] */
    iVar1 = cinfo->num_components;
    if (4 < iVar1) {
      cinfo->err->msg_code = 0x1a;
      (cinfo->err->msg_parm).i[0] = cinfo->num_components;
      (cinfo->err->msg_parm).i[1] = 4;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
      iVar1 = cinfo->num_components;
    }
    cinfo->comps_in_scan = iVar1;
    if (0 < iVar1) {
      lVar2 = 0;
      lVar4 = 0;
      do {
        cinfo->cur_comp_info[lVar4] =
             (jpeg_component_info *)((long)&cinfo->comp_info->component_id + lVar2);
        lVar4 = lVar4 + 1;
        lVar2 = lVar2 + 0x60;
      } while (lVar4 < cinfo->num_components);
    }
    cinfo->Ah = 0;
    cinfo->Al = 0;
    cinfo->Ss = 0;
    cinfo->Se = 0x3f;
    per_scan_setup(cinfo);
    if (((cinfo->Ss == 0) && (cinfo->Ah != 0)) && (cinfo->arith_code == '\0')) {
      iVar1 = *(int *)((long)&pjVar5[1].prepare_for_pass + 4);
      *(undefined4 *)&pjVar5[1].prepare_for_pass = 2;
      *(int *)((long)&pjVar5[1].prepare_for_pass + 4) = iVar1 + 1;
      goto LAB_00668dd8;
    }
    (*cinfo->entropy->start_pass)(cinfo,'\x01');
    (*cinfo->coef->start_pass)(cinfo,JBUF_CRANK_DEST);
  }
  pjVar5->call_pass_startup = '\0';
LAB_00668ec8:
  iVar1 = *(int *)((long)&pjVar5[1].prepare_for_pass + 4);
  pjVar5->is_last_pass = iVar1 == *(int *)&pjVar5[1].pass_startup + -1;
  if (cinfo->progress != (jpeg_progress_mgr *)0x0) {
    cinfo->progress->completed_passes = iVar1;
    cinfo->progress->total_passes = *(int *)&pjVar5[1].pass_startup;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x668b78` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x668b78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x668b7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000061c, 8)` | Load value from memory address |
| 3 | `0x668b7c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x668b7c` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x668b7c` | **CAST** | `(unique, 0x1000061c, 8)` | `(unique, 0x1000014a, 8)` | Type cast without changing bit representation |
| 6 | `0x668b80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 7 | `0x668b84` | **CBRANCH** | `` | `(ram, 0x668dd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x668b88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 9 | `0x668b8c` | **CBRANCH** | `` | `(ram, 0x668cd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x668b90` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x668b90` | **CBRANCH** | `` | `(ram, 0x668d98, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 12 | `0x668b94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x668b94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x668b9c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x4, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 15 | `0x668b9c` | **CBRANCH** | `` | `(ram, 0x668bd8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 16 | `0x668ba0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8)` | Load value from memory address |
| 17 | `0x668ba0` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x668bac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1a, 4)` | Store value to memory address |
| 19 | `0x668bac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x668bb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x668bb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x668bb4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016a, 8)` | Load value from memory address |
| 23 | `0x668bb4` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x668bb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006b4, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 25 | `0x668bb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x668bb8` | **PTRSUB** | `(unique, 0x100006b4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x668bbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000172, 8)` | Load value from memory address |
| 28 | `0x668bbc` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x668bc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 30 | `0x668bc4` | **PTRSUB** | `(unique, 0x10000514, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x668bc4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100006bc, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x668bc4` | **PTRSUB** | `(unique, 0x100006bc, 8)` | `(unique, 0x10000514, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x668bc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017a, 8)` | Load value from memory address |
| 34 | `0x668bc8` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x668bcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000524, 8)` | Load value from memory address |
| 36 | `0x668bcc` | **PTRSUB** | `(unique, 0x10000524, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x668bd0` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100006c4, 8)` | Indirect (virtual/computed) function call |
| 38 | `0x668bd0` | **CAST** | `(unique, 0x100006c4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 39 | `0x668bd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x668bd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x668bd8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x668bdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 43 | `0x668bdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x134, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x668be0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 45 | `0x668be0` | **CBRANCH** | `` | `(ram, 0x668c10, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 46 | `0x668be4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 47 | `0x668be8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 48 | `0x668bf0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x668bf0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x668bf0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x668bf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x668bf4` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x668bf4` | **INT_ADD** | `(unique, 0x100006d4, 8)` | `(unique, 0x100006cc, 8), (register, 0x4040, 8)` | Integer addition |
| 54 | `0x668bf4` | **CAST** | `(unique, 0x100006cc, 8)` | `(unique, 0x100001a2, 8)` | Type cast without changing bit representation |
| 55 | `0x668bf4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100006d4, 8)` | Type cast without changing bit representation |
| 56 | `0x668bf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 57 | `0x668bf8` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(register, 0x4000, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x668bf8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001ba, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x668bfc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x668bfc` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 61 | `0x668bfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x668c00` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 63 | `0x668c04` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Integer addition |
| 64 | `0x668c0c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Signed integer less-than (<) |
| 65 | `0x668c0c` | **CBRANCH** | `` | `(ram, 0x668bf0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 66 | `0x668c20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005bc, 8), (const, 0x0, 4)` | Store value to memory address |
| 67 | `0x668c20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005cc, 8), (const, 0x0, 4)` | Store value to memory address |
| 68 | `0x668c20` | **PTRSUB** | `(unique, 0x100005bc, 8)` | `(register, 0x4000, 8), (const, 0x194, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x668c20` | **PTRSUB** | `(unique, 0x100005c4, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x668c20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c4, 8), (const, 0x0, 4)` | Store value to memory address |
| 71 | `0x668c20` | **PTRSUB** | `(unique, 0x100005cc, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x668c20` | **PTRSUB** | `(unique, 0x100005d4, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x668c20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005d4, 8), (const, 0x3f, 4)` | Store value to memory address |
| 74 | `0x668c24` | **CALL** | `` | `(ram, 0x668fc8, 8), (register, 0x4000, 8)` | Direct function call |
| 75 | `0x668c28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 76 | `0x668c28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x668c2c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 78 | `0x668c2c` | **CBRANCH** | `` | `(ram, 0x668c64, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 79 | `0x668c30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x668c30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1c8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x668c38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f2, 8)` | Load value from memory address |
| 82 | `0x668c38` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x668c3c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 84 | `0x668c40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x668c40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1d0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x668c48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000202, 8)` | Load value from memory address |
| 87 | `0x668c48` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x668c4c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 89 | `0x668c50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x668c50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1b0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x668c5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000212, 8)` | Load value from memory address |
| 92 | `0x668c5c` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x668c60` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 94 | `0x668c64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x668c64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1d8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x668c6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000222, 8)` | Load value from memory address |
| 97 | `0x668c6c` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x668c70` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 99 | `0x668c74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x668c74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1e0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x668c78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 102 | `0x668c78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x102, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x668c80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000023a, 8)` | Load value from memory address |
| 104 | `0x668c80` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x668c84` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x4a100, 1)` | Indirect (virtual/computed) function call |
| 106 | `0x668c88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x668c88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1b8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x668c8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100006dc, 8)` | Load value from memory address |
| 109 | `0x668c8c` | **PTRADD** | `(unique, 0x1000024a, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x668c8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000024a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x668c8c` | **CAST** | `(unique, 0x100006dc, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 112 | `0x668c94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000025a, 8)` | Load value from memory address |
| 113 | `0x668c94` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x668c9c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 115 | `0x668ca0` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 116 | `0x668ca0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 117 | `0x668ca0` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 118 | `0x668ca0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x668ca4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x3b200, 4)` | Indirect (virtual/computed) function call |
| 120 | `0x668ca8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 121 | `0x668ca8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1a8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x668cb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000026a, 8)` | Load value from memory address |
| 123 | `0x668cb4` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x668cb8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 125 | `0x668cbc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 126 | `0x668cbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x102, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x668cc0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 128 | `0x668cc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1)` | Store value to memory address |
| 129 | `0x668cc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x668ccc` | **BRANCH** | `` | `(ram, 0x668ec8, 1)` | Unconditional jump to target address |
| 131 | `0x668cd0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 132 | `0x668cd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x668cd8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x4, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 134 | `0x668cd8` | **CBRANCH** | `` | `(ram, 0x668d14, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 135 | `0x668cdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000028a, 8)` | Load value from memory address |
| 136 | `0x668cdc` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x668ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1a, 4)` | Store value to memory address |
| 138 | `0x668ce8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x668cec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 140 | `0x668cec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x668cf0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000029a, 8)` | Load value from memory address |
| 142 | `0x668cf0` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x668cf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000624, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 144 | `0x668cf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x668cf4` | **PTRSUB** | `(unique, 0x10000624, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 146 | `0x668cf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002a2, 8)` | Load value from memory address |
| 147 | `0x668cf8` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x668d00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 149 | `0x668d00` | **PTRSUB** | `(unique, 0x10000544, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x668d00` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000062c, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x668d00` | **PTRSUB** | `(unique, 0x1000062c, 8)` | `(unique, 0x10000544, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 152 | `0x668d04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002aa, 8)` | Load value from memory address |
| 153 | `0x668d04` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x668d08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000554, 8)` | Load value from memory address |
| 155 | `0x668d08` | **PTRSUB** | `(unique, 0x10000554, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x668d0c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000634, 8)` | Indirect (virtual/computed) function call |
| 157 | `0x668d0c` | **CAST** | `(unique, 0x10000634, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 158 | `0x668d10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 159 | `0x668d10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x668d14` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x668d18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 162 | `0x668d18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x134, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x668d1c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 164 | `0x668d1c` | **CBRANCH** | `` | `(ram, 0x668d4c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 165 | `0x668d20` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 166 | `0x668d24` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 167 | `0x668d2c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 168 | `0x668d2c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x668d2c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x668d2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x668d30` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x668d30` | **INT_ADD** | `(unique, 0x10000644, 8)` | `(unique, 0x1000063c, 8), (register, 0x4040, 8)` | Integer addition |
| 173 | `0x668d30` | **CAST** | `(unique, 0x1000063c, 8)` | `(unique, 0x100002d2, 8)` | Type cast without changing bit representation |
| 174 | `0x668d30` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000644, 8)` | Type cast without changing bit representation |
| 175 | `0x668d34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 176 | `0x668d34` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(register, 0x4000, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x668d34` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002ea, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x668d38` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 179 | `0x668d38` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 180 | `0x668d38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x668d3c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 182 | `0x668d40` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Integer addition |
| 183 | `0x668d48` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Signed integer less-than (<) |
| 184 | `0x668d48` | **CBRANCH** | `` | `(ram, 0x668d2c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 185 | `0x668d5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005dc, 8), (const, 0x0, 4)` | Store value to memory address |
| 186 | `0x668d5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ec, 8), (const, 0x0, 4)` | Store value to memory address |
| 187 | `0x668d5c` | **PTRSUB** | `(unique, 0x100005dc, 8)` | `(register, 0x4000, 8), (const, 0x194, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x668d5c` | **PTRSUB** | `(unique, 0x100005e4, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x668d5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005e4, 8), (const, 0x0, 4)` | Store value to memory address |
| 190 | `0x668d5c` | **PTRSUB** | `(unique, 0x100005ec, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x668d5c` | **PTRSUB** | `(unique, 0x100005f4, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x668d5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005f4, 8), (const, 0x3f, 4)` | Store value to memory address |
| 193 | `0x668d60` | **CALL** | `` | `(ram, 0x668fc8, 8), (register, 0x4000, 8)` | Direct function call |
| 194 | `0x668d64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 195 | `0x668d64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x668d68` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 197 | `0x668d68` | **CBRANCH** | `` | `(ram, 0x668db8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 198 | `0x668d6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 199 | `0x668d6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1e0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x668d78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000322, 8)` | Load value from memory address |
| 201 | `0x668d78` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x668d7c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Indirect (virtual/computed) function call |
| 203 | `0x668d80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 204 | `0x668d80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1b8, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x668d8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000332, 8)` | Load value from memory address |
| 206 | `0x668d8c` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x668d90` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 208 | `0x668d94` | **BRANCH** | `` | `(ram, 0x668ec4, 1)` | Unconditional jump to target address |
| 209 | `0x668d98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000033a, 8)` | Load value from memory address |
| 210 | `0x668d98` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x668da4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x30, 4)` | Store value to memory address |
| 212 | `0x668da4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x668da8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000342, 8)` | Load value from memory address |
| 214 | `0x668da8` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x668dac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000056c, 8)` | Load value from memory address |
| 216 | `0x668dac` | **PTRSUB** | `(unique, 0x1000056c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x668db0` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100006ac, 8)` | Indirect (virtual/computed) function call |
| 218 | `0x668db0` | **CAST** | `(unique, 0x100006ac, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 219 | `0x668db4` | **BRANCH** | `` | `(ram, 0x668ec8, 1)` | Unconditional jump to target address |
| 220 | `0x668db8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 221 | `0x668db8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x194, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x668dbc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 223 | `0x668dbc` | **CBRANCH** | `` | `(ram, 0x668d6c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 224 | `0x668dc0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 225 | `0x668dc0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x101, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x668dc4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 227 | `0x668dc4` | **CBRANCH** | `` | `(ram, 0x668d6c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 228 | `0x668dc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 229 | `0x668dc8` | **PTRADD** | `(unique, 0x1000035a, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x668dc8` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(unique, 0x1000035a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x668dc8` | **INT_ADD** | `(unique, 0x10000654, 8)` | `(unique, 0x1000064c, 8), (const, 0x4, 8)` | Integer addition |
| 232 | `0x668dc8` | **CAST** | `(unique, 0x1000064c, 8)` | `(unique, 0x10000362, 8)` | Type cast without changing bit representation |
| 233 | `0x668dc8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000654, 8)` | Type cast without changing bit representation |
| 234 | `0x668dd0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 235 | `0x668dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000065c, 8), (const, 0x2, 4)` | Store value to memory address |
| 236 | `0x668dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 237 | `0x668dd4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x668dd4` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x668dd4` | **PTRADD** | `(unique, 0x10000382, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 240 | `0x668dd4` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(unique, 0x10000382, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x668dd4` | **INT_ADD** | `(unique, 0x1000066c, 8)` | `(unique, 0x10000664, 8), (const, 0x4, 8)` | Integer addition |
| 242 | `0x668dd4` | **CAST** | `(unique, 0x1000065c, 8)` | `(unique, 0x1000037a, 8)` | Type cast without changing bit representation |
| 243 | `0x668dd4` | **CAST** | `(unique, 0x10000664, 8)` | `(unique, 0x1000038a, 8)` | Type cast without changing bit representation |
| 244 | `0x668dd4` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x1000066c, 8)` | Type cast without changing bit representation |
| 245 | `0x668dd8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 246 | `0x668dd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x102, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x668ddc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 248 | `0x668ddc` | **CBRANCH** | `` | `(ram, 0x668e74, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 249 | `0x668de0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 250 | `0x668de0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x668de8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x4, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 252 | `0x668de8` | **CBRANCH** | `` | `(ram, 0x668e24, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 253 | `0x668dec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003aa, 8)` | Load value from memory address |
| 254 | `0x668dec` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x668df8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1a, 4)` | Store value to memory address |
| 256 | `0x668df8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x668dfc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 258 | `0x668dfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x668e00` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100003ba, 8)` | Load value from memory address |
| 260 | `0x668e00` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x668e04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000674, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 262 | `0x668e04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x668e04` | **PTRSUB** | `(unique, 0x10000674, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 264 | `0x668e08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003c2, 8)` | Load value from memory address |
| 265 | `0x668e08` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x668e10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 267 | `0x668e10` | **PTRSUB** | `(unique, 0x10000584, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x668e10` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000067c, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x668e10` | **PTRSUB** | `(unique, 0x1000067c, 8)` | `(unique, 0x10000584, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 270 | `0x668e14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003ca, 8)` | Load value from memory address |
| 271 | `0x668e14` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x668e18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000594, 8)` | Load value from memory address |
| 273 | `0x668e18` | **PTRSUB** | `(unique, 0x10000594, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x668e1c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000684, 8)` | Indirect (virtual/computed) function call |
| 275 | `0x668e1c` | **CAST** | `(unique, 0x10000684, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 276 | `0x668e20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 277 | `0x668e20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x668e24` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x668e28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 280 | `0x668e28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x134, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x668e2c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 282 | `0x668e2c` | **CBRANCH** | `` | `(ram, 0x668e5c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 283 | `0x668e30` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 284 | `0x668e34` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 285 | `0x668e3c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 286 | `0x668e3c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x668e3c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x668e3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x668e40` | **PTRSUB** | `(unique, 0x100003f2, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x668e40` | **INT_ADD** | `(unique, 0x10000694, 8)` | `(unique, 0x1000068c, 8), (register, 0x4040, 8)` | Integer addition |
| 291 | `0x668e40` | **CAST** | `(unique, 0x1000068c, 8)` | `(unique, 0x100003f2, 8)` | Type cast without changing bit representation |
| 292 | `0x668e40` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000694, 8)` | Type cast without changing bit representation |
| 293 | `0x668e44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 294 | `0x668e44` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(register, 0x4000, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x668e44` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000040a, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x668e48` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 297 | `0x668e48` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 298 | `0x668e48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x668e4c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 300 | `0x668e50` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Integer addition |
| 301 | `0x668e58` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Signed integer less-than (<) |
| 302 | `0x668e58` | **CBRANCH** | `` | `(ram, 0x668e3c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 303 | `0x668e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005fc, 8), (const, 0x0, 4)` | Store value to memory address |
| 304 | `0x668e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000060c, 8), (const, 0x0, 4)` | Store value to memory address |
| 305 | `0x668e6c` | **PTRSUB** | `(unique, 0x100005fc, 8)` | `(register, 0x4000, 8), (const, 0x194, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x668e6c` | **PTRSUB** | `(unique, 0x10000604, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x668e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000604, 8), (const, 0x0, 4)` | Store value to memory address |
| 308 | `0x668e6c` | **PTRSUB** | `(unique, 0x1000060c, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x668e6c` | **PTRSUB** | `(unique, 0x10000614, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x668e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000614, 8), (const, 0x3f, 4)` | Store value to memory address |
| 311 | `0x668e70` | **CALL** | `` | `(ram, 0x668fc8, 8), (register, 0x4000, 8)` | Direct function call |
| 312 | `0x668e74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 313 | `0x668e74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1e0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x668e80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000043a, 8)` | Load value from memory address |
| 315 | `0x668e80` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x668e84` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Indirect (virtual/computed) function call |
| 317 | `0x668e88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 318 | `0x668e88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1b8, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x668e94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000044a, 8)` | Load value from memory address |
| 320 | `0x668e94` | **PTRSUB** | `(unique, 0x1000044a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x668e98` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 322 | `0x668e9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 323 | `0x668e9c` | **PTRADD** | `(unique, 0x10000452, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 324 | `0x668e9c` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(unique, 0x10000452, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x668e9c` | **INT_ADD** | `(unique, 0x100006a4, 8)` | `(unique, 0x1000069c, 8), (const, 0x4, 8)` | Integer addition |
| 326 | `0x668e9c` | **CAST** | `(unique, 0x1000069c, 8)` | `(unique, 0x1000045a, 8)` | Type cast without changing bit representation |
| 327 | `0x668e9c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100006a4, 8)` | Type cast without changing bit representation |
| 328 | `0x668ea0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 329 | `0x668ea0` | **CBRANCH** | `` | `(ram, 0x668eb4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 330 | `0x668ea4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 331 | `0x668ea4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1c0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x668eac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 333 | `0x668eac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x668eb0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 335 | `0x668eb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 336 | `0x668eb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1c0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x668ebc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 338 | `0x668ebc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x668ec0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 340 | `0x668ec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 341 | `0x668ec4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x668ec8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 343 | `0x668ec8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x100006f4, 8)` | Load value from memory address |
| 344 | `0x668ec8` | **PTRADD** | `(unique, 0x10000492, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 345 | `0x668ec8` | **PTRSUB** | `(unique, 0x1000049a, 8)` | `(unique, 0x10000492, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x668ec8` | **INT_ADD** | `(unique, 0x100006ec, 8)` | `(unique, 0x100006e4, 8), (const, 0x4, 8)` | Integer addition |
| 347 | `0x668ec8` | **PTRADD** | `(unique, 0x100004aa, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x668ec8` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100004aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x668ec8` | **CAST** | `(unique, 0x100006e4, 8)` | `(unique, 0x1000049a, 8)` | Type cast without changing bit representation |
| 350 | `0x668ec8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100006ec, 8)` | Type cast without changing bit representation |
| 351 | `0x668ec8` | **CAST** | `(unique, 0x100006f4, 8)` | `(unique, 0x47f00, 8)` | Type cast without changing bit representation |
| 352 | `0x668ecc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48000, 4), (const, 0xffffffff, 4)` | Integer addition |
| 353 | `0x668ed0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x47c00, 4), (unique, 0x78c00, 4)` | Integer equality comparison (==) |
| 354 | `0x668ed8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1)` | Store value to memory address |
| 355 | `0x668ed8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x668edc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 357 | `0x668edc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x668ee0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 359 | `0x668ee0` | **CBRANCH** | `` | `(ram, 0x668ef4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 360 | `0x668ee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 361 | `0x668ee4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x668ee8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100006fc, 8)` | Load value from memory address |
| 363 | `0x668ee8` | **PTRADD** | `(unique, 0x100004d2, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x668ee8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x668ee8` | **CAST** | `(unique, 0x100006fc, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 366 | `0x668eec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 367 | `0x668eec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x668ef0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 369 | `0x668ef0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x668efc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pjVar5 | (register, 0x40a0, 8) | ? | — | 21 | 1976 | 1955 |
| cinfo | (register, 0x4000, 8) | ? | — | 174 | 2048 | 1874 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 286 | 313 | 27 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 23 | 47 | 24 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 353 | 1699 | 1346 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 393 | 1699 | 1306 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 517 | 523 | 6 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 539 | 1711 | 1172 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 579 | 1711 | 1132 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 50 | 1685 | 1635 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 90 | 1685 | 1595 |
| iVar1 | (register, 0x4040, 4) | ? | — | 406 | 1699 | 1293 |
| iVar1 | (register, 0x4040, 4) | ? | — | 592 | 1711 | 1119 |
| iVar1 | (register, 0x4040, 4) | ? | — | 103 | 1685 | 1582 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 446 | 1429 | 983 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 632 | 1426 | 794 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 143 | 1424 | 1281 |
| lVar2 | (register, 0x4040, 8) | ? | — | 446 | 1913 | 1467 |
| lVar2 | (register, 0x4040, 8) | ? | — | 409 | 1429 | 1020 |
| lVar2 | (register, 0x4040, 8) | ? | — | 632 | 1949 | 1317 |
| lVar2 | (register, 0x4040, 8) | ? | — | 595 | 1426 | 831 |
| lVar2 | (register, 0x4040, 8) | ? | — | 143 | 1875 | 1732 |
| lVar2 | (register, 0x4040, 8) | ? | — | 106 | 1424 | 1318 |
| JVar3 | (unique, 0x3b200, 4) | ? | — | 256 | 933 | 677 |
| JVar3 | (unique, 0x3b200, 4) | ? | — | 252 | 933 | 681 |
| JVar3 | (register, 0x4048, 4) | ? | — | 933 | 1693 | 760 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 439 | 1482 | 1043 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 625 | 1480 | 855 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 136 | 1477 | 1341 |
| lVar4 | (register, 0x4048, 8) | ? | — | 439 | 1997 | 1558 |
| lVar4 | (register, 0x4048, 8) | ? | — | 410 | 1482 | 1072 |
| lVar4 | (register, 0x4048, 8) | ? | — | 625 | 2005 | 1380 |
| lVar4 | (register, 0x4048, 8) | ? | — | 596 | 1480 | 884 |
| lVar4 | (register, 0x4048, 8) | ? | — | 136 | 1991 | 1855 |
| lVar4 | (register, 0x4048, 8) | ? | — | 107 | 1477 | 1370 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4040, 4) | 0x668d14 | STORE@0x668d18, INT_SLESS@0x668d1c |
| iVar1 | (register, 0x4040, 4) | 0x668e24 | STORE@0x668e28, INT_SLESS@0x668e2c |
| iVar1 | (register, 0x4040, 4) | 0x668bd8 | STORE@0x668bdc, INT_SLESS@0x668be0 |
| lVar2 | (register, 0x4040, 8) | 0x668d2c | INT_ADD@0x668d30, INT_ADD@0x668d40 |
| lVar2 | (register, 0x4040, 8) | 0x668e3c | INT_ADD@0x668e40, INT_ADD@0x668e50 |
| lVar2 | (register, 0x4040, 8) | 0x668bf0 | INT_ADD@0x668bf4, INT_ADD@0x668c04 |
| JVar3 | (unique, 0x3b200, 4) | 0x668ca0 | CALLIND@0x668ca4 |
| lVar4 | (register, 0x4048, 8) | 0x668d2c | PTRADD@0x668d34, INT_ADD@0x668d3c |
| lVar4 | (register, 0x4048, 8) | 0x668e3c | PTRADD@0x668e44, INT_ADD@0x668e4c |
| lVar4 | (register, 0x4048, 8) | 0x668bf0 | PTRADD@0x668bf8, INT_ADD@0x668c00 |

### SSA Def-Use Graph

Nodes: 35 | Edges: 187

## Decompiler AST

Nodes: 781 | Edges: 780

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x668b68 | — |
| block_1 | BlockNode | B1 | 0x668b88 | — |
| block_2 | BlockNode | B2 | 0x668cd0 | — |
| block_3 | BlockNode | B3 | 0x668cdc | — |
| block_4 | BlockNode | B4 | 0x668d14 | — |
| block_5 | BlockNode | B5 | 0x668d20 | — |
| block_6 | BlockNode | B6 | 0x668d2c | — |
| block_7 | BlockNode | B7 | 0x668d4c | — |
| block_8 | BlockNode | B8 | 0x668db8 | — |
| block_9 | BlockNode | B9 | 0x668dc0 | — |
| block_10 | BlockNode | B10 | 0x668dc8 | — |
| block_11 | BlockNode | B11 | 0x668dd8 | — |
| block_12 | BlockNode | B12 | 0x668de0 | — |
| block_13 | BlockNode | B13 | 0x668dec | — |
| block_14 | BlockNode | B14 | 0x668e24 | — |
| block_15 | BlockNode | B15 | 0x668e30 | — |
| block_16 | BlockNode | B16 | 0x668e3c | — |
| block_17 | BlockNode | B17 | 0x668e5c | — |
| block_18 | BlockNode | B18 | 0x668e74 | — |
| block_19 | BlockNode | B19 | 0x668ea4 | — |
| block_20 | BlockNode | B20 | 0x668eb4 | — |
| block_21 | BlockNode | B21 | 0x668d6c | — |
| block_22 | BlockNode | B22 | 0x668ec4 | — |
| block_23 | BlockNode | B23 | 0x668b90 | — |
| block_24 | BlockNode | B24 | 0x668d98 | — |
| block_25 | BlockNode | B25 | 0x668b94 | — |
| block_26 | BlockNode | B26 | 0x668ba0 | — |
| block_27 | BlockNode | B27 | 0x668bd8 | — |
| block_28 | BlockNode | B28 | 0x668be4 | — |
| block_29 | BlockNode | B29 | 0x668bf0 | — |
| block_30 | BlockNode | B30 | 0x668c10 | — |
| block_31 | BlockNode | B31 | 0x668c30 | — |
| block_32 | BlockNode | B32 | 0x668c64 | — |
| block_33 | BlockNode | B33 | 0x668ca0 | — |
| block_34 | BlockNode | B34 | 0x668ca0 | — |
| block_35 | BlockNode | B35 | 0x668ec8 | — |
| block_36 | BlockNode | B36 | 0x668ee4 | — |
| block_37 | BlockNode | B37 | 0x668ef4 | — |
| stmt_0 | StmtNode | load | 0x668b78 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x668b78 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1a0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x668b7c | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000061c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x668b7c | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x668b7c | 4 |
| expr_9 | ExprNode | (unique, 0x1000014a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x668b7c | 5 |
| expr_11 | ExprNode | (unique, 0x1000061c, 8) (unique, 0x1000014a, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x668b80 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x668b84 | 7 |
| expr_15 | ExprNode | None (ram, 0x668dd8, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x668b88 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x668b8c | 9 |
| expr_19 | ExprNode | None (ram, 0x668cd0, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x668b90 | 10 |
| expr_21 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x668b90 | 11 |
| expr_23 | ExprNode | None (ram, 0x668d98, 1), (unique, 0x31300, 1) | — | — |
| stmt_24 | StmtNode | load | 0x668b94 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x668b94 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x668b9c | 14 |
| expr_29 | ExprNode | (unique, 0x2400, 1) (const, 0x4, 4), (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x668b9c | 15 |
| expr_31 | ExprNode | None (ram, 0x668bd8, 1), (unique, 0x2400, 1) | — | — |
| stmt_32 | StmtNode | load | 0x668ba0 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000015a, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x668ba0 | 17 |
| expr_35 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | store | 0x668bac | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x668bac | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_40 | StmtNode | load | 0x668bb0 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x668bb0 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_44 | StmtNode | load | 0x668bb4 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000016a, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x668bb4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | store | 0x668bb8 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006b4, 8), (unique, 0x48f00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x668bb8 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x668bb8 | 26 |
| expr_53 | ExprNode | (unique, 0x100006b4, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | load | 0x668bbc | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000172, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x668bbc | 28 |
| expr_57 | ExprNode | (unique, 0x10000172, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | store | 0x668bc4 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x668bc4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000514, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x668bc4 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006bc, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x668bc4 | 32 |
| expr_65 | ExprNode | (unique, 0x100006bc, 8) (unique, 0x10000514, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | load | 0x668bc8 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000017a, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x668bc8 | 34 |
| expr_69 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | load | 0x668bcc | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000524, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x668bcc | 36 |
| expr_73 | ExprNode | (unique, 0x10000524, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | call | 0x668bd0 | 37 |
| expr_75 | ExprNode | None (register, 0x4040, 8), (unique, 0x100006c4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x668bd0 | 38 |
| expr_77 | ExprNode | (unique, 0x100006c4, 8) (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | load | 0x668bd4 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x668bd4 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x668bd8 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_84 | StmtNode | store | 0x668bdc | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x668bdc | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x134, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x668be0 | 44 |
| expr_89 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4040, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x668be0 | 45 |
| expr_91 | ExprNode | None (ram, 0x668c10, 1), (unique, 0x2400, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x668be4 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x668be8 | 47 |
| expr_95 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | load | 0x668bf0 | 48 |
| expr_97 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x668bf0 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x668bf0 | 50 |
| expr_101 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x668bf0 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x668bf4 | 52 |
| expr_105 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x668bf4 | 53 |
| expr_107 | ExprNode | (unique, 0x100006d4, 8) (unique, 0x100006cc, 8), (register, 0x4040, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x668bf4 | 54 |
| expr_109 | ExprNode | (unique, 0x100006cc, 8) (unique, 0x100001a2, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x668bf4 | 55 |
| expr_111 | ExprNode | (unique, 0x24100, 8) (unique, 0x100006d4, 8) | — | — |
| stmt_112 | StmtNode | store | 0x668bf8 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x668bf8 | 57 |
| expr_115 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4000, 8), (const, 0x138, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x668bf8 | 58 |
| expr_117 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001ba, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_118 | StmtNode | load | 0x668bfc | 59 |
| expr_119 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x668bfc | 60 |
| expr_121 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x668bfc | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x668c00 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x668c04 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x668c0c | 64 |
| expr_129 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x668c0c | 65 |
| expr_131 | ExprNode | None (ram, 0x668bf0, 1), (unique, 0x2400, 1) | — | — |
| stmt_132 | StmtNode | store | 0x668c20 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005bc, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | store | 0x668c20 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005cc, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x668c20 | 68 |
| expr_137 | ExprNode | (unique, 0x100005bc, 8) (register, 0x4000, 8), (const, 0x194, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x668c20 | 69 |
| expr_139 | ExprNode | (unique, 0x100005c4, 8) (register, 0x4000, 8), (const, 0x198, 8) | — | — |
| stmt_140 | StmtNode | store | 0x668c20 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005c4, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x668c20 | 71 |
| expr_143 | ExprNode | (unique, 0x100005cc, 8) (register, 0x4000, 8), (const, 0x18c, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x668c20 | 72 |
| expr_145 | ExprNode | (unique, 0x100005d4, 8) (register, 0x4000, 8), (const, 0x190, 8) | — | — |
| stmt_146 | StmtNode | store | 0x668c20 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005d4, 8), (const, 0x3f, 4) | — | — |
| stmt_148 | StmtNode | call | 0x668c24 | 74 |
| expr_149 | ExprNode | None (ram, 0x668fc8, 8), (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | load | 0x668c28 | 75 |
| expr_151 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x668c28 | 76 |
| expr_153 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x668c2c | 77 |
| expr_155 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | branch | 0x668c2c | 78 |
| expr_157 | ExprNode | None (ram, 0x668c64, 1), (unique, 0x31300, 1) | — | — |
| stmt_158 | StmtNode | load | 0x668c30 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x668c30 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1c8, 8) | — | — |
| stmt_162 | StmtNode | load | 0x668c38 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001f2, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x668c38 | 82 |
| expr_165 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | call | 0x668c3c | 83 |
| expr_167 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | load | 0x668c40 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x668c40 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1d0, 8) | — | — |
| stmt_172 | StmtNode | load | 0x668c48 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000202, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x668c48 | 87 |
| expr_175 | ExprNode | (unique, 0x10000202, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | call | 0x668c4c | 88 |
| expr_177 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_178 | StmtNode | load | 0x668c50 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x668c50 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1b0, 8) | — | — |
| stmt_182 | StmtNode | load | 0x668c5c | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000212, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x668c5c | 92 |
| expr_185 | ExprNode | (unique, 0x10000212, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | call | 0x668c60 | 93 |
| expr_187 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | load | 0x668c64 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x668c64 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1d8, 8) | — | — |
| stmt_192 | StmtNode | load | 0x668c6c | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000222, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x668c6c | 97 |
| expr_195 | ExprNode | (unique, 0x10000222, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | call | 0x668c70 | 98 |
| expr_197 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | load | 0x668c74 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x668c74 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1e0, 8) | — | — |
| stmt_202 | StmtNode | load | 0x668c78 | 101 |
| expr_203 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x668c78 | 102 |
| expr_205 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x102, 8) | — | — |
| stmt_206 | StmtNode | load | 0x668c80 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000023a, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x668c80 | 104 |
| expr_209 | ExprNode | (unique, 0x1000023a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | call | 0x668c84 | 105 |
| expr_211 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x4a100, 1) | — | — |
| stmt_212 | StmtNode | load | 0x668c88 | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x668c88 | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1b8, 8) | — | — |
| stmt_216 | StmtNode | load | 0x668c8c | 108 |
| expr_217 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100006dc, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x668c8c | 109 |
| expr_219 | ExprNode | (unique, 0x1000024a, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x668c8c | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000024a, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x668c8c | 111 |
| expr_223 | ExprNode | (unique, 0x100006dc, 8) (unique, 0xc000, 8) | — | — |
| stmt_224 | StmtNode | load | 0x668c94 | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000025a, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x668c94 | 113 |
| expr_227 | ExprNode | (unique, 0x1000025a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x668c9c | 114 |
| expr_229 | ExprNode | (register, 0x4048, 4) (const, 0x3, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x668ca0 | 115 |
| expr_231 | ExprNode | (unique, 0x4100, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x668ca0 | 116 |
| expr_233 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x668ca0 | 117 |
| expr_235 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x668ca0 | 118 |
| expr_237 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (unique, 0x3b200, 4) | — | — |
| stmt_238 | StmtNode | call | 0x668ca4 | 119 |
| expr_239 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_240 | StmtNode | load | 0x668ca8 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x668ca8 | 121 |
| expr_243 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1a8, 8) | — | — |
| stmt_244 | StmtNode | load | 0x668cb4 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000026a, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x668cb4 | 123 |
| expr_247 | ExprNode | (unique, 0x1000026a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | call | 0x668cb8 | 124 |
| expr_249 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | load | 0x668cbc | 125 |
| expr_251 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x668cbc | 126 |
| expr_253 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x102, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x668cc0 | 127 |
| expr_255 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | store | 0x668cc8 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x668cc8 | 129 |
| expr_259 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x18, 8) | — | — |
| stmt_260 | StmtNode | branch | 0x668ccc | 130 |
| expr_261 | ExprNode | None (ram, 0x668ec8, 1) | — | — |
| stmt_262 | StmtNode | load | 0x668cd0 | 131 |
| expr_263 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x668cd0 | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x668cd8 | 133 |
| expr_267 | ExprNode | (unique, 0x2400, 1) (const, 0x4, 4), (unique, 0x48f00, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x668cd8 | 134 |
| expr_269 | ExprNode | None (ram, 0x668d14, 1), (unique, 0x2400, 1) | — | — |
| stmt_270 | StmtNode | load | 0x668cdc | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000028a, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x668cdc | 136 |
| expr_273 | ExprNode | (unique, 0x1000028a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | store | 0x668ce8 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1a, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x668ce8 | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_278 | StmtNode | load | 0x668cec | 139 |
| expr_279 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x668cec | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_282 | StmtNode | load | 0x668cf0 | 141 |
| expr_283 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000029a, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x668cf0 | 142 |
| expr_285 | ExprNode | (unique, 0x1000029a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | store | 0x668cf4 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000624, 8), (unique, 0x48f00, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x668cf4 | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x668cf4 | 145 |
| expr_291 | ExprNode | (unique, 0x10000624, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | load | 0x668cf8 | 146 |
| expr_293 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002a2, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x668cf8 | 147 |
| expr_295 | ExprNode | (unique, 0x100002a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | store | 0x668d00 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x668d00 | 149 |
| expr_299 | ExprNode | (unique, 0x10000544, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x668d00 | 150 |
| expr_301 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000062c, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x668d00 | 151 |
| expr_303 | ExprNode | (unique, 0x1000062c, 8) (unique, 0x10000544, 8), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | load | 0x668d04 | 152 |
| expr_305 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002aa, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x668d04 | 153 |
| expr_307 | ExprNode | (unique, 0x100002aa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | load | 0x668d08 | 154 |
| expr_309 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000554, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x668d08 | 155 |
| expr_311 | ExprNode | (unique, 0x10000554, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | call | 0x668d0c | 156 |
| expr_313 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000634, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x668d0c | 157 |
| expr_315 | ExprNode | (unique, 0x10000634, 8) (register, 0x4000, 8) | — | — |
| stmt_316 | StmtNode | load | 0x668d10 | 158 |
| expr_317 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x668d10 | 159 |
| expr_319 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x668d14 | 160 |
| expr_321 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_322 | StmtNode | store | 0x668d18 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x668d18 | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x134, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x668d1c | 163 |
| expr_327 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4040, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x668d1c | 164 |
| expr_329 | ExprNode | None (ram, 0x668d4c, 1), (unique, 0x2400, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x668d20 | 165 |
| expr_331 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x668d24 | 166 |
| expr_333 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | load | 0x668d2c | 167 |
| expr_335 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x668d2c | 168 |
| expr_337 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x668d2c | 169 |
| expr_339 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x668d2c | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x668d30 | 171 |
| expr_343 | ExprNode | (unique, 0x100002d2, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x668d30 | 172 |
| expr_345 | ExprNode | (unique, 0x10000644, 8) (unique, 0x1000063c, 8), (register, 0x4040, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x668d30 | 173 |
| expr_347 | ExprNode | (unique, 0x1000063c, 8) (unique, 0x100002d2, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x668d30 | 174 |
| expr_349 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000644, 8) | — | — |
| stmt_350 | StmtNode | store | 0x668d34 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x668d34 | 176 |
| expr_353 | ExprNode | (unique, 0x100002ea, 8) (register, 0x4000, 8), (const, 0x138, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x668d34 | 177 |
| expr_355 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002ea, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_356 | StmtNode | load | 0x668d38 | 178 |
| expr_357 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x668d38 | 179 |
| expr_359 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x668d38 | 180 |
| expr_361 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x668d3c | 181 |
| expr_363 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x668d40 | 182 |
| expr_365 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x668d48 | 183 |
| expr_367 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_368 | StmtNode | branch | 0x668d48 | 184 |
| expr_369 | ExprNode | None (ram, 0x668d2c, 1), (unique, 0x2400, 1) | — | — |
| stmt_370 | StmtNode | store | 0x668d5c | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005dc, 8), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | store | 0x668d5c | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005ec, 8), (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x668d5c | 187 |
| expr_375 | ExprNode | (unique, 0x100005dc, 8) (register, 0x4000, 8), (const, 0x194, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x668d5c | 188 |
| expr_377 | ExprNode | (unique, 0x100005e4, 8) (register, 0x4000, 8), (const, 0x198, 8) | — | — |
| stmt_378 | StmtNode | store | 0x668d5c | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005e4, 8), (const, 0x0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x668d5c | 190 |
| expr_381 | ExprNode | (unique, 0x100005ec, 8) (register, 0x4000, 8), (const, 0x18c, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x668d5c | 191 |
| expr_383 | ExprNode | (unique, 0x100005f4, 8) (register, 0x4000, 8), (const, 0x190, 8) | — | — |
| stmt_384 | StmtNode | store | 0x668d5c | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005f4, 8), (const, 0x3f, 4) | — | — |
| stmt_386 | StmtNode | call | 0x668d60 | 193 |
| expr_387 | ExprNode | None (ram, 0x668fc8, 8), (register, 0x4000, 8) | — | — |
| stmt_388 | StmtNode | load | 0x668d64 | 194 |
| expr_389 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x668d64 | 195 |
| expr_391 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18c, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x668d68 | 196 |
| expr_393 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_394 | StmtNode | branch | 0x668d68 | 197 |
| expr_395 | ExprNode | None (ram, 0x668db8, 1), (unique, 0x31500, 1) | — | — |
| stmt_396 | StmtNode | load | 0x668d6c | 198 |
| expr_397 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x668d6c | 199 |
| expr_399 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1e0, 8) | — | — |
| stmt_400 | StmtNode | load | 0x668d78 | 200 |
| expr_401 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000322, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x668d78 | 201 |
| expr_403 | ExprNode | (unique, 0x10000322, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | call | 0x668d7c | 202 |
| expr_405 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_406 | StmtNode | load | 0x668d80 | 203 |
| expr_407 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x668d80 | 204 |
| expr_409 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1b8, 8) | — | — |
| stmt_410 | StmtNode | load | 0x668d8c | 205 |
| expr_411 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000332, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x668d8c | 206 |
| expr_413 | ExprNode | (unique, 0x10000332, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | call | 0x668d90 | 207 |
| expr_415 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_416 | StmtNode | branch | 0x668d94 | 208 |
| expr_417 | ExprNode | None (ram, 0x668ec4, 1) | — | — |
| stmt_418 | StmtNode | load | 0x668d98 | 209 |
| expr_419 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000033a, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x668d98 | 210 |
| expr_421 | ExprNode | (unique, 0x1000033a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | store | 0x668da4 | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x30, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x668da4 | 212 |
| expr_425 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_426 | StmtNode | load | 0x668da8 | 213 |
| expr_427 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000342, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x668da8 | 214 |
| expr_429 | ExprNode | (unique, 0x10000342, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | load | 0x668dac | 215 |
| expr_431 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000056c, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x668dac | 216 |
| expr_433 | ExprNode | (unique, 0x1000056c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | call | 0x668db0 | 217 |
| expr_435 | ExprNode | None (register, 0x4040, 8), (unique, 0x100006ac, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x668db0 | 218 |
| expr_437 | ExprNode | (unique, 0x100006ac, 8) (register, 0x4000, 8) | — | — |
| stmt_438 | StmtNode | branch | 0x668db4 | 219 |
| expr_439 | ExprNode | None (ram, 0x668ec8, 1) | — | — |
| stmt_440 | StmtNode | load | 0x668db8 | 220 |
| expr_441 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x668db8 | 221 |
| expr_443 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x194, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x668dbc | 222 |
| expr_445 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_446 | StmtNode | branch | 0x668dbc | 223 |
| expr_447 | ExprNode | None (ram, 0x668d6c, 1), (unique, 0x31500, 1) | — | — |
| stmt_448 | StmtNode | load | 0x668dc0 | 224 |
| expr_449 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x668dc0 | 225 |
| expr_451 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x101, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x668dc4 | 226 |
| expr_453 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_454 | StmtNode | branch | 0x668dc4 | 227 |
| expr_455 | ExprNode | None (ram, 0x668d6c, 1), (unique, 0x31300, 1) | — | — |
| stmt_456 | StmtNode | load | 0x668dc8 | 228 |
| expr_457 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x668dc8 | 229 |
| expr_459 | ExprNode | (unique, 0x1000035a, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x668dc8 | 230 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x668b78 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x668b78 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1a0, 8) | inferred |
| 2 | 0x668b7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000061c, 8) | exact |
| 3 | 0x668b7c | (unique, 0xc000, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 4 | 0x668b7c | (unique, 0x1000014a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x668b7c | (unique, 0x1000061c, 8) = cast((unique, 0x1000014a, 8)) | (unique, 0x1000061c, 8) | (unique, 0x1000014a, 8) | inferred |
| 6 | 0x668b80 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 7 | 0x668b84 | if ((register, 0x108, 1)) goto (ram, 0x668dd8, 1) |  | (ram, 0x668dd8, 1), (register, 0x108, 1) | inferred |
| 8 | 0x668b88 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 9 | 0x668b8c | if ((register, 0x108, 1)) goto (ram, 0x668cd0, 1) |  | (ram, 0x668cd0, 1), (register, 0x108, 1) | inferred |
| 10 | 0x668b90 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 11 | 0x668b90 | if ((unique, 0x31300, 1)) goto (ram, 0x668d98, 1) |  | (ram, 0x668d98, 1), (unique, 0x31300, 1) | inferred |
| 12 | 0x668b94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x668b94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 14 | 0x668b9c | (unique, 0x2400, 1) = int_sless((const, 0x4, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x4, 4), (unique, 0x48f00, 4) | inferred |
| 15 | 0x668b9c | if ((unique, 0x2400, 1)) goto (ram, 0x668bd8, 1) |  | (ram, 0x668bd8, 1), (unique, 0x2400, 1) | inferred |
| 16 | 0x668ba0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000015a, 8) | exact |
| 17 | 0x668ba0 | (unique, 0x1000015a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x668bac | *((unique, 0xc000, 8)) = (const, 0x1a, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1a, 4) | exact |
| 19 | 0x668bac | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 20 | 0x668bb0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x668bb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 22 | 0x668bb4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000016a, 8) | exact |
| 23 | 0x668bb4 | (unique, 0x1000016a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x668bb8 | *((unique, 0x100006b4, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100006b4, 8), (unique, 0x48f00, 4) | exact |
| 25 | 0x668bb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 26 | 0x668bb8 | (unique, 0x100006b4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x100006b4, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 27 | 0x668bbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000172, 8) | exact |
| 28 | 0x668bbc | (unique, 0x10000172, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x668bc4 | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 30 | 0x668bc4 | (unique, 0x10000514, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x10000514, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 31 | 0x668bc4 | (unique, 0xc000, 8) = ptradd((unique, 0x100006bc, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006bc, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 32 | 0x668bc4 | (unique, 0x100006bc, 8) = ptrsub((unique, 0x10000514, 8), (const, 0x0, 4)) | (unique, 0x100006bc, 8) | (unique, 0x10000514, 8), (const, 0x0, 4) | inferred |
| 33 | 0x668bc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000017a, 8) | exact |
| 34 | 0x668bc8 | (unique, 0x1000017a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x668bcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000524, 8) | exact |
| 36 | 0x668bcc | (unique, 0x10000524, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000524, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 37 | 0x668bd0 | (register, 0x4040, 8)((unique, 0x100006c4, 8)) |  | (register, 0x4040, 8), (unique, 0x100006c4, 8) | inferred |
| 38 | 0x668bd0 | (unique, 0x100006c4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006c4, 8) | (register, 0x4000, 8) | inferred |
| 39 | 0x668bd4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x668bd4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 41 | 0x668bd8 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 42 | 0x668bdc | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 43 | 0x668bdc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x134, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x134, 8) | inferred |
| 44 | 0x668be0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4040, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4040, 4) | inferred |
| 45 | 0x668be0 | if ((unique, 0x2400, 1)) goto (ram, 0x668c10, 1) |  | (ram, 0x668c10, 1), (unique, 0x2400, 1) | inferred |
| 46 | 0x668be4 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 47 | 0x668be8 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 48 | 0x668bf0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x668bf0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 50 | 0x668bf0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 51 | 0x668bf0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 52 | 0x668bf4 | (unique, 0x100001a2, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 53 | 0x668bf4 | (unique, 0x100006d4, 8) = (unique, 0x100006cc, 8) + (register, 0x4040, 8) | (unique, 0x100006d4, 8) | (unique, 0x100006cc, 8), (register, 0x4040, 8) | exact |
| 54 | 0x668bf4 | (unique, 0x100006cc, 8) = cast((unique, 0x100001a2, 8)) | (unique, 0x100006cc, 8) | (unique, 0x100001a2, 8) | inferred |
| 55 | 0x668bf4 | (unique, 0x24100, 8) = cast((unique, 0x100006d4, 8)) | (unique, 0x24100, 8) | (unique, 0x100006d4, 8) | inferred |
| 56 | 0x668bf8 | *((unique, 0xe300, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8) | exact |
| 57 | 0x668bf8 | (unique, 0x100001ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x138, 8)) | (unique, 0x100001ba, 8) | (register, 0x4000, 8), (const, 0x138, 8) | inferred |
| 58 | 0x668bf8 | (unique, 0xe300, 8) = ptradd((unique, 0x100001ba, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001ba, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 59 | 0x668bfc | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x668bfc | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 61 | 0x668bfc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 62 | 0x668c00 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 63 | 0x668c04 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x60, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x60, 8) | exact |
| 64 | 0x668c0c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4058, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4058, 8) | inferred |
| 65 | 0x668c0c | if ((unique, 0x2400, 1)) goto (ram, 0x668bf0, 1) |  | (ram, 0x668bf0, 1), (unique, 0x2400, 1) | inferred |
| 66 | 0x668c20 | *((unique, 0x100005bc, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005bc, 8), (const, 0x0, 4) | exact |
| 67 | 0x668c20 | *((unique, 0x100005cc, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005cc, 8), (const, 0x0, 4) | exact |
| 68 | 0x668c20 | (unique, 0x100005bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x194, 8)) | (unique, 0x100005bc, 8) | (register, 0x4000, 8), (const, 0x194, 8) | inferred |
| 69 | 0x668c20 | (unique, 0x100005c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0x100005c4, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 70 | 0x668c20 | *((unique, 0x100005c4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005c4, 8), (const, 0x0, 4) | exact |
| 71 | 0x668c20 | (unique, 0x100005cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0x100005cc, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 72 | 0x668c20 | (unique, 0x100005d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0x100005d4, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 73 | 0x668c20 | *((unique, 0x100005d4, 8)) = (const, 0x3f, 4) |  | (const, 0x1b1, 4), (unique, 0x100005d4, 8), (const, 0x3f, 4) | exact |
| 74 | 0x668c24 | (ram, 0x668fc8, 8)((register, 0x4000, 8)) |  | (ram, 0x668fc8, 8), (register, 0x4000, 8) | inferred |
| 75 | 0x668c28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 76 | 0x668c28 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 77 | 0x668c2c | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 78 | 0x668c2c | if ((unique, 0x31300, 1)) goto (ram, 0x668c64, 1) |  | (ram, 0x668c64, 1), (unique, 0x31300, 1) | inferred |
| 79 | 0x668c30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x668c30 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1c8, 8) | inferred |
| 81 | 0x668c38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001f2, 8) | exact |
| 82 | 0x668c38 | (unique, 0x100001f2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 83 | 0x668c3c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 84 | 0x668c40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x668c40 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1d0, 8) | inferred |
| 86 | 0x668c48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000202, 8) | exact |
| 87 | 0x668c48 | (unique, 0x10000202, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 88 | 0x668c4c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 89 | 0x668c50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x668c50 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1b0, 8) | inferred |
| 91 | 0x668c5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000212, 8) | exact |
| 92 | 0x668c5c | (unique, 0x10000212, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 93 | 0x668c60 | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 94 | 0x668c64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x668c64 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1d8, 8) | inferred |
| 96 | 0x668c6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000222, 8) | exact |
| 97 | 0x668c6c | (unique, 0x10000222, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 98 | 0x668c70 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 99 | 0x668c74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x668c74 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1e0, 8) | inferred |
| 101 | 0x668c78 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 102 | 0x668c78 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x102, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x102, 8) | inferred |
| 103 | 0x668c80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000023a, 8) | exact |
| 104 | 0x668c80 | (unique, 0x1000023a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 105 | 0x668c84 | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x4a100, 1)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x4a100, 1) | inferred |
| 106 | 0x668c88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 107 | 0x668c88 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1b8, 8) | inferred |
| 108 | 0x668c8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100006dc, 8) | exact |
| 109 | 0x668c8c | (unique, 0x1000024a, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x1000024a, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 110 | 0x668c8c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024a, 8), (const, 0x8, 8) | inferred |
| 111 | 0x668c8c | (unique, 0x100006dc, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100006dc, 8) | (unique, 0xc000, 8) | inferred |
| 112 | 0x668c94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000025a, 8) | exact |
| 113 | 0x668c94 | (unique, 0x1000025a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 114 | 0x668c9c | (register, 0x4048, 4) = copy((const, 0x3, 4)) | (register, 0x4048, 4) | (const, 0x3, 4) | inferred |
| 115 | 0x668ca0 | (unique, 0x4100, 1) = int_sless((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x4100, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 116 | 0x668ca0 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 117 | 0x668ca0 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 118 | 0x668ca0 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (unique, 0x3b200, 4) | inferred |
| 119 | 0x668ca4 | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x3b200, 4)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x3b200, 4) | inferred |
| 120 | 0x668ca8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 121 | 0x668ca8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1a8, 8) | inferred |
| 122 | 0x668cb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000026a, 8) | exact |
| 123 | 0x668cb4 | (unique, 0x1000026a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000026a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 124 | 0x668cb8 | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 125 | 0x668cbc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 126 | 0x668cbc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x102, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x102, 8) | inferred |
| 127 | 0x668cc0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 128 | 0x668cc8 | *((unique, 0xbc00, 8)) = (register, 0x108, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1) | exact |
| 129 | 0x668cc8 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 130 | 0x668ccc | branch((ram, 0x668ec8, 1)) |  | (ram, 0x668ec8, 1) | inferred |
| 131 | 0x668cd0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 132 | 0x668cd0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 133 | 0x668cd8 | (unique, 0x2400, 1) = int_sless((const, 0x4, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x4, 4), (unique, 0x48f00, 4) | inferred |
| 134 | 0x668cd8 | if ((unique, 0x2400, 1)) goto (ram, 0x668d14, 1) |  | (ram, 0x668d14, 1), (unique, 0x2400, 1) | inferred |
| 135 | 0x668cdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000028a, 8) | exact |
| 136 | 0x668cdc | (unique, 0x1000028a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x668ce8 | *((unique, 0xc000, 8)) = (const, 0x1a, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1a, 4) | exact |
| 138 | 0x668ce8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 139 | 0x668cec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 140 | 0x668cec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 141 | 0x668cf0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000029a, 8) | exact |
| 142 | 0x668cf0 | (unique, 0x1000029a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000029a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 143 | 0x668cf4 | *((unique, 0x10000624, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000624, 8), (unique, 0x48f00, 4) | exact |
| 144 | 0x668cf4 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 145 | 0x668cf4 | (unique, 0x10000624, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x10000624, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 146 | 0x668cf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002a2, 8) | exact |
| 147 | 0x668cf8 | (unique, 0x100002a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 148 | 0x668d00 | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 149 | 0x668d00 | (unique, 0x10000544, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x10000544, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 150 | 0x668d00 | (unique, 0xc000, 8) = ptradd((unique, 0x1000062c, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000062c, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 151 | 0x668d00 | (unique, 0x1000062c, 8) = ptrsub((unique, 0x10000544, 8), (const, 0x0, 4)) | (unique, 0x1000062c, 8) | (unique, 0x10000544, 8), (const, 0x0, 4) | inferred |
| 152 | 0x668d04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002aa, 8) | exact |
| 153 | 0x668d04 | (unique, 0x100002aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 154 | 0x668d08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000554, 8) | exact |
| 155 | 0x668d08 | (unique, 0x10000554, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000554, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 156 | 0x668d0c | (register, 0x4040, 8)((unique, 0x10000634, 8)) |  | (register, 0x4040, 8), (unique, 0x10000634, 8) | inferred |
| 157 | 0x668d0c | (unique, 0x10000634, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000634, 8) | (register, 0x4000, 8) | inferred |
| 158 | 0x668d10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 159 | 0x668d10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 160 | 0x668d14 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 161 | 0x668d18 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 162 | 0x668d18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x134, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x134, 8) | inferred |
| 163 | 0x668d1c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4040, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4040, 4) | inferred |
| 164 | 0x668d1c | if ((unique, 0x2400, 1)) goto (ram, 0x668d4c, 1) |  | (ram, 0x668d4c, 1), (unique, 0x2400, 1) | inferred |
| 165 | 0x668d20 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 166 | 0x668d24 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 167 | 0x668d2c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 168 | 0x668d2c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 169 | 0x668d2c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 170 | 0x668d2c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 171 | 0x668d30 | (unique, 0x100002d2, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 172 | 0x668d30 | (unique, 0x10000644, 8) = (unique, 0x1000063c, 8) + (register, 0x4040, 8) | (unique, 0x10000644, 8) | (unique, 0x1000063c, 8), (register, 0x4040, 8) | exact |
| 173 | 0x668d30 | (unique, 0x1000063c, 8) = cast((unique, 0x100002d2, 8)) | (unique, 0x1000063c, 8) | (unique, 0x100002d2, 8) | inferred |
| 174 | 0x668d30 | (unique, 0x24100, 8) = cast((unique, 0x10000644, 8)) | (unique, 0x24100, 8) | (unique, 0x10000644, 8) | inferred |
| 175 | 0x668d34 | *((unique, 0xe300, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8) | exact |
| 176 | 0x668d34 | (unique, 0x100002ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x138, 8)) | (unique, 0x100002ea, 8) | (register, 0x4000, 8), (const, 0x138, 8) | inferred |
| 177 | 0x668d34 | (unique, 0xe300, 8) = ptradd((unique, 0x100002ea, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100002ea, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 178 | 0x668d38 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 179 | 0x668d38 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 180 | 0x668d38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 181 | 0x668d3c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 182 | 0x668d40 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x60, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x60, 8) | exact |
| 183 | 0x668d48 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4058, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4058, 8) | inferred |
| 184 | 0x668d48 | if ((unique, 0x2400, 1)) goto (ram, 0x668d2c, 1) |  | (ram, 0x668d2c, 1), (unique, 0x2400, 1) | inferred |
| 185 | 0x668d5c | *((unique, 0x100005dc, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005dc, 8), (const, 0x0, 4) | exact |
| 186 | 0x668d5c | *((unique, 0x100005ec, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005ec, 8), (const, 0x0, 4) | exact |
| 187 | 0x668d5c | (unique, 0x100005dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x194, 8)) | (unique, 0x100005dc, 8) | (register, 0x4000, 8), (const, 0x194, 8) | inferred |
| 188 | 0x668d5c | (unique, 0x100005e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0x100005e4, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 189 | 0x668d5c | *((unique, 0x100005e4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005e4, 8), (const, 0x0, 4) | exact |
| 190 | 0x668d5c | (unique, 0x100005ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0x100005ec, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 191 | 0x668d5c | (unique, 0x100005f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0x100005f4, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 192 | 0x668d5c | *((unique, 0x100005f4, 8)) = (const, 0x3f, 4) |  | (const, 0x1b1, 4), (unique, 0x100005f4, 8), (const, 0x3f, 4) | exact |
| 193 | 0x668d60 | (ram, 0x668fc8, 8)((register, 0x4000, 8)) |  | (ram, 0x668fc8, 8), (register, 0x4000, 8) | inferred |
| 194 | 0x668d64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 195 | 0x668d64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 196 | 0x668d68 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 197 | 0x668d68 | if ((unique, 0x31500, 1)) goto (ram, 0x668db8, 1) |  | (ram, 0x668db8, 1), (unique, 0x31500, 1) | inferred |
| 198 | 0x668d6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 199 | 0x668d6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1e0, 8) | inferred |
| 200 | 0x668d78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000322, 8) | exact |
| 201 | 0x668d78 | (unique, 0x10000322, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000322, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 202 | 0x668d7c | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 203 | 0x668d80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 204 | 0x668d80 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1b8, 8) | inferred |
| 205 | 0x668d8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000332, 8) | exact |
| 206 | 0x668d8c | (unique, 0x10000332, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000332, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 207 | 0x668d90 | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 208 | 0x668d94 | branch((ram, 0x668ec4, 1)) |  | (ram, 0x668ec4, 1) | inferred |
| 209 | 0x668d98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000033a, 8) | exact |
| 210 | 0x668d98 | (unique, 0x1000033a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000033a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 211 | 0x668da4 | *((unique, 0xc000, 8)) = (const, 0x30, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x30, 4) | exact |
| 212 | 0x668da4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 213 | 0x668da8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000342, 8) | exact |
| 214 | 0x668da8 | (unique, 0x10000342, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000342, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 215 | 0x668dac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000056c, 8) | exact |
| 216 | 0x668dac | (unique, 0x1000056c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000056c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 217 | 0x668db0 | (register, 0x4040, 8)((unique, 0x100006ac, 8)) |  | (register, 0x4040, 8), (unique, 0x100006ac, 8) | inferred |
| 218 | 0x668db0 | (unique, 0x100006ac, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006ac, 8) | (register, 0x4000, 8) | inferred |
| 219 | 0x668db4 | branch((ram, 0x668ec8, 1)) |  | (ram, 0x668ec8, 1) | inferred |
| 220 | 0x668db8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 221 | 0x668db8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x194, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x194, 8) | inferred |
| 222 | 0x668dbc | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 223 | 0x668dbc | if ((unique, 0x31500, 1)) goto (ram, 0x668d6c, 1) |  | (ram, 0x668d6c, 1), (unique, 0x31500, 1) | inferred |
| 224 | 0x668dc0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 225 | 0x668dc0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x101, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x101, 8) | inferred |
| 226 | 0x668dc4 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 227 | 0x668dc4 | if ((unique, 0x31300, 1)) goto (ram, 0x668d6c, 1) |  | (ram, 0x668d6c, 1), (unique, 0x31300, 1) | inferred |
| 228 | 0x668dc8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 229 | 0x668dc8 | (unique, 0x1000035a, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x1000035a, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 230 | 0x668dc8 | (unique, 0x10000362, 8) = ptrsub((unique, 0x1000035a, 8), (const, 0x0, 8)) | (unique, 0x10000362, 8) | (unique, 0x1000035a, 8), (const, 0x0, 8) | inferred |
| 231 | 0x668dc8 | (unique, 0x10000654, 8) = (unique, 0x1000064c, 8) + (const, 0x4, 8) | (unique, 0x10000654, 8) | (unique, 0x1000064c, 8), (const, 0x4, 8) | exact |
| 232 | 0x668dc8 | (unique, 0x1000064c, 8) = cast((unique, 0x10000362, 8)) | (unique, 0x1000064c, 8) | (unique, 0x10000362, 8) | inferred |
| 233 | 0x668dc8 | (unique, 0xc000, 8) = cast((unique, 0x10000654, 8)) | (unique, 0xc000, 8) | (unique, 0x10000654, 8) | inferred |
| 234 | 0x668dd0 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 235 | 0x668dd4 | *((unique, 0x1000065c, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0x1000065c, 8), (const, 0x2, 4) | exact |
| 236 | 0x668dd4 | *((unique, 0x73e00, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x22f00, 4) | exact |
| 237 | 0x668dd4 | (unique, 0xef00, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 238 | 0x668dd4 | (unique, 0x1000037a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000037a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 239 | 0x668dd4 | (unique, 0x10000382, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000382, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 240 | 0x668dd4 | (unique, 0x1000038a, 8) = ptrsub((unique, 0x10000382, 8), (const, 0x0, 8)) | (unique, 0x1000038a, 8) | (unique, 0x10000382, 8), (const, 0x0, 8) | inferred |
| 241 | 0x668dd4 | (unique, 0x1000066c, 8) = (unique, 0x10000664, 8) + (const, 0x4, 8) | (unique, 0x1000066c, 8) | (unique, 0x10000664, 8), (const, 0x4, 8) | exact |
| 242 | 0x668dd4 | (unique, 0x1000065c, 8) = cast((unique, 0x1000037a, 8)) | (unique, 0x1000065c, 8) | (unique, 0x1000037a, 8) | inferred |
| 243 | 0x668dd4 | (unique, 0x10000664, 8) = cast((unique, 0x1000038a, 8)) | (unique, 0x10000664, 8) | (unique, 0x1000038a, 8) | inferred |
| 244 | 0x668dd4 | (unique, 0x73e00, 8) = cast((unique, 0x1000066c, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000066c, 8) | inferred |
| 245 | 0x668dd8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 246 | 0x668dd8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x102, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x102, 8) | inferred |
| 247 | 0x668ddc | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 248 | 0x668ddc | if ((unique, 0x31300, 1)) goto (ram, 0x668e74, 1) |  | (ram, 0x668e74, 1), (unique, 0x31300, 1) | inferred |
| 249 | 0x668de0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 250 | 0x668de0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 251 | 0x668de8 | (unique, 0x2400, 1) = int_sless((const, 0x4, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x4, 4), (unique, 0x48f00, 4) | inferred |
| 252 | 0x668de8 | if ((unique, 0x2400, 1)) goto (ram, 0x668e24, 1) |  | (ram, 0x668e24, 1), (unique, 0x2400, 1) | inferred |
| 253 | 0x668dec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003aa, 8) | exact |
| 254 | 0x668dec | (unique, 0x100003aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 255 | 0x668df8 | *((unique, 0xc000, 8)) = (const, 0x1a, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1a, 4) | exact |
| 256 | 0x668df8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 257 | 0x668dfc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 258 | 0x668dfc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 259 | 0x668e00 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100003ba, 8) | exact |
| 260 | 0x668e00 | (unique, 0x100003ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 261 | 0x668e04 | *((unique, 0x10000674, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000674, 8), (unique, 0x48f00, 4) | exact |
| 262 | 0x668e04 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 263 | 0x668e04 | (unique, 0x10000674, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x10000674, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 264 | 0x668e08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003c2, 8) | exact |
| 265 | 0x668e08 | (unique, 0x100003c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 266 | 0x668e10 | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 267 | 0x668e10 | (unique, 0x10000584, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x10000584, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 268 | 0x668e10 | (unique, 0xc000, 8) = ptradd((unique, 0x1000067c, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000067c, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 269 | 0x668e10 | (unique, 0x1000067c, 8) = ptrsub((unique, 0x10000584, 8), (const, 0x0, 4)) | (unique, 0x1000067c, 8) | (unique, 0x10000584, 8), (const, 0x0, 4) | inferred |
| 270 | 0x668e14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003ca, 8) | exact |
| 271 | 0x668e14 | (unique, 0x100003ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 272 | 0x668e18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000594, 8) | exact |
| 273 | 0x668e18 | (unique, 0x10000594, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000594, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 274 | 0x668e1c | (register, 0x4040, 8)((unique, 0x10000684, 8)) |  | (register, 0x4040, 8), (unique, 0x10000684, 8) | inferred |
| 275 | 0x668e1c | (unique, 0x10000684, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000684, 8) | (register, 0x4000, 8) | inferred |
| 276 | 0x668e20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 277 | 0x668e20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 278 | 0x668e24 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 279 | 0x668e28 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 280 | 0x668e28 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x134, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x134, 8) | inferred |
| 281 | 0x668e2c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4040, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4040, 4) | inferred |
| 282 | 0x668e2c | if ((unique, 0x2400, 1)) goto (ram, 0x668e5c, 1) |  | (ram, 0x668e5c, 1), (unique, 0x2400, 1) | inferred |
| 283 | 0x668e30 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 284 | 0x668e34 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 285 | 0x668e3c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 286 | 0x668e3c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 287 | 0x668e3c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 288 | 0x668e3c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 289 | 0x668e40 | (unique, 0x100003f2, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x100003f2, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 290 | 0x668e40 | (unique, 0x10000694, 8) = (unique, 0x1000068c, 8) + (register, 0x4040, 8) | (unique, 0x10000694, 8) | (unique, 0x1000068c, 8), (register, 0x4040, 8) | exact |
| 291 | 0x668e40 | (unique, 0x1000068c, 8) = cast((unique, 0x100003f2, 8)) | (unique, 0x1000068c, 8) | (unique, 0x100003f2, 8) | inferred |
| 292 | 0x668e40 | (unique, 0x24100, 8) = cast((unique, 0x10000694, 8)) | (unique, 0x24100, 8) | (unique, 0x10000694, 8) | inferred |
| 293 | 0x668e44 | *((unique, 0xe300, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8) | exact |
| 294 | 0x668e44 | (unique, 0x1000040a, 8) = ptrsub((register, 0x4000, 8), (const, 0x138, 8)) | (unique, 0x1000040a, 8) | (register, 0x4000, 8), (const, 0x138, 8) | inferred |
| 295 | 0x668e44 | (unique, 0xe300, 8) = ptradd((unique, 0x1000040a, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000040a, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 296 | 0x668e48 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 297 | 0x668e48 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 298 | 0x668e48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 299 | 0x668e4c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 300 | 0x668e50 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x60, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x60, 8) | exact |
| 301 | 0x668e58 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4058, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4058, 8) | inferred |
| 302 | 0x668e58 | if ((unique, 0x2400, 1)) goto (ram, 0x668e3c, 1) |  | (ram, 0x668e3c, 1), (unique, 0x2400, 1) | inferred |
| 303 | 0x668e6c | *((unique, 0x100005fc, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005fc, 8), (const, 0x0, 4) | exact |
| 304 | 0x668e6c | *((unique, 0x1000060c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000060c, 8), (const, 0x0, 4) | exact |
| 305 | 0x668e6c | (unique, 0x100005fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x194, 8)) | (unique, 0x100005fc, 8) | (register, 0x4000, 8), (const, 0x194, 8) | inferred |
| 306 | 0x668e6c | (unique, 0x10000604, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0x10000604, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 307 | 0x668e6c | *((unique, 0x10000604, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000604, 8), (const, 0x0, 4) | exact |
| 308 | 0x668e6c | (unique, 0x1000060c, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0x1000060c, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 309 | 0x668e6c | (unique, 0x10000614, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0x10000614, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 310 | 0x668e6c | *((unique, 0x10000614, 8)) = (const, 0x3f, 4) |  | (const, 0x1b1, 4), (unique, 0x10000614, 8), (const, 0x3f, 4) | exact |
| 311 | 0x668e70 | (ram, 0x668fc8, 8)((register, 0x4000, 8)) |  | (ram, 0x668fc8, 8), (register, 0x4000, 8) | inferred |
| 312 | 0x668e74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 313 | 0x668e74 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1e0, 8) | inferred |
| 314 | 0x668e80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000043a, 8) | exact |
| 315 | 0x668e80 | (unique, 0x1000043a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000043a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 316 | 0x668e84 | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 1)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 317 | 0x668e88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 318 | 0x668e88 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1b8, 8) | inferred |
| 319 | 0x668e94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000044a, 8) | exact |
| 320 | 0x668e94 | (unique, 0x1000044a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000044a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 321 | 0x668e98 | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 322 | 0x668e9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 323 | 0x668e9c | (unique, 0x10000452, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000452, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 324 | 0x668e9c | (unique, 0x1000045a, 8) = ptrsub((unique, 0x10000452, 8), (const, 0x8, 8)) | (unique, 0x1000045a, 8) | (unique, 0x10000452, 8), (const, 0x8, 8) | inferred |
| 325 | 0x668e9c | (unique, 0x100006a4, 8) = (unique, 0x1000069c, 8) + (const, 0x4, 8) | (unique, 0x100006a4, 8) | (unique, 0x1000069c, 8), (const, 0x4, 8) | exact |
| 326 | 0x668e9c | (unique, 0x1000069c, 8) = cast((unique, 0x1000045a, 8)) | (unique, 0x1000069c, 8) | (unique, 0x1000045a, 8) | inferred |
| 327 | 0x668e9c | (unique, 0xc000, 8) = cast((unique, 0x100006a4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006a4, 8) | inferred |
| 328 | 0x668ea0 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 329 | 0x668ea0 | if ((unique, 0x31300, 1)) goto (ram, 0x668eb4, 1) |  | (ram, 0x668eb4, 1), (unique, 0x31300, 1) | inferred |
| 330 | 0x668ea4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 331 | 0x668ea4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1c0, 8) | inferred |
| 332 | 0x668eac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 333 | 0x668eac | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 334 | 0x668eb0 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 335 | 0x668eb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 336 | 0x668eb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1c0, 8) | inferred |
| 337 | 0x668ebc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 338 | 0x668ebc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 339 | 0x668ec0 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 340 | 0x668ec4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 341 | 0x668ec4 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 342 | 0x668ec8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 343 | 0x668ec8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x100006f4, 8) | exact |
| 344 | 0x668ec8 | (unique, 0x10000492, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000492, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 345 | 0x668ec8 | (unique, 0x1000049a, 8) = ptrsub((unique, 0x10000492, 8), (const, 0x0, 8)) | (unique, 0x1000049a, 8) | (unique, 0x10000492, 8), (const, 0x0, 8) | inferred |
| 346 | 0x668ec8 | (unique, 0x100006ec, 8) = (unique, 0x100006e4, 8) + (const, 0x4, 8) | (unique, 0x100006ec, 8) | (unique, 0x100006e4, 8), (const, 0x4, 8) | exact |
| 347 | 0x668ec8 | (unique, 0x100004aa, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100004aa, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 348 | 0x668ec8 | (unique, 0x47f00, 8) = ptrsub((unique, 0x100004aa, 8), (const, 0x8, 8)) | (unique, 0x47f00, 8) | (unique, 0x100004aa, 8), (const, 0x8, 8) | inferred |
| 349 | 0x668ec8 | (unique, 0x100006e4, 8) = cast((unique, 0x1000049a, 8)) | (unique, 0x100006e4, 8) | (unique, 0x1000049a, 8) | inferred |
| 350 | 0x668ec8 | (unique, 0xef00, 8) = cast((unique, 0x100006ec, 8)) | (unique, 0xef00, 8) | (unique, 0x100006ec, 8) | inferred |
| 351 | 0x668ec8 | (unique, 0x100006f4, 8) = cast((unique, 0x47f00, 8)) | (unique, 0x100006f4, 8) | (unique, 0x47f00, 8) | inferred |
| 352 | 0x668ecc | (unique, 0x78c00, 4) = (unique, 0x48000, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48000, 4), (const, 0xffffffff, 4) | exact |
| 353 | 0x668ed0 | (register, 0x108, 1) = int_equal((unique, 0x47c00, 4), (unique, 0x78c00, 4)) | (register, 0x108, 1) | (unique, 0x47c00, 4), (unique, 0x78c00, 4) | inferred |
| 354 | 0x668ed8 | *((unique, 0xbc00, 8)) = (register, 0x108, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1) | exact |
| 355 | 0x668ed8 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x19, 8) | inferred |
| 356 | 0x668edc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 357 | 0x668edc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 358 | 0x668ee0 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 359 | 0x668ee0 | if ((unique, 0x31600, 1)) goto (ram, 0x668ef4, 1) |  | (ram, 0x668ef4, 1), (unique, 0x31600, 1) | inferred |
| 360 | 0x668ee4 | *((unique, 0xc000, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4) | exact |
| 361 | 0x668ee4 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 362 | 0x668ee8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100006fc, 8) | exact |
| 363 | 0x668ee8 | (unique, 0x100004d2, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100004d2, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 364 | 0x668ee8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004d2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004d2, 8), (const, 0x8, 8) | inferred |
| 365 | 0x668ee8 | (unique, 0x100006fc, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100006fc, 8) | (unique, 0xc000, 8) | inferred |
| 366 | 0x668eec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 367 | 0x668eec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 368 | 0x668ef0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 369 | 0x668ef0 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x1c, 8) | inferred |
| 370 | 0x668efc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x668b68\n0x668b84"]
    BB1["Block 1\n0x668b88\n0x668b8c"]
    BB2["Block 2\n0x668cd0\n0x668cd8"]
    BB3["Block 3\n0x668cdc\n0x668d10"]
    BB4["Block 4\n0x668d14\n0x668d1c"]
    BB5["Block 5\n0x668d20\n0x668d28"]
    BB6["Block 6\n0x668d2c\n0x668d48"]
    BB7["Block 7\n0x668d4c\n0x668d68"]
    BB8["Block 8\n0x668db8\n0x668dbc"]
    BB9["Block 9\n0x668dc0\n0x668dc4"]
    BB10["Block 10\n0x668dc8\n0x668dd4"]
    BB11["Block 11\n0x668dd8\n0x668ddc"]
    BB12["Block 12\n0x668de0\n0x668de8"]
    BB13["Block 13\n0x668dec\n0x668e20"]
    BB14["Block 14\n0x668e24\n0x668e2c"]
    BB15["Block 15\n0x668e30\n0x668e38"]
    BB16["Block 16\n0x668e3c\n0x668e58"]
    BB17["Block 17\n0x668e5c\n0x668e70"]
    BB18["Block 18\n0x668e74\n0x668ea0"]
    BB19["Block 19\n0x668ea4\n0x668eb0"]
    BB20["Block 20\n0x668eb4\n0x668ec0"]
    BB21["Block 21\n0x668d6c\n0x668d94"]
    BB22["Block 22\n0x668ec4\n0x668ec4"]
    BB23["Block 23\n0x668b90\n0x668b90"]
    BB24["Block 24\n0x668d98\n0x668db4"]
    BB25["Block 25\n0x668b94\n0x668b9c"]
    BB26["Block 26\n0x668ba0\n0x668bd4"]
    BB27["Block 27\n0x668bd8\n0x668be0"]
    BB28["Block 28\n0x668be4\n0x668bec"]
    BB29["Block 29\n0x668bf0\n0x668c0c"]
    BB30["Block 30\n0x668c10\n0x668c2c"]
    BB31["Block 31\n0x668c30\n0x668c60"]
    BB32["Block 32\n0x668c64\n0x668ca0"]
    BB33["Block 33\n0x668ca0\n0x668ca0"]
    BB34["Block 34\n0x668ca0\n0x668ccc"]
    BB35["Block 35\n0x668ec8\n0x668ee0"]
    BB36["Block 36\n0x668ee4\n0x668ef0"]
    BB37["Block 37\n0x668ef4\n0x668efc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB11
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB23
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB21
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB21
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB21
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB16
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB35
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB35
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB29
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x668b68 | 0x668b84 | 0 | 2 |
| 1 | 0x668b88 | 0x668b8c | 1 | 2 |
| 2 | 0x668cd0 | 0x668cd8 | 1 | 2 |
| 3 | 0x668cdc | 0x668d10 | 1 | 1 |
| 4 | 0x668d14 | 0x668d1c | 2 | 2 |
| 5 | 0x668d20 | 0x668d28 | 1 | 1 |
| 6 | 0x668d2c | 0x668d48 | 2 | 2 |
| 7 | 0x668d4c | 0x668d68 | 2 | 2 |
| 8 | 0x668db8 | 0x668dbc | 1 | 2 |
| 9 | 0x668dc0 | 0x668dc4 | 1 | 2 |
| 10 | 0x668dc8 | 0x668dd4 | 1 | 1 |
| 11 | 0x668dd8 | 0x668ddc | 2 | 2 |
| 12 | 0x668de0 | 0x668de8 | 1 | 2 |
| 13 | 0x668dec | 0x668e20 | 1 | 1 |
| 14 | 0x668e24 | 0x668e2c | 2 | 2 |
| 15 | 0x668e30 | 0x668e38 | 1 | 1 |
| 16 | 0x668e3c | 0x668e58 | 2 | 2 |
| 17 | 0x668e5c | 0x668e70 | 2 | 1 |
| 18 | 0x668e74 | 0x668ea0 | 2 | 2 |
| 19 | 0x668ea4 | 0x668eb0 | 1 | 1 |
| 20 | 0x668eb4 | 0x668ec0 | 2 | 1 |
| 21 | 0x668d6c | 0x668d94 | 3 | 1 |
| 22 | 0x668ec4 | 0x668ec4 | 2 | 1 |
| 23 | 0x668b90 | 0x668b90 | 1 | 2 |
| 24 | 0x668d98 | 0x668db4 | 1 | 1 |
| 25 | 0x668b94 | 0x668b9c | 1 | 2 |
| 26 | 0x668ba0 | 0x668bd4 | 1 | 1 |
| 27 | 0x668bd8 | 0x668be0 | 2 | 2 |
| 28 | 0x668be4 | 0x668bec | 1 | 1 |
| 29 | 0x668bf0 | 0x668c0c | 2 | 2 |
| 30 | 0x668c10 | 0x668c2c | 2 | 2 |
| 31 | 0x668c30 | 0x668c60 | 1 | 1 |
| 32 | 0x668c64 | 0x668ca0 | 2 | 2 |
| 33 | 0x668ca0 | 0x668ca0 | 1 | 1 |
| 34 | 0x668ca0 | 0x668ccc | 2 | 1 |
| 35 | 0x668ec8 | 0x668ee0 | 3 | 2 |
| 36 | 0x668ee4 | 0x668ef0 | 1 | 1 |
| 37 | 0x668ef4 | 0x668efc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 36 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x668b68\n0x668b87"]
    BB1["Block 1\n0x668b88\n0x668b8f"]
    BB2["Block 2\n0x668b90\n0x668b93"]
    BB3["Block 3\n0x668b94\n0x668b9f"]
    BB4["Block 4\n0x668ba0\n0x668bd7"]
    BB5["Block 5\n0x668bd8\n0x668be3"]
    BB6["Block 6\n0x668be4\n0x668bef"]
    BB7["Block 7\n0x668bf0\n0x668c0f"]
    BB8["Block 8\n0x668c10\n0x668c2f"]
    BB9["Block 9\n0x668c30\n0x668c63"]
    BB10["Block 10\n0x668c64\n0x668ccf"]
    BB11["Block 11\n0x668cd0\n0x668cdb"]
    BB12["Block 12\n0x668cdc\n0x668d13"]
    BB13["Block 13\n0x668d14\n0x668d1f"]
    BB14["Block 14\n0x668d20\n0x668d2b"]
    BB15["Block 15\n0x668d2c\n0x668d4b"]
    BB16["Block 16\n0x668d4c\n0x668d6b"]
    BB17["Block 17\n0x668d6c\n0x668d97"]
    BB18["Block 18\n0x668d98\n0x668db7"]
    BB19["Block 19\n0x668db8\n0x668dbf"]
    BB20["Block 20\n0x668dc0\n0x668dc7"]
    BB21["Block 21\n0x668dc8\n0x668dd7"]
    BB22["Block 22\n0x668dd8\n0x668ddf"]
    BB23["Block 23\n0x668de0\n0x668deb"]
    BB24["Block 24\n0x668dec\n0x668e23"]
    BB25["Block 25\n0x668e24\n0x668e2f"]
    BB26["Block 26\n0x668e30\n0x668e3b"]
    BB27["Block 27\n0x668e3c\n0x668e5b"]
    BB28["Block 28\n0x668e5c\n0x668e73"]
    BB29["Block 29\n0x668e74\n0x668ea3"]
    BB30["Block 30\n0x668ea4\n0x668eb3"]
    BB31["Block 31\n0x668eb4\n0x668ec3"]
    BB32["Block 32\n0x668ec4\n0x668ec7"]
    BB33["Block 33\n0x668ec8\n0x668ee3"]
    BB34["Block 34\n0x668ee4\n0x668ef3"]
    BB35["Block 35\n0x668ef4\n0x668eff"]
    BB0 -->|"CONDITIONAL JUMP"| BB22
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB18
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB33
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB32
    BB18 -->|"UNCONDITIONAL JUMP"| BB33
    BB19 -->|"CONDITIONAL JUMP"| BB17
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB17
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB29
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x668b68 | 0x668b87 | 8 |
| 1 | 0x668b88 | 0x668b8f | 2 |
| 2 | 0x668b90 | 0x668b93 | 1 |
| 3 | 0x668b94 | 0x668b9f | 3 |
| 4 | 0x668ba0 | 0x668bd7 | 14 |
| 5 | 0x668bd8 | 0x668be3 | 3 |
| 6 | 0x668be4 | 0x668bef | 3 |
| 7 | 0x668bf0 | 0x668c0f | 8 |
| 8 | 0x668c10 | 0x668c2f | 8 |
| 9 | 0x668c30 | 0x668c63 | 13 |
| 10 | 0x668c64 | 0x668ccf | 27 |
| 11 | 0x668cd0 | 0x668cdb | 3 |
| 12 | 0x668cdc | 0x668d13 | 14 |
| 13 | 0x668d14 | 0x668d1f | 3 |
| 14 | 0x668d20 | 0x668d2b | 3 |
| 15 | 0x668d2c | 0x668d4b | 8 |
| 16 | 0x668d4c | 0x668d6b | 8 |
| 17 | 0x668d6c | 0x668d97 | 11 |
| 18 | 0x668d98 | 0x668db7 | 8 |
| 19 | 0x668db8 | 0x668dbf | 2 |
| 20 | 0x668dc0 | 0x668dc7 | 2 |
| 21 | 0x668dc8 | 0x668dd7 | 4 |
| 22 | 0x668dd8 | 0x668ddf | 2 |
| 23 | 0x668de0 | 0x668deb | 3 |
| 24 | 0x668dec | 0x668e23 | 14 |
| 25 | 0x668e24 | 0x668e2f | 3 |
| 26 | 0x668e30 | 0x668e3b | 3 |
| 27 | 0x668e3c | 0x668e5b | 8 |
| 28 | 0x668e5c | 0x668e73 | 6 |
| 29 | 0x668e74 | 0x668ea3 | 12 |
| 30 | 0x668ea4 | 0x668eb3 | 4 |
| 31 | 0x668eb4 | 0x668ec3 | 4 |
| 32 | 0x668ec4 | 0x668ec7 | 1 |
| 33 | 0x668ec8 | 0x668ee3 | 7 |
| 34 | 0x668ee4 | 0x668ef3 | 4 |
| 35 | 0x668ef4 | 0x668eff | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 0 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 11 | 18 |
| 18 | 19 |
| 18 | 20 |
| 7 | 21 |
| 0 | 22 |
| 1 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 28 | 29 |
| 27 | 30 |
| 30 | 31 |
| 30 | 32 |
| 35 | 36 |
| 35 | 37 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100006b4, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x100005bc, 8) |
| global_write | addr: (unique, 0x100005cc, 8) |
| global_write | addr: (unique, 0x100005c4, 8) |
| global_write | addr: (unique, 0x100005d4, 8) |
| call_arg | callee: (ram, 0x668fc8, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000624, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x100005dc, 8) |
| global_write | addr: (unique, 0x100005ec, 8) |
| global_write | addr: (unique, 0x100005e4, 8) |
| global_write | addr: (unique, 0x100005f4, 8) |
| call_arg | callee: (ram, 0x668fc8, 8) |

## Call Graph

```mermaid
flowchart LR
    prepare_for_pass["prepare_for_pass"]
    None_callee[""]
    prepare_for_pass --->|"indirect"| None_callee
    per_scan_setup_callee["per_scan_setup"]
    prepare_for_pass -->|"call"| per_scan_setup_callee
    None_callee[""]
    prepare_for_pass --->|"indirect"| None_callee
    None_callee[""]
    prepare_for_pass --->|"indirect"| None_callee
    None_callee[""]
    prepare_for_pass --->|"indirect"| None_callee
    None_callee[""]
    prepare_for_pass --->|"indirect"| None_callee
    None_callee[""]
    prepare_for_pass --->|"indirect"| None_callee
    None_callee[""]
    prepare_for_pass --->|"indirect"| None_callee
    None_callee[""]
    prepare_for_pass --->|"indirect"| None_callee
    None_callee[""]
    prepare_for_pass --->|"indirect"| None_callee
    per_scan_setup_callee["per_scan_setup"]
    prepare_for_pass -->|"call"| per_scan_setup_callee
    None_callee[""]
    prepare_for_pass --->|"indirect"| None_callee
    None_callee[""]
    prepare_for_pass --->|"indirect"| None_callee
    None_callee[""]
    prepare_for_pass --->|"indirect"| None_callee
    None_callee[""]
    prepare_for_pass --->|"indirect"| None_callee
    per_scan_setup_callee["per_scan_setup"]
    prepare_for_pass -->|"call"| per_scan_setup_callee
    None_callee[""]
    prepare_for_pass --->|"indirect"| None_callee
    None_callee[""]
    prepare_for_pass --->|"indirect"| None_callee
    None_callee[""]
    prepare_for_pass --->|"indirect"| None_callee
    None_callee[""]
    prepare_for_pass --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x668bd0` | Yes | No |  |
| `per_scan_setup` | `—` | `0x668fc8` | `0x668c24` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x668c3c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x668c4c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x668c60` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x668c70` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x668c84` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x668ca4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x668cb8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x668d0c` | Yes | No |  |
| `per_scan_setup` | `—` | `0x668fc8` | `0x668d60` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x668d7c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x668d90` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x668db0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x668e1c` | Yes | No |  |
| `per_scan_setup` | `—` | `0x668fc8` | `0x668e70` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x668e84` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x668e98` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x668eb0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x668ec0` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87b918` | — | — | INDIRECTION | No | Yes |
| `0x8dd530` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | prepare_for_pass | — | WRITE | Yes | Yes |
