# Function: `get_interesting_appn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66fb6c` |
| **Signature** | `boolean get_interesting_appn(j_decompress_ptr cinfo)` |
| **Return Type** | `typedef boolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 302 |
| **Body Range** | `0x66fb6c` .. `0x670023` |

## Function Metadata

**Comment:**

JDMARKER.C:691
DWARF DIE: c8cdc7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66fb6c
 * Signature: boolean get_interesting_appn(j_decompress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: typedef boolean uchar | typedef boolean uchar
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: int | int
 * TYPE: jpeg_error_mgr * | jpeg_error_mgr
 * TYPE: jpeg_source_mgr * | jpeg_source_mgr
 * TYPE: JOCTET * | JOCTET
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 * TYPE: typedef JOCTET uchar | typedef JOCTET uchar
 * TYPE: byte | byte
 * TYPE: ulong | ulong
 * TYPE: JOCTET[4] | JOCTET[4
 * TYPE: char | char
 * TYPE: typedef UINT8 uchar | typedef UINT8 uchar
 * TYPE: undefined1 | undefined1
 */

/* JDMARKER.C:691
   DWARF DIE: c8cdc7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

boolean get_interesting_appn(j_decompress_ptr cinfo)

{
  uint uVar1;
  uint uVar2;
  JOCTET JVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  boolean bVar8;
  size_t sVar9;
  int iVar10;
  jpeg_error_mgr *pjVar11;
  jpeg_source_mgr *pjVar12;
  JOCTET *pJVar13;
  JOCTET *pJVar14;
  ulong uVar15;
  JOCTET local_78 [4];
  char local_74;
  byte local_73;
  UINT8 local_72;
  UINT8 local_71;
  byte local_70;
  byte local_6f;
  byte local_6e;
  byte local_6d;
  byte local_6c;
  byte local_6b;
  long local_68;
  
                    /* Unresolved local var: JOCTET[14] b@[DW_OP_breg31(sp): +8]
                       Unresolved local var: jpeg_source_mgr * datasrc@[???]
                       Unresolved local var: size_t bytes_in_buffer@[???]
                       Unresolved local var: JOCTET * next_input_byte@[???]
                       Unresolved local var: INT32 length@[???]
                       Unresolved local var: uint i@[???]
                       Unresolved local var: uint numtoread@[???] */
  lVar7 = tpidr_el0;
  local_68 = *(long *)(lVar7 + 0x28);
  pjVar12 = cinfo->src;
  sVar9 = pjVar12->bytes_in_buffer;
  if (sVar9 == 0) {
    bVar8 = (*pjVar12->fill_input_buffer)(cinfo);
    if (bVar8 != '\0') {
      sVar9 = pjVar12->bytes_in_buffer;
      goto LAB_0066fbc0;
    }
LAB_0066fef8:
    bVar8 = '\0';
    goto LAB_0066ff90;
  }
LAB_0066fbc0:
  sVar9 = sVar9 - 1;
  pJVar13 = pjVar12->next_input_byte + 1;
  JVar3 = *pjVar12->next_input_byte;
  if (sVar9 == 0) {
    bVar8 = (*pjVar12->fill_input_buffer)(cinfo);
    if (bVar8 == '\0') goto LAB_0066fef8;
    pJVar13 = pjVar12->next_input_byte;
    sVar9 = pjVar12->bytes_in_buffer;
  }
  pJVar14 = pJVar13 + 1;
  sVar9 = sVar9 - 1;
  uVar5 = (uint)CONCAT11(JVar3,*pJVar13);
  uVar6 = uVar5 - 2;
  uVar1 = uVar6;
  if (uVar5 < 2 || uVar6 == 0) {
    uVar1 = 0;
  }
  uVar2 = 0xe;
  if (uVar5 < 0x10) {
    uVar2 = uVar1;
  }
  if (uVar2 != 0) {
    uVar15 = 0;
    pJVar13 = pJVar14;
    do {
      if (sVar9 == 0) {
        bVar8 = (*pjVar12->fill_input_buffer)(cinfo);
        if (bVar8 == '\0') goto LAB_0066fef8;
        pJVar13 = pjVar12->next_input_byte;
        sVar9 = pjVar12->bytes_in_buffer;
      }
      pJVar14 = pJVar13 + 1;
      sVar9 = sVar9 - 1;
      local_78[uVar15] = *pJVar13;
      uVar15 = uVar15 + 1;
      pJVar13 = pJVar14;
    } while (uVar15 < uVar2);
  }
  if (cinfo->unread_marker == 0xee) {
                    /* Begin: inline void examine_app14(j_decompress_ptr cinfo, JOCTET * data, uint
                       datalen, INT32 remaining)
                       Unresolved local var: uint version@[???]
                       Unresolved local var: uint transform@[???]
                       Unresolved local var: uint flags0@[???]
                       Unresolved local var: uint flags1@[???] */
    if (((((uVar2 < 0xc) || (local_78[0] != 'A')) || (local_78[1] != 'd')) ||
        ((local_78[2] != 'o' || (local_78[3] != 'b')))) || (local_74 != 'e')) {
      cinfo->err->msg_code = 0x4e;
      (cinfo->err->msg_parm).i[0] = uVar6;
      (*cinfo->err->emit_message)((j_common_ptr)cinfo,1);
    }
    else {
      pjVar11 = cinfo->err;
      *(uint *)&pjVar11->msg_parm = (uint)CONCAT11(local_73,local_72);
      *(uint *)((long)&pjVar11->msg_parm + 4) = (uint)CONCAT11(local_71,local_70);
      *(uint *)((long)&pjVar11->msg_parm + 8) = (uint)CONCAT11(local_6f,local_6e);
      *(uint *)((long)&pjVar11->msg_parm + 0xc) = (uint)local_6d;
      cinfo->err->msg_code = 0x4c;
      (*cinfo->err->emit_message)((j_common_ptr)cinfo,1);
      cinfo->saw_Adobe_marker = '\x01';
      cinfo->Adobe_transform = local_6d;
    }
  }
  else if (cinfo->unread_marker == 0xe0) {
                    /* Begin: inline void examine_app0(j_decompress_ptr cinfo, JOCTET * data, uint
                       datalen, INT32 remaining)
                       Unresolved local var: INT32 totallen@[???] */
    if (uVar2 < 0xe) {
      if (((uVar2 < 6) || (local_78[0] != 'J')) || (local_78[1] != 'F')) {
LAB_0066ff44:
        pjVar11 = cinfo->err;
        iVar10 = 0x4d;
      }
      else {
LAB_0066ff24:
        if ((local_78[2] != 'X') || ((local_78[3] != 'X' || (local_74 != '\0')))) goto LAB_0066ff44;
        if (local_73 == 0x13) {
          pjVar11 = cinfo->err;
          iVar10 = 0x6e;
        }
        else if (local_73 == 0x11) {
          pjVar11 = cinfo->err;
          iVar10 = 0x6d;
        }
        else {
          if (local_73 != 0x10) {
            cinfo->err->msg_code = 0x59;
            (cinfo->err->msg_parm).i[0] = (uint)local_73;
            (cinfo->err->msg_parm).i[1] = uVar6;
            goto LAB_0066ff58;
          }
          pjVar11 = cinfo->err;
          iVar10 = 0x6c;
        }
      }
      pjVar11->msg_code = iVar10;
      (cinfo->err->msg_parm).i[0] = uVar6;
    }
    else {
      if ((local_78[0] != 'J') || (local_78[1] != 'F')) goto LAB_0066ff44;
      if ((local_78[2] != 'I') || ((local_78[3] != 'F' || (local_74 != '\0')))) goto LAB_0066ff24;
      cinfo->saw_JFIF_marker = '\x01';
      cinfo->JFIF_major_version = local_73;
      cinfo->JFIF_minor_version = local_72;
      cinfo->density_unit = local_71;
      cinfo->X_density = CONCAT11(local_70,local_6f);
      cinfo->Y_density = CONCAT11(local_6e,local_6d);
      bVar4 = 1;
      if (local_73 != 1) {
        cinfo->err->msg_code = 0x77;
        *(uint *)&cinfo->err->msg_parm = (uint)cinfo->JFIF_major_version;
        *(uint *)((long)&cinfo->err->msg_parm + 4) = (uint)cinfo->JFIF_minor_version;
        (*cinfo->err->emit_message)((j_common_ptr)cinfo,-1);
        bVar4 = cinfo->JFIF_major_version;
      }
      pjVar11 = cinfo->err;
      *(uint *)&pjVar11->msg_parm = (uint)bVar4;
      *(uint *)((long)&pjVar11->msg_parm + 4) = (uint)cinfo->JFIF_minor_version;
      *(uint *)((long)&pjVar11->msg_parm + 8) = (uint)cinfo->X_density;
      *(uint *)((long)&pjVar11->msg_parm + 0xc) = (uint)cinfo->Y_density;
      *(uint *)((long)&pjVar11->msg_parm + 0x10) = (uint)cinfo->density_unit;
      cinfo->err->msg_code = 0x57;
      (*cinfo->err->emit_message)((j_common_ptr)cinfo,1);
      if (local_6b != 0 || local_6c != 0) {
        cinfo->err->msg_code = 0x5a;
        *(uint *)&cinfo->err->msg_parm = (uint)local_6c;
        *(uint *)((long)&cinfo->err->msg_parm + 4) = (uint)local_6b;
        (*cinfo->err->emit_message)((j_common_ptr)cinfo,1);
      }
      if (uVar5 - 0x10 == (uint)local_6b * (uint)local_6c * 3) goto LAB_0066ff6c;
      cinfo->err->msg_code = 0x58;
      (cinfo->err->msg_parm).i[0] = uVar5 - 0x10;
    }
LAB_0066ff58:
    (*cinfo->err->emit_message)((j_common_ptr)cinfo,1);
  }
  else {
    cinfo->err->msg_code = 0x44;
    (cinfo->err->msg_parm).i[0] = cinfo->unread_marker;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
LAB_0066ff6c:
  pjVar12->next_input_byte = pJVar14;
  pjVar12->bytes_in_buffer = sVar9;
  if (0 < (int)(uVar6 - uVar2)) {
    (*cinfo->src->skip_input_data)(cinfo,(long)(int)(uVar6 - uVar2));
  }
  bVar8 = '\x01';
LAB_0066ff90:
  if (*(long *)(lVar7 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66fb8c` | **CALLOTHER** | `(unique, 0x1000006c, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x66fb90` | **INT_ADD** | `(unique, 0x10000526, 8)` | `(unique, 0x1000006c, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x66fb90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x66fb90` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000526, 8)` | Type cast without changing bit representation |
| 4 | `0x66fb9c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x66fb9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x66fba0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x66fba0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x66fba4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x66fba4` | **CBRANCH** | `` | `(ram, 0x66fbc0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 10 | `0x66fba8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x66fba8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x66fbb0` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 13 | `0x66fbb0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x66fbb0` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x66fbb0` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x66fbb0` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x66fbb0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x66fbb0` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x66fbb0` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x66fbb0` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x66fbb0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x66fbb0` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x66fbb0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x66fbb0` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x66fbb0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x66fbb0` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x66fbb0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x66fbb8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 29 | `0x66fbb8` | **CBRANCH** | `` | `(ram, 0x66fef8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x66fbbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x66fbbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x66fbc0` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000188, 8)` | Load value from memory address |
| 33 | `0x66fbc0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x66fbc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x66fbc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x66fbc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x66fbc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x66fbc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x66fbc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x66fbc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x66fbc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x66fbc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x66fbc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x66fbc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x66fbc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x66fbc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x66fbc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x66fbc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x66fbc0` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x66fbc4` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 51 | `0x66fbc8` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x66fbc8` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 53 | `0x66fbcc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 54 | `0x66fbcc` | **CBRANCH** | `` | `(ram, 0x66fbd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 55 | `0x66fbd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x66fbd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x66fbe0` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 58 | `0x66fbe0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x66fbe0` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x66fbe0` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x66fbe0` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x66fbe0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x66fbe0` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x66fbe0` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x66fbe0` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x66fbe0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x66fbe0` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x66fbe0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x66fbe0` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x66fbe0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x66fbe0` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x66fbe0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x66fbe8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 74 | `0x66fbe8` | **CBRANCH** | `` | `(ram, 0x66fef8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 75 | `0x66fbf0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000198, 8)` | Load value from memory address |
| 76 | `0x66fbf0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 77 | `0x66fbf0` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x66fbf0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x66fbf4` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x66fbf4` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 81 | `0x66fbf4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x48700, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x66fbf4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x48400, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x66fbf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x66fbf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x66fbf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x66fbf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x66fbf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x66fbf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x66fbf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x66fbf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x66fbf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x66fbf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x66fbf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x66fbf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x66fbf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x66fbf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x66fbf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x66fbfc` | **INT_SUB** | `(register, 0x40b8, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 99 | `0x66fc00` | **INT_ZEXT** | `(unique, 0x5a100, 4)` | `(unique, 0x10000115, 2)` | Zero-extend integer to a larger bit-width |
| 100 | `0x66fc00` | **PIECE** | `(unique, 0x10000115, 2)` | `(unique, 0x49f00, 1), (unique, 0x49f00, 1)` | Concatenate two values into a larger one |
| 101 | `0x66fc04` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x5a100, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 102 | `0x66fc04` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(unique, 0x5a100, 4), (const, 0x2, 4)` | Integer subtraction |
| 103 | `0x66fc04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 104 | `0x66fc08` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000159, 1)` | Conditional branch based on boolean condition |
| 105 | `0x66fc08` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 106 | `0x66fc08` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000512, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x66fc08` | **BOOL_OR** | `(unique, 0x10000159, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean OR |
| 108 | `0x66fc08` | **COPY** | `(unique, 0x10000512, 4)` | `(unique, 0x7a800, 4)` | Direct copy/assignment of a value |
| 109 | `0x66fc10` | **COPY** | `(register, 0x4050, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| 110 | `0x66fc14` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x5a100, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| 111 | `0x66fc14` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 112 | `0x66fc14` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000050a, 4), (unique, 0x1000050e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x66fc14` | **COPY** | `(unique, 0x1000050a, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 114 | `0x66fc14` | **COPY** | `(unique, 0x1000050e, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 115 | `0x66fc18` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 116 | `0x66fc18` | **CBRANCH** | `` | `(ram, 0x66fc5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 117 | `0x66fc1c` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 118 | `0x66fc20` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 119 | `0x66fc24` | **COPY** | `(unique, 0x10000516, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 120 | `0x66fc28` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 121 | `0x66fc28` | **CBRANCH** | `` | `(ram, 0x66fc44, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 122 | `0x66fc28` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000516, 8), (unique, 0x1000051e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x66fc28` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x66fc28` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x66fc28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x66fc28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x66fc28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x66fc28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x66fc28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x66fc28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x66fc28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x66fc28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x66fc28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x66fc28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x66fc28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x66fc28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x66fc28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x66fc28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x66fc28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x66fc2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 141 | `0x66fc2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x66fc34` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 143 | `0x66fc34` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x66fc34` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x66fc34` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x66fc34` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x66fc34` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x66fc34` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x66fc34` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x66fc34` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x66fc34` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x66fc34` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x66fc34` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x66fc34` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x66fc34` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x66fc34` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x66fc34` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x66fc3c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 159 | `0x66fc3c` | **CBRANCH** | `` | `(ram, 0x66fef4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 160 | `0x66fc40` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b8, 8)` | Load value from memory address |
| 161 | `0x66fc40` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 162 | `0x66fc40` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x66fc40` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x66fc44` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x66fc44` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 166 | `0x66fc44` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x66fc44` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x66fc44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x66fc44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x66fc44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x66fc44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x66fc44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x66fc44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x66fc44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x66fc44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x66fc44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x66fc44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x66fc44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x66fc44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x66fc44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x66fc44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x66fc44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x66fc48` | **INT_SUB** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer subtraction |
| 184 | `0x66fc4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 185 | `0x66fc4c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x66fc4c` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x66fc4c` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x66fc4c` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x66fc4c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x66fc4c` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x66fc4c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x66fc4c` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x66fc4c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x66fc4c` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x66fc4c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x66fc4c` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x66fc4c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x66fc4c` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x66fc4c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x66fc4c` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x66fc4c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001d0, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x66fc50` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 203 | `0x66fc54` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x40e0, 8)` | Unsigned integer less-than (<) |
| 204 | `0x66fc58` | **CBRANCH** | `` | `(ram, 0x66fc28, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 205 | `0x66fc58` | **COPY** | `(unique, 0x1000051e, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 206 | `0x66fc5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 207 | `0x66fc5c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x66fc5c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x66fc5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x66fc5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x66fc5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x66fc5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x66fc5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x66fc5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x66fc5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x66fc5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x66fc5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x66fc5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x66fc5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x66fc5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x66fc5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x66fc5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x66fc5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x66fc5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1fc, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x66fc60` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x7a800, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 226 | `0x66fc64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xee, 4)` | Integer equality comparison (==) |
| 227 | `0x66fc68` | **CBRANCH** | `` | `(ram, 0x66fdf0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 228 | `0x66fc6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xe0, 4)` | Integer equality comparison (==) |
| 229 | `0x66fc70` | **CBRANCH** | `` | `(ram, 0x66fe98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 230 | `0x66fc74` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x3b200, 4), (const, 0xe, 4)` | Unsigned integer less-than (<) |
| 231 | `0x66fc78` | **CBRANCH** | `` | `(ram, 0x66ff00, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 232 | `0x66fc84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x4a, 1)` | Integer inequality comparison (!=) |
| 233 | `0x66fc88` | **CBRANCH** | `` | `(ram, 0x66ff44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 234 | `0x66fc90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x46, 1)` | Integer inequality comparison (!=) |
| 235 | `0x66fc94` | **CBRANCH** | `` | `(ram, 0x66ff44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 236 | `0x66fc9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x49, 1)` | Integer inequality comparison (!=) |
| 237 | `0x66fca0` | **CBRANCH** | `` | `(ram, 0x66ff24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 238 | `0x66fca8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x46, 1)` | Integer inequality comparison (!=) |
| 239 | `0x66fcac` | **CBRANCH** | `` | `(ram, 0x66ff24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 240 | `0x66fcb4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 241 | `0x66fcb4` | **CBRANCH** | `` | `(ram, 0x66ff24, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 242 | `0x66fcbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 243 | `0x66fcbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x160, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x66fcc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff8d, 1)` | Store value to memory address |
| 245 | `0x66fcc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x161, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x66fccc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 247 | `0x66fcd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff8e, 1)` | Store value to memory address |
| 248 | `0x66fcd0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x162, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x66fcd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff8f, 1)` | Store value to memory address |
| 250 | `0x66fcd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x163, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x66fce4` | **PIECE** | `(unique, 0x74a00, 2)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff91, 1)` | Concatenate two values into a larger one |
| 252 | `0x66fce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 253 | `0x66fce8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x66fcf4` | **PIECE** | `(unique, 0x74a00, 2)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff93, 1)` | Concatenate two values into a larger one |
| 255 | `0x66fcf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 256 | `0x66fcf8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x166, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x66fcfc` | **CBRANCH** | `` | `(ram, 0x66fd3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 258 | `0x66fcfc` | **COPY** | `(unique, 0x10000167, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 259 | `0x66fd00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000218, 8)` | Load value from memory address |
| 260 | `0x66fd00` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x66fd10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x77, 4)` | Store value to memory address |
| 262 | `0x66fd10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x66fd14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 264 | `0x66fd14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x161, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x66fd18` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000228, 8)` | Load value from memory address |
| 266 | `0x66fd18` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x66fd1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005a6, 8), (register, 0x4040, 4)` | Store value to memory address |
| 268 | `0x66fd1c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 269 | `0x66fd1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x66fd1c` | **CAST** | `(unique, 0x100005a6, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 271 | `0x66fd20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 272 | `0x66fd20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x162, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x66fd24` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000238, 8)` | Load value from memory address |
| 274 | `0x66fd24` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x66fd28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 276 | `0x66fd28` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 277 | `0x66fd28` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x66fd28` | **INT_ADD** | `(unique, 0x100005b6, 8)` | `(unique, 0x100005ae, 8), (const, 0x4, 8)` | Integer addition |
| 279 | `0x66fd28` | **CAST** | `(unique, 0x100005ae, 8)` | `(unique, 0x100003aa, 8)` | Type cast without changing bit representation |
| 280 | `0x66fd28` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100005b6, 8)` | Type cast without changing bit representation |
| 281 | `0x66fd2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000240, 8)` | Load value from memory address |
| 282 | `0x66fd2c` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x66fd30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 284 | `0x66fd30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x66fd34` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100005be, 8), (const, 0xffffffff, 4)` | Indirect (virtual/computed) function call |
| 286 | `0x66fd34` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x66fd34` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x66fd34` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x66fd34` | **CAST** | `(unique, 0x100005be, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 290 | `0x66fd38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 291 | `0x66fd38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x161, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x66fd3c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000250, 8)` | Load value from memory address |
| 293 | `0x66fd3c` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x10000167, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x66fd3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x66fd3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x66fd3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x66fd3c` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x66fd48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c6, 8), (register, 0x4040, 4)` | Store value to memory address |
| 299 | `0x66fd48` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 300 | `0x66fd48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x66fd48` | **CAST** | `(unique, 0x100005c6, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 302 | `0x66fd4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 303 | `0x66fd4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x162, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x66fd50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 305 | `0x66fd50` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 306 | `0x66fd50` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x66fd50` | **INT_ADD** | `(unique, 0x100005d6, 8)` | `(unique, 0x100005ce, 8), (const, 0x4, 8)` | Integer addition |
| 308 | `0x66fd50` | **CAST** | `(unique, 0x100005ce, 8)` | `(unique, 0x100003ca, 8)` | Type cast without changing bit representation |
| 309 | `0x66fd50` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100005d6, 8)` | Type cast without changing bit representation |
| 310 | `0x66fd54` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 311 | `0x66fd54` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x66fd58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 313 | `0x66fd58` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 314 | `0x66fd58` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x66fd58` | **INT_ADD** | `(unique, 0x100005e6, 8)` | `(unique, 0x100005de, 8), (const, 0x8, 8)` | Integer addition |
| 316 | `0x66fd58` | **CAST** | `(unique, 0x100005de, 8)` | `(unique, 0x100003da, 8)` | Type cast without changing bit representation |
| 317 | `0x66fd58` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100005e6, 8)` | Type cast without changing bit representation |
| 318 | `0x66fd5c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 319 | `0x66fd5c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x166, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x66fd60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 321 | `0x66fd60` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 322 | `0x66fd60` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x66fd60` | **INT_ADD** | `(unique, 0x100005f6, 8)` | `(unique, 0x100005ee, 8), (const, 0xc, 8)` | Integer addition |
| 324 | `0x66fd60` | **CAST** | `(unique, 0x100005ee, 8)` | `(unique, 0x100003ea, 8)` | Type cast without changing bit representation |
| 325 | `0x66fd60` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100005f6, 8)` | Type cast without changing bit representation |
| 326 | `0x66fd64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 327 | `0x66fd64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x163, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x66fd68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 329 | `0x66fd68` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 330 | `0x66fd68` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x66fd68` | **INT_ADD** | `(unique, 0x10000606, 8)` | `(unique, 0x100005fe, 8), (const, 0x10, 8)` | Integer addition |
| 332 | `0x66fd68` | **CAST** | `(unique, 0x100005fe, 8)` | `(unique, 0x100003fa, 8)` | Type cast without changing bit representation |
| 333 | `0x66fd68` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000606, 8)` | Type cast without changing bit representation |
| 334 | `0x66fd6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000278, 8)` | Load value from memory address |
| 335 | `0x66fd6c` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x66fd74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x57, 4)` | Store value to memory address |
| 337 | `0x66fd74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x66fd78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000280, 8)` | Load value from memory address |
| 339 | `0x66fd78` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x66fd7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 341 | `0x66fd7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x66fd80` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000060e, 8), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 343 | `0x66fd80` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x66fd80` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x66fd80` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x66fd80` | **CAST** | `(unique, 0x1000060e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 347 | `0x66fd8c` | **INT_ZEXT** | `(register, 0x40a0, 4)` | `(stack, 0xffffffffffffff94, 1)` | Zero-extend integer to a larger bit-width |
| 348 | `0x66fd8c` | **INT_ZEXT** | `(register, 0x40d0, 4)` | `(stack, 0xffffffffffffff95, 1)` | Zero-extend integer to a larger bit-width |
| 349 | `0x66fd90` | **CBRANCH** | `` | `(ram, 0x66fdc4, 1), (unique, 0x10000160, 1)` | Conditional branch based on boolean condition |
| 350 | `0x66fd90` | **INT_NOTEQUAL** | `(unique, 0x10000147, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 351 | `0x66fd90` | **INT_NOTEQUAL** | `(unique, 0x10000148, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 352 | `0x66fd90` | **BOOL_OR** | `(unique, 0x10000160, 1)` | `(unique, 0x10000147, 1), (unique, 0x10000148, 1)` | Boolean OR |
| 353 | `0x66fd94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000288, 8)` | Load value from memory address |
| 354 | `0x66fd94` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x66fda4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x5a, 4)` | Store value to memory address |
| 356 | `0x66fda4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x66fda8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000290, 8)` | Load value from memory address |
| 358 | `0x66fda8` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x66fdac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000616, 8), (register, 0x40a0, 4)` | Store value to memory address |
| 360 | `0x66fdac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x66fdac` | **CAST** | `(unique, 0x10000616, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 362 | `0x66fdb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000298, 8)` | Load value from memory address |
| 363 | `0x66fdb0` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x66fdb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40d0, 4)` | Store value to memory address |
| 365 | `0x66fdb4` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x66fdb4` | **INT_ADD** | `(unique, 0x10000626, 8)` | `(unique, 0x1000061e, 8), (const, 0x4, 8)` | Integer addition |
| 367 | `0x66fdb4` | **CAST** | `(unique, 0x1000061e, 8)` | `(unique, 0x1000042a, 8)` | Type cast without changing bit representation |
| 368 | `0x66fdb4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000626, 8)` | Type cast without changing bit representation |
| 369 | `0x66fdb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002a0, 8)` | Load value from memory address |
| 370 | `0x66fdb8` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x66fdbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 372 | `0x66fdbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x66fdc0` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000062e, 8), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 374 | `0x66fdc0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x66fdc0` | **CAST** | `(unique, 0x1000062e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 376 | `0x66fdc4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x40d0, 4), (register, 0x40a0, 4)` | Integer multiplication |
| 377 | `0x66fdc4` | **INT_ZEXT** | `(register, 0x40a0, 4)` | `(stack, 0xffffffffffffff94, 1)` | Zero-extend integer to a larger bit-width |
| 378 | `0x66fdc4` | **INT_ZEXT** | `(register, 0x40d0, 4)` | `(stack, 0xffffffffffffff95, 1)` | Zero-extend integer to a larger bit-width |
| 379 | `0x66fdc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x66fdc8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x5a100, 4), (const, 0x10, 4)` | Integer subtraction |
| 381 | `0x66fdcc` | **INT_MULT** | `(unique, 0x10000149, 4)` | `(unique, 0x55e00, 4), (const, 0x3, 4)` | Integer multiplication |
| 382 | `0x66fdd0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x78c00, 4), (unique, 0x10000149, 4)` | Integer equality comparison (==) |
| 383 | `0x66fdd4` | **CBRANCH** | `` | `(ram, 0x66ff6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 384 | `0x66fdd8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002a8, 8)` | Load value from memory address |
| 385 | `0x66fdd8` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x66fde0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x58, 4)` | Store value to memory address |
| 387 | `0x66fde0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x66fde4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002b0, 8)` | Load value from memory address |
| 389 | `0x66fde4` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x66fde8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000636, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 391 | `0x66fde8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x66fde8` | **PTRSUB** | `(unique, 0x10000636, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 393 | `0x66fdec` | **BRANCH** | `` | `(ram, 0x66ff58, 1)` | Unconditional jump to target address |
| 394 | `0x66fdf0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x3b200, 4), (const, 0xc, 4)` | Unsigned integer less-than (<) |
| 395 | `0x66fdf4` | **CBRANCH** | `` | `(ram, 0x66fec4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 396 | `0x66fdfc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x41, 1)` | Integer inequality comparison (!=) |
| 397 | `0x66fe00` | **CBRANCH** | `` | `(ram, 0x66fec4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 398 | `0x66fe08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x64, 1)` | Integer inequality comparison (!=) |
| 399 | `0x66fe0c` | **CBRANCH** | `` | `(ram, 0x66fec4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 400 | `0x66fe14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x6f, 1)` | Integer inequality comparison (!=) |
| 401 | `0x66fe18` | **CBRANCH** | `` | `(ram, 0x66fec4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 402 | `0x66fe20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x62, 1)` | Integer inequality comparison (!=) |
| 403 | `0x66fe24` | **CBRANCH** | `` | `(ram, 0x66fec4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 404 | `0x66fe2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x65, 1)` | Integer inequality comparison (!=) |
| 405 | `0x66fe30` | **CBRANCH** | `` | `(ram, 0x66fec4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 406 | `0x66fe4c` | **INT_ZEXT** | `(unique, 0x28400, 4)` | `(unique, 0x10000151, 2)` | Zero-extend integer to a larger bit-width |
| 407 | `0x66fe4c` | **PIECE** | `(unique, 0x10000151, 2)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8e, 1)` | Concatenate two values into a larger one |
| 408 | `0x66fe50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002b8, 8)` | Load value from memory address |
| 409 | `0x66fe50` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x66fe58` | **INT_ZEXT** | `(unique, 0x28400, 4)` | `(unique, 0x10000153, 2)` | Zero-extend integer to a larger bit-width |
| 411 | `0x66fe58` | **PIECE** | `(unique, 0x10000153, 2)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff90, 1)` | Concatenate two values into a larger one |
| 412 | `0x66fe5c` | **INT_ZEXT** | `(unique, 0x28400, 4)` | `(unique, 0x10000155, 2)` | Zero-extend integer to a larger bit-width |
| 413 | `0x66fe5c` | **PIECE** | `(unique, 0x10000155, 2)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff92, 1)` | Concatenate two values into a larger one |
| 414 | `0x66fe60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000053e, 8), (unique, 0x28400, 4)` | Store value to memory address |
| 415 | `0x66fe60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x28400, 4)` | Store value to memory address |
| 416 | `0x66fe60` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x66fe60` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x66fe60` | **INT_ADD** | `(unique, 0x1000054e, 8)` | `(unique, 0x10000546, 8), (const, 0x4, 8)` | Integer addition |
| 419 | `0x66fe60` | **CAST** | `(unique, 0x1000053e, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 420 | `0x66fe60` | **CAST** | `(unique, 0x10000546, 8)` | `(unique, 0x1000045a, 8)` | Type cast without changing bit representation |
| 421 | `0x66fe60` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x1000054e, 8)` | Type cast without changing bit representation |
| 422 | `0x66fe64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x28400, 4)` | Store value to memory address |
| 423 | `0x66fe64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40a0, 4)` | Store value to memory address |
| 424 | `0x66fe64` | **INT_ZEXT** | `(register, 0x40a0, 4)` | `(stack, 0xffffffffffffff93, 1)` | Zero-extend integer to a larger bit-width |
| 425 | `0x66fe64` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x66fe64` | **INT_ADD** | `(unique, 0x1000055e, 8)` | `(unique, 0x10000556, 8), (const, 0x8, 8)` | Integer addition |
| 427 | `0x66fe64` | **PTRSUB** | `(unique, 0x1000047a, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x66fe64` | **INT_ADD** | `(unique, 0x1000056e, 8)` | `(unique, 0x10000566, 8), (const, 0xc, 8)` | Integer addition |
| 429 | `0x66fe64` | **CAST** | `(unique, 0x10000556, 8)` | `(unique, 0x1000046a, 8)` | Type cast without changing bit representation |
| 430 | `0x66fe64` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000055e, 8)` | Type cast without changing bit representation |
| 431 | `0x66fe64` | **CAST** | `(unique, 0x10000566, 8)` | `(unique, 0x1000047a, 8)` | Type cast without changing bit representation |
| 432 | `0x66fe64` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x1000056e, 8)` | Type cast without changing bit representation |
| 433 | `0x66fe68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002c0, 8)` | Load value from memory address |
| 434 | `0x66fe68` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x66fe78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4c, 4)` | Store value to memory address |
| 436 | `0x66fe78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x66fe7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002c8, 8)` | Load value from memory address |
| 438 | `0x66fe7c` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x66fe84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 440 | `0x66fe84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x66fe88` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000576, 8), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 442 | `0x66fe88` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x66fe88` | **CAST** | `(unique, 0x10000576, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 444 | `0x66fe8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 445 | `0x66fe8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x66fe90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff93, 1)` | Store value to memory address |
| 447 | `0x66fe90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x169, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x66fe94` | **BRANCH** | `` | `(ram, 0x66feec, 1)` | Unconditional jump to target address |
| 449 | `0x66fe98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002e0, 8)` | Load value from memory address |
| 450 | `0x66fe98` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x66fea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x44, 4)` | Store value to memory address |
| 452 | `0x66fea4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x66fea8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 454 | `0x66fea8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1fc, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x66feac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002f0, 8)` | Load value from memory address |
| 456 | `0x66feac` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x66feb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000057e, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 458 | `0x66feb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x66feb0` | **PTRSUB** | `(unique, 0x1000057e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 460 | `0x66feb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002f8, 8)` | Load value from memory address |
| 461 | `0x66feb4` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x66feb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004aa, 8)` | Load value from memory address |
| 463 | `0x66feb8` | **PTRSUB** | `(unique, 0x100004aa, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x66febc` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000586, 8)` | Indirect (virtual/computed) function call |
| 465 | `0x66febc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x66febc` | **CAST** | `(unique, 0x10000586, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 467 | `0x66fec0` | **BRANCH** | `` | `(ram, 0x66feec, 1)` | Unconditional jump to target address |
| 468 | `0x66fec4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000300, 8)` | Load value from memory address |
| 469 | `0x66fec4` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x66fed4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4e, 4)` | Store value to memory address |
| 471 | `0x66fed4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x66fed8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000308, 8)` | Load value from memory address |
| 473 | `0x66fed8` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x66fedc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000052e, 8), (unique, 0x7a800, 4)` | Store value to memory address |
| 475 | `0x66fedc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x66fedc` | **PTRSUB** | `(unique, 0x1000052e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 477 | `0x66fee0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000310, 8)` | Load value from memory address |
| 478 | `0x66fee0` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x66fee4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 480 | `0x66fee4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x66fee8` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000536, 8), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 482 | `0x66fee8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x66fee8` | **CAST** | `(unique, 0x10000536, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 484 | `0x66fef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x66fef8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 486 | `0x66fefc` | **BRANCH** | `` | `(ram, 0x66ff90, 1)` | Unconditional jump to target address |
| 487 | `0x66ff00` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x3b200, 4), (const, 0x6, 4)` | Unsigned integer less-than (<) |
| 488 | `0x66ff08` | **CBRANCH** | `` | `(ram, 0x66ff44, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 489 | `0x66ff10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x4a, 1)` | Integer inequality comparison (!=) |
| 490 | `0x66ff14` | **CBRANCH** | `` | `(ram, 0x66ff44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 491 | `0x66ff1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x46, 1)` | Integer inequality comparison (!=) |
| 492 | `0x66ff20` | **CBRANCH** | `` | `(ram, 0x66ff44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 493 | `0x66ff28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x58, 1)` | Integer inequality comparison (!=) |
| 494 | `0x66ff2c` | **CBRANCH** | `` | `(ram, 0x66ff44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 495 | `0x66ff34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x58, 1)` | Integer inequality comparison (!=) |
| 496 | `0x66ff38` | **CBRANCH** | `` | `(ram, 0x66ff44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 497 | `0x66ff40` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 498 | `0x66ff40` | **CBRANCH** | `` | `(ram, 0x66ffc0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 499 | `0x66ff44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000318, 8)` | Load value from memory address |
| 500 | `0x66ff44` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x66ff48` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x4d, 4)` | Direct copy/assignment of a value |
| 502 | `0x66ff4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 503 | `0x66ff4c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x66ff4c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x66ff4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x66ff50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000320, 8)` | Load value from memory address |
| 507 | `0x66ff50` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x66ff54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000059e, 8), (unique, 0x7a800, 4)` | Store value to memory address |
| 509 | `0x66ff54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x66ff54` | **PTRSUB** | `(unique, 0x1000059e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 511 | `0x66ff58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000328, 8)` | Load value from memory address |
| 512 | `0x66ff58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x66ff58` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x66ff64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 515 | `0x66ff64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x66ff68` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000063e, 8), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 517 | `0x66ff68` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x66ff68` | **CAST** | `(unique, 0x1000063e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 519 | `0x66ff6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x66ff70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000330, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 521 | `0x66ff70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40b8, 8)` | Store value to memory address |
| 522 | `0x66ff70` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x66ff70` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x66ff74` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000646, 4)` | Signed integer less-than (<) |
| 525 | `0x66ff74` | **CBRANCH** | `` | `(ram, 0x66ff8c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 526 | `0x66ff74` | **CAST** | `(unique, 0x10000646, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 527 | `0x66ff78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 528 | `0x66ff78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x66ff7c` | **INT_SEXT** | `(register, 0x4008, 8)` | `(unique, 0x1000064a, 4)` | Sign-extend integer to a larger bit-width |
| 530 | `0x66ff7c` | **CAST** | `(unique, 0x1000064a, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 531 | `0x66ff84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 532 | `0x66ff84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x66ff88` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 534 | `0x66ff88` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x66ff8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x66ff8c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 537 | `0x66ff90` | **INT_ADD** | `(unique, 0x1000064e, 8)` | `(unique, 0x1000006c, 8), (const, 0x28, 8)` | Integer addition |
| 538 | `0x66ff90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 539 | `0x66ff90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x66ff90` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x66ff90` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000064e, 8)` | Type cast without changing bit representation |
| 542 | `0x66ff98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer inequality comparison (!=) |
| 543 | `0x66ff9c` | **CBRANCH** | `` | `(ram, 0x670020, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 544 | `0x66ffbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 545 | `0x66ffbc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 546 | `0x66ffc4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x13, 1)` | Integer equality comparison (==) |
| 547 | `0x66ffc8` | **CBRANCH** | `` | `(ram, 0x66ffe8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 548 | `0x66ffcc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x11, 1)` | Integer equality comparison (==) |
| 549 | `0x66ffd0` | **CBRANCH** | `` | `(ram, 0x66fff4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 550 | `0x66ffd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x10, 4)` | Integer inequality comparison (!=) |
| 551 | `0x66ffd4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff8d, 1)` | Zero-extend integer to a larger bit-width |
| 552 | `0x66ffd8` | **CBRANCH** | `` | `(ram, 0x670000, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 553 | `0x66ffdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000350, 8)` | Load value from memory address |
| 554 | `0x66ffdc` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x66ffe0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x6c, 4)` | Direct copy/assignment of a value |
| 556 | `0x66ffe4` | **BRANCH** | `` | `(ram, 0x66ff4c, 1)` | Unconditional jump to target address |
| 557 | `0x66ffe8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000358, 8)` | Load value from memory address |
| 558 | `0x66ffe8` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x66ffec` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x6e, 4)` | Direct copy/assignment of a value |
| 560 | `0x66fff0` | **BRANCH** | `` | `(ram, 0x66ff4c, 1)` | Unconditional jump to target address |
| 561 | `0x66fff4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000360, 8)` | Load value from memory address |
| 562 | `0x66fff4` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x66fff8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x6d, 4)` | Direct copy/assignment of a value |
| 564 | `0x66fffc` | **BRANCH** | `` | `(ram, 0x66ff4c, 1)` | Unconditional jump to target address |
| 565 | `0x670000` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000368, 8)` | Load value from memory address |
| 566 | `0x670000` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x670008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x59, 4)` | Store value to memory address |
| 568 | `0x670008` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x67000c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000370, 8)` | Load value from memory address |
| 570 | `0x67000c` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x670010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000058e, 8), (register, 0x4040, 4)` | Store value to memory address |
| 572 | `0x670010` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x670010` | **PTRSUB** | `(unique, 0x1000058e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 574 | `0x670014` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000378, 8)` | Load value from memory address |
| 575 | `0x670014` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x670018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x7a800, 4)` | Store value to memory address |
| 577 | `0x670018` | **PTRSUB** | `(unique, 0x100004f2, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x670018` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000596, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 579 | `0x670018` | **PTRSUB** | `(unique, 0x10000596, 8)` | `(unique, 0x100004f2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 580 | `0x67001c` | **BRANCH** | `` | `(ram, 0x66ff58, 1)` | Unconditional jump to target address |
| 581 | `0x670020` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 582 | `0x670020` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 583 | `0x670020` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PIECE | Concatenate two values into a larger one |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| BOOL_OR | Boolean OR |
| STORE | Store value to memory address |
| INT_MULT | Integer multiplication |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar6 | (unique, 0x7a800, 4) | ? | — | 92 | 3022 | 2930 |
| lVar7 | (unique, 0x1000006c, 8) | ? | — | 45 | 1045 | 1000 |
| bVar8 | (register, 0x4000, 1) | ? | — | 61 | 64 | 3 |
| bVar8 | (register, 0x4000, 1) | ? | — | 1008 | 1011 | 3 |
| bVar8 | (register, 0x4000, 1) | ? | — | 144 | 147 | 3 |
| bVar8 | (register, 0x4000, 1) | ? | — | 1625 | 2890 | 1265 |
| bVar8 | (register, 0x4000, 1) | ? | — | 2888 | 2890 | 2 |
| bVar8 | (register, 0x4000, 1) | ? | — | 2889 | 2890 | 1 |
| sVar9 | (unique, 0x48700, 8) | ? | — | 152 | 1968 | 1816 |
| sVar9 | (unique, 0x48700, 8) | ? | — | 1018 | 1786 | 768 |
| sVar9 | (register, 0x4040, 8) | ? | — | 86 | 1786 | 1700 |
| sVar9 | (register, 0x4040, 8) | ? | — | 70 | 1786 | 1716 |
| sVar9 | (register, 0x4040, 8) | ? | — | 70 | 1787 | 1717 |
| sVar9 | (register, 0x4040, 8) | ? | — | 53 | 1787 | 1734 |
| sVar9 | (register, 0x4040, 8) | ? | — | 67 | 1787 | 1720 |
| sVar9 | (register, 0x40b8, 8) | ? | — | 159 | 1968 | 1809 |
| sVar9 | (register, 0x40b8, 8) | ? | — | 137 | 1970 | 1833 |
| sVar9 | (register, 0x40b8, 8) | ? | — | 533 | 1969 | 1436 |
| sVar9 | (register, 0x40b8, 8) | ? | — | 86 | 1970 | 1884 |
| sVar9 | (register, 0x40b8, 8) | ? | — | 159 | 1970 | 1811 |
| iVar10 | (register, 0x4048, 4) | ? | — | 649 | 2114 | 1465 |
| iVar10 | (register, 0x4048, 4) | ? | — | 2110 | 2114 | 4 |
| iVar10 | (register, 0x4048, 4) | ? | — | 2111 | 2114 | 3 |
| iVar10 | (register, 0x4048, 4) | ? | — | 2112 | 2114 | 2 |
| iVar10 | (register, 0x4048, 4) | ? | — | 2113 | 2114 | 1 |
| pjVar11 | (register, 0x4040, 8) | ? | — | 908 | 3002 | 2094 |
| pjVar11 | (register, 0x4040, 8) | ? | — | 1774 | 3012 | 1238 |
| pjVar11 | (register, 0x4040, 8) | ? | — | 646 | 1774 | 1128 |
| pjVar11 | (register, 0x4040, 8) | ? | — | 692 | 1774 | 1082 |
| pjVar11 | (register, 0x4040, 8) | ? | — | 710 | 1774 | 1064 |
| pjVar11 | (register, 0x4040, 8) | ? | — | 714 | 1774 | 1060 |
| pjVar11 | (register, 0x4048, 8) | ? | — | 408 | 2986 | 2578 |
| pjVar12 | (register, 0x40a8, 8) | ? | — | 51 | 2957 | 2906 |
| pJVar13 | (unique, 0x48400, 8) | ? | — | 1016 | 1967 | 951 |
| pJVar13 | (unique, 0x48400, 8) | ? | — | 150 | 1962 | 1812 |
| pJVar13 | (unique, 0x10000516, 8) | ? | — | 1964 | 3023 | 1059 |
| pJVar13 | (unique, 0x1000051e, 8) | ? | — | 1964 | 3024 | 1060 |
| pJVar13 | (register, 0x40b0, 8) | ? | — | 81 | 1967 | 1886 |
| pJVar13 | (register, 0x40b0, 8) | ? | — | 72 | 1967 | 1895 |
| pJVar13 | (register, 0x40b0, 8) | ? | — | 156 | 1962 | 1806 |
| pJVar13 | (register, 0x40b0, 8) | ? | — | 1962 | 1964 | 2 |
| cinfo | (register, 0x4000, 8) | ? | — | 61 | 3060 | 2999 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 1279 | 3021 | 1742 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 105 | 1279 | 1174 |
| uVar1 | (unique, 0x10000512, 4) | ? | — | 1279 | 3022 | 1743 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 126 | 1276 | 1150 |
| uVar2 | (unique, 0x1000050a, 4) | ? | — | 1276 | 3020 | 1744 |
| uVar2 | (unique, 0x1000050e, 4) | ? | — | 1276 | 3021 | 1745 |
| JVar3 | (unique, 0x49f00, 1) | ? | — | 73 | 2121 | 2048 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 1708 | 2084 | 376 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 405 | 2084 | 1679 |
| bVar4 | (unique, 0x10000167, 1) | ? | — | 2084 | 2892 | 808 |
| uVar5 | (unique, 0x5a100, 4) | ? | — | 87 | 479 | 392 |
| pJVar14 | (register, 0x40b0, 8) | ? | — | 531 | 1963 | 1432 |
| pJVar14 | (register, 0x40b0, 8) | ? | — | 81 | 3023 | 2942 |
| pJVar14 | (register, 0x40b0, 8) | ? | — | 156 | 3024 | 2868 |
| uVar15 | (unique, 0x23700, 8) | ? | — | 169 | 1978 | 1809 |
| uVar15 | (register, 0x40c0, 8) | ? | — | 169 | 2913 | 2744 |
| uVar15 | (register, 0x40c0, 8) | ? | — | 128 | 1978 | 1850 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 2170 | 2195 | 25 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 2170 | 2195 | 25 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 2171 | 2195 | 24 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 2171 | 2194 | 23 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 2188 | 2194 | 6 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 2172 | 2193 | 21 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 2172 | 2193 | 21 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 2182 | 2193 | 11 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 2182 | 2189 | 7 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 234 | 2188 | 1954 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2274 | 2299 | 25 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2274 | 2299 | 25 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2275 | 2299 | 24 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2275 | 2298 | 23 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2292 | 2298 | 6 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2276 | 2297 | 21 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2276 | 2297 | 21 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2286 | 2297 | 11 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2286 | 2293 | 7 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 289 | 2292 | 2003 |
| local_71 | (stack, 0xffffffffffffff8f, 1) | ? | — | 2352 | 2377 | 25 |
| local_71 | (stack, 0xffffffffffffff8f, 1) | ? | — | 2352 | 2377 | 25 |
| local_71 | (stack, 0xffffffffffffff8f, 1) | ? | — | 2353 | 2377 | 24 |
| local_71 | (stack, 0xffffffffffffff8f, 1) | ? | — | 2353 | 2376 | 23 |
| local_71 | (stack, 0xffffffffffffff8f, 1) | ? | — | 2370 | 2376 | 6 |
| local_71 | (stack, 0xffffffffffffff8f, 1) | ? | — | 2354 | 2375 | 21 |
| local_71 | (stack, 0xffffffffffffff8f, 1) | ? | — | 2354 | 2375 | 21 |
| local_71 | (stack, 0xffffffffffffff8f, 1) | ? | — | 2364 | 2375 | 11 |
| local_71 | (stack, 0xffffffffffffff8f, 1) | ? | — | 2364 | 2371 | 7 |
| local_71 | (stack, 0xffffffffffffff8f, 1) | ? | — | 322 | 2370 | 2048 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2378 | 2403 | 25 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2378 | 2403 | 25 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2379 | 2403 | 24 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2379 | 2402 | 23 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2396 | 2402 | 6 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2380 | 2401 | 21 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2380 | 2401 | 21 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2390 | 2401 | 11 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2390 | 2397 | 7 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 340 | 2396 | 2056 |
| local_73 | (stack, 0xffffffffffffff8d, 1) | ? | — | 2300 | 2325 | 25 |
| local_73 | (stack, 0xffffffffffffff8d, 1) | ? | — | 2300 | 2325 | 25 |
| local_73 | (stack, 0xffffffffffffff8d, 1) | ? | — | 2301 | 2325 | 24 |
| local_73 | (stack, 0xffffffffffffff8d, 1) | ? | — | 2301 | 2324 | 23 |
| local_73 | (stack, 0xffffffffffffff8d, 1) | ? | — | 2318 | 2324 | 6 |
| local_73 | (stack, 0xffffffffffffff8d, 1) | ? | — | 2302 | 2323 | 21 |
| local_73 | (stack, 0xffffffffffffff8d, 1) | ? | — | 2302 | 2323 | 21 |
| local_73 | (stack, 0xffffffffffffff8d, 1) | ? | — | 2312 | 2323 | 11 |
| local_73 | (stack, 0xffffffffffffff8d, 1) | ? | — | 2312 | 2319 | 7 |
| local_73 | (stack, 0xffffffffffffff8d, 1) | ? | — | 300 | 2318 | 2018 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 2326 | 2351 | 25 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 2326 | 2351 | 25 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 2327 | 2351 | 24 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 2327 | 2350 | 23 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 2344 | 2350 | 6 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 2328 | 2349 | 21 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 2328 | 2349 | 21 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 2338 | 2349 | 11 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 2338 | 2345 | 7 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 316 | 2344 | 2028 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2456 | 2481 | 25 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2456 | 2481 | 25 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2457 | 2481 | 24 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2457 | 2480 | 23 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2474 | 2480 | 6 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2458 | 2479 | 21 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2458 | 2479 | 21 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2468 | 2479 | 11 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2468 | 2475 | 7 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 366 | 2474 | 2108 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2482 | 2507 | 25 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2482 | 2507 | 25 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2483 | 2507 | 24 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2483 | 2506 | 23 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2500 | 2506 | 6 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2484 | 2505 | 21 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2484 | 2505 | 21 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2494 | 2505 | 11 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2494 | 2501 | 7 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2488 | 2500 | 12 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2488 | 2498 | 10 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2489 | 2498 | 9 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 1951 | 2489 | 538 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2404 | 2429 | 25 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2404 | 2429 | 25 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2405 | 2429 | 24 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2405 | 2428 | 23 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2422 | 2428 | 6 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2406 | 2427 | 21 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2406 | 2427 | 21 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2416 | 2427 | 11 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2416 | 2423 | 7 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 340 | 2422 | 2082 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2430 | 2455 | 25 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2430 | 2455 | 25 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2431 | 2455 | 24 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2431 | 2454 | 23 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2448 | 2454 | 6 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2432 | 2453 | 21 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2432 | 2453 | 21 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2442 | 2453 | 11 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2442 | 2449 | 7 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 366 | 2448 | 2082 |
| local_6b | (stack, 0xffffffffffffff95, 1) | ? | — | 2508 | 2533 | 25 |
| local_6b | (stack, 0xffffffffffffff95, 1) | ? | — | 2508 | 2533 | 25 |
| local_6b | (stack, 0xffffffffffffff95, 1) | ? | — | 2509 | 2533 | 24 |
| local_6b | (stack, 0xffffffffffffff95, 1) | ? | — | 2509 | 2532 | 23 |
| local_6b | (stack, 0xffffffffffffff95, 1) | ? | — | 2526 | 2532 | 6 |
| local_6b | (stack, 0xffffffffffffff95, 1) | ? | — | 2510 | 2531 | 21 |
| local_6b | (stack, 0xffffffffffffff95, 1) | ? | — | 2510 | 2531 | 21 |
| local_6b | (stack, 0xffffffffffffff95, 1) | ? | — | 2520 | 2531 | 11 |
| local_6b | (stack, 0xffffffffffffff95, 1) | ? | — | 2520 | 2527 | 7 |
| local_6b | (stack, 0xffffffffffffff95, 1) | ? | — | 2514 | 2526 | 12 |
| local_6b | (stack, 0xffffffffffffff95, 1) | ? | — | 2514 | 2524 | 10 |
| local_6b | (stack, 0xffffffffffffff95, 1) | ? | — | 2515 | 2524 | 9 |
| local_6b | (stack, 0xffffffffffffff95, 1) | ? | — | 1995 | 2515 | 520 |
| local_68 | (register, 0x4040, 8) | ? | — | 46 | 2559 | 2513 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2534 | 2559 | 25 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2535 | 2559 | 24 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2535 | 2558 | 23 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2552 | 2558 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2536 | 2557 | 21 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2536 | 2557 | 21 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2546 | 2557 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2546 | 2553 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2537 | 2552 | 15 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2540 | 2550 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2541 | 2550 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2541 | 2547 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2542 | 2547 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2547 | 2549 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2538 | 2548 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2539 | 2548 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2537 | 2548 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2555 | 2556 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2543 | 2549 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2543 | 2548 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2544 | 2554 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2544 | 2554 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2554 | 2555 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 554 | 2555 | 2001 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2545 | 2545 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar8 | typedef boolean uchar | (register, 0x4000, 1) |
| bVar8 | typedef boolean uchar | (register, 0x4000, 1) |
| bVar8 | typedef boolean uchar | (register, 0x4000, 1) |
| bVar8 | typedef boolean uchar | (register, 0x4000, 1) |
| bVar8 | typedef boolean uchar | (register, 0x4000, 1) |
| bVar8 | typedef boolean uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar8 | (register, 0x4000, 1) | 0x66ff90 | COPY@0x66ffbc |
| sVar9 | (register, 0x4040, 8) | 0x66fbf4 | INT_SUB@0x66fbfc |
| sVar9 | (register, 0x4040, 8) | 0x66fbc0 | INT_SUB@0x66fbc4 |
| sVar9 | (register, 0x40b8, 8) | 0x66fc44 | INT_SUB@0x66fc48 |
| sVar9 | (register, 0x40b8, 8) | 0x66fc28 | INT_EQUAL@0x66fc28, MULTIEQUAL@0x66fc44 |
| sVar9 | (register, 0x40b8, 8) | 0x66fc5c | STORE@0x66ff70 |
| iVar10 | (register, 0x4048, 4) | 0x66ff4c | STORE@0x66ff4c |
| pjVar11 | (register, 0x4040, 8) | 0x66ff4c | PTRSUB@0x66ff4c |
| pJVar13 | (register, 0x40b0, 8) | 0x66fbf4 | PTRADD@0x66fbf4, LOAD@0x66fbf4 |
| pJVar13 | (register, 0x40b0, 8) | 0x66fc44 | PTRADD@0x66fc44, LOAD@0x66fc44 |
| pJVar13 | (register, 0x40b0, 8) | 0x66fc28 | MULTIEQUAL@0x66fc44 |
| uVar1 | (unique, 0x3b200, 4) | 0x66fc08 | COPY@0x66fc14 |
| uVar2 | (unique, 0x3b200, 4) | 0x66fc14 | INT_NOTEQUAL@0x66fc18, INT_ZEXT@0x66fc20, INT_SUB@0x66fc60, INT_LESS@0x66fdf0, INT_LESS... |
| bVar4 | (unique, 0x4a100, 1) | 0x66fd3c | INT_ZEXT@0x66fd48 |
| pJVar14 | (register, 0x40b0, 8) | 0x66fc5c | STORE@0x66ff70 |
| uVar15 | (register, 0x40c0, 8) | 0x66fc28 | PTRADD@0x66fc4c, INT_ADD@0x66fc50 |
| local_78 | (stack, 0xffffffffffffff88, 1) | 0x66fbc0 | INDIRECT@0x66fbe0, MULTIEQUAL@0x66fbf4 |
| local_78 | (stack, 0xffffffffffffff88, 1) | 0x66fbf4 | MULTIEQUAL@0x66fc28, MULTIEQUAL@0x66fc5c |
| local_78 | (stack, 0xffffffffffffff88, 1) | 0x66fc28 | INDIRECT@0x66fc34, MULTIEQUAL@0x66fc44 |
| local_78 | (stack, 0xffffffffffffff88, 1) | 0x66fc44 | INDIRECT@0x66fc4c |
| local_78 | (stack, 0xffffffffffffff88, 1) | 0x66fc5c | INT_NOTEQUAL@0x66fdfc, INT_NOTEQUAL@0x66ff10, INT_NOTEQUAL@0x66fc84 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | 0x66fbc0 | INDIRECT@0x66fbe0, MULTIEQUAL@0x66fbf4 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | 0x66fbf4 | MULTIEQUAL@0x66fc28, MULTIEQUAL@0x66fc5c |
| local_74 | (stack, 0xffffffffffffff8c, 1) | 0x66fc28 | INDIRECT@0x66fc34, MULTIEQUAL@0x66fc44 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | 0x66fc44 | INDIRECT@0x66fc4c |
| local_74 | (stack, 0xffffffffffffff8c, 1) | 0x66fc5c | INT_NOTEQUAL@0x66fe2c, INT_NOTEQUAL@0x66fcb4, INT_NOTEQUAL@0x66ff40 |
| local_71 | (stack, 0xffffffffffffff8f, 1) | 0x66fbc0 | INDIRECT@0x66fbe0, MULTIEQUAL@0x66fbf4 |
| local_71 | (stack, 0xffffffffffffff8f, 1) | 0x66fbf4 | MULTIEQUAL@0x66fc28, MULTIEQUAL@0x66fc5c |
| local_71 | (stack, 0xffffffffffffff8f, 1) | 0x66fc28 | INDIRECT@0x66fc34, MULTIEQUAL@0x66fc44 |
| local_71 | (stack, 0xffffffffffffff8f, 1) | 0x66fc44 | INDIRECT@0x66fc4c |
| local_71 | (stack, 0xffffffffffffff8f, 1) | 0x66fc5c | PIECE@0x66fe58, STORE@0x66fcd8 |
| local_70 | (stack, 0xffffffffffffff90, 1) | 0x66fbc0 | INDIRECT@0x66fbe0, MULTIEQUAL@0x66fbf4 |
| local_70 | (stack, 0xffffffffffffff90, 1) | 0x66fbf4 | MULTIEQUAL@0x66fc28, MULTIEQUAL@0x66fc5c |
| local_70 | (stack, 0xffffffffffffff90, 1) | 0x66fc28 | INDIRECT@0x66fc34, MULTIEQUAL@0x66fc44 |
| local_70 | (stack, 0xffffffffffffff90, 1) | 0x66fc44 | INDIRECT@0x66fc4c |
| local_70 | (stack, 0xffffffffffffff90, 1) | 0x66fc5c | PIECE@0x66fe58, PIECE@0x66fce4 |
| local_73 | (stack, 0xffffffffffffff8d, 1) | 0x66fbc0 | INDIRECT@0x66fbe0, MULTIEQUAL@0x66fbf4 |
| local_73 | (stack, 0xffffffffffffff8d, 1) | 0x66fbf4 | MULTIEQUAL@0x66fc28, MULTIEQUAL@0x66fc5c |
| local_73 | (stack, 0xffffffffffffff8d, 1) | 0x66fc28 | INDIRECT@0x66fc34, MULTIEQUAL@0x66fc44 |
| local_73 | (stack, 0xffffffffffffff8d, 1) | 0x66fc44 | INDIRECT@0x66fc4c |
| local_73 | (stack, 0xffffffffffffff8d, 1) | 0x66fc5c | PIECE@0x66fe4c, INT_EQUAL@0x66ffc4, INT_EQUAL@0x66ffcc, INT_ZEXT@0x66ffd4, STORE@0x66fc... |
| local_72 | (stack, 0xffffffffffffff8e, 1) | 0x66fbc0 | INDIRECT@0x66fbe0, MULTIEQUAL@0x66fbf4 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | 0x66fbf4 | MULTIEQUAL@0x66fc28, MULTIEQUAL@0x66fc5c |
| local_72 | (stack, 0xffffffffffffff8e, 1) | 0x66fc28 | INDIRECT@0x66fc34, MULTIEQUAL@0x66fc44 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | 0x66fc44 | INDIRECT@0x66fc4c |
| local_72 | (stack, 0xffffffffffffff8e, 1) | 0x66fc5c | PIECE@0x66fe4c, STORE@0x66fcd0 |
| local_6d | (stack, 0xffffffffffffff93, 1) | 0x66fbc0 | INDIRECT@0x66fbe0, MULTIEQUAL@0x66fbf4 |
| local_6d | (stack, 0xffffffffffffff93, 1) | 0x66fbf4 | MULTIEQUAL@0x66fc28, MULTIEQUAL@0x66fc5c |
| local_6d | (stack, 0xffffffffffffff93, 1) | 0x66fc28 | INDIRECT@0x66fc34, MULTIEQUAL@0x66fc44 |
| local_6d | (stack, 0xffffffffffffff93, 1) | 0x66fc44 | INDIRECT@0x66fc4c |
| local_6d | (stack, 0xffffffffffffff93, 1) | 0x66fc5c | INT_ZEXT@0x66fe64, STORE@0x66fe90, PIECE@0x66fcf4 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x66fbc0 | INDIRECT@0x66fbe0, MULTIEQUAL@0x66fbf4 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x66fbf4 | MULTIEQUAL@0x66fc28, MULTIEQUAL@0x66fc5c |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x66fc28 | INDIRECT@0x66fc34, MULTIEQUAL@0x66fc44 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x66fc44 | INDIRECT@0x66fc4c |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x66fc5c | INDIRECT@0x66fd34, MULTIEQUAL@0x66fd3c |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x66fd3c | INDIRECT@0x66fd80 |
| local_6f | (stack, 0xffffffffffffff91, 1) | 0x66fbc0 | INDIRECT@0x66fbe0, MULTIEQUAL@0x66fbf4 |
| local_6f | (stack, 0xffffffffffffff91, 1) | 0x66fbf4 | MULTIEQUAL@0x66fc28, MULTIEQUAL@0x66fc5c |
| local_6f | (stack, 0xffffffffffffff91, 1) | 0x66fc28 | INDIRECT@0x66fc34, MULTIEQUAL@0x66fc44 |
| local_6f | (stack, 0xffffffffffffff91, 1) | 0x66fc44 | INDIRECT@0x66fc4c |
| local_6f | (stack, 0xffffffffffffff91, 1) | 0x66fc5c | PIECE@0x66fe5c, PIECE@0x66fce4 |
| local_6e | (stack, 0xffffffffffffff92, 1) | 0x66fbc0 | INDIRECT@0x66fbe0, MULTIEQUAL@0x66fbf4 |
| local_6e | (stack, 0xffffffffffffff92, 1) | 0x66fbf4 | MULTIEQUAL@0x66fc28, MULTIEQUAL@0x66fc5c |
| local_6e | (stack, 0xffffffffffffff92, 1) | 0x66fc28 | INDIRECT@0x66fc34, MULTIEQUAL@0x66fc44 |
| local_6e | (stack, 0xffffffffffffff92, 1) | 0x66fc44 | INDIRECT@0x66fc4c |
| local_6e | (stack, 0xffffffffffffff92, 1) | 0x66fc5c | PIECE@0x66fe5c, PIECE@0x66fcf4 |
| local_6b | (stack, 0xffffffffffffff95, 1) | 0x66fbc0 | INDIRECT@0x66fbe0, MULTIEQUAL@0x66fbf4 |
| local_6b | (stack, 0xffffffffffffff95, 1) | 0x66fbf4 | MULTIEQUAL@0x66fc28, MULTIEQUAL@0x66fc5c |
| local_6b | (stack, 0xffffffffffffff95, 1) | 0x66fc28 | INDIRECT@0x66fc34, MULTIEQUAL@0x66fc44 |
| local_6b | (stack, 0xffffffffffffff95, 1) | 0x66fc44 | INDIRECT@0x66fc4c |
| local_6b | (stack, 0xffffffffffffff95, 1) | 0x66fc5c | INDIRECT@0x66fd34, MULTIEQUAL@0x66fd3c |
| local_6b | (stack, 0xffffffffffffff95, 1) | 0x66fd3c | INDIRECT@0x66fd80 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x66fbc0 | INDIRECT@0x66fbe0, MULTIEQUAL@0x66fbf4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x66fbf4 | MULTIEQUAL@0x66fc28, MULTIEQUAL@0x66fc5c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x66fc28 | INDIRECT@0x66fc34, MULTIEQUAL@0x66fc44 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x66fc44 | INDIRECT@0x66fc4c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x66fc5c | INDIRECT@0x66fee8, INDIRECT@0x66fe88, INDIRECT@0x66febc, INDIRECT@0x66fd34, MULTIEQUAL@... |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x66fd3c | INDIRECT@0x66fd80 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x66fdc4 | MULTIEQUAL@0x66ff58, MULTIEQUAL@0x66ff6c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x66fef8 | MULTIEQUAL@0x66ff90 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x66ff58 | INDIRECT@0x66ff68 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x66ff6c | INDIRECT@0x66ff88, MULTIEQUAL@0x66ff8c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x66ff8c | MULTIEQUAL@0x66ff90 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x66ff90 | INT_NOTEQUAL@0x66ff98, INDIRECT@0x670020 |

### SSA Def-Use Graph

Nodes: 201 | Edges: 587

## Decompiler AST

Nodes: 1231 | Edges: 1230

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66fb6c | — |
| block_1 | BlockNode | B1 | 0x66fba8 | — |
| block_2 | BlockNode | B2 | 0x66fbbc | — |
| block_3 | BlockNode | B3 | 0x66fbc0 | — |
| block_4 | BlockNode | B4 | 0x66fbd8 | — |
| block_5 | BlockNode | B5 | 0x66fbec | — |
| block_6 | BlockNode | B6 | 0x66fbf4 | — |
| block_7 | BlockNode | B7 | 0x66fc08 | — |
| block_8 | BlockNode | B8 | 0x66fc08 | — |
| block_9 | BlockNode | B9 | 0x66fc14 | — |
| block_10 | BlockNode | B10 | 0x66fc14 | — |
| block_11 | BlockNode | B11 | 0x66fc1c | — |
| block_12 | BlockNode | B12 | 0x66fc28 | — |
| block_13 | BlockNode | B13 | 0x66fc2c | — |
| block_14 | BlockNode | B14 | 0x66fef8 | — |
| block_15 | BlockNode | B15 | 0x66fc40 | — |
| block_16 | BlockNode | B16 | 0x66fc44 | — |
| block_17 | BlockNode | B17 | 0x66fc5c | — |
| block_18 | BlockNode | B18 | 0x66fdf0 | — |
| block_19 | BlockNode | B19 | 0x66fdf8 | — |
| block_20 | BlockNode | B20 | 0x66fe04 | — |
| block_21 | BlockNode | B21 | 0x66fe10 | — |
| block_22 | BlockNode | B22 | 0x66fe1c | — |
| block_23 | BlockNode | B23 | 0x66fe28 | — |
| block_24 | BlockNode | B24 | 0x66fec4 | — |
| block_25 | BlockNode | B25 | 0x66fe34 | — |
| block_26 | BlockNode | B26 | 0x66fc6c | — |
| block_27 | BlockNode | B27 | 0x66fe98 | — |
| block_28 | BlockNode | B28 | 0x66fc74 | — |
| block_29 | BlockNode | B29 | 0x66ff00 | — |
| block_30 | BlockNode | B30 | 0x66ff0c | — |
| block_31 | BlockNode | B31 | 0x66ff18 | — |
| block_32 | BlockNode | B32 | 0x66fc7c | — |
| block_33 | BlockNode | B33 | 0x66fc8c | — |
| block_34 | BlockNode | B34 | 0x66fc98 | — |
| block_35 | BlockNode | B35 | 0x66fca4 | — |
| block_36 | BlockNode | B36 | 0x66fcb0 | — |
| block_37 | BlockNode | B37 | 0x66ff24 | — |
| block_38 | BlockNode | B38 | 0x66ff30 | — |
| block_39 | BlockNode | B39 | 0x66ff3c | — |
| block_40 | BlockNode | B40 | 0x66ff44 | — |
| block_41 | BlockNode | B41 | 0x66ffc0 | — |
| block_42 | BlockNode | B42 | 0x66ffe8 | — |
| block_43 | BlockNode | B43 | 0x66ffcc | — |
| block_44 | BlockNode | B44 | 0x66fff4 | — |
| block_45 | BlockNode | B45 | 0x66ffd4 | — |
| block_46 | BlockNode | B46 | 0x670000 | — |
| block_47 | BlockNode | B47 | 0x66ffdc | — |
| block_48 | BlockNode | B48 | 0x66ff4c | — |
| block_49 | BlockNode | B49 | 0x66fcb8 | — |
| block_50 | BlockNode | B50 | 0x66fd00 | — |
| block_51 | BlockNode | B51 | 0x66fd3c | — |
| block_52 | BlockNode | B52 | 0x66fd94 | — |
| block_53 | BlockNode | B53 | 0x66fdc4 | — |
| block_54 | BlockNode | B54 | 0x66fdd8 | — |
| block_55 | BlockNode | B55 | 0x66ff58 | — |
| block_56 | BlockNode | B56 | 0x66ff6c | — |
| block_57 | BlockNode | B57 | 0x66ff78 | — |
| block_58 | BlockNode | B58 | 0x66ff8c | — |
| block_59 | BlockNode | B59 | 0x66ff90 | — |
| block_60 | BlockNode | B60 | 0x66ffa0 | — |
| block_61 | BlockNode | B61 | 0x670020 | — |
| stmt_0 | StmtNode | call | 0x66fb8c | 0 |
| expr_1 | ExprNode | (unique, 0x1000006c, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x66fb90 | 1 |
| expr_3 | ExprNode | (unique, 0x10000526, 8) (unique, 0x1000006c, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x66fb90 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x66fb90 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000526, 8) | — | — |
| stmt_8 | StmtNode | load | 0x66fb9c | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x66fb9c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_12 | StmtNode | load | 0x66fba0 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x66fba0 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x66fba4 | 8 |
| expr_17 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x66fba4 | 9 |
| expr_19 | ExprNode | None (ram, 0x66fbc0, 1), (unique, 0x31400, 1) | — | — |
| stmt_20 | StmtNode | load | 0x66fba8 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x66fba8 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | call | 0x66fbb0 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x66fbb0 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0x3d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x66fbb0 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff89, 1) (stack, 0xffffffffffffff89, 1), (const, 0x3d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x66fbb0 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0x3d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x66fbb0 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (const, 0x3d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x66fbb0 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (const, 0x3d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x66fbb0 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff8d, 1) (stack, 0xffffffffffffff8d, 1), (const, 0x3d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x66fbb0 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff8e, 1) (stack, 0xffffffffffffff8e, 1), (const, 0x3d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x66fbb0 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff8f, 1) (stack, 0xffffffffffffff8f, 1), (const, 0x3d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x66fbb0 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0x3d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x66fbb0 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (const, 0x3d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x66fbb0 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (const, 0x3d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x66fbb0 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff93, 1) (stack, 0xffffffffffffff93, 1), (const, 0x3d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x66fbb0 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0x3d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x66fbb0 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff95, 1) (stack, 0xffffffffffffff95, 1), (const, 0x3d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x66fbb0 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x3d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x66fbb8 | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x66fbb8 | 29 |
| expr_59 | ExprNode | None (ram, 0x66fef8, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | load | 0x66fbbc | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x66fbbc | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | load | 0x66fbc0 | 32 |
| expr_65 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x10000188, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x66fbc0 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x66fbc0 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (stack, 0xffff... | — | — |
| stmt_70 | StmtNode | assignment | 0x66fbc0 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff89, 1) (stack, 0xffffffffffffff89, 1), (stack, 0xffff... | — | — |
| stmt_72 | StmtNode | assignment | 0x66fbc0 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (stack, 0xffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x66fbc0 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x66fbc0 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (stack, 0xffff... | — | — |
| stmt_78 | StmtNode | assignment | 0x66fbc0 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff8d, 1) (stack, 0xffffffffffffff8d, 1), (stack, 0xffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x66fbc0 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff8e, 1) (stack, 0xffffffffffffff8e, 1), (stack, 0xffff... | — | — |
| stmt_82 | StmtNode | assignment | 0x66fbc0 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff8f, 1) (stack, 0xffffffffffffff8f, 1), (stack, 0xffff... | — | — |
| stmt_84 | StmtNode | assignment | 0x66fbc0 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (stack, 0xffff... | — | — |
| stmt_86 | StmtNode | assignment | 0x66fbc0 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (stack, 0xffff... | — | — |
| stmt_88 | StmtNode | assignment | 0x66fbc0 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x66fbc0 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff93, 1) (stack, 0xffffffffffffff93, 1), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x66fbc0 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x66fbc0 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff95, 1) (stack, 0xffffffffffffff95, 1), (stack, 0xffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x66fbc0 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x66fbc0 | 49 |
| expr_99 | ExprNode | (unique, 0x10000188, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x66fbc4 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x66fbc8 | 51 |
| expr_103 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | load | 0x66fbc8 | 52 |
| expr_105 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x66fbcc | 53 |
| expr_107 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x66fbcc | 54 |
| expr_109 | ExprNode | None (ram, 0x66fbd8, 1), (unique, 0x31600, 1) | — | — |
| stmt_110 | StmtNode | load | 0x66fbd8 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x66fbd8 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x18, 8) | — | — |
| stmt_114 | StmtNode | call | 0x66fbe0 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x66fbe0 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0x3f0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x66fbe0 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff89, 1) (stack, 0xffffffffffffff89, 1), (const, 0x3f0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x66fbe0 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0x3f0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x66fbe0 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (const, 0x3f0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x66fbe0 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (const, 0x3f0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x66fbe0 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff8d, 1) (stack, 0xffffffffffffff8d, 1), (const, 0x3f0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x66fbe0 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff8e, 1) (stack, 0xffffffffffffff8e, 1), (const, 0x3f0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x66fbe0 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff8f, 1) (stack, 0xffffffffffffff8f, 1), (const, 0x3f0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x66fbe0 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0x3f0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x66fbe0 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (const, 0x3f0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x66fbe0 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (const, 0x3f0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x66fbe0 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff93, 1) (stack, 0xffffffffffffff93, 1), (const, 0x3f0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x66fbe0 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0x3f0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x66fbe0 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff95, 1) (stack, 0xffffffffffffff95, 1), (const, 0x3f0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x66fbe0 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x3f0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x66fbe8 | 73 |
| expr_147 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | branch | 0x66fbe8 | 74 |
| expr_149 | ExprNode | None (ram, 0x66fef8, 1), (unique, 0x31500, 1) | — | — |
| stmt_150 | StmtNode | load | 0x66fbf0 | 75 |
| expr_151 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000198, 8) | — | — |
| stmt_152 | StmtNode | load | 0x66fbf0 | 76 |
| expr_153 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x66fbf0 | 77 |
| expr_155 | ExprNode | (unique, 0x10000198, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x66fbf0 | 78 |
| expr_157 | ExprNode | (unique, 0x48500, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x66fbf4 | 79 |
| expr_159 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_160 | StmtNode | load | 0x66fbf4 | 80 |
| expr_161 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x66fbf4 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (unique, 0x48700, 8), (register, 0x4040, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x66fbf4 | 82 |
| expr_165 | ExprNode | (register, 0x40b0, 8) (unique, 0x48400, 8), (register, 0x40b0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x66fbf4 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (stack, 0xffff... | — | — |
| stmt_168 | StmtNode | assignment | 0x66fbf4 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff89, 1) (stack, 0xffffffffffffff89, 1), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x66fbf4 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x66fbf4 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x66fbf4 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x66fbf4 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff8d, 1) (stack, 0xffffffffffffff8d, 1), (stack, 0xffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x66fbf4 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff8e, 1) (stack, 0xffffffffffffff8e, 1), (stack, 0xffff... | — | — |
| stmt_180 | StmtNode | assignment | 0x66fbf4 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff8f, 1) (stack, 0xffffffffffffff8f, 1), (stack, 0xffff... | — | — |
| stmt_182 | StmtNode | assignment | 0x66fbf4 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (stack, 0xffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x66fbf4 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (stack, 0xffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x66fbf4 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x66fbf4 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff93, 1) (stack, 0xffffffffffffff93, 1), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x66fbf4 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (stack, 0xffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x66fbf4 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff95, 1) (stack, 0xffffffffffffff95, 1), (stack, 0xffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x66fbf4 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x66fbfc | 98 |
| expr_197 | ExprNode | (register, 0x40b8, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x66fc00 | 99 |
| expr_199 | ExprNode | (unique, 0x5a100, 4) (unique, 0x10000115, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x66fc00 | 100 |
| expr_201 | ExprNode | (unique, 0x10000115, 2) (unique, 0x49f00, 1), (unique, 0x49f00, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x66fc04 | 101 |
| expr_203 | ExprNode | (register, 0x105, 1) (unique, 0x5a100, 4), (const, 0x2, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x66fc04 | 102 |
| expr_205 | ExprNode | (unique, 0x7a800, 4) (unique, 0x5a100, 4), (const, 0x2, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x66fc04 | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (unique, 0x7a800, 4), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x66fc08 | 104 |
| expr_209 | ExprNode | None (const, 0x2, 1), (unique, 0x10000159, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x66fc08 | 105 |
| expr_211 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x66fc08 | 106 |
| expr_213 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000512, 4), (unique, 0x3b200, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x66fc08 | 107 |
| expr_215 | ExprNode | (unique, 0x10000159, 1) (register, 0x105, 1), (register, 0x108, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x66fc08 | 108 |
| expr_217 | ExprNode | (unique, 0x10000512, 4) (unique, 0x7a800, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x66fc10 | 109 |
| expr_219 | ExprNode | (register, 0x4050, 4) (const, 0xe, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x66fc14 | 110 |
| expr_221 | ExprNode | (unique, 0x3600, 1) (unique, 0x5a100, 4), (const, 0x10, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x66fc14 | 111 |
| expr_223 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x66fc14 | 112 |
| expr_225 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000050a, 4), (unique, 0x1000050e, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x66fc14 | 113 |
| expr_227 | ExprNode | (unique, 0x1000050a, 4) (register, 0x4050, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x66fc14 | 114 |
| expr_229 | ExprNode | (unique, 0x1000050e, 4) (unique, 0x3b200, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x66fc18 | 115 |
| expr_231 | ExprNode | (unique, 0x31500, 1) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x66fc18 | 116 |
| expr_233 | ExprNode | None (ram, 0x66fc5c, 1), (unique, 0x31500, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x66fc1c | 117 |
| expr_235 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x66fc20 | 118 |
| expr_237 | ExprNode | (register, 0x40e0, 8) (unique, 0x3b200, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x66fc24 | 119 |
| expr_239 | ExprNode | (unique, 0x10000516, 8) (register, 0x40b0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x66fc28 | 120 |
| expr_241 | ExprNode | (unique, 0x31400, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x66fc28 | 121 |
| expr_243 | ExprNode | None (ram, 0x66fc44, 1), (unique, 0x31400, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x66fc28 | 122 |
| expr_245 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000516, 8), (unique, 0x1000051e, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x66fc28 | 123 |
| expr_247 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x66fc28 | 124 |
| expr_249 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x66fc28 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x66fc28 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff89, 1) (stack, 0xffffffffffffff89, 1), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x66fc28 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x66fc28 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (stack, 0xffff... | — | — |
| stmt_258 | StmtNode | assignment | 0x66fc28 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (stack, 0xffff... | — | — |
| stmt_260 | StmtNode | assignment | 0x66fc28 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff8d, 1) (stack, 0xffffffffffffff8d, 1), (stack, 0xffff... | — | — |
| stmt_262 | StmtNode | assignment | 0x66fc28 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff8e, 1) (stack, 0xffffffffffffff8e, 1), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x66fc28 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff8f, 1) (stack, 0xffffffffffffff8f, 1), (stack, 0xffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x66fc28 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (stack, 0xffff... | — | — |
| stmt_268 | StmtNode | assignment | 0x66fc28 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (stack, 0xffff... | — | — |
| stmt_270 | StmtNode | assignment | 0x66fc28 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (stack, 0xffff... | — | — |
| stmt_272 | StmtNode | assignment | 0x66fc28 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff93, 1) (stack, 0xffffffffffffff93, 1), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x66fc28 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x66fc28 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff95, 1) (stack, 0xffffffffffffff95, 1), (stack, 0xffff... | — | — |
| stmt_278 | StmtNode | assignment | 0x66fc28 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_280 | StmtNode | load | 0x66fc2c | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x66fc2c | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x18, 8) | — | — |
| stmt_284 | StmtNode | call | 0x66fc34 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x66fc34 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0x90, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x66fc34 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff89, 1) (stack, 0xffffffffffffff89, 1), (const, 0x90, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x66fc34 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0x90, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x66fc34 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (const, 0x90, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x66fc34 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (const, 0x90, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x66fc34 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff8d, 1) (stack, 0xffffffffffffff8d, 1), (const, 0x90, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x66fc34 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff8e, 1) (stack, 0xffffffffffffff8e, 1), (const, 0x90, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x66fc34 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff8f, 1) (stack, 0xffffffffffffff8f, 1), (const, 0x90, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x66fc34 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0x90, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x66fc34 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (const, 0x90, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x66fc34 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (const, 0x90, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x66fc34 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff93, 1) (stack, 0xffffffffffffff93, 1), (const, 0x90, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x66fc34 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0x90, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x66fc34 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff95, 1) (stack, 0xffffffffffffff95, 1), (const, 0x90, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x66fc34 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x90, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x66fc3c | 158 |
| expr_317 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_318 | StmtNode | branch | 0x66fc3c | 159 |
| expr_319 | ExprNode | None (ram, 0x66fef4, 1), (unique, 0x31500, 1) | — | — |
| stmt_320 | StmtNode | load | 0x66fc40 | 160 |
| expr_321 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100001b8, 8) | — | — |
| stmt_322 | StmtNode | load | 0x66fc40 | 161 |
| expr_323 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x66fc40 | 162 |
| expr_325 | ExprNode | (unique, 0x100001b8, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x66fc40 | 163 |
| expr_327 | ExprNode | (unique, 0x48500, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x66fc44 | 164 |
| expr_329 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_330 | StmtNode | load | 0x66fc44 | 165 |
| expr_331 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x66fc44 | 166 |
| expr_333 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x48400, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x66fc44 | 167 |
| expr_335 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x48700, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x66fc44 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (stack, 0xffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x66fc44 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff89, 1) (stack, 0xffffffffffffff89, 1), (stack, 0xffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x66fc44 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (stack, 0xffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x66fc44 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x66fc44 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x66fc44 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff8d, 1) (stack, 0xffffffffffffff8d, 1), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x66fc44 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff8e, 1) (stack, 0xffffffffffffff8e, 1), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x66fc44 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff8f, 1) (stack, 0xffffffffffffff8f, 1), (stack, 0xffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x66fc44 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (stack, 0xffff... | — | — |
| stmt_354 | StmtNode | assignment | 0x66fc44 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x66fc44 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x66fc44 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff93, 1) (stack, 0xffffffffffffff93, 1), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x66fc44 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x66fc44 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff95, 1) (stack, 0xffffffffffffff95, 1), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x66fc44 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x66fc48 | 183 |
| expr_367 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_368 | StmtNode | store | 0x66fc4c | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49f00, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x66fc4c | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0xa5, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x66fc4c | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff89, 1) (stack, 0xffffffffffffff89, 1), (const, 0xa5, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x66fc4c | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0xa5, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x66fc4c | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (const, 0xa5, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x66fc4c | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (const, 0xa5, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x66fc4c | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff8d, 1) (stack, 0xffffffffffffff8d, 1), (const, 0xa5, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x66fc4c | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff8e, 1) (stack, 0xffffffffffffff8e, 1), (const, 0xa5, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x66fc4c | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff8f, 1) (stack, 0xffffffffffffff8f, 1), (const, 0xa5, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x66fc4c | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0xa5, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x66fc4c | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (const, 0xa5, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x66fc4c | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (const, 0xa5, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x66fc4c | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff93, 1) (stack, 0xffffffffffffff93, 1), (const, 0xa5, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x66fc4c | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0xa5, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x66fc4c | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff95, 1) (stack, 0xffffffffffffff95, 1), (const, 0xa5, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x66fc4c | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xa5, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x66fc4c | 200 |
| expr_401 | ExprNode | (unique, 0x100001d0, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x66fc4c | 201 |
| expr_403 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001d0, 8), (register, 0x40c0, 8), (const, 0... | — | — |
| stmt_404 | StmtNode | assignment | 0x66fc50 | 202 |
| expr_405 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x66fc54 | 203 |
| expr_407 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x40e0, 8) | — | — |
| stmt_408 | StmtNode | branch | 0x66fc58 | 204 |
| expr_409 | ExprNode | None (ram, 0x66fc28, 1), (register, 0x105, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x66fc58 | 205 |
| expr_411 | ExprNode | (unique, 0x1000051e, 8) (register, 0x40b0, 8) | — | — |
| stmt_412 | StmtNode | load | 0x66fc5c | 206 |
| expr_413 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x66fc5c | 207 |
| expr_415 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x66fc5c | 208 |
| expr_417 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x66fc5c | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (stack, 0xffff... | — | — |
| stmt_420 | StmtNode | assignment | 0x66fc5c | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff89, 1) (stack, 0xffffffffffffff89, 1), (stack, 0xffff... | — | — |
| stmt_422 | StmtNode | assignment | 0x66fc5c | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (stack, 0xffff... | — | — |
| stmt_424 | StmtNode | assignment | 0x66fc5c | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (stack, 0xffff... | — | — |
| stmt_426 | StmtNode | assignment | 0x66fc5c | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (stack, 0xffff... | — | — |
| stmt_428 | StmtNode | assignment | 0x66fc5c | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff8d, 1) (stack, 0xffffffffffffff8d, 1), (stack, 0xffff... | — | — |
| stmt_430 | StmtNode | assignment | 0x66fc5c | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff8e, 1) (stack, 0xffffffffffffff8e, 1), (stack, 0xffff... | — | — |
| stmt_432 | StmtNode | assignment | 0x66fc5c | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff8f, 1) (stack, 0xffffffffffffff8f, 1), (stack, 0xffff... | — | — |
| stmt_434 | StmtNode | assignment | 0x66fc5c | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (stack, 0xffff... | — | — |
| stmt_436 | StmtNode | assignment | 0x66fc5c | 218 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66fb8c | (unique, 0x1000006c, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000006c, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x66fb90 | (unique, 0x10000526, 8) = (unique, 0x1000006c, 8) + (const, 0x28, 8) | (unique, 0x10000526, 8) | (unique, 0x1000006c, 8), (const, 0x28, 8) | exact |
| 2 | 0x66fb90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x66fb90 | (unique, 0xc200, 8) = cast((unique, 0x10000526, 8)) | (unique, 0xc200, 8) | (unique, 0x10000526, 8) | inferred |
| 4 | 0x66fb9c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x66fb9c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 6 | 0x66fba0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x66fba0 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 8 | 0x66fba4 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x66fba4 | if ((unique, 0x31400, 1)) goto (ram, 0x66fbc0, 1) |  | (ram, 0x66fbc0, 1), (unique, 0x31400, 1) | inferred |
| 10 | 0x66fba8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x66fba8 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 12 | 0x66fbb0 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x66fbb0 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x3d, 4) | inferred |
| 14 | 0x66fbb0 | (stack, 0xffffffffffffff89, 1) = indirect((stack, 0xffffffffffffff89, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff89, 1) | (stack, 0xffffffffffffff89, 1), (const, 0x3d, 4) | inferred |
| 15 | 0x66fbb0 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x3d, 4) | inferred |
| 16 | 0x66fbb0 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x3d, 4) | inferred |
| 17 | 0x66fbb0 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x3d, 4) | inferred |
| 18 | 0x66fbb0 | (stack, 0xffffffffffffff8d, 1) = indirect((stack, 0xffffffffffffff8d, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (const, 0x3d, 4) | inferred |
| 19 | 0x66fbb0 | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x3d, 4) | inferred |
| 20 | 0x66fbb0 | (stack, 0xffffffffffffff8f, 1) = indirect((stack, 0xffffffffffffff8f, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff8f, 1) | (stack, 0xffffffffffffff8f, 1), (const, 0x3d, 4) | inferred |
| 21 | 0x66fbb0 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x3d, 4) | inferred |
| 22 | 0x66fbb0 | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x3d, 4) | inferred |
| 23 | 0x66fbb0 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x3d, 4) | inferred |
| 24 | 0x66fbb0 | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x3d, 4) | inferred |
| 25 | 0x66fbb0 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x3d, 4) | inferred |
| 26 | 0x66fbb0 | (stack, 0xffffffffffffff95, 1) = indirect((stack, 0xffffffffffffff95, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (const, 0x3d, 4) | inferred |
| 27 | 0x66fbb0 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x3d, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x3d, 4) | inferred |
| 28 | 0x66fbb8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 29 | 0x66fbb8 | if ((unique, 0x31500, 1)) goto (ram, 0x66fef8, 1) |  | (ram, 0x66fef8, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x66fbbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x66fbbc | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 32 | 0x66fbc0 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x10000188, 8) | exact |
| 33 | 0x66fbc0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 34 | 0x66fbc0 | (stack, 0xffffffffffffff88, 1) = phi((stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1) | inferred |
| 35 | 0x66fbc0 | (stack, 0xffffffffffffff89, 1) = phi((stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)) | (stack, 0xffffffffffffff89, 1) | (stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1) | inferred |
| 36 | 0x66fbc0 | (stack, 0xffffffffffffff8a, 1) = phi((stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1) | inferred |
| 37 | 0x66fbc0 | (stack, 0xffffffffffffff8b, 1) = phi((stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1) | inferred |
| 38 | 0x66fbc0 | (stack, 0xffffffffffffff8c, 1) = phi((stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1) | inferred |
| 39 | 0x66fbc0 | (stack, 0xffffffffffffff8d, 1) = phi((stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1) | inferred |
| 40 | 0x66fbc0 | (stack, 0xffffffffffffff8e, 1) = phi((stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1) | inferred |
| 41 | 0x66fbc0 | (stack, 0xffffffffffffff8f, 1) = phi((stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)) | (stack, 0xffffffffffffff8f, 1) | (stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1) | inferred |
| 42 | 0x66fbc0 | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 43 | 0x66fbc0 | (stack, 0xffffffffffffff91, 1) = phi((stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1) | inferred |
| 44 | 0x66fbc0 | (stack, 0xffffffffffffff92, 1) = phi((stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1) | inferred |
| 45 | 0x66fbc0 | (stack, 0xffffffffffffff93, 1) = phi((stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1) | inferred |
| 46 | 0x66fbc0 | (stack, 0xffffffffffffff94, 1) = phi((stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1) | inferred |
| 47 | 0x66fbc0 | (stack, 0xffffffffffffff95, 1) = phi((stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1) | inferred |
| 48 | 0x66fbc0 | (stack, 0xffffffffffffff98, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 49 | 0x66fbc0 | (unique, 0x10000188, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 50 | 0x66fbc4 | (register, 0x4040, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 51 | 0x66fbc8 | (register, 0x40b0, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 52 | 0x66fbc8 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 53 | 0x66fbcc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 54 | 0x66fbcc | if ((unique, 0x31600, 1)) goto (ram, 0x66fbd8, 1) |  | (ram, 0x66fbd8, 1), (unique, 0x31600, 1) | inferred |
| 55 | 0x66fbd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x66fbd8 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 57 | 0x66fbe0 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 58 | 0x66fbe0 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x3f0, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x3f0, 4) | inferred |
| 59 | 0x66fbe0 | (stack, 0xffffffffffffff89, 1) = indirect((stack, 0xffffffffffffff89, 1), (const, 0x3f0, 4)) | (stack, 0xffffffffffffff89, 1) | (stack, 0xffffffffffffff89, 1), (const, 0x3f0, 4) | inferred |
| 60 | 0x66fbe0 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x3f0, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x3f0, 4) | inferred |
| 61 | 0x66fbe0 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x3f0, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x3f0, 4) | inferred |
| 62 | 0x66fbe0 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x3f0, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x3f0, 4) | inferred |
| 63 | 0x66fbe0 | (stack, 0xffffffffffffff8d, 1) = indirect((stack, 0xffffffffffffff8d, 1), (const, 0x3f0, 4)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (const, 0x3f0, 4) | inferred |
| 64 | 0x66fbe0 | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x3f0, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x3f0, 4) | inferred |
| 65 | 0x66fbe0 | (stack, 0xffffffffffffff8f, 1) = indirect((stack, 0xffffffffffffff8f, 1), (const, 0x3f0, 4)) | (stack, 0xffffffffffffff8f, 1) | (stack, 0xffffffffffffff8f, 1), (const, 0x3f0, 4) | inferred |
| 66 | 0x66fbe0 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x3f0, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x3f0, 4) | inferred |
| 67 | 0x66fbe0 | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x3f0, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x3f0, 4) | inferred |
| 68 | 0x66fbe0 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x3f0, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x3f0, 4) | inferred |
| 69 | 0x66fbe0 | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x3f0, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x3f0, 4) | inferred |
| 70 | 0x66fbe0 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x3f0, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x3f0, 4) | inferred |
| 71 | 0x66fbe0 | (stack, 0xffffffffffffff95, 1) = indirect((stack, 0xffffffffffffff95, 1), (const, 0x3f0, 4)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (const, 0x3f0, 4) | inferred |
| 72 | 0x66fbe0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x3f0, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x3f0, 4) | inferred |
| 73 | 0x66fbe8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 74 | 0x66fbe8 | if ((unique, 0x31500, 1)) goto (ram, 0x66fef8, 1) |  | (ram, 0x66fef8, 1), (unique, 0x31500, 1) | inferred |
| 75 | 0x66fbf0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000198, 8) | exact |
| 76 | 0x66fbf0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 77 | 0x66fbf0 | (unique, 0x10000198, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 78 | 0x66fbf0 | (unique, 0x48500, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 79 | 0x66fbf4 | (register, 0x40b0, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 80 | 0x66fbf4 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 81 | 0x66fbf4 | (register, 0x4040, 8) = phi((unique, 0x48700, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x48700, 8), (register, 0x4040, 8) | inferred |
| 82 | 0x66fbf4 | (register, 0x40b0, 8) = phi((unique, 0x48400, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (unique, 0x48400, 8), (register, 0x40b0, 8) | inferred |
| 83 | 0x66fbf4 | (stack, 0xffffffffffffff88, 1) = phi((stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1) | inferred |
| 84 | 0x66fbf4 | (stack, 0xffffffffffffff89, 1) = phi((stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)) | (stack, 0xffffffffffffff89, 1) | (stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1) | inferred |
| 85 | 0x66fbf4 | (stack, 0xffffffffffffff8a, 1) = phi((stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1) | inferred |
| 86 | 0x66fbf4 | (stack, 0xffffffffffffff8b, 1) = phi((stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1) | inferred |
| 87 | 0x66fbf4 | (stack, 0xffffffffffffff8c, 1) = phi((stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1) | inferred |
| 88 | 0x66fbf4 | (stack, 0xffffffffffffff8d, 1) = phi((stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1) | inferred |
| 89 | 0x66fbf4 | (stack, 0xffffffffffffff8e, 1) = phi((stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1) | inferred |
| 90 | 0x66fbf4 | (stack, 0xffffffffffffff8f, 1) = phi((stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)) | (stack, 0xffffffffffffff8f, 1) | (stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1) | inferred |
| 91 | 0x66fbf4 | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 92 | 0x66fbf4 | (stack, 0xffffffffffffff91, 1) = phi((stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1) | inferred |
| 93 | 0x66fbf4 | (stack, 0xffffffffffffff92, 1) = phi((stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1) | inferred |
| 94 | 0x66fbf4 | (stack, 0xffffffffffffff93, 1) = phi((stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1) | inferred |
| 95 | 0x66fbf4 | (stack, 0xffffffffffffff94, 1) = phi((stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1) | inferred |
| 96 | 0x66fbf4 | (stack, 0xffffffffffffff95, 1) = phi((stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1) | inferred |
| 97 | 0x66fbf4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 98 | 0x66fbfc | (register, 0x40b8, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (register, 0x40b8, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 99 | 0x66fc00 | (unique, 0x5a100, 4) = int_zext((unique, 0x10000115, 2)) | (unique, 0x5a100, 4) | (unique, 0x10000115, 2) | inferred |
| 100 | 0x66fc00 | (unique, 0x10000115, 2) = piece((unique, 0x49f00, 1), (unique, 0x49f00, 1)) | (unique, 0x10000115, 2) | (unique, 0x49f00, 1), (unique, 0x49f00, 1) | inferred |
| 101 | 0x66fc04 | (register, 0x105, 1) = int_less((unique, 0x5a100, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x5a100, 4), (const, 0x2, 4) | inferred |
| 102 | 0x66fc04 | (unique, 0x7a800, 4) = (unique, 0x5a100, 4) - (const, 0x2, 4) | (unique, 0x7a800, 4) | (unique, 0x5a100, 4), (const, 0x2, 4) | exact |
| 103 | 0x66fc04 | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 104 | 0x66fc08 | if ((unique, 0x10000159, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000159, 1) | inferred |
| 105 | 0x66fc08 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 106 | 0x66fc08 | (unique, 0x3b200, 4) = phi((unique, 0x10000512, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000512, 4), (unique, 0x3b200, 4) | inferred |
| 107 | 0x66fc08 | (unique, 0x10000159, 1) = bool_or((register, 0x105, 1), (register, 0x108, 1)) | (unique, 0x10000159, 1) | (register, 0x105, 1), (register, 0x108, 1) | inferred |
| 108 | 0x66fc08 | (unique, 0x10000512, 4) = copy((unique, 0x7a800, 4)) | (unique, 0x10000512, 4) | (unique, 0x7a800, 4) | inferred |
| 109 | 0x66fc10 | (register, 0x4050, 4) = copy((const, 0xe, 4)) | (register, 0x4050, 4) | (const, 0xe, 4) | inferred |
| 110 | 0x66fc14 | (unique, 0x3600, 1) = int_less((unique, 0x5a100, 4), (const, 0x10, 4)) | (unique, 0x3600, 1) | (unique, 0x5a100, 4), (const, 0x10, 4) | inferred |
| 111 | 0x66fc14 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 112 | 0x66fc14 | (unique, 0x3b200, 4) = phi((unique, 0x1000050a, 4), (unique, 0x1000050e, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000050a, 4), (unique, 0x1000050e, 4) | inferred |
| 113 | 0x66fc14 | (unique, 0x1000050a, 4) = copy((register, 0x4050, 4)) | (unique, 0x1000050a, 4) | (register, 0x4050, 4) | inferred |
| 114 | 0x66fc14 | (unique, 0x1000050e, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000050e, 4) | (unique, 0x3b200, 4) | inferred |
| 115 | 0x66fc18 | (unique, 0x31500, 1) = int_notequal((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 116 | 0x66fc18 | if ((unique, 0x31500, 1)) goto (ram, 0x66fc5c, 1) |  | (ram, 0x66fc5c, 1), (unique, 0x31500, 1) | inferred |
| 117 | 0x66fc1c | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 118 | 0x66fc20 | (register, 0x40e0, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x40e0, 8) | (unique, 0x3b200, 4) | inferred |
| 119 | 0x66fc24 | (unique, 0x10000516, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000516, 8) | (register, 0x40b0, 8) | inferred |
| 120 | 0x66fc28 | (unique, 0x31400, 1) = int_equal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 121 | 0x66fc28 | if ((unique, 0x31400, 1)) goto (ram, 0x66fc44, 1) |  | (ram, 0x66fc44, 1), (unique, 0x31400, 1) | inferred |
| 122 | 0x66fc28 | (register, 0x40b0, 8) = phi((unique, 0x10000516, 8), (unique, 0x1000051e, 8)) | (register, 0x40b0, 8) | (unique, 0x10000516, 8), (unique, 0x1000051e, 8) | inferred |
| 123 | 0x66fc28 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 124 | 0x66fc28 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 125 | 0x66fc28 | (stack, 0xffffffffffffff88, 1) = phi((stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1) | inferred |
| 126 | 0x66fc28 | (stack, 0xffffffffffffff89, 1) = phi((stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)) | (stack, 0xffffffffffffff89, 1) | (stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1) | inferred |
| 127 | 0x66fc28 | (stack, 0xffffffffffffff8a, 1) = phi((stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1) | inferred |
| 128 | 0x66fc28 | (stack, 0xffffffffffffff8b, 1) = phi((stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1) | inferred |
| 129 | 0x66fc28 | (stack, 0xffffffffffffff8c, 1) = phi((stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1) | inferred |
| 130 | 0x66fc28 | (stack, 0xffffffffffffff8d, 1) = phi((stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1) | inferred |
| 131 | 0x66fc28 | (stack, 0xffffffffffffff8e, 1) = phi((stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1) | inferred |
| 132 | 0x66fc28 | (stack, 0xffffffffffffff8f, 1) = phi((stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)) | (stack, 0xffffffffffffff8f, 1) | (stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1) | inferred |
| 133 | 0x66fc28 | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 134 | 0x66fc28 | (stack, 0xffffffffffffff91, 1) = phi((stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1) | inferred |
| 135 | 0x66fc28 | (stack, 0xffffffffffffff92, 1) = phi((stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1) | inferred |
| 136 | 0x66fc28 | (stack, 0xffffffffffffff93, 1) = phi((stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1) | inferred |
| 137 | 0x66fc28 | (stack, 0xffffffffffffff94, 1) = phi((stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1) | inferred |
| 138 | 0x66fc28 | (stack, 0xffffffffffffff95, 1) = phi((stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1) | inferred |
| 139 | 0x66fc28 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 140 | 0x66fc2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 141 | 0x66fc2c | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 142 | 0x66fc34 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 143 | 0x66fc34 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x90, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x90, 4) | inferred |
| 144 | 0x66fc34 | (stack, 0xffffffffffffff89, 1) = indirect((stack, 0xffffffffffffff89, 1), (const, 0x90, 4)) | (stack, 0xffffffffffffff89, 1) | (stack, 0xffffffffffffff89, 1), (const, 0x90, 4) | inferred |
| 145 | 0x66fc34 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x90, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x90, 4) | inferred |
| 146 | 0x66fc34 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x90, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x90, 4) | inferred |
| 147 | 0x66fc34 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x90, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x90, 4) | inferred |
| 148 | 0x66fc34 | (stack, 0xffffffffffffff8d, 1) = indirect((stack, 0xffffffffffffff8d, 1), (const, 0x90, 4)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (const, 0x90, 4) | inferred |
| 149 | 0x66fc34 | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x90, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x90, 4) | inferred |
| 150 | 0x66fc34 | (stack, 0xffffffffffffff8f, 1) = indirect((stack, 0xffffffffffffff8f, 1), (const, 0x90, 4)) | (stack, 0xffffffffffffff8f, 1) | (stack, 0xffffffffffffff8f, 1), (const, 0x90, 4) | inferred |
| 151 | 0x66fc34 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x90, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x90, 4) | inferred |
| 152 | 0x66fc34 | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x90, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x90, 4) | inferred |
| 153 | 0x66fc34 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x90, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x90, 4) | inferred |
| 154 | 0x66fc34 | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x90, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x90, 4) | inferred |
| 155 | 0x66fc34 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x90, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x90, 4) | inferred |
| 156 | 0x66fc34 | (stack, 0xffffffffffffff95, 1) = indirect((stack, 0xffffffffffffff95, 1), (const, 0x90, 4)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (const, 0x90, 4) | inferred |
| 157 | 0x66fc34 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x90, 4) | inferred |
| 158 | 0x66fc3c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 159 | 0x66fc3c | if ((unique, 0x31500, 1)) goto (ram, 0x66fef4, 1) |  | (ram, 0x66fef4, 1), (unique, 0x31500, 1) | inferred |
| 160 | 0x66fc40 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100001b8, 8) | exact |
| 161 | 0x66fc40 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 162 | 0x66fc40 | (unique, 0x100001b8, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 163 | 0x66fc40 | (unique, 0x48500, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 164 | 0x66fc44 | (register, 0x40b0, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 165 | 0x66fc44 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 166 | 0x66fc44 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x48400, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x48400, 8) | inferred |
| 167 | 0x66fc44 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x48700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x48700, 8) | inferred |
| 168 | 0x66fc44 | (stack, 0xffffffffffffff88, 1) = phi((stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1) | inferred |
| 169 | 0x66fc44 | (stack, 0xffffffffffffff89, 1) = phi((stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)) | (stack, 0xffffffffffffff89, 1) | (stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1) | inferred |
| 170 | 0x66fc44 | (stack, 0xffffffffffffff8a, 1) = phi((stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1) | inferred |
| 171 | 0x66fc44 | (stack, 0xffffffffffffff8b, 1) = phi((stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1) | inferred |
| 172 | 0x66fc44 | (stack, 0xffffffffffffff8c, 1) = phi((stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1) | inferred |
| 173 | 0x66fc44 | (stack, 0xffffffffffffff8d, 1) = phi((stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1) | inferred |
| 174 | 0x66fc44 | (stack, 0xffffffffffffff8e, 1) = phi((stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1) | inferred |
| 175 | 0x66fc44 | (stack, 0xffffffffffffff8f, 1) = phi((stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)) | (stack, 0xffffffffffffff8f, 1) | (stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1) | inferred |
| 176 | 0x66fc44 | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 177 | 0x66fc44 | (stack, 0xffffffffffffff91, 1) = phi((stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1) | inferred |
| 178 | 0x66fc44 | (stack, 0xffffffffffffff92, 1) = phi((stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1) | inferred |
| 179 | 0x66fc44 | (stack, 0xffffffffffffff93, 1) = phi((stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1) | inferred |
| 180 | 0x66fc44 | (stack, 0xffffffffffffff94, 1) = phi((stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1) | inferred |
| 181 | 0x66fc44 | (stack, 0xffffffffffffff95, 1) = phi((stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1) | inferred |
| 182 | 0x66fc44 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 183 | 0x66fc48 | (register, 0x40b8, 8) = (register, 0x40b8, 8) - (const, 0x1, 8) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 184 | 0x66fc4c | *((unique, 0xe300, 8)) = (unique, 0x49f00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49f00, 1) | exact |
| 185 | 0x66fc4c | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0xa5, 4) | inferred |
| 186 | 0x66fc4c | (stack, 0xffffffffffffff89, 1) = indirect((stack, 0xffffffffffffff89, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffff89, 1) | (stack, 0xffffffffffffff89, 1), (const, 0xa5, 4) | inferred |
| 187 | 0x66fc4c | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0xa5, 4) | inferred |
| 188 | 0x66fc4c | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0xa5, 4) | inferred |
| 189 | 0x66fc4c | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0xa5, 4) | inferred |
| 190 | 0x66fc4c | (stack, 0xffffffffffffff8d, 1) = indirect((stack, 0xffffffffffffff8d, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (const, 0xa5, 4) | inferred |
| 191 | 0x66fc4c | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0xa5, 4) | inferred |
| 192 | 0x66fc4c | (stack, 0xffffffffffffff8f, 1) = indirect((stack, 0xffffffffffffff8f, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffff8f, 1) | (stack, 0xffffffffffffff8f, 1), (const, 0xa5, 4) | inferred |
| 193 | 0x66fc4c | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0xa5, 4) | inferred |
| 194 | 0x66fc4c | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0xa5, 4) | inferred |
| 195 | 0x66fc4c | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0xa5, 4) | inferred |
| 196 | 0x66fc4c | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0xa5, 4) | inferred |
| 197 | 0x66fc4c | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0xa5, 4) | inferred |
| 198 | 0x66fc4c | (stack, 0xffffffffffffff95, 1) = indirect((stack, 0xffffffffffffff95, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (const, 0xa5, 4) | inferred |
| 199 | 0x66fc4c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xa5, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xa5, 4) | inferred |
| 200 | 0x66fc4c | (unique, 0x100001d0, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x100001d0, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 201 | 0x66fc4c | (unique, 0xe300, 8) = ptradd((unique, 0x100001d0, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001d0, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 202 | 0x66fc50 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 203 | 0x66fc54 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x40e0, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x40e0, 8) | inferred |
| 204 | 0x66fc58 | if ((register, 0x105, 1)) goto (ram, 0x66fc28, 1) |  | (ram, 0x66fc28, 1), (register, 0x105, 1) | inferred |
| 205 | 0x66fc58 | (unique, 0x1000051e, 8) = copy((register, 0x40b0, 8)) | (unique, 0x1000051e, 8) | (register, 0x40b0, 8) | inferred |
| 206 | 0x66fc5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 207 | 0x66fc5c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 208 | 0x66fc5c | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 209 | 0x66fc5c | (stack, 0xffffffffffffff88, 1) = phi((stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1) | inferred |
| 210 | 0x66fc5c | (stack, 0xffffffffffffff89, 1) = phi((stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)) | (stack, 0xffffffffffffff89, 1) | (stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1) | inferred |
| 211 | 0x66fc5c | (stack, 0xffffffffffffff8a, 1) = phi((stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1) | inferred |
| 212 | 0x66fc5c | (stack, 0xffffffffffffff8b, 1) = phi((stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1) | inferred |
| 213 | 0x66fc5c | (stack, 0xffffffffffffff8c, 1) = phi((stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1) | inferred |
| 214 | 0x66fc5c | (stack, 0xffffffffffffff8d, 1) = phi((stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1) | inferred |
| 215 | 0x66fc5c | (stack, 0xffffffffffffff8e, 1) = phi((stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1) | inferred |
| 216 | 0x66fc5c | (stack, 0xffffffffffffff8f, 1) = phi((stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)) | (stack, 0xffffffffffffff8f, 1) | (stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1) | inferred |
| 217 | 0x66fc5c | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 218 | 0x66fc5c | (stack, 0xffffffffffffff91, 1) = phi((stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1) | inferred |
| 219 | 0x66fc5c | (stack, 0xffffffffffffff92, 1) = phi((stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1) | inferred |
| 220 | 0x66fc5c | (stack, 0xffffffffffffff93, 1) = phi((stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1) | inferred |
| 221 | 0x66fc5c | (stack, 0xffffffffffffff94, 1) = phi((stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1) | inferred |
| 222 | 0x66fc5c | (stack, 0xffffffffffffff95, 1) = phi((stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1) | inferred |
| 223 | 0x66fc5c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 224 | 0x66fc5c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1fc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1fc, 8) | inferred |
| 225 | 0x66fc60 | (unique, 0x79a00, 4) = (unique, 0x7a800, 4) - (unique, 0x3b200, 4) | (unique, 0x79a00, 4) | (unique, 0x7a800, 4), (unique, 0x3b200, 4) | exact |
| 226 | 0x66fc64 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xee, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xee, 4) | inferred |
| 227 | 0x66fc68 | if ((register, 0x108, 1)) goto (ram, 0x66fdf0, 1) |  | (ram, 0x66fdf0, 1), (register, 0x108, 1) | inferred |
| 228 | 0x66fc6c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xe0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xe0, 4) | inferred |
| 229 | 0x66fc70 | if ((register, 0x108, 1)) goto (ram, 0x66fe98, 1) |  | (ram, 0x66fe98, 1), (register, 0x108, 1) | inferred |
| 230 | 0x66fc74 | (register, 0x105, 1) = int_less((unique, 0x3b200, 4), (const, 0xe, 4)) | (register, 0x105, 1) | (unique, 0x3b200, 4), (const, 0xe, 4) | inferred |
| 231 | 0x66fc78 | if ((register, 0x105, 1)) goto (ram, 0x66ff00, 1) |  | (ram, 0x66ff00, 1), (register, 0x105, 1) | inferred |
| 232 | 0x66fc84 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffff88, 1), (const, 0x4a, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x4a, 1) | inferred |
| 233 | 0x66fc88 | if ((register, 0x108, 1)) goto (ram, 0x66ff44, 1) |  | (ram, 0x66ff44, 1), (register, 0x108, 1) | inferred |
| 234 | 0x66fc90 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffff89, 1), (const, 0x46, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff89, 1), (const, 0x46, 1) | inferred |
| 235 | 0x66fc94 | if ((register, 0x108, 1)) goto (ram, 0x66ff44, 1) |  | (ram, 0x66ff44, 1), (register, 0x108, 1) | inferred |
| 236 | 0x66fc9c | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffff8a, 1), (const, 0x49, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x49, 1) | inferred |
| 237 | 0x66fca0 | if ((register, 0x108, 1)) goto (ram, 0x66ff24, 1) |  | (ram, 0x66ff24, 1), (register, 0x108, 1) | inferred |
| 238 | 0x66fca8 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffff8b, 1), (const, 0x46, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x46, 1) | inferred |
| 239 | 0x66fcac | if ((register, 0x108, 1)) goto (ram, 0x66ff24, 1) |  | (ram, 0x66ff24, 1), (register, 0x108, 1) | inferred |
| 240 | 0x66fcb4 | (unique, 0x31300, 1) = int_notequal((stack, 0xffffffffffffff8c, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x0, 1) | inferred |
| 241 | 0x66fcb4 | if ((unique, 0x31300, 1)) goto (ram, 0x66ff24, 1) |  | (ram, 0x66ff24, 1), (unique, 0x31300, 1) | inferred |
| 242 | 0x66fcbc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 243 | 0x66fcbc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x160, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x160, 8) | inferred |
| 244 | 0x66fcc4 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffff8d, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff8d, 1) | exact |
| 245 | 0x66fcc4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x161, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x161, 8) | inferred |
| 246 | 0x66fccc | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffff8d, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff8d, 1), (const, 0x1, 1) | inferred |
| 247 | 0x66fcd0 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffff8e, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff8e, 1) | exact |
| 248 | 0x66fcd0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x162, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x162, 8) | inferred |
| 249 | 0x66fcd8 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffff8f, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff8f, 1) | exact |
| 250 | 0x66fcd8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x163, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x163, 8) | inferred |
| 251 | 0x66fce4 | (unique, 0x74a00, 2) = piece((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff91, 1)) | (unique, 0x74a00, 2) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff91, 1) | inferred |
| 252 | 0x66fce8 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 253 | 0x66fce8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 254 | 0x66fcf4 | (unique, 0x74a00, 2) = piece((stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff93, 1)) | (unique, 0x74a00, 2) | (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff93, 1) | inferred |
| 255 | 0x66fcf8 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 256 | 0x66fcf8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x166, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x166, 8) | inferred |
| 257 | 0x66fcfc | if ((register, 0x108, 1)) goto (ram, 0x66fd3c, 1) |  | (ram, 0x66fd3c, 1), (register, 0x108, 1) | inferred |
| 258 | 0x66fcfc | (unique, 0x10000167, 1) = copy((const, 0x1, 1)) | (unique, 0x10000167, 1) | (const, 0x1, 1) | inferred |
| 259 | 0x66fd00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000218, 8) | exact |
| 260 | 0x66fd00 | (unique, 0x10000218, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 261 | 0x66fd10 | *((unique, 0xc000, 8)) = (const, 0x77, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x77, 4) | exact |
| 262 | 0x66fd10 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 263 | 0x66fd14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 264 | 0x66fd14 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x161, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x161, 8) | inferred |
| 265 | 0x66fd18 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000228, 8) | exact |
| 266 | 0x66fd18 | (unique, 0x10000228, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 267 | 0x66fd1c | *((unique, 0x100005a6, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0x100005a6, 8), (register, 0x4040, 4) | exact |
| 268 | 0x66fd1c | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 269 | 0x66fd1c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 270 | 0x66fd1c | (unique, 0x100005a6, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100005a6, 8) | (unique, 0xc000, 8) | inferred |
| 271 | 0x66fd20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 272 | 0x66fd20 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x162, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x162, 8) | inferred |
| 273 | 0x66fd24 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000238, 8) | exact |
| 274 | 0x66fd24 | (unique, 0x10000238, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 275 | 0x66fd28 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 276 | 0x66fd28 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 277 | 0x66fd28 | (unique, 0x100003aa, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0x100003aa, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 278 | 0x66fd28 | (unique, 0x100005b6, 8) = (unique, 0x100005ae, 8) + (const, 0x4, 8) | (unique, 0x100005b6, 8) | (unique, 0x100005ae, 8), (const, 0x4, 8) | exact |
| 279 | 0x66fd28 | (unique, 0x100005ae, 8) = cast((unique, 0x100003aa, 8)) | (unique, 0x100005ae, 8) | (unique, 0x100003aa, 8) | inferred |
| 280 | 0x66fd28 | (unique, 0xc000, 8) = cast((unique, 0x100005b6, 8)) | (unique, 0xc000, 8) | (unique, 0x100005b6, 8) | inferred |
| 281 | 0x66fd2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000240, 8) | exact |
| 282 | 0x66fd2c | (unique, 0x10000240, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 283 | 0x66fd30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 284 | 0x66fd30 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 285 | 0x66fd34 | (register, 0x4040, 8)((unique, 0x100005be, 8), (const, 0xffffffff, 4)) |  | (register, 0x4040, 8), (unique, 0x100005be, 8), (const, 0xffffffff, 4) | inferred |
| 286 | 0x66fd34 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x193, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x193, 4) | inferred |
| 287 | 0x66fd34 | (stack, 0xffffffffffffff95, 1) = indirect((stack, 0xffffffffffffff95, 1), (const, 0x193, 4)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (const, 0x193, 4) | inferred |
| 288 | 0x66fd34 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x193, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x193, 4) | inferred |
| 289 | 0x66fd34 | (unique, 0x100005be, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005be, 8) | (register, 0x4000, 8) | inferred |
| 290 | 0x66fd38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 291 | 0x66fd38 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x161, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x161, 8) | inferred |
| 292 | 0x66fd3c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000250, 8) | exact |
| 293 | 0x66fd3c | (unique, 0x4a100, 1) = phi((unique, 0x10000167, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x10000167, 1), (unique, 0x4a100, 1) | inferred |
| 294 | 0x66fd3c | (stack, 0xffffffffffffff94, 1) = phi((stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1) | inferred |
| 295 | 0x66fd3c | (stack, 0xffffffffffffff95, 1) = phi((stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1) | inferred |
| 296 | 0x66fd3c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 297 | 0x66fd3c | (unique, 0x10000250, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 298 | 0x66fd48 | *((unique, 0x100005c6, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0x100005c6, 8), (register, 0x4040, 4) | exact |
| 299 | 0x66fd48 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 300 | 0x66fd48 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 301 | 0x66fd48 | (unique, 0x100005c6, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100005c6, 8) | (unique, 0xc000, 8) | inferred |
| 302 | 0x66fd4c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 303 | 0x66fd4c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x162, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x162, 8) | inferred |
| 304 | 0x66fd50 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 305 | 0x66fd50 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 306 | 0x66fd50 | (unique, 0x100003ca, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0x100003ca, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 307 | 0x66fd50 | (unique, 0x100005d6, 8) = (unique, 0x100005ce, 8) + (const, 0x4, 8) | (unique, 0x100005d6, 8) | (unique, 0x100005ce, 8), (const, 0x4, 8) | exact |
| 308 | 0x66fd50 | (unique, 0x100005ce, 8) = cast((unique, 0x100003ca, 8)) | (unique, 0x100005ce, 8) | (unique, 0x100003ca, 8) | inferred |
| 309 | 0x66fd50 | (unique, 0xc000, 8) = cast((unique, 0x100005d6, 8)) | (unique, 0xc000, 8) | (unique, 0x100005d6, 8) | inferred |
| 310 | 0x66fd54 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 311 | 0x66fd54 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 312 | 0x66fd58 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 313 | 0x66fd58 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 314 | 0x66fd58 | (unique, 0x100003da, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0x100003da, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 315 | 0x66fd58 | (unique, 0x100005e6, 8) = (unique, 0x100005de, 8) + (const, 0x8, 8) | (unique, 0x100005e6, 8) | (unique, 0x100005de, 8), (const, 0x8, 8) | exact |
| 316 | 0x66fd58 | (unique, 0x100005de, 8) = cast((unique, 0x100003da, 8)) | (unique, 0x100005de, 8) | (unique, 0x100003da, 8) | inferred |
| 317 | 0x66fd58 | (unique, 0xc000, 8) = cast((unique, 0x100005e6, 8)) | (unique, 0xc000, 8) | (unique, 0x100005e6, 8) | inferred |
| 318 | 0x66fd5c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 319 | 0x66fd5c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x166, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x166, 8) | inferred |
| 320 | 0x66fd60 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 321 | 0x66fd60 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 322 | 0x66fd60 | (unique, 0x100003ea, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0x100003ea, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 323 | 0x66fd60 | (unique, 0x100005f6, 8) = (unique, 0x100005ee, 8) + (const, 0xc, 8) | (unique, 0x100005f6, 8) | (unique, 0x100005ee, 8), (const, 0xc, 8) | exact |
| 324 | 0x66fd60 | (unique, 0x100005ee, 8) = cast((unique, 0x100003ea, 8)) | (unique, 0x100005ee, 8) | (unique, 0x100003ea, 8) | inferred |
| 325 | 0x66fd60 | (unique, 0xc000, 8) = cast((unique, 0x100005f6, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f6, 8) | inferred |
| 326 | 0x66fd64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 327 | 0x66fd64 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x163, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x163, 8) | inferred |
| 328 | 0x66fd68 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 329 | 0x66fd68 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 330 | 0x66fd68 | (unique, 0x100003fa, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0x100003fa, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 331 | 0x66fd68 | (unique, 0x10000606, 8) = (unique, 0x100005fe, 8) + (const, 0x10, 8) | (unique, 0x10000606, 8) | (unique, 0x100005fe, 8), (const, 0x10, 8) | exact |
| 332 | 0x66fd68 | (unique, 0x100005fe, 8) = cast((unique, 0x100003fa, 8)) | (unique, 0x100005fe, 8) | (unique, 0x100003fa, 8) | inferred |
| 333 | 0x66fd68 | (unique, 0xc000, 8) = cast((unique, 0x10000606, 8)) | (unique, 0xc000, 8) | (unique, 0x10000606, 8) | inferred |
| 334 | 0x66fd6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000278, 8) | exact |
| 335 | 0x66fd6c | (unique, 0x10000278, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 336 | 0x66fd74 | *((unique, 0xc000, 8)) = (const, 0x57, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x57, 4) | exact |
| 337 | 0x66fd74 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 338 | 0x66fd78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000280, 8) | exact |
| 339 | 0x66fd78 | (unique, 0x10000280, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000280, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 340 | 0x66fd7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 341 | 0x66fd7c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 342 | 0x66fd80 | (register, 0x4040, 8)((unique, 0x1000060e, 8), (const, 0x1, 4)) |  | (register, 0x4040, 8), (unique, 0x1000060e, 8), (const, 0x1, 4) | inferred |
| 343 | 0x66fd80 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x1bc, 4) | inferred |
| 344 | 0x66fd80 | (stack, 0xffffffffffffff95, 1) = indirect((stack, 0xffffffffffffff95, 1), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (const, 0x1bc, 4) | inferred |
| 345 | 0x66fd80 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1bc, 4) | inferred |
| 346 | 0x66fd80 | (unique, 0x1000060e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000060e, 8) | (register, 0x4000, 8) | inferred |
| 347 | 0x66fd8c | (register, 0x40a0, 4) = int_zext((stack, 0xffffffffffffff94, 1)) | (register, 0x40a0, 4) | (stack, 0xffffffffffffff94, 1) | inferred |
| 348 | 0x66fd8c | (register, 0x40d0, 4) = int_zext((stack, 0xffffffffffffff95, 1)) | (register, 0x40d0, 4) | (stack, 0xffffffffffffff95, 1) | inferred |
| 349 | 0x66fd90 | if ((unique, 0x10000160, 1)) goto (ram, 0x66fdc4, 1) |  | (ram, 0x66fdc4, 1), (unique, 0x10000160, 1) | inferred |
| 350 | 0x66fd90 | (unique, 0x10000147, 1) = int_notequal((stack, 0xffffffffffffff95, 1), (const, 0x0, 1)) | (unique, 0x10000147, 1) | (stack, 0xffffffffffffff95, 1), (const, 0x0, 1) | inferred |
| 351 | 0x66fd90 | (unique, 0x10000148, 1) = int_notequal((stack, 0xffffffffffffff94, 1), (const, 0x0, 1)) | (unique, 0x10000148, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x0, 1) | inferred |
| 352 | 0x66fd90 | (unique, 0x10000160, 1) = bool_or((unique, 0x10000147, 1), (unique, 0x10000148, 1)) | (unique, 0x10000160, 1) | (unique, 0x10000147, 1), (unique, 0x10000148, 1) | inferred |
| 353 | 0x66fd94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000288, 8) | exact |
| 354 | 0x66fd94 | (unique, 0x10000288, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000288, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 355 | 0x66fda4 | *((unique, 0xc000, 8)) = (const, 0x5a, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x5a, 4) | exact |
| 356 | 0x66fda4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 357 | 0x66fda8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000290, 8) | exact |
| 358 | 0x66fda8 | (unique, 0x10000290, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 359 | 0x66fdac | *((unique, 0x10000616, 8)) = (register, 0x40a0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000616, 8), (register, 0x40a0, 4) | exact |
| 360 | 0x66fdac | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 361 | 0x66fdac | (unique, 0x10000616, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000616, 8) | (unique, 0xc000, 8) | inferred |
| 362 | 0x66fdb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000298, 8) | exact |
| 363 | 0x66fdb0 | (unique, 0x10000298, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000298, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 364 | 0x66fdb4 | *((unique, 0xc000, 8)) = (register, 0x40d0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40d0, 4) | exact |
| 365 | 0x66fdb4 | (unique, 0x1000042a, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x1000042a, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 366 | 0x66fdb4 | (unique, 0x10000626, 8) = (unique, 0x1000061e, 8) + (const, 0x4, 8) | (unique, 0x10000626, 8) | (unique, 0x1000061e, 8), (const, 0x4, 8) | exact |
| 367 | 0x66fdb4 | (unique, 0x1000061e, 8) = cast((unique, 0x1000042a, 8)) | (unique, 0x1000061e, 8) | (unique, 0x1000042a, 8) | inferred |
| 368 | 0x66fdb4 | (unique, 0xc000, 8) = cast((unique, 0x10000626, 8)) | (unique, 0xc000, 8) | (unique, 0x10000626, 8) | inferred |
| 369 | 0x66fdb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002a0, 8) | exact |
| 370 | 0x66fdb8 | (unique, 0x100002a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 371 | 0x66fdbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 372 | 0x66fdbc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 373 | 0x66fdc0 | (register, 0x4040, 8)((unique, 0x1000062e, 8), (const, 0x1, 4)) |  | (register, 0x4040, 8), (unique, 0x1000062e, 8), (const, 0x1, 4) | inferred |
| 374 | 0x66fdc0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1dc, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1dc, 4) | inferred |
| 375 | 0x66fdc0 | (unique, 0x1000062e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000062e, 8) | (register, 0x4000, 8) | inferred |
| 376 | 0x66fdc4 | (unique, 0x55e00, 4) = int_mult((register, 0x40d0, 4), (register, 0x40a0, 4)) | (unique, 0x55e00, 4) | (register, 0x40d0, 4), (register, 0x40a0, 4) | inferred |
| 377 | 0x66fdc4 | (register, 0x40a0, 4) = int_zext((stack, 0xffffffffffffff94, 1)) | (register, 0x40a0, 4) | (stack, 0xffffffffffffff94, 1) | inferred |
| 378 | 0x66fdc4 | (register, 0x40d0, 4) = int_zext((stack, 0xffffffffffffff95, 1)) | (register, 0x40d0, 4) | (stack, 0xffffffffffffff95, 1) | inferred |
| 379 | 0x66fdc4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 380 | 0x66fdc8 | (unique, 0x78c00, 4) = (unique, 0x5a100, 4) - (const, 0x10, 4) | (unique, 0x78c00, 4) | (unique, 0x5a100, 4), (const, 0x10, 4) | exact |
| 381 | 0x66fdcc | (unique, 0x10000149, 4) = int_mult((unique, 0x55e00, 4), (const, 0x3, 4)) | (unique, 0x10000149, 4) | (unique, 0x55e00, 4), (const, 0x3, 4) | inferred |
| 382 | 0x66fdd0 | (register, 0x108, 1) = int_equal((unique, 0x78c00, 4), (unique, 0x10000149, 4)) | (register, 0x108, 1) | (unique, 0x78c00, 4), (unique, 0x10000149, 4) | inferred |
| 383 | 0x66fdd4 | if ((register, 0x108, 1)) goto (ram, 0x66ff6c, 1) |  | (ram, 0x66ff6c, 1), (register, 0x108, 1) | inferred |
| 384 | 0x66fdd8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100002a8, 8) | exact |
| 385 | 0x66fdd8 | (unique, 0x100002a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 386 | 0x66fde0 | *((unique, 0xc000, 8)) = (const, 0x58, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x58, 4) | exact |
| 387 | 0x66fde0 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 388 | 0x66fde4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100002b0, 8) | exact |
| 389 | 0x66fde4 | (unique, 0x100002b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 390 | 0x66fde8 | *((unique, 0x10000636, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000636, 8), (unique, 0x78c00, 4) | exact |
| 391 | 0x66fde8 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 392 | 0x66fde8 | (unique, 0x10000636, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x10000636, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 393 | 0x66fdec | branch((ram, 0x66ff58, 1)) |  | (ram, 0x66ff58, 1) | inferred |
| 394 | 0x66fdf0 | (register, 0x105, 1) = int_less((unique, 0x3b200, 4), (const, 0xc, 4)) | (register, 0x105, 1) | (unique, 0x3b200, 4), (const, 0xc, 4) | inferred |
| 395 | 0x66fdf4 | if ((register, 0x105, 1)) goto (ram, 0x66fec4, 1) |  | (ram, 0x66fec4, 1), (register, 0x105, 1) | inferred |
| 396 | 0x66fdfc | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffff88, 1), (const, 0x41, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x41, 1) | inferred |
| 397 | 0x66fe00 | if ((register, 0x108, 1)) goto (ram, 0x66fec4, 1) |  | (ram, 0x66fec4, 1), (register, 0x108, 1) | inferred |
| 398 | 0x66fe08 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffff89, 1), (const, 0x64, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff89, 1), (const, 0x64, 1) | inferred |
| 399 | 0x66fe0c | if ((register, 0x108, 1)) goto (ram, 0x66fec4, 1) |  | (ram, 0x66fec4, 1), (register, 0x108, 1) | inferred |
| 400 | 0x66fe14 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffff8a, 1), (const, 0x6f, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x6f, 1) | inferred |
| 401 | 0x66fe18 | if ((register, 0x108, 1)) goto (ram, 0x66fec4, 1) |  | (ram, 0x66fec4, 1), (register, 0x108, 1) | inferred |
| 402 | 0x66fe20 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffff8b, 1), (const, 0x62, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x62, 1) | inferred |
| 403 | 0x66fe24 | if ((register, 0x108, 1)) goto (ram, 0x66fec4, 1) |  | (ram, 0x66fec4, 1), (register, 0x108, 1) | inferred |
| 404 | 0x66fe2c | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffff8c, 1), (const, 0x65, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x65, 1) | inferred |
| 405 | 0x66fe30 | if ((register, 0x108, 1)) goto (ram, 0x66fec4, 1) |  | (ram, 0x66fec4, 1), (register, 0x108, 1) | inferred |
| 406 | 0x66fe4c | (unique, 0x28400, 4) = int_zext((unique, 0x10000151, 2)) | (unique, 0x28400, 4) | (unique, 0x10000151, 2) | inferred |
| 407 | 0x66fe4c | (unique, 0x10000151, 2) = piece((stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8e, 1)) | (unique, 0x10000151, 2) | (stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8e, 1) | inferred |
| 408 | 0x66fe50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002b8, 8) | exact |
| 409 | 0x66fe50 | (unique, 0x100002b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 410 | 0x66fe58 | (unique, 0x28400, 4) = int_zext((unique, 0x10000153, 2)) | (unique, 0x28400, 4) | (unique, 0x10000153, 2) | inferred |
| 411 | 0x66fe58 | (unique, 0x10000153, 2) = piece((stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff90, 1)) | (unique, 0x10000153, 2) | (stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 412 | 0x66fe5c | (unique, 0x28400, 4) = int_zext((unique, 0x10000155, 2)) | (unique, 0x28400, 4) | (unique, 0x10000155, 2) | inferred |
| 413 | 0x66fe5c | (unique, 0x10000155, 2) = piece((stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff92, 1)) | (unique, 0x10000155, 2) | (stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff92, 1) | inferred |
| 414 | 0x66fe60 | *((unique, 0x1000053e, 8)) = (unique, 0x28400, 4) |  | (const, 0x1b1, 4), (unique, 0x1000053e, 8), (unique, 0x28400, 4) | exact |
| 415 | 0x66fe60 | *((unique, 0x73e00, 8)) = (unique, 0x28400, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x28400, 4) | exact |
| 416 | 0x66fe60 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 417 | 0x66fe60 | (unique, 0x1000045a, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x1000045a, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 418 | 0x66fe60 | (unique, 0x1000054e, 8) = (unique, 0x10000546, 8) + (const, 0x4, 8) | (unique, 0x1000054e, 8) | (unique, 0x10000546, 8), (const, 0x4, 8) | exact |
| 419 | 0x66fe60 | (unique, 0x1000053e, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000053e, 8) | (unique, 0xef00, 8) | inferred |
| 420 | 0x66fe60 | (unique, 0x10000546, 8) = cast((unique, 0x1000045a, 8)) | (unique, 0x10000546, 8) | (unique, 0x1000045a, 8) | inferred |
| 421 | 0x66fe60 | (unique, 0x73e00, 8) = cast((unique, 0x1000054e, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000054e, 8) | inferred |
| 422 | 0x66fe64 | *((unique, 0xef00, 8)) = (unique, 0x28400, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x28400, 4) | exact |
| 423 | 0x66fe64 | *((unique, 0x73e00, 8)) = (register, 0x40a0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40a0, 4) | exact |
| 424 | 0x66fe64 | (register, 0x40a0, 4) = int_zext((stack, 0xffffffffffffff93, 1)) | (register, 0x40a0, 4) | (stack, 0xffffffffffffff93, 1) | inferred |
| 425 | 0x66fe64 | (unique, 0x1000046a, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x1000046a, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 426 | 0x66fe64 | (unique, 0x1000055e, 8) = (unique, 0x10000556, 8) + (const, 0x8, 8) | (unique, 0x1000055e, 8) | (unique, 0x10000556, 8), (const, 0x8, 8) | exact |
| 427 | 0x66fe64 | (unique, 0x1000047a, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x1000047a, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 428 | 0x66fe64 | (unique, 0x1000056e, 8) = (unique, 0x10000566, 8) + (const, 0xc, 8) | (unique, 0x1000056e, 8) | (unique, 0x10000566, 8), (const, 0xc, 8) | exact |
| 429 | 0x66fe64 | (unique, 0x10000556, 8) = cast((unique, 0x1000046a, 8)) | (unique, 0x10000556, 8) | (unique, 0x1000046a, 8) | inferred |
| 430 | 0x66fe64 | (unique, 0xef00, 8) = cast((unique, 0x1000055e, 8)) | (unique, 0xef00, 8) | (unique, 0x1000055e, 8) | inferred |
| 431 | 0x66fe64 | (unique, 0x10000566, 8) = cast((unique, 0x1000047a, 8)) | (unique, 0x10000566, 8) | (unique, 0x1000047a, 8) | inferred |
| 432 | 0x66fe64 | (unique, 0x73e00, 8) = cast((unique, 0x1000056e, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000056e, 8) | inferred |
| 433 | 0x66fe68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002c0, 8) | exact |
| 434 | 0x66fe68 | (unique, 0x100002c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 435 | 0x66fe78 | *((unique, 0xc000, 8)) = (const, 0x4c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4c, 4) | exact |
| 436 | 0x66fe78 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 437 | 0x66fe7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002c8, 8) | exact |
| 438 | 0x66fe7c | (unique, 0x100002c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 439 | 0x66fe84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 440 | 0x66fe84 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 441 | 0x66fe88 | (register, 0x4040, 8)((unique, 0x10000576, 8), (const, 0x1, 4)) |  | (register, 0x4040, 8), (unique, 0x10000576, 8), (const, 0x1, 4) | inferred |
| 442 | 0x66fe88 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x3cc, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x3cc, 4) | inferred |
| 443 | 0x66fe88 | (unique, 0x10000576, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000576, 8) | (register, 0x4000, 8) | inferred |
| 444 | 0x66fe8c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 445 | 0x66fe8c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 446 | 0x66fe90 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffff93, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff93, 1) | exact |
| 447 | 0x66fe90 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x169, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x169, 8) | inferred |
| 448 | 0x66fe94 | branch((ram, 0x66feec, 1)) |  | (ram, 0x66feec, 1) | inferred |
| 449 | 0x66fe98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002e0, 8) | exact |
| 450 | 0x66fe98 | (unique, 0x100002e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 451 | 0x66fea4 | *((unique, 0xc000, 8)) = (const, 0x44, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x44, 4) | exact |
| 452 | 0x66fea4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 453 | 0x66fea8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 454 | 0x66fea8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1fc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1fc, 8) | inferred |
| 455 | 0x66feac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100002f0, 8) | exact |
| 456 | 0x66feac | (unique, 0x100002f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 457 | 0x66feb0 | *((unique, 0x1000057e, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000057e, 8), (unique, 0x48f00, 4) | exact |
| 458 | 0x66feb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 459 | 0x66feb0 | (unique, 0x1000057e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x1000057e, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 460 | 0x66feb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002f8, 8) | exact |
| 461 | 0x66feb4 | (unique, 0x100002f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 462 | 0x66feb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004aa, 8) | exact |
| 463 | 0x66feb8 | (unique, 0x100004aa, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004aa, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 464 | 0x66febc | (register, 0x4040, 8)((unique, 0x10000586, 8)) |  | (register, 0x4040, 8), (unique, 0x10000586, 8) | inferred |
| 465 | 0x66febc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x30c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x30c, 4) | inferred |
| 466 | 0x66febc | (unique, 0x10000586, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000586, 8) | (register, 0x4000, 8) | inferred |
| 467 | 0x66fec0 | branch((ram, 0x66feec, 1)) |  | (ram, 0x66feec, 1) | inferred |
| 468 | 0x66fec4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000300, 8) | exact |
| 469 | 0x66fec4 | (unique, 0x10000300, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000300, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 470 | 0x66fed4 | *((unique, 0xc000, 8)) = (const, 0x4e, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4e, 4) | exact |
| 471 | 0x66fed4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 472 | 0x66fed8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000308, 8) | exact |
| 473 | 0x66fed8 | (unique, 0x10000308, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000308, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 474 | 0x66fedc | *((unique, 0x1000052e, 8)) = (unique, 0x7a800, 4) |  | (const, 0x1b1, 4), (unique, 0x1000052e, 8), (unique, 0x7a800, 4) | exact |
| 475 | 0x66fedc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 476 | 0x66fedc | (unique, 0x1000052e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x1000052e, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 477 | 0x66fee0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000310, 8) | exact |
| 478 | 0x66fee0 | (unique, 0x10000310, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000310, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 479 | 0x66fee4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 480 | 0x66fee4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 481 | 0x66fee8 | (register, 0x4040, 8)((unique, 0x10000536, 8), (const, 0x1, 4)) |  | (register, 0x4040, 8), (unique, 0x10000536, 8), (const, 0x1, 4) | inferred |
| 482 | 0x66fee8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x3e5, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x3e5, 4) | inferred |
| 483 | 0x66fee8 | (unique, 0x10000536, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000536, 8) | (register, 0x4000, 8) | inferred |
| 484 | 0x66fef8 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 485 | 0x66fef8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 486 | 0x66fefc | branch((ram, 0x66ff90, 1)) |  | (ram, 0x66ff90, 1) | inferred |
| 487 | 0x66ff00 | (register, 0x105, 1) = int_less((unique, 0x3b200, 4), (const, 0x6, 4)) | (register, 0x105, 1) | (unique, 0x3b200, 4), (const, 0x6, 4) | inferred |
| 488 | 0x66ff08 | if ((register, 0x105, 1)) goto (ram, 0x66ff44, 1) |  | (ram, 0x66ff44, 1), (register, 0x105, 1) | inferred |
| 489 | 0x66ff10 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffff88, 1), (const, 0x4a, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x4a, 1) | inferred |
| 490 | 0x66ff14 | if ((register, 0x108, 1)) goto (ram, 0x66ff44, 1) |  | (ram, 0x66ff44, 1), (register, 0x108, 1) | inferred |
| 491 | 0x66ff1c | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffff89, 1), (const, 0x46, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff89, 1), (const, 0x46, 1) | inferred |
| 492 | 0x66ff20 | if ((register, 0x108, 1)) goto (ram, 0x66ff44, 1) |  | (ram, 0x66ff44, 1), (register, 0x108, 1) | inferred |
| 493 | 0x66ff28 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffff8a, 1), (const, 0x58, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x58, 1) | inferred |
| 494 | 0x66ff2c | if ((register, 0x108, 1)) goto (ram, 0x66ff44, 1) |  | (ram, 0x66ff44, 1), (register, 0x108, 1) | inferred |
| 495 | 0x66ff34 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffff8b, 1), (const, 0x58, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x58, 1) | inferred |
| 496 | 0x66ff38 | if ((register, 0x108, 1)) goto (ram, 0x66ff44, 1) |  | (ram, 0x66ff44, 1), (register, 0x108, 1) | inferred |
| 497 | 0x66ff40 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffff8c, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x0, 1) | inferred |
| 498 | 0x66ff40 | if ((unique, 0x31500, 1)) goto (ram, 0x66ffc0, 1) |  | (ram, 0x66ffc0, 1), (unique, 0x31500, 1) | inferred |
| 499 | 0x66ff44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000318, 8) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined1 | local | 0 | 0 | 0 |
| -119 | local_77 | undefined1 | local | 0 | 0 | 0 |
| -118 | local_76 | undefined1 | local | 0 | 0 | 0 |
| -117 | local_75 | undefined1 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined1 | local | 0 | 0 | 0 |
| -115 | local_73 | undefined1 | local | 0 | 0 | 0 |
| -114 | local_72 | undefined1 | local | 0 | 0 | 0 |
| -113 | local_71 | undefined1 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined1 | local | 0 | 0 | 0 |
| -111 | local_6f | undefined1 | local | 0 | 0 | 0 |
| -110 | local_6e | undefined1 | local | 0 | 0 | 0 |
| -109 | local_6d | undefined1 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined1 | local | 0 | 0 | 0 |
| -107 | local_6b | undefined1 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 62 | **Edges:** 98

```mermaid
flowchart TD
    BB0["Block 0\n0x66fb6c\n0x66fba4"]
    BB1["Block 1\n0x66fba8\n0x66fbb8"]
    BB2["Block 2\n0x66fbbc\n0x66fbbc"]
    BB3["Block 3\n0x66fbc0\n0x66fbcc"]
    BB4["Block 4\n0x66fbd8\n0x66fbe8"]
    BB5["Block 5\n0x66fbec\n0x66fbf0"]
    BB6["Block 6\n0x66fbf4\n0x66fc08"]
    BB7["Block 7\n0x66fc08\n0x66fc08"]
    BB8["Block 8\n0x66fc08\n0x66fc14"]
    BB9["Block 9\n0x66fc14\n0x66fc14"]
    BB10["Block 10\n0x66fc14\n0x66fc18"]
    BB11["Block 11\n0x66fc1c\n0x66fc24"]
    BB12["Block 12\n0x66fc28\n0x66fc28"]
    BB13["Block 13\n0x66fc2c\n0x66fc3c"]
    BB14["Block 14\n0x66fef8\n0x66fefc"]
    BB15["Block 15\n0x66fc40\n0x66fc40"]
    BB16["Block 16\n0x66fc44\n0x66fc58"]
    BB17["Block 17\n0x66fc5c\n0x66fc68"]
    BB18["Block 18\n0x66fdf0\n0x66fdf4"]
    BB19["Block 19\n0x66fdf8\n0x66fe00"]
    BB20["Block 20\n0x66fe04\n0x66fe0c"]
    BB21["Block 21\n0x66fe10\n0x66fe18"]
    BB22["Block 22\n0x66fe1c\n0x66fe24"]
    BB23["Block 23\n0x66fe28\n0x66fe30"]
    BB24["Block 24\n0x66fec4\n0x66fee8"]
    BB25["Block 25\n0x66fe34\n0x66fe94"]
    BB26["Block 26\n0x66fc6c\n0x66fc70"]
    BB27["Block 27\n0x66fe98\n0x66fec0"]
    BB28["Block 28\n0x66fc74\n0x66fc78"]
    BB29["Block 29\n0x66ff00\n0x66ff08"]
    BB30["Block 30\n0x66ff0c\n0x66ff14"]
    BB31["Block 31\n0x66ff18\n0x66ff20"]
    BB32["Block 32\n0x66fc7c\n0x66fc88"]
    BB33["Block 33\n0x66fc8c\n0x66fc94"]
    BB34["Block 34\n0x66fc98\n0x66fca0"]
    BB35["Block 35\n0x66fca4\n0x66fcac"]
    BB36["Block 36\n0x66fcb0\n0x66fcb4"]
    BB37["Block 37\n0x66ff24\n0x66ff2c"]
    BB38["Block 38\n0x66ff30\n0x66ff38"]
    BB39["Block 39\n0x66ff3c\n0x66ff40"]
    BB40["Block 40\n0x66ff44\n0x66ff48"]
    BB41["Block 41\n0x66ffc0\n0x66ffc8"]
    BB42["Block 42\n0x66ffe8\n0x66fff0"]
    BB43["Block 43\n0x66ffcc\n0x66ffd0"]
    BB44["Block 44\n0x66fff4\n0x66fffc"]
    BB45["Block 45\n0x66ffd4\n0x66ffd8"]
    BB46["Block 46\n0x670000\n0x67001c"]
    BB47["Block 47\n0x66ffdc\n0x66ffe4"]
    BB48["Block 48\n0x66ff4c\n0x66ff54"]
    BB49["Block 49\n0x66fcb8\n0x66fcfc"]
    BB50["Block 50\n0x66fd00\n0x66fd38"]
    BB51["Block 51\n0x66fd3c\n0x66fd90"]
    BB52["Block 52\n0x66fd94\n0x66fdc0"]
    BB53["Block 53\n0x66fdc4\n0x66fdd4"]
    BB54["Block 54\n0x66fdd8\n0x66fdec"]
    BB55["Block 55\n0x66ff58\n0x66ff68"]
    BB56["Block 56\n0x66ff6c\n0x66ff74"]
    BB57["Block 57\n0x66ff78\n0x66ff88"]
    BB58["Block 58\n0x66ff8c\n0x66ff8c"]
    BB59["Block 59\n0x66ff90\n0x66ff9c"]
    BB60["Block 60\n0x66ffa0\n0x66ffbc"]
    BB61["Block 61\n0x670020\n0x670020"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB14
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB59
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB12
    BB17 -->|"branch false"| BB26
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB24
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB24
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB24
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB24
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB56
    BB25 -->|"fallthrough"| BB56
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB56
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB40
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB40
    BB31 -->|"branch false"| BB37
    BB31 -->|"branch true"| BB40
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB40
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB40
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB37
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch false"| BB49
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB40
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB48
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB48
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB48
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB55
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB55
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB56
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB60
    BB59 -->|"branch true"| BB61
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66fb6c | 0x66fba4 | 0 | 2 |
| 1 | 0x66fba8 | 0x66fbb8 | 1 | 2 |
| 2 | 0x66fbbc | 0x66fbbc | 1 | 1 |
| 3 | 0x66fbc0 | 0x66fbcc | 2 | 2 |
| 4 | 0x66fbd8 | 0x66fbe8 | 1 | 2 |
| 5 | 0x66fbec | 0x66fbf0 | 1 | 1 |
| 6 | 0x66fbf4 | 0x66fc08 | 2 | 2 |
| 7 | 0x66fc08 | 0x66fc08 | 1 | 1 |
| 8 | 0x66fc08 | 0x66fc14 | 2 | 2 |
| 9 | 0x66fc14 | 0x66fc14 | 1 | 1 |
| 10 | 0x66fc14 | 0x66fc18 | 2 | 2 |
| 11 | 0x66fc1c | 0x66fc24 | 1 | 1 |
| 12 | 0x66fc28 | 0x66fc28 | 2 | 2 |
| 13 | 0x66fc2c | 0x66fc3c | 1 | 2 |
| 14 | 0x66fef8 | 0x66fefc | 3 | 1 |
| 15 | 0x66fc40 | 0x66fc40 | 1 | 1 |
| 16 | 0x66fc44 | 0x66fc58 | 2 | 2 |
| 17 | 0x66fc5c | 0x66fc68 | 2 | 2 |
| 18 | 0x66fdf0 | 0x66fdf4 | 1 | 2 |
| 19 | 0x66fdf8 | 0x66fe00 | 1 | 2 |
| 20 | 0x66fe04 | 0x66fe0c | 1 | 2 |
| 21 | 0x66fe10 | 0x66fe18 | 1 | 2 |
| 22 | 0x66fe1c | 0x66fe24 | 1 | 2 |
| 23 | 0x66fe28 | 0x66fe30 | 1 | 2 |
| 24 | 0x66fec4 | 0x66fee8 | 6 | 1 |
| 25 | 0x66fe34 | 0x66fe94 | 1 | 1 |
| 26 | 0x66fc6c | 0x66fc70 | 1 | 2 |
| 27 | 0x66fe98 | 0x66fec0 | 1 | 1 |
| 28 | 0x66fc74 | 0x66fc78 | 1 | 2 |
| 29 | 0x66ff00 | 0x66ff08 | 1 | 2 |
| 30 | 0x66ff0c | 0x66ff14 | 1 | 2 |
| 31 | 0x66ff18 | 0x66ff20 | 1 | 2 |
| 32 | 0x66fc7c | 0x66fc88 | 1 | 2 |
| 33 | 0x66fc8c | 0x66fc94 | 1 | 2 |
| 34 | 0x66fc98 | 0x66fca0 | 1 | 2 |
| 35 | 0x66fca4 | 0x66fcac | 1 | 2 |
| 36 | 0x66fcb0 | 0x66fcb4 | 1 | 2 |
| 37 | 0x66ff24 | 0x66ff2c | 4 | 2 |
| 38 | 0x66ff30 | 0x66ff38 | 1 | 2 |
| 39 | 0x66ff3c | 0x66ff40 | 1 | 2 |
| 40 | 0x66ff44 | 0x66ff48 | 8 | 1 |
| 41 | 0x66ffc0 | 0x66ffc8 | 1 | 2 |
| 42 | 0x66ffe8 | 0x66fff0 | 1 | 1 |
| 43 | 0x66ffcc | 0x66ffd0 | 1 | 2 |
| 44 | 0x66fff4 | 0x66fffc | 1 | 1 |
| 45 | 0x66ffd4 | 0x66ffd8 | 1 | 2 |
| 46 | 0x670000 | 0x67001c | 1 | 1 |
| 47 | 0x66ffdc | 0x66ffe4 | 1 | 1 |
| 48 | 0x66ff4c | 0x66ff54 | 4 | 1 |
| 49 | 0x66fcb8 | 0x66fcfc | 1 | 2 |
| 50 | 0x66fd00 | 0x66fd38 | 1 | 1 |
| 51 | 0x66fd3c | 0x66fd90 | 2 | 2 |
| 52 | 0x66fd94 | 0x66fdc0 | 1 | 1 |
| 53 | 0x66fdc4 | 0x66fdd4 | 2 | 2 |
| 54 | 0x66fdd8 | 0x66fdec | 1 | 1 |
| 55 | 0x66ff58 | 0x66ff68 | 3 | 1 |
| 56 | 0x66ff6c | 0x66ff74 | 5 | 2 |
| 57 | 0x66ff78 | 0x66ff88 | 1 | 1 |
| 58 | 0x66ff8c | 0x66ff8c | 2 | 1 |
| 59 | 0x66ff90 | 0x66ff9c | 2 | 2 |
| 60 | 0x66ffa0 | 0x66ffbc | 1 | 0 |
| 61 | 0x670020 | 0x670020 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 61 | **Edges:** 95

```mermaid
flowchart TD
    BB0["Block 0\n0x66fb6c\n0x66fba7"]
    BB1["Block 1\n0x66fba8\n0x66fbbb"]
    BB2["Block 2\n0x66fbbc\n0x66fbbf"]
    BB3["Block 3\n0x66fbc0\n0x66fbcf"]
    BB4["Block 4\n0x66fbd0\n0x66fbd7"]
    BB5["Block 5\n0x66fbd8\n0x66fbeb"]
    BB6["Block 6\n0x66fbec\n0x66fbf3"]
    BB7["Block 7\n0x66fbf4\n0x66fc1b"]
    BB8["Block 8\n0x66fc1c\n0x66fc27"]
    BB9["Block 9\n0x66fc28\n0x66fc2b"]
    BB10["Block 10\n0x66fc2c\n0x66fc3f"]
    BB11["Block 11\n0x66fc40\n0x66fc43"]
    BB12["Block 12\n0x66fc44\n0x66fc5b"]
    BB13["Block 13\n0x66fc5c\n0x66fc6b"]
    BB14["Block 14\n0x66fc6c\n0x66fc73"]
    BB15["Block 15\n0x66fc74\n0x66fc7b"]
    BB16["Block 16\n0x66fc7c\n0x66fc8b"]
    BB17["Block 17\n0x66fc8c\n0x66fc97"]
    BB18["Block 18\n0x66fc98\n0x66fca3"]
    BB19["Block 19\n0x66fca4\n0x66fcaf"]
    BB20["Block 20\n0x66fcb0\n0x66fcb7"]
    BB21["Block 21\n0x66fcb8\n0x66fcff"]
    BB22["Block 22\n0x66fd00\n0x66fd3b"]
    BB23["Block 23\n0x66fd3c\n0x66fd93"]
    BB24["Block 24\n0x66fd94\n0x66fdc3"]
    BB25["Block 25\n0x66fdc4\n0x66fdd7"]
    BB26["Block 26\n0x66fdd8\n0x66fdef"]
    BB27["Block 27\n0x66fdf0\n0x66fdf7"]
    BB28["Block 28\n0x66fdf8\n0x66fe03"]
    BB29["Block 29\n0x66fe04\n0x66fe0f"]
    BB30["Block 30\n0x66fe10\n0x66fe1b"]
    BB31["Block 31\n0x66fe1c\n0x66fe27"]
    BB32["Block 32\n0x66fe28\n0x66fe33"]
    BB33["Block 33\n0x66fe34\n0x66fe97"]
    BB34["Block 34\n0x66fe98\n0x66fec3"]
    BB35["Block 35\n0x66fec4\n0x66feeb"]
    BB36["Block 36\n0x66feec\n0x66fef3"]
    BB37["Block 37\n0x66fef4\n0x66fef7"]
    BB38["Block 38\n0x66fef8\n0x66feff"]
    BB39["Block 39\n0x66ff00\n0x66ff0b"]
    BB40["Block 40\n0x66ff0c\n0x66ff17"]
    BB41["Block 41\n0x66ff18\n0x66ff23"]
    BB42["Block 42\n0x66ff24\n0x66ff2f"]
    BB43["Block 43\n0x66ff30\n0x66ff3b"]
    BB44["Block 44\n0x66ff3c\n0x66ff43"]
    BB45["Block 45\n0x66ff44\n0x66ff4b"]
    BB46["Block 46\n0x66ff4c\n0x66ff57"]
    BB47["Block 47\n0x66ff58\n0x66ff6b"]
    BB48["Block 48\n0x66ff6c\n0x66ff77"]
    BB49["Block 49\n0x66ff78\n0x66ff8b"]
    BB50["Block 50\n0x66ff8c\n0x66ff8f"]
    BB51["Block 51\n0x66ff90\n0x66ff9f"]
    BB52["Block 52\n0x66ffa0\n0x66ffbf"]
    BB53["Block 53\n0x66ffc0\n0x66ffcb"]
    BB54["Block 54\n0x66ffcc\n0x66ffd3"]
    BB55["Block 55\n0x66ffd4\n0x66ffdb"]
    BB56["Block 56\n0x66ffdc\n0x66ffe7"]
    BB57["Block 57\n0x66ffe8\n0x66fff3"]
    BB58["Block 58\n0x66fff4\n0x66ffff"]
    BB59["Block 59\n0x670000\n0x67001f"]
    BB60["Block 60\n0x670020\n0x670023"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB38
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB38
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB37
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB9
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB27
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB34
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB39
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB45
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB45
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB42
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB42
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB42
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB48
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB47
    BB27 -->|"CONDITIONAL JUMP"| BB35
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB35
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB35
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB35
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB35
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB36
    BB34 -->|"UNCONDITIONAL JUMP"| BB36
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB48
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB51
    BB39 -->|"CONDITIONAL JUMP"| BB45
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB45
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB45
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB45
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB53
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB60
    BB51 -->|"FALL THROUGH"| BB52
    BB53 -->|"CONDITIONAL JUMP"| BB57
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB58
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB59
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB46
    BB57 -->|"UNCONDITIONAL JUMP"| BB46
    BB58 -->|"UNCONDITIONAL JUMP"| BB46
    BB59 -->|"UNCONDITIONAL JUMP"| BB47
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66fb6c | 0x66fba7 | 15 |
| 1 | 0x66fba8 | 0x66fbbb | 5 |
| 2 | 0x66fbbc | 0x66fbbf | 1 |
| 3 | 0x66fbc0 | 0x66fbcf | 4 |
| 4 | 0x66fbd0 | 0x66fbd7 | 2 |
| 5 | 0x66fbd8 | 0x66fbeb | 5 |
| 6 | 0x66fbec | 0x66fbf3 | 2 |
| 7 | 0x66fbf4 | 0x66fc1b | 10 |
| 8 | 0x66fc1c | 0x66fc27 | 3 |
| 9 | 0x66fc28 | 0x66fc2b | 1 |
| 10 | 0x66fc2c | 0x66fc3f | 5 |
| 11 | 0x66fc40 | 0x66fc43 | 1 |
| 12 | 0x66fc44 | 0x66fc5b | 6 |
| 13 | 0x66fc5c | 0x66fc6b | 4 |
| 14 | 0x66fc6c | 0x66fc73 | 2 |
| 15 | 0x66fc74 | 0x66fc7b | 2 |
| 16 | 0x66fc7c | 0x66fc8b | 4 |
| 17 | 0x66fc8c | 0x66fc97 | 3 |
| 18 | 0x66fc98 | 0x66fca3 | 3 |
| 19 | 0x66fca4 | 0x66fcaf | 3 |
| 20 | 0x66fcb0 | 0x66fcb7 | 2 |
| 21 | 0x66fcb8 | 0x66fcff | 18 |
| 22 | 0x66fd00 | 0x66fd3b | 15 |
| 23 | 0x66fd3c | 0x66fd93 | 22 |
| 24 | 0x66fd94 | 0x66fdc3 | 12 |
| 25 | 0x66fdc4 | 0x66fdd7 | 5 |
| 26 | 0x66fdd8 | 0x66fdef | 6 |
| 27 | 0x66fdf0 | 0x66fdf7 | 2 |
| 28 | 0x66fdf8 | 0x66fe03 | 3 |
| 29 | 0x66fe04 | 0x66fe0f | 3 |
| 30 | 0x66fe10 | 0x66fe1b | 3 |
| 31 | 0x66fe1c | 0x66fe27 | 3 |
| 32 | 0x66fe28 | 0x66fe33 | 3 |
| 33 | 0x66fe34 | 0x66fe97 | 25 |
| 34 | 0x66fe98 | 0x66fec3 | 11 |
| 35 | 0x66fec4 | 0x66feeb | 10 |
| 36 | 0x66feec | 0x66fef3 | 2 |
| 37 | 0x66fef4 | 0x66fef7 | 1 |
| 38 | 0x66fef8 | 0x66feff | 2 |
| 39 | 0x66ff00 | 0x66ff0b | 3 |
| 40 | 0x66ff0c | 0x66ff17 | 3 |
| 41 | 0x66ff18 | 0x66ff23 | 3 |
| 42 | 0x66ff24 | 0x66ff2f | 3 |
| 43 | 0x66ff30 | 0x66ff3b | 3 |
| 44 | 0x66ff3c | 0x66ff43 | 2 |
| 45 | 0x66ff44 | 0x66ff4b | 2 |
| 46 | 0x66ff4c | 0x66ff57 | 3 |
| 47 | 0x66ff58 | 0x66ff6b | 5 |
| 48 | 0x66ff6c | 0x66ff77 | 3 |
| 49 | 0x66ff78 | 0x66ff8b | 5 |
| 50 | 0x66ff8c | 0x66ff8f | 1 |
| 51 | 0x66ff90 | 0x66ff9f | 4 |
| 52 | 0x66ffa0 | 0x66ffbf | 8 |
| 53 | 0x66ffc0 | 0x66ffcb | 3 |
| 54 | 0x66ffcc | 0x66ffd3 | 2 |
| 55 | 0x66ffd4 | 0x66ffdb | 2 |
| 56 | 0x66ffdc | 0x66ffe7 | 3 |
| 57 | 0x66ffe8 | 0x66fff3 | 3 |
| 58 | 0x66fff4 | 0x66ffff | 3 |
| 59 | 0x670000 | 0x67001f | 8 |
| 60 | 0x670020 | 0x670023 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 15 |
| 12 | 16 |
| 10 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 18 | 24 |
| 23 | 25 |
| 17 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 28 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 28 | 37 |
| 37 | 38 |
| 38 | 39 |
| 28 | 40 |
| 39 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 43 | 45 |
| 45 | 46 |
| 45 | 47 |
| 28 | 48 |
| 36 | 49 |
| 49 | 50 |
| 49 | 51 |
| 51 | 52 |
| 51 | 53 |
| 53 | 54 |
| 28 | 55 |
| 17 | 56 |
| 56 | 57 |
| 56 | 58 |
| 59 | 60 |
| 59 | 61 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100005a6, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100005c6, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000616, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000636, 8) |
| global_write | addr: (unique, 0x1000053e, 8) |
| global_write | addr: (unique, 0x73e00, 8) |

## Call Graph

```mermaid
flowchart LR
    get_interesting_appn["get_interesting_appn"]
    None_callee[""]
    get_interesting_appn -->|"call"| None_callee
    None_callee[""]
    get_interesting_appn --->|"indirect"| None_callee
    None_callee[""]
    get_interesting_appn --->|"indirect"| None_callee
    None_callee[""]
    get_interesting_appn --->|"indirect"| None_callee
    None_callee[""]
    get_interesting_appn --->|"indirect"| None_callee
    None_callee[""]
    get_interesting_appn --->|"indirect"| None_callee
    None_callee[""]
    get_interesting_appn --->|"indirect"| None_callee
    None_callee[""]
    get_interesting_appn --->|"indirect"| None_callee
    None_callee[""]
    get_interesting_appn --->|"indirect"| None_callee
    None_callee[""]
    get_interesting_appn --->|"indirect"| None_callee
    None_callee[""]
    get_interesting_appn --->|"indirect"| None_callee
    None_callee[""]
    get_interesting_appn --->|"indirect"| None_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    get_interesting_appn -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x66fb8c` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66fbb0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66fbe0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66fc34` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66fd34` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66fd80` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66fdc0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66fe88` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66febc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66fee8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66ff68` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66ff88` | Yes | No |  |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x670020` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87bbc8` | — | — | INDIRECTION | No | Yes |
| `0x8de110` | — | — | DATA | No | Yes |
| `0x66eb9c` | jinit_marker_reader | — | DATA | No | Yes |
