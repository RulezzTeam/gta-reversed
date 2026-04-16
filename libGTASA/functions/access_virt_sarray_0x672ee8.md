# Function: `access_virt_sarray`

| Property | Value |
| -------- | ----- |
| **Address** | `0x672ee8` |
| **Signature** | `JSAMPARRAY access_virt_sarray(j_common_ptr cinfo, jvirt_sarray_ptr ptr, JDIMENSION start_row, JDIMENSION num_rows, boolean writable)` |
| **Return Type** | `typedef JSAMPARRAY JSAMPROW *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 220 |
| **Body Range** | `0x672ee8` .. `0x673257` |

## Function Metadata

**Comment:**

JMEMMGR.C:756
DWARF DIE: cad230
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x672ee8
 * Signature: JSAMPARRAY access_virt_sarray(j_common_ptr cinfo, jvirt_sarray_ptr ptr, JDIMENSION start_row, JDIMENSION num_rows, boolean writable)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * CALLEE: jzero_far @ 0x31c700 | (global)
 * TYPE: typedef JDIMENSION uint | typedef JDIMENSION uint
 * TYPE: typedef boolean uchar | typedef boolean uchar
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: bool | bool
 * TYPE: typedef jvirt_sarray_ptr jvirt_sarray_control * | typedef jvirt_sarray_ptr jvirt_sarray_control
 * TYPE: typedef j_common_ptr jpeg_common_struct * | typedef j_common_ptr jpeg_common_struct
 */

/* JMEMMGR.C:756
   DWARF DIE: cad230
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

JSAMPARRAY
access_virt_sarray(j_common_ptr cinfo,jvirt_sarray_ptr ptr,JDIMENSION start_row,JDIMENSION num_rows,
                  boolean writable)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  boolean bVar4;
  ulong uVar5;
  bool bVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  
                    /* Unresolved local var: JDIMENSION end_row@[???]
                       Unresolved local var: JDIMENSION undef_row@[???] */
  uVar1 = num_rows + start_row;
  if (((ptr->rows_in_array < uVar1) || (ptr->maxaccess < num_rows)) ||
     (ptr->mem_buffer == (JSAMPARRAY)0x0)) {
    cinfo->err->msg_code = 0x16;
    (*cinfo->err->error_exit)(cinfo);
  }
  if ((start_row < ptr->cur_start_row) || (ptr->rows_in_mem + ptr->cur_start_row < uVar1)) {
    if (ptr->b_s_open == '\0') {
      cinfo->err->msg_code = 0x45;
      (*cinfo->err->error_exit)(cinfo);
    }
    if (ptr->dirty != '\0') {
                    /* Begin: inline void do_sarray_io(j_common_ptr cinfo, jvirt_sarray_ptr ptr,
                       boolean writing)
                       Unresolved local var: long i@[???]
                       Unresolved local var: long thisrow@[???]
                       Unresolved local var: long rows@[???]
                       Unresolved local var: long bytesperrow@[???]
                       Unresolved local var: long file_offset@[???]
                       Unresolved local var: long byte_count@[???] */
      uVar7 = ptr->rows_in_mem;
      if (uVar7 != 0) {
        uVar8 = (ulong)ptr->cur_start_row;
        uVar9 = ptr->first_undef_row - uVar8;
        uVar5 = (ulong)ptr->rowsperchunk;
        if ((ulong)uVar7 <= (ulong)ptr->rowsperchunk) {
          uVar5 = (ulong)uVar7;
        }
        if ((long)uVar9 <= (long)uVar5) {
          uVar5 = uVar9;
        }
        uVar9 = ptr->rows_in_array - uVar8;
        if ((long)uVar9 <= (long)uVar5) {
          uVar5 = uVar9;
        }
        if (0 < (long)uVar5) {
          uVar7 = ptr->samplesperrow;
          lVar13 = 0;
          lVar11 = uVar8 * uVar7;
          do {
            lVar12 = uVar5 * uVar7;
            (*(ptr->b_s_info).write_backing_store)
                      (cinfo,&ptr->b_s_info,ptr->mem_buffer[lVar13],lVar11,lVar12);
            uVar5 = (ulong)ptr->rowsperchunk;
            lVar13 = lVar13 + uVar5;
            if ((long)(ulong)ptr->rows_in_mem <= lVar13) break;
            uVar8 = (ulong)ptr->rows_in_mem - lVar13;
            if ((long)uVar8 <= (long)uVar5) {
              uVar5 = uVar8;
            }
            lVar2 = lVar13 + (ulong)ptr->cur_start_row;
            uVar8 = (ulong)ptr->first_undef_row - lVar2;
            if ((long)uVar8 <= (long)uVar5) {
              uVar5 = uVar8;
            }
            uVar8 = (ulong)ptr->rows_in_array - lVar2;
            if ((long)uVar8 <= (long)uVar5) {
              uVar5 = uVar8;
            }
            lVar11 = lVar12 + lVar11;
          } while (0 < (long)uVar5);
        }
      }
      ptr->dirty = '\0';
    }
    if (ptr->cur_start_row < start_row) {
      uVar3 = ptr->rows_in_mem;
      uVar5 = (ulong)uVar3;
      ptr->cur_start_row = start_row;
                    /* Begin: inline void do_sarray_io(j_common_ptr cinfo, jvirt_sarray_ptr ptr,
                       boolean writing)
                       Unresolved local var: long i@[???]
                       Unresolved local var: long thisrow@[???]
                       Unresolved local var: long rows@[???]
                       Unresolved local var: long bytesperrow@[???]
                       Unresolved local var: long file_offset@[???]
                       Unresolved local var: long byte_count@[???] */
      uVar7 = start_row;
    }
    else {
                    /* Begin: lexical_block_1
                       Unresolved local var: long ltemp@[???] */
      uVar3 = ptr->rows_in_mem;
      uVar5 = (ulong)uVar3;
      uVar7 = (uint)(uVar1 - uVar5);
      if ((long)(uVar1 - uVar5) < 1) {
        uVar7 = 0;
      }
      ptr->cur_start_row = uVar7;
    }
    if (uVar3 != 0) {
      uVar9 = (ulong)uVar7;
      uVar10 = ptr->first_undef_row - uVar9;
      uVar8 = (ulong)ptr->rowsperchunk;
      if (uVar5 <= ptr->rowsperchunk) {
        uVar8 = uVar5;
      }
      if ((long)uVar10 <= (long)uVar8) {
        uVar8 = uVar10;
      }
      uVar5 = ptr->rows_in_array - uVar9;
      if ((long)uVar5 <= (long)uVar8) {
        uVar8 = uVar5;
      }
      if (0 < (long)uVar8) {
        uVar7 = ptr->samplesperrow;
        lVar13 = 0;
        lVar11 = uVar7 * uVar9;
        do {
          lVar12 = uVar8 * uVar7;
          (*(ptr->b_s_info).read_backing_store)
                    (cinfo,&ptr->b_s_info,ptr->mem_buffer[lVar13],lVar11,lVar12);
          uVar8 = (ulong)ptr->rowsperchunk;
          lVar13 = lVar13 + uVar8;
          if ((long)(ulong)ptr->rows_in_mem <= lVar13) break;
          uVar5 = (ulong)ptr->rows_in_mem - lVar13;
          if ((long)uVar5 <= (long)uVar8) {
            uVar8 = uVar5;
          }
          lVar2 = lVar13 + (ulong)ptr->cur_start_row;
          uVar5 = (ulong)ptr->first_undef_row - lVar2;
          if ((long)uVar5 <= (long)uVar8) {
            uVar8 = uVar5;
          }
          uVar5 = (ulong)ptr->rows_in_array - lVar2;
          if ((long)uVar5 <= (long)uVar8) {
            uVar8 = uVar5;
          }
          lVar11 = lVar12 + lVar11;
        } while (0 < (long)uVar8);
      }
    }
  }
  uVar7 = ptr->first_undef_row;
  if (uVar1 <= uVar7) goto LAB_0067321c;
  if (uVar7 < start_row) {
    uVar7 = start_row;
    if (writable != '\0') {
      cinfo->err->msg_code = 0x16;
      (*cinfo->err->error_exit)(cinfo);
LAB_0067319c:
      bVar6 = true;
      ptr->first_undef_row = uVar1;
      goto LAB_006731a4;
    }
    bVar6 = false;
    bVar4 = ptr->pre_zero;
  }
  else {
    bVar6 = false;
    if (writable != '\0') goto LAB_0067319c;
LAB_006731a4:
    bVar4 = ptr->pre_zero;
  }
  if (bVar4 == '\0') {
    if (!bVar6) {
      cinfo->err->msg_code = 0x16;
      (*cinfo->err->error_exit)(cinfo);
    }
  }
  else {
                    /* Begin: lexical_block_3
                       Unresolved local var: size_t bytesperrow@[???] */
    uVar7 = uVar7 - ptr->cur_start_row;
    uVar1 = uVar1 - ptr->cur_start_row;
    if (uVar7 < uVar1) {
      uVar3 = ptr->samplesperrow;
      uVar5 = (ulong)uVar7;
      do {
        jzero_far(ptr->mem_buffer[uVar5],(ulong)uVar3);
        uVar5 = uVar5 + 1;
      } while (uVar1 != uVar5);
    }
  }
LAB_0067321c:
  if (writable != '\0') {
    ptr->dirty = '\x01';
  }
  return ptr->mem_buffer + (start_row - ptr->cur_start_row);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x672f08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x672f08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x672f10` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4018, 4), (register, 0x4010, 4)` | Integer addition |
| 3 | `0x672f20` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 4 | `0x672f20` | **CBRANCH** | `` | `(ram, 0x672f38, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x672f24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x672f24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x672f28` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (register, 0x4018, 4)` | Unsigned integer less-than (<) |
| 8 | `0x672f2c` | **CBRANCH** | `` | `(ram, 0x672f38, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 9 | `0x672f30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000184, 8)` | Load value from memory address |
| 10 | `0x672f30` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x672f34` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x672f34` | **CBRANCH** | `` | `(ram, 0x672f54, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 13 | `0x672f38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018c, 8)` | Load value from memory address |
| 14 | `0x672f38` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x672f44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x16, 4)` | Store value to memory address |
| 16 | `0x672f44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x672f48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000194, 8)` | Load value from memory address |
| 18 | `0x672f48` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x672f4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000361, 8)` | Load value from memory address |
| 20 | `0x672f4c` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x672f50` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 22 | `0x672f54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x672f54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x672f5c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4010, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 25 | `0x672f5c` | **CBRANCH** | `` | `(ram, 0x672f70, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x672f60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x672f60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x672f64` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 29 | `0x672f6c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 30 | `0x672f6c` | **CBRANCH** | `` | `(ram, 0x673154, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 31 | `0x672f70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x672f70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x672f74` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 34 | `0x672f74` | **CBRANCH** | `` | `(ram, 0x672f94, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 35 | `0x672f78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b4, 8)` | Load value from memory address |
| 36 | `0x672f78` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x672f84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x45, 4)` | Store value to memory address |
| 38 | `0x672f84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x672f88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001bc, 8)` | Load value from memory address |
| 40 | `0x672f88` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x672f8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000371, 8)` | Load value from memory address |
| 42 | `0x672f8c` | **PTRSUB** | `(unique, 0x10000371, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x672f90` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 44 | `0x672f94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 45 | `0x672f94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x672f98` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 47 | `0x672f98` | **CBRANCH** | `` | `(ram, 0x67305c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 48 | `0x672f9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x672f9c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 50 | `0x672f9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x672fa0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 52 | `0x672fa0` | **CBRANCH** | `` | `(ram, 0x673058, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 53 | `0x672fa4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 54 | `0x672fa4` | **INT_ZEXT** | `(unique, 0x47e00, 8)` | `(unique, 0x47c00, 4)` | Zero-extend integer to a larger bit-width |
| 55 | `0x672fa4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 56 | `0x672fa4` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 57 | `0x672fa4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x672fa4` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x672fa8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x672fa8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 61 | `0x672fa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x672fac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x672fac` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 64 | `0x672fac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x672fb4` | **INT_SUB** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x48200, 8)` | Integer subtraction |
| 66 | `0x672fb8` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(register, 0x4040, 8), (unique, 0x47e00, 8)` | Unsigned integer less-than-or-equal (<=) |
| 67 | `0x672fb8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 68 | `0x672fb8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000471, 8), (unique, 0x10000479, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x672fb8` | **COPY** | `(unique, 0x10000471, 8)` | `(unique, 0x47e00, 8)` | Direct copy/assignment of a value |
| 70 | `0x672fb8` | **COPY** | `(unique, 0x10000479, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 71 | `0x672fc0` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x10000495, 8), (unique, 0x1000049d, 8)` | Signed integer less-than-or-equal (<=) |
| 72 | `0x672fc0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 73 | `0x672fc0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000451, 8), (unique, 0x10000459, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x672fc0` | **COPY** | `(unique, 0x10000451, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 75 | `0x672fc0` | **COPY** | `(unique, 0x10000459, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 76 | `0x672fc0` | **CAST** | `(unique, 0x10000495, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 77 | `0x672fc0` | **CAST** | `(unique, 0x1000049d, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 78 | `0x672fc4` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4060, 8), (unique, 0x48200, 8)` | Integer subtraction |
| 79 | `0x672fcc` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x100004a5, 8), (unique, 0x100004ad, 8)` | Signed integer less-than-or-equal (<=) |
| 80 | `0x672fcc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 81 | `0x672fcc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000431, 8), (unique, 0x10000439, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x672fcc` | **COPY** | `(unique, 0x10000431, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 83 | `0x672fcc` | **COPY** | `(unique, 0x10000439, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 84 | `0x672fcc` | **CAST** | `(unique, 0x100004a5, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 85 | `0x672fcc` | **CAST** | `(unique, 0x100004ad, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 86 | `0x672fd4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (unique, 0x100004b5, 8)` | Signed integer less-than (<) |
| 87 | `0x672fd4` | **CBRANCH** | `` | `(ram, 0x673058, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 88 | `0x672fd4` | **CAST** | `(unique, 0x100004b5, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 89 | `0x672fd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 90 | `0x672fd8` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 91 | `0x672fd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x672fdc` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 93 | `0x672fe0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x672fe4` | **INT_MULT** | `(register, 0x40c0, 8)` | `(unique, 0x48200, 8), (register, 0x40e0, 8)` | Integer multiplication |
| 95 | `0x672fe8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000204, 8)` | Load value from memory address |
| 96 | `0x672fe8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x3b500, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x672fe8` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x672fe8` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x672fe8` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x672fec` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x672fec` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x672fec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000020c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x672ff0` | **INT_MULT** | `(register, 0x40c8, 8)` | `(register, 0x4040, 8), (register, 0x40e0, 8)` | Integer multiplication |
| 104 | `0x672ff8` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 105 | `0x672ff8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40d8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x673008` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (...` | Indirect (virtual/computed) function call |
| 107 | `0x67300c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 108 | `0x67300c` | **INT_ZEXT** | `(unique, 0x47e00, 8)` | `(unique, 0x47c00, 4)` | Zero-extend integer to a larger bit-width |
| 109 | `0x67300c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 110 | `0x67300c` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 111 | `0x67300c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x67300c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x673010` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40d8, 8), (unique, 0x48200, 8)` | Integer addition |
| 114 | `0x673018` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(unique, 0x100004bd, 8), (unique, 0x24100, 8)` | Signed integer less-than-or-equal (<=) |
| 115 | `0x673018` | **CBRANCH** | `` | `(ram, 0x673058, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 116 | `0x673018` | **CAST** | `(unique, 0x100004bd, 8)` | `(unique, 0x47e00, 8)` | Type cast without changing bit representation |
| 117 | `0x67301c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 118 | `0x67301c` | **INT_ZEXT** | `(unique, 0x47e00, 8)` | `(unique, 0x47c00, 4)` | Zero-extend integer to a larger bit-width |
| 119 | `0x67301c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 120 | `0x67301c` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 121 | `0x67301c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x67301c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x673020` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x47e00, 8), (unique, 0x24100, 8)` | Integer subtraction |
| 124 | `0x673024` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 125 | `0x673024` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 126 | `0x673024` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x67302c` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x100004c5, 8), (unique, 0x100004cd, 8)` | Signed integer less-than-or-equal (<=) |
| 128 | `0x67302c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 129 | `0x67302c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000411, 8), (unique, 0x10000419, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x67302c` | **COPY** | `(unique, 0x10000411, 8)` | `(unique, 0x48200, 8)` | Direct copy/assignment of a value |
| 131 | `0x67302c` | **COPY** | `(unique, 0x10000419, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 132 | `0x67302c` | **CAST** | `(unique, 0x100004c5, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 133 | `0x67302c` | **CAST** | `(unique, 0x100004cd, 8)` | `(unique, 0x48200, 8)` | Type cast without changing bit representation |
| 134 | `0x673030` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (unique, 0x47e00, 8)` | Integer addition |
| 135 | `0x673034` | **INT_SUB** | `(register, 0x4050, 8)` | `(unique, 0x48200, 8), (unique, 0x24100, 8)` | Integer subtraction |
| 136 | `0x67303c` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x100004d5, 8), (unique, 0x100004dd, 8)` | Signed integer less-than-or-equal (<=) |
| 137 | `0x67303c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 138 | `0x67303c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003f1, 8), (unique, 0x100003f9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x67303c` | **COPY** | `(unique, 0x100003f1, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 140 | `0x67303c` | **COPY** | `(unique, 0x100003f9, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 141 | `0x67303c` | **CAST** | `(unique, 0x100004d5, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 142 | `0x67303c` | **CAST** | `(unique, 0x100004dd, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 143 | `0x673040` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4060, 8), (unique, 0x24100, 8)` | Integer subtraction |
| 144 | `0x673048` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x100004e5, 8), (unique, 0x100004ed, 8)` | Signed integer less-than-or-equal (<=) |
| 145 | `0x673048` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 146 | `0x673048` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003d1, 8), (unique, 0x100003d9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x673048` | **COPY** | `(unique, 0x100003d1, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 148 | `0x673048` | **COPY** | `(unique, 0x100003d9, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 149 | `0x673048` | **CAST** | `(unique, 0x100004e5, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 150 | `0x673048` | **CAST** | `(unique, 0x100004ed, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 151 | `0x673050` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40c8, 8), (register, 0x40c0, 8)` | Integer addition |
| 152 | `0x673054` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 8), (unique, 0x100004f5, 8)` | Signed integer less-than (<) |
| 153 | `0x673054` | **CBRANCH** | `` | `(ram, 0x672fe8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 154 | `0x673054` | **CAST** | `(unique, 0x100004f5, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 155 | `0x673058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 156 | `0x673058` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x67305c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 158 | `0x67305c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x673060` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Unsigned integer less-than (<) |
| 160 | `0x673064` | **CBRANCH** | `` | `(ram, 0x67307c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 161 | `0x673068` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 162 | `0x673068` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 163 | `0x673068` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x673070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 165 | `0x673070` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x673074` | **COPY** | `(unique, 0x1000048d, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 167 | `0x67307c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 168 | `0x67307c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 169 | `0x67307c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x673080` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 171 | `0x673084` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer subtraction |
| 172 | `0x67308c` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x100004fd, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 173 | `0x67308c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 174 | `0x67308c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 175 | `0x67308c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x67308c` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 177 | `0x67308c` | **CAST** | `(unique, 0x100004fd, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 178 | `0x673090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 179 | `0x673090` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x673094` | **INT_NOTEQUAL** | `(unique, 0x10000354, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 181 | `0x673094` | **CBRANCH** | `` | `(ram, 0x673154, 1), (unique, 0x10000354, 1)` | Conditional branch based on boolean condition |
| 182 | `0x673094` | **MULTIEQUAL** | `(unique, 0x1000034c, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x673094` | **MULTIEQUAL** | `(unique, 0x10000355, 4)` | `(unique, 0x10000489, 4), (unique, 0x1000048d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x673094` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x673094` | **COPY** | `(unique, 0x10000489, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 186 | `0x673098` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 187 | `0x673098` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 188 | `0x673098` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x67309c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 190 | `0x67309c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 191 | `0x67309c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x6730a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 193 | `0x6730a4` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 194 | `0x6730a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x6730a8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000355, 4)` | Zero-extend integer to a larger bit-width |
| 196 | `0x6730b0` | **INT_SUB** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4048, 8)` | Integer subtraction |
| 197 | `0x6730b4` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x1000034c, 8), (register, 0x4050, 8)` | Unsigned integer less-than-or-equal (<=) |
| 198 | `0x6730b4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 199 | `0x6730b4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000461, 8), (unique, 0x10000469, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x6730b4` | **COPY** | `(unique, 0x10000461, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 201 | `0x6730b4` | **COPY** | `(unique, 0x10000469, 8)` | `(unique, 0x1000034c, 8)` | Direct copy/assignment of a value |
| 202 | `0x6730bc` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x10000505, 8), (unique, 0x1000050d, 8)` | Signed integer less-than-or-equal (<=) |
| 203 | `0x6730bc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 204 | `0x6730bc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000441, 8), (unique, 0x10000449, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x6730bc` | **COPY** | `(unique, 0x10000441, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 206 | `0x6730bc` | **COPY** | `(unique, 0x10000449, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 207 | `0x6730bc` | **CAST** | `(unique, 0x10000505, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 208 | `0x6730bc` | **CAST** | `(unique, 0x1000050d, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 209 | `0x6730c0` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4060, 8), (register, 0x4048, 8)` | Integer subtraction |
| 210 | `0x6730c8` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x10000515, 8), (unique, 0x1000051d, 8)` | Signed integer less-than-or-equal (<=) |
| 211 | `0x6730c8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 212 | `0x6730c8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000421, 8), (unique, 0x10000429, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x6730c8` | **COPY** | `(unique, 0x10000421, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 214 | `0x6730c8` | **COPY** | `(unique, 0x10000429, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 215 | `0x6730c8` | **CAST** | `(unique, 0x10000515, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 216 | `0x6730c8` | **CAST** | `(unique, 0x1000051d, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 217 | `0x6730d0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (unique, 0x10000525, 8)` | Signed integer less-than (<) |
| 218 | `0x6730d0` | **CBRANCH** | `` | `(ram, 0x673154, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 219 | `0x6730d0` | **CAST** | `(unique, 0x10000525, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 220 | `0x6730d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 221 | `0x6730d4` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 222 | `0x6730d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x6730d8` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 224 | `0x6730dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x6730e0` | **INT_MULT** | `(register, 0x40c0, 8)` | `(register, 0x40e0, 8), (register, 0x4048, 8)` | Integer multiplication |
| 226 | `0x6730e4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000029c, 8)` | Load value from memory address |
| 227 | `0x6730e4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x3b500, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x6730e4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x6730e4` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x6730e4` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x6730e8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ac, 8)` | Load value from memory address |
| 232 | `0x6730e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x6730e8` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x6730ec` | **INT_MULT** | `(register, 0x40c8, 8)` | `(register, 0x4040, 8), (register, 0x40e0, 8)` | Integer multiplication |
| 235 | `0x6730f4` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 236 | `0x6730f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40d8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x673104` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (...` | Indirect (virtual/computed) function call |
| 238 | `0x673108` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 239 | `0x673108` | **INT_ZEXT** | `(unique, 0x47e00, 8)` | `(unique, 0x47c00, 4)` | Zero-extend integer to a larger bit-width |
| 240 | `0x673108` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 241 | `0x673108` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 242 | `0x673108` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x673108` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x67310c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40d8, 8), (unique, 0x48200, 8)` | Integer addition |
| 245 | `0x673114` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(unique, 0x1000052d, 8), (unique, 0x24100, 8)` | Signed integer less-than-or-equal (<=) |
| 246 | `0x673114` | **CBRANCH** | `` | `(ram, 0x673154, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 247 | `0x673114` | **CAST** | `(unique, 0x1000052d, 8)` | `(unique, 0x47e00, 8)` | Type cast without changing bit representation |
| 248 | `0x673118` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 249 | `0x673118` | **INT_ZEXT** | `(unique, 0x47e00, 8)` | `(unique, 0x47c00, 4)` | Zero-extend integer to a larger bit-width |
| 250 | `0x673118` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 251 | `0x673118` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 252 | `0x673118` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x673118` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x67311c` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x47e00, 8), (unique, 0x24100, 8)` | Integer subtraction |
| 255 | `0x673120` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 256 | `0x673120` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 257 | `0x673120` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x673128` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x10000535, 8), (unique, 0x1000053d, 8)` | Signed integer less-than-or-equal (<=) |
| 259 | `0x673128` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 260 | `0x673128` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000401, 8), (unique, 0x10000409, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x673128` | **COPY** | `(unique, 0x10000401, 8)` | `(unique, 0x48200, 8)` | Direct copy/assignment of a value |
| 262 | `0x673128` | **COPY** | `(unique, 0x10000409, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 263 | `0x673128` | **CAST** | `(unique, 0x10000535, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 264 | `0x673128` | **CAST** | `(unique, 0x1000053d, 8)` | `(unique, 0x48200, 8)` | Type cast without changing bit representation |
| 265 | `0x67312c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (unique, 0x47e00, 8)` | Integer addition |
| 266 | `0x673130` | **INT_SUB** | `(register, 0x4050, 8)` | `(unique, 0x48200, 8), (unique, 0x24100, 8)` | Integer subtraction |
| 267 | `0x673138` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x10000545, 8), (unique, 0x1000054d, 8)` | Signed integer less-than-or-equal (<=) |
| 268 | `0x673138` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 269 | `0x673138` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003e1, 8), (unique, 0x100003e9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x673138` | **COPY** | `(unique, 0x100003e1, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 271 | `0x673138` | **COPY** | `(unique, 0x100003e9, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 272 | `0x673138` | **CAST** | `(unique, 0x10000545, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 273 | `0x673138` | **CAST** | `(unique, 0x1000054d, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 274 | `0x67313c` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4060, 8), (unique, 0x24100, 8)` | Integer subtraction |
| 275 | `0x673144` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x10000555, 8), (unique, 0x1000055d, 8)` | Signed integer less-than-or-equal (<=) |
| 276 | `0x673144` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 277 | `0x673144` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003c1, 8), (unique, 0x100003c9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x673144` | **COPY** | `(unique, 0x100003c1, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 279 | `0x673144` | **COPY** | `(unique, 0x100003c9, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 280 | `0x673144` | **CAST** | `(unique, 0x10000555, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 281 | `0x673144` | **CAST** | `(unique, 0x1000055d, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 282 | `0x67314c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40c8, 8), (register, 0x40c0, 8)` | Integer addition |
| 283 | `0x673150` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 8), (unique, 0x10000565, 8)` | Signed integer less-than (<) |
| 284 | `0x673150` | **CBRANCH** | `` | `(ram, 0x6730e4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 285 | `0x673150` | **CAST** | `(unique, 0x10000565, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 286 | `0x673154` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 287 | `0x673154` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x673158` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 289 | `0x67315c` | **CBRANCH** | `` | `(ram, 0x67321c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 290 | `0x673160` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Unsigned integer less-than (<) |
| 291 | `0x673164` | **CBRANCH** | `` | `(ram, 0x673194, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 292 | `0x67316c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 293 | `0x67316c` | **CBRANCH** | `` | `(ram, 0x6731ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 294 | `0x67316c` | **COPY** | `(unique, 0x10000491, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 295 | `0x673170` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002e4, 8)` | Load value from memory address |
| 296 | `0x673170` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x67317c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x16, 4)` | Store value to memory address |
| 298 | `0x67317c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x673180` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ec, 8)` | Load value from memory address |
| 300 | `0x673180` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x673184` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000399, 8)` | Load value from memory address |
| 302 | `0x673184` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x673188` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 304 | `0x673190` | **BRANCH** | `` | `(ram, 0x67319c, 1)` | Unconditional jump to target address |
| 305 | `0x673198` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 306 | `0x673198` | **CBRANCH** | `` | `(ram, 0x6731a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 307 | `0x673198` | **COPY** | `(unique, 0x10000171, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 308 | `0x67319c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000491, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x67319c` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 310 | `0x6731a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 311 | `0x6731a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x6731a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 313 | `0x6731a4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x6731a4` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (unique, 0x10000171, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x6731a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x6731ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 317 | `0x6731ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x6731b0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x1000016c, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 319 | `0x6731b4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x23d00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 320 | `0x6731b8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 321 | `0x6731bc` | **CBRANCH** | `` | `(ram, 0x67321c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 322 | `0x6731c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 323 | `0x6731c0` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 324 | `0x6731c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x6731c4` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 326 | `0x6731c8` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 327 | `0x6731cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000314, 8)` | Load value from memory address |
| 328 | `0x6731cc` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x6731cc` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x6731d4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 331 | `0x6731d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 332 | `0x6731d8` | **CALL** | `` | `(ram, 0x31c700, 8), (register, 0x4000, 8), (register, 0x40b0, 8)` | Direct function call |
| 333 | `0x6731dc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 334 | `0x6731e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 335 | `0x6731e4` | **CBRANCH** | `` | `(ram, 0x6731cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 336 | `0x6731ec` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 337 | `0x6731f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 338 | `0x6731f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x6731f8` | **INT_EQUAL** | `(unique, 0x1000016b, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 340 | `0x6731f8` | **CBRANCH** | `` | `(ram, 0x6731ac, 1), (unique, 0x1000016b, 1)` | Conditional branch based on boolean condition |
| 341 | `0x6731f8` | **MULTIEQUAL** | `(unique, 0x1000016c, 4)` | `(unique, 0x10000491, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x6731f8` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x6731f8` | **MULTIEQUAL** | `(unique, 0x10000170, 1)` | `(register, 0x4048, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x6731fc` | **CBRANCH** | `` | `(ram, 0x67321c, 1), (unique, 0x10000173, 1)` | Conditional branch based on boolean condition |
| 345 | `0x6731fc` | **BOOL_NEGATE** | `(unique, 0x10000173, 1)` | `(unique, 0x10000170, 1)` | Boolean NOT (logical negation) |
| 346 | `0x673200` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000324, 8)` | Load value from memory address |
| 347 | `0x673200` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x67320c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x16, 4)` | Store value to memory address |
| 349 | `0x67320c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x673210` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000032c, 8)` | Load value from memory address |
| 351 | `0x673210` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x673214` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003b1, 8)` | Load value from memory address |
| 353 | `0x673214` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x673218` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 355 | `0x673220` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 356 | `0x673220` | **CBRANCH** | `` | `(ram, 0x67322c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 357 | `0x673228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 358 | `0x673228` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x67322c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 360 | `0x67322c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x673230` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000344, 8)` | Load value from memory address |
| 362 | `0x673230` | **PTRSUB** | `(unique, 0x10000344, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x67323c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4010, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 364 | `0x67324c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 365 | `0x67324c` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x22800, 8)` | Direct copy/assignment of a value |
| 366 | `0x67324c` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 367 | `0x673254` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| num_rows | (register, 0x4018, 4) | ? | — | 51 | 72 | 21 |
| start_row | (register, 0x4010, 4) | ? | — | 51 | 2133 | 2082 |
| writable | (register, 0x4020, 1) | ? | — | 428 | 596 | 168 |
| uVar1 | (unique, 0x23d00, 4) | ? | — | 51 | 810 | 759 |
| uVar1 | (unique, 0x79a00, 4) | ? | — | 458 | 474 | 16 |
| lVar2 | (unique, 0x24100, 8) | ? | — | 322 | 341 | 19 |
| lVar2 | (unique, 0x24100, 8) | ? | — | 752 | 771 | 19 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 832 | 2091 | 1259 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 808 | 2091 | 1283 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 395 | 2091 | 1696 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 471 | 472 | 1 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 592 | 2020 | 1428 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 590 | 2020 | 1430 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 449 | 2020 | 1571 |
| lVar13 | (unique, 0x24100, 8) | ? | — | 276 | 1650 | 1374 |
| lVar13 | (unique, 0x24100, 8) | ? | — | 706 | 1648 | 942 |
| lVar13 | (register, 0x40d8, 8) | ? | — | 276 | 2097 | 1821 |
| lVar13 | (register, 0x40d8, 8) | ? | — | 239 | 1650 | 1411 |
| lVar13 | (register, 0x40d8, 8) | ? | — | 706 | 2098 | 1392 |
| lVar13 | (register, 0x40d8, 8) | ? | — | 669 | 1648 | 979 |
| uVar5 | (unique, 0x23700, 8) | ? | — | 488 | 1621 | 1133 |
| uVar5 | (unique, 0x3b500, 8) | ? | — | 1069 | 2138 | 1069 |
| uVar5 | (unique, 0x3b500, 8) | ? | — | 1061 | 2146 | 1085 |
| uVar5 | (unique, 0x3b500, 8) | ? | — | 1071 | 2137 | 1066 |
| uVar5 | (unique, 0x3b500, 8) | ? | — | 1073 | 2135 | 1062 |
| uVar5 | (unique, 0x3b500, 8) | ? | — | 1065 | 2145 | 1080 |
| uVar5 | (unique, 0x3b500, 8) | ? | — | 1067 | 2143 | 1076 |
| uVar5 | (unique, 0x48200, 8) | ? | — | 270 | 2141 | 1871 |
| uVar5 | (unique, 0x1000034c, 8) | ? | — | 620 | 2126 | 1506 |
| uVar5 | (unique, 0x100003d1, 8) | ? | — | 1061 | 2107 | 1046 |
| uVar5 | (unique, 0x100003d9, 8) | ? | — | 1061 | 2108 | 1047 |
| uVar5 | (unique, 0x100003f1, 8) | ? | — | 1065 | 2111 | 1046 |
| uVar5 | (unique, 0x100003f9, 8) | ? | — | 1065 | 2112 | 1047 |
| uVar5 | (unique, 0x10000411, 8) | ? | — | 1067 | 2115 | 1048 |
| uVar5 | (unique, 0x10000419, 8) | ? | — | 1067 | 2116 | 1049 |
| uVar5 | (unique, 0x10000431, 8) | ? | — | 1069 | 2119 | 1050 |
| uVar5 | (unique, 0x10000439, 8) | ? | — | 1069 | 2120 | 1051 |
| uVar5 | (unique, 0x10000451, 8) | ? | — | 1071 | 2123 | 1052 |
| uVar5 | (unique, 0x10000459, 8) | ? | — | 1071 | 2124 | 1053 |
| uVar5 | (unique, 0x10000471, 8) | ? | — | 1073 | 2127 | 1054 |
| uVar5 | (unique, 0x10000479, 8) | ? | — | 1073 | 2128 | 1055 |
| uVar5 | (register, 0x4040, 8) | ? | — | 252 | 1484 | 1232 |
| uVar5 | (register, 0x4040, 8) | ? | — | 809 | 2088 | 1279 |
| uVar5 | (register, 0x4040, 8) | ? | — | 396 | 2088 | 1692 |
| uVar5 | (register, 0x4048, 8) | ? | — | 729 | 2154 | 1425 |
| uVar5 | (register, 0x4048, 8) | ? | — | 771 | 2158 | 1387 |
| uVar5 | (register, 0x4050, 8) | ? | — | 639 | 2150 | 1511 |
| uVar5 | (register, 0x4050, 8) | ? | — | 756 | 2156 | 1400 |
| uVar5 | (register, 0x40b8, 8) | ? | — | 488 | 2101 | 1613 |
| uVar5 | (register, 0x40b8, 8) | ? | — | 473 | 1621 | 1148 |
| bVar6 | (unique, 0x10000170, 1) | ? | — | 2022 | 2024 | 2 |
| bVar6 | (unique, 0x10000171, 1) | ? | — | 2025 | 2026 | 1 |
| bVar6 | (register, 0x4048, 1) | ? | — | 2024 | 2028 | 4 |
| bVar6 | (register, 0x4048, 1) | ? | — | 2024 | 2025 | 1 |
| bVar6 | (register, 0x4048, 1) | ? | — | 2025 | 2027 | 2 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 831 | 2131 | 1300 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 828 | 1055 | 227 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 161 | 163 | 2 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 237 | 238 | 1 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 667 | 668 | 1 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 404 | 1732 | 1328 |
| uVar7 | (unique, 0x79a00, 4) | ? | — | 456 | 473 | 17 |
| uVar7 | (unique, 0x1000016c, 4) | ? | — | 456 | 2017 | 1561 |
| uVar7 | (unique, 0x10000355, 4) | ? | — | 608 | 2090 | 1482 |
| uVar7 | (unique, 0x10000489, 4) | ? | — | 2090 | 2131 | 41 |
| uVar7 | (unique, 0x1000048d, 4) | ? | — | 2090 | 2132 | 42 |
| uVar7 | (unique, 0x10000491, 4) | ? | — | 1732 | 2133 | 401 |
| uVar7 | (register, 0x4040, 4) | ? | — | 1730 | 2017 | 287 |
| uVar7 | (register, 0x4040, 4) | ? | — | 1730 | 1732 | 2 |
| uVar7 | (register, 0x4048, 4) | ? | — | 1055 | 1513 | 458 |
| uVar8 | (unique, 0x3b500, 8) | ? | — | 1068 | 2152 | 1084 |
| uVar8 | (unique, 0x3b500, 8) | ? | — | 1058 | 2160 | 1102 |
| uVar8 | (unique, 0x3b500, 8) | ? | — | 1070 | 2151 | 1081 |
| uVar8 | (unique, 0x3b500, 8) | ? | — | 1072 | 2149 | 1077 |
| uVar8 | (unique, 0x3b500, 8) | ? | — | 1064 | 2159 | 1095 |
| uVar8 | (unique, 0x3b500, 8) | ? | — | 1066 | 2157 | 1091 |
| uVar8 | (unique, 0x48200, 8) | ? | — | 170 | 247 | 77 |
| uVar8 | (unique, 0x48200, 8) | ? | — | 700 | 2155 | 1455 |
| uVar8 | (unique, 0x100003c1, 8) | ? | — | 1058 | 2105 | 1047 |
| uVar8 | (unique, 0x100003c9, 8) | ? | — | 1058 | 2106 | 1048 |
| uVar8 | (unique, 0x100003e1, 8) | ? | — | 1064 | 2109 | 1045 |
| uVar8 | (unique, 0x100003e9, 8) | ? | — | 1064 | 2110 | 1046 |
| uVar8 | (unique, 0x10000401, 8) | ? | — | 1066 | 2113 | 1047 |
| uVar8 | (unique, 0x10000409, 8) | ? | — | 1066 | 2114 | 1048 |
| uVar8 | (unique, 0x10000421, 8) | ? | — | 1068 | 2117 | 1049 |
| uVar8 | (unique, 0x10000429, 8) | ? | — | 1068 | 2118 | 1050 |
| uVar8 | (unique, 0x10000441, 8) | ? | — | 1070 | 2121 | 1051 |
| uVar8 | (unique, 0x10000449, 8) | ? | — | 1070 | 2122 | 1052 |
| uVar8 | (unique, 0x10000461, 8) | ? | — | 1072 | 2125 | 1053 |
| uVar8 | (unique, 0x10000469, 8) | ? | — | 1072 | 2126 | 1054 |
| uVar8 | (register, 0x4040, 8) | ? | — | 682 | 1482 | 800 |
| uVar8 | (register, 0x4048, 8) | ? | — | 299 | 2140 | 1841 |
| uVar8 | (register, 0x4048, 8) | ? | — | 341 | 2144 | 1803 |
| uVar8 | (register, 0x4050, 8) | ? | — | 326 | 2142 | 1816 |
| uVar9 | (register, 0x4048, 8) | ? | — | 608 | 677 | 69 |
| uVar9 | (register, 0x4050, 8) | ? | — | 209 | 2136 | 1927 |
| uVar9 | (register, 0x4058, 8) | ? | — | 188 | 2134 | 1946 |
| uVar10 | (register, 0x4058, 8) | ? | — | 618 | 2148 | 1530 |
| lVar11 | (unique, 0x24100, 8) | ? | — | 369 | 1627 | 1258 |
| lVar11 | (unique, 0x24100, 8) | ? | — | 799 | 1625 | 826 |
| lVar11 | (register, 0x40c0, 8) | ? | — | 264 | 1627 | 1363 |
| lVar11 | (register, 0x40c0, 8) | ? | — | 247 | 1627 | 1380 |
| lVar11 | (register, 0x40c0, 8) | ? | — | 694 | 1625 | 931 |
| lVar11 | (register, 0x40c0, 8) | ? | — | 677 | 1625 | 948 |
| ptr | (register, 0x4008, 8) | ? | — | 2029 | 2087 | 58 |
| cinfo | (register, 0x4000, 8) | ? | — | 99 | 2084 | 1985 |
| lVar12 | (register, 0x40c8, 8) | ? | — | 252 | 369 | 117 |
| lVar12 | (register, 0x40c8, 8) | ? | — | 682 | 799 | 117 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| num_rows | typedef JDIMENSION uint | 1 |
| start_row | typedef JDIMENSION uint | 1 |
| writable | typedef boolean uchar | 1 |
| ptr | typedef jvirt_sarray_ptr jvirt_sarray_control * | 1 |
| cinfo | typedef j_common_ptr jpeg_common_struct * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| cinfo | typedef j_common_ptr jpeg_common_struct * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (unique, 0x48f00, 4) | 0x673094 | INT_NOTEQUAL@0x673094 |
| bVar4 | (unique, 0x4a100, 1) | 0x6731f8 | INT_EQUAL@0x6731f8 |
| lVar13 | (register, 0x40d8, 8) | 0x672fe8 | PTRADD@0x672ff8, INT_ADD@0x673010 |
| lVar13 | (register, 0x40d8, 8) | 0x6730e4 | PTRADD@0x6730f4, INT_ADD@0x67310c |
| uVar5 | (unique, 0x3b500, 8) | 0x672fcc | CAST@0x672fd4, MULTIEQUAL@0x672fe8 |
| uVar5 | (unique, 0x3b500, 8) | 0x673048 | MULTIEQUAL@0x672fe8, CAST@0x673054 |
| uVar5 | (unique, 0x3b500, 8) | 0x672fc0 | CAST@0x672fcc, COPY@0x672fcc |
| uVar5 | (unique, 0x3b500, 8) | 0x672fb8 | CAST@0x672fc0, COPY@0x672fc0 |
| uVar5 | (unique, 0x3b500, 8) | 0x67303c | CAST@0x673048, COPY@0x673048 |
| uVar5 | (unique, 0x3b500, 8) | 0x67302c | CAST@0x67303c, COPY@0x67303c |
| uVar5 | (unique, 0x1000034c, 8) | 0x673094 | INT_LESSEQUAL@0x6730b4, COPY@0x6730b4 |
| uVar5 | (register, 0x4040, 8) | 0x672fe8 | INT_MULT@0x672ff0 |
| uVar5 | (register, 0x40b8, 8) | 0x6731cc | PTRADD@0x6731d4, INT_ADD@0x6731dc |
| bVar6 | (unique, 0x10000170, 1) | 0x6731f8 | BOOL_NEGATE@0x6731fc |
| bVar6 | (register, 0x4048, 1) | 0x6731a4 | MULTIEQUAL@0x6731f8 |
| uVar7 | (unique, 0x3b200, 4) | 0x67308c | STORE@0x673090, COPY@0x673094 |
| uVar7 | (unique, 0x1000016c, 4) | 0x6731f8 | INT_SUB@0x6731b0 |
| uVar7 | (unique, 0x10000355, 4) | 0x673094 | INT_ZEXT@0x6730a8 |
| uVar7 | (register, 0x4040, 4) | 0x6731a4 | MULTIEQUAL@0x6731f8 |
| uVar7 | (register, 0x4040, 4) | 0x67319c | MULTIEQUAL@0x6731a4 |
| uVar8 | (unique, 0x3b500, 8) | 0x6730c8 | CAST@0x6730d0, MULTIEQUAL@0x6730e4 |
| uVar8 | (unique, 0x3b500, 8) | 0x673144 | MULTIEQUAL@0x6730e4, CAST@0x673150 |
| uVar8 | (unique, 0x3b500, 8) | 0x6730bc | CAST@0x6730c8, COPY@0x6730c8 |
| uVar8 | (unique, 0x3b500, 8) | 0x6730b4 | CAST@0x6730bc, COPY@0x6730bc |
| uVar8 | (unique, 0x3b500, 8) | 0x673138 | CAST@0x673144, COPY@0x673144 |
| uVar8 | (unique, 0x3b500, 8) | 0x673128 | CAST@0x673138, COPY@0x673138 |
| uVar8 | (register, 0x4040, 8) | 0x6730e4 | INT_MULT@0x6730ec |
| lVar11 | (register, 0x40c0, 8) | 0x672fe8 | CALLIND@0x673008, INT_ADD@0x673050 |
| lVar11 | (register, 0x40c0, 8) | 0x6730e4 | CALLIND@0x673104, INT_ADD@0x67314c |

### SSA Def-Use Graph

Nodes: 108 | Edges: 345

## Decompiler AST

Nodes: 803 | Edges: 802

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x672ee8 | — |
| block_1 | BlockNode | B1 | 0x672f24 | — |
| block_2 | BlockNode | B2 | 0x672f30 | — |
| block_3 | BlockNode | B3 | 0x672f38 | — |
| block_4 | BlockNode | B4 | 0x672f54 | — |
| block_5 | BlockNode | B5 | 0x672f60 | — |
| block_6 | BlockNode | B6 | 0x672f70 | — |
| block_7 | BlockNode | B7 | 0x672f78 | — |
| block_8 | BlockNode | B8 | 0x672f94 | — |
| block_9 | BlockNode | B9 | 0x672f9c | — |
| block_10 | BlockNode | B10 | 0x672fa4 | — |
| block_11 | BlockNode | B11 | 0x672fb8 | — |
| block_12 | BlockNode | B12 | 0x672fb8 | — |
| block_13 | BlockNode | B13 | 0x672fc0 | — |
| block_14 | BlockNode | B14 | 0x672fc0 | — |
| block_15 | BlockNode | B15 | 0x672fcc | — |
| block_16 | BlockNode | B16 | 0x672fcc | — |
| block_17 | BlockNode | B17 | 0x672fd8 | — |
| block_18 | BlockNode | B18 | 0x672fe8 | — |
| block_19 | BlockNode | B19 | 0x67301c | — |
| block_20 | BlockNode | B20 | 0x67302c | — |
| block_21 | BlockNode | B21 | 0x67302c | — |
| block_22 | BlockNode | B22 | 0x67303c | — |
| block_23 | BlockNode | B23 | 0x67303c | — |
| block_24 | BlockNode | B24 | 0x673048 | — |
| block_25 | BlockNode | B25 | 0x673048 | — |
| block_26 | BlockNode | B26 | 0x673058 | — |
| block_27 | BlockNode | B27 | 0x67305c | — |
| block_28 | BlockNode | B28 | 0x67307c | — |
| block_29 | BlockNode | B29 | 0x67308c | — |
| block_30 | BlockNode | B30 | 0x67308c | — |
| block_31 | BlockNode | B31 | 0x673068 | — |
| block_32 | BlockNode | B32 | 0x673094 | — |
| block_33 | BlockNode | B33 | 0x673098 | — |
| block_34 | BlockNode | B34 | 0x6730b4 | — |
| block_35 | BlockNode | B35 | 0x6730b4 | — |
| block_36 | BlockNode | B36 | 0x6730bc | — |
| block_37 | BlockNode | B37 | 0x6730bc | — |
| block_38 | BlockNode | B38 | 0x6730c8 | — |
| block_39 | BlockNode | B39 | 0x6730c8 | — |
| block_40 | BlockNode | B40 | 0x6730d4 | — |
| block_41 | BlockNode | B41 | 0x6730e4 | — |
| block_42 | BlockNode | B42 | 0x673118 | — |
| block_43 | BlockNode | B43 | 0x673128 | — |
| block_44 | BlockNode | B44 | 0x673128 | — |
| block_45 | BlockNode | B45 | 0x673138 | — |
| block_46 | BlockNode | B46 | 0x673138 | — |
| block_47 | BlockNode | B47 | 0x673144 | — |
| block_48 | BlockNode | B48 | 0x673144 | — |
| block_49 | BlockNode | B49 | 0x673154 | — |
| block_50 | BlockNode | B50 | 0x673160 | — |
| block_51 | BlockNode | B51 | 0x673194 | — |
| block_52 | BlockNode | B52 | 0x673168 | — |
| block_53 | BlockNode | B53 | 0x673170 | — |
| block_54 | BlockNode | B54 | 0x67319c | — |
| block_55 | BlockNode | B55 | 0x6731a4 | — |
| block_56 | BlockNode | B56 | 0x6731ec | — |
| block_57 | BlockNode | B57 | 0x6731f8 | — |
| block_58 | BlockNode | B58 | 0x6731fc | — |
| block_59 | BlockNode | B59 | 0x673200 | — |
| block_60 | BlockNode | B60 | 0x6731ac | — |
| block_61 | BlockNode | B61 | 0x6731c0 | — |
| block_62 | BlockNode | B62 | 0x6731cc | — |
| block_63 | BlockNode | B63 | 0x67321c | — |
| block_64 | BlockNode | B64 | 0x673224 | — |
| block_65 | BlockNode | B65 | 0x67322c | — |
| stmt_0 | StmtNode | load | 0x672f08 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x672f08 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x672f10 | 2 |
| expr_5 | ExprNode | (unique, 0x23d00, 4) (register, 0x4018, 4), (register, 0x4010, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x672f20 | 3 |
| expr_7 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x672f20 | 4 |
| expr_9 | ExprNode | None (ram, 0x672f38, 1), (unique, 0x1d00, 1) | — | — |
| stmt_10 | StmtNode | load | 0x672f24 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x672f24 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x672f28 | 7 |
| expr_15 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (register, 0x4018, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x672f2c | 8 |
| expr_17 | ExprNode | None (ram, 0x672f38, 1), (register, 0x105, 1) | — | — |
| stmt_18 | StmtNode | load | 0x672f30 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000184, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x672f30 | 10 |
| expr_21 | ExprNode | (unique, 0x10000184, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x672f34 | 11 |
| expr_23 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x672f34 | 12 |
| expr_25 | ExprNode | None (ram, 0x672f54, 1), (unique, 0x31400, 1) | — | — |
| stmt_26 | StmtNode | load | 0x672f38 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000018c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x672f38 | 14 |
| expr_29 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | store | 0x672f44 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x16, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x672f44 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_34 | StmtNode | load | 0x672f48 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000194, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x672f48 | 18 |
| expr_37 | ExprNode | (unique, 0x10000194, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x672f4c | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000361, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x672f4c | 20 |
| expr_41 | ExprNode | (unique, 0x10000361, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | call | 0x672f50 | 21 |
| expr_43 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | load | 0x672f54 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x672f54 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1c, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x672f5c | 24 |
| expr_49 | ExprNode | (unique, 0x1d00, 1) (register, 0x4010, 4), (unique, 0x48f00, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x672f5c | 25 |
| expr_51 | ExprNode | None (ram, 0x672f70, 1), (unique, 0x1d00, 1) | — | — |
| stmt_52 | StmtNode | load | 0x672f60 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x672f60 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x672f64 | 28 |
| expr_57 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x672f6c | 29 |
| expr_59 | ExprNode | (unique, 0x2000, 1) (unique, 0x23d00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x672f6c | 30 |
| expr_61 | ExprNode | None (ram, 0x673154, 1), (unique, 0x2000, 1) | — | — |
| stmt_62 | StmtNode | load | 0x672f70 | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x672f70 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x26, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x672f74 | 33 |
| expr_67 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x672f74 | 34 |
| expr_69 | ExprNode | None (ram, 0x672f94, 1), (unique, 0x31300, 1) | — | — |
| stmt_70 | StmtNode | load | 0x672f78 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001b4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x672f78 | 36 |
| expr_73 | ExprNode | (unique, 0x100001b4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | store | 0x672f84 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x45, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x672f84 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_78 | StmtNode | load | 0x672f88 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001bc, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x672f88 | 40 |
| expr_81 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | load | 0x672f8c | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000371, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x672f8c | 42 |
| expr_85 | ExprNode | (unique, 0x10000371, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | call | 0x672f90 | 43 |
| expr_87 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | load | 0x672f94 | 44 |
| expr_89 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x672f94 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x25, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x672f98 | 46 |
| expr_93 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x672f98 | 47 |
| expr_95 | ExprNode | None (ram, 0x67305c, 1), (unique, 0x31500, 1) | — | — |
| stmt_96 | StmtNode | load | 0x672f9c | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x672f9c | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x672f9c | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x672fa0 | 51 |
| expr_103 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x672fa0 | 52 |
| expr_105 | ExprNode | None (ram, 0x673058, 1), (unique, 0x31500, 1) | — | — |
| stmt_106 | StmtNode | load | 0x672fa4 | 53 |
| expr_107 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x672fa4 | 54 |
| expr_109 | ExprNode | (unique, 0x47e00, 8) (unique, 0x47c00, 4) | — | — |
| stmt_110 | StmtNode | load | 0x672fa4 | 55 |
| expr_111 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x672fa4 | 56 |
| expr_113 | ExprNode | (unique, 0x48200, 8) (unique, 0x48000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x672fa4 | 57 |
| expr_115 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x672fa4 | 58 |
| expr_117 | ExprNode | (unique, 0x47f00, 8) (register, 0x4008, 8), (const, 0x1c, 8) | — | — |
| stmt_118 | StmtNode | load | 0x672fa8 | 59 |
| expr_119 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x672fa8 | 60 |
| expr_121 | ExprNode | (register, 0x4058, 8) (unique, 0x48f00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x672fa8 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_124 | StmtNode | load | 0x672fac | 62 |
| expr_125 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x672fac | 63 |
| expr_127 | ExprNode | (register, 0x4060, 8) (unique, 0x48f00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x672fac | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x672fb4 | 65 |
| expr_131 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x48200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x672fb8 | 66 |
| expr_133 | ExprNode | (unique, 0x3600, 1) (register, 0x4040, 8), (unique, 0x47e00, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x672fb8 | 67 |
| expr_135 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x672fb8 | 68 |
| expr_137 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000471, 8), (unique, 0x10000479, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x672fb8 | 69 |
| expr_139 | ExprNode | (unique, 0x10000471, 8) (unique, 0x47e00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x672fb8 | 70 |
| expr_141 | ExprNode | (unique, 0x10000479, 8) (register, 0x4040, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x672fc0 | 71 |
| expr_143 | ExprNode | (unique, 0x3d00, 1) (unique, 0x10000495, 8), (unique, 0x1000049d, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x672fc0 | 72 |
| expr_145 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x672fc0 | 73 |
| expr_147 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000451, 8), (unique, 0x10000459, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x672fc0 | 74 |
| expr_149 | ExprNode | (unique, 0x10000451, 8) (unique, 0x3b500, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x672fc0 | 75 |
| expr_151 | ExprNode | (unique, 0x10000459, 8) (register, 0x4058, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x672fc0 | 76 |
| expr_153 | ExprNode | (unique, 0x10000495, 8) (register, 0x4058, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x672fc0 | 77 |
| expr_155 | ExprNode | (unique, 0x1000049d, 8) (unique, 0x3b500, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x672fc4 | 78 |
| expr_157 | ExprNode | (register, 0x4050, 8) (register, 0x4060, 8), (unique, 0x48200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x672fcc | 79 |
| expr_159 | ExprNode | (unique, 0x3d00, 1) (unique, 0x100004a5, 8), (unique, 0x100004ad, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x672fcc | 80 |
| expr_161 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x672fcc | 81 |
| expr_163 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000431, 8), (unique, 0x10000439, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x672fcc | 82 |
| expr_165 | ExprNode | (unique, 0x10000431, 8) (unique, 0x3b500, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x672fcc | 83 |
| expr_167 | ExprNode | (unique, 0x10000439, 8) (register, 0x4050, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x672fcc | 84 |
| expr_169 | ExprNode | (unique, 0x100004a5, 8) (register, 0x4050, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x672fcc | 85 |
| expr_171 | ExprNode | (unique, 0x100004ad, 8) (unique, 0x3b500, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x672fd4 | 86 |
| expr_173 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 8), (unique, 0x100004b5, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x672fd4 | 87 |
| expr_175 | ExprNode | None (ram, 0x673058, 1), (unique, 0x2400, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x672fd4 | 88 |
| expr_177 | ExprNode | (unique, 0x100004b5, 8) (unique, 0x3b500, 8) | — | — |
| stmt_178 | StmtNode | load | 0x672fd8 | 89 |
| expr_179 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x672fd8 | 90 |
| expr_181 | ExprNode | (register, 0x40e0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x672fd8 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x672fdc | 92 |
| expr_185 | ExprNode | (register, 0x40d8, 8) (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x672fe0 | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x672fe4 | 94 |
| expr_189 | ExprNode | (register, 0x40c0, 8) (unique, 0x48200, 8), (register, 0x40e0, 8) | — | — |
| stmt_190 | StmtNode | load | 0x672fe8 | 95 |
| expr_191 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000204, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x672fe8 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (unique, 0x3b500, 8), (unique, 0x3b500, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x672fe8 | 97 |
| expr_195 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x24100, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x672fe8 | 98 |
| expr_197 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (unique, 0x24100, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x672fe8 | 99 |
| expr_199 | ExprNode | (unique, 0x10000204, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | load | 0x672fec | 100 |
| expr_201 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x672fec | 101 |
| expr_203 | ExprNode | (unique, 0x1000020c, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x672fec | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020c, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x672ff0 | 103 |
| expr_207 | ExprNode | (register, 0x40c8, 8) (register, 0x4040, 8), (register, 0x40e0, 8) | — | — |
| stmt_208 | StmtNode | load | 0x672ff8 | 104 |
| expr_209 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x672ff8 | 105 |
| expr_211 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x40d8, 8), (const, 0x8... | — | — |
| stmt_212 | StmtNode | call | 0x673008 | 106 |
| expr_213 | ExprNode | None (register, 0x4050, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg... | — | — |
| stmt_214 | StmtNode | load | 0x67300c | 107 |
| expr_215 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x67300c | 108 |
| expr_217 | ExprNode | (unique, 0x47e00, 8) (unique, 0x47c00, 4) | — | — |
| stmt_218 | StmtNode | load | 0x67300c | 109 |
| expr_219 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x67300c | 110 |
| expr_221 | ExprNode | (unique, 0x48200, 8) (unique, 0x48000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x67300c | 111 |
| expr_223 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x67300c | 112 |
| expr_225 | ExprNode | (unique, 0x47f00, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x673010 | 113 |
| expr_227 | ExprNode | (unique, 0x24100, 8) (register, 0x40d8, 8), (unique, 0x48200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x673018 | 114 |
| expr_229 | ExprNode | (unique, 0x2200, 1) (unique, 0x100004bd, 8), (unique, 0x24100, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x673018 | 115 |
| expr_231 | ExprNode | None (ram, 0x673058, 1), (unique, 0x2200, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x673018 | 116 |
| expr_233 | ExprNode | (unique, 0x100004bd, 8) (unique, 0x47e00, 8) | — | — |
| stmt_234 | StmtNode | load | 0x67301c | 117 |
| expr_235 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x67301c | 118 |
| expr_237 | ExprNode | (unique, 0x47e00, 8) (unique, 0x47c00, 4) | — | — |
| stmt_238 | StmtNode | load | 0x67301c | 119 |
| expr_239 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x67301c | 120 |
| expr_241 | ExprNode | (unique, 0x48200, 8) (unique, 0x48000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x67301c | 121 |
| expr_243 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x1c, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x67301c | 122 |
| expr_245 | ExprNode | (unique, 0x47f00, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x673020 | 123 |
| expr_247 | ExprNode | (register, 0x4048, 8) (unique, 0x47e00, 8), (unique, 0x24100, 8) | — | — |
| stmt_248 | StmtNode | load | 0x673024 | 124 |
| expr_249 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x673024 | 125 |
| expr_251 | ExprNode | (register, 0x4060, 8) (unique, 0x48f00, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x673024 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x67302c | 127 |
| expr_255 | ExprNode | (unique, 0x4100, 1) (unique, 0x100004c5, 8), (unique, 0x100004cd, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x67302c | 128 |
| expr_257 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x67302c | 129 |
| expr_259 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000411, 8), (unique, 0x10000419, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x67302c | 130 |
| expr_261 | ExprNode | (unique, 0x10000411, 8) (unique, 0x48200, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x67302c | 131 |
| expr_263 | ExprNode | (unique, 0x10000419, 8) (register, 0x4048, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x67302c | 132 |
| expr_265 | ExprNode | (unique, 0x100004c5, 8) (register, 0x4048, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x67302c | 133 |
| expr_267 | ExprNode | (unique, 0x100004cd, 8) (unique, 0x48200, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x673030 | 134 |
| expr_269 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (unique, 0x47e00, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x673034 | 135 |
| expr_271 | ExprNode | (register, 0x4050, 8) (unique, 0x48200, 8), (unique, 0x24100, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x67303c | 136 |
| expr_273 | ExprNode | (unique, 0x3d00, 1) (unique, 0x100004d5, 8), (unique, 0x100004dd, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x67303c | 137 |
| expr_275 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x67303c | 138 |
| expr_277 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003f1, 8), (unique, 0x100003f9, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x67303c | 139 |
| expr_279 | ExprNode | (unique, 0x100003f1, 8) (unique, 0x3b500, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x67303c | 140 |
| expr_281 | ExprNode | (unique, 0x100003f9, 8) (register, 0x4050, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x67303c | 141 |
| expr_283 | ExprNode | (unique, 0x100004d5, 8) (register, 0x4050, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x67303c | 142 |
| expr_285 | ExprNode | (unique, 0x100004dd, 8) (unique, 0x3b500, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x673040 | 143 |
| expr_287 | ExprNode | (register, 0x4048, 8) (register, 0x4060, 8), (unique, 0x24100, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x673048 | 144 |
| expr_289 | ExprNode | (unique, 0x3d00, 1) (unique, 0x100004e5, 8), (unique, 0x100004ed, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x673048 | 145 |
| expr_291 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x673048 | 146 |
| expr_293 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003d1, 8), (unique, 0x100003d9, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x673048 | 147 |
| expr_295 | ExprNode | (unique, 0x100003d1, 8) (unique, 0x3b500, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x673048 | 148 |
| expr_297 | ExprNode | (unique, 0x100003d9, 8) (register, 0x4048, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x673048 | 149 |
| expr_299 | ExprNode | (unique, 0x100004e5, 8) (register, 0x4048, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x673048 | 150 |
| expr_301 | ExprNode | (unique, 0x100004ed, 8) (unique, 0x3b500, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x673050 | 151 |
| expr_303 | ExprNode | (unique, 0x24100, 8) (register, 0x40c8, 8), (register, 0x40c0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x673054 | 152 |
| expr_305 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 8), (unique, 0x100004f5, 8) | — | — |
| stmt_306 | StmtNode | branch | 0x673054 | 153 |
| expr_307 | ExprNode | None (ram, 0x672fe8, 1), (unique, 0x2800, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x673054 | 154 |
| expr_309 | ExprNode | (unique, 0x100004f5, 8) (unique, 0x3b500, 8) | — | — |
| stmt_310 | StmtNode | store | 0x673058 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x673058 | 156 |
| expr_313 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x25, 8) | — | — |
| stmt_314 | StmtNode | load | 0x67305c | 157 |
| expr_315 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x67305c | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1c, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x673060 | 159 |
| expr_319 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x673064 | 160 |
| expr_321 | ExprNode | None (ram, 0x67307c, 1), (register, 0x105, 1) | — | — |
| stmt_322 | StmtNode | load | 0x673068 | 161 |
| expr_323 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x673068 | 162 |
| expr_325 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x673068 | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_328 | StmtNode | store | 0x673070 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x673070 | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1c, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x673074 | 166 |
| expr_333 | ExprNode | (unique, 0x1000048d, 4) (register, 0x4010, 4) | — | — |
| stmt_334 | StmtNode | load | 0x67307c | 167 |
| expr_335 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x67307c | 168 |
| expr_337 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x67307c | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x673080 | 170 |
| expr_341 | ExprNode | (register, 0x4048, 8) (unique, 0x23d00, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x673084 | 171 |
| expr_343 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x67308c | 172 |
| expr_345 | ExprNode | (unique, 0x4100, 1) (unique, 0x100004fd, 8), (const, 0x1, 8) | — | — |
| stmt_346 | StmtNode | branch | 0x67308c | 173 |
| expr_347 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x67308c | 174 |
| expr_349 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x67308c | 175 |
| expr_351 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (unique, 0x3b200, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x67308c | 176 |
| expr_353 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x67308c | 177 |
| expr_355 | ExprNode | (unique, 0x100004fd, 8) (register, 0x4048, 8) | — | — |
| stmt_356 | StmtNode | store | 0x673090 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x673090 | 179 |
| expr_359 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1c, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x673094 | 180 |
| expr_361 | ExprNode | (unique, 0x10000354, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | branch | 0x673094 | 181 |
| expr_363 | ExprNode | None (ram, 0x673154, 1), (unique, 0x10000354, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x673094 | 182 |
| expr_365 | ExprNode | (unique, 0x1000034c, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x673094 | 183 |
| expr_367 | ExprNode | (unique, 0x10000355, 4) (unique, 0x10000489, 4), (unique, 0x1000048d, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x673094 | 184 |
| expr_369 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x673094 | 185 |
| expr_371 | ExprNode | (unique, 0x10000489, 4) (unique, 0x3b200, 4) | — | — |
| stmt_372 | StmtNode | load | 0x673098 | 186 |
| expr_373 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x673098 | 187 |
| expr_375 | ExprNode | (register, 0x4050, 8) (unique, 0x48f00, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x673098 | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_378 | StmtNode | load | 0x67309c | 189 |
| expr_379 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x67309c | 190 |
| expr_381 | ExprNode | (register, 0x4058, 8) (unique, 0x48f00, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x67309c | 191 |
| expr_383 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_384 | StmtNode | load | 0x6730a4 | 192 |
| expr_385 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6730a4 | 193 |
| expr_387 | ExprNode | (register, 0x4060, 8) (unique, 0x48f00, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6730a4 | 194 |
| expr_389 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6730a8 | 195 |
| expr_391 | ExprNode | (register, 0x4048, 8) (unique, 0x10000355, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6730b0 | 196 |
| expr_393 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4048, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6730b4 | 197 |
| expr_395 | ExprNode | (unique, 0x3600, 1) (unique, 0x1000034c, 8), (register, 0x4050, 8) | — | — |
| stmt_396 | StmtNode | branch | 0x6730b4 | 198 |
| expr_397 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x6730b4 | 199 |
| expr_399 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000461, 8), (unique, 0x10000469, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6730b4 | 200 |
| expr_401 | ExprNode | (unique, 0x10000461, 8) (register, 0x4050, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6730b4 | 201 |
| expr_403 | ExprNode | (unique, 0x10000469, 8) (unique, 0x1000034c, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6730bc | 202 |
| expr_405 | ExprNode | (unique, 0x3d00, 1) (unique, 0x10000505, 8), (unique, 0x1000050d, 8) | — | — |
| stmt_406 | StmtNode | branch | 0x6730bc | 203 |
| expr_407 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x6730bc | 204 |
| expr_409 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000441, 8), (unique, 0x10000449, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6730bc | 205 |
| expr_411 | ExprNode | (unique, 0x10000441, 8) (unique, 0x3b500, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x6730bc | 206 |
| expr_413 | ExprNode | (unique, 0x10000449, 8) (register, 0x4058, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6730bc | 207 |
| expr_415 | ExprNode | (unique, 0x10000505, 8) (register, 0x4058, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x6730bc | 208 |
| expr_417 | ExprNode | (unique, 0x1000050d, 8) (unique, 0x3b500, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x6730c0 | 209 |
| expr_419 | ExprNode | (register, 0x4050, 8) (register, 0x4060, 8), (register, 0x4048, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x6730c8 | 210 |
| expr_421 | ExprNode | (unique, 0x3d00, 1) (unique, 0x10000515, 8), (unique, 0x1000051d, 8) | — | — |
| stmt_422 | StmtNode | branch | 0x6730c8 | 211 |
| expr_423 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x6730c8 | 212 |
| expr_425 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000421, 8), (unique, 0x10000429, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x6730c8 | 213 |
| expr_427 | ExprNode | (unique, 0x10000421, 8) (unique, 0x3b500, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x6730c8 | 214 |
| expr_429 | ExprNode | (unique, 0x10000429, 8) (register, 0x4050, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x6730c8 | 215 |
| expr_431 | ExprNode | (unique, 0x10000515, 8) (register, 0x4050, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x6730c8 | 216 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x672f08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x672f08 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 2 | 0x672f10 | (unique, 0x23d00, 4) = (register, 0x4018, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (register, 0x4018, 4), (register, 0x4010, 4) | exact |
| 3 | 0x672f20 | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (unique, 0x23d00, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (unique, 0x23d00, 4) | inferred |
| 4 | 0x672f20 | if ((unique, 0x1d00, 1)) goto (ram, 0x672f38, 1) |  | (ram, 0x672f38, 1), (unique, 0x1d00, 1) | inferred |
| 5 | 0x672f24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x672f24 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 7 | 0x672f28 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (register, 0x4018, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (register, 0x4018, 4) | inferred |
| 8 | 0x672f2c | if ((register, 0x105, 1)) goto (ram, 0x672f38, 1) |  | (ram, 0x672f38, 1), (register, 0x105, 1) | inferred |
| 9 | 0x672f30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000184, 8) | exact |
| 10 | 0x672f30 | (unique, 0x10000184, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x672f34 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x672f34 | if ((unique, 0x31400, 1)) goto (ram, 0x672f54, 1) |  | (ram, 0x672f54, 1), (unique, 0x31400, 1) | inferred |
| 13 | 0x672f38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000018c, 8) | exact |
| 14 | 0x672f38 | (unique, 0x1000018c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x672f44 | *((unique, 0xc000, 8)) = (const, 0x16, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x16, 4) | exact |
| 16 | 0x672f44 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 17 | 0x672f48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000194, 8) | exact |
| 18 | 0x672f48 | (unique, 0x10000194, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x672f4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000361, 8) | exact |
| 20 | 0x672f4c | (unique, 0x10000361, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000361, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x672f50 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x672f54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x672f54 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 24 | 0x672f5c | (unique, 0x1d00, 1) = int_less((register, 0x4010, 4), (unique, 0x48f00, 4)) | (unique, 0x1d00, 1) | (register, 0x4010, 4), (unique, 0x48f00, 4) | inferred |
| 25 | 0x672f5c | if ((unique, 0x1d00, 1)) goto (ram, 0x672f70, 1) |  | (ram, 0x672f70, 1), (unique, 0x1d00, 1) | inferred |
| 26 | 0x672f60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x672f60 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 28 | 0x672f64 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 29 | 0x672f6c | (unique, 0x2000, 1) = int_less((unique, 0x23d00, 4), (unique, 0x23d00, 4)) | (unique, 0x2000, 1) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | inferred |
| 30 | 0x672f6c | if ((unique, 0x2000, 1)) goto (ram, 0x673154, 1) |  | (ram, 0x673154, 1), (unique, 0x2000, 1) | inferred |
| 31 | 0x672f70 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x672f70 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x26, 8) | inferred |
| 33 | 0x672f74 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 34 | 0x672f74 | if ((unique, 0x31300, 1)) goto (ram, 0x672f94, 1) |  | (ram, 0x672f94, 1), (unique, 0x31300, 1) | inferred |
| 35 | 0x672f78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001b4, 8) | exact |
| 36 | 0x672f78 | (unique, 0x100001b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x672f84 | *((unique, 0xc000, 8)) = (const, 0x45, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x45, 4) | exact |
| 38 | 0x672f84 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 39 | 0x672f88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001bc, 8) | exact |
| 40 | 0x672f88 | (unique, 0x100001bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x672f8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000371, 8) | exact |
| 42 | 0x672f8c | (unique, 0x10000371, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000371, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 43 | 0x672f90 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 44 | 0x672f94 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 45 | 0x672f94 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x25, 8) | inferred |
| 46 | 0x672f98 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 47 | 0x672f98 | if ((unique, 0x31500, 1)) goto (ram, 0x67305c, 1) |  | (ram, 0x67305c, 1), (unique, 0x31500, 1) | inferred |
| 48 | 0x672f9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x672f9c | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 50 | 0x672f9c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 51 | 0x672fa0 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 52 | 0x672fa0 | if ((unique, 0x31500, 1)) goto (ram, 0x673058, 1) |  | (ram, 0x673058, 1), (unique, 0x31500, 1) | inferred |
| 53 | 0x672fa4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 54 | 0x672fa4 | (unique, 0x47e00, 8) = int_zext((unique, 0x47c00, 4)) | (unique, 0x47e00, 8) | (unique, 0x47c00, 4) | inferred |
| 55 | 0x672fa4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 56 | 0x672fa4 | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 57 | 0x672fa4 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 58 | 0x672fa4 | (unique, 0x47f00, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0x47f00, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 59 | 0x672fa8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x672fa8 | (register, 0x4058, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4058, 8) | (unique, 0x48f00, 4) | inferred |
| 61 | 0x672fa8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 62 | 0x672fac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x672fac | (register, 0x4060, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4060, 8) | (unique, 0x48f00, 4) | inferred |
| 64 | 0x672fac | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 65 | 0x672fb4 | (register, 0x4058, 8) = (register, 0x4058, 8) - (unique, 0x48200, 8) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x48200, 8) | exact |
| 66 | 0x672fb8 | (unique, 0x3600, 1) = int_lessequal((register, 0x4040, 8), (unique, 0x47e00, 8)) | (unique, 0x3600, 1) | (register, 0x4040, 8), (unique, 0x47e00, 8) | inferred |
| 67 | 0x672fb8 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 68 | 0x672fb8 | (unique, 0x3b500, 8) = phi((unique, 0x10000471, 8), (unique, 0x10000479, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000471, 8), (unique, 0x10000479, 8) | inferred |
| 69 | 0x672fb8 | (unique, 0x10000471, 8) = copy((unique, 0x47e00, 8)) | (unique, 0x10000471, 8) | (unique, 0x47e00, 8) | inferred |
| 70 | 0x672fb8 | (unique, 0x10000479, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000479, 8) | (register, 0x4040, 8) | inferred |
| 71 | 0x672fc0 | (unique, 0x3d00, 1) = int_slessequal((unique, 0x10000495, 8), (unique, 0x1000049d, 8)) | (unique, 0x3d00, 1) | (unique, 0x10000495, 8), (unique, 0x1000049d, 8) | inferred |
| 72 | 0x672fc0 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 73 | 0x672fc0 | (unique, 0x3b500, 8) = phi((unique, 0x10000451, 8), (unique, 0x10000459, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000451, 8), (unique, 0x10000459, 8) | inferred |
| 74 | 0x672fc0 | (unique, 0x10000451, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000451, 8) | (unique, 0x3b500, 8) | inferred |
| 75 | 0x672fc0 | (unique, 0x10000459, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000459, 8) | (register, 0x4058, 8) | inferred |
| 76 | 0x672fc0 | (unique, 0x10000495, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000495, 8) | (register, 0x4058, 8) | inferred |
| 77 | 0x672fc0 | (unique, 0x1000049d, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x1000049d, 8) | (unique, 0x3b500, 8) | inferred |
| 78 | 0x672fc4 | (register, 0x4050, 8) = (register, 0x4060, 8) - (unique, 0x48200, 8) | (register, 0x4050, 8) | (register, 0x4060, 8), (unique, 0x48200, 8) | exact |
| 79 | 0x672fcc | (unique, 0x3d00, 1) = int_slessequal((unique, 0x100004a5, 8), (unique, 0x100004ad, 8)) | (unique, 0x3d00, 1) | (unique, 0x100004a5, 8), (unique, 0x100004ad, 8) | inferred |
| 80 | 0x672fcc | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 81 | 0x672fcc | (unique, 0x3b500, 8) = phi((unique, 0x10000431, 8), (unique, 0x10000439, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000431, 8), (unique, 0x10000439, 8) | inferred |
| 82 | 0x672fcc | (unique, 0x10000431, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000431, 8) | (unique, 0x3b500, 8) | inferred |
| 83 | 0x672fcc | (unique, 0x10000439, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000439, 8) | (register, 0x4050, 8) | inferred |
| 84 | 0x672fcc | (unique, 0x100004a5, 8) = cast((register, 0x4050, 8)) | (unique, 0x100004a5, 8) | (register, 0x4050, 8) | inferred |
| 85 | 0x672fcc | (unique, 0x100004ad, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x100004ad, 8) | (unique, 0x3b500, 8) | inferred |
| 86 | 0x672fd4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (unique, 0x100004b5, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (unique, 0x100004b5, 8) | inferred |
| 87 | 0x672fd4 | if ((unique, 0x2400, 1)) goto (ram, 0x673058, 1) |  | (ram, 0x673058, 1), (unique, 0x2400, 1) | inferred |
| 88 | 0x672fd4 | (unique, 0x100004b5, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x100004b5, 8) | (unique, 0x3b500, 8) | inferred |
| 89 | 0x672fd8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 90 | 0x672fd8 | (register, 0x40e0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40e0, 8) | (unique, 0x48f00, 4) | inferred |
| 91 | 0x672fd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 92 | 0x672fdc | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 93 | 0x672fe0 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 94 | 0x672fe4 | (register, 0x40c0, 8) = int_mult((unique, 0x48200, 8), (register, 0x40e0, 8)) | (register, 0x40c0, 8) | (unique, 0x48200, 8), (register, 0x40e0, 8) | inferred |
| 95 | 0x672fe8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000204, 8) | exact |
| 96 | 0x672fe8 | (register, 0x4040, 8) = phi((unique, 0x3b500, 8), (unique, 0x3b500, 8)) | (register, 0x4040, 8) | (unique, 0x3b500, 8), (unique, 0x3b500, 8) | inferred |
| 97 | 0x672fe8 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x24100, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x24100, 8) | inferred |
| 98 | 0x672fe8 | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (unique, 0x24100, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (unique, 0x24100, 8) | inferred |
| 99 | 0x672fe8 | (unique, 0x10000204, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 100 | 0x672fec | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x672fec | (unique, 0x1000020c, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x1000020c, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 102 | 0x672fec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020c, 8), (const, 0x8, 8) | inferred |
| 103 | 0x672ff0 | (register, 0x40c8, 8) = int_mult((register, 0x4040, 8), (register, 0x40e0, 8)) | (register, 0x40c8, 8) | (register, 0x4040, 8), (register, 0x40e0, 8) | inferred |
| 104 | 0x672ff8 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 105 | 0x672ff8 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x40d8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x40d8, 8), (const, 0x8, 8) | inferred |
| 106 | 0x673008 | (register, 0x4050, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (register, 0x40c0, 8), (register, 0x40c8, 8)) |  | (register, 0x4050, 8), (register, 0x4000, 8), (unique, 0x23700, 8),... | inferred |
| 107 | 0x67300c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 108 | 0x67300c | (unique, 0x47e00, 8) = int_zext((unique, 0x47c00, 4)) | (unique, 0x47e00, 8) | (unique, 0x47c00, 4) | inferred |
| 109 | 0x67300c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 110 | 0x67300c | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 111 | 0x67300c | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 112 | 0x67300c | (unique, 0x47f00, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x47f00, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 113 | 0x673010 | (unique, 0x24100, 8) = (register, 0x40d8, 8) + (unique, 0x48200, 8) | (unique, 0x24100, 8) | (register, 0x40d8, 8), (unique, 0x48200, 8) | exact |
| 114 | 0x673018 | (unique, 0x2200, 1) = int_slessequal((unique, 0x100004bd, 8), (unique, 0x24100, 8)) | (unique, 0x2200, 1) | (unique, 0x100004bd, 8), (unique, 0x24100, 8) | inferred |
| 115 | 0x673018 | if ((unique, 0x2200, 1)) goto (ram, 0x673058, 1) |  | (ram, 0x673058, 1), (unique, 0x2200, 1) | inferred |
| 116 | 0x673018 | (unique, 0x100004bd, 8) = cast((unique, 0x47e00, 8)) | (unique, 0x100004bd, 8) | (unique, 0x47e00, 8) | inferred |
| 117 | 0x67301c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 118 | 0x67301c | (unique, 0x47e00, 8) = int_zext((unique, 0x47c00, 4)) | (unique, 0x47e00, 8) | (unique, 0x47c00, 4) | inferred |
| 119 | 0x67301c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 120 | 0x67301c | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 121 | 0x67301c | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 122 | 0x67301c | (unique, 0x47f00, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x47f00, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 123 | 0x673020 | (register, 0x4048, 8) = (unique, 0x47e00, 8) - (unique, 0x24100, 8) | (register, 0x4048, 8) | (unique, 0x47e00, 8), (unique, 0x24100, 8) | exact |
| 124 | 0x673024 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 125 | 0x673024 | (register, 0x4060, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4060, 8) | (unique, 0x48f00, 4) | inferred |
| 126 | 0x673024 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 127 | 0x67302c | (unique, 0x4100, 1) = int_slessequal((unique, 0x100004c5, 8), (unique, 0x100004cd, 8)) | (unique, 0x4100, 1) | (unique, 0x100004c5, 8), (unique, 0x100004cd, 8) | inferred |
| 128 | 0x67302c | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 129 | 0x67302c | (unique, 0x3b500, 8) = phi((unique, 0x10000411, 8), (unique, 0x10000419, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000411, 8), (unique, 0x10000419, 8) | inferred |
| 130 | 0x67302c | (unique, 0x10000411, 8) = copy((unique, 0x48200, 8)) | (unique, 0x10000411, 8) | (unique, 0x48200, 8) | inferred |
| 131 | 0x67302c | (unique, 0x10000419, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000419, 8) | (register, 0x4048, 8) | inferred |
| 132 | 0x67302c | (unique, 0x100004c5, 8) = cast((register, 0x4048, 8)) | (unique, 0x100004c5, 8) | (register, 0x4048, 8) | inferred |
| 133 | 0x67302c | (unique, 0x100004cd, 8) = cast((unique, 0x48200, 8)) | (unique, 0x100004cd, 8) | (unique, 0x48200, 8) | inferred |
| 134 | 0x673030 | (unique, 0x24100, 8) = (unique, 0x24100, 8) + (unique, 0x47e00, 8) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (unique, 0x47e00, 8) | exact |
| 135 | 0x673034 | (register, 0x4050, 8) = (unique, 0x48200, 8) - (unique, 0x24100, 8) | (register, 0x4050, 8) | (unique, 0x48200, 8), (unique, 0x24100, 8) | exact |
| 136 | 0x67303c | (unique, 0x3d00, 1) = int_slessequal((unique, 0x100004d5, 8), (unique, 0x100004dd, 8)) | (unique, 0x3d00, 1) | (unique, 0x100004d5, 8), (unique, 0x100004dd, 8) | inferred |
| 137 | 0x67303c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 138 | 0x67303c | (unique, 0x3b500, 8) = phi((unique, 0x100003f1, 8), (unique, 0x100003f9, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003f1, 8), (unique, 0x100003f9, 8) | inferred |
| 139 | 0x67303c | (unique, 0x100003f1, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100003f1, 8) | (unique, 0x3b500, 8) | inferred |
| 140 | 0x67303c | (unique, 0x100003f9, 8) = copy((register, 0x4050, 8)) | (unique, 0x100003f9, 8) | (register, 0x4050, 8) | inferred |
| 141 | 0x67303c | (unique, 0x100004d5, 8) = cast((register, 0x4050, 8)) | (unique, 0x100004d5, 8) | (register, 0x4050, 8) | inferred |
| 142 | 0x67303c | (unique, 0x100004dd, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x100004dd, 8) | (unique, 0x3b500, 8) | inferred |
| 143 | 0x673040 | (register, 0x4048, 8) = (register, 0x4060, 8) - (unique, 0x24100, 8) | (register, 0x4048, 8) | (register, 0x4060, 8), (unique, 0x24100, 8) | exact |
| 144 | 0x673048 | (unique, 0x3d00, 1) = int_slessequal((unique, 0x100004e5, 8), (unique, 0x100004ed, 8)) | (unique, 0x3d00, 1) | (unique, 0x100004e5, 8), (unique, 0x100004ed, 8) | inferred |
| 145 | 0x673048 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 146 | 0x673048 | (unique, 0x3b500, 8) = phi((unique, 0x100003d1, 8), (unique, 0x100003d9, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003d1, 8), (unique, 0x100003d9, 8) | inferred |
| 147 | 0x673048 | (unique, 0x100003d1, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100003d1, 8) | (unique, 0x3b500, 8) | inferred |
| 148 | 0x673048 | (unique, 0x100003d9, 8) = copy((register, 0x4048, 8)) | (unique, 0x100003d9, 8) | (register, 0x4048, 8) | inferred |
| 149 | 0x673048 | (unique, 0x100004e5, 8) = cast((register, 0x4048, 8)) | (unique, 0x100004e5, 8) | (register, 0x4048, 8) | inferred |
| 150 | 0x673048 | (unique, 0x100004ed, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x100004ed, 8) | (unique, 0x3b500, 8) | inferred |
| 151 | 0x673050 | (unique, 0x24100, 8) = (register, 0x40c8, 8) + (register, 0x40c0, 8) | (unique, 0x24100, 8) | (register, 0x40c8, 8), (register, 0x40c0, 8) | exact |
| 152 | 0x673054 | (unique, 0x2800, 1) = int_sless((const, 0x0, 8), (unique, 0x100004f5, 8)) | (unique, 0x2800, 1) | (const, 0x0, 8), (unique, 0x100004f5, 8) | inferred |
| 153 | 0x673054 | if ((unique, 0x2800, 1)) goto (ram, 0x672fe8, 1) |  | (ram, 0x672fe8, 1), (unique, 0x2800, 1) | inferred |
| 154 | 0x673054 | (unique, 0x100004f5, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x100004f5, 8) | (unique, 0x3b500, 8) | inferred |
| 155 | 0x673058 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 156 | 0x673058 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x25, 8) | inferred |
| 157 | 0x67305c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 158 | 0x67305c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 159 | 0x673060 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 160 | 0x673064 | if ((register, 0x105, 1)) goto (ram, 0x67307c, 1) |  | (ram, 0x67307c, 1), (register, 0x105, 1) | inferred |
| 161 | 0x673068 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 162 | 0x673068 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 163 | 0x673068 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 164 | 0x673070 | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 165 | 0x673070 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 166 | 0x673074 | (unique, 0x1000048d, 4) = copy((register, 0x4010, 4)) | (unique, 0x1000048d, 4) | (register, 0x4010, 4) | inferred |
| 167 | 0x67307c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 168 | 0x67307c | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 169 | 0x67307c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 170 | 0x673080 | (register, 0x4048, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4048, 8) | (unique, 0x23d00, 4) | inferred |
| 171 | 0x673084 | (register, 0x4048, 8) = (register, 0x4048, 8) - (register, 0x4040, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | exact |
| 172 | 0x67308c | (unique, 0x4100, 1) = int_sless((unique, 0x100004fd, 8), (const, 0x1, 8)) | (unique, 0x4100, 1) | (unique, 0x100004fd, 8), (const, 0x1, 8) | inferred |
| 173 | 0x67308c | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 174 | 0x67308c | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 175 | 0x67308c | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (unique, 0x3b200, 4) | inferred |
| 176 | 0x67308c | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 177 | 0x67308c | (unique, 0x100004fd, 8) = cast((register, 0x4048, 8)) | (unique, 0x100004fd, 8) | (register, 0x4048, 8) | inferred |
| 178 | 0x673090 | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 179 | 0x673090 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 180 | 0x673094 | (unique, 0x10000354, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x10000354, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 181 | 0x673094 | if ((unique, 0x10000354, 1)) goto (ram, 0x673154, 1) |  | (ram, 0x673154, 1), (unique, 0x10000354, 1) | inferred |
| 182 | 0x673094 | (unique, 0x1000034c, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x1000034c, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 183 | 0x673094 | (unique, 0x10000355, 4) = phi((unique, 0x10000489, 4), (unique, 0x1000048d, 4)) | (unique, 0x10000355, 4) | (unique, 0x10000489, 4), (unique, 0x1000048d, 4) | inferred |
| 184 | 0x673094 | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 185 | 0x673094 | (unique, 0x10000489, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000489, 4) | (unique, 0x3b200, 4) | inferred |
| 186 | 0x673098 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 187 | 0x673098 | (register, 0x4050, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4050, 8) | (unique, 0x48f00, 4) | inferred |
| 188 | 0x673098 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 189 | 0x67309c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 190 | 0x67309c | (register, 0x4058, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4058, 8) | (unique, 0x48f00, 4) | inferred |
| 191 | 0x67309c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 192 | 0x6730a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 193 | 0x6730a4 | (register, 0x4060, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4060, 8) | (unique, 0x48f00, 4) | inferred |
| 194 | 0x6730a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 195 | 0x6730a8 | (register, 0x4048, 8) = int_zext((unique, 0x10000355, 4)) | (register, 0x4048, 8) | (unique, 0x10000355, 4) | inferred |
| 196 | 0x6730b0 | (register, 0x4058, 8) = (register, 0x4058, 8) - (register, 0x4048, 8) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4048, 8) | exact |
| 197 | 0x6730b4 | (unique, 0x3600, 1) = int_lessequal((unique, 0x1000034c, 8), (register, 0x4050, 8)) | (unique, 0x3600, 1) | (unique, 0x1000034c, 8), (register, 0x4050, 8) | inferred |
| 198 | 0x6730b4 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 199 | 0x6730b4 | (unique, 0x3b500, 8) = phi((unique, 0x10000461, 8), (unique, 0x10000469, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000461, 8), (unique, 0x10000469, 8) | inferred |
| 200 | 0x6730b4 | (unique, 0x10000461, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000461, 8) | (register, 0x4050, 8) | inferred |
| 201 | 0x6730b4 | (unique, 0x10000469, 8) = copy((unique, 0x1000034c, 8)) | (unique, 0x10000469, 8) | (unique, 0x1000034c, 8) | inferred |
| 202 | 0x6730bc | (unique, 0x3d00, 1) = int_slessequal((unique, 0x10000505, 8), (unique, 0x1000050d, 8)) | (unique, 0x3d00, 1) | (unique, 0x10000505, 8), (unique, 0x1000050d, 8) | inferred |
| 203 | 0x6730bc | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 204 | 0x6730bc | (unique, 0x3b500, 8) = phi((unique, 0x10000441, 8), (unique, 0x10000449, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000441, 8), (unique, 0x10000449, 8) | inferred |
| 205 | 0x6730bc | (unique, 0x10000441, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000441, 8) | (unique, 0x3b500, 8) | inferred |
| 206 | 0x6730bc | (unique, 0x10000449, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000449, 8) | (register, 0x4058, 8) | inferred |
| 207 | 0x6730bc | (unique, 0x10000505, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000505, 8) | (register, 0x4058, 8) | inferred |
| 208 | 0x6730bc | (unique, 0x1000050d, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x1000050d, 8) | (unique, 0x3b500, 8) | inferred |
| 209 | 0x6730c0 | (register, 0x4050, 8) = (register, 0x4060, 8) - (register, 0x4048, 8) | (register, 0x4050, 8) | (register, 0x4060, 8), (register, 0x4048, 8) | exact |
| 210 | 0x6730c8 | (unique, 0x3d00, 1) = int_slessequal((unique, 0x10000515, 8), (unique, 0x1000051d, 8)) | (unique, 0x3d00, 1) | (unique, 0x10000515, 8), (unique, 0x1000051d, 8) | inferred |
| 211 | 0x6730c8 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 212 | 0x6730c8 | (unique, 0x3b500, 8) = phi((unique, 0x10000421, 8), (unique, 0x10000429, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000421, 8), (unique, 0x10000429, 8) | inferred |
| 213 | 0x6730c8 | (unique, 0x10000421, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000421, 8) | (unique, 0x3b500, 8) | inferred |
| 214 | 0x6730c8 | (unique, 0x10000429, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000429, 8) | (register, 0x4050, 8) | inferred |
| 215 | 0x6730c8 | (unique, 0x10000515, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000515, 8) | (register, 0x4050, 8) | inferred |
| 216 | 0x6730c8 | (unique, 0x1000051d, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x1000051d, 8) | (unique, 0x3b500, 8) | inferred |
| 217 | 0x6730d0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (unique, 0x10000525, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (unique, 0x10000525, 8) | inferred |
| 218 | 0x6730d0 | if ((unique, 0x2400, 1)) goto (ram, 0x673154, 1) |  | (ram, 0x673154, 1), (unique, 0x2400, 1) | inferred |
| 219 | 0x6730d0 | (unique, 0x10000525, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x10000525, 8) | (unique, 0x3b500, 8) | inferred |
| 220 | 0x6730d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 221 | 0x6730d4 | (register, 0x40e0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40e0, 8) | (unique, 0x48f00, 4) | inferred |
| 222 | 0x6730d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 223 | 0x6730d8 | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 224 | 0x6730dc | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 225 | 0x6730e0 | (register, 0x40c0, 8) = int_mult((register, 0x40e0, 8), (register, 0x4048, 8)) | (register, 0x40c0, 8) | (register, 0x40e0, 8), (register, 0x4048, 8) | inferred |
| 226 | 0x6730e4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000029c, 8) | exact |
| 227 | 0x6730e4 | (register, 0x4040, 8) = phi((unique, 0x3b500, 8), (unique, 0x3b500, 8)) | (register, 0x4040, 8) | (unique, 0x3b500, 8), (unique, 0x3b500, 8) | inferred |
| 228 | 0x6730e4 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x24100, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x24100, 8) | inferred |
| 229 | 0x6730e4 | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (unique, 0x24100, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (unique, 0x24100, 8) | inferred |
| 230 | 0x6730e4 | (unique, 0x1000029c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000029c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 231 | 0x6730e8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100002ac, 8) | exact |
| 232 | 0x6730e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 233 | 0x6730e8 | (unique, 0x100002ac, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 234 | 0x6730ec | (register, 0x40c8, 8) = int_mult((register, 0x4040, 8), (register, 0x40e0, 8)) | (register, 0x40c8, 8) | (register, 0x4040, 8), (register, 0x40e0, 8) | inferred |
| 235 | 0x6730f4 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 236 | 0x6730f4 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x40d8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x40d8, 8), (const, 0x8, 8) | inferred |
| 237 | 0x673104 | (register, 0x4050, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (register, 0x40c0, 8), (register, 0x40c8, 8)) |  | (register, 0x4050, 8), (register, 0x4000, 8), (unique, 0x23700, 8),... | inferred |
| 238 | 0x673108 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 239 | 0x673108 | (unique, 0x47e00, 8) = int_zext((unique, 0x47c00, 4)) | (unique, 0x47e00, 8) | (unique, 0x47c00, 4) | inferred |
| 240 | 0x673108 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 241 | 0x673108 | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 242 | 0x673108 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 243 | 0x673108 | (unique, 0x47f00, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x47f00, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 244 | 0x67310c | (unique, 0x24100, 8) = (register, 0x40d8, 8) + (unique, 0x48200, 8) | (unique, 0x24100, 8) | (register, 0x40d8, 8), (unique, 0x48200, 8) | exact |
| 245 | 0x673114 | (unique, 0x2200, 1) = int_slessequal((unique, 0x1000052d, 8), (unique, 0x24100, 8)) | (unique, 0x2200, 1) | (unique, 0x1000052d, 8), (unique, 0x24100, 8) | inferred |
| 246 | 0x673114 | if ((unique, 0x2200, 1)) goto (ram, 0x673154, 1) |  | (ram, 0x673154, 1), (unique, 0x2200, 1) | inferred |
| 247 | 0x673114 | (unique, 0x1000052d, 8) = cast((unique, 0x47e00, 8)) | (unique, 0x1000052d, 8) | (unique, 0x47e00, 8) | inferred |
| 248 | 0x673118 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 249 | 0x673118 | (unique, 0x47e00, 8) = int_zext((unique, 0x47c00, 4)) | (unique, 0x47e00, 8) | (unique, 0x47c00, 4) | inferred |
| 250 | 0x673118 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 251 | 0x673118 | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 252 | 0x673118 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 253 | 0x673118 | (unique, 0x47f00, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x47f00, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 254 | 0x67311c | (register, 0x4048, 8) = (unique, 0x47e00, 8) - (unique, 0x24100, 8) | (register, 0x4048, 8) | (unique, 0x47e00, 8), (unique, 0x24100, 8) | exact |
| 255 | 0x673120 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 256 | 0x673120 | (register, 0x4060, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4060, 8) | (unique, 0x48f00, 4) | inferred |
| 257 | 0x673120 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 258 | 0x673128 | (unique, 0x4100, 1) = int_slessequal((unique, 0x10000535, 8), (unique, 0x1000053d, 8)) | (unique, 0x4100, 1) | (unique, 0x10000535, 8), (unique, 0x1000053d, 8) | inferred |
| 259 | 0x673128 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 260 | 0x673128 | (unique, 0x3b500, 8) = phi((unique, 0x10000401, 8), (unique, 0x10000409, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000401, 8), (unique, 0x10000409, 8) | inferred |
| 261 | 0x673128 | (unique, 0x10000401, 8) = copy((unique, 0x48200, 8)) | (unique, 0x10000401, 8) | (unique, 0x48200, 8) | inferred |
| 262 | 0x673128 | (unique, 0x10000409, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000409, 8) | (register, 0x4048, 8) | inferred |
| 263 | 0x673128 | (unique, 0x10000535, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000535, 8) | (register, 0x4048, 8) | inferred |
| 264 | 0x673128 | (unique, 0x1000053d, 8) = cast((unique, 0x48200, 8)) | (unique, 0x1000053d, 8) | (unique, 0x48200, 8) | inferred |
| 265 | 0x67312c | (unique, 0x24100, 8) = (unique, 0x24100, 8) + (unique, 0x47e00, 8) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (unique, 0x47e00, 8) | exact |
| 266 | 0x673130 | (register, 0x4050, 8) = (unique, 0x48200, 8) - (unique, 0x24100, 8) | (register, 0x4050, 8) | (unique, 0x48200, 8), (unique, 0x24100, 8) | exact |
| 267 | 0x673138 | (unique, 0x3d00, 1) = int_slessequal((unique, 0x10000545, 8), (unique, 0x1000054d, 8)) | (unique, 0x3d00, 1) | (unique, 0x10000545, 8), (unique, 0x1000054d, 8) | inferred |
| 268 | 0x673138 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 269 | 0x673138 | (unique, 0x3b500, 8) = phi((unique, 0x100003e1, 8), (unique, 0x100003e9, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003e1, 8), (unique, 0x100003e9, 8) | inferred |
| 270 | 0x673138 | (unique, 0x100003e1, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100003e1, 8) | (unique, 0x3b500, 8) | inferred |
| 271 | 0x673138 | (unique, 0x100003e9, 8) = copy((register, 0x4050, 8)) | (unique, 0x100003e9, 8) | (register, 0x4050, 8) | inferred |
| 272 | 0x673138 | (unique, 0x10000545, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000545, 8) | (register, 0x4050, 8) | inferred |
| 273 | 0x673138 | (unique, 0x1000054d, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x1000054d, 8) | (unique, 0x3b500, 8) | inferred |
| 274 | 0x67313c | (register, 0x4048, 8) = (register, 0x4060, 8) - (unique, 0x24100, 8) | (register, 0x4048, 8) | (register, 0x4060, 8), (unique, 0x24100, 8) | exact |
| 275 | 0x673144 | (unique, 0x3d00, 1) = int_slessequal((unique, 0x10000555, 8), (unique, 0x1000055d, 8)) | (unique, 0x3d00, 1) | (unique, 0x10000555, 8), (unique, 0x1000055d, 8) | inferred |
| 276 | 0x673144 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 277 | 0x673144 | (unique, 0x3b500, 8) = phi((unique, 0x100003c1, 8), (unique, 0x100003c9, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003c1, 8), (unique, 0x100003c9, 8) | inferred |
| 278 | 0x673144 | (unique, 0x100003c1, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100003c1, 8) | (unique, 0x3b500, 8) | inferred |
| 279 | 0x673144 | (unique, 0x100003c9, 8) = copy((register, 0x4048, 8)) | (unique, 0x100003c9, 8) | (register, 0x4048, 8) | inferred |
| 280 | 0x673144 | (unique, 0x10000555, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000555, 8) | (register, 0x4048, 8) | inferred |
| 281 | 0x673144 | (unique, 0x1000055d, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x1000055d, 8) | (unique, 0x3b500, 8) | inferred |
| 282 | 0x67314c | (unique, 0x24100, 8) = (register, 0x40c8, 8) + (register, 0x40c0, 8) | (unique, 0x24100, 8) | (register, 0x40c8, 8), (register, 0x40c0, 8) | exact |
| 283 | 0x673150 | (unique, 0x2800, 1) = int_sless((const, 0x0, 8), (unique, 0x10000565, 8)) | (unique, 0x2800, 1) | (const, 0x0, 8), (unique, 0x10000565, 8) | inferred |
| 284 | 0x673150 | if ((unique, 0x2800, 1)) goto (ram, 0x6730e4, 1) |  | (ram, 0x6730e4, 1), (unique, 0x2800, 1) | inferred |
| 285 | 0x673150 | (unique, 0x10000565, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x10000565, 8) | (unique, 0x3b500, 8) | inferred |
| 286 | 0x673154 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 287 | 0x673154 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 288 | 0x673158 | (register, 0x105, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (unique, 0x48f00, 4) | inferred |
| 289 | 0x67315c | if ((register, 0x105, 1)) goto (ram, 0x67321c, 1) |  | (ram, 0x67321c, 1), (register, 0x105, 1) | inferred |
| 290 | 0x673160 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 291 | 0x673164 | if ((register, 0x105, 1)) goto (ram, 0x673194, 1) |  | (ram, 0x673194, 1), (register, 0x105, 1) | inferred |
| 292 | 0x67316c | (unique, 0x31500, 1) = int_notequal((register, 0x4020, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4020, 1), (const, 0x0, 1) | inferred |
| 293 | 0x67316c | if ((unique, 0x31500, 1)) goto (ram, 0x6731ec, 1) |  | (ram, 0x6731ec, 1), (unique, 0x31500, 1) | inferred |
| 294 | 0x67316c | (unique, 0x10000491, 4) = copy((register, 0x4010, 4)) | (unique, 0x10000491, 4) | (register, 0x4010, 4) | inferred |
| 295 | 0x673170 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002e4, 8) | exact |
| 296 | 0x673170 | (unique, 0x100002e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 297 | 0x67317c | *((unique, 0xc000, 8)) = (const, 0x16, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x16, 4) | exact |
| 298 | 0x67317c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 299 | 0x673180 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002ec, 8) | exact |
| 300 | 0x673180 | (unique, 0x100002ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ec, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 301 | 0x673184 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000399, 8) | exact |
| 302 | 0x673184 | (unique, 0x10000399, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000399, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 303 | 0x673188 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 304 | 0x673190 | branch((ram, 0x67319c, 1)) |  | (ram, 0x67319c, 1) | inferred |
| 305 | 0x673198 | (unique, 0x31500, 1) = int_notequal((register, 0x4020, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4020, 1), (const, 0x0, 1) | inferred |
| 306 | 0x673198 | if ((unique, 0x31500, 1)) goto (ram, 0x6731a4, 1) |  | (ram, 0x6731a4, 1), (unique, 0x31500, 1) | inferred |
| 307 | 0x673198 | (unique, 0x10000171, 1) = copy((const, 0x0, 1)) | (unique, 0x10000171, 1) | (const, 0x0, 1) | inferred |
| 308 | 0x67319c | (register, 0x4040, 4) = phi((unique, 0x10000491, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x10000491, 4), (unique, 0x48f00, 4) | inferred |
| 309 | 0x67319c | (register, 0x4048, 1) = copy((const, 0x1, 1)) | (register, 0x4048, 1) | (const, 0x1, 1) | inferred |
| 310 | 0x6731a0 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 311 | 0x6731a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 312 | 0x6731a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 313 | 0x6731a4 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 314 | 0x6731a4 | (register, 0x4048, 1) = phi((register, 0x4048, 1), (unique, 0x10000171, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (unique, 0x10000171, 1) | inferred |
| 315 | 0x6731a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 316 | 0x6731ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 317 | 0x6731ac | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 318 | 0x6731b0 | (unique, 0x79a00, 4) = (unique, 0x1000016c, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x1000016c, 4), (unique, 0x48f00, 4) | exact |
| 319 | 0x6731b4 | (unique, 0x79a00, 4) = (unique, 0x23d00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x23d00, 4), (unique, 0x48f00, 4) | exact |
| 320 | 0x6731b8 | (register, 0x105, 1) = int_less((unique, 0x79a00, 4), (unique, 0x79a00, 4)) | (register, 0x105, 1) | (unique, 0x79a00, 4), (unique, 0x79a00, 4) | inferred |
| 321 | 0x6731bc | if ((register, 0x105, 1)) goto (ram, 0x67321c, 1) |  | (ram, 0x67321c, 1), (register, 0x105, 1) | inferred |
| 322 | 0x6731c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 323 | 0x6731c0 | (register, 0x40b0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b0, 8) | (unique, 0x48f00, 4) | inferred |
| 324 | 0x6731c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 325 | 0x6731c4 | (register, 0x40b8, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x40b8, 8) | (unique, 0x79a00, 4) | inferred |
| 326 | 0x6731c8 | (register, 0x40c0, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x40c0, 8) | (unique, 0x79a00, 4) | inferred |
| 327 | 0x6731cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000314, 8) | exact |
| 328 | 0x6731cc | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 329 | 0x6731cc | (unique, 0x10000314, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000314, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 330 | 0x6731d4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 331 | 0x6731d4 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 332 | 0x6731d8 | (ram, 0x31c700, 8)((register, 0x4000, 8), (register, 0x40b0, 8)) |  | (ram, 0x31c700, 8), (register, 0x4000, 8), (register, 0x40b0, 8) | inferred |
| 333 | 0x6731dc | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 334 | 0x6731e0 | (register, 0x108, 1) = int_notequal((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 335 | 0x6731e4 | if ((register, 0x108, 1)) goto (ram, 0x6731cc, 1) |  | (ram, 0x6731cc, 1), (register, 0x108, 1) | inferred |
| 336 | 0x6731ec | (register, 0x4048, 1) = copy((const, 0x0, 1)) | (register, 0x4048, 1) | (const, 0x0, 1) | inferred |
| 337 | 0x6731f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 338 | 0x6731f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 339 | 0x6731f8 | (unique, 0x1000016b, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x1000016b, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 340 | 0x6731f8 | if ((unique, 0x1000016b, 1)) goto (ram, 0x6731ac, 1) |  | (ram, 0x6731ac, 1), (unique, 0x1000016b, 1) | inferred |
| 341 | 0x6731f8 | (unique, 0x1000016c, 4) = phi((unique, 0x10000491, 4), (register, 0x4040, 4)) | (unique, 0x1000016c, 4) | (unique, 0x10000491, 4), (register, 0x4040, 4) | inferred |
| 342 | 0x6731f8 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 343 | 0x6731f8 | (unique, 0x10000170, 1) = phi((register, 0x4048, 1), (register, 0x4048, 1)) | (unique, 0x10000170, 1) | (register, 0x4048, 1), (register, 0x4048, 1) | inferred |
| 344 | 0x6731fc | if ((unique, 0x10000173, 1)) goto (ram, 0x67321c, 1) |  | (ram, 0x67321c, 1), (unique, 0x10000173, 1) | inferred |
| 345 | 0x6731fc | (unique, 0x10000173, 1) = bool_negate((unique, 0x10000170, 1)) | (unique, 0x10000173, 1) | (unique, 0x10000170, 1) | inferred |
| 346 | 0x673200 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000324, 8) | exact |
| 347 | 0x673200 | (unique, 0x10000324, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000324, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 348 | 0x67320c | *((unique, 0xc000, 8)) = (const, 0x16, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x16, 4) | exact |
| 349 | 0x67320c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 350 | 0x673210 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000032c, 8) | exact |
| 351 | 0x673210 | (unique, 0x1000032c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000032c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 352 | 0x673214 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003b1, 8) | exact |
| 353 | 0x673214 | (unique, 0x100003b1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003b1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 354 | 0x673218 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 355 | 0x673220 | (unique, 0x31500, 1) = int_notequal((register, 0x4020, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4020, 1), (const, 0x0, 1) | inferred |
| 356 | 0x673220 | if ((unique, 0x31500, 1)) goto (ram, 0x67322c, 1) |  | (ram, 0x67322c, 1), (unique, 0x31500, 1) | inferred |
| 357 | 0x673228 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 358 | 0x673228 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x25, 8) | inferred |
| 359 | 0x67322c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 360 | 0x67322c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 361 | 0x673230 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000344, 8) | exact |
| 362 | 0x673230 | (unique, 0x10000344, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000344, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 363 | 0x67323c | (unique, 0x79a00, 4) = (register, 0x4010, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (register, 0x4010, 4), (unique, 0x48f00, 4) | exact |
| 364 | 0x67324c | (unique, 0xab00, 8) = int_zext((unique, 0x79a00, 4)) | (unique, 0xab00, 8) | (unique, 0x79a00, 4) | inferred |
| 365 | 0x67324c | (register, 0x4000, 8) = copy((unique, 0x22800, 8)) | (register, 0x4000, 8) | (unique, 0x22800, 8) | inferred |
| 366 | 0x67324c | (unique, 0x22800, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 367 | 0x673254 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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

**Basic Blocks:** 66 | **Edges:** 103

```mermaid
flowchart TD
    BB0["Block 0\n0x672ee8\n0x672f20"]
    BB1["Block 1\n0x672f24\n0x672f2c"]
    BB2["Block 2\n0x672f30\n0x672f34"]
    BB3["Block 3\n0x672f38\n0x672f50"]
    BB4["Block 4\n0x672f54\n0x672f5c"]
    BB5["Block 5\n0x672f60\n0x672f6c"]
    BB6["Block 6\n0x672f70\n0x672f74"]
    BB7["Block 7\n0x672f78\n0x672f90"]
    BB8["Block 8\n0x672f94\n0x672f98"]
    BB9["Block 9\n0x672f9c\n0x672fa0"]
    BB10["Block 10\n0x672fa4\n0x672fb8"]
    BB11["Block 11\n0x672fb8\n0x672fb8"]
    BB12["Block 12\n0x672fb8\n0x672fc0"]
    BB13["Block 13\n0x672fc0\n0x672fc0"]
    BB14["Block 14\n0x672fc0\n0x672fcc"]
    BB15["Block 15\n0x672fcc\n0x672fcc"]
    BB16["Block 16\n0x672fcc\n0x672fd4"]
    BB17["Block 17\n0x672fd8\n0x672fe4"]
    BB18["Block 18\n0x672fe8\n0x673018"]
    BB19["Block 19\n0x67301c\n0x67302c"]
    BB20["Block 20\n0x67302c\n0x67302c"]
    BB21["Block 21\n0x67302c\n0x67303c"]
    BB22["Block 22\n0x67303c\n0x67303c"]
    BB23["Block 23\n0x67303c\n0x673048"]
    BB24["Block 24\n0x673048\n0x673048"]
    BB25["Block 25\n0x673048\n0x673054"]
    BB26["Block 26\n0x673058\n0x673058"]
    BB27["Block 27\n0x67305c\n0x673064"]
    BB28["Block 28\n0x67307c\n0x67308c"]
    BB29["Block 29\n0x67308c\n0x67308c"]
    BB30["Block 30\n0x67308c\n0x673094"]
    BB31["Block 31\n0x673068\n0x673074"]
    BB32["Block 32\n0x673094\n0x673094"]
    BB33["Block 33\n0x673098\n0x6730b4"]
    BB34["Block 34\n0x6730b4\n0x6730b4"]
    BB35["Block 35\n0x6730b4\n0x6730bc"]
    BB36["Block 36\n0x6730bc\n0x6730bc"]
    BB37["Block 37\n0x6730bc\n0x6730c8"]
    BB38["Block 38\n0x6730c8\n0x6730c8"]
    BB39["Block 39\n0x6730c8\n0x6730d0"]
    BB40["Block 40\n0x6730d4\n0x6730e0"]
    BB41["Block 41\n0x6730e4\n0x673114"]
    BB42["Block 42\n0x673118\n0x673128"]
    BB43["Block 43\n0x673128\n0x673128"]
    BB44["Block 44\n0x673128\n0x673138"]
    BB45["Block 45\n0x673138\n0x673138"]
    BB46["Block 46\n0x673138\n0x673144"]
    BB47["Block 47\n0x673144\n0x673144"]
    BB48["Block 48\n0x673144\n0x673150"]
    BB49["Block 49\n0x673154\n0x67315c"]
    BB50["Block 50\n0x673160\n0x673164"]
    BB51["Block 51\n0x673194\n0x673198"]
    BB52["Block 52\n0x673168\n0x67316c"]
    BB53["Block 53\n0x673170\n0x673190"]
    BB54["Block 54\n0x67319c\n0x6731a0"]
    BB55["Block 55\n0x6731a4\n0x6731a8"]
    BB56["Block 56\n0x6731ec\n0x6731f8"]
    BB57["Block 57\n0x6731f8\n0x6731f8"]
    BB58["Block 58\n0x6731fc\n0x6731fc"]
    BB59["Block 59\n0x673200\n0x673218"]
    BB60["Block 60\n0x6731ac\n0x6731bc"]
    BB61["Block 61\n0x6731c0\n0x6731c8"]
    BB62["Block 62\n0x6731cc\n0x6731e4"]
    BB63["Block 63\n0x67321c\n0x673220"]
    BB64["Block 64\n0x673224\n0x673228"]
    BB65["Block 65\n0x67322c\n0x673254"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB49
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB27
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB26
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB26
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB26
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB18
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB31
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB49
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB49
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB49
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB41
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB63
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB52
    BB51 -->|"branch false"| BB55
    BB51 -->|"branch true"| BB54
    BB52 -->|"branch false"| BB56
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"fallthrough"| BB57
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB60
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB63
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB63
    BB60 -->|"branch false"| BB63
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB63
    BB62 -->|"branch true"| BB62
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB65
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x672ee8 | 0x672f20 | 0 | 2 |
| 1 | 0x672f24 | 0x672f2c | 1 | 2 |
| 2 | 0x672f30 | 0x672f34 | 1 | 2 |
| 3 | 0x672f38 | 0x672f50 | 3 | 1 |
| 4 | 0x672f54 | 0x672f5c | 2 | 2 |
| 5 | 0x672f60 | 0x672f6c | 1 | 2 |
| 6 | 0x672f70 | 0x672f74 | 2 | 2 |
| 7 | 0x672f78 | 0x672f90 | 1 | 1 |
| 8 | 0x672f94 | 0x672f98 | 2 | 2 |
| 9 | 0x672f9c | 0x672fa0 | 1 | 2 |
| 10 | 0x672fa4 | 0x672fb8 | 1 | 2 |
| 11 | 0x672fb8 | 0x672fb8 | 1 | 1 |
| 12 | 0x672fb8 | 0x672fc0 | 2 | 2 |
| 13 | 0x672fc0 | 0x672fc0 | 1 | 1 |
| 14 | 0x672fc0 | 0x672fcc | 2 | 2 |
| 15 | 0x672fcc | 0x672fcc | 1 | 1 |
| 16 | 0x672fcc | 0x672fd4 | 2 | 2 |
| 17 | 0x672fd8 | 0x672fe4 | 1 | 1 |
| 18 | 0x672fe8 | 0x673018 | 2 | 2 |
| 19 | 0x67301c | 0x67302c | 1 | 2 |
| 20 | 0x67302c | 0x67302c | 1 | 1 |
| 21 | 0x67302c | 0x67303c | 2 | 2 |
| 22 | 0x67303c | 0x67303c | 1 | 1 |
| 23 | 0x67303c | 0x673048 | 2 | 2 |
| 24 | 0x673048 | 0x673048 | 1 | 1 |
| 25 | 0x673048 | 0x673054 | 2 | 2 |
| 26 | 0x673058 | 0x673058 | 4 | 1 |
| 27 | 0x67305c | 0x673064 | 2 | 2 |
| 28 | 0x67307c | 0x67308c | 1 | 2 |
| 29 | 0x67308c | 0x67308c | 1 | 1 |
| 30 | 0x67308c | 0x673094 | 2 | 1 |
| 31 | 0x673068 | 0x673074 | 1 | 1 |
| 32 | 0x673094 | 0x673094 | 2 | 2 |
| 33 | 0x673098 | 0x6730b4 | 1 | 2 |
| 34 | 0x6730b4 | 0x6730b4 | 1 | 1 |
| 35 | 0x6730b4 | 0x6730bc | 2 | 2 |
| 36 | 0x6730bc | 0x6730bc | 1 | 1 |
| 37 | 0x6730bc | 0x6730c8 | 2 | 2 |
| 38 | 0x6730c8 | 0x6730c8 | 1 | 1 |
| 39 | 0x6730c8 | 0x6730d0 | 2 | 2 |
| 40 | 0x6730d4 | 0x6730e0 | 1 | 1 |
| 41 | 0x6730e4 | 0x673114 | 2 | 2 |
| 42 | 0x673118 | 0x673128 | 1 | 2 |
| 43 | 0x673128 | 0x673128 | 1 | 1 |
| 44 | 0x673128 | 0x673138 | 2 | 2 |
| 45 | 0x673138 | 0x673138 | 1 | 1 |
| 46 | 0x673138 | 0x673144 | 2 | 2 |
| 47 | 0x673144 | 0x673144 | 1 | 1 |
| 48 | 0x673144 | 0x673150 | 2 | 2 |
| 49 | 0x673154 | 0x67315c | 5 | 2 |
| 50 | 0x673160 | 0x673164 | 1 | 2 |
| 51 | 0x673194 | 0x673198 | 1 | 2 |
| 52 | 0x673168 | 0x67316c | 1 | 2 |
| 53 | 0x673170 | 0x673190 | 1 | 1 |
| 54 | 0x67319c | 0x6731a0 | 2 | 1 |
| 55 | 0x6731a4 | 0x6731a8 | 2 | 1 |
| 56 | 0x6731ec | 0x6731f8 | 1 | 1 |
| 57 | 0x6731f8 | 0x6731f8 | 2 | 2 |
| 58 | 0x6731fc | 0x6731fc | 1 | 2 |
| 59 | 0x673200 | 0x673218 | 1 | 1 |
| 60 | 0x6731ac | 0x6731bc | 1 | 2 |
| 61 | 0x6731c0 | 0x6731c8 | 1 | 1 |
| 62 | 0x6731cc | 0x6731e4 | 2 | 2 |
| 63 | 0x67321c | 0x673220 | 5 | 2 |
| 64 | 0x673224 | 0x673228 | 1 | 1 |
| 65 | 0x67322c | 0x673254 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 40 | **Edges:** 66

```mermaid
flowchart TD
    BB0["Block 0\n0x672ee8\n0x672f23"]
    BB1["Block 1\n0x672f24\n0x672f2f"]
    BB2["Block 2\n0x672f30\n0x672f37"]
    BB3["Block 3\n0x672f38\n0x672f53"]
    BB4["Block 4\n0x672f54\n0x672f5f"]
    BB5["Block 5\n0x672f60\n0x672f6f"]
    BB6["Block 6\n0x672f70\n0x672f77"]
    BB7["Block 7\n0x672f78\n0x672f93"]
    BB8["Block 8\n0x672f94\n0x672f9b"]
    BB9["Block 9\n0x672f9c\n0x672fa3"]
    BB10["Block 10\n0x672fa4\n0x672fd7"]
    BB11["Block 11\n0x672fd8\n0x672fe7"]
    BB12["Block 12\n0x672fe8\n0x67301b"]
    BB13["Block 13\n0x67301c\n0x673057"]
    BB14["Block 14\n0x673058\n0x67305b"]
    BB15["Block 15\n0x67305c\n0x673067"]
    BB16["Block 16\n0x673068\n0x673077"]
    BB17["Block 17\n0x673078\n0x67307b"]
    BB18["Block 18\n0x67307c\n0x673097"]
    BB19["Block 19\n0x673098\n0x6730d3"]
    BB20["Block 20\n0x6730d4\n0x6730e3"]
    BB21["Block 21\n0x6730e4\n0x673117"]
    BB22["Block 22\n0x673118\n0x673153"]
    BB23["Block 23\n0x673154\n0x67315f"]
    BB24["Block 24\n0x673160\n0x673167"]
    BB25["Block 25\n0x673168\n0x67316f"]
    BB26["Block 26\n0x673170\n0x673193"]
    BB27["Block 27\n0x673194\n0x67319b"]
    BB28["Block 28\n0x67319c\n0x6731a3"]
    BB29["Block 29\n0x6731a4\n0x6731ab"]
    BB30["Block 30\n0x6731ac\n0x6731bf"]
    BB31["Block 31\n0x6731c0\n0x6731cb"]
    BB32["Block 32\n0x6731cc\n0x6731e7"]
    BB33["Block 33\n0x6731e8\n0x6731eb"]
    BB34["Block 34\n0x6731ec\n0x6731fb"]
    BB35["Block 35\n0x6731fc\n0x6731ff"]
    BB36["Block 36\n0x673200\n0x67321b"]
    BB37["Block 37\n0x67321c\n0x673223"]
    BB38["Block 38\n0x673224\n0x67322b"]
    BB39["Block 39\n0x67322c\n0x673257"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB23
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB12
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB23
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB21
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB37
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB34
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB35
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB37
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB37
    BB34 -->|"CONDITIONAL JUMP"| BB30
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x672ee8 | 0x672f23 | 15 |
| 1 | 0x672f24 | 0x672f2f | 3 |
| 2 | 0x672f30 | 0x672f37 | 2 |
| 3 | 0x672f38 | 0x672f53 | 7 |
| 4 | 0x672f54 | 0x672f5f | 3 |
| 5 | 0x672f60 | 0x672f6f | 4 |
| 6 | 0x672f70 | 0x672f77 | 2 |
| 7 | 0x672f78 | 0x672f93 | 7 |
| 8 | 0x672f94 | 0x672f9b | 2 |
| 9 | 0x672f9c | 0x672fa3 | 2 |
| 10 | 0x672fa4 | 0x672fd7 | 13 |
| 11 | 0x672fd8 | 0x672fe7 | 4 |
| 12 | 0x672fe8 | 0x67301b | 13 |
| 13 | 0x67301c | 0x673057 | 15 |
| 14 | 0x673058 | 0x67305b | 1 |
| 15 | 0x67305c | 0x673067 | 3 |
| 16 | 0x673068 | 0x673077 | 4 |
| 17 | 0x673078 | 0x67307b | 1 |
| 18 | 0x67307c | 0x673097 | 7 |
| 19 | 0x673098 | 0x6730d3 | 15 |
| 20 | 0x6730d4 | 0x6730e3 | 4 |
| 21 | 0x6730e4 | 0x673117 | 13 |
| 22 | 0x673118 | 0x673153 | 15 |
| 23 | 0x673154 | 0x67315f | 3 |
| 24 | 0x673160 | 0x673167 | 2 |
| 25 | 0x673168 | 0x67316f | 2 |
| 26 | 0x673170 | 0x673193 | 9 |
| 27 | 0x673194 | 0x67319b | 2 |
| 28 | 0x67319c | 0x6731a3 | 2 |
| 29 | 0x6731a4 | 0x6731ab | 2 |
| 30 | 0x6731ac | 0x6731bf | 5 |
| 31 | 0x6731c0 | 0x6731cb | 3 |
| 32 | 0x6731cc | 0x6731e7 | 7 |
| 33 | 0x6731e8 | 0x6731eb | 1 |
| 34 | 0x6731ec | 0x6731fb | 4 |
| 35 | 0x6731fc | 0x6731ff | 1 |
| 36 | 0x673200 | 0x67321b | 7 |
| 37 | 0x67321c | 0x673223 | 2 |
| 38 | 0x673224 | 0x67322b | 2 |
| 39 | 0x67322c | 0x673257 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 16 | 17 |
| 18 | 19 |
| 27 | 28 |
| 27 | 31 |
| 32 | 33 |
| 39 | 40 |
| 41 | 42 |
| 49 | 50 |
| 50 | 51 |
| 50 | 52 |
| 52 | 53 |
| 50 | 54 |
| 50 | 55 |
| 52 | 56 |
| 50 | 57 |
| 57 | 58 |
| 58 | 59 |
| 57 | 60 |
| 60 | 61 |
| 61 | 62 |
| 49 | 63 |
| 63 | 64 |
| 63 | 65 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | num_rows | typedef JDIMENSION uint |
| parameter | start_row | typedef JDIMENSION uint |
| parameter | writable | typedef boolean uchar |
| parameter | ptr | typedef jvirt_sarray_ptr jvirt_sarray... |
| parameter | cinfo | typedef j_common_ptr jpeg_common_stru... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31c700, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    access_virt_sarray["access_virt_sarray"]
    None_callee[""]
    access_virt_sarray --->|"indirect"| None_callee
    None_callee[""]
    access_virt_sarray --->|"indirect"| None_callee
    None_callee[""]
    access_virt_sarray --->|"indirect"| None_callee
    None_callee[""]
    access_virt_sarray --->|"indirect"| None_callee
    None_callee[""]
    access_virt_sarray --->|"indirect"| None_callee
    jzero_far_callee["jzero_far"]
    access_virt_sarray -->|"call"| jzero_far_callee
    None_callee[""]
    access_virt_sarray --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x672f50` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x672f90` | Yes | No |  |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x673008` | Yes | No |  |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x673104` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x673188` | Yes | No |  |
| `jzero_far` | `—` | `0x31c700` | `0x6731d8` | No | Yes | jzero_far |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x673218` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87bcf0` | — | — | INDIRECTION | No | Yes |
| `0x8de608` | — | — | DATA | No | Yes |
| `0x672214` | jinit_memory_mgr | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | access_virt_sarray | — | WRITE | Yes | Yes |
