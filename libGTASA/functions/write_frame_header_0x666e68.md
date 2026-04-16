# Function: `write_frame_header`

| Property | Value |
| -------- | ----- |
| **Address** | `0x666e68` |
| **Signature** | `void write_frame_header(j_compress_ptr cinfo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x666e68` .. `0x666fa7` |

## Function Metadata

**Comment:**

JCMARKER.C:494
DWARF DIE: c59dfa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x666e68
 * Signature: void write_frame_header(j_compress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emit_dqt @ 0x667bf4 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: emit_sof @ 0x667f1c | (global)
 * TYPE: bool | bool
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: int | int
 * TYPE: JPEG_MARKER | JPEG_MARKER
 * TYPE: typedef boolean uchar | typedef boolean uchar
 */

/* JCMARKER.C:494
   DWARF DIE: c59dfa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void write_frame_header(j_compress_ptr cinfo)

{
  int iVar1;
  boolean bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  JPEG_MARKER code;
  int *piVar6;
  int iVar7;
  int iVar8;
  
                    /* Unresolved local var: int ci@[???]
                       Unresolved local var: int prec@[???]
                       Unresolved local var: jpeg_component_info * compptr@[???]
                       Unresolved local var: boolean is_baseline@[???] */
  iVar1 = cinfo->num_components;
  if (iVar1 < 1) {
    iVar7 = 0;
    bVar2 = cinfo->arith_code;
  }
  else {
    iVar7 = 0;
    iVar8 = 0;
    piVar6 = &cinfo->comp_info->quant_tbl_no;
    do {
      iVar5 = emit_dqt(cinfo,*piVar6);
      iVar1 = cinfo->num_components;
      iVar8 = iVar8 + 1;
      iVar7 = iVar5 + iVar7;
      piVar6 = piVar6 + 0x18;
    } while (iVar8 < iVar1);
    bVar2 = cinfo->arith_code;
  }
  if (bVar2 != '\0') {
LAB_00666f6c:
    code = M_SOF9;
    goto LAB_00666f70;
  }
  if (cinfo->progressive_mode == '\0') {
    if (cinfo->data_precision == 8) {
      if (iVar1 < 1) {
        bVar4 = true;
      }
      else {
        iVar8 = 0;
        piVar6 = &cinfo->comp_info->ac_tbl_no;
        bVar4 = true;
        do {
          if ((1 < piVar6[-1]) || (1 < *piVar6)) {
            bVar4 = false;
          }
          iVar8 = iVar8 + 1;
          piVar6 = piVar6 + 0x18;
        } while (iVar8 < iVar1);
      }
      bVar3 = bVar4;
      if ((iVar7 != 0) && (bVar3 = false, bVar4)) {
        cinfo->err->msg_code = 0x4b;
        (*cinfo->err->emit_message)((j_common_ptr)cinfo,0);
        if (cinfo->arith_code != '\0') goto LAB_00666f6c;
        goto LAB_00666f4c;
      }
    }
    else {
LAB_00666f4c:
      bVar3 = false;
    }
    if (cinfo->progressive_mode == '\0') {
      if (bVar3) {
        code = M_SOF0;
      }
      else {
        code = M_SOF1;
      }
      goto LAB_00666f70;
    }
  }
  code = M_SOF2;
LAB_00666f70:
  emit_sof(cinfo,code);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x666e7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x666e7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x666e84` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 3 | `0x666e84` | **CBRANCH** | `` | `(ram, 0x666f60, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x666e88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x666e88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x666e8c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x666e90` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x666e94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x666e94` | **COPY** | `(unique, 0x100000ff, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 10 | `0x666e98` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 11 | `0x666e98` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x100000ff, 8), (unique, 0x10000107, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x666e98` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x666e98` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x666e98` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x666ea0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x667bf4, 8), (register, 0x4000, 8), (unique, 0x49300, 4)` | Direct function call |
| 16 | `0x666ea4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x666ea4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x666ea8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 19 | `0x666eac` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (register, 0x40a0, 4)` | Integer addition |
| 20 | `0x666eb4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 21 | `0x666eb4` | **CBRANCH** | `` | `(ram, 0x666e98, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 22 | `0x666eb4` | **COPY** | `(unique, 0x10000107, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 23 | `0x666eb8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 24 | `0x666eb8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x101, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x666ec0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x666ec0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x666ec4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 28 | `0x666ec4` | **CBRANCH** | `` | `(ram, 0x666f58, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 29 | `0x666ec8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x666ec8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x666ecc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 32 | `0x666ed0` | **CBRANCH** | `` | `(ram, 0x666f4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x666ed8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000056, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 34 | `0x666ed8` | **CBRANCH** | `` | `(ram, 0x666f94, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 35 | `0x666edc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x666edc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x666ee0` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 38 | `0x666ee4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x666ee8` | **COPY** | `(unique, 0x10000050, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 40 | `0x666eec` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 41 | `0x666eec` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x666eec` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x666eec` | **MULTIEQUAL** | `(unique, 0x1000004f, 1)` | `(unique, 0x10000050, 1), (unique, 0x1000004d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x666eec` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x666ef4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1, 4), (unique, 0x49100, 4)` | Signed integer less-than (<) |
| 46 | `0x666ef4` | **CBRANCH** | `` | `(ram, 0x666f04, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 47 | `0x666ef8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 48 | `0x666f00` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 49 | `0x666f00` | **CBRANCH** | `` | `(ram, 0x666f08, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 50 | `0x666f04` | **COPY** | `(unique, 0x1000004e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 51 | `0x666f08` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 52 | `0x666f08` | **MULTIEQUAL** | `(unique, 0x1000004d, 1)` | `(unique, 0x1000004f, 1), (unique, 0x1000004e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x666f10` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x18, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x666f14` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x10000056, 4)` | Signed integer less-than (<) |
| 55 | `0x666f14` | **CBRANCH** | `` | `(ram, 0x666eec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 56 | `0x666f20` | **CBRANCH** | `` | `(ram, 0x666f50, 1), (unique, 0x100000ea, 1)` | Conditional branch based on boolean condition |
| 57 | `0x666f20` | **COPY** | `(unique, 0x1000005f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 58 | `0x666f24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c1, 8)` | Load value from memory address |
| 59 | `0x666f24` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x666f34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4b, 4)` | Store value to memory address |
| 61 | `0x666f34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x666f38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c9, 8)` | Load value from memory address |
| 63 | `0x666f38` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x666f3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x666f3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x666f40` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000110, 8), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 67 | `0x666f40` | **CAST** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 68 | `0x666f44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 69 | `0x666f44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x101, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x666f48` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 71 | `0x666f48` | **CBRANCH** | `` | `(ram, 0x666f6c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 72 | `0x666f4c` | **COPY** | `(unique, 0x10000042, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 73 | `0x666f50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 74 | `0x666f50` | **MULTIEQUAL** | `(unique, 0x1000003b, 1)` | `(unique, 0x1000010f, 1), (unique, 0x1000005f, 1), (unique, 0x10000042...` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x666f50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x666f54` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 77 | `0x666f54` | **CBRANCH** | `` | `(ram, 0x666f84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 78 | `0x666f58` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xc2, 4)` | Direct copy/assignment of a value |
| 79 | `0x666f5c` | **BRANCH** | `` | `(ram, 0x666f70, 1)` | Unconditional jump to target address |
| 80 | `0x666f60` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 81 | `0x666f64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 82 | `0x666f64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x101, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x666f68` | **INT_NOTEQUAL** | `(unique, 0x1000005a, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 84 | `0x666f68` | **CBRANCH** | `` | `(ram, 0x666ec0, 1), (unique, 0x1000005a, 1)` | Conditional branch based on boolean condition |
| 85 | `0x666f68` | **MULTIEQUAL** | `(unique, 0x10000056, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x666f68` | **MULTIEQUAL** | `(unique, 0x1000005b, 4)` | `(register, 0x40a0, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x666f68` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x666f6c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xc9, 4)` | Direct copy/assignment of a value |
| 89 | `0x666f70` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x666f80` | **CALL** | `` | `(ram, 0x667f1c, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 91 | `0x666f80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 92 | `0x666f88` | **CBRANCH** | `` | `(ram, 0x666fa0, 1), (unique, 0x1000003b, 1)` | Conditional branch based on boolean condition |
| 93 | `0x666f8c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xc0, 4)` | Direct copy/assignment of a value |
| 94 | `0x666f90` | **BRANCH** | `` | `(ram, 0x666f70, 1)` | Unconditional jump to target address |
| 95 | `0x666f94` | **COPY** | `(unique, 0x1000004c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 96 | `0x666f98` | **INT_NOTEQUAL** | `(unique, 0x100000e9, 1)` | `(unique, 0x1000005b, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 97 | `0x666f98` | **CBRANCH** | `` | `(ram, 0x666f1c, 1), (unique, 0x100000e9, 1)` | Conditional branch based on boolean condition |
| 98 | `0x666f98` | **MULTIEQUAL** | `(unique, 0x100000ea, 1)` | `(unique, 0x1000004c, 1), (unique, 0x1000004d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x666f98` | **COPY** | `(unique, 0x1000010f, 1)` | `(unique, 0x100000ea, 1)` | Direct copy/assignment of a value |
| 100 | `0x666fa0` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xc1, 4)` | Direct copy/assignment of a value |
| 101 | `0x666fa4` | **BRANCH** | `` | `(ram, 0x666f70, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (unique, 0x1000003b, 1) | ? | — | 257 | 805 | 548 |
| bVar3 | (unique, 0x10000042, 1) | ? | — | 805 | 812 | 7 |
| bVar3 | (unique, 0x1000005f, 1) | ? | — | 805 | 905 | 100 |
| bVar3 | (unique, 0x1000010f, 1) | ? | — | 805 | 932 | 127 |
| bVar4 | (unique, 0x1000004c, 1) | ? | — | 822 | 926 | 104 |
| bVar4 | (unique, 0x1000004d, 1) | ? | — | 823 | 926 | 103 |
| bVar4 | (unique, 0x1000004e, 1) | ? | — | 823 | 824 | 1 |
| bVar4 | (unique, 0x1000004f, 1) | ? | — | 823 | 825 | 2 |
| bVar4 | (unique, 0x10000050, 1) | ? | — | 825 | 826 | 1 |
| bVar4 | (unique, 0x100000ea, 1) | ? | — | 202 | 932 | 730 |
| cinfo | (register, 0x4000, 8) | ? | — | 60 | 933 | 873 |
| iVar5 | (register, 0x4000, 4) | ? | — | 60 | 74 | 14 |
| code | (register, 0x4008, 4) | ? | — | 252 | 831 | 579 |
| code | (register, 0x4008, 4) | ? | — | 827 | 831 | 4 |
| code | (register, 0x4008, 4) | ? | — | 828 | 831 | 3 |
| code | (register, 0x4008, 4) | ? | — | 829 | 831 | 2 |
| code | (register, 0x4008, 4) | ? | — | 830 | 831 | 1 |
| piVar6 | (unique, 0x23700, 8) | ? | — | 709 | 917 | 208 |
| piVar6 | (unique, 0x23700, 8) | ? | — | 709 | 919 | 210 |
| piVar6 | (unique, 0x100000ff, 8) | ? | — | 755 | 930 | 175 |
| piVar6 | (unique, 0x10000107, 8) | ? | — | 755 | 931 | 176 |
| piVar6 | (register, 0x4058, 8) | ? | — | 156 | 919 | 763 |
| piVar6 | (register, 0x40b0, 8) | ? | — | 56 | 911 | 855 |
| iVar7 | (unique, 0x23d00, 4) | ? | — | 74 | 904 | 830 |
| iVar7 | (unique, 0x1000005b, 4) | ? | — | 266 | 904 | 638 |
| iVar7 | (register, 0x40a0, 4) | ? | — | 774 | 904 | 130 |
| iVar7 | (register, 0x40a0, 4) | ? | — | 74 | 771 | 697 |
| iVar7 | (register, 0x40a0, 4) | ? | — | 770 | 771 | 1 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 67 | 776 | 709 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 175 | 786 | 611 |
| iVar8 | (register, 0x4050, 4) | ? | — | 175 | 786 | 611 |
| iVar8 | (register, 0x4050, 4) | ? | — | 785 | 786 | 1 |
| iVar8 | (register, 0x40a8, 4) | ? | — | 67 | 776 | 709 |
| iVar8 | (register, 0x40a8, 4) | ? | — | 775 | 776 | 1 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 27 | 902 | 875 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 62 | 902 | 840 |
| iVar1 | (unique, 0x10000056, 4) | ? | — | 124 | 902 | 778 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 274 | 906 | 632 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 272 | 906 | 634 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 90 | 906 | 816 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (unique, 0x1000003b, 1) | 0x666f50 | CBRANCH@0x666f88 |
| bVar4 | (unique, 0x1000004d, 1) | 0x666f08 | MULTIEQUAL@0x666eec, MULTIEQUAL@0x666f98 |
| bVar4 | (unique, 0x1000004f, 1) | 0x666eec | MULTIEQUAL@0x666f08 |
| bVar4 | (unique, 0x100000ea, 1) | 0x666f98 | COPY@0x666f98, CBRANCH@0x666f20 |
| code | (register, 0x4008, 4) | 0x666f70 | CALL@0x666f80 |
| piVar6 | (register, 0x4058, 8) | 0x666eec | PTRADD@0x666eec, LOAD@0x666ef8, PTRADD@0x666f10 |
| piVar6 | (register, 0x40b0, 8) | 0x666e98 | PTRADD@0x666e98, LOAD@0x666e98 |
| iVar7 | (unique, 0x1000005b, 4) | 0x666f68 | INT_NOTEQUAL@0x666f98 |
| iVar7 | (register, 0x40a0, 4) | 0x666e98 | INT_ADD@0x666eac |
| iVar8 | (register, 0x4050, 4) | 0x666eec | INT_ADD@0x666f08 |
| iVar8 | (register, 0x40a8, 4) | 0x666e98 | INT_ADD@0x666ea8 |
| iVar1 | (unique, 0x10000056, 4) | 0x666f68 | INT_SLESS@0x666ed8, INT_SLESS@0x666f14 |
| bVar2 | (unique, 0x4a100, 1) | 0x666f68 | INT_NOTEQUAL@0x666f68 |

### SSA Def-Use Graph

Nodes: 40 | Edges: 104

## Decompiler AST

Nodes: 231 | Edges: 230

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x666e68 | — |
| block_1 | BlockNode | B1 | 0x666f60 | — |
| block_2 | BlockNode | B2 | 0x666e88 | — |
| block_3 | BlockNode | B3 | 0x666e98 | — |
| block_4 | BlockNode | B4 | 0x666eb8 | — |
| block_5 | BlockNode | B5 | 0x666f68 | — |
| block_6 | BlockNode | B6 | 0x666ec0 | — |
| block_7 | BlockNode | B7 | 0x666ec8 | — |
| block_8 | BlockNode | B8 | 0x666ed4 | — |
| block_9 | BlockNode | B9 | 0x666f94 | — |
| block_10 | BlockNode | B10 | 0x666edc | — |
| block_11 | BlockNode | B11 | 0x666eec | — |
| block_12 | BlockNode | B12 | 0x666ef8 | — |
| block_13 | BlockNode | B13 | 0x666f04 | — |
| block_14 | BlockNode | B14 | 0x666f08 | — |
| block_15 | BlockNode | B15 | 0x666f98 | — |
| block_16 | BlockNode | B16 | 0x666f1c | — |
| block_17 | BlockNode | B17 | 0x666f24 | — |
| block_18 | BlockNode | B18 | 0x666f6c | — |
| block_19 | BlockNode | B19 | 0x666f4c | — |
| block_20 | BlockNode | B20 | 0x666f50 | — |
| block_21 | BlockNode | B21 | 0x666f84 | — |
| block_22 | BlockNode | B22 | 0x666fa0 | — |
| block_23 | BlockNode | B23 | 0x666f8c | — |
| block_24 | BlockNode | B24 | 0x666f58 | — |
| block_25 | BlockNode | B25 | 0x666f70 | — |
| stmt_0 | StmtNode | load | 0x666e7c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x666e7c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x666e84 | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x666e84 | 3 |
| expr_7 | ExprNode | None (ram, 0x666f60, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | load | 0x666e88 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x666e88 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x666e8c | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x666e90 | 7 |
| expr_15 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x666e94 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x666e94 | 9 |
| expr_19 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | load | 0x666e98 | 10 |
| expr_21 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x666e98 | 11 |
| expr_23 | ExprNode | (register, 0x40b0, 8) (unique, 0x100000ff, 8), (unique, 0x10000107, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x666e98 | 12 |
| expr_25 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x23d00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x666e98 | 13 |
| expr_27 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x666e98 | 14 |
| expr_29 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (const, 0x18, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | call | 0x666ea0 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (ram, 0x667bf4, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_32 | StmtNode | load | 0x666ea4 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x666ea4 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x666ea8 | 18 |
| expr_37 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x666eac | 19 |
| expr_39 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (register, 0x40a0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x666eb4 | 20 |
| expr_41 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x666eb4 | 21 |
| expr_43 | ExprNode | None (ram, 0x666e98, 1), (unique, 0x2400, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x666eb4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000107, 8) (register, 0x40b0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x666eb8 | 23 |
| expr_47 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x666eb8 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x101, 8) | — | — |
| stmt_50 | StmtNode | load | 0x666ec0 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x666ec0 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x666ec4 | 27 |
| expr_55 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x666ec4 | 28 |
| expr_57 | ExprNode | None (ram, 0x666f58, 1), (unique, 0x31300, 1) | — | — |
| stmt_58 | StmtNode | load | 0x666ec8 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x666ec8 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x666ecc | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x666ed0 | 32 |
| expr_65 | ExprNode | None (ram, 0x666f4c, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x666ed8 | 33 |
| expr_67 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000056, 4), (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x666ed8 | 34 |
| expr_69 | ExprNode | None (ram, 0x666f94, 1), (unique, 0x2400, 1) | — | — |
| stmt_70 | StmtNode | load | 0x666edc | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x666edc | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x666ee0 | 37 |
| expr_75 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x666ee4 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x666ee8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000050, 1) (const, 0x1, 1) | — | — |
| stmt_80 | StmtNode | load | 0x666eec | 40 |
| expr_81 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x666eec | 41 |
| expr_83 | ExprNode | (register, 0x4058, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x666eec | 42 |
| expr_85 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x22f00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x666eec | 43 |
| expr_87 | ExprNode | (unique, 0x1000004f, 1) (unique, 0x10000050, 1), (unique, 0x1000004d, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x666eec | 44 |
| expr_89 | ExprNode | (unique, 0xcb00, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_90 | StmtNode | assignment | 0x666ef4 | 45 |
| expr_91 | ExprNode | (unique, 0x2800, 1) (const, 0x1, 4), (unique, 0x49100, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x666ef4 | 46 |
| expr_93 | ExprNode | None (ram, 0x666f04, 1), (unique, 0x2800, 1) | — | — |
| stmt_94 | StmtNode | load | 0x666ef8 | 47 |
| expr_95 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x666f00 | 48 |
| expr_97 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (unique, 0x48f00, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x666f00 | 49 |
| expr_99 | ExprNode | None (ram, 0x666f08, 1), (unique, 0x2400, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x666f04 | 50 |
| expr_101 | ExprNode | (unique, 0x1000004e, 1) (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x666f08 | 51 |
| expr_103 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x666f08 | 52 |
| expr_105 | ExprNode | (unique, 0x1000004d, 1) (unique, 0x1000004f, 1), (unique, 0x1000004e, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x666f10 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x18, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x666f14 | 54 |
| expr_109 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x10000056, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x666f14 | 55 |
| expr_111 | ExprNode | None (ram, 0x666eec, 1), (unique, 0x2400, 1) | — | — |
| stmt_112 | StmtNode | branch | 0x666f20 | 56 |
| expr_113 | ExprNode | None (ram, 0x666f50, 1), (unique, 0x100000ea, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x666f20 | 57 |
| expr_115 | ExprNode | (unique, 0x1000005f, 1) (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | load | 0x666f24 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c1, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x666f24 | 59 |
| expr_119 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | store | 0x666f34 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4b, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x666f34 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_124 | StmtNode | load | 0x666f38 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c9, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x666f38 | 63 |
| expr_127 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | load | 0x666f3c | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x666f3c | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | call | 0x666f40 | 66 |
| expr_133 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000110, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x666f40 | 67 |
| expr_135 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | load | 0x666f44 | 68 |
| expr_137 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x666f44 | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x101, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x666f48 | 70 |
| expr_141 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | branch | 0x666f48 | 71 |
| expr_143 | ExprNode | None (ram, 0x666f6c, 1), (unique, 0x31300, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x666f4c | 72 |
| expr_145 | ExprNode | (unique, 0x10000042, 1) (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | load | 0x666f50 | 73 |
| expr_147 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x666f50 | 74 |
| expr_149 | ExprNode | (unique, 0x1000003b, 1) (unique, 0x1000010f, 1), (unique, 0x1000005f, 1), (un... | — | — |
| stmt_150 | StmtNode | assignment | 0x666f50 | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x666f54 | 76 |
| expr_153 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x666f54 | 77 |
| expr_155 | ExprNode | None (ram, 0x666f84, 1), (unique, 0x31500, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x666f58 | 78 |
| expr_157 | ExprNode | (register, 0x4008, 4) (const, 0xc2, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x666f5c | 79 |
| expr_159 | ExprNode | None (ram, 0x666f70, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x666f60 | 80 |
| expr_161 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | load | 0x666f64 | 81 |
| expr_163 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x666f64 | 82 |
| expr_165 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x101, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x666f68 | 83 |
| expr_167 | ExprNode | (unique, 0x1000005a, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x666f68 | 84 |
| expr_169 | ExprNode | None (ram, 0x666ec0, 1), (unique, 0x1000005a, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x666f68 | 85 |
| expr_171 | ExprNode | (unique, 0x10000056, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x666f68 | 86 |
| expr_173 | ExprNode | (unique, 0x1000005b, 4) (register, 0x40a0, 4), (unique, 0x23d00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x666f68 | 87 |
| expr_175 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x666f6c | 88 |
| expr_177 | ExprNode | (register, 0x4008, 4) (const, 0xc9, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x666f70 | 89 |
| expr_179 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_180 | StmtNode | call | 0x666f80 | 90 |
| expr_181 | ExprNode | None (ram, 0x667f1c, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_182 | StmtNode | return | 0x666f80 | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x666f88 | 92 |
| expr_185 | ExprNode | None (ram, 0x666fa0, 1), (unique, 0x1000003b, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x666f8c | 93 |
| expr_187 | ExprNode | (register, 0x4008, 4) (const, 0xc0, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x666f90 | 94 |
| expr_189 | ExprNode | None (ram, 0x666f70, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x666f94 | 95 |
| expr_191 | ExprNode | (unique, 0x1000004c, 1) (const, 0x1, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x666f98 | 96 |
| expr_193 | ExprNode | (unique, 0x100000e9, 1) (unique, 0x1000005b, 4), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x666f98 | 97 |
| expr_195 | ExprNode | None (ram, 0x666f1c, 1), (unique, 0x100000e9, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x666f98 | 98 |
| expr_197 | ExprNode | (unique, 0x100000ea, 1) (unique, 0x1000004c, 1), (unique, 0x1000004d, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x666f98 | 99 |
| expr_199 | ExprNode | (unique, 0x1000010f, 1) (unique, 0x100000ea, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x666fa0 | 100 |
| expr_201 | ExprNode | (register, 0x4008, 4) (const, 0xc1, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x666fa4 | 101 |
| expr_203 | ExprNode | None (ram, 0x666f70, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x666e7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x666e7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 2 | 0x666e84 | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 3 | 0x666e84 | if ((unique, 0x2400, 1)) goto (ram, 0x666f60, 1) |  | (ram, 0x666f60, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x666e88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x666e88 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 6 | 0x666e8c | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x666e90 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x666e94 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 9 | 0x666e94 | (unique, 0x100000ff, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000ff, 8) | (unique, 0x23700, 8) | inferred |
| 10 | 0x666e98 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 11 | 0x666e98 | (register, 0x40b0, 8) = phi((unique, 0x100000ff, 8), (unique, 0x10000107, 8)) | (register, 0x40b0, 8) | (unique, 0x100000ff, 8), (unique, 0x10000107, 8) | inferred |
| 12 | 0x666e98 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x23d00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x23d00, 4) | inferred |
| 13 | 0x666e98 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 14 | 0x666e98 | (register, 0x40b0, 8) = ptradd((register, 0x40b0, 8), (const, 0x18, 8), (const, 0x4, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0x18, 8), (const, 0x4, 8) | inferred |
| 15 | 0x666ea0 | (register, 0x4000, 4) = (ram, 0x667bf4, 8)((register, 0x4000, 8), (unique, 0x49300, 4)) | (register, 0x4000, 4) | (ram, 0x667bf4, 8), (register, 0x4000, 8), (unique, 0x49300, 4) | inferred |
| 16 | 0x666ea4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x666ea4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 18 | 0x666ea8 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 19 | 0x666eac | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (register, 0x40a0, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (register, 0x40a0, 4) | exact |
| 20 | 0x666eb4 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 21 | 0x666eb4 | if ((unique, 0x2400, 1)) goto (ram, 0x666e98, 1) |  | (ram, 0x666e98, 1), (unique, 0x2400, 1) | inferred |
| 22 | 0x666eb4 | (unique, 0x10000107, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000107, 8) | (register, 0x40b0, 8) | inferred |
| 23 | 0x666eb8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 24 | 0x666eb8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x101, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x101, 8) | inferred |
| 25 | 0x666ec0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x666ec0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 27 | 0x666ec4 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 28 | 0x666ec4 | if ((unique, 0x31300, 1)) goto (ram, 0x666f58, 1) |  | (ram, 0x666f58, 1), (unique, 0x31300, 1) | inferred |
| 29 | 0x666ec8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x666ec8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 31 | 0x666ecc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 32 | 0x666ed0 | if ((register, 0x108, 1)) goto (ram, 0x666f4c, 1) |  | (ram, 0x666f4c, 1), (register, 0x108, 1) | inferred |
| 33 | 0x666ed8 | (unique, 0x2400, 1) = int_sless((unique, 0x10000056, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x10000056, 4), (const, 0x1, 4) | inferred |
| 34 | 0x666ed8 | if ((unique, 0x2400, 1)) goto (ram, 0x666f94, 1) |  | (ram, 0x666f94, 1), (unique, 0x2400, 1) | inferred |
| 35 | 0x666edc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x666edc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 37 | 0x666ee0 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 38 | 0x666ee4 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 39 | 0x666ee8 | (unique, 0x10000050, 1) = copy((const, 0x1, 1)) | (unique, 0x10000050, 1) | (const, 0x1, 1) | inferred |
| 40 | 0x666eec | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 41 | 0x666eec | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 42 | 0x666eec | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 43 | 0x666eec | (unique, 0x1000004f, 1) = phi((unique, 0x10000050, 1), (unique, 0x1000004d, 1)) | (unique, 0x1000004f, 1) | (unique, 0x10000050, 1), (unique, 0x1000004d, 1) | inferred |
| 44 | 0x666eec | (unique, 0xcb00, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 45 | 0x666ef4 | (unique, 0x2800, 1) = int_sless((const, 0x1, 4), (unique, 0x49100, 4)) | (unique, 0x2800, 1) | (const, 0x1, 4), (unique, 0x49100, 4) | inferred |
| 46 | 0x666ef4 | if ((unique, 0x2800, 1)) goto (ram, 0x666f04, 1) |  | (ram, 0x666f04, 1), (unique, 0x2800, 1) | inferred |
| 47 | 0x666ef8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 48 | 0x666f00 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (unique, 0x48f00, 4) | inferred |
| 49 | 0x666f00 | if ((unique, 0x2400, 1)) goto (ram, 0x666f08, 1) |  | (ram, 0x666f08, 1), (unique, 0x2400, 1) | inferred |
| 50 | 0x666f04 | (unique, 0x1000004e, 1) = copy((const, 0x0, 1)) | (unique, 0x1000004e, 1) | (const, 0x0, 1) | inferred |
| 51 | 0x666f08 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 52 | 0x666f08 | (unique, 0x1000004d, 1) = phi((unique, 0x1000004f, 1), (unique, 0x1000004e, 1)) | (unique, 0x1000004d, 1) | (unique, 0x1000004f, 1), (unique, 0x1000004e, 1) | inferred |
| 53 | 0x666f10 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x18, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x18, 8), (const, 0x4, 8) | inferred |
| 54 | 0x666f14 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x10000056, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x10000056, 4) | inferred |
| 55 | 0x666f14 | if ((unique, 0x2400, 1)) goto (ram, 0x666eec, 1) |  | (ram, 0x666eec, 1), (unique, 0x2400, 1) | inferred |
| 56 | 0x666f20 | if ((unique, 0x100000ea, 1)) goto (ram, 0x666f50, 1) |  | (ram, 0x666f50, 1), (unique, 0x100000ea, 1) | inferred |
| 57 | 0x666f20 | (unique, 0x1000005f, 1) = copy((const, 0x0, 1)) | (unique, 0x1000005f, 1) | (const, 0x0, 1) | inferred |
| 58 | 0x666f24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c1, 8) | exact |
| 59 | 0x666f24 | (unique, 0x100000c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x666f34 | *((unique, 0xc000, 8)) = (const, 0x4b, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4b, 4) | exact |
| 61 | 0x666f34 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 62 | 0x666f38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c9, 8) | exact |
| 63 | 0x666f38 | (unique, 0x100000c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x666f3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x666f3c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 66 | 0x666f40 | (register, 0x4040, 8)((unique, 0x10000110, 8), (const, 0x0, 4)) |  | (register, 0x4040, 8), (unique, 0x10000110, 8), (const, 0x0, 4) | inferred |
| 67 | 0x666f40 | (unique, 0x10000110, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8) | inferred |
| 68 | 0x666f44 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 69 | 0x666f44 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x101, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x101, 8) | inferred |
| 70 | 0x666f48 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 71 | 0x666f48 | if ((unique, 0x31300, 1)) goto (ram, 0x666f6c, 1) |  | (ram, 0x666f6c, 1), (unique, 0x31300, 1) | inferred |
| 72 | 0x666f4c | (unique, 0x10000042, 1) = copy((const, 0x0, 1)) | (unique, 0x10000042, 1) | (const, 0x0, 1) | inferred |
| 73 | 0x666f50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 74 | 0x666f50 | (unique, 0x1000003b, 1) = phi((unique, 0x1000010f, 1), (unique, 0x1000005f, 1), (unique, 0x10000042, 1)) | (unique, 0x1000003b, 1) | (unique, 0x1000010f, 1), (unique, 0x1000005f, 1), (unique, 0x100000... | inferred |
| 75 | 0x666f50 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 76 | 0x666f54 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 77 | 0x666f54 | if ((unique, 0x31500, 1)) goto (ram, 0x666f84, 1) |  | (ram, 0x666f84, 1), (unique, 0x31500, 1) | inferred |
| 78 | 0x666f58 | (register, 0x4008, 4) = copy((const, 0xc2, 4)) | (register, 0x4008, 4) | (const, 0xc2, 4) | inferred |
| 79 | 0x666f5c | branch((ram, 0x666f70, 1)) |  | (ram, 0x666f70, 1) | inferred |
| 80 | 0x666f60 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 81 | 0x666f64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 82 | 0x666f64 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x101, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x101, 8) | inferred |
| 83 | 0x666f68 | (unique, 0x1000005a, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x1000005a, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 84 | 0x666f68 | if ((unique, 0x1000005a, 1)) goto (ram, 0x666ec0, 1) |  | (ram, 0x666ec0, 1), (unique, 0x1000005a, 1) | inferred |
| 85 | 0x666f68 | (unique, 0x10000056, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x10000056, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 86 | 0x666f68 | (unique, 0x1000005b, 4) = phi((register, 0x40a0, 4), (unique, 0x23d00, 4)) | (unique, 0x1000005b, 4) | (register, 0x40a0, 4), (unique, 0x23d00, 4) | inferred |
| 87 | 0x666f68 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 88 | 0x666f6c | (register, 0x4008, 4) = copy((const, 0xc9, 4)) | (register, 0x4008, 4) | (const, 0xc9, 4) | inferred |
| 89 | 0x666f70 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)... | inferred |
| 90 | 0x666f80 | (ram, 0x667f1c, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x667f1c, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 91 | 0x666f80 | return  |  | (const, 0x0, 8) | inferred |
| 92 | 0x666f88 | if ((unique, 0x1000003b, 1)) goto (ram, 0x666fa0, 1) |  | (ram, 0x666fa0, 1), (unique, 0x1000003b, 1) | inferred |
| 93 | 0x666f8c | (register, 0x4008, 4) = copy((const, 0xc0, 4)) | (register, 0x4008, 4) | (const, 0xc0, 4) | inferred |
| 94 | 0x666f90 | branch((ram, 0x666f70, 1)) |  | (ram, 0x666f70, 1) | inferred |
| 95 | 0x666f94 | (unique, 0x1000004c, 1) = copy((const, 0x1, 1)) | (unique, 0x1000004c, 1) | (const, 0x1, 1) | inferred |
| 96 | 0x666f98 | (unique, 0x100000e9, 1) = int_notequal((unique, 0x1000005b, 4), (const, 0x0, 4)) | (unique, 0x100000e9, 1) | (unique, 0x1000005b, 4), (const, 0x0, 4) | inferred |
| 97 | 0x666f98 | if ((unique, 0x100000e9, 1)) goto (ram, 0x666f1c, 1) |  | (ram, 0x666f1c, 1), (unique, 0x100000e9, 1) | inferred |
| 98 | 0x666f98 | (unique, 0x100000ea, 1) = phi((unique, 0x1000004c, 1), (unique, 0x1000004d, 1)) | (unique, 0x100000ea, 1) | (unique, 0x1000004c, 1), (unique, 0x1000004d, 1) | inferred |
| 99 | 0x666f98 | (unique, 0x1000010f, 1) = copy((unique, 0x100000ea, 1)) | (unique, 0x1000010f, 1) | (unique, 0x100000ea, 1) | inferred |
| 100 | 0x666fa0 | (register, 0x4008, 4) = copy((const, 0xc1, 4)) | (register, 0x4008, 4) | (const, 0xc1, 4) | inferred |
| 101 | 0x666fa4 | branch((ram, 0x666f70, 1)) |  | (ram, 0x666f70, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x666e68\n0x666e84"]
    BB1["Block 1\n0x666f60\n0x666f68"]
    BB2["Block 2\n0x666e88\n0x666e94"]
    BB3["Block 3\n0x666e98\n0x666eb4"]
    BB4["Block 4\n0x666eb8\n0x666ebc"]
    BB5["Block 5\n0x666f68\n0x666f68"]
    BB6["Block 6\n0x666ec0\n0x666ec4"]
    BB7["Block 7\n0x666ec8\n0x666ed0"]
    BB8["Block 8\n0x666ed4\n0x666ed8"]
    BB9["Block 9\n0x666f94\n0x666f98"]
    BB10["Block 10\n0x666edc\n0x666ee8"]
    BB11["Block 11\n0x666eec\n0x666ef4"]
    BB12["Block 12\n0x666ef8\n0x666f00"]
    BB13["Block 13\n0x666f04\n0x666f04"]
    BB14["Block 14\n0x666f08\n0x666f14"]
    BB15["Block 15\n0x666f98\n0x666f98"]
    BB16["Block 16\n0x666f1c\n0x666f20"]
    BB17["Block 17\n0x666f24\n0x666f48"]
    BB18["Block 18\n0x666f6c\n0x666f6c"]
    BB19["Block 19\n0x666f4c\n0x666f4c"]
    BB20["Block 20\n0x666f50\n0x666f54"]
    BB21["Block 21\n0x666f84\n0x666f88"]
    BB22["Block 22\n0x666fa0\n0x666fa4"]
    BB23["Block 23\n0x666f8c\n0x666f90"]
    BB24["Block 24\n0x666f58\n0x666f5c"]
    BB25["Block 25\n0x666f70\n0x666f80"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB18
    BB6 -->|"branch false"| BB24
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB19
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB15
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB11
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB25
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB25
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x666e68 | 0x666e84 | 0 | 2 |
| 1 | 0x666f60 | 0x666f68 | 1 | 1 |
| 2 | 0x666e88 | 0x666e94 | 1 | 1 |
| 3 | 0x666e98 | 0x666eb4 | 2 | 2 |
| 4 | 0x666eb8 | 0x666ebc | 1 | 1 |
| 5 | 0x666f68 | 0x666f68 | 2 | 2 |
| 6 | 0x666ec0 | 0x666ec4 | 1 | 2 |
| 7 | 0x666ec8 | 0x666ed0 | 1 | 2 |
| 8 | 0x666ed4 | 0x666ed8 | 1 | 2 |
| 9 | 0x666f94 | 0x666f98 | 1 | 1 |
| 10 | 0x666edc | 0x666ee8 | 1 | 1 |
| 11 | 0x666eec | 0x666ef4 | 2 | 2 |
| 12 | 0x666ef8 | 0x666f00 | 1 | 2 |
| 13 | 0x666f04 | 0x666f04 | 2 | 1 |
| 14 | 0x666f08 | 0x666f14 | 2 | 2 |
| 15 | 0x666f98 | 0x666f98 | 2 | 2 |
| 16 | 0x666f1c | 0x666f20 | 1 | 2 |
| 17 | 0x666f24 | 0x666f48 | 1 | 2 |
| 18 | 0x666f6c | 0x666f6c | 2 | 1 |
| 19 | 0x666f4c | 0x666f4c | 2 | 1 |
| 20 | 0x666f50 | 0x666f54 | 3 | 2 |
| 21 | 0x666f84 | 0x666f88 | 1 | 2 |
| 22 | 0x666fa0 | 0x666fa4 | 1 | 1 |
| 23 | 0x666f8c | 0x666f90 | 1 | 1 |
| 24 | 0x666f58 | 0x666f5c | 2 | 1 |
| 25 | 0x666f70 | 0x666f80 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x666e68\n0x666e87"]
    BB1["Block 1\n0x666e88\n0x666e97"]
    BB2["Block 2\n0x666e98\n0x666eb7"]
    BB3["Block 3\n0x666eb8\n0x666ebf"]
    BB4["Block 4\n0x666ec0\n0x666ec7"]
    BB5["Block 5\n0x666ec8\n0x666ed3"]
    BB6["Block 6\n0x666ed4\n0x666edb"]
    BB7["Block 7\n0x666edc\n0x666eeb"]
    BB8["Block 8\n0x666eec\n0x666ef7"]
    BB9["Block 9\n0x666ef8\n0x666f03"]
    BB10["Block 10\n0x666f04\n0x666f07"]
    BB11["Block 11\n0x666f08\n0x666f17"]
    BB12["Block 12\n0x666f18\n0x666f1b"]
    BB13["Block 13\n0x666f1c\n0x666f23"]
    BB14["Block 14\n0x666f24\n0x666f4b"]
    BB15["Block 15\n0x666f4c\n0x666f4f"]
    BB16["Block 16\n0x666f50\n0x666f57"]
    BB17["Block 17\n0x666f58\n0x666f5f"]
    BB18["Block 18\n0x666f60\n0x666f6b"]
    BB19["Block 19\n0x666f6c\n0x666f6f"]
    BB20["Block 20\n0x666f70\n0x666f83"]
    BB21["Block 21\n0x666f84\n0x666f8b"]
    BB22["Block 22\n0x666f8c\n0x666f93"]
    BB23["Block 23\n0x666f94\n0x666f9b"]
    BB24["Block 24\n0x666f9c\n0x666f9f"]
    BB25["Block 25\n0x666fa0\n0x666fa7"]
    BB0 -->|"CONDITIONAL JUMP"| BB18
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB19
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB17
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB23
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB8
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB20
    BB18 -->|"CONDITIONAL JUMP"| BB4
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB20
    BB23 -->|"CONDITIONAL JUMP"| BB13
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB16
    BB25 -->|"UNCONDITIONAL JUMP"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x666e68 | 0x666e87 | 8 |
| 1 | 0x666e88 | 0x666e97 | 4 |
| 2 | 0x666e98 | 0x666eb7 | 8 |
| 3 | 0x666eb8 | 0x666ebf | 2 |
| 4 | 0x666ec0 | 0x666ec7 | 2 |
| 5 | 0x666ec8 | 0x666ed3 | 3 |
| 6 | 0x666ed4 | 0x666edb | 2 |
| 7 | 0x666edc | 0x666eeb | 4 |
| 8 | 0x666eec | 0x666ef7 | 3 |
| 9 | 0x666ef8 | 0x666f03 | 3 |
| 10 | 0x666f04 | 0x666f07 | 1 |
| 11 | 0x666f08 | 0x666f17 | 4 |
| 12 | 0x666f18 | 0x666f1b | 1 |
| 13 | 0x666f1c | 0x666f23 | 2 |
| 14 | 0x666f24 | 0x666f4b | 10 |
| 15 | 0x666f4c | 0x666f4f | 1 |
| 16 | 0x666f50 | 0x666f57 | 2 |
| 17 | 0x666f58 | 0x666f5f | 2 |
| 18 | 0x666f60 | 0x666f6b | 3 |
| 19 | 0x666f6c | 0x666f6f | 1 |
| 20 | 0x666f70 | 0x666f83 | 5 |
| 21 | 0x666f84 | 0x666f8b | 2 |
| 22 | 0x666f8c | 0x666f93 | 2 |
| 23 | 0x666f94 | 0x666f9b | 2 |
| 24 | 0x666f9c | 0x666f9f | 1 |
| 25 | 0x666fa0 | 0x666fa7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 8 | 15 |
| 15 | 16 |
| 16 | 17 |
| 5 | 18 |
| 7 | 19 |
| 7 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 6 | 24 |
| 5 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x667bf4, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x667f1c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    write_frame_header["write_frame_header"]
    emit_dqt_callee["emit_dqt"]
    write_frame_header -->|"call"| emit_dqt_callee
    None_callee[""]
    write_frame_header --->|"indirect"| None_callee
    emit_sof_callee["emit_sof"]
    write_frame_header -->|"call"| emit_sof_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emit_dqt` | `—` | `0x667bf4` | `0x666ea0` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x666f40` | Yes | No |  |
| `emit_sof` | `—` | `0x667f1c` | `0x666f80` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87b8c8` | — | — | INDIRECTION | No | Yes |
| `0x8dd3c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | write_frame_header | — | WRITE | Yes | Yes |
