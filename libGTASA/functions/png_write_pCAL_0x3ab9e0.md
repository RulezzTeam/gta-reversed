# Function: `png_write_pCAL`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ab9e0` |
| **Signature** | `void png_write_pCAL(png_structrp png_ptr, png_charp purpose, png_int_32 X0, png_int_32 X1, int type, int nparams, png_const_charp units, png_charpp params)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 197 |
| **Body Range** | `0x3ab9e0` .. `0x3abcf3` |

## Function Metadata

**Comment:**

pngwutil.c:1746
DWARF DIE: 18fab2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ab9e0
 * Signature: void png_write_pCAL(png_structrp png_ptr, png_charp purpose, png_int_32 X0, png_int_32 X1, int type, int nparams, png_const_charp units, png_charpp params)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: png_check_keyword @ 0x32c930 | (global)
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: png_malloc @ 0x31b8e0 | (global)
 * CALLEE: png_write_data @ 0x32d890 | (global)
 * CALLEE: png_reset_crc @ 0x32aa50 | (global)
 * CALLEE: png_calculate_crc @ 0x32a910 | (global)
 * CALLEE: png_save_int_32 @ 0x31bd00 | (global)
 * CALLEE: png_free @ 0x32cd20 | (global)
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 * TYPE: long | long
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 * TYPE: ulong | ulong
 * TYPE: typedef png_const_bytep png_byte * | typedef png_const_bytep png_byte
 * TYPE: typedef png_charpp char * * | typedef png_charpp char
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 * TYPE: size_t * | size_t
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: undefined1 | undefined1
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_charp char * | typedef png_charp char
 * TYPE: typedef png_int_32 sdword | typedef png_int_32 sdword
 * TYPE: int | int
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 */

/* pngwutil.c:1746
   DWARF DIE: 18fab2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_write_pCAL(png_structrp png_ptr,png_charp purpose,png_int_32 X0,png_int_32 X1,int type,
                   int nparams,png_const_charp units,png_charpp params)

{
  undefined4 uVar1;
  long lVar2;
  bool bVar3;
  png_uint_32 pVar4;
  png_size_t pVar5;
  size_t *ptr;
  size_t sVar6;
  png_charpp ppcVar7;
  size_t *psVar8;
  png_const_bytep data;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  png_byte local_c8;
  byte local_c7;
  byte local_c6;
  byte local_c5;
  png_byte apStack_c4 [80];
  png_byte local_74;
  byte local_73;
  byte local_72;
  byte local_71;
  uint local_70;
  byte local_6c;
  byte local_6b;
  long local_68;
  
                    /* Unresolved local var: png_byte[10] buf@[DW_OP_fbreg: -100]
                       Unresolved local var: png_byte[80] new_purpose@[DW_OP_breg31(sp): +44]
                       Unresolved local var: png_uint_32 purpose_len@[???]
                       Unresolved local var: png_size_t units_len@[???]
                       Unresolved local var: png_size_t total_len@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: png_size_tp params_len@[???] */
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (3 < type) {
                    /* WARNING: Subroutine does not return */
    png_error(png_ptr,"Unrecognized equation type for pCAL chunk");
  }
  pVar4 = png_check_keyword(png_ptr,purpose,apStack_c4);
  if (pVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    png_error(png_ptr,"pCAL: invalid keyword");
  }
  uVar10 = (ulong)(pVar4 + 1);
  pVar5 = strlen(units);
  if (nparams != 0) {
    pVar5 = pVar5 + 1;
  }
  lVar11 = uVar10 + pVar5 + 10;
  uVar1 = (undefined4)lVar11;
  ptr = png_malloc(png_ptr,-(ulong)((uint)nparams >> 0x1f) & 0xfffffff800000000 |
                           (ulong)(uint)nparams << 3);
  uVar12 = (ulong)(nparams - 1);
  if (0 < nparams) {
    uVar9 = (ulong)(uint)nparams;
    ppcVar7 = params;
    psVar8 = ptr;
    do {
      sVar6 = strlen(*ppcVar7);
      if (uVar12 != 0) {
        sVar6 = sVar6 + 1;
      }
      uVar9 = uVar9 - 1;
      *psVar8 = sVar6;
      lVar11 = sVar6 + lVar11;
      uVar1 = (undefined4)lVar11;
      uVar12 = uVar12 - 1;
      ppcVar7 = ppcVar7 + 1;
      psVar8 = psVar8 + 1;
    } while (uVar9 != 0);
  }
  if (png_ptr == (png_structrp)0x0) {
    bVar3 = false;
  }
  else {
    local_74 = (png_byte)((uint)uVar1 >> 0x18);
    local_73 = (undefined1)((uint)uVar1 >> 0x10);
    local_72 = (undefined1)((uint)uVar1 >> 8);
                    /* Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
                    /* Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
    png_ptr->io_state = 0x22;
    local_71 = (undefined1)uVar1;
    local_70 = 0x4c414370;
    png_write_data(png_ptr,&local_74,8);
    png_ptr->chunk_name = 0x7043414c;
    png_reset_crc(png_ptr);
    png_calculate_crc(png_ptr,(png_const_bytep)&local_70,4);
    png_ptr->io_state = 0x42;
                    /* Begin: inline void png_write_chunk_data(png_structrp png_ptr, png_const_bytep
                       data, png_size_t length) */
    if (pVar4 + 1 != 0) {
      png_write_data(png_ptr,apStack_c4,uVar10);
      png_calculate_crc(png_ptr,apStack_c4,uVar10);
    }
    bVar3 = true;
  }
  png_save_int_32(&local_74,X0);
  png_save_int_32((png_bytep)&local_70,X1);
  local_6b = (undefined1)nparams;
  local_6c = (char)type;
                    /* Begin: inline void png_write_chunk_data(png_structrp png_ptr, png_const_bytep
                       data, png_size_t length) */
  if (bVar3) {
    png_write_data(png_ptr,&local_74,10);
    png_calculate_crc(png_ptr,&local_74,10);
                    /* Begin: inline void png_write_chunk_data(png_structrp png_ptr, png_const_bytep
                       data, png_size_t length) */
    if ((pVar5 != 0) && (units != (png_const_charp)0x0)) {
      png_write_data(png_ptr,(png_const_bytep)units,pVar5);
      png_calculate_crc(png_ptr,(png_const_bytep)units,pVar5);
    }
  }
  if (0 < nparams) {
    uVar10 = (ulong)(uint)nparams;
    psVar8 = ptr;
    do {
      data = (png_const_bytep)*params;
                    /* Begin: inline void png_write_chunk_data(png_structrp png_ptr, png_const_bytep
                       data, png_size_t length) */
      if (((bool)(bVar3 & data != (png_const_bytep)0x0)) && (pVar5 = *psVar8, pVar5 != 0)) {
        png_write_data(png_ptr,data,pVar5);
        png_calculate_crc(png_ptr,data,pVar5);
      }
      params = params + 1;
      uVar10 = uVar10 - 1;
      psVar8 = psVar8 + 1;
    } while (uVar10 != 0);
  }
  png_free(png_ptr,ptr);
                    /* Begin: inline void png_write_chunk_end(png_structrp png_ptr)
                       Unresolved local var: png_byte[4] buf@[DW_OP_breg31(sp): +40] */
  if (png_ptr != (png_structrp)0x0) {
    pVar4 = png_ptr->crc;
    png_ptr->io_state = 0x82;
                    /* Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
    local_c8 = (png_byte)(pVar4 >> 0x18);
    local_c7 = (undefined1)(pVar4 >> 0x10);
    local_c6 = (undefined1)(pVar4 >> 8);
    local_c5 = (undefined1)pVar4;
    png_write_data(png_ptr,&local_c8,4);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3aba00` | **CALLOTHER** | `(unique, 0x100000c6, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x3aba04` | **INT_ADD** | `(unique, 0x100002b9, 8)` | `(unique, 0x100000c6, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x3aba04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3aba04` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002b9, 8)` | Type cast without changing bit representation |
| 4 | `0x3aba14` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x100002c1, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x3aba14` | **CAST** | `(unique, 0x100002c1, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 6 | `0x3aba2c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x3, 4), (register, 0x4020, 4)` | Signed integer less-than (<) |
| 7 | `0x3aba2c` | **CBRANCH** | `` | `(ram, 0x3abcd0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3aba30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff3c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3aba38` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c930, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 10 | `0x3aba38` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3aba38` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3aba38` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3aba38` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3aba38` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3aba38` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3aba38` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3aba38` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3aba38` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3aba38` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3aba3c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x3aba3c` | **CBRANCH** | `` | `(ram, 0x3abce0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3aba44` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 23 | `0x3aba44` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 24 | `0x3aba58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x4030, 8)` | Direct function call |
| 25 | `0x3aba58` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3aba58` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3aba58` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3aba58` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3aba58` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3aba58` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3aba58` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3aba58` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3aba58` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3aba58` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3aba5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 36 | `0x3aba60` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3aba60` | **INT_ADD** | `(unique, 0x34c00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 38 | `0x3aba60` | **MULTIEQUAL** | `(unique, 0x34c00, 8)` | `(register, 0x4000, 8), (unique, 0x34c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x3aba68` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40c0, 8), (unique, 0x34c00, 8)` | Integer addition |
| 40 | `0x3aba6c` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40b0, 8), (const, 0x3, 8)` | Left bit shift |
| 41 | `0x3aba6c` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x100000ea, 4)` | Zero-extend integer to a larger bit-width |
| 42 | `0x3aba6c` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 43 | `0x3aba6c` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 44 | `0x3aba6c` | **INT_OR** | `(register, 0x4008, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 45 | `0x3aba6c` | **INT_RIGHT** | `(unique, 0x100000ea, 4)` | `(unique, 0x100002c5, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 46 | `0x3aba6c` | **CAST** | `(unique, 0x100002c5, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 47 | `0x3aba74` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0xa, 8)` | Integer addition |
| 48 | `0x3aba74` | **SUBPIECE** | `(unique, 0x23700, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 49 | `0x3aba78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b8e0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 50 | `0x3aba78` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3aba78` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3aba78` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3aba78` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3aba78` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3aba78` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3aba78` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3aba78` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3aba78` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3aba78` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3aba7c` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(register, 0x4028, 4), (const, 0x1, 4)` | Integer subtraction |
| 61 | `0x3aba7c` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x7a800, 4)` | Zero-extend integer to a larger bit-width |
| 62 | `0x3aba80` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4028, 4)` | Signed integer less-than (<) |
| 63 | `0x3aba80` | **CBRANCH** | `` | `(ram, 0x3abb64, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 64 | `0x3aba84` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x100002c9, 4)` | Zero-extend integer to a larger bit-width |
| 65 | `0x3aba84` | **CAST** | `(unique, 0x100002c9, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 66 | `0x3aba90` | **COPY** | `(unique, 0x1000028f, 8)` | `(register, 0x4038, 8)` | Direct copy/assignment of a value |
| 67 | `0x3aba90` | **COPY** | `(unique, 0x1000029f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 68 | `0x3aba94` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 69 | `0x3aba94` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x1000028f, 8), (unique, 0x10000297, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x3aba94` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x1000029f, 8), (unique, 0x100002a7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x3aba94` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x3aba94` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x3aba94` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x3aba94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x3aba94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x3aba94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x3aba94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x3aba94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x3aba94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x3aba94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x3aba94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x3aba94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x3aba94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x3aba94` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x3aba98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x4000, 8)` | Direct function call |
| 86 | `0x3aba98` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3aba98` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3aba98` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3aba98` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3aba98` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3aba98` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3aba98` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3aba98` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3aba98` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3aba98` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3aba9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 97 | `0x3abaa0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 98 | `0x3abaa0` | **INT_ADD** | `(unique, 0x34c00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 99 | `0x3abaa0` | **MULTIEQUAL** | `(unique, 0x34c00, 8)` | `(register, 0x4000, 8), (unique, 0x34c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x3abaa4` | **INT_SUB** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer subtraction |
| 101 | `0x3abaa8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (unique, 0x34c00, 8)` | Store value to memory address |
| 102 | `0x3abaa8` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x3abaac` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x34c00, 8), (register, 0x40d0, 8)` | Integer addition |
| 104 | `0x3abaac` | **SUBPIECE** | `(unique, 0x24100, 4)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 105 | `0x3abab0` | **INT_SUB** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8)` | Integer subtraction |
| 106 | `0x3abab4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 107 | `0x3abab4` | **CBRANCH** | `` | `(ram, 0x3aba94, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 108 | `0x3abab4` | **COPY** | `(unique, 0x10000297, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 109 | `0x3abab4` | **COPY** | `(unique, 0x100002a7, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 110 | `0x3abad8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x3abae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4)` | Store value to memory address |
| 112 | `0x3abae4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x3abae8` | **SUBPIECE** | `(unique, 0x1000018a, 1)` | `(unique, 0x10000277, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 114 | `0x3abae8` | **INT_RIGHT** | `(unique, 0x10000277, 4)` | `(unique, 0x100002cd, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 115 | `0x3abae8` | **CAST** | `(unique, 0x100002cd, 4)` | `(unique, 0x100001b2, 4)` | Type cast without changing bit representation |
| 116 | `0x3abaec` | **SUBPIECE** | `(unique, 0x1000018c, 1)` | `(unique, 0x1000027b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 117 | `0x3abaec` | **INT_RIGHT** | `(unique, 0x1000027b, 4)` | `(unique, 0x100002d1, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 118 | `0x3abaec` | **CAST** | `(unique, 0x100002d1, 4)` | `(unique, 0x100001b2, 4)` | Type cast without changing bit representation |
| 119 | `0x3abaf0` | **SUBPIECE** | `(unique, 0x1000018e, 1)` | `(unique, 0x1000027f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 120 | `0x3abaf0` | **INT_RIGHT** | `(unique, 0x1000027f, 4)` | `(unique, 0x100002d5, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 121 | `0x3abaf0` | **CAST** | `(unique, 0x100002d5, 4)` | `(unique, 0x100001b2, 4)` | Type cast without changing bit representation |
| 122 | `0x3abaf4` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x100001b2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 123 | `0x3abaf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x3abafc` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x4c414370, 4)` | Direct copy/assignment of a value |
| 125 | `0x3abb00` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 126 | `0x3abb00` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(unique, 0x100001b6, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x3abb00` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(unique, 0x100001b7, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x3abb00` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(unique, 0x100001b8, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3abb00` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(unique, 0x100001b9, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3abb00` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(unique, 0x1000018a, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3abb00` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(unique, 0x1000018c, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3abb00` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(unique, 0x1000018e, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x3abb00` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(unique, 0x74e00, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x3abb00` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x3abb00` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x100001c2, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x3abb10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7043414c, 4)` | Store value to memory address |
| 137 | `0x3abb10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x3abb14` | **CALL** | `` | `(ram, 0x32aa50, 8), (register, 0x4000, 8)` | Direct function call |
| 139 | `0x3abb14` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x3abb14` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x3abb14` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x3abb14` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x3abb14` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x3abb14` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x3abb14` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x3abb14` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x3abb14` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3abb14` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x3abb24` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x100002d9, 8), (...` | Direct function call |
| 150 | `0x3abb24` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x3abb24` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x3abb24` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x3abb24` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x3abb24` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x3abb24` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x3abb24` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x3abb24` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x3abb24` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3abb24` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x3abb24` | **CAST** | `(unique, 0x100002d9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 161 | `0x3abb34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4)` | Store value to memory address |
| 162 | `0x3abb34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x3abb38` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 164 | `0x3abb38` | **CBRANCH** | `` | `(ram, 0x3abb5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 165 | `0x3abb3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff3c, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x3abb48` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 167 | `0x3abb48` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x3abb48` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x3abb48` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x3abb48` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x3abb48` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3abb48` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x3abb48` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x3abb48` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x3abb48` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x3abb48` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x3abb4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff3c, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x3abb58` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 179 | `0x3abb58` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x3abb58` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x3abb58` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x3abb58` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x3abb58` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x3abb58` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x3abb58` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x3abb58` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x3abb58` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x3abb58` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x3abb5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x3abb5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x3abb5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x3abb5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x3abb5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x3abb5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x3abb5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x3abb5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x3abb5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x3abb5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x3abb5c` | **COPY** | `(unique, 0x100001a8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 200 | `0x3abb60` | **BRANCH** | `` | `(ram, 0x3abb78, 1)` | Unconditional jump to target address |
| 201 | `0x3abb68` | **INT_EQUAL** | `(unique, 0x100001b1, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 202 | `0x3abb68` | **CBRANCH** | `` | `(ram, 0x3ababc, 1), (unique, 0x100001b1, 1)` | Conditional branch based on boolean condition |
| 203 | `0x3abb68` | **MULTIEQUAL** | `(unique, 0x100001b2, 4)` | `(unique, 0x23700, 4), (unique, 0x24100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x3abb68` | **MULTIEQUAL** | `(unique, 0x100001b6, 1)` | `(stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x3abb68` | **MULTIEQUAL** | `(unique, 0x100001b7, 1)` | `(stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x3abb68` | **MULTIEQUAL** | `(unique, 0x100001b8, 1)` | `(stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x3abb68` | **MULTIEQUAL** | `(unique, 0x100001b9, 1)` | `(stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x3abb68` | **MULTIEQUAL** | `(unique, 0x100001ba, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x3abb68` | **MULTIEQUAL** | `(unique, 0x100001bb, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x3abb68` | **MULTIEQUAL** | `(unique, 0x100001bc, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x3abb68` | **MULTIEQUAL** | `(unique, 0x100001bd, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x3abb68` | **MULTIEQUAL** | `(unique, 0x100001be, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x3abb68` | **MULTIEQUAL** | `(unique, 0x100001c2, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x3abb70` | **COPY** | `(unique, 0x100001a7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 215 | `0x3abb78` | **SUBPIECE** | `(register, 0x40b8, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 216 | `0x3abb78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (unique, 0x100001b6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x3abb78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (unique, 0x100001b7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x3abb78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (unique, 0x100001b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x3abb78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (unique, 0x100001b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x3abb78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (unique, 0x100001ba, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x3abb78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (unique, 0x100001bb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x3abb78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (unique, 0x100001bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x3abb78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (unique, 0x100001bd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x3abb78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (unique, 0x100001be, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x3abb78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (unique, 0x100001c2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x3abb78` | **MULTIEQUAL** | `(unique, 0x100001a4, 1)` | `(unique, 0x100001a8, 1), (unique, 0x100001a7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x3abb7c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x3abb84` | **CALL** | `` | `(ram, 0x31bd00, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 229 | `0x3abb84` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x3abb84` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x3abb84` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x3abb84` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x3abb84` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x3abb84` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x3abb84` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x3abb84` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x3abb84` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x3abb84` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x3abb88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x3abb90` | **CALL** | `` | `(ram, 0x31bd00, 8), (unique, 0x100002e1, 8), (register, 0x4018, 4)` | Direct function call |
| 241 | `0x3abb90` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x3abb90` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x3abb90` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x3abb90` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x3abb90` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x3abb90` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x3abb90` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x3abb90` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x3abb90` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x3abb90` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x3abb90` | **CAST** | `(unique, 0x100002e1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 252 | `0x3abb98` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 253 | `0x3abb9c` | **CBRANCH** | `` | `(ram, 0x3abbf4, 1), (unique, 0x100001a4, 1)` | Conditional branch based on boolean condition |
| 254 | `0x3abb9c` | **COPY** | `(unique, 0x100002b8, 1)` | `(register, 0x40b8, 1)` | Direct copy/assignment of a value |
| 255 | `0x3abba0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x3abbac` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 257 | `0x3abbac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x3abbac` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x3abbac` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x3abbac` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x3abbac` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x3abbac` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x3abbac` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x3abbac` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x3abbac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x3abbac` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(unique, 0x100002b8, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x3abbac` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(unique, 0x74e00, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x3abbac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x3abbb0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x3abbbc` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 271 | `0x3abbbc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x3abbbc` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x3abbbc` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x3abbbc` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x3abbbc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x3abbbc` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x3abbbc` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x3abbbc` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x3abbbc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x3abbbc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x3abbbc` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x3abbbc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x3abbc4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x34c00, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 284 | `0x3abbc4` | **CBRANCH** | `` | `(ram, 0x3abbf4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 285 | `0x3abbcc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 286 | `0x3abbcc` | **CBRANCH** | `` | `(ram, 0x3abbf4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 287 | `0x3abbe0` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x100002e9, 8), (...` | Direct function call |
| 288 | `0x3abbe0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x3abbe0` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x3abbe0` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x3abbe0` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x3abbe0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x3abbe0` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x3abbe0` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x3abbe0` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x3abbe0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x3abbe0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x3abbe0` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x3abbe0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x3abbe0` | **CAST** | `(unique, 0x100002e9, 8)` | `(register, 0x4030, 8)` | Type cast without changing bit representation |
| 301 | `0x3abbf0` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x100002f1, 8), (...` | Direct function call |
| 302 | `0x3abbf0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x3abbf0` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x3abbf0` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x3abbf0` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x3abbf0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x3abbf0` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x3abbf0` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x3abbf0` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x3abbf0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x3abbf0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x3abbf0` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x3abbf0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x3abbf0` | **CAST** | `(unique, 0x100002f1, 8)` | `(register, 0x4030, 8)` | Type cast without changing bit representation |
| 315 | `0x3abbf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x3abbf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x3abbf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x3abbf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x3abbf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x3abbf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x3abbf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x3abbf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x3abbf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x3abbf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(unique, 0x100002b8, 1), (stack, 0xffffffffffffff94, 1), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x3abbf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff95, 1)` | `(unique, 0x74e00, 1), (stack, 0xffffffffffffff95, 1), (stack, 0xfffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x3abbf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x3abbfc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4028, 4)` | Signed integer less-than (<) |
| 328 | `0x3abbfc` | **CBRANCH** | `` | `(ram, 0x3abc58, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 329 | `0x3abc00` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x100002f9, 4)` | Zero-extend integer to a larger bit-width |
| 330 | `0x3abc00` | **CAST** | `(unique, 0x100002f9, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 331 | `0x3abc04` | **COPY** | `(unique, 0x100002af, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 332 | `0x3abc08` | **LOAD** | `(unique, 0x100002fd, 8)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 333 | `0x3abc08` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x3abc08` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x100002af, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x3abc08` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x4038, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x3abc08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x3abc08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x3abc08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x3abc08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x3abc08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x3abc08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x3abc08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x3abc08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x3abc08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x3abc08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x3abc08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x3abc08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x3abc08` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x100002fd, 8)` | Type cast without changing bit representation |
| 349 | `0x3abc0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 350 | `0x3abc14` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x100001a4, 1), (register, 0x108, 1)` | Bitwise AND |
| 351 | `0x3abc1c` | **CBRANCH** | `` | `(ram, 0x3abc48, 1), (unique, 0x10000305, 1)` | Conditional branch based on boolean condition |
| 352 | `0x3abc1c` | **CAST** | `(unique, 0x10000305, 1)` | `(unique, 0x24900, 1)` | Type cast without changing bit representation |
| 353 | `0x3abc20` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 354 | `0x3abc24` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 355 | `0x3abc24` | **CBRANCH** | `` | `(ram, 0x3abc48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 356 | `0x3abc34` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 357 | `0x3abc34` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x3abc34` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x3abc34` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x3abc34` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x3abc34` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x3abc34` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x3abc34` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x3abc34` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x3abc34` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x3abc34` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x3abc34` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x3abc34` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x3abc44` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 370 | `0x3abc44` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x3abc44` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x3abc44` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x3abc44` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x3abc44` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x3abc44` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x3abc44` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x3abc44` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x3abc44` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x3abc44` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x3abc44` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x3abc44` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x3abc48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x3abc48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x3abc48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x3abc48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x3abc48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x3abc48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x3abc48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x3abc48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x3abc48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x3abc48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x3abc48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x3abc48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x3abc48` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 395 | `0x3abc4c` | **INT_SUB** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer subtraction |
| 396 | `0x3abc50` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 397 | `0x3abc54` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 398 | `0x3abc54` | **CBRANCH** | `` | `(ram, 0x3abc08, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 399 | `0x3abc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x3abc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x3abc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x3abc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x3abc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x3abc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x3abc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x3abc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x3abc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x3abc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x3abc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x3abc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x3abc60` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 412 | `0x3abc60` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x3abc60` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x3abc60` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x3abc60` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x3abc60` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x3abc60` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x3abc60` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x3abc60` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x3abc60` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x3abc60` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x3abc60` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x3abc60` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x3abc64` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 425 | `0x3abc64` | **CBRANCH** | `` | `(ram, 0x3abca0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 426 | `0x3abc68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 427 | `0x3abc68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x284, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x3abc70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4)` | Store value to memory address |
| 429 | `0x3abc70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x3abc74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x3abc8c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000283, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 432 | `0x3abc8c` | **INT_RIGHT** | `(unique, 0x10000283, 4)` | `(unique, 0x48f00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 433 | `0x3abc90` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000287, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 434 | `0x3abc90` | **INT_RIGHT** | `(unique, 0x10000287, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 435 | `0x3abc94` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000028b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 436 | `0x3abc94` | **INT_RIGHT** | `(unique, 0x1000028b, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 437 | `0x3abc98` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 438 | `0x3abc9c` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 439 | `0x3abc9c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(unique, 0x74700, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x3abc9c` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(unique, 0x74700, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x3abc9c` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(unique, 0x74700, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x3abc9c` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(unique, 0x74700, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x3abc9c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x3abc9c` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x3abc9c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x3abc9c` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x3abc9c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x3abc9c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x3abc9c` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x3abc9c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x3abca0` | **INT_ADD** | `(unique, 0x10000306, 8)` | `(unique, 0x100000c6, 8), (const, 0x28, 8)` | Integer addition |
| 452 | `0x3abca0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 453 | `0x3abca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x3abca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x3abca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x3abca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x3abca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x3abca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x3abca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x3abca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x3abca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x3abca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x3abca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x3abca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x3abca0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000306, 8)` | Type cast without changing bit representation |
| 466 | `0x3abca8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer equality comparison (==) |
| 467 | `0x3abcac` | **CBRANCH** | `` | `(ram, 0x3abcf0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 468 | `0x3abccc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 469 | `0x3abcdc` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100001cc, 8)` | Direct function call |
| 470 | `0x3abcdc` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 471 | `0x3abcdc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x3abcdc` | **COPY** | `(unique, 0x100001cc, 8)` | `(const, 0x818879, 8)` | Direct copy/assignment of a value |
| 473 | `0x3abcec` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100001d4, 8)` | Direct function call |
| 474 | `0x3abcec` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 475 | `0x3abcec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x3abcec` | **COPY** | `(unique, 0x100001d4, 8)` | `(const, 0x8188a3, 8)` | Direct copy/assignment of a value |
| 477 | `0x3abcf0` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 478 | `0x3abcf0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 479 | `0x3abcf0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x3abcf0` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x3abcf0` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x3abcf0` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x3abcf0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x3abcf0` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x3abcf0` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x3abcf0` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x3abcf0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x3abcf0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x3abcf0` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x3abcf0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SUB | Integer subtraction |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVar4 | (unique, 0x48f00, 4) | ? | — | 442 | 2664 | 2222 |
| pVar4 | (register, 0x4000, 4) | ? | — | 78 | 90 | 12 |
| pVar5 | (unique, 0x34c00, 8) | ? | — | 124 | 687 | 563 |
| pVar5 | (unique, 0x34c00, 8) | ? | — | 117 | 687 | 570 |
| pVar5 | (register, 0x4000, 8) | ? | — | 102 | 687 | 585 |
| pVar5 | (register, 0x40b8, 8) | ? | — | 405 | 417 | 12 |
| lVar2 | (unique, 0x100000c6, 8) | ? | — | 45 | 624 | 579 |
| bVar3 | (unique, 0x100001a4, 1) | ? | — | 325 | 2607 | 2282 |
| bVar3 | (unique, 0x100001a7, 1) | ? | — | 2605 | 2610 | 5 |
| bVar3 | (unique, 0x100001a8, 1) | ? | — | 2605 | 2611 | 6 |
| uVar1 | (unique, 0x23700, 4) | ? | — | 1639 | 2622 | 983 |
| uVar1 | (unique, 0x24100, 4) | ? | — | 1638 | 2622 | 984 |
| uVar1 | (unique, 0x100001b2, 4) | ? | — | 729 | 2678 | 1949 |
| uVar10 | (register, 0x40c0, 8) | ? | — | 93 | 293 | 200 |
| uVar10 | (register, 0x40c0, 8) | ? | — | 425 | 1544 | 1119 |
| uVar10 | (register, 0x40c0, 8) | ? | — | 374 | 1544 | 1170 |
| uVar10 | (register, 0x40c0, 8) | ? | — | 425 | 1544 | 1119 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 147 | 1639 | 1492 |
| lVar11 | (unique, 0x24100, 8) | ? | — | 199 | 1638 | 1439 |
| lVar11 | (register, 0x40d0, 8) | ? | — | 199 | 1557 | 1358 |
| data | (register, 0x40b0, 8) | ? | — | 383 | 2684 | 2301 |
| uVar9 | (register, 0x40b8, 8) | ? | — | 191 | 1536 | 1345 |
| uVar9 | (register, 0x40b8, 8) | ? | — | 166 | 1536 | 1370 |
| uVar9 | (register, 0x40b8, 8) | ? | — | 191 | 1536 | 1345 |
| ppcVar7 | (unique, 0x1000028f, 8) | ? | — | 1505 | 2665 | 1160 |
| ppcVar7 | (unique, 0x10000297, 8) | ? | — | 1505 | 2666 | 1161 |
| ppcVar7 | (register, 0x40a0, 8) | ? | — | 172 | 2638 | 2466 |
| local_c8 | (unique, 0x74700, 1) | ? | — | 721 | 1853 | 1132 |
| local_c8 | (unique, 0x100001b6, 1) | ? | — | 1839 | 2623 | 784 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | ? | — | 1834 | 1834 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | ? | — | 1834 | 1836 | 2 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | ? | — | 1836 | 1837 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | ? | — | 1837 | 2623 | 786 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | ? | — | 1838 | 1862 | 24 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | ? | — | 1838 | 2623 | 785 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | ? | — | 1839 | 1840 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | ? | — | 1840 | 1841 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | ? | — | 1841 | 1860 | 19 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | ? | — | 1842 | 1843 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | ? | — | 1843 | 1860 | 17 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | ? | — | 1860 | 1861 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | ? | — | 1844 | 1861 | 17 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | ? | — | 1844 | 1845 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | ? | — | 1845 | 1858 | 13 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | ? | — | 1846 | 1847 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | ? | — | 1847 | 1858 | 11 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | ? | — | 1848 | 1849 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | ? | — | 1849 | 1858 | 9 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | ? | — | 1856 | 1858 | 2 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | ? | — | 1850 | 1857 | 7 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | ? | — | 1850 | 1851 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | ? | — | 1851 | 1855 | 4 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | ? | — | 1855 | 1857 | 2 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | ? | — | 1852 | 1856 | 4 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | ? | — | 1852 | 1859 | 7 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | ? | — | 1853 | 1859 | 6 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | ? | — | 1854 | 1859 | 5 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | ? | — | 1854 | 1854 | 0 |
| psVar8 | (unique, 0x23700, 8) | ? | — | 1547 | 2652 | 1105 |
| psVar8 | (unique, 0x1000029f, 8) | ? | — | 1509 | 2667 | 1158 |
| psVar8 | (unique, 0x100002a7, 8) | ? | — | 1509 | 2668 | 1159 |
| psVar8 | (unique, 0x100002af, 8) | ? | — | 1547 | 2669 | 1122 |
| psVar8 | (register, 0x40a8, 8) | ? | — | 195 | 2639 | 2444 |
| psVar8 | (register, 0x40c8, 8) | ? | — | 405 | 2652 | 2247 |
| ptr | (register, 0x4000, 8) | ? | — | 152 | 2669 | 2517 |
| sVar6 | (unique, 0x34c00, 8) | ? | — | 195 | 682 | 487 |
| sVar6 | (unique, 0x34c00, 8) | ? | — | 189 | 682 | 493 |
| sVar6 | (register, 0x4000, 8) | ? | — | 174 | 682 | 508 |
| local_c5 | (unique, 0x74700, 1) | ? | — | 724 | 1949 | 1225 |
| local_c5 | (unique, 0x100001b9, 1) | ? | — | 1935 | 2626 | 691 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | ? | — | 1930 | 1930 | 0 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | ? | — | 1930 | 1932 | 2 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | ? | — | 1932 | 1933 | 1 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | ? | — | 1933 | 2626 | 693 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | ? | — | 1934 | 1958 | 24 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | ? | — | 1934 | 2626 | 692 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | ? | — | 1935 | 1936 | 1 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | ? | — | 1936 | 1937 | 1 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | ? | — | 1937 | 1956 | 19 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | ? | — | 1938 | 1939 | 1 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | ? | — | 1939 | 1956 | 17 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | ? | — | 1956 | 1957 | 1 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | ? | — | 1940 | 1957 | 17 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | ? | — | 1940 | 1941 | 1 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | ? | — | 1941 | 1954 | 13 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | ? | — | 1942 | 1943 | 1 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | ? | — | 1943 | 1954 | 11 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | ? | — | 1944 | 1945 | 1 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | ? | — | 1945 | 1954 | 9 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | ? | — | 1952 | 1954 | 2 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | ? | — | 1946 | 1953 | 7 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | ? | — | 1946 | 1947 | 1 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | ? | — | 1947 | 1951 | 4 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | ? | — | 1951 | 1953 | 2 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | ? | — | 1948 | 1952 | 4 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | ? | — | 1948 | 1955 | 7 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | ? | — | 1949 | 1955 | 6 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | ? | — | 1950 | 1955 | 5 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | ? | — | 1950 | 1950 | 0 |
| local_74 | (unique, 0x1000018a, 1) | ? | — | 1627 | 1967 | 340 |
| local_74 | (unique, 0x100001ba, 1) | ? | — | 1989 | 2627 | 638 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 1962 | 1962 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 1962 | 1964 | 2 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 1964 | 1965 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 1965 | 2627 | 662 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 1966 | 1990 | 24 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 1966 | 2627 | 661 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 1967 | 1968 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 1968 | 1969 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 1969 | 1988 | 19 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 1970 | 1971 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 1971 | 1988 | 17 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 1988 | 1989 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 1972 | 1989 | 17 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 1972 | 1973 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 1973 | 1987 | 14 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 1974 | 1975 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 1975 | 1987 | 12 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 1976 | 1977 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 1977 | 1987 | 10 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 1984 | 1987 | 3 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 1978 | 1985 | 7 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 1978 | 1979 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 1979 | 1983 | 4 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 1983 | 1985 | 2 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 1980 | 1984 | 4 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 1980 | 1986 | 6 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 1981 | 1986 | 5 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 1982 | 1986 | 4 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 1982 | 1982 | 0 |
| local_c7 | (unique, 0x74700, 1) | ? | — | 722 | 1885 | 1163 |
| local_c7 | (unique, 0x100001b7, 1) | ? | — | 1871 | 2624 | 753 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | ? | — | 1866 | 1866 | 0 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | ? | — | 1866 | 1868 | 2 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | ? | — | 1868 | 1869 | 1 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | ? | — | 1869 | 2624 | 755 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | ? | — | 1870 | 1894 | 24 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | ? | — | 1870 | 2624 | 754 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | ? | — | 1871 | 1872 | 1 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | ? | — | 1872 | 1873 | 1 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | ? | — | 1873 | 1892 | 19 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | ? | — | 1874 | 1875 | 1 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | ? | — | 1875 | 1892 | 17 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | ? | — | 1892 | 1893 | 1 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | ? | — | 1876 | 1893 | 17 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | ? | — | 1876 | 1877 | 1 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | ? | — | 1877 | 1890 | 13 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | ? | — | 1878 | 1879 | 1 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | ? | — | 1879 | 1890 | 11 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | ? | — | 1880 | 1881 | 1 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | ? | — | 1881 | 1890 | 9 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | ? | — | 1888 | 1890 | 2 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | ? | — | 1882 | 1889 | 7 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | ? | — | 1882 | 1883 | 1 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | ? | — | 1883 | 1887 | 4 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | ? | — | 1887 | 1889 | 2 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | ? | — | 1884 | 1888 | 4 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | ? | — | 1884 | 1891 | 7 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | ? | — | 1885 | 1891 | 6 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | ? | — | 1886 | 1891 | 5 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | ? | — | 1886 | 1886 | 0 |
| local_c6 | (unique, 0x74700, 1) | ? | — | 723 | 1917 | 1194 |
| local_c6 | (unique, 0x100001b8, 1) | ? | — | 1903 | 2625 | 722 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | ? | — | 1898 | 1898 | 0 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | ? | — | 1898 | 1900 | 2 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | ? | — | 1900 | 1901 | 1 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | ? | — | 1901 | 2625 | 724 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | ? | — | 1902 | 1926 | 24 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | ? | — | 1902 | 2625 | 723 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | ? | — | 1903 | 1904 | 1 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | ? | — | 1904 | 1905 | 1 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | ? | — | 1905 | 1924 | 19 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | ? | — | 1906 | 1907 | 1 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | ? | — | 1907 | 1924 | 17 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | ? | — | 1924 | 1925 | 1 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | ? | — | 1908 | 1925 | 17 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | ? | — | 1908 | 1909 | 1 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | ? | — | 1909 | 1922 | 13 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | ? | — | 1910 | 1911 | 1 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | ? | — | 1911 | 1922 | 11 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | ? | — | 1912 | 1913 | 1 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | ? | — | 1913 | 1922 | 9 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | ? | — | 1920 | 1922 | 2 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | ? | — | 1914 | 1921 | 7 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | ? | — | 1914 | 1915 | 1 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | ? | — | 1915 | 1919 | 4 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | ? | — | 1919 | 1921 | 2 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | ? | — | 1916 | 1920 | 4 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | ? | — | 1916 | 1923 | 7 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | ? | — | 1917 | 1923 | 6 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | ? | — | 1918 | 1923 | 5 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | ? | — | 1918 | 1918 | 0 |
| local_71 | (unique, 0x74e00, 1) | ? | — | 729 | 2063 | 1334 |
| local_71 | (unique, 0x100001bd, 1) | ? | — | 2085 | 2630 | 545 |
| local_71 | (stack, 0xffffffffffffff8f, 1) | ? | — | 2058 | 2058 | 0 |
| local_71 | (stack, 0xffffffffffffff8f, 1) | ? | — | 2058 | 2060 | 2 |
| local_71 | (stack, 0xffffffffffffff8f, 1) | ? | — | 2060 | 2061 | 1 |
| local_71 | (stack, 0xffffffffffffff8f, 1) | ? | — | 2061 | 2630 | 569 |
| local_71 | (stack, 0xffffffffffffff8f, 1) | ? | — | 2062 | 2086 | 24 |
| local_71 | (stack, 0xffffffffffffff8f, 1) | ? | — | 2062 | 2630 | 568 |
| local_71 | (stack, 0xffffffffffffff8f, 1) | ? | — | 2063 | 2064 | 1 |
| local_71 | (stack, 0xffffffffffffff8f, 1) | ? | — | 2064 | 2065 | 1 |
| local_71 | (stack, 0xffffffffffffff8f, 1) | ? | — | 2065 | 2084 | 19 |
| local_71 | (stack, 0xffffffffffffff8f, 1) | ? | — | 2066 | 2067 | 1 |
| local_71 | (stack, 0xffffffffffffff8f, 1) | ? | — | 2067 | 2084 | 17 |
| local_71 | (stack, 0xffffffffffffff8f, 1) | ? | — | 2084 | 2085 | 1 |
| local_71 | (stack, 0xffffffffffffff8f, 1) | ? | — | 2068 | 2085 | 17 |
| local_71 | (stack, 0xffffffffffffff8f, 1) | ? | — | 2068 | 2069 | 1 |
| local_71 | (stack, 0xffffffffffffff8f, 1) | ? | — | 2069 | 2083 | 14 |
| local_71 | (stack, 0xffffffffffffff8f, 1) | ? | — | 2070 | 2071 | 1 |
| local_71 | (stack, 0xffffffffffffff8f, 1) | ? | — | 2071 | 2083 | 12 |
| local_71 | (stack, 0xffffffffffffff8f, 1) | ? | — | 2072 | 2073 | 1 |
| local_71 | (stack, 0xffffffffffffff8f, 1) | ? | — | 2073 | 2083 | 10 |
| local_71 | (stack, 0xffffffffffffff8f, 1) | ? | — | 2080 | 2083 | 3 |
| local_71 | (stack, 0xffffffffffffff8f, 1) | ? | — | 2074 | 2081 | 7 |
| local_71 | (stack, 0xffffffffffffff8f, 1) | ? | — | 2074 | 2075 | 1 |
| local_71 | (stack, 0xffffffffffffff8f, 1) | ? | — | 2075 | 2079 | 4 |
| local_71 | (stack, 0xffffffffffffff8f, 1) | ? | — | 2079 | 2081 | 2 |
| local_71 | (stack, 0xffffffffffffff8f, 1) | ? | — | 2076 | 2080 | 4 |
| local_71 | (stack, 0xffffffffffffff8f, 1) | ? | — | 2076 | 2082 | 6 |
| local_71 | (stack, 0xffffffffffffff8f, 1) | ? | — | 2077 | 2082 | 5 |
| local_71 | (stack, 0xffffffffffffff8f, 1) | ? | — | 2078 | 2082 | 4 |
| local_71 | (stack, 0xffffffffffffff8f, 1) | ? | — | 2078 | 2078 | 0 |
| local_70 | (unique, 0x100001be, 4) | ? | — | 2117 | 2631 | 514 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2090 | 2090 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2090 | 2092 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2092 | 2093 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2093 | 2631 | 538 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2094 | 2118 | 24 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2094 | 2631 | 537 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 246 | 2095 | 1849 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2095 | 2096 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2096 | 2097 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2097 | 2116 | 19 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2098 | 2099 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2099 | 2116 | 17 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2116 | 2117 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2100 | 2117 | 17 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2100 | 2101 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2101 | 2115 | 14 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2102 | 2103 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2103 | 2115 | 12 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2104 | 2105 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2105 | 2115 | 10 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2112 | 2115 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2106 | 2113 | 7 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2106 | 2107 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2107 | 2111 | 4 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2111 | 2113 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2108 | 2112 | 4 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2108 | 2114 | 6 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2109 | 2114 | 5 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2110 | 2114 | 4 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2110 | 2110 | 0 |
| local_73 | (unique, 0x1000018c, 1) | ? | — | 1629 | 1999 | 370 |
| local_73 | (unique, 0x100001bb, 1) | ? | — | 2021 | 2628 | 607 |
| local_73 | (stack, 0xffffffffffffff8d, 1) | ? | — | 1994 | 1994 | 0 |
| local_73 | (stack, 0xffffffffffffff8d, 1) | ? | — | 1994 | 1996 | 2 |
| local_73 | (stack, 0xffffffffffffff8d, 1) | ? | — | 1996 | 1997 | 1 |
| local_73 | (stack, 0xffffffffffffff8d, 1) | ? | — | 1997 | 2628 | 631 |
| local_73 | (stack, 0xffffffffffffff8d, 1) | ? | — | 1998 | 2022 | 24 |
| local_73 | (stack, 0xffffffffffffff8d, 1) | ? | — | 1998 | 2628 | 630 |
| local_73 | (stack, 0xffffffffffffff8d, 1) | ? | — | 1999 | 2000 | 1 |
| local_73 | (stack, 0xffffffffffffff8d, 1) | ? | — | 2000 | 2001 | 1 |
| local_73 | (stack, 0xffffffffffffff8d, 1) | ? | — | 2001 | 2020 | 19 |
| local_73 | (stack, 0xffffffffffffff8d, 1) | ? | — | 2002 | 2003 | 1 |
| local_73 | (stack, 0xffffffffffffff8d, 1) | ? | — | 2003 | 2020 | 17 |
| local_73 | (stack, 0xffffffffffffff8d, 1) | ? | — | 2020 | 2021 | 1 |
| local_73 | (stack, 0xffffffffffffff8d, 1) | ? | — | 2004 | 2021 | 17 |
| local_73 | (stack, 0xffffffffffffff8d, 1) | ? | — | 2004 | 2005 | 1 |
| local_73 | (stack, 0xffffffffffffff8d, 1) | ? | — | 2005 | 2019 | 14 |
| local_73 | (stack, 0xffffffffffffff8d, 1) | ? | — | 2006 | 2007 | 1 |
| local_73 | (stack, 0xffffffffffffff8d, 1) | ? | — | 2007 | 2019 | 12 |
| local_73 | (stack, 0xffffffffffffff8d, 1) | ? | — | 2008 | 2009 | 1 |
| local_73 | (stack, 0xffffffffffffff8d, 1) | ? | — | 2009 | 2019 | 10 |
| local_73 | (stack, 0xffffffffffffff8d, 1) | ? | — | 2016 | 2019 | 3 |
| local_73 | (stack, 0xffffffffffffff8d, 1) | ? | — | 2010 | 2017 | 7 |
| local_73 | (stack, 0xffffffffffffff8d, 1) | ? | — | 2010 | 2011 | 1 |
| local_73 | (stack, 0xffffffffffffff8d, 1) | ? | — | 2011 | 2015 | 4 |
| local_73 | (stack, 0xffffffffffffff8d, 1) | ? | — | 2015 | 2017 | 2 |
| local_73 | (stack, 0xffffffffffffff8d, 1) | ? | — | 2012 | 2016 | 4 |
| local_73 | (stack, 0xffffffffffffff8d, 1) | ? | — | 2012 | 2018 | 6 |
| local_73 | (stack, 0xffffffffffffff8d, 1) | ? | — | 2013 | 2018 | 5 |
| local_73 | (stack, 0xffffffffffffff8d, 1) | ? | — | 2014 | 2018 | 4 |
| local_73 | (stack, 0xffffffffffffff8d, 1) | ? | — | 2014 | 2014 | 0 |
| uVar12 | (register, 0x40d8, 8) | ? | — | 180 | 1561 | 1381 |
| uVar12 | (register, 0x40d8, 8) | ? | — | 159 | 1561 | 1402 |
| uVar12 | (register, 0x40d8, 8) | ? | — | 203 | 1561 | 1358 |
| local_72 | (unique, 0x1000018e, 1) | ? | — | 1631 | 2031 | 400 |
| local_72 | (unique, 0x100001bc, 1) | ? | — | 2053 | 2629 | 576 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 2026 | 2026 | 0 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 2026 | 2028 | 2 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 2028 | 2029 | 1 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 2029 | 2629 | 600 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 2030 | 2054 | 24 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 2030 | 2629 | 599 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 2031 | 2032 | 1 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 2032 | 2033 | 1 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 2033 | 2052 | 19 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 2034 | 2035 | 1 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 2035 | 2052 | 17 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 2052 | 2053 | 1 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 2036 | 2053 | 17 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 2036 | 2037 | 1 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 2037 | 2051 | 14 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 2038 | 2039 | 1 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 2039 | 2051 | 12 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 2040 | 2041 | 1 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 2041 | 2051 | 10 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 2048 | 2051 | 3 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 2042 | 2049 | 7 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 2042 | 2043 | 1 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 2043 | 2047 | 4 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 2047 | 2049 | 2 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 2044 | 2048 | 4 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 2044 | 2050 | 6 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 2045 | 2050 | 5 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 2046 | 2050 | 4 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 2046 | 2046 | 0 |
| local_68 | (unique, 0x100001c2, 8) | ? | — | 2191 | 2632 | 441 |
| local_68 | (register, 0x4040, 8) | ? | — | 46 | 2186 | 2140 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2186 | 2188 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2188 | 2189 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2189 | 2632 | 443 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2190 | 2214 | 24 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2190 | 2632 | 442 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2191 | 2192 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2192 | 2193 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2193 | 2212 | 19 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2194 | 2195 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2195 | 2212 | 17 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2212 | 2213 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2196 | 2213 | 17 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2196 | 2197 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2197 | 2211 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2198 | 2199 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2199 | 2211 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2200 | 2201 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2201 | 2211 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2208 | 2211 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2202 | 2209 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2202 | 2203 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2203 | 2207 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2207 | 2209 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2204 | 2208 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2204 | 2210 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2205 | 2210 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 484 | 2210 | 1726 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2185 | 2185 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2187 | 2187 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2206 | 2206 | 0 |
| local_6c | (unique, 0x100002b8, 1) | ? | — | 2134 | 2671 | 537 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2134 | 2135 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2135 | 2147 | 12 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2136 | 2137 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2137 | 2147 | 10 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2144 | 2147 | 3 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2138 | 2145 | 7 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2138 | 2139 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2139 | 2143 | 4 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2143 | 2145 | 2 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2140 | 2144 | 4 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2140 | 2146 | 6 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2141 | 2146 | 5 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2142 | 2146 | 4 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2142 | 2142 | 0 |
| local_6b | (unique, 0x74e00, 1) | ? | — | 731 | 2179 | 1448 |
| local_6b | (stack, 0xffffffffffffff95, 1) | ? | — | 2166 | 2167 | 1 |
| local_6b | (stack, 0xffffffffffffff95, 1) | ? | — | 2167 | 2179 | 12 |
| local_6b | (stack, 0xffffffffffffff95, 1) | ? | — | 2168 | 2169 | 1 |
| local_6b | (stack, 0xffffffffffffff95, 1) | ? | — | 2169 | 2179 | 10 |
| local_6b | (stack, 0xffffffffffffff95, 1) | ? | — | 2176 | 2179 | 3 |
| local_6b | (stack, 0xffffffffffffff95, 1) | ? | — | 2170 | 2177 | 7 |
| local_6b | (stack, 0xffffffffffffff95, 1) | ? | — | 2170 | 2171 | 1 |
| local_6b | (stack, 0xffffffffffffff95, 1) | ? | — | 2171 | 2175 | 4 |
| local_6b | (stack, 0xffffffffffffff95, 1) | ? | — | 2175 | 2177 | 2 |
| local_6b | (stack, 0xffffffffffffff95, 1) | ? | — | 2172 | 2176 | 4 |
| local_6b | (stack, 0xffffffffffffff95, 1) | ? | — | 2172 | 2178 | 6 |
| local_6b | (stack, 0xffffffffffffff95, 1) | ? | — | 2173 | 2178 | 5 |
| local_6b | (stack, 0xffffffffffffff95, 1) | ? | — | 2174 | 2178 | 4 |
| local_6b | (stack, 0xffffffffffffff95, 1) | ? | — | 2174 | 2174 | 0 |
| png_ptr | (register, 0x4000, 8) | ? | — | 78 | 2654 | 2576 |
| purpose | (register, 0x4008, 8) | ? | — | 78 | 78 | 0 |
| X0 | (register, 0x4010, 4) | ? | — | 307 | 307 | 0 |
| X1 | (register, 0x4018, 4) | ? | — | 317 | 317 | 0 |
| type | (register, 0x4020, 4) | ? | — | 67 | 1635 | 1568 |
| nparams | (register, 0x4028, 4) | ? | — | 108 | 2683 | 2575 |
| units | (register, 0x4030, 8) | ? | — | 102 | 2682 | 2580 |
| params | (unique, 0x23700, 8) | ? | — | 1566 | 2651 | 1085 |
| params | (register, 0x4038, 8) | ? | — | 1566 | 2665 | 1099 |
| params | (register, 0x40e0, 8) | ? | — | 377 | 2651 | 2274 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| purpose | typedef png_charp char * | 1 |
| X0 | typedef png_int_32 sdword | 1 |
| X1 | typedef png_int_32 sdword | 1 |
| type | int | 1 |
| nparams | int | 1 |
| units | typedef png_const_charp char * | 1 |
| params | typedef png_charpp char * * | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pVar5 | (unique, 0x34c00, 8) | 0x3aba60 | INT_ADD@0x3aba68, INT_NOTEQUAL@0x3abbc4, CALL@0x3abbe0, CALL@0x3abbf0 |
| bVar3 | (unique, 0x100001a4, 1) | 0x3abb78 | CBRANCH@0x3abb9c, INT_AND@0x3abc14 |
| uVar1 | (unique, 0x100001b2, 4) | 0x3abb68 | CAST@0x3abae8, CAST@0x3abaec, CAST@0x3abaf0, SUBPIECE@0x3abaf4 |
| uVar10 | (register, 0x40c0, 8) | 0x3abc08 | INT_SUB@0x3abc4c |
| lVar11 | (register, 0x40d0, 8) | 0x3aba94 | INT_ADD@0x3abaac |
| uVar9 | (register, 0x40b8, 8) | 0x3aba94 | INT_SUB@0x3abaa4 |
| ppcVar7 | (register, 0x40a0, 8) | 0x3aba94 | PTRADD@0x3aba94, LOAD@0x3aba94 |
| local_c8 | (unique, 0x100001b6, 1) | 0x3abb68 | INDIRECT@0x3abb00, MULTIEQUAL@0x3abb78 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | 0x3aba94 | INDIRECT@0x3aba98 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | 0x3abb5c | MULTIEQUAL@0x3abb78 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | 0x3abb78 | INDIRECT@0x3abb84 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | 0x3abbf4 | MULTIEQUAL@0x3abc08, MULTIEQUAL@0x3abc58 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | 0x3abc08 | INDIRECT@0x3abc34, MULTIEQUAL@0x3abc48, MULTIEQUAL@0x3abc48 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | 0x3abc48 | MULTIEQUAL@0x3abc08, MULTIEQUAL@0x3abc58 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | 0x3abc58 | INDIRECT@0x3abc60 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | 0x3abca0 | INDIRECT@0x3abcf0 |
| psVar8 | (register, 0x40a8, 8) | 0x3aba94 | PTRADD@0x3abaa8, STORE@0x3abaa8 |
| psVar8 | (register, 0x40c8, 8) | 0x3abc08 | LOAD@0x3abc20, PTRADD@0x3abc50 |
| sVar6 | (unique, 0x34c00, 8) | 0x3abaa0 | STORE@0x3abaa8, INT_ADD@0x3abaac |
| local_c5 | (unique, 0x100001b9, 1) | 0x3abb68 | INDIRECT@0x3abb00, MULTIEQUAL@0x3abb78 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | 0x3aba94 | INDIRECT@0x3aba98 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | 0x3abb5c | MULTIEQUAL@0x3abb78 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | 0x3abb78 | INDIRECT@0x3abb84 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | 0x3abbf4 | MULTIEQUAL@0x3abc08, MULTIEQUAL@0x3abc58 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | 0x3abc08 | INDIRECT@0x3abc34, MULTIEQUAL@0x3abc48, MULTIEQUAL@0x3abc48 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | 0x3abc48 | MULTIEQUAL@0x3abc08, MULTIEQUAL@0x3abc58 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | 0x3abc58 | INDIRECT@0x3abc60 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | 0x3abca0 | INDIRECT@0x3abcf0 |
| local_74 | (unique, 0x100001ba, 1) | 0x3abb68 | MULTIEQUAL@0x3abb78 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | 0x3aba94 | INDIRECT@0x3aba98 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | 0x3abb5c | MULTIEQUAL@0x3abb78 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | 0x3abb78 | INDIRECT@0x3abb84 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | 0x3abbf4 | MULTIEQUAL@0x3abc08, MULTIEQUAL@0x3abc58 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | 0x3abc08 | INDIRECT@0x3abc34, MULTIEQUAL@0x3abc48, MULTIEQUAL@0x3abc48 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | 0x3abc48 | MULTIEQUAL@0x3abc08, MULTIEQUAL@0x3abc58 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | 0x3abc58 | INDIRECT@0x3abc60 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | 0x3abca0 | INDIRECT@0x3abcf0 |
| local_c7 | (unique, 0x100001b7, 1) | 0x3abb68 | INDIRECT@0x3abb00, MULTIEQUAL@0x3abb78 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | 0x3aba94 | INDIRECT@0x3aba98 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | 0x3abb5c | MULTIEQUAL@0x3abb78 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | 0x3abb78 | INDIRECT@0x3abb84 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | 0x3abbf4 | MULTIEQUAL@0x3abc08, MULTIEQUAL@0x3abc58 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | 0x3abc08 | INDIRECT@0x3abc34, MULTIEQUAL@0x3abc48, MULTIEQUAL@0x3abc48 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | 0x3abc48 | MULTIEQUAL@0x3abc08, MULTIEQUAL@0x3abc58 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | 0x3abc58 | INDIRECT@0x3abc60 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | 0x3abca0 | INDIRECT@0x3abcf0 |
| local_c6 | (unique, 0x100001b8, 1) | 0x3abb68 | INDIRECT@0x3abb00, MULTIEQUAL@0x3abb78 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | 0x3aba94 | INDIRECT@0x3aba98 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | 0x3abb5c | MULTIEQUAL@0x3abb78 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | 0x3abb78 | INDIRECT@0x3abb84 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | 0x3abbf4 | MULTIEQUAL@0x3abc08, MULTIEQUAL@0x3abc58 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | 0x3abc08 | INDIRECT@0x3abc34, MULTIEQUAL@0x3abc48, MULTIEQUAL@0x3abc48 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | 0x3abc48 | MULTIEQUAL@0x3abc08, MULTIEQUAL@0x3abc58 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | 0x3abc58 | INDIRECT@0x3abc60 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | 0x3abca0 | INDIRECT@0x3abcf0 |
| local_71 | (unique, 0x100001bd, 1) | 0x3abb68 | MULTIEQUAL@0x3abb78 |
| local_71 | (stack, 0xffffffffffffff8f, 1) | 0x3aba94 | INDIRECT@0x3aba98 |
| local_71 | (stack, 0xffffffffffffff8f, 1) | 0x3abb5c | MULTIEQUAL@0x3abb78 |
| local_71 | (stack, 0xffffffffffffff8f, 1) | 0x3abb78 | INDIRECT@0x3abb84 |
| local_71 | (stack, 0xffffffffffffff8f, 1) | 0x3abbf4 | MULTIEQUAL@0x3abc08, MULTIEQUAL@0x3abc58 |
| local_71 | (stack, 0xffffffffffffff8f, 1) | 0x3abc08 | INDIRECT@0x3abc34, MULTIEQUAL@0x3abc48, MULTIEQUAL@0x3abc48 |
| local_71 | (stack, 0xffffffffffffff8f, 1) | 0x3abc48 | MULTIEQUAL@0x3abc08, MULTIEQUAL@0x3abc58 |
| local_71 | (stack, 0xffffffffffffff8f, 1) | 0x3abc58 | INDIRECT@0x3abc60 |
| local_71 | (stack, 0xffffffffffffff8f, 1) | 0x3abca0 | INDIRECT@0x3abcf0 |
| local_70 | (unique, 0x100001be, 4) | 0x3abb68 | MULTIEQUAL@0x3abb78 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x3aba94 | INDIRECT@0x3aba98 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x3abb5c | MULTIEQUAL@0x3abb78 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x3abb78 | INDIRECT@0x3abb84 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x3abbf4 | MULTIEQUAL@0x3abc08, MULTIEQUAL@0x3abc58 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x3abc08 | INDIRECT@0x3abc34, MULTIEQUAL@0x3abc48, MULTIEQUAL@0x3abc48 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x3abc48 | MULTIEQUAL@0x3abc08, MULTIEQUAL@0x3abc58 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x3abc58 | INDIRECT@0x3abc60 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x3abca0 | INDIRECT@0x3abcf0 |
| local_73 | (unique, 0x100001bb, 1) | 0x3abb68 | MULTIEQUAL@0x3abb78 |
| local_73 | (stack, 0xffffffffffffff8d, 1) | 0x3aba94 | INDIRECT@0x3aba98 |
| local_73 | (stack, 0xffffffffffffff8d, 1) | 0x3abb5c | MULTIEQUAL@0x3abb78 |
| local_73 | (stack, 0xffffffffffffff8d, 1) | 0x3abb78 | INDIRECT@0x3abb84 |
| local_73 | (stack, 0xffffffffffffff8d, 1) | 0x3abbf4 | MULTIEQUAL@0x3abc08, MULTIEQUAL@0x3abc58 |
| local_73 | (stack, 0xffffffffffffff8d, 1) | 0x3abc08 | INDIRECT@0x3abc34, MULTIEQUAL@0x3abc48, MULTIEQUAL@0x3abc48 |
| local_73 | (stack, 0xffffffffffffff8d, 1) | 0x3abc48 | MULTIEQUAL@0x3abc08, MULTIEQUAL@0x3abc58 |
| local_73 | (stack, 0xffffffffffffff8d, 1) | 0x3abc58 | INDIRECT@0x3abc60 |
| local_73 | (stack, 0xffffffffffffff8d, 1) | 0x3abca0 | INDIRECT@0x3abcf0 |
| uVar12 | (register, 0x40d8, 8) | 0x3aba94 | INT_NOTEQUAL@0x3aba9c, INT_SUB@0x3abab0 |
| local_72 | (unique, 0x100001bc, 1) | 0x3abb68 | MULTIEQUAL@0x3abb78 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | 0x3aba94 | INDIRECT@0x3aba98 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | 0x3abb5c | MULTIEQUAL@0x3abb78 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | 0x3abb78 | INDIRECT@0x3abb84 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | 0x3abbf4 | MULTIEQUAL@0x3abc08, MULTIEQUAL@0x3abc58 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | 0x3abc08 | INDIRECT@0x3abc34, MULTIEQUAL@0x3abc48, MULTIEQUAL@0x3abc48 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | 0x3abc48 | MULTIEQUAL@0x3abc08, MULTIEQUAL@0x3abc58 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | 0x3abc58 | INDIRECT@0x3abc60 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | 0x3abca0 | INDIRECT@0x3abcf0 |
| local_68 | (unique, 0x100001c2, 8) | 0x3abb68 | INDIRECT@0x3abb00, MULTIEQUAL@0x3abb78 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3aba94 | INDIRECT@0x3aba98 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3abb5c | MULTIEQUAL@0x3abb78 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3abb78 | INDIRECT@0x3abb84 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3abbf4 | MULTIEQUAL@0x3abc08, MULTIEQUAL@0x3abc58 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3abc08 | INDIRECT@0x3abc34, MULTIEQUAL@0x3abc48, MULTIEQUAL@0x3abc48 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3abc48 | MULTIEQUAL@0x3abc08, MULTIEQUAL@0x3abc58 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3abc58 | INDIRECT@0x3abc60 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3abca0 | INT_EQUAL@0x3abca8, INDIRECT@0x3abcf0 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x3abbf4 | MULTIEQUAL@0x3abc08, MULTIEQUAL@0x3abc58 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x3abc08 | INDIRECT@0x3abc34, MULTIEQUAL@0x3abc48, MULTIEQUAL@0x3abc48 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x3abc48 | MULTIEQUAL@0x3abc08, MULTIEQUAL@0x3abc58 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x3abc58 | INDIRECT@0x3abc60 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x3abca0 | INDIRECT@0x3abcf0 |
| local_6b | (stack, 0xffffffffffffff95, 1) | 0x3abbf4 | MULTIEQUAL@0x3abc08, MULTIEQUAL@0x3abc58 |
| local_6b | (stack, 0xffffffffffffff95, 1) | 0x3abc08 | INDIRECT@0x3abc34, MULTIEQUAL@0x3abc48, MULTIEQUAL@0x3abc48 |
| local_6b | (stack, 0xffffffffffffff95, 1) | 0x3abc48 | MULTIEQUAL@0x3abc08, MULTIEQUAL@0x3abc58 |
| local_6b | (stack, 0xffffffffffffff95, 1) | 0x3abc58 | INDIRECT@0x3abc60 |
| local_6b | (stack, 0xffffffffffffff95, 1) | 0x3abca0 | INDIRECT@0x3abcf0 |
| params | (register, 0x40e0, 8) | 0x3abc08 | LOAD@0x3abc08, PTRADD@0x3abc48 |

### SSA Def-Use Graph

Nodes: 391 | Edges: 949

## Decompiler AST

Nodes: 1014 | Edges: 1013

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ab9e0 | — |
| block_1 | BlockNode | B1 | 0x3abcd0 | — |
| block_2 | BlockNode | B2 | 0x3aba30 | — |
| block_3 | BlockNode | B3 | 0x3aba40 | — |
| block_4 | BlockNode | B4 | 0x3aba60 | — |
| block_5 | BlockNode | B5 | 0x3aba60 | — |
| block_6 | BlockNode | B6 | 0x3aba84 | — |
| block_7 | BlockNode | B7 | 0x3aba94 | — |
| block_8 | BlockNode | B8 | 0x3abaa0 | — |
| block_9 | BlockNode | B9 | 0x3abaa0 | — |
| block_10 | BlockNode | B10 | 0x3abb68 | — |
| block_11 | BlockNode | B11 | 0x3abb6c | — |
| block_12 | BlockNode | B12 | 0x3ababc | — |
| block_13 | BlockNode | B13 | 0x3abb3c | — |
| block_14 | BlockNode | B14 | 0x3abb5c | — |
| block_15 | BlockNode | B15 | 0x3abb78 | — |
| block_16 | BlockNode | B16 | 0x3abba0 | — |
| block_17 | BlockNode | B17 | 0x3abbc8 | — |
| block_18 | BlockNode | B18 | 0x3abbd0 | — |
| block_19 | BlockNode | B19 | 0x3abbf4 | — |
| block_20 | BlockNode | B20 | 0x3abc00 | — |
| block_21 | BlockNode | B21 | 0x3abc08 | — |
| block_22 | BlockNode | B22 | 0x3abc20 | — |
| block_23 | BlockNode | B23 | 0x3abc28 | — |
| block_24 | BlockNode | B24 | 0x3abc48 | — |
| block_25 | BlockNode | B25 | 0x3abc58 | — |
| block_26 | BlockNode | B26 | 0x3abc68 | — |
| block_27 | BlockNode | B27 | 0x3abca0 | — |
| block_28 | BlockNode | B28 | 0x3abcf0 | — |
| block_29 | BlockNode | B29 | 0x3abcb0 | — |
| block_30 | BlockNode | B30 | 0x3abce0 | — |
| stmt_0 | StmtNode | call | 0x3aba00 | 0 |
| expr_1 | ExprNode | (unique, 0x100000c6, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x3aba04 | 1 |
| expr_3 | ExprNode | (unique, 0x100002b9, 8) (unique, 0x100000c6, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3aba04 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3aba04 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b9, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3aba14 | 4 |
| expr_9 | ExprNode | (register, 0x40b0, 8) (unique, 0x100002c1, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3aba14 | 5 |
| expr_11 | ExprNode | (unique, 0x100002c1, 4) (register, 0x4028, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3aba2c | 6 |
| expr_13 | ExprNode | (unique, 0x2200, 1) (const, 0x3, 4), (register, 0x4020, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x3aba2c | 7 |
| expr_15 | ExprNode | None (ram, 0x3abcd0, 1), (unique, 0x2200, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3aba30 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff3c, 8) | — | — |
| stmt_18 | StmtNode | call | 0x3aba38 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x32c930, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_20 | StmtNode | assignment | 0x3aba38 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff38, 1) (stack, 0xffffffffffffff38, 1), (const, 0x4e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3aba38 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff39, 1) (stack, 0xffffffffffffff39, 1), (const, 0x4e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3aba38 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff3a, 1) (stack, 0xffffffffffffff3a, 1), (const, 0x4e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3aba38 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff3b, 1) (stack, 0xffffffffffffff3b, 1), (const, 0x4e, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3aba38 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (const, 0x4e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3aba38 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff8d, 1) (stack, 0xffffffffffffff8d, 1), (const, 0x4e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3aba38 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff8e, 1) (stack, 0xffffffffffffff8e, 1), (const, 0x4e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3aba38 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff8f, 1) (stack, 0xffffffffffffff8f, 1), (const, 0x4e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3aba38 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x4e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3aba38 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x4e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3aba3c | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x3aba3c | 21 |
| expr_43 | ExprNode | None (ram, 0x3abce0, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3aba44 | 22 |
| expr_45 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3aba44 | 23 |
| expr_47 | ExprNode | (register, 0x40c0, 8) (unique, 0x22f00, 4) | — | — |
| stmt_48 | StmtNode | call | 0x3aba58 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x4030, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3aba58 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff38, 1) (stack, 0xffffffffffffff38, 1), (const, 0x66, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3aba58 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff39, 1) (stack, 0xffffffffffffff39, 1), (const, 0x66, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3aba58 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff3a, 1) (stack, 0xffffffffffffff3a, 1), (const, 0x66, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3aba58 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff3b, 1) (stack, 0xffffffffffffff3b, 1), (const, 0x66, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3aba58 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (const, 0x66, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3aba58 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff8d, 1) (stack, 0xffffffffffffff8d, 1), (const, 0x66, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3aba58 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff8e, 1) (stack, 0xffffffffffffff8e, 1), (const, 0x66, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3aba58 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff8f, 1) (stack, 0xffffffffffffff8f, 1), (const, 0x66, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3aba58 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x66, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3aba58 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x66, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3aba5c | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x4028, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x3aba60 | 36 |
| expr_73 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3aba60 | 37 |
| expr_75 | ExprNode | (unique, 0x34c00, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3aba60 | 38 |
| expr_77 | ExprNode | (unique, 0x34c00, 8) (register, 0x4000, 8), (unique, 0x34c00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3aba68 | 39 |
| expr_79 | ExprNode | (unique, 0x24100, 8) (register, 0x40c0, 8), (unique, 0x34c00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3aba6c | 40 |
| expr_81 | ExprNode | (unique, 0x67500, 8) (register, 0x40b0, 8), (const, 0x3, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3aba6c | 41 |
| expr_83 | ExprNode | (unique, 0x67600, 8) (unique, 0x100000ea, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3aba6c | 42 |
| expr_85 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3aba6c | 43 |
| expr_87 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3aba6c | 44 |
| expr_89 | ExprNode | (register, 0x4008, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3aba6c | 45 |
| expr_91 | ExprNode | (unique, 0x100000ea, 4) (unique, 0x100002c5, 4), (const, 0x1f, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3aba6c | 46 |
| expr_93 | ExprNode | (unique, 0x100002c5, 4) (register, 0x4028, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3aba74 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (unique, 0x24100, 8), (const, 0xa, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3aba74 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | call | 0x3aba78 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (ram, 0x31b8e0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_100 | StmtNode | assignment | 0x3aba78 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff38, 1) (stack, 0xffffffffffffff38, 1), (const, 0x98, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3aba78 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff39, 1) (stack, 0xffffffffffffff39, 1), (const, 0x98, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3aba78 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff3a, 1) (stack, 0xffffffffffffff3a, 1), (const, 0x98, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3aba78 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff3b, 1) (stack, 0xffffffffffffff3b, 1), (const, 0x98, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3aba78 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (const, 0x98, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3aba78 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff8d, 1) (stack, 0xffffffffffffff8d, 1), (const, 0x98, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3aba78 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff8e, 1) (stack, 0xffffffffffffff8e, 1), (const, 0x98, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3aba78 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff8f, 1) (stack, 0xffffffffffffff8f, 1), (const, 0x98, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3aba78 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x98, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3aba78 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x98, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3aba7c | 60 |
| expr_121 | ExprNode | (unique, 0x7a800, 4) (register, 0x4028, 4), (const, 0x1, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3aba7c | 61 |
| expr_123 | ExprNode | (register, 0x40d8, 8) (unique, 0x7a800, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3aba80 | 62 |
| expr_125 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4028, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x3aba80 | 63 |
| expr_127 | ExprNode | None (ram, 0x3abb64, 1), (unique, 0x2400, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x3aba84 | 64 |
| expr_129 | ExprNode | (register, 0x40b8, 8) (unique, 0x100002c9, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3aba84 | 65 |
| expr_131 | ExprNode | (unique, 0x100002c9, 4) (register, 0x4028, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3aba90 | 66 |
| expr_133 | ExprNode | (unique, 0x1000028f, 8) (register, 0x4038, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3aba90 | 67 |
| expr_135 | ExprNode | (unique, 0x1000029f, 8) (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | load | 0x3aba94 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3aba94 | 69 |
| expr_139 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000028f, 8), (unique, 0x10000297, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3aba94 | 70 |
| expr_141 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000029f, 8), (unique, 0x100002a7, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3aba94 | 71 |
| expr_143 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3aba94 | 72 |
| expr_145 | ExprNode | (register, 0x40d0, 8) (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3aba94 | 73 |
| expr_147 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (register, 0x40d8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3aba94 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff38, 1) (stack, 0xffffffffffffff38, 1), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x3aba94 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff39, 1) (stack, 0xffffffffffffff39, 1), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x3aba94 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff3a, 1) (stack, 0xffffffffffffff3a, 1), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x3aba94 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff3b, 1) (stack, 0xffffffffffffff3b, 1), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x3aba94 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x3aba94 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff8d, 1) (stack, 0xffffffffffffff8d, 1), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x3aba94 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff8e, 1) (stack, 0xffffffffffffff8e, 1), (stack, 0xffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x3aba94 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff8f, 1) (stack, 0xffffffffffffff8f, 1), (stack, 0xffff... | — | — |
| stmt_164 | StmtNode | assignment | 0x3aba94 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x3aba94 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_168 | StmtNode | assignment | 0x3aba94 | 84 |
| expr_169 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | call | 0x3aba98 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3aba98 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff38, 1) (stack, 0xffffffffffffff38, 1), (const, 0xae, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3aba98 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff39, 1) (stack, 0xffffffffffffff39, 1), (const, 0xae, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3aba98 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff3a, 1) (stack, 0xffffffffffffff3a, 1), (const, 0xae, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3aba98 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff3b, 1) (stack, 0xffffffffffffff3b, 1), (const, 0xae, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3aba98 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (const, 0xae, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3aba98 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff8d, 1) (stack, 0xffffffffffffff8d, 1), (const, 0xae, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3aba98 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff8e, 1) (stack, 0xffffffffffffff8e, 1), (const, 0xae, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3aba98 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff8f, 1) (stack, 0xffffffffffffff8f, 1), (const, 0xae, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3aba98 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xae, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3aba98 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xae, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3aba9c | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x3abaa0 | 97 |
| expr_195 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x3abaa0 | 98 |
| expr_197 | ExprNode | (unique, 0x34c00, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3abaa0 | 99 |
| expr_199 | ExprNode | (unique, 0x34c00, 8) (register, 0x4000, 8), (unique, 0x34c00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3abaa4 | 100 |
| expr_201 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_202 | StmtNode | store | 0x3abaa8 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (unique, 0x34c00, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3abaa8 | 102 |
| expr_205 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3abaac | 103 |
| expr_207 | ExprNode | (unique, 0x24100, 8) (unique, 0x34c00, 8), (register, 0x40d0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3abaac | 104 |
| expr_209 | ExprNode | (unique, 0x24100, 4) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3abab0 | 105 |
| expr_211 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (const, 0x1, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3abab4 | 106 |
| expr_213 | ExprNode | (unique, 0x31400, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x3abab4 | 107 |
| expr_215 | ExprNode | None (ram, 0x3aba94, 1), (unique, 0x31400, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x3abab4 | 108 |
| expr_217 | ExprNode | (unique, 0x10000297, 8) (register, 0x40a0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3abab4 | 109 |
| expr_219 | ExprNode | (unique, 0x100002a7, 8) (register, 0x40a8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3abad8 | 110 |
| expr_221 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | — | — |
| stmt_222 | StmtNode | store | 0x3abae4 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3abae4 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3abae8 | 113 |
| expr_227 | ExprNode | (unique, 0x1000018a, 1) (unique, 0x10000277, 4), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3abae8 | 114 |
| expr_229 | ExprNode | (unique, 0x10000277, 4) (unique, 0x100002cd, 4), (const, 0x18, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3abae8 | 115 |
| expr_231 | ExprNode | (unique, 0x100002cd, 4) (unique, 0x100001b2, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3abaec | 116 |
| expr_233 | ExprNode | (unique, 0x1000018c, 1) (unique, 0x1000027b, 4), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3abaec | 117 |
| expr_235 | ExprNode | (unique, 0x1000027b, 4) (unique, 0x100002d1, 4), (const, 0x10, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3abaec | 118 |
| expr_237 | ExprNode | (unique, 0x100002d1, 4) (unique, 0x100001b2, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3abaf0 | 119 |
| expr_239 | ExprNode | (unique, 0x1000018e, 1) (unique, 0x1000027f, 4), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3abaf0 | 120 |
| expr_241 | ExprNode | (unique, 0x1000027f, 4) (unique, 0x100002d5, 4), (const, 0x8, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3abaf0 | 121 |
| expr_243 | ExprNode | (unique, 0x100002d5, 4) (unique, 0x100001b2, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3abaf4 | 122 |
| expr_245 | ExprNode | (unique, 0x74e00, 1) (unique, 0x100001b2, 4), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3abaf8 | 123 |
| expr_247 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3abafc | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff90, 4) (const, 0x4c414370, 4) | — | — |
| stmt_250 | StmtNode | call | 0x3abb00 | 125 |
| expr_251 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_252 | StmtNode | assignment | 0x3abb00 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff38, 1) (unique, 0x100001b6, 1), (const, 0xf8, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3abb00 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff39, 1) (unique, 0x100001b7, 1), (const, 0xf8, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3abb00 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff3a, 1) (unique, 0x100001b8, 1), (const, 0xf8, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3abb00 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff3b, 1) (unique, 0x100001b9, 1), (const, 0xf8, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3abb00 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff8c, 1) (unique, 0x1000018a, 1), (const, 0xf8, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3abb00 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff8d, 1) (unique, 0x1000018c, 1), (const, 0xf8, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3abb00 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff8e, 1) (unique, 0x1000018e, 1), (const, 0xf8, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3abb00 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff8f, 1) (unique, 0x74e00, 1), (const, 0xf8, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3abb00 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xf8, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3abb00 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x100001c2, 8), (const, 0xf8, 4) | — | — |
| stmt_272 | StmtNode | store | 0x3abb10 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7043414c, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3abb10 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_276 | StmtNode | call | 0x3abb14 | 138 |
| expr_277 | ExprNode | None (ram, 0x32aa50, 8), (register, 0x4000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3abb14 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff38, 1) (stack, 0xffffffffffffff38, 1), (const, 0x101, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3abb14 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff39, 1) (stack, 0xffffffffffffff39, 1), (const, 0x101, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3abb14 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff3a, 1) (stack, 0xffffffffffffff3a, 1), (const, 0x101, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3abb14 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff3b, 1) (stack, 0xffffffffffffff3b, 1), (const, 0x101, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3abb14 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (const, 0x101, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3abb14 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff8d, 1) (stack, 0xffffffffffffff8d, 1), (const, 0x101, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3abb14 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff8e, 1) (stack, 0xffffffffffffff8e, 1), (const, 0x101, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3abb14 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff8f, 1) (stack, 0xffffffffffffff8f, 1), (const, 0x101, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3abb14 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x101, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3abb14 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x101, 4) | — | — |
| stmt_298 | StmtNode | call | 0x3abb24 | 149 |
| expr_299 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x100002d9, 8), (con... | — | — |
| stmt_300 | StmtNode | assignment | 0x3abb24 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff38, 1) (stack, 0xffffffffffffff38, 1), (const, 0x106, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3abb24 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff39, 1) (stack, 0xffffffffffffff39, 1), (const, 0x106, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3abb24 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff3a, 1) (stack, 0xffffffffffffff3a, 1), (const, 0x106, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3abb24 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff3b, 1) (stack, 0xffffffffffffff3b, 1), (const, 0x106, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3abb24 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (const, 0x106, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3abb24 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff8d, 1) (stack, 0xffffffffffffff8d, 1), (const, 0x106, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3abb24 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff8e, 1) (stack, 0xffffffffffffff8e, 1), (const, 0x106, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3abb24 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff8f, 1) (stack, 0xffffffffffffff8f, 1), (const, 0x106, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3abb24 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x106, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3abb24 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x106, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3abb24 | 160 |
| expr_321 | ExprNode | (unique, 0x100002d9, 8) (unique, 0x23700, 8) | — | — |
| stmt_322 | StmtNode | store | 0x3abb34 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3abb34 | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3abb38 | 163 |
| expr_327 | ExprNode | (unique, 0x31500, 1) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x3abb38 | 164 |
| expr_329 | ExprNode | None (ram, 0x3abb5c, 1), (unique, 0x31500, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x3abb3c | 165 |
| expr_331 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff3c, 8) | — | — |
| stmt_332 | StmtNode | call | 0x3abb48 | 166 |
| expr_333 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (regist... | — | — |
| stmt_334 | StmtNode | assignment | 0x3abb48 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff38, 1) (stack, 0xffffffffffffff38, 1), (const, 0x11a, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3abb48 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff39, 1) (stack, 0xffffffffffffff39, 1), (const, 0x11a, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3abb48 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff3a, 1) (stack, 0xffffffffffffff3a, 1), (const, 0x11a, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3abb48 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff3b, 1) (stack, 0xffffffffffffff3b, 1), (const, 0x11a, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3abb48 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (const, 0x11a, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3abb48 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff8d, 1) (stack, 0xffffffffffffff8d, 1), (const, 0x11a, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3abb48 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff8e, 1) (stack, 0xffffffffffffff8e, 1), (const, 0x11a, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3abb48 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff8f, 1) (stack, 0xffffffffffffff8f, 1), (const, 0x11a, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3abb48 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x11a, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3abb48 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x11a, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3abb4c | 177 |
| expr_355 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff3c, 8) | — | — |
| stmt_356 | StmtNode | call | 0x3abb58 | 178 |
| expr_357 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (regist... | — | — |
| stmt_358 | StmtNode | assignment | 0x3abb58 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff38, 1) (stack, 0xffffffffffffff38, 1), (const, 0x125, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3abb58 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff39, 1) (stack, 0xffffffffffffff39, 1), (const, 0x125, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3abb58 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff3a, 1) (stack, 0xffffffffffffff3a, 1), (const, 0x125, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3abb58 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff3b, 1) (stack, 0xffffffffffffff3b, 1), (const, 0x125, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3abb58 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (const, 0x125, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3abb58 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff8d, 1) (stack, 0xffffffffffffff8d, 1), (const, 0x125, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3abb58 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff8e, 1) (stack, 0xffffffffffffff8e, 1), (const, 0x125, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3abb58 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff8f, 1) (stack, 0xffffffffffffff8f, 1), (const, 0x125, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3abb58 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x125, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3abb58 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x125, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3abb5c | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff38, 1) (stack, 0xffffffffffffff38, 1), (stack, 0xffff... | — | — |
| stmt_380 | StmtNode | assignment | 0x3abb5c | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff39, 1) (stack, 0xffffffffffffff39, 1), (stack, 0xffff... | — | — |
| stmt_382 | StmtNode | assignment | 0x3abb5c | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff3a, 1) (stack, 0xffffffffffffff3a, 1), (stack, 0xffff... | — | — |
| stmt_384 | StmtNode | assignment | 0x3abb5c | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff3b, 1) (stack, 0xffffffffffffff3b, 1), (stack, 0xffff... | — | — |
| stmt_386 | StmtNode | assignment | 0x3abb5c | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (stack, 0xffff... | — | — |
| stmt_388 | StmtNode | assignment | 0x3abb5c | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff8d, 1) (stack, 0xffffffffffffff8d, 1), (stack, 0xffff... | — | — |
| stmt_390 | StmtNode | assignment | 0x3abb5c | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff8e, 1) (stack, 0xffffffffffffff8e, 1), (stack, 0xffff... | — | — |
| stmt_392 | StmtNode | assignment | 0x3abb5c | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff8f, 1) (stack, 0xffffffffffffff8f, 1), (stack, 0xffff... | — | — |
| stmt_394 | StmtNode | assignment | 0x3abb5c | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_396 | StmtNode | assignment | 0x3abb5c | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_398 | StmtNode | assignment | 0x3abb5c | 199 |
| expr_399 | ExprNode | (unique, 0x100001a8, 1) (const, 0x1, 1) | — | — |
| stmt_400 | StmtNode | branch | 0x3abb60 | 200 |
| expr_401 | ExprNode | None (ram, 0x3abb78, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x3abb68 | 201 |
| expr_403 | ExprNode | (unique, 0x100001b1, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | branch | 0x3abb68 | 202 |
| expr_405 | ExprNode | None (ram, 0x3ababc, 1), (unique, 0x100001b1, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x3abb68 | 203 |
| expr_407 | ExprNode | (unique, 0x100001b2, 4) (unique, 0x23700, 4), (unique, 0x24100, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3abb68 | 204 |
| expr_409 | ExprNode | (unique, 0x100001b6, 1) (stack, 0xffffffffffffff38, 1), (stack, 0xfffffffffff... | — | — |
| stmt_410 | StmtNode | assignment | 0x3abb68 | 205 |
| expr_411 | ExprNode | (unique, 0x100001b7, 1) (stack, 0xffffffffffffff39, 1), (stack, 0xfffffffffff... | — | — |
| stmt_412 | StmtNode | assignment | 0x3abb68 | 206 |
| expr_413 | ExprNode | (unique, 0x100001b8, 1) (stack, 0xffffffffffffff3a, 1), (stack, 0xfffffffffff... | — | — |
| stmt_414 | StmtNode | assignment | 0x3abb68 | 207 |
| expr_415 | ExprNode | (unique, 0x100001b9, 1) (stack, 0xffffffffffffff3b, 1), (stack, 0xfffffffffff... | — | — |
| stmt_416 | StmtNode | assignment | 0x3abb68 | 208 |
| expr_417 | ExprNode | (unique, 0x100001ba, 1) (stack, 0xffffffffffffff8c, 1), (stack, 0xfffffffffff... | — | — |
| stmt_418 | StmtNode | assignment | 0x3abb68 | 209 |
| expr_419 | ExprNode | (unique, 0x100001bb, 1) (stack, 0xffffffffffffff8d, 1), (stack, 0xfffffffffff... | — | — |
| stmt_420 | StmtNode | assignment | 0x3abb68 | 210 |
| expr_421 | ExprNode | (unique, 0x100001bc, 1) (stack, 0xffffffffffffff8e, 1), (stack, 0xfffffffffff... | — | — |
| stmt_422 | StmtNode | assignment | 0x3abb68 | 211 |
| expr_423 | ExprNode | (unique, 0x100001bd, 1) (stack, 0xffffffffffffff8f, 1), (stack, 0xfffffffffff... | — | — |
| stmt_424 | StmtNode | assignment | 0x3abb68 | 212 |
| expr_425 | ExprNode | (unique, 0x100001be, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xfffffffffff... | — | — |
| stmt_426 | StmtNode | assignment | 0x3abb68 | 213 |
| expr_427 | ExprNode | (unique, 0x100001c2, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xfffffffffff... | — | — |
| stmt_428 | StmtNode | assignment | 0x3abb70 | 214 |
| expr_429 | ExprNode | (unique, 0x100001a7, 1) (const, 0x0, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x3abb78 | 215 |
| expr_431 | ExprNode | (register, 0x40b8, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x3abb78 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff38, 1) (stack, 0xffffffffffffff38, 1), (unique, 0x100... | — | — |
| stmt_434 | StmtNode | assignment | 0x3abb78 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff39, 1) (stack, 0xffffffffffffff39, 1), (unique, 0x100... | — | — |
| stmt_436 | StmtNode | assignment | 0x3abb78 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff3a, 1) (stack, 0xffffffffffffff3a, 1), (unique, 0x100... | — | — |
| stmt_438 | StmtNode | assignment | 0x3abb78 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff3b, 1) (stack, 0xffffffffffffff3b, 1), (unique, 0x100... | — | — |
| stmt_440 | StmtNode | assignment | 0x3abb78 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (unique, 0x100... | — | — |
| stmt_442 | StmtNode | assignment | 0x3abb78 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff8d, 1) (stack, 0xffffffffffffff8d, 1), (unique, 0x100... | — | — |
| stmt_444 | StmtNode | assignment | 0x3abb78 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff8e, 1) (stack, 0xffffffffffffff8e, 1), (unique, 0x100... | — | — |
| stmt_446 | StmtNode | assignment | 0x3abb78 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff8f, 1) (stack, 0xffffffffffffff8f, 1), (unique, 0x100... | — | — |
| stmt_448 | StmtNode | assignment | 0x3abb78 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (unique, 0x100... | — | — |
| stmt_450 | StmtNode | assignment | 0x3abb78 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (unique, 0x100... | — | — |
| stmt_452 | StmtNode | assignment | 0x3abb78 | 226 |
| expr_453 | ExprNode | (unique, 0x100001a4, 1) (unique, 0x100001a8, 1), (unique, 0x100001a7, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x3abb7c | 227 |
| expr_455 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | — | — |
| stmt_456 | StmtNode | call | 0x3abb84 | 228 |
| expr_457 | ExprNode | None (ram, 0x31bd00, 8), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x3abb84 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff38, 1) (stack, 0xffffffffffffff38, 1), (const, 0x133, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x3abb84 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff39, 1) (stack, 0xffffffffffffff39, 1), (const, 0x133, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x3abb84 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff3a, 1) (stack, 0xffffffffffffff3a, 1), (const, 0x133, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x3abb84 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff3b, 1) (stack, 0xffffffffffffff3b, 1), (const, 0x133, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x3abb84 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (const, 0x133, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3aba00 | (unique, 0x100000c6, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100000c6, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x3aba04 | (unique, 0x100002b9, 8) = (unique, 0x100000c6, 8) + (const, 0x28, 8) | (unique, 0x100002b9, 8) | (unique, 0x100000c6, 8), (const, 0x28, 8) | exact |
| 2 | 0x3aba04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3aba04 | (unique, 0xc200, 8) = cast((unique, 0x100002b9, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b9, 8) | inferred |
| 4 | 0x3aba14 | (register, 0x40b0, 8) = int_zext((unique, 0x100002c1, 4)) | (register, 0x40b0, 8) | (unique, 0x100002c1, 4) | inferred |
| 5 | 0x3aba14 | (unique, 0x100002c1, 4) = cast((register, 0x4028, 4)) | (unique, 0x100002c1, 4) | (register, 0x4028, 4) | inferred |
| 6 | 0x3aba2c | (unique, 0x2200, 1) = int_sless((const, 0x3, 4), (register, 0x4020, 4)) | (unique, 0x2200, 1) | (const, 0x3, 4), (register, 0x4020, 4) | inferred |
| 7 | 0x3aba2c | if ((unique, 0x2200, 1)) goto (ram, 0x3abcd0, 1) |  | (ram, 0x3abcd0, 1), (unique, 0x2200, 1) | inferred |
| 8 | 0x3aba30 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff3c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff3c, 8) | inferred |
| 9 | 0x3aba38 | (register, 0x4000, 4) = (ram, 0x32c930, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32c930, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 10 | 0x3aba38 | (stack, 0xffffffffffffff38, 1) = indirect((stack, 0xffffffffffffff38, 1), (const, 0x4e, 4)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (const, 0x4e, 4) | inferred |
| 11 | 0x3aba38 | (stack, 0xffffffffffffff39, 1) = indirect((stack, 0xffffffffffffff39, 1), (const, 0x4e, 4)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (const, 0x4e, 4) | inferred |
| 12 | 0x3aba38 | (stack, 0xffffffffffffff3a, 1) = indirect((stack, 0xffffffffffffff3a, 1), (const, 0x4e, 4)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (const, 0x4e, 4) | inferred |
| 13 | 0x3aba38 | (stack, 0xffffffffffffff3b, 1) = indirect((stack, 0xffffffffffffff3b, 1), (const, 0x4e, 4)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (const, 0x4e, 4) | inferred |
| 14 | 0x3aba38 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x4e, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x4e, 4) | inferred |
| 15 | 0x3aba38 | (stack, 0xffffffffffffff8d, 1) = indirect((stack, 0xffffffffffffff8d, 1), (const, 0x4e, 4)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (const, 0x4e, 4) | inferred |
| 16 | 0x3aba38 | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x4e, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x4e, 4) | inferred |
| 17 | 0x3aba38 | (stack, 0xffffffffffffff8f, 1) = indirect((stack, 0xffffffffffffff8f, 1), (const, 0x4e, 4)) | (stack, 0xffffffffffffff8f, 1) | (stack, 0xffffffffffffff8f, 1), (const, 0x4e, 4) | inferred |
| 18 | 0x3aba38 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x4e, 4) | inferred |
| 19 | 0x3aba38 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x4e, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x4e, 4) | inferred |
| 20 | 0x3aba3c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 21 | 0x3aba3c | if ((unique, 0x31500, 1)) goto (ram, 0x3abce0, 1) |  | (ram, 0x3abce0, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x3aba44 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 23 | 0x3aba44 | (register, 0x40c0, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40c0, 8) | (unique, 0x22f00, 4) | inferred |
| 24 | 0x3aba58 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x4030, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x4030, 8) | inferred |
| 25 | 0x3aba58 | (stack, 0xffffffffffffff38, 1) = indirect((stack, 0xffffffffffffff38, 1), (const, 0x66, 4)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (const, 0x66, 4) | inferred |
| 26 | 0x3aba58 | (stack, 0xffffffffffffff39, 1) = indirect((stack, 0xffffffffffffff39, 1), (const, 0x66, 4)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (const, 0x66, 4) | inferred |
| 27 | 0x3aba58 | (stack, 0xffffffffffffff3a, 1) = indirect((stack, 0xffffffffffffff3a, 1), (const, 0x66, 4)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (const, 0x66, 4) | inferred |
| 28 | 0x3aba58 | (stack, 0xffffffffffffff3b, 1) = indirect((stack, 0xffffffffffffff3b, 1), (const, 0x66, 4)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (const, 0x66, 4) | inferred |
| 29 | 0x3aba58 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x66, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x66, 4) | inferred |
| 30 | 0x3aba58 | (stack, 0xffffffffffffff8d, 1) = indirect((stack, 0xffffffffffffff8d, 1), (const, 0x66, 4)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (const, 0x66, 4) | inferred |
| 31 | 0x3aba58 | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x66, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x66, 4) | inferred |
| 32 | 0x3aba58 | (stack, 0xffffffffffffff8f, 1) = indirect((stack, 0xffffffffffffff8f, 1), (const, 0x66, 4)) | (stack, 0xffffffffffffff8f, 1) | (stack, 0xffffffffffffff8f, 1), (const, 0x66, 4) | inferred |
| 33 | 0x3aba58 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x66, 4) | inferred |
| 34 | 0x3aba58 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x66, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x66, 4) | inferred |
| 35 | 0x3aba5c | (register, 0x108, 1) = int_notequal((register, 0x4028, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4028, 4), (const, 0x0, 4) | inferred |
| 36 | 0x3aba60 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 37 | 0x3aba60 | (unique, 0x34c00, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x34c00, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 38 | 0x3aba60 | (unique, 0x34c00, 8) = phi((register, 0x4000, 8), (unique, 0x34c00, 8)) | (unique, 0x34c00, 8) | (register, 0x4000, 8), (unique, 0x34c00, 8) | inferred |
| 39 | 0x3aba68 | (unique, 0x24100, 8) = (register, 0x40c0, 8) + (unique, 0x34c00, 8) | (unique, 0x24100, 8) | (register, 0x40c0, 8), (unique, 0x34c00, 8) | exact |
| 40 | 0x3aba6c | (unique, 0x67500, 8) = int_left((register, 0x40b0, 8), (const, 0x3, 8)) | (unique, 0x67500, 8) | (register, 0x40b0, 8), (const, 0x3, 8) | inferred |
| 41 | 0x3aba6c | (unique, 0x67600, 8) = int_zext((unique, 0x100000ea, 4)) | (unique, 0x67600, 8) | (unique, 0x100000ea, 4) | inferred |
| 42 | 0x3aba6c | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 43 | 0x3aba6c | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | inferred |
| 44 | 0x3aba6c | (register, 0x4008, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4008, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 45 | 0x3aba6c | (unique, 0x100000ea, 4) = int_right((unique, 0x100002c5, 4), (const, 0x1f, 8)) | (unique, 0x100000ea, 4) | (unique, 0x100002c5, 4), (const, 0x1f, 8) | inferred |
| 46 | 0x3aba6c | (unique, 0x100002c5, 4) = cast((register, 0x4028, 4)) | (unique, 0x100002c5, 4) | (register, 0x4028, 4) | inferred |
| 47 | 0x3aba74 | (unique, 0x23700, 8) = (unique, 0x24100, 8) + (const, 0xa, 8) | (unique, 0x23700, 8) | (unique, 0x24100, 8), (const, 0xa, 8) | exact |
| 48 | 0x3aba74 | (unique, 0x23700, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x23700, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 49 | 0x3aba78 | (register, 0x4000, 8) = (ram, 0x31b8e0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31b8e0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 50 | 0x3aba78 | (stack, 0xffffffffffffff38, 1) = indirect((stack, 0xffffffffffffff38, 1), (const, 0x98, 4)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (const, 0x98, 4) | inferred |
| 51 | 0x3aba78 | (stack, 0xffffffffffffff39, 1) = indirect((stack, 0xffffffffffffff39, 1), (const, 0x98, 4)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (const, 0x98, 4) | inferred |
| 52 | 0x3aba78 | (stack, 0xffffffffffffff3a, 1) = indirect((stack, 0xffffffffffffff3a, 1), (const, 0x98, 4)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (const, 0x98, 4) | inferred |
| 53 | 0x3aba78 | (stack, 0xffffffffffffff3b, 1) = indirect((stack, 0xffffffffffffff3b, 1), (const, 0x98, 4)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (const, 0x98, 4) | inferred |
| 54 | 0x3aba78 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x98, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x98, 4) | inferred |
| 55 | 0x3aba78 | (stack, 0xffffffffffffff8d, 1) = indirect((stack, 0xffffffffffffff8d, 1), (const, 0x98, 4)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (const, 0x98, 4) | inferred |
| 56 | 0x3aba78 | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x98, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x98, 4) | inferred |
| 57 | 0x3aba78 | (stack, 0xffffffffffffff8f, 1) = indirect((stack, 0xffffffffffffff8f, 1), (const, 0x98, 4)) | (stack, 0xffffffffffffff8f, 1) | (stack, 0xffffffffffffff8f, 1), (const, 0x98, 4) | inferred |
| 58 | 0x3aba78 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x98, 4) | inferred |
| 59 | 0x3aba78 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x98, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x98, 4) | inferred |
| 60 | 0x3aba7c | (unique, 0x7a800, 4) = (register, 0x4028, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (register, 0x4028, 4), (const, 0x1, 4) | exact |
| 61 | 0x3aba7c | (register, 0x40d8, 8) = int_zext((unique, 0x7a800, 4)) | (register, 0x40d8, 8) | (unique, 0x7a800, 4) | inferred |
| 62 | 0x3aba80 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4028, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4028, 4) | inferred |
| 63 | 0x3aba80 | if ((unique, 0x2400, 1)) goto (ram, 0x3abb64, 1) |  | (ram, 0x3abb64, 1), (unique, 0x2400, 1) | inferred |
| 64 | 0x3aba84 | (register, 0x40b8, 8) = int_zext((unique, 0x100002c9, 4)) | (register, 0x40b8, 8) | (unique, 0x100002c9, 4) | inferred |
| 65 | 0x3aba84 | (unique, 0x100002c9, 4) = cast((register, 0x4028, 4)) | (unique, 0x100002c9, 4) | (register, 0x4028, 4) | inferred |
| 66 | 0x3aba90 | (unique, 0x1000028f, 8) = copy((register, 0x4038, 8)) | (unique, 0x1000028f, 8) | (register, 0x4038, 8) | inferred |
| 67 | 0x3aba90 | (unique, 0x1000029f, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000029f, 8) | (register, 0x4000, 8) | inferred |
| 68 | 0x3aba94 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 69 | 0x3aba94 | (register, 0x40a0, 8) = phi((unique, 0x1000028f, 8), (unique, 0x10000297, 8)) | (register, 0x40a0, 8) | (unique, 0x1000028f, 8), (unique, 0x10000297, 8) | inferred |
| 70 | 0x3aba94 | (register, 0x40a8, 8) = phi((unique, 0x1000029f, 8), (unique, 0x100002a7, 8)) | (register, 0x40a8, 8) | (unique, 0x1000029f, 8), (unique, 0x100002a7, 8) | inferred |
| 71 | 0x3aba94 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 72 | 0x3aba94 | (register, 0x40d0, 8) = phi((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x40d0, 8) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 73 | 0x3aba94 | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (register, 0x40d8, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (register, 0x40d8, 8) | inferred |
| 74 | 0x3aba94 | (stack, 0xffffffffffffff38, 1) = phi((stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1) | inferred |
| 75 | 0x3aba94 | (stack, 0xffffffffffffff39, 1) = phi((stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1) | inferred |
| 76 | 0x3aba94 | (stack, 0xffffffffffffff3a, 1) = phi((stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1) | inferred |
| 77 | 0x3aba94 | (stack, 0xffffffffffffff3b, 1) = phi((stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1) | inferred |
| 78 | 0x3aba94 | (stack, 0xffffffffffffff8c, 1) = phi((stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1) | inferred |
| 79 | 0x3aba94 | (stack, 0xffffffffffffff8d, 1) = phi((stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1) | inferred |
| 80 | 0x3aba94 | (stack, 0xffffffffffffff8e, 1) = phi((stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1) | inferred |
| 81 | 0x3aba94 | (stack, 0xffffffffffffff8f, 1) = phi((stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)) | (stack, 0xffffffffffffff8f, 1) | (stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1) | inferred |
| 82 | 0x3aba94 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 83 | 0x3aba94 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 84 | 0x3aba94 | (register, 0x40a0, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 85 | 0x3aba98 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x4000, 8) | inferred |
| 86 | 0x3aba98 | (stack, 0xffffffffffffff38, 1) = indirect((stack, 0xffffffffffffff38, 1), (const, 0xae, 4)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (const, 0xae, 4) | inferred |
| 87 | 0x3aba98 | (stack, 0xffffffffffffff39, 1) = indirect((stack, 0xffffffffffffff39, 1), (const, 0xae, 4)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (const, 0xae, 4) | inferred |
| 88 | 0x3aba98 | (stack, 0xffffffffffffff3a, 1) = indirect((stack, 0xffffffffffffff3a, 1), (const, 0xae, 4)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (const, 0xae, 4) | inferred |
| 89 | 0x3aba98 | (stack, 0xffffffffffffff3b, 1) = indirect((stack, 0xffffffffffffff3b, 1), (const, 0xae, 4)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (const, 0xae, 4) | inferred |
| 90 | 0x3aba98 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0xae, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0xae, 4) | inferred |
| 91 | 0x3aba98 | (stack, 0xffffffffffffff8d, 1) = indirect((stack, 0xffffffffffffff8d, 1), (const, 0xae, 4)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (const, 0xae, 4) | inferred |
| 92 | 0x3aba98 | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0xae, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0xae, 4) | inferred |
| 93 | 0x3aba98 | (stack, 0xffffffffffffff8f, 1) = indirect((stack, 0xffffffffffffff8f, 1), (const, 0xae, 4)) | (stack, 0xffffffffffffff8f, 1) | (stack, 0xffffffffffffff8f, 1), (const, 0xae, 4) | inferred |
| 94 | 0x3aba98 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xae, 4) | inferred |
| 95 | 0x3aba98 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xae, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xae, 4) | inferred |
| 96 | 0x3aba9c | (register, 0x108, 1) = int_notequal((register, 0x40d8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 97 | 0x3abaa0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 98 | 0x3abaa0 | (unique, 0x34c00, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x34c00, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 99 | 0x3abaa0 | (unique, 0x34c00, 8) = phi((register, 0x4000, 8), (unique, 0x34c00, 8)) | (unique, 0x34c00, 8) | (register, 0x4000, 8), (unique, 0x34c00, 8) | inferred |
| 100 | 0x3abaa4 | (register, 0x40b8, 8) = (register, 0x40b8, 8) - (const, 0x1, 8) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 101 | 0x3abaa8 | *((register, 0x40a8, 8)) = (unique, 0x34c00, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (unique, 0x34c00, 8) | exact |
| 102 | 0x3abaa8 | (register, 0x40a8, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 103 | 0x3abaac | (unique, 0x24100, 8) = (unique, 0x34c00, 8) + (register, 0x40d0, 8) | (unique, 0x24100, 8) | (unique, 0x34c00, 8), (register, 0x40d0, 8) | exact |
| 104 | 0x3abaac | (unique, 0x24100, 4) = subpiece((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x24100, 4) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 105 | 0x3abab0 | (register, 0x40d8, 8) = (register, 0x40d8, 8) - (const, 0x1, 8) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (const, 0x1, 8) | exact |
| 106 | 0x3abab4 | (unique, 0x31400, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 107 | 0x3abab4 | if ((unique, 0x31400, 1)) goto (ram, 0x3aba94, 1) |  | (ram, 0x3aba94, 1), (unique, 0x31400, 1) | inferred |
| 108 | 0x3abab4 | (unique, 0x10000297, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000297, 8) | (register, 0x40a0, 8) | inferred |
| 109 | 0x3abab4 | (unique, 0x100002a7, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100002a7, 8) | (register, 0x40a8, 8) | inferred |
| 110 | 0x3abad8 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff8c, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | inferred |
| 111 | 0x3abae4 | *((unique, 0xc000, 8)) = (const, 0x22, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | exact |
| 112 | 0x3abae4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 113 | 0x3abae8 | (unique, 0x1000018a, 1) = subpiece((unique, 0x10000277, 4), (const, 0x0, 4)) | (unique, 0x1000018a, 1) | (unique, 0x10000277, 4), (const, 0x0, 4) | inferred |
| 114 | 0x3abae8 | (unique, 0x10000277, 4) = int_right((unique, 0x100002cd, 4), (const, 0x18, 4)) | (unique, 0x10000277, 4) | (unique, 0x100002cd, 4), (const, 0x18, 4) | inferred |
| 115 | 0x3abae8 | (unique, 0x100002cd, 4) = cast((unique, 0x100001b2, 4)) | (unique, 0x100002cd, 4) | (unique, 0x100001b2, 4) | inferred |
| 116 | 0x3abaec | (unique, 0x1000018c, 1) = subpiece((unique, 0x1000027b, 4), (const, 0x0, 4)) | (unique, 0x1000018c, 1) | (unique, 0x1000027b, 4), (const, 0x0, 4) | inferred |
| 117 | 0x3abaec | (unique, 0x1000027b, 4) = int_right((unique, 0x100002d1, 4), (const, 0x10, 4)) | (unique, 0x1000027b, 4) | (unique, 0x100002d1, 4), (const, 0x10, 4) | inferred |
| 118 | 0x3abaec | (unique, 0x100002d1, 4) = cast((unique, 0x100001b2, 4)) | (unique, 0x100002d1, 4) | (unique, 0x100001b2, 4) | inferred |
| 119 | 0x3abaf0 | (unique, 0x1000018e, 1) = subpiece((unique, 0x1000027f, 4), (const, 0x0, 4)) | (unique, 0x1000018e, 1) | (unique, 0x1000027f, 4), (const, 0x0, 4) | inferred |
| 120 | 0x3abaf0 | (unique, 0x1000027f, 4) = int_right((unique, 0x100002d5, 4), (const, 0x8, 4)) | (unique, 0x1000027f, 4) | (unique, 0x100002d5, 4), (const, 0x8, 4) | inferred |
| 121 | 0x3abaf0 | (unique, 0x100002d5, 4) = cast((unique, 0x100001b2, 4)) | (unique, 0x100002d5, 4) | (unique, 0x100001b2, 4) | inferred |
| 122 | 0x3abaf4 | (unique, 0x74e00, 1) = subpiece((unique, 0x100001b2, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (unique, 0x100001b2, 4), (const, 0x0, 4) | inferred |
| 123 | 0x3abaf8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 124 | 0x3abafc | (stack, 0xffffffffffffff90, 4) = copy((const, 0x4c414370, 4)) | (stack, 0xffffffffffffff90, 4) | (const, 0x4c414370, 4) | inferred |
| 125 | 0x3abb00 | (ram, 0x32d890, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x8, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 126 | 0x3abb00 | (stack, 0xffffffffffffff38, 1) = indirect((unique, 0x100001b6, 1), (const, 0xf8, 4)) | (stack, 0xffffffffffffff38, 1) | (unique, 0x100001b6, 1), (const, 0xf8, 4) | inferred |
| 127 | 0x3abb00 | (stack, 0xffffffffffffff39, 1) = indirect((unique, 0x100001b7, 1), (const, 0xf8, 4)) | (stack, 0xffffffffffffff39, 1) | (unique, 0x100001b7, 1), (const, 0xf8, 4) | inferred |
| 128 | 0x3abb00 | (stack, 0xffffffffffffff3a, 1) = indirect((unique, 0x100001b8, 1), (const, 0xf8, 4)) | (stack, 0xffffffffffffff3a, 1) | (unique, 0x100001b8, 1), (const, 0xf8, 4) | inferred |
| 129 | 0x3abb00 | (stack, 0xffffffffffffff3b, 1) = indirect((unique, 0x100001b9, 1), (const, 0xf8, 4)) | (stack, 0xffffffffffffff3b, 1) | (unique, 0x100001b9, 1), (const, 0xf8, 4) | inferred |
| 130 | 0x3abb00 | (stack, 0xffffffffffffff8c, 1) = indirect((unique, 0x1000018a, 1), (const, 0xf8, 4)) | (stack, 0xffffffffffffff8c, 1) | (unique, 0x1000018a, 1), (const, 0xf8, 4) | inferred |
| 131 | 0x3abb00 | (stack, 0xffffffffffffff8d, 1) = indirect((unique, 0x1000018c, 1), (const, 0xf8, 4)) | (stack, 0xffffffffffffff8d, 1) | (unique, 0x1000018c, 1), (const, 0xf8, 4) | inferred |
| 132 | 0x3abb00 | (stack, 0xffffffffffffff8e, 1) = indirect((unique, 0x1000018e, 1), (const, 0xf8, 4)) | (stack, 0xffffffffffffff8e, 1) | (unique, 0x1000018e, 1), (const, 0xf8, 4) | inferred |
| 133 | 0x3abb00 | (stack, 0xffffffffffffff8f, 1) = indirect((unique, 0x74e00, 1), (const, 0xf8, 4)) | (stack, 0xffffffffffffff8f, 1) | (unique, 0x74e00, 1), (const, 0xf8, 4) | inferred |
| 134 | 0x3abb00 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xf8, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xf8, 4) | inferred |
| 135 | 0x3abb00 | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x100001c2, 8), (const, 0xf8, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x100001c2, 8), (const, 0xf8, 4) | inferred |
| 136 | 0x3abb10 | *((unique, 0xc000, 8)) = (const, 0x7043414c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7043414c, 4) | exact |
| 137 | 0x3abb10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 138 | 0x3abb14 | (ram, 0x32aa50, 8)((register, 0x4000, 8)) |  | (ram, 0x32aa50, 8), (register, 0x4000, 8) | inferred |
| 139 | 0x3abb14 | (stack, 0xffffffffffffff38, 1) = indirect((stack, 0xffffffffffffff38, 1), (const, 0x101, 4)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (const, 0x101, 4) | inferred |
| 140 | 0x3abb14 | (stack, 0xffffffffffffff39, 1) = indirect((stack, 0xffffffffffffff39, 1), (const, 0x101, 4)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (const, 0x101, 4) | inferred |
| 141 | 0x3abb14 | (stack, 0xffffffffffffff3a, 1) = indirect((stack, 0xffffffffffffff3a, 1), (const, 0x101, 4)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (const, 0x101, 4) | inferred |
| 142 | 0x3abb14 | (stack, 0xffffffffffffff3b, 1) = indirect((stack, 0xffffffffffffff3b, 1), (const, 0x101, 4)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (const, 0x101, 4) | inferred |
| 143 | 0x3abb14 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x101, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x101, 4) | inferred |
| 144 | 0x3abb14 | (stack, 0xffffffffffffff8d, 1) = indirect((stack, 0xffffffffffffff8d, 1), (const, 0x101, 4)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (const, 0x101, 4) | inferred |
| 145 | 0x3abb14 | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x101, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x101, 4) | inferred |
| 146 | 0x3abb14 | (stack, 0xffffffffffffff8f, 1) = indirect((stack, 0xffffffffffffff8f, 1), (const, 0x101, 4)) | (stack, 0xffffffffffffff8f, 1) | (stack, 0xffffffffffffff8f, 1), (const, 0x101, 4) | inferred |
| 147 | 0x3abb14 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x101, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x101, 4) | inferred |
| 148 | 0x3abb14 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x101, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x101, 4) | inferred |
| 149 | 0x3abb24 | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x100002d9, 8), (const, 0x4, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x100002d9, 8),... | inferred |
| 150 | 0x3abb24 | (stack, 0xffffffffffffff38, 1) = indirect((stack, 0xffffffffffffff38, 1), (const, 0x106, 4)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (const, 0x106, 4) | inferred |
| 151 | 0x3abb24 | (stack, 0xffffffffffffff39, 1) = indirect((stack, 0xffffffffffffff39, 1), (const, 0x106, 4)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (const, 0x106, 4) | inferred |
| 152 | 0x3abb24 | (stack, 0xffffffffffffff3a, 1) = indirect((stack, 0xffffffffffffff3a, 1), (const, 0x106, 4)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (const, 0x106, 4) | inferred |
| 153 | 0x3abb24 | (stack, 0xffffffffffffff3b, 1) = indirect((stack, 0xffffffffffffff3b, 1), (const, 0x106, 4)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (const, 0x106, 4) | inferred |
| 154 | 0x3abb24 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x106, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x106, 4) | inferred |
| 155 | 0x3abb24 | (stack, 0xffffffffffffff8d, 1) = indirect((stack, 0xffffffffffffff8d, 1), (const, 0x106, 4)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (const, 0x106, 4) | inferred |
| 156 | 0x3abb24 | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x106, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x106, 4) | inferred |
| 157 | 0x3abb24 | (stack, 0xffffffffffffff8f, 1) = indirect((stack, 0xffffffffffffff8f, 1), (const, 0x106, 4)) | (stack, 0xffffffffffffff8f, 1) | (stack, 0xffffffffffffff8f, 1), (const, 0x106, 4) | inferred |
| 158 | 0x3abb24 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x106, 4) | inferred |
| 159 | 0x3abb24 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x106, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x106, 4) | inferred |
| 160 | 0x3abb24 | (unique, 0x100002d9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002d9, 8) | (unique, 0x23700, 8) | inferred |
| 161 | 0x3abb34 | *((unique, 0xc000, 8)) = (const, 0x42, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4) | exact |
| 162 | 0x3abb34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 163 | 0x3abb38 | (unique, 0x31500, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 164 | 0x3abb38 | if ((unique, 0x31500, 1)) goto (ram, 0x3abb5c, 1) |  | (ram, 0x3abb5c, 1), (unique, 0x31500, 1) | inferred |
| 165 | 0x3abb3c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff3c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff3c, 8) | inferred |
| 166 | 0x3abb48 | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x40c0, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 167 | 0x3abb48 | (stack, 0xffffffffffffff38, 1) = indirect((stack, 0xffffffffffffff38, 1), (const, 0x11a, 4)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (const, 0x11a, 4) | inferred |
| 168 | 0x3abb48 | (stack, 0xffffffffffffff39, 1) = indirect((stack, 0xffffffffffffff39, 1), (const, 0x11a, 4)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (const, 0x11a, 4) | inferred |
| 169 | 0x3abb48 | (stack, 0xffffffffffffff3a, 1) = indirect((stack, 0xffffffffffffff3a, 1), (const, 0x11a, 4)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (const, 0x11a, 4) | inferred |
| 170 | 0x3abb48 | (stack, 0xffffffffffffff3b, 1) = indirect((stack, 0xffffffffffffff3b, 1), (const, 0x11a, 4)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (const, 0x11a, 4) | inferred |
| 171 | 0x3abb48 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x11a, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x11a, 4) | inferred |
| 172 | 0x3abb48 | (stack, 0xffffffffffffff8d, 1) = indirect((stack, 0xffffffffffffff8d, 1), (const, 0x11a, 4)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (const, 0x11a, 4) | inferred |
| 173 | 0x3abb48 | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x11a, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x11a, 4) | inferred |
| 174 | 0x3abb48 | (stack, 0xffffffffffffff8f, 1) = indirect((stack, 0xffffffffffffff8f, 1), (const, 0x11a, 4)) | (stack, 0xffffffffffffff8f, 1) | (stack, 0xffffffffffffff8f, 1), (const, 0x11a, 4) | inferred |
| 175 | 0x3abb48 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x11a, 4) | inferred |
| 176 | 0x3abb48 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x11a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x11a, 4) | inferred |
| 177 | 0x3abb4c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff3c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff3c, 8) | inferred |
| 178 | 0x3abb58 | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x40c0, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 179 | 0x3abb58 | (stack, 0xffffffffffffff38, 1) = indirect((stack, 0xffffffffffffff38, 1), (const, 0x125, 4)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (const, 0x125, 4) | inferred |
| 180 | 0x3abb58 | (stack, 0xffffffffffffff39, 1) = indirect((stack, 0xffffffffffffff39, 1), (const, 0x125, 4)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (const, 0x125, 4) | inferred |
| 181 | 0x3abb58 | (stack, 0xffffffffffffff3a, 1) = indirect((stack, 0xffffffffffffff3a, 1), (const, 0x125, 4)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (const, 0x125, 4) | inferred |
| 182 | 0x3abb58 | (stack, 0xffffffffffffff3b, 1) = indirect((stack, 0xffffffffffffff3b, 1), (const, 0x125, 4)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (const, 0x125, 4) | inferred |
| 183 | 0x3abb58 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x125, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x125, 4) | inferred |
| 184 | 0x3abb58 | (stack, 0xffffffffffffff8d, 1) = indirect((stack, 0xffffffffffffff8d, 1), (const, 0x125, 4)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (const, 0x125, 4) | inferred |
| 185 | 0x3abb58 | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x125, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x125, 4) | inferred |
| 186 | 0x3abb58 | (stack, 0xffffffffffffff8f, 1) = indirect((stack, 0xffffffffffffff8f, 1), (const, 0x125, 4)) | (stack, 0xffffffffffffff8f, 1) | (stack, 0xffffffffffffff8f, 1), (const, 0x125, 4) | inferred |
| 187 | 0x3abb58 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x125, 4) | inferred |
| 188 | 0x3abb58 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x125, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x125, 4) | inferred |
| 189 | 0x3abb5c | (stack, 0xffffffffffffff38, 1) = phi((stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1) | inferred |
| 190 | 0x3abb5c | (stack, 0xffffffffffffff39, 1) = phi((stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1) | inferred |
| 191 | 0x3abb5c | (stack, 0xffffffffffffff3a, 1) = phi((stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1) | inferred |
| 192 | 0x3abb5c | (stack, 0xffffffffffffff3b, 1) = phi((stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1) | inferred |
| 193 | 0x3abb5c | (stack, 0xffffffffffffff8c, 1) = phi((stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1) | inferred |
| 194 | 0x3abb5c | (stack, 0xffffffffffffff8d, 1) = phi((stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1) | inferred |
| 195 | 0x3abb5c | (stack, 0xffffffffffffff8e, 1) = phi((stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1) | inferred |
| 196 | 0x3abb5c | (stack, 0xffffffffffffff8f, 1) = phi((stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)) | (stack, 0xffffffffffffff8f, 1) | (stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1) | inferred |
| 197 | 0x3abb5c | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 198 | 0x3abb5c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 199 | 0x3abb5c | (unique, 0x100001a8, 1) = copy((const, 0x1, 1)) | (unique, 0x100001a8, 1) | (const, 0x1, 1) | inferred |
| 200 | 0x3abb60 | branch((ram, 0x3abb78, 1)) |  | (ram, 0x3abb78, 1) | inferred |
| 201 | 0x3abb68 | (unique, 0x100001b1, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 202 | 0x3abb68 | if ((unique, 0x100001b1, 1)) goto (ram, 0x3ababc, 1) |  | (ram, 0x3ababc, 1), (unique, 0x100001b1, 1) | inferred |
| 203 | 0x3abb68 | (unique, 0x100001b2, 4) = phi((unique, 0x23700, 4), (unique, 0x24100, 4)) | (unique, 0x100001b2, 4) | (unique, 0x23700, 4), (unique, 0x24100, 4) | inferred |
| 204 | 0x3abb68 | (unique, 0x100001b6, 1) = phi((stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1)) | (unique, 0x100001b6, 1) | (stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1) | inferred |
| 205 | 0x3abb68 | (unique, 0x100001b7, 1) = phi((stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1)) | (unique, 0x100001b7, 1) | (stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1) | inferred |
| 206 | 0x3abb68 | (unique, 0x100001b8, 1) = phi((stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1)) | (unique, 0x100001b8, 1) | (stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1) | inferred |
| 207 | 0x3abb68 | (unique, 0x100001b9, 1) = phi((stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1)) | (unique, 0x100001b9, 1) | (stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1) | inferred |
| 208 | 0x3abb68 | (unique, 0x100001ba, 1) = phi((stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)) | (unique, 0x100001ba, 1) | (stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1) | inferred |
| 209 | 0x3abb68 | (unique, 0x100001bb, 1) = phi((stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)) | (unique, 0x100001bb, 1) | (stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1) | inferred |
| 210 | 0x3abb68 | (unique, 0x100001bc, 1) = phi((stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)) | (unique, 0x100001bc, 1) | (stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1) | inferred |
| 211 | 0x3abb68 | (unique, 0x100001bd, 1) = phi((stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)) | (unique, 0x100001bd, 1) | (stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1) | inferred |
| 212 | 0x3abb68 | (unique, 0x100001be, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (unique, 0x100001be, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 213 | 0x3abb68 | (unique, 0x100001c2, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (unique, 0x100001c2, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 214 | 0x3abb70 | (unique, 0x100001a7, 1) = copy((const, 0x0, 1)) | (unique, 0x100001a7, 1) | (const, 0x0, 1) | inferred |
| 215 | 0x3abb78 | (register, 0x40b8, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x40b8, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 216 | 0x3abb78 | (stack, 0xffffffffffffff38, 1) = phi((stack, 0xffffffffffffff38, 1), (unique, 0x100001b6, 1)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (unique, 0x100001b6, 1) | inferred |
| 217 | 0x3abb78 | (stack, 0xffffffffffffff39, 1) = phi((stack, 0xffffffffffffff39, 1), (unique, 0x100001b7, 1)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (unique, 0x100001b7, 1) | inferred |
| 218 | 0x3abb78 | (stack, 0xffffffffffffff3a, 1) = phi((stack, 0xffffffffffffff3a, 1), (unique, 0x100001b8, 1)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (unique, 0x100001b8, 1) | inferred |
| 219 | 0x3abb78 | (stack, 0xffffffffffffff3b, 1) = phi((stack, 0xffffffffffffff3b, 1), (unique, 0x100001b9, 1)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (unique, 0x100001b9, 1) | inferred |
| 220 | 0x3abb78 | (stack, 0xffffffffffffff8c, 1) = phi((stack, 0xffffffffffffff8c, 1), (unique, 0x100001ba, 1)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (unique, 0x100001ba, 1) | inferred |
| 221 | 0x3abb78 | (stack, 0xffffffffffffff8d, 1) = phi((stack, 0xffffffffffffff8d, 1), (unique, 0x100001bb, 1)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (unique, 0x100001bb, 1) | inferred |
| 222 | 0x3abb78 | (stack, 0xffffffffffffff8e, 1) = phi((stack, 0xffffffffffffff8e, 1), (unique, 0x100001bc, 1)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (unique, 0x100001bc, 1) | inferred |
| 223 | 0x3abb78 | (stack, 0xffffffffffffff8f, 1) = phi((stack, 0xffffffffffffff8f, 1), (unique, 0x100001bd, 1)) | (stack, 0xffffffffffffff8f, 1) | (stack, 0xffffffffffffff8f, 1), (unique, 0x100001bd, 1) | inferred |
| 224 | 0x3abb78 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (unique, 0x100001be, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (unique, 0x100001be, 4) | inferred |
| 225 | 0x3abb78 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (unique, 0x100001c2, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (unique, 0x100001c2, 8) | inferred |
| 226 | 0x3abb78 | (unique, 0x100001a4, 1) = phi((unique, 0x100001a8, 1), (unique, 0x100001a7, 1)) | (unique, 0x100001a4, 1) | (unique, 0x100001a8, 1), (unique, 0x100001a7, 1) | inferred |
| 227 | 0x3abb7c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff8c, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | inferred |
| 228 | 0x3abb84 | (ram, 0x31bd00, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x31bd00, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 229 | 0x3abb84 | (stack, 0xffffffffffffff38, 1) = indirect((stack, 0xffffffffffffff38, 1), (const, 0x133, 4)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (const, 0x133, 4) | inferred |
| 230 | 0x3abb84 | (stack, 0xffffffffffffff39, 1) = indirect((stack, 0xffffffffffffff39, 1), (const, 0x133, 4)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (const, 0x133, 4) | inferred |
| 231 | 0x3abb84 | (stack, 0xffffffffffffff3a, 1) = indirect((stack, 0xffffffffffffff3a, 1), (const, 0x133, 4)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (const, 0x133, 4) | inferred |
| 232 | 0x3abb84 | (stack, 0xffffffffffffff3b, 1) = indirect((stack, 0xffffffffffffff3b, 1), (const, 0x133, 4)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (const, 0x133, 4) | inferred |
| 233 | 0x3abb84 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x133, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x133, 4) | inferred |
| 234 | 0x3abb84 | (stack, 0xffffffffffffff8d, 1) = indirect((stack, 0xffffffffffffff8d, 1), (const, 0x133, 4)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (const, 0x133, 4) | inferred |
| 235 | 0x3abb84 | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x133, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x133, 4) | inferred |
| 236 | 0x3abb84 | (stack, 0xffffffffffffff8f, 1) = indirect((stack, 0xffffffffffffff8f, 1), (const, 0x133, 4)) | (stack, 0xffffffffffffff8f, 1) | (stack, 0xffffffffffffff8f, 1), (const, 0x133, 4) | inferred |
| 237 | 0x3abb84 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x133, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x133, 4) | inferred |
| 238 | 0x3abb84 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x133, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x133, 4) | inferred |
| 239 | 0x3abb88 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 240 | 0x3abb90 | (ram, 0x31bd00, 8)((unique, 0x100002e1, 8), (register, 0x4018, 4)) |  | (ram, 0x31bd00, 8), (unique, 0x100002e1, 8), (register, 0x4018, 4) | inferred |
| 241 | 0x3abb90 | (stack, 0xffffffffffffff38, 1) = indirect((stack, 0xffffffffffffff38, 1), (const, 0x13d, 4)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (const, 0x13d, 4) | inferred |
| 242 | 0x3abb90 | (stack, 0xffffffffffffff39, 1) = indirect((stack, 0xffffffffffffff39, 1), (const, 0x13d, 4)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (const, 0x13d, 4) | inferred |
| 243 | 0x3abb90 | (stack, 0xffffffffffffff3a, 1) = indirect((stack, 0xffffffffffffff3a, 1), (const, 0x13d, 4)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (const, 0x13d, 4) | inferred |
| 244 | 0x3abb90 | (stack, 0xffffffffffffff3b, 1) = indirect((stack, 0xffffffffffffff3b, 1), (const, 0x13d, 4)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (const, 0x13d, 4) | inferred |
| 245 | 0x3abb90 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x13d, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x13d, 4) | inferred |
| 246 | 0x3abb90 | (stack, 0xffffffffffffff8d, 1) = indirect((stack, 0xffffffffffffff8d, 1), (const, 0x13d, 4)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (const, 0x13d, 4) | inferred |
| 247 | 0x3abb90 | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x13d, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x13d, 4) | inferred |
| 248 | 0x3abb90 | (stack, 0xffffffffffffff8f, 1) = indirect((stack, 0xffffffffffffff8f, 1), (const, 0x13d, 4)) | (stack, 0xffffffffffffff8f, 1) | (stack, 0xffffffffffffff8f, 1), (const, 0x13d, 4) | inferred |
| 249 | 0x3abb90 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x13d, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x13d, 4) | inferred |
| 250 | 0x3abb90 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x13d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x13d, 4) | inferred |
| 251 | 0x3abb90 | (unique, 0x100002e1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002e1, 8) | (unique, 0x23700, 8) | inferred |
| 252 | 0x3abb98 | (unique, 0x74e00, 1) = subpiece((register, 0x4028, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (register, 0x4028, 4), (const, 0x0, 4) | inferred |
| 253 | 0x3abb9c | if ((unique, 0x100001a4, 1)) goto (ram, 0x3abbf4, 1) |  | (ram, 0x3abbf4, 1), (unique, 0x100001a4, 1) | inferred |
| 254 | 0x3abb9c | (unique, 0x100002b8, 1) = copy((register, 0x40b8, 1)) | (unique, 0x100002b8, 1) | (register, 0x40b8, 1) | inferred |
| 255 | 0x3abba0 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff8c, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | inferred |
| 256 | 0x3abbac | (ram, 0x32d890, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0xa, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 257 | 0x3abbac | (stack, 0xffffffffffffff38, 1) = indirect((stack, 0xffffffffffffff38, 1), (const, 0x14a, 4)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (const, 0x14a, 4) | inferred |
| 258 | 0x3abbac | (stack, 0xffffffffffffff39, 1) = indirect((stack, 0xffffffffffffff39, 1), (const, 0x14a, 4)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (const, 0x14a, 4) | inferred |
| 259 | 0x3abbac | (stack, 0xffffffffffffff3a, 1) = indirect((stack, 0xffffffffffffff3a, 1), (const, 0x14a, 4)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (const, 0x14a, 4) | inferred |
| 260 | 0x3abbac | (stack, 0xffffffffffffff3b, 1) = indirect((stack, 0xffffffffffffff3b, 1), (const, 0x14a, 4)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (const, 0x14a, 4) | inferred |
| 261 | 0x3abbac | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x14a, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x14a, 4) | inferred |
| 262 | 0x3abbac | (stack, 0xffffffffffffff8d, 1) = indirect((stack, 0xffffffffffffff8d, 1), (const, 0x14a, 4)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (const, 0x14a, 4) | inferred |
| 263 | 0x3abbac | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x14a, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x14a, 4) | inferred |
| 264 | 0x3abbac | (stack, 0xffffffffffffff8f, 1) = indirect((stack, 0xffffffffffffff8f, 1), (const, 0x14a, 4)) | (stack, 0xffffffffffffff8f, 1) | (stack, 0xffffffffffffff8f, 1), (const, 0x14a, 4) | inferred |
| 265 | 0x3abbac | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x14a, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x14a, 4) | inferred |
| 266 | 0x3abbac | (stack, 0xffffffffffffff94, 1) = indirect((unique, 0x100002b8, 1), (const, 0x14a, 4)) | (stack, 0xffffffffffffff94, 1) | (unique, 0x100002b8, 1), (const, 0x14a, 4) | inferred |
| 267 | 0x3abbac | (stack, 0xffffffffffffff95, 1) = indirect((unique, 0x74e00, 1), (const, 0x14a, 4)) | (stack, 0xffffffffffffff95, 1) | (unique, 0x74e00, 1), (const, 0x14a, 4) | inferred |
| 268 | 0x3abbac | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x14a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x14a, 4) | inferred |
| 269 | 0x3abbb0 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff8c, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | inferred |
| 270 | 0x3abbbc | (ram, 0x32a910, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0xa, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 271 | 0x3abbbc | (stack, 0xffffffffffffff38, 1) = indirect((stack, 0xffffffffffffff38, 1), (const, 0x14f, 4)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (const, 0x14f, 4) | inferred |
| 272 | 0x3abbbc | (stack, 0xffffffffffffff39, 1) = indirect((stack, 0xffffffffffffff39, 1), (const, 0x14f, 4)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (const, 0x14f, 4) | inferred |
| 273 | 0x3abbbc | (stack, 0xffffffffffffff3a, 1) = indirect((stack, 0xffffffffffffff3a, 1), (const, 0x14f, 4)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (const, 0x14f, 4) | inferred |
| 274 | 0x3abbbc | (stack, 0xffffffffffffff3b, 1) = indirect((stack, 0xffffffffffffff3b, 1), (const, 0x14f, 4)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (const, 0x14f, 4) | inferred |
| 275 | 0x3abbbc | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x14f, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x14f, 4) | inferred |
| 276 | 0x3abbbc | (stack, 0xffffffffffffff8d, 1) = indirect((stack, 0xffffffffffffff8d, 1), (const, 0x14f, 4)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (const, 0x14f, 4) | inferred |
| 277 | 0x3abbbc | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x14f, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x14f, 4) | inferred |
| 278 | 0x3abbbc | (stack, 0xffffffffffffff8f, 1) = indirect((stack, 0xffffffffffffff8f, 1), (const, 0x14f, 4)) | (stack, 0xffffffffffffff8f, 1) | (stack, 0xffffffffffffff8f, 1), (const, 0x14f, 4) | inferred |
| 279 | 0x3abbbc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x14f, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x14f, 4) | inferred |
| 280 | 0x3abbbc | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x14f, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x14f, 4) | inferred |
| 281 | 0x3abbbc | (stack, 0xffffffffffffff95, 1) = indirect((stack, 0xffffffffffffff95, 1), (const, 0x14f, 4)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (const, 0x14f, 4) | inferred |
| 282 | 0x3abbbc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x14f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x14f, 4) | inferred |
| 283 | 0x3abbc4 | (unique, 0x31600, 1) = int_notequal((unique, 0x34c00, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x34c00, 8), (const, 0x0, 8) | inferred |
| 284 | 0x3abbc4 | if ((unique, 0x31600, 1)) goto (ram, 0x3abbf4, 1) |  | (ram, 0x3abbf4, 1), (unique, 0x31600, 1) | inferred |
| 285 | 0x3abbcc | (unique, 0x31600, 1) = int_notequal((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 286 | 0x3abbcc | if ((unique, 0x31600, 1)) goto (ram, 0x3abbf4, 1) |  | (ram, 0x3abbf4, 1), (unique, 0x31600, 1) | inferred |
| 287 | 0x3abbe0 | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x100002e9, 8), (unique, 0x34c00, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x100002e9, 8),... | inferred |
| 288 | 0x3abbe0 | (stack, 0xffffffffffffff38, 1) = indirect((stack, 0xffffffffffffff38, 1), (const, 0x162, 4)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (const, 0x162, 4) | inferred |
| 289 | 0x3abbe0 | (stack, 0xffffffffffffff39, 1) = indirect((stack, 0xffffffffffffff39, 1), (const, 0x162, 4)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (const, 0x162, 4) | inferred |
| 290 | 0x3abbe0 | (stack, 0xffffffffffffff3a, 1) = indirect((stack, 0xffffffffffffff3a, 1), (const, 0x162, 4)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (const, 0x162, 4) | inferred |
| 291 | 0x3abbe0 | (stack, 0xffffffffffffff3b, 1) = indirect((stack, 0xffffffffffffff3b, 1), (const, 0x162, 4)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (const, 0x162, 4) | inferred |
| 292 | 0x3abbe0 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x162, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x162, 4) | inferred |
| 293 | 0x3abbe0 | (stack, 0xffffffffffffff8d, 1) = indirect((stack, 0xffffffffffffff8d, 1), (const, 0x162, 4)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (const, 0x162, 4) | inferred |
| 294 | 0x3abbe0 | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x162, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x162, 4) | inferred |
| 295 | 0x3abbe0 | (stack, 0xffffffffffffff8f, 1) = indirect((stack, 0xffffffffffffff8f, 1), (const, 0x162, 4)) | (stack, 0xffffffffffffff8f, 1) | (stack, 0xffffffffffffff8f, 1), (const, 0x162, 4) | inferred |
| 296 | 0x3abbe0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x162, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x162, 4) | inferred |
| 297 | 0x3abbe0 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x162, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x162, 4) | inferred |
| 298 | 0x3abbe0 | (stack, 0xffffffffffffff95, 1) = indirect((stack, 0xffffffffffffff95, 1), (const, 0x162, 4)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (const, 0x162, 4) | inferred |
| 299 | 0x3abbe0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x162, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x162, 4) | inferred |
| 300 | 0x3abbe0 | (unique, 0x100002e9, 8) = cast((register, 0x4030, 8)) | (unique, 0x100002e9, 8) | (register, 0x4030, 8) | inferred |
| 301 | 0x3abbf0 | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x100002f1, 8), (unique, 0x34c00, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x100002f1, 8),... | inferred |
| 302 | 0x3abbf0 | (stack, 0xffffffffffffff38, 1) = indirect((stack, 0xffffffffffffff38, 1), (const, 0x167, 4)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (const, 0x167, 4) | inferred |
| 303 | 0x3abbf0 | (stack, 0xffffffffffffff39, 1) = indirect((stack, 0xffffffffffffff39, 1), (const, 0x167, 4)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (const, 0x167, 4) | inferred |
| 304 | 0x3abbf0 | (stack, 0xffffffffffffff3a, 1) = indirect((stack, 0xffffffffffffff3a, 1), (const, 0x167, 4)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (const, 0x167, 4) | inferred |
| 305 | 0x3abbf0 | (stack, 0xffffffffffffff3b, 1) = indirect((stack, 0xffffffffffffff3b, 1), (const, 0x167, 4)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (const, 0x167, 4) | inferred |
| 306 | 0x3abbf0 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x167, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x167, 4) | inferred |
| 307 | 0x3abbf0 | (stack, 0xffffffffffffff8d, 1) = indirect((stack, 0xffffffffffffff8d, 1), (const, 0x167, 4)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (const, 0x167, 4) | inferred |
| 308 | 0x3abbf0 | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x167, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x167, 4) | inferred |
| 309 | 0x3abbf0 | (stack, 0xffffffffffffff8f, 1) = indirect((stack, 0xffffffffffffff8f, 1), (const, 0x167, 4)) | (stack, 0xffffffffffffff8f, 1) | (stack, 0xffffffffffffff8f, 1), (const, 0x167, 4) | inferred |
| 310 | 0x3abbf0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x167, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x167, 4) | inferred |
| 311 | 0x3abbf0 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x167, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x167, 4) | inferred |
| 312 | 0x3abbf0 | (stack, 0xffffffffffffff95, 1) = indirect((stack, 0xffffffffffffff95, 1), (const, 0x167, 4)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (const, 0x167, 4) | inferred |
| 313 | 0x3abbf0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x167, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x167, 4) | inferred |
| 314 | 0x3abbf0 | (unique, 0x100002f1, 8) = cast((register, 0x4030, 8)) | (unique, 0x100002f1, 8) | (register, 0x4030, 8) | inferred |
| 315 | 0x3abbf4 | (stack, 0xffffffffffffff38, 1) = phi((stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1), (st... | inferred |
| 316 | 0x3abbf4 | (stack, 0xffffffffffffff39, 1) = phi((stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1), (st... | inferred |
| 317 | 0x3abbf4 | (stack, 0xffffffffffffff3a, 1) = phi((stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1), (st... | inferred |
| 318 | 0x3abbf4 | (stack, 0xffffffffffffff3b, 1) = phi((stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1), (st... | inferred |
| 319 | 0x3abbf4 | (stack, 0xffffffffffffff8c, 1) = phi((stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1), (st... | inferred |
| 320 | 0x3abbf4 | (stack, 0xffffffffffffff8d, 1) = phi((stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1), (st... | inferred |
| 321 | 0x3abbf4 | (stack, 0xffffffffffffff8e, 1) = phi((stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1), (st... | inferred |
| 322 | 0x3abbf4 | (stack, 0xffffffffffffff8f, 1) = phi((stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)) | (stack, 0xffffffffffffff8f, 1) | (stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1), (st... | inferred |
| 323 | 0x3abbf4 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 324 | 0x3abbf4 | (stack, 0xffffffffffffff94, 1) = phi((unique, 0x100002b8, 1), (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)) | (stack, 0xffffffffffffff94, 1) | (unique, 0x100002b8, 1), (stack, 0xffffffffffffff94, 1), (stack, 0x... | inferred |
| 325 | 0x3abbf4 | (stack, 0xffffffffffffff95, 1) = phi((unique, 0x74e00, 1), (stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1)) | (stack, 0xffffffffffffff95, 1) | (unique, 0x74e00, 1), (stack, 0xffffffffffffff95, 1), (stack, 0xfff... | inferred |
| 326 | 0x3abbf4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 327 | 0x3abbfc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4028, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4028, 4) | inferred |
| 328 | 0x3abbfc | if ((unique, 0x2400, 1)) goto (ram, 0x3abc58, 1) |  | (ram, 0x3abc58, 1), (unique, 0x2400, 1) | inferred |
| 329 | 0x3abc00 | (register, 0x40c0, 8) = int_zext((unique, 0x100002f9, 4)) | (register, 0x40c0, 8) | (unique, 0x100002f9, 4) | inferred |
| 330 | 0x3abc00 | (unique, 0x100002f9, 4) = cast((register, 0x4028, 4)) | (unique, 0x100002f9, 4) | (register, 0x4028, 4) | inferred |
| 331 | 0x3abc04 | (unique, 0x100002af, 8) = copy((register, 0x4000, 8)) | (unique, 0x100002af, 8) | (register, 0x4000, 8) | inferred |
| 332 | 0x3abc08 | (unique, 0x100002fd, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002fd, 8) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 333 | 0x3abc08 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 334 | 0x3abc08 | (register, 0x40c8, 8) = phi((unique, 0x100002af, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (unique, 0x100002af, 8), (unique, 0x23700, 8) | inferred |
| 335 | 0x3abc08 | (register, 0x40e0, 8) = phi((register, 0x4038, 8), (unique, 0x23700, 8)) | (register, 0x40e0, 8) | (register, 0x4038, 8), (unique, 0x23700, 8) | inferred |
| 336 | 0x3abc08 | (stack, 0xffffffffffffff38, 1) = phi((stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1) | inferred |
| 337 | 0x3abc08 | (stack, 0xffffffffffffff39, 1) = phi((stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1) | inferred |
| 338 | 0x3abc08 | (stack, 0xffffffffffffff3a, 1) = phi((stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1) | inferred |
| 339 | 0x3abc08 | (stack, 0xffffffffffffff3b, 1) = phi((stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1) | inferred |
| 340 | 0x3abc08 | (stack, 0xffffffffffffff8c, 1) = phi((stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1) | inferred |
| 341 | 0x3abc08 | (stack, 0xffffffffffffff8d, 1) = phi((stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1) | inferred |
| 342 | 0x3abc08 | (stack, 0xffffffffffffff8e, 1) = phi((stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1) | inferred |
| 343 | 0x3abc08 | (stack, 0xffffffffffffff8f, 1) = phi((stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)) | (stack, 0xffffffffffffff8f, 1) | (stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1) | inferred |
| 344 | 0x3abc08 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 345 | 0x3abc08 | (stack, 0xffffffffffffff94, 1) = phi((stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1) | inferred |
| 346 | 0x3abc08 | (stack, 0xffffffffffffff95, 1) = phi((stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1) | inferred |
| 347 | 0x3abc08 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 348 | 0x3abc08 | (register, 0x40b0, 8) = cast((unique, 0x100002fd, 8)) | (register, 0x40b0, 8) | (unique, 0x100002fd, 8) | inferred |
| 349 | 0x3abc0c | (register, 0x108, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 350 | 0x3abc14 | (unique, 0x24900, 1) = int_and((unique, 0x100001a4, 1), (register, 0x108, 1)) | (unique, 0x24900, 1) | (unique, 0x100001a4, 1), (register, 0x108, 1) | inferred |
| 351 | 0x3abc1c | if ((unique, 0x10000305, 1)) goto (ram, 0x3abc48, 1) |  | (ram, 0x3abc48, 1), (unique, 0x10000305, 1) | inferred |
| 352 | 0x3abc1c | (unique, 0x10000305, 1) = cast((unique, 0x24900, 1)) | (unique, 0x10000305, 1) | (unique, 0x24900, 1) | inferred |
| 353 | 0x3abc20 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 354 | 0x3abc24 | (unique, 0x31600, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 355 | 0x3abc24 | if ((unique, 0x31600, 1)) goto (ram, 0x3abc48, 1) |  | (ram, 0x3abc48, 1), (unique, 0x31600, 1) | inferred |
| 356 | 0x3abc34 | (ram, 0x32d890, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x40b8, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 357 | 0x3abc34 | (stack, 0xffffffffffffff38, 1) = indirect((stack, 0xffffffffffffff38, 1), (const, 0x19c, 4)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (const, 0x19c, 4) | inferred |
| 358 | 0x3abc34 | (stack, 0xffffffffffffff39, 1) = indirect((stack, 0xffffffffffffff39, 1), (const, 0x19c, 4)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (const, 0x19c, 4) | inferred |
| 359 | 0x3abc34 | (stack, 0xffffffffffffff3a, 1) = indirect((stack, 0xffffffffffffff3a, 1), (const, 0x19c, 4)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (const, 0x19c, 4) | inferred |
| 360 | 0x3abc34 | (stack, 0xffffffffffffff3b, 1) = indirect((stack, 0xffffffffffffff3b, 1), (const, 0x19c, 4)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (const, 0x19c, 4) | inferred |
| 361 | 0x3abc34 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x19c, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x19c, 4) | inferred |
| 362 | 0x3abc34 | (stack, 0xffffffffffffff8d, 1) = indirect((stack, 0xffffffffffffff8d, 1), (const, 0x19c, 4)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (const, 0x19c, 4) | inferred |
| 363 | 0x3abc34 | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x19c, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x19c, 4) | inferred |
| 364 | 0x3abc34 | (stack, 0xffffffffffffff8f, 1) = indirect((stack, 0xffffffffffffff8f, 1), (const, 0x19c, 4)) | (stack, 0xffffffffffffff8f, 1) | (stack, 0xffffffffffffff8f, 1), (const, 0x19c, 4) | inferred |
| 365 | 0x3abc34 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x19c, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x19c, 4) | inferred |
| 366 | 0x3abc34 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x19c, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x19c, 4) | inferred |
| 367 | 0x3abc34 | (stack, 0xffffffffffffff95, 1) = indirect((stack, 0xffffffffffffff95, 1), (const, 0x19c, 4)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (const, 0x19c, 4) | inferred |
| 368 | 0x3abc34 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x19c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x19c, 4) | inferred |
| 369 | 0x3abc44 | (ram, 0x32a910, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x40b8, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 370 | 0x3abc44 | (stack, 0xffffffffffffff38, 1) = indirect((stack, 0xffffffffffffff38, 1), (const, 0x1a1, 4)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (const, 0x1a1, 4) | inferred |
| 371 | 0x3abc44 | (stack, 0xffffffffffffff39, 1) = indirect((stack, 0xffffffffffffff39, 1), (const, 0x1a1, 4)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (const, 0x1a1, 4) | inferred |
| 372 | 0x3abc44 | (stack, 0xffffffffffffff3a, 1) = indirect((stack, 0xffffffffffffff3a, 1), (const, 0x1a1, 4)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (const, 0x1a1, 4) | inferred |
| 373 | 0x3abc44 | (stack, 0xffffffffffffff3b, 1) = indirect((stack, 0xffffffffffffff3b, 1), (const, 0x1a1, 4)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (const, 0x1a1, 4) | inferred |
| 374 | 0x3abc44 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x1a1, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x1a1, 4) | inferred |
| 375 | 0x3abc44 | (stack, 0xffffffffffffff8d, 1) = indirect((stack, 0xffffffffffffff8d, 1), (const, 0x1a1, 4)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (const, 0x1a1, 4) | inferred |
| 376 | 0x3abc44 | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x1a1, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x1a1, 4) | inferred |
| 377 | 0x3abc44 | (stack, 0xffffffffffffff8f, 1) = indirect((stack, 0xffffffffffffff8f, 1), (const, 0x1a1, 4)) | (stack, 0xffffffffffffff8f, 1) | (stack, 0xffffffffffffff8f, 1), (const, 0x1a1, 4) | inferred |
| 378 | 0x3abc44 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1a1, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1a1, 4) | inferred |
| 379 | 0x3abc44 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x1a1, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x1a1, 4) | inferred |
| 380 | 0x3abc44 | (stack, 0xffffffffffffff95, 1) = indirect((stack, 0xffffffffffffff95, 1), (const, 0x1a1, 4)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (const, 0x1a1, 4) | inferred |
| 381 | 0x3abc44 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1a1, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1a1, 4) | inferred |
| 382 | 0x3abc48 | (stack, 0xffffffffffffff38, 1) = phi((stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1), (st... | inferred |
| 383 | 0x3abc48 | (stack, 0xffffffffffffff39, 1) = phi((stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1), (st... | inferred |
| 384 | 0x3abc48 | (stack, 0xffffffffffffff3a, 1) = phi((stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1), (st... | inferred |
| 385 | 0x3abc48 | (stack, 0xffffffffffffff3b, 1) = phi((stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1), (st... | inferred |
| 386 | 0x3abc48 | (stack, 0xffffffffffffff8c, 1) = phi((stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1), (st... | inferred |
| 387 | 0x3abc48 | (stack, 0xffffffffffffff8d, 1) = phi((stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1), (st... | inferred |
| 388 | 0x3abc48 | (stack, 0xffffffffffffff8e, 1) = phi((stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1), (st... | inferred |
| 389 | 0x3abc48 | (stack, 0xffffffffffffff8f, 1) = phi((stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)) | (stack, 0xffffffffffffff8f, 1) | (stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1), (st... | inferred |
| 390 | 0x3abc48 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 391 | 0x3abc48 | (stack, 0xffffffffffffff94, 1) = phi((stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1), (st... | inferred |
| 392 | 0x3abc48 | (stack, 0xffffffffffffff95, 1) = phi((stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1), (st... | inferred |
| 393 | 0x3abc48 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 394 | 0x3abc48 | (unique, 0x23700, 8) = ptradd((register, 0x40e0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40e0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 395 | 0x3abc4c | (register, 0x40c0, 8) = (register, 0x40c0, 8) - (const, 0x1, 8) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 396 | 0x3abc50 | (unique, 0x23700, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 397 | 0x3abc54 | (unique, 0x31400, 1) = int_notequal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 398 | 0x3abc54 | if ((unique, 0x31400, 1)) goto (ram, 0x3abc08, 1) |  | (ram, 0x3abc08, 1), (unique, 0x31400, 1) | inferred |
| 399 | 0x3abc58 | (stack, 0xffffffffffffff38, 1) = phi((stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1) | inferred |
| 400 | 0x3abc58 | (stack, 0xffffffffffffff39, 1) = phi((stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1) | inferred |
| 401 | 0x3abc58 | (stack, 0xffffffffffffff3a, 1) = phi((stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1) | inferred |
| 402 | 0x3abc58 | (stack, 0xffffffffffffff3b, 1) = phi((stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1) | inferred |
| 403 | 0x3abc58 | (stack, 0xffffffffffffff8c, 1) = phi((stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1) | inferred |
| 404 | 0x3abc58 | (stack, 0xffffffffffffff8d, 1) = phi((stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1) | inferred |
| 405 | 0x3abc58 | (stack, 0xffffffffffffff8e, 1) = phi((stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1) | inferred |
| 406 | 0x3abc58 | (stack, 0xffffffffffffff8f, 1) = phi((stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)) | (stack, 0xffffffffffffff8f, 1) | (stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1) | inferred |
| 407 | 0x3abc58 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 408 | 0x3abc58 | (stack, 0xffffffffffffff94, 1) = phi((stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1) | inferred |
| 409 | 0x3abc58 | (stack, 0xffffffffffffff95, 1) = phi((stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1) | inferred |
| 410 | 0x3abc58 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 411 | 0x3abc60 | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 412 | 0x3abc60 | (stack, 0xffffffffffffff38, 1) = indirect((stack, 0xffffffffffffff38, 1), (const, 0x1b6, 4)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (const, 0x1b6, 4) | inferred |
| 413 | 0x3abc60 | (stack, 0xffffffffffffff39, 1) = indirect((stack, 0xffffffffffffff39, 1), (const, 0x1b6, 4)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (const, 0x1b6, 4) | inferred |
| 414 | 0x3abc60 | (stack, 0xffffffffffffff3a, 1) = indirect((stack, 0xffffffffffffff3a, 1), (const, 0x1b6, 4)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (const, 0x1b6, 4) | inferred |
| 415 | 0x3abc60 | (stack, 0xffffffffffffff3b, 1) = indirect((stack, 0xffffffffffffff3b, 1), (const, 0x1b6, 4)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (const, 0x1b6, 4) | inferred |
| 416 | 0x3abc60 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x1b6, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x1b6, 4) | inferred |
| 417 | 0x3abc60 | (stack, 0xffffffffffffff8d, 1) = indirect((stack, 0xffffffffffffff8d, 1), (const, 0x1b6, 4)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (const, 0x1b6, 4) | inferred |
| 418 | 0x3abc60 | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x1b6, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x1b6, 4) | inferred |
| 419 | 0x3abc60 | (stack, 0xffffffffffffff8f, 1) = indirect((stack, 0xffffffffffffff8f, 1), (const, 0x1b6, 4)) | (stack, 0xffffffffffffff8f, 1) | (stack, 0xffffffffffffff8f, 1), (const, 0x1b6, 4) | inferred |
| 420 | 0x3abc60 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1b6, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1b6, 4) | inferred |
| 421 | 0x3abc60 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x1b6, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x1b6, 4) | inferred |
| 422 | 0x3abc60 | (stack, 0xffffffffffffff95, 1) = indirect((stack, 0xffffffffffffff95, 1), (const, 0x1b6, 4)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (const, 0x1b6, 4) | inferred |
| 423 | 0x3abc60 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1b6, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1b6, 4) | inferred |
| 424 | 0x3abc64 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 425 | 0x3abc64 | if ((unique, 0x31600, 1)) goto (ram, 0x3abca0, 1) |  | (ram, 0x3abca0, 1), (unique, 0x31600, 1) | inferred |
| 426 | 0x3abc68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 427 | 0x3abc68 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x284, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x284, 8) | inferred |
| 428 | 0x3abc70 | *((unique, 0xc000, 8)) = (const, 0x82, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4) | exact |
| 429 | 0x3abc70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 430 | 0x3abc74 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 431 | 0x3abc8c | (unique, 0x74700, 1) = subpiece((unique, 0x10000283, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000283, 4), (const, 0x0, 4) | inferred |
| 432 | 0x3abc8c | (unique, 0x10000283, 4) = int_right((unique, 0x48f00, 4), (const, 0x18, 4)) | (unique, 0x10000283, 4) | (unique, 0x48f00, 4), (const, 0x18, 4) | inferred |
| 433 | 0x3abc90 | (unique, 0x74700, 1) = subpiece((unique, 0x10000287, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000287, 4), (const, 0x0, 4) | inferred |
| 434 | 0x3abc90 | (unique, 0x10000287, 4) = int_right((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x10000287, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 435 | 0x3abc94 | (unique, 0x74700, 1) = subpiece((unique, 0x1000028b, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x1000028b, 4), (const, 0x0, 4) | inferred |
| 436 | 0x3abc94 | (unique, 0x1000028b, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x1000028b, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 437 | 0x3abc98 | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 438 | 0x3abc9c | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 439 | 0x3abc9c | (stack, 0xffffffffffffff38, 1) = indirect((unique, 0x74700, 1), (const, 0x1db, 4)) | (stack, 0xffffffffffffff38, 1) | (unique, 0x74700, 1), (const, 0x1db, 4) | inferred |
| 440 | 0x3abc9c | (stack, 0xffffffffffffff39, 1) = indirect((unique, 0x74700, 1), (const, 0x1db, 4)) | (stack, 0xffffffffffffff39, 1) | (unique, 0x74700, 1), (const, 0x1db, 4) | inferred |
| 441 | 0x3abc9c | (stack, 0xffffffffffffff3a, 1) = indirect((unique, 0x74700, 1), (const, 0x1db, 4)) | (stack, 0xffffffffffffff3a, 1) | (unique, 0x74700, 1), (const, 0x1db, 4) | inferred |
| 442 | 0x3abc9c | (stack, 0xffffffffffffff3b, 1) = indirect((unique, 0x74700, 1), (const, 0x1db, 4)) | (stack, 0xffffffffffffff3b, 1) | (unique, 0x74700, 1), (const, 0x1db, 4) | inferred |
| 443 | 0x3abc9c | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x1db, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x1db, 4) | inferred |
| 444 | 0x3abc9c | (stack, 0xffffffffffffff8d, 1) = indirect((stack, 0xffffffffffffff8d, 1), (const, 0x1db, 4)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (const, 0x1db, 4) | inferred |
| 445 | 0x3abc9c | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x1db, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x1db, 4) | inferred |
| 446 | 0x3abc9c | (stack, 0xffffffffffffff8f, 1) = indirect((stack, 0xffffffffffffff8f, 1), (const, 0x1db, 4)) | (stack, 0xffffffffffffff8f, 1) | (stack, 0xffffffffffffff8f, 1), (const, 0x1db, 4) | inferred |
| 447 | 0x3abc9c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1db, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1db, 4) | inferred |
| 448 | 0x3abc9c | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x1db, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x1db, 4) | inferred |
| 449 | 0x3abc9c | (stack, 0xffffffffffffff95, 1) = indirect((stack, 0xffffffffffffff95, 1), (const, 0x1db, 4)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (const, 0x1db, 4) | inferred |
| 450 | 0x3abc9c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1db, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1db, 4) | inferred |
| 451 | 0x3abca0 | (unique, 0x10000306, 8) = (unique, 0x100000c6, 8) + (const, 0x28, 8) | (unique, 0x10000306, 8) | (unique, 0x100000c6, 8), (const, 0x28, 8) | exact |
| 452 | 0x3abca0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 453 | 0x3abca0 | (stack, 0xffffffffffffff38, 1) = phi((stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1) | inferred |
| 454 | 0x3abca0 | (stack, 0xffffffffffffff39, 1) = phi((stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1) | inferred |
| 455 | 0x3abca0 | (stack, 0xffffffffffffff3a, 1) = phi((stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1) | inferred |
| 456 | 0x3abca0 | (stack, 0xffffffffffffff3b, 1) = phi((stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1) | inferred |
| 457 | 0x3abca0 | (stack, 0xffffffffffffff8c, 1) = phi((stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1) | inferred |
| 458 | 0x3abca0 | (stack, 0xffffffffffffff8d, 1) = phi((stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1) | inferred |
| 459 | 0x3abca0 | (stack, 0xffffffffffffff8e, 1) = phi((stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1) | inferred |
| 460 | 0x3abca0 | (stack, 0xffffffffffffff8f, 1) = phi((stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)) | (stack, 0xffffffffffffff8f, 1) | (stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1) | inferred |
| 461 | 0x3abca0 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 462 | 0x3abca0 | (stack, 0xffffffffffffff94, 1) = phi((stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1) | inferred |
| 463 | 0x3abca0 | (stack, 0xffffffffffffff95, 1) = phi((stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1) | inferred |
| 464 | 0x3abca0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 465 | 0x3abca0 | (unique, 0xc200, 8) = cast((unique, 0x10000306, 8)) | (unique, 0xc200, 8) | (unique, 0x10000306, 8) | inferred |
| 466 | 0x3abca8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 467 | 0x3abcac | if ((register, 0x108, 1)) goto (ram, 0x3abcf0, 1) |  | (ram, 0x3abcf0, 1), (register, 0x108, 1) | inferred |
| 468 | 0x3abccc | return  |  | (const, 0x0, 8) | inferred |
| 469 | 0x3abcdc | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x100001cc, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100001cc, 8) | inferred |
| 470 | 0x3abcdc | return  |  | (const, 0x1, 4) | inferred |
| 471 | 0x3abcdc | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x23c, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x23c, 4) | inferred |
| 472 | 0x3abcdc | (unique, 0x100001cc, 8) = copy((const, 0x818879, 8)) | (unique, 0x100001cc, 8) | (const, 0x818879, 8) | inferred |
| 473 | 0x3abcec | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x100001d4, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100001d4, 8) | inferred |
| 474 | 0x3abcec | return  |  | (const, 0x1, 4) | inferred |
| 475 | 0x3abcec | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x22f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x22f, 4) | inferred |
| 476 | 0x3abcec | (unique, 0x100001d4, 8) = copy((const, 0x8188a3, 8)) | (unique, 0x100001d4, 8) | (const, 0x8188a3, 8) | inferred |
| 477 | 0x3abcf0 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 478 | 0x3abcf0 | return  |  | (const, 0x1, 4) | inferred |
| 479 | 0x3abcf0 | (stack, 0xffffffffffffff38, 1) = indirect((stack, 0xffffffffffffff38, 1), (const, 0x219, 4)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (const, 0x219, 4) | inferred |
| 480 | 0x3abcf0 | (stack, 0xffffffffffffff39, 1) = indirect((stack, 0xffffffffffffff39, 1), (const, 0x219, 4)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (const, 0x219, 4) | inferred |
| 481 | 0x3abcf0 | (stack, 0xffffffffffffff3a, 1) = indirect((stack, 0xffffffffffffff3a, 1), (const, 0x219, 4)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (const, 0x219, 4) | inferred |
| 482 | 0x3abcf0 | (stack, 0xffffffffffffff3b, 1) = indirect((stack, 0xffffffffffffff3b, 1), (const, 0x219, 4)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (const, 0x219, 4) | inferred |
| 483 | 0x3abcf0 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x219, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x219, 4) | inferred |
| 484 | 0x3abcf0 | (stack, 0xffffffffffffff8d, 1) = indirect((stack, 0xffffffffffffff8d, 1), (const, 0x219, 4)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (const, 0x219, 4) | inferred |
| 485 | 0x3abcf0 | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x219, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x219, 4) | inferred |
| 486 | 0x3abcf0 | (stack, 0xffffffffffffff8f, 1) = indirect((stack, 0xffffffffffffff8f, 1), (const, 0x219, 4)) | (stack, 0xffffffffffffff8f, 1) | (stack, 0xffffffffffffff8f, 1), (const, 0x219, 4) | inferred |
| 487 | 0x3abcf0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x219, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x219, 4) | inferred |
| 488 | 0x3abcf0 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x219, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x219, 4) | inferred |
| 489 | 0x3abcf0 | (stack, 0xffffffffffffff95, 1) = indirect((stack, 0xffffffffffffff95, 1), (const, 0x219, 4)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (const, 0x219, 4) | inferred |
| 490 | 0x3abcf0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x219, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x219, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined8 | local | 0 | 0 | 0 |
| -220 | local_dc | undefined4 | local | 0 | 0 | 0 |
| -212 | local_d4 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined1 | local | 0 | 0 | 0 |
| -199 | local_c7 | undefined1 | local | 0 | 0 | 0 |
| -198 | local_c6 | undefined1 | local | 0 | 0 | 0 |
| -197 | local_c5 | undefined1 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined1 | local | 0 | 0 | 0 |
| -115 | local_73 | undefined1 | local | 0 | 0 | 0 |
| -114 | local_72 | undefined1 | local | 0 | 0 | 0 |
| -113 | local_71 | undefined1 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 31 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x3ab9e0\n0x3aba2c"]
    BB1["Block 1\n0x3abcd0\n0x3abcdc"]
    BB2["Block 2\n0x3aba30\n0x3aba3c"]
    BB3["Block 3\n0x3aba40\n0x3aba60"]
    BB4["Block 4\n0x3aba60\n0x3aba60"]
    BB5["Block 5\n0x3aba60\n0x3aba80"]
    BB6["Block 6\n0x3aba84\n0x3aba90"]
    BB7["Block 7\n0x3aba94\n0x3abaa0"]
    BB8["Block 8\n0x3abaa0\n0x3abaa0"]
    BB9["Block 9\n0x3abaa0\n0x3abab4"]
    BB10["Block 10\n0x3abb68\n0x3abb68"]
    BB11["Block 11\n0x3abb6c\n0x3abb74"]
    BB12["Block 12\n0x3ababc\n0x3abb38"]
    BB13["Block 13\n0x3abb3c\n0x3abb58"]
    BB14["Block 14\n0x3abb5c\n0x3abb60"]
    BB15["Block 15\n0x3abb78\n0x3abb9c"]
    BB16["Block 16\n0x3abba0\n0x3abbc4"]
    BB17["Block 17\n0x3abbc8\n0x3abbcc"]
    BB18["Block 18\n0x3abbd0\n0x3abbf0"]
    BB19["Block 19\n0x3abbf4\n0x3abbfc"]
    BB20["Block 20\n0x3abc00\n0x3abc04"]
    BB21["Block 21\n0x3abc08\n0x3abc1c"]
    BB22["Block 22\n0x3abc20\n0x3abc24"]
    BB23["Block 23\n0x3abc28\n0x3abc44"]
    BB24["Block 24\n0x3abc48\n0x3abc54"]
    BB25["Block 25\n0x3abc58\n0x3abc64"]
    BB26["Block 26\n0x3abc68\n0x3abc9c"]
    BB27["Block 27\n0x3abca0\n0x3abcac"]
    BB28["Block 28\n0x3abcf0\n0x3abcf0"]
    BB29["Block 29\n0x3abcb0\n0x3abccc"]
    BB30["Block 30\n0x3abce0\n0x3abcec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB30
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB7
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB21
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ab9e0 | 0x3aba2c | 0 | 2 |
| 1 | 0x3abcd0 | 0x3abcdc | 1 | 0 |
| 2 | 0x3aba30 | 0x3aba3c | 1 | 2 |
| 3 | 0x3aba40 | 0x3aba60 | 1 | 2 |
| 4 | 0x3aba60 | 0x3aba60 | 1 | 1 |
| 5 | 0x3aba60 | 0x3aba80 | 2 | 2 |
| 6 | 0x3aba84 | 0x3aba90 | 1 | 1 |
| 7 | 0x3aba94 | 0x3abaa0 | 2 | 2 |
| 8 | 0x3abaa0 | 0x3abaa0 | 1 | 1 |
| 9 | 0x3abaa0 | 0x3abab4 | 2 | 2 |
| 10 | 0x3abb68 | 0x3abb68 | 2 | 2 |
| 11 | 0x3abb6c | 0x3abb74 | 1 | 1 |
| 12 | 0x3ababc | 0x3abb38 | 1 | 2 |
| 13 | 0x3abb3c | 0x3abb58 | 1 | 1 |
| 14 | 0x3abb5c | 0x3abb60 | 2 | 1 |
| 15 | 0x3abb78 | 0x3abb9c | 2 | 2 |
| 16 | 0x3abba0 | 0x3abbc4 | 1 | 2 |
| 17 | 0x3abbc8 | 0x3abbcc | 1 | 2 |
| 18 | 0x3abbd0 | 0x3abbf0 | 1 | 1 |
| 19 | 0x3abbf4 | 0x3abbfc | 4 | 2 |
| 20 | 0x3abc00 | 0x3abc04 | 1 | 1 |
| 21 | 0x3abc08 | 0x3abc1c | 2 | 2 |
| 22 | 0x3abc20 | 0x3abc24 | 1 | 2 |
| 23 | 0x3abc28 | 0x3abc44 | 1 | 1 |
| 24 | 0x3abc48 | 0x3abc54 | 3 | 2 |
| 25 | 0x3abc58 | 0x3abc64 | 2 | 2 |
| 26 | 0x3abc68 | 0x3abc9c | 1 | 1 |
| 27 | 0x3abca0 | 0x3abcac | 2 | 2 |
| 28 | 0x3abcf0 | 0x3abcf0 | 1 | 0 |
| 29 | 0x3abcb0 | 0x3abccc | 1 | 0 |
| 30 | 0x3abce0 | 0x3abcec | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x3ab9e0\n0x3aba2f"]
    BB1["Block 1\n0x3aba30\n0x3aba3f"]
    BB2["Block 2\n0x3aba40\n0x3aba83"]
    BB3["Block 3\n0x3aba84\n0x3aba93"]
    BB4["Block 4\n0x3aba94\n0x3abab7"]
    BB5["Block 5\n0x3abab8\n0x3ababb"]
    BB6["Block 6\n0x3ababc\n0x3abb3b"]
    BB7["Block 7\n0x3abb3c\n0x3abb5b"]
    BB8["Block 8\n0x3abb5c\n0x3abb63"]
    BB9["Block 9\n0x3abb64\n0x3abb6b"]
    BB10["Block 10\n0x3abb6c\n0x3abb77"]
    BB11["Block 11\n0x3abb78\n0x3abb9f"]
    BB12["Block 12\n0x3abba0\n0x3abbc7"]
    BB13["Block 13\n0x3abbc8\n0x3abbcf"]
    BB14["Block 14\n0x3abbd0\n0x3abbf3"]
    BB15["Block 15\n0x3abbf4\n0x3abbff"]
    BB16["Block 16\n0x3abc00\n0x3abc07"]
    BB17["Block 17\n0x3abc08\n0x3abc1f"]
    BB18["Block 18\n0x3abc20\n0x3abc27"]
    BB19["Block 19\n0x3abc28\n0x3abc47"]
    BB20["Block 20\n0x3abc48\n0x3abc57"]
    BB21["Block 21\n0x3abc58\n0x3abc67"]
    BB22["Block 22\n0x3abc68\n0x3abc9f"]
    BB23["Block 23\n0x3abca0\n0x3abcaf"]
    BB24["Block 24\n0x3abcb0\n0x3abccf"]
    BB25["Block 25\n0x3abcd0\n0x3abcdf"]
    BB26["Block 26\n0x3abce0\n0x3abcef"]
    BB27["Block 27\n0x3abcf0\n0x3abcf3"]
    BB0 -->|"CONDITIONAL JUMP"| BB25
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB26
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"CONDITIONAL JUMP"| BB6
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB17
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB27
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ab9e0 | 0x3aba2f | 20 |
| 1 | 0x3aba30 | 0x3aba3f | 4 |
| 2 | 0x3aba40 | 0x3aba83 | 17 |
| 3 | 0x3aba84 | 0x3aba93 | 4 |
| 4 | 0x3aba94 | 0x3abab7 | 9 |
| 5 | 0x3abab8 | 0x3ababb | 1 |
| 6 | 0x3ababc | 0x3abb3b | 32 |
| 7 | 0x3abb3c | 0x3abb5b | 8 |
| 8 | 0x3abb5c | 0x3abb63 | 2 |
| 9 | 0x3abb64 | 0x3abb6b | 2 |
| 10 | 0x3abb6c | 0x3abb77 | 3 |
| 11 | 0x3abb78 | 0x3abb9f | 10 |
| 12 | 0x3abba0 | 0x3abbc7 | 10 |
| 13 | 0x3abbc8 | 0x3abbcf | 2 |
| 14 | 0x3abbd0 | 0x3abbf3 | 9 |
| 15 | 0x3abbf4 | 0x3abbff | 3 |
| 16 | 0x3abc00 | 0x3abc07 | 2 |
| 17 | 0x3abc08 | 0x3abc1f | 6 |
| 18 | 0x3abc20 | 0x3abc27 | 2 |
| 19 | 0x3abc28 | 0x3abc47 | 8 |
| 20 | 0x3abc48 | 0x3abc57 | 4 |
| 21 | 0x3abc58 | 0x3abc67 | 4 |
| 22 | 0x3abc68 | 0x3abc9f | 14 |
| 23 | 0x3abca0 | 0x3abcaf | 4 |
| 24 | 0x3abcb0 | 0x3abccf | 8 |
| 25 | 0x3abcd0 | 0x3abcdf | 4 |
| 26 | 0x3abce0 | 0x3abcef | 4 |
| 27 | 0x3abcf0 | 0x3abcf3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 5 | 6 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 10 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 15 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 21 | 24 |
| 19 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 2 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | purpose | typedef png_charp char * |
| parameter | X0 | typedef png_int_32 sdword |
| parameter | X1 | typedef png_int_32 sdword |
| parameter | type | int |
| parameter | nparams | int |
| parameter | units | typedef png_const_charp char * |
| parameter | params | typedef png_charpp char * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32c930, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x31b8e0, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32d890, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32aa50, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32d890, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| call_arg | callee: (ram, 0x31bd00, 8) |
| call_arg | callee: (ram, 0x31bd00, 8) |
| call_arg | callee: (ram, 0x32d890, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| call_arg | callee: (ram, 0x32d890, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| call_arg | callee: (ram, 0x32d890, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32d890, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_write_pCAL["png_write_pCAL"]
    png_write_pCAL_caller["png_write_pCAL"]
    png_write_pCAL_caller --> png_write_pCAL
    None_callee[""]
    png_write_pCAL -->|"call"| None_callee
    png_check_keyword_callee["png_check_keyword"]
    png_write_pCAL -->|"call"| png_check_keyword_callee
    strlen_callee["strlen"]
    png_write_pCAL -->|"call"| strlen_callee
    png_malloc_callee["png_malloc"]
    png_write_pCAL -->|"call"| png_malloc_callee
    strlen_callee["strlen"]
    png_write_pCAL -->|"call"| strlen_callee
    png_write_data_callee["png_write_data"]
    png_write_pCAL -->|"call"| png_write_data_callee
    png_reset_crc_callee["png_reset_crc"]
    png_write_pCAL -->|"call"| png_reset_crc_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_pCAL -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_write_pCAL -->|"call"| png_write_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_pCAL -->|"call"| png_calculate_crc_callee
    png_save_int_32_callee["png_save_int_32"]
    png_write_pCAL -->|"call"| png_save_int_32_callee
    png_save_int_32_callee["png_save_int_32"]
    png_write_pCAL -->|"call"| png_save_int_32_callee
    png_write_data_callee["png_write_data"]
    png_write_pCAL -->|"call"| png_write_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_pCAL -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_write_pCAL -->|"call"| png_write_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_pCAL -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_write_pCAL -->|"call"| png_write_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_pCAL -->|"call"| png_calculate_crc_callee
    png_free_callee["png_free"]
    png_write_pCAL -->|"call"| png_free_callee
    png_write_data_callee["png_write_data"]
    png_write_pCAL -->|"call"| png_write_data_callee
    png_error_callee["png_error"]
    png_write_pCAL -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_write_pCAL -->|"call"| png_error_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    png_write_pCAL -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_write_pCAL` | `—` | `0x324120` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x3aba00` | No | No |  |
| `png_check_keyword` | `—` | `0x32c930` | `0x3aba38` | No | Yes | png_check_keyword |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x3aba58` | No | Yes | strlen |
| `png_malloc` | `—` | `0x31b8e0` | `0x3aba78` | No | Yes | png_malloc |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x3aba98` | No | Yes | strlen |
| `png_write_data` | `—` | `0x32d890` | `0x3abb00` | No | Yes | png_write_data |
| `png_reset_crc` | `—` | `0x32aa50` | `0x3abb14` | No | Yes | png_reset_crc |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3abb24` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3abb48` | No | Yes | png_write_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3abb58` | No | Yes | png_calculate_crc |
| `png_save_int_32` | `—` | `0x31bd00` | `0x3abb84` | No | Yes | png_save_int_32 |
| `png_save_int_32` | `—` | `0x31bd00` | `0x3abb90` | No | Yes | png_save_int_32 |
| `png_write_data` | `—` | `0x32d890` | `0x3abbac` | No | Yes | png_write_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3abbbc` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3abbe0` | No | Yes | png_write_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3abbf0` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3abc34` | No | Yes | png_write_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3abc44` | No | Yes | png_calculate_crc |
| `png_free` | `—` | `0x32cd20` | `0x3abc60` | No | Yes | png_free |
| `png_write_data` | `—` | `0x32d890` | `0x3abc9c` | No | Yes | png_write_data |
| `png_error` | `—` | `0x32b3a0` | `0x3abcdc` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x3abcec` | No | Yes | png_error |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x3abcf0` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943140` | — | — | DATA | No | Yes |
| `0x32412c` | png_write_pCAL | — | COMPUTED_CALL | Yes | Yes |
| `0x86a8d0` | — | — | INDIRECTION | No | Yes |
| `0x896d18` | — | — | DATA | No | Yes |
