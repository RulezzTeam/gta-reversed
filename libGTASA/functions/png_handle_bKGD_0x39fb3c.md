# Function: `png_handle_bKGD`

| Property | Value |
| -------- | ----- |
| **Address** | `0x39fb3c` |
| **Signature** | `void png_handle_bKGD(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 119 |
| **Body Range** | `0x39fb3c` .. `0x39fd17` |

## Function Metadata

**Comment:**

pngrutil.c:1922
DWARF DIE: 1805fc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x39fb3c
 * Signature: void png_handle_bKGD(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_crc_finish @ 0x39e2b8 | (global)
 * CALLEE: png_chunk_benign_error @ 0x3210d0 | (global)
 * CALLEE: png_read_data @ 0x31cf50 | (global)
 * CALLEE: png_calculate_crc @ 0x32a910 | (global)
 * CALLEE: png_set_bKGD @ 0x321f70 | (global)
 * CALLEE: png_chunk_error @ 0x31fe80 | (global)
 * TYPE: typedef png_color_16 png_color_16_struct | typedef png_color_16 png_color_16_struct
 * TYPE: undefined1 | undefined1
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: byte | byte
 * TYPE: typedef png_colorp png_color * | typedef png_colorp png_color
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: int | int
 */

/* pngrutil.c:1922
   DWARF DIE: 1805fc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_handle_bKGD(png_structrp png_ptr,png_inforp info_ptr,png_uint_32 length)

{
  png_colorp ppVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  char *error_message;
  png_color_16 local_40;
  byte local_28;
  byte local_27;
  byte local_26;
  byte local_25;
  byte local_24;
  byte local_23;
  
                    /* Unresolved local var: png_byte[6] buf@[DW_OP_breg31(sp): +24]
                       Unresolved local var: uint truelen@[???]
                       Unresolved local var: png_color_16 background@[???] */
  uVar2 = png_ptr->mode;
  if ((uVar2 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(png_ptr,"missing IHDR");
  }
  if (((uVar2 >> 2 & 1) != 0) ||
     ((bVar3 = png_ptr->color_type, (uVar2 >> 1 & 1) == 0 && (bVar3 == 3)))) {
    png_crc_finish(png_ptr,length);
    error_message = "out of place";
    goto LAB_0039fb88;
  }
  if ((info_ptr != (png_inforp)0x0) && (((byte)info_ptr->valid >> 5 & 1) != 0)) {
    png_crc_finish(png_ptr,length);
    error_message = "duplicate";
    goto LAB_0039fb88;
  }
  if (bVar3 == 3) {
    if (length == 1) {
LAB_0039fbf0:
                    /* Begin: inline void png_crc_read(png_structrp png_ptr, png_bytep buf,
                       png_uint_32 length) */
      png_read_data(png_ptr,&local_28,(ulong)length);
      png_calculate_crc(png_ptr,&local_28,(ulong)length);
      iVar4 = png_crc_finish(png_ptr,0);
      if (iVar4 != 0) {
        return;
      }
      if (png_ptr->color_type == 3) {
        local_40.index = local_28;
        if ((info_ptr == (png_inforp)0x0) || (info_ptr->num_palette == 0)) {
          local_40.blue = 0;
          local_40.red = 0;
          local_40.green = 0;
        }
        else {
          if (info_ptr->num_palette <= (ushort)local_28) {
            error_message = "invalid index";
            goto LAB_0039fb88;
          }
          ppVar1 = png_ptr->palette + local_28;
          local_40.green._0_1_ = ppVar1->green;
          local_40.red = (ushort)ppVar1->red;
          local_40.green._1_1_ = 0;
          local_40.blue = (png_uint_16)ppVar1->blue;
        }
      }
      else {
        local_40.index = 0;
        local_40.blue = CONCAT11(local_28,local_27);
        if ((png_ptr->color_type >> 1 & 1) == 0) {
          local_40.green = local_40.blue;
          local_40.red = local_40.blue;
          local_40.gray = local_40.blue;
          goto LAB_0039fce8;
        }
        local_40.green._1_1_ = local_26;
        local_40.green._0_1_ = local_25;
        local_40.red = local_40.blue;
        local_40.blue = CONCAT11(local_24,local_23);
      }
      local_40.gray = 0;
LAB_0039fce8:
      png_set_bKGD(png_ptr,info_ptr,&local_40);
      return;
    }
  }
  else if (((bVar3 >> 1 & 1) << 2 | 2) == length) goto LAB_0039fbf0;
  png_crc_finish(png_ptr,length);
  error_message = "invalid";
LAB_0039fb88:
  png_chunk_benign_error(png_ptr,error_message);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x39fb3c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x39fb54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x39fb54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x39fb5c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 4 | `0x39fb5c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x39fb5c` | **CBRANCH** | `` | `(ram, 0x39fd08, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x39fb60` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x39fb60` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 8 | `0x39fb60` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x39fb60` | **CBRANCH** | `` | `(ram, 0x39fb74, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x39fb64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x39fb64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29f, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x39fb68` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 13 | `0x39fb68` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 14 | `0x39fb68` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 15 | `0x39fb68` | **CBRANCH** | `` | `(ram, 0x39fba4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x39fb6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 17 | `0x39fb70` | **CBRANCH** | `` | `(ram, 0x39fba4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x39fb7c` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 19 | `0x39fb84` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x816dc8, 8)` | Direct copy/assignment of a value |
| 20 | `0x39fb88` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (re...` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x39fb8c` | **CALL** | `` | `(ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 22 | `0x39fba0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 23 | `0x39fba0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 24 | `0x39fba0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 25 | `0x39fba4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x39fba4` | **CBRANCH** | `` | `(ram, 0x39fbb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x39fba8` | **LOAD** | `(unique, 0x1000014a, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 28 | `0x39fba8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x39fba8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000014a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 30 | `0x39fbac` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000090, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 31 | `0x39fbac` | **CBRANCH** | `` | `(ram, 0x39fc74, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x39fbac` | **INT_RIGHT** | `(unique, 0x1000008f, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 33 | `0x39fbac` | **INT_AND** | `(unique, 0x10000090, 1)` | `(unique, 0x1000008f, 1), (const, 0x1, 1)` | Bitwise AND |
| 34 | `0x39fbb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 35 | `0x39fbb4` | **CBRANCH** | `` | `(ram, 0x39fbdc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x39fbbc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 37 | `0x39fbc0` | **CBRANCH** | `` | `(ram, 0x39fbf0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x39fbcc` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 39 | `0x39fbd4` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x836ac5, 8)` | Direct copy/assignment of a value |
| 40 | `0x39fbd8` | **BRANCH** | `` | `(ram, 0x39fb88, 1)` | Unconditional jump to target address |
| 41 | `0x39fbdc` | **INT_RIGHT** | `(unique, 0x10000091, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 42 | `0x39fbe4` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x1000009e, 4), (const, 0x2, 4)` | Left bit shift |
| 43 | `0x39fbe4` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x28200, 4), (const, 0x2, 4)` | Bitwise OR |
| 44 | `0x39fbe4` | **INT_ZEXT** | `(unique, 0x10000071, 4)` | `(unique, 0x10000091, 1)` | Zero-extend integer to a larger bit-width |
| 45 | `0x39fbe4` | **INT_AND** | `(unique, 0x1000009e, 4)` | `(unique, 0x10000071, 4), (const, 0x1, 4)` | Bitwise AND |
| 46 | `0x39fbe8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x28400, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 47 | `0x39fbec` | **CBRANCH** | `` | `(ram, 0x39fbc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x39fbf0` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 49 | `0x39fbf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x39fc00` | **CALL** | `` | `(ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 51 | `0x39fc00` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x39fc00` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x39fc00` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x39fc00` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x39fc00` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x39fc00` | **INDIRECT** | `(stack, 0xffffffffffffffdd, 1)` | `(stack, 0xffffffffffffffdd, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x39fc04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x39fc10` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 59 | `0x39fc10` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x39fc10` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x39fc10` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x39fc10` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x39fc10` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x39fc10` | **INDIRECT** | `(stack, 0xffffffffffffffdd, 1)` | `(stack, 0xffffffffffffffdd, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x39fc1c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 66 | `0x39fc1c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x39fc1c` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x39fc1c` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x39fc1c` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x39fc1c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x39fc1c` | **INDIRECT** | `(stack, 0xffffffffffffffdd, 1)` | `(stack, 0xffffffffffffffdd, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x39fc20` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 73 | `0x39fc20` | **CBRANCH** | `` | `(ram, 0x39fb90, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 74 | `0x39fc24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 75 | `0x39fc24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29f, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x39fc28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 77 | `0x39fc2c` | **CBRANCH** | `` | `(ram, 0x39fc8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x39fc30` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffffd8, 1)` | Zero-extend integer to a larger bit-width |
| 79 | `0x39fc34` | **COPY** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffd8, 1)` | Direct copy/assignment of a value |
| 80 | `0x39fc34` | **INT_ZEXT** | `(register, 0x4040, 2)` | `(stack, 0xffffffffffffffd8, 1)` | Zero-extend integer to a larger bit-width |
| 81 | `0x39fc38` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 82 | `0x39fc38` | **CBRANCH** | `` | `(ram, 0x39fcb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 83 | `0x39fc3c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 84 | `0x39fc3c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x39fc40` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 86 | `0x39fc40` | **CBRANCH** | `` | `(ram, 0x39fcb4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 87 | `0x39fc44` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x4a500, 2), (register, 0x4040, 2)` | Unsigned integer less-than-or-equal (<=) |
| 88 | `0x39fc48` | **CBRANCH** | `` | `(ram, 0x39fcfc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 89 | `0x39fc4c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x39fc4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x288, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x39fc54` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x39fc58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000012f, 8)` | Load value from memory address |
| 93 | `0x39fc58` | **INT_ZEXT** | `(register, 0x4048, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 94 | `0x39fc58` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x39fc60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 96 | `0x39fc60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x39fc64` | **PIECE** | `(stack, 0xffffffffffffffc2, 4)` | `(stack, 0xffffffffffffffc5, 1), (stack, 0xffffffffffffffc2, 3)` | Concatenate two values into a larger one |
| 98 | `0x39fc64` | **PIECE** | `(stack, 0xffffffffffffffc2, 3)` | `(stack, 0xffffffffffffffc4, 1), (stack, 0xffffffffffffffc2, 2)` | Concatenate two values into a larger one |
| 99 | `0x39fc64` | **COPY** | `(stack, 0xffffffffffffffc5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 100 | `0x39fc64` | **COPY** | `(stack, 0xffffffffffffffc4, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 101 | `0x39fc64` | **COPY** | `(stack, 0xffffffffffffffc2, 2)` | `(register, 0x4048, 2)` | Direct copy/assignment of a value |
| 102 | `0x39fc68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 103 | `0x39fc68` | **INT_ZEXT** | `(register, 0x4040, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 104 | `0x39fc68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x39fc70` | **BRANCH** | `` | `(ram, 0x39fce4, 1)` | Unconditional jump to target address |
| 106 | `0x39fc7c` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 107 | `0x39fc84` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x815575, 8)` | Direct copy/assignment of a value |
| 108 | `0x39fc88` | **BRANCH** | `` | `(ram, 0x39fb88, 1)` | Unconditional jump to target address |
| 109 | `0x39fc94` | **COPY** | `(stack, 0xffffffffffffffc0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 110 | `0x39fc98` | **PIECE** | `(unique, 0x100000c2, 2)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd9, 1)` | Concatenate two values into a larger one |
| 111 | `0x39fc9c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000086, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 112 | `0x39fc9c` | **CBRANCH** | `` | `(ram, 0x39fcc0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 113 | `0x39fc9c` | **INT_RIGHT** | `(unique, 0x10000085, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 114 | `0x39fc9c` | **INT_AND** | `(unique, 0x10000086, 1)` | `(unique, 0x10000085, 1), (const, 0x1, 1)` | Bitwise AND |
| 115 | `0x39fcac` | **PIECE** | `(stack, 0xffffffffffffffc2, 4)` | `(stack, 0xffffffffffffffc4, 2), (stack, 0xffffffffffffffc2, 2)` | Concatenate two values into a larger one |
| 116 | `0x39fcac` | **COPY** | `(stack, 0xffffffffffffffc4, 2)` | `(unique, 0x100000c2, 2)` | Direct copy/assignment of a value |
| 117 | `0x39fcac` | **COPY** | `(stack, 0xffffffffffffffc2, 2)` | `(unique, 0x100000c2, 2)` | Direct copy/assignment of a value |
| 118 | `0x39fcb0` | **BRANCH** | `` | `(ram, 0x39fce8, 1)` | Unconditional jump to target address |
| 119 | `0x39fcb0` | **COPY** | `(unique, 0x1000014e, 2)` | `(unique, 0x100000c2, 2)` | Direct copy/assignment of a value |
| 120 | `0x39fcb4` | **COPY** | `(stack, 0xffffffffffffffc6, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 121 | `0x39fcb8` | **PIECE** | `(stack, 0xffffffffffffffc2, 4)` | `(stack, 0xffffffffffffffc4, 2), (stack, 0xffffffffffffffc2, 2)` | Concatenate two values into a larger one |
| 122 | `0x39fcb8` | **COPY** | `(stack, 0xffffffffffffffc2, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 123 | `0x39fcb8` | **COPY** | `(stack, 0xffffffffffffffc4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 124 | `0x39fcbc` | **BRANCH** | `` | `(ram, 0x39fce4, 1)` | Unconditional jump to target address |
| 125 | `0x39fcd4` | **PIECE** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc5, 1), (stack, 0xffffffffffffffc4, 1)` | Concatenate two values into a larger one |
| 126 | `0x39fcd4` | **COPY** | `(stack, 0xffffffffffffffc5, 1)` | `(stack, 0xffffffffffffffda, 1)` | Direct copy/assignment of a value |
| 127 | `0x39fcd4` | **COPY** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffdb, 1)` | Direct copy/assignment of a value |
| 128 | `0x39fcd8` | **PIECE** | `(stack, 0xffffffffffffffc2, 4)` | `(stack, 0xffffffffffffffc4, 2), (stack, 0xffffffffffffffc2, 2)` | Concatenate two values into a larger one |
| 129 | `0x39fcd8` | **COPY** | `(stack, 0xffffffffffffffc2, 2)` | `(unique, 0x100000c2, 2)` | Direct copy/assignment of a value |
| 130 | `0x39fcdc` | **PIECE** | `(unique, 0x74a00, 2)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdd, 1)` | Concatenate two values into a larger one |
| 131 | `0x39fce4` | **COPY** | `(stack, 0xffffffffffffffc8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 132 | `0x39fce4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc0, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x39fce4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 4)` | `(stack, 0xffffffffffffffc2, 4), (stack, 0xffffffffffffffc2, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x39fce4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc6, 2)` | `(register, 0x4040, 2), (stack, 0xffffffffffffffc6, 2), (unique, 0x74a...` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x39fce8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x39fce8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 4)` | `(stack, 0xffffffffffffffc2, 4), (stack, 0xffffffffffffffc2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x39fce8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc6, 2)` | `(stack, 0xffffffffffffffc6, 2), (unique, 0x100000c2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x39fce8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (unique, 0x1000014e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x39fcf4` | **CALL** | `` | `(ram, 0x321f70, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 140 | `0x39fcf4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x39fcf4` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 4)` | `(stack, 0xffffffffffffffc2, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x39fcf4` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 2)` | `(stack, 0xffffffffffffffc6, 2), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x39fcf4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x39fd00` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x816f1d, 8)` | Direct copy/assignment of a value |
| 145 | `0x39fd04` | **BRANCH** | `` | `(ram, 0x39fb88, 1)` | Unconditional jump to target address |
| 146 | `0x39fd14` | **CALL** | `` | `(ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x100000d7, 8)` | Direct function call |
| 147 | `0x39fd14` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 148 | `0x39fd14` | **COPY** | `(unique, 0x100000d7, 8)` | `(const, 0x816dd5, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| PIECE | Concatenate two values into a larger one |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_40 | (stack, 0xffffffffffffffc2, 4) | ? | — | 1098 | 1112 | 14 |
| local_40 | (stack, 0xffffffffffffffc2, 4) | ? | — | 1094 | 1113 | 19 |
| local_40 | (stack, 0xffffffffffffffc2, 4) | ? | — | 1112 | 1298 | 186 |
| local_40 | (stack, 0xffffffffffffffc2, 4) | ? | — | 1102 | 1112 | 10 |
| local_40 | (stack, 0xffffffffffffffc2, 4) | ? | — | 1112 | 1113 | 1 |
| local_40 | (stack, 0xffffffffffffffc2, 4) | ? | — | 1108 | 1113 | 5 |
| local_40 | (stack, 0xffffffffffffffc2, 4) | ? | — | 1108 | 1108 | 0 |
| local_27 | (stack, 0xffffffffffffffd9, 1) | ? | — | 1165 | 1165 | 0 |
| local_27 | (stack, 0xffffffffffffffd9, 1) | ? | — | 1165 | 1166 | 1 |
| local_27 | (stack, 0xffffffffffffffd9, 1) | ? | — | 1166 | 1167 | 1 |
| local_27 | (stack, 0xffffffffffffffd9, 1) | ? | — | 1075 | 1167 | 92 |
| png_ptr | (register, 0x4000, 8) | ? | — | 60 | 1284 | 1224 |
| info_ptr | (register, 0x4008, 8) | ? | — | 95 | 1283 | 1188 |
| local_26 | (stack, 0xffffffffffffffda, 1) | ? | — | 1176 | 1176 | 0 |
| local_26 | (stack, 0xffffffffffffffda, 1) | ? | — | 1176 | 1177 | 1 |
| local_26 | (stack, 0xffffffffffffffda, 1) | ? | — | 1177 | 1178 | 1 |
| local_26 | (stack, 0xffffffffffffffda, 1) | ? | — | 1178 | 1301 | 123 |
| length | (register, 0x4010, 4) | ? | — | 60 | 409 | 349 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | ? | — | 1154 | 1154 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | ? | — | 1154 | 1155 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | ? | — | 1155 | 1156 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | ? | — | 188 | 1156 | 968 |
| local_23 | (stack, 0xffffffffffffffdd, 1) | ? | — | 1209 | 1209 | 0 |
| local_23 | (stack, 0xffffffffffffffdd, 1) | ? | — | 1209 | 1210 | 1 |
| local_23 | (stack, 0xffffffffffffffdd, 1) | ? | — | 1210 | 1211 | 1 |
| local_23 | (stack, 0xffffffffffffffdd, 1) | ? | — | 366 | 1211 | 845 |
| local_25 | (stack, 0xffffffffffffffdb, 1) | ? | — | 1187 | 1187 | 0 |
| local_25 | (stack, 0xffffffffffffffdb, 1) | ? | — | 1187 | 1188 | 1 |
| local_25 | (stack, 0xffffffffffffffdb, 1) | ? | — | 1188 | 1189 | 1 |
| local_25 | (stack, 0xffffffffffffffdb, 1) | ? | — | 1189 | 1302 | 113 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1198 | 1198 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1198 | 1199 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1199 | 1200 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 366 | 1200 | 834 |
| ppVar1 | (unique, 0x24100, 8) | ? | — | 1285 | 1288 | 3 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 38 | 1060 | 1022 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 24 | 40 | 16 |
| error_message | (unique, 0x23700, 8) | ? | — | 65 | 877 | 812 |
| error_message | (unique, 0x23700, 8) | ? | — | 136 | 877 | 741 |
| error_message | (unique, 0x23700, 8) | ? | — | 261 | 877 | 616 |
| error_message | (register, 0x4008, 8) | ? | — | 71 | 877 | 806 |
| error_message | (register, 0x4008, 8) | ? | — | 417 | 877 | 460 |
| iVar4 | (register, 0x4000, 4) | ? | — | 168 | 169 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| length | typedef png_uint_32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_40 | (stack, 0xffffffffffffffc2, 4) | 0x39fce4 | MULTIEQUAL@0x39fce8 |
| local_40 | (stack, 0xffffffffffffffc2, 4) | 0x39fce8 | INDIRECT@0x39fcf4 |
| error_message | (register, 0x4008, 8) | 0x39fb88 | CALL@0x39fb8c |

### SSA Def-Use Graph

Nodes: 43 | Edges: 106

## Decompiler AST

Nodes: 327 | Edges: 326

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x39fb3c | — |
| block_1 | BlockNode | B1 | 0x39fd08 | — |
| block_2 | BlockNode | B2 | 0x39fb60 | — |
| block_3 | BlockNode | B3 | 0x39fb64 | — |
| block_4 | BlockNode | B4 | 0x39fb6c | — |
| block_5 | BlockNode | B5 | 0x39fb74 | — |
| block_6 | BlockNode | B6 | 0x39fba4 | — |
| block_7 | BlockNode | B7 | 0x39fba8 | — |
| block_8 | BlockNode | B8 | 0x39fbb0 | — |
| block_9 | BlockNode | B9 | 0x39fbdc | — |
| block_10 | BlockNode | B10 | 0x39fbb8 | — |
| block_11 | BlockNode | B11 | 0x39fbf0 | — |
| block_12 | BlockNode | B12 | 0x39fb90 | — |
| block_13 | BlockNode | B13 | 0x39fc24 | — |
| block_14 | BlockNode | B14 | 0x39fc8c | — |
| block_15 | BlockNode | B15 | 0x39fcc0 | — |
| block_16 | BlockNode | B16 | 0x39fca0 | — |
| block_17 | BlockNode | B17 | 0x39fc30 | — |
| block_18 | BlockNode | B18 | 0x39fc3c | — |
| block_19 | BlockNode | B19 | 0x39fcb4 | — |
| block_20 | BlockNode | B20 | 0x39fc44 | — |
| block_21 | BlockNode | B21 | 0x39fcfc | — |
| block_22 | BlockNode | B22 | 0x39fc4c | — |
| block_23 | BlockNode | B23 | 0x39fce4 | — |
| block_24 | BlockNode | B24 | 0x39fb90 | — |
| block_25 | BlockNode | B25 | 0x39fbc4 | — |
| block_26 | BlockNode | B26 | 0x39fc74 | — |
| block_27 | BlockNode | B27 | 0x39fb88 | — |
| stmt_0 | StmtNode | assignment | 0x39fb3c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x39fb54 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x39fb54 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x39fb5c | 3 |
| expr_7 | ExprNode | (unique, 0x30a00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x39fb5c | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x39fb5c | 5 |
| expr_11 | ExprNode | None (ram, 0x39fd08, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x39fb60 | 6 |
| expr_13 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x39fb60 | 7 |
| expr_15 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x39fb60 | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x39fb60 | 9 |
| expr_19 | ExprNode | None (ram, 0x39fb74, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | load | 0x39fb64 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x39fb64 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29f, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x39fb68 | 12 |
| expr_25 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x39fb68 | 13 |
| expr_27 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x39fb68 | 14 |
| expr_29 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x39fb68 | 15 |
| expr_31 | ExprNode | None (ram, 0x39fba4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x39fb6c | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x39fb70 | 17 |
| expr_35 | ExprNode | None (ram, 0x39fba4, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | call | 0x39fb7c | 18 |
| expr_37 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x39fb84 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (const, 0x816dc8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x39fb88 | 20 |
| expr_41 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x... | — | — |
| stmt_42 | StmtNode | call | 0x39fb8c | 21 |
| expr_43 | ExprNode | None (ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | return | 0x39fba0 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | return | 0x39fba0 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | return | 0x39fba0 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x39fba4 | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x39fba4 | 26 |
| expr_53 | ExprNode | None (ram, 0x39fbb0, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | load | 0x39fba8 | 27 |
| expr_55 | ExprNode | (unique, 0x1000014a, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x39fba8 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x39fba8 | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000014a, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x39fbac | 30 |
| expr_61 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000090, 1), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x39fbac | 31 |
| expr_63 | ExprNode | None (ram, 0x39fc74, 1), (unique, 0x30c00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x39fbac | 32 |
| expr_65 | ExprNode | (unique, 0x1000008f, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x39fbac | 33 |
| expr_67 | ExprNode | (unique, 0x10000090, 1) (unique, 0x1000008f, 1), (const, 0x1, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x39fbb0 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x39fbb4 | 35 |
| expr_71 | ExprNode | None (ram, 0x39fbdc, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x39fbbc | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x39fbc0 | 37 |
| expr_75 | ExprNode | None (ram, 0x39fbf0, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | call | 0x39fbcc | 38 |
| expr_77 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x39fbd4 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (const, 0x836ac5, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x39fbd8 | 40 |
| expr_81 | ExprNode | None (ram, 0x39fb88, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x39fbdc | 41 |
| expr_83 | ExprNode | (unique, 0x10000091, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x39fbe4 | 42 |
| expr_85 | ExprNode | (unique, 0x28200, 4) (unique, 0x1000009e, 4), (const, 0x2, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x39fbe4 | 43 |
| expr_87 | ExprNode | (unique, 0x28400, 4) (unique, 0x28200, 4), (const, 0x2, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x39fbe4 | 44 |
| expr_89 | ExprNode | (unique, 0x10000071, 4) (unique, 0x10000091, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x39fbe4 | 45 |
| expr_91 | ExprNode | (unique, 0x1000009e, 4) (unique, 0x10000071, 4), (const, 0x1, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x39fbe8 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (unique, 0x28400, 4), (register, 0x4010, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x39fbec | 47 |
| expr_95 | ExprNode | None (ram, 0x39fbc4, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x39fbf0 | 48 |
| expr_97 | ExprNode | (register, 0x40a8, 8) (register, 0x4010, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x39fbf4 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_100 | StmtNode | call | 0x39fc00 | 50 |
| expr_101 | ExprNode | None (ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (regist... | — | — |
| stmt_102 | StmtNode | assignment | 0x39fc00 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (const, 0x98, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x39fc00 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffd9, 1) (stack, 0xffffffffffffffd9, 1), (const, 0x98, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x39fc00 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffda, 1) (stack, 0xffffffffffffffda, 1), (const, 0x98, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x39fc00 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffdb, 1) (stack, 0xffffffffffffffdb, 1), (const, 0x98, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x39fc00 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x98, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x39fc00 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffdd, 1) (stack, 0xffffffffffffffdd, 1), (const, 0x98, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x39fc04 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_116 | StmtNode | call | 0x39fc10 | 58 |
| expr_117 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (regist... | — | — |
| stmt_118 | StmtNode | assignment | 0x39fc10 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (const, 0xa3, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x39fc10 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffd9, 1) (stack, 0xffffffffffffffd9, 1), (const, 0xa3, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x39fc10 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffda, 1) (stack, 0xffffffffffffffda, 1), (const, 0xa3, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x39fc10 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffdb, 1) (stack, 0xffffffffffffffdb, 1), (const, 0xa3, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x39fc10 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0xa3, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x39fc10 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffdd, 1) (stack, 0xffffffffffffffdd, 1), (const, 0xa3, 4) | — | — |
| stmt_130 | StmtNode | call | 0x39fc1c | 65 |
| expr_131 | ExprNode | (register, 0x4000, 4) (ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x39fc1c | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (const, 0xa8, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x39fc1c | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffd9, 1) (stack, 0xffffffffffffffd9, 1), (const, 0xa8, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x39fc1c | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffda, 1) (stack, 0xffffffffffffffda, 1), (const, 0xa8, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x39fc1c | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffdb, 1) (stack, 0xffffffffffffffdb, 1), (const, 0xa8, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x39fc1c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0xa8, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x39fc1c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffdd, 1) (stack, 0xffffffffffffffdd, 1), (const, 0xa8, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x39fc20 | 72 |
| expr_145 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x39fc20 | 73 |
| expr_147 | ExprNode | None (ram, 0x39fb90, 1), (unique, 0x31300, 1) | — | — |
| stmt_148 | StmtNode | load | 0x39fc24 | 74 |
| expr_149 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x39fc24 | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29f, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x39fc28 | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x39fc2c | 77 |
| expr_155 | ExprNode | None (ram, 0x39fc8c, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x39fc30 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (stack, 0xffffffffffffffd8, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x39fc34 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffc0, 1) (stack, 0xffffffffffffffd8, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x39fc34 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 2) (stack, 0xffffffffffffffd8, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x39fc38 | 81 |
| expr_163 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x39fc38 | 82 |
| expr_165 | ExprNode | None (ram, 0x39fcb4, 1), (unique, 0x31600, 1) | — | — |
| stmt_166 | StmtNode | load | 0x39fc3c | 83 |
| expr_167 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x39fc3c | 84 |
| expr_169 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x39fc40 | 85 |
| expr_171 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_172 | StmtNode | branch | 0x39fc40 | 86 |
| expr_173 | ExprNode | None (ram, 0x39fcb4, 1), (unique, 0x31500, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x39fc44 | 87 |
| expr_175 | ExprNode | (register, 0x105, 1) (unique, 0x4a500, 2), (register, 0x4040, 2) | — | — |
| stmt_176 | StmtNode | branch | 0x39fc48 | 88 |
| expr_177 | ExprNode | None (ram, 0x39fcfc, 1), (register, 0x105, 1) | — | — |
| stmt_178 | StmtNode | load | 0x39fc4c | 89 |
| expr_179 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x39fc4c | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x288, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x39fc54 | 91 |
| expr_183 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_184 | StmtNode | load | 0x39fc58 | 92 |
| expr_185 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000012f, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x39fc58 | 93 |
| expr_187 | ExprNode | (register, 0x4048, 2) (unique, 0x4a100, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x39fc58 | 94 |
| expr_189 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | load | 0x39fc60 | 95 |
| expr_191 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x39fc60 | 96 |
| expr_193 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x1, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x39fc64 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffc2, 4) (stack, 0xffffffffffffffc5, 1), (stack, 0xffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x39fc64 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffc2, 3) (stack, 0xffffffffffffffc4, 1), (stack, 0xffff... | — | — |
| stmt_198 | StmtNode | assignment | 0x39fc64 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffc5, 1) (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x39fc64 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffc4, 1) (unique, 0x4a100, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x39fc64 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffc2, 2) (register, 0x4048, 2) | — | — |
| stmt_204 | StmtNode | load | 0x39fc68 | 102 |
| expr_205 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x39fc68 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 2) (unique, 0x4a100, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x39fc68 | 104 |
| expr_209 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x2, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x39fc70 | 105 |
| expr_211 | ExprNode | None (ram, 0x39fce4, 1) | — | — |
| stmt_212 | StmtNode | call | 0x39fc7c | 106 |
| expr_213 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x39fc84 | 107 |
| expr_215 | ExprNode | (register, 0x4008, 8) (const, 0x815575, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x39fc88 | 108 |
| expr_217 | ExprNode | None (ram, 0x39fb88, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x39fc94 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffc0, 1) (const, 0x0, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x39fc98 | 110 |
| expr_221 | ExprNode | (unique, 0x100000c2, 2) (stack, 0xffffffffffffffd8, 1), (stack, 0xfffffffffff... | — | — |
| stmt_222 | StmtNode | assignment | 0x39fc9c | 111 |
| expr_223 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000086, 1), (const, 0x0, 1) | — | — |
| stmt_224 | StmtNode | branch | 0x39fc9c | 112 |
| expr_225 | ExprNode | None (ram, 0x39fcc0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x39fc9c | 113 |
| expr_227 | ExprNode | (unique, 0x10000085, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x39fc9c | 114 |
| expr_229 | ExprNode | (unique, 0x10000086, 1) (unique, 0x10000085, 1), (const, 0x1, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x39fcac | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffc2, 4) (stack, 0xffffffffffffffc4, 2), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x39fcac | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffc4, 2) (unique, 0x100000c2, 2) | — | — |
| stmt_234 | StmtNode | assignment | 0x39fcac | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffc2, 2) (unique, 0x100000c2, 2) | — | — |
| stmt_236 | StmtNode | branch | 0x39fcb0 | 118 |
| expr_237 | ExprNode | None (ram, 0x39fce8, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x39fcb0 | 119 |
| expr_239 | ExprNode | (unique, 0x1000014e, 2) (unique, 0x100000c2, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x39fcb4 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffc6, 2) (const, 0x0, 2) | — | — |
| stmt_242 | StmtNode | assignment | 0x39fcb8 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffc2, 4) (stack, 0xffffffffffffffc4, 2), (stack, 0xffff... | — | — |
| stmt_244 | StmtNode | assignment | 0x39fcb8 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffc2, 2) (const, 0x0, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x39fcb8 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffc4, 2) (const, 0x0, 2) | — | — |
| stmt_248 | StmtNode | branch | 0x39fcbc | 124 |
| expr_249 | ExprNode | None (ram, 0x39fce4, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x39fcd4 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffc4, 2) (stack, 0xffffffffffffffc5, 1), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x39fcd4 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffc5, 1) (stack, 0xffffffffffffffda, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x39fcd4 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffdb, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x39fcd8 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffc2, 4) (stack, 0xffffffffffffffc4, 2), (stack, 0xffff... | — | — |
| stmt_258 | StmtNode | assignment | 0x39fcd8 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffc2, 2) (unique, 0x100000c2, 2) | — | — |
| stmt_260 | StmtNode | assignment | 0x39fcdc | 130 |
| expr_261 | ExprNode | (unique, 0x74a00, 2) (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffff... | — | — |
| stmt_262 | StmtNode | assignment | 0x39fce4 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffc8, 2) (const, 0x0, 2) | — | — |
| stmt_264 | StmtNode | assignment | 0x39fce4 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffc0, 1) (stack, 0xffffffffffffffc0, 1), (stack, 0xffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x39fce4 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffc2, 4) (stack, 0xffffffffffffffc2, 4), (stack, 0xffff... | — | — |
| stmt_268 | StmtNode | assignment | 0x39fce4 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffc6, 2) (register, 0x4040, 2), (stack, 0xfffffffffffff... | — | — |
| stmt_270 | StmtNode | assignment | 0x39fce8 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffc0, 1) (stack, 0xffffffffffffffc0, 1), (stack, 0xffff... | — | — |
| stmt_272 | StmtNode | assignment | 0x39fce8 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffc2, 4) (stack, 0xffffffffffffffc2, 4), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x39fce8 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffc6, 2) (stack, 0xffffffffffffffc6, 2), (unique, 0x100... | — | — |
| stmt_276 | StmtNode | assignment | 0x39fce8 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffc8, 2) (stack, 0xffffffffffffffc8, 2), (unique, 0x100... | — | — |
| stmt_278 | StmtNode | call | 0x39fcf4 | 139 |
| expr_279 | ExprNode | None (ram, 0x321f70, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_280 | StmtNode | assignment | 0x39fcf4 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffc0, 1) (stack, 0xffffffffffffffc0, 1), (const, 0xff, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x39fcf4 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffc2, 4) (stack, 0xffffffffffffffc2, 4), (const, 0xff, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x39fcf4 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffc6, 2) (stack, 0xffffffffffffffc6, 2), (const, 0xff, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x39fcf4 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffc8, 2) (stack, 0xffffffffffffffc8, 2), (const, 0xff, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x39fd00 | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (const, 0x816f1d, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x39fd04 | 145 |
| expr_291 | ExprNode | None (ram, 0x39fb88, 1) | — | — |
| stmt_292 | StmtNode | call | 0x39fd14 | 146 |
| expr_293 | ExprNode | None (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x100000d7, 8) | — | — |
| stmt_294 | StmtNode | return | 0x39fd14 | 147 |
| expr_295 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x39fd14 | 148 |
| expr_297 | ExprNode | (unique, 0x100000d7, 8) (const, 0x816dd5, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x39fb3c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x39fb54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x39fb54 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 3 | 0x39fb5c | (unique, 0x30a00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 4 | 0x39fb5c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x39fb5c | if ((unique, 0x30c00, 1)) goto (ram, 0x39fd08, 1) |  | (ram, 0x39fd08, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x39fb60 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 7 | 0x39fb60 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 8 | 0x39fb60 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 9 | 0x39fb60 | if ((unique, 0x30c00, 1)) goto (ram, 0x39fb74, 1) |  | (ram, 0x39fb74, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x39fb64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x39fb64 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29f, 8) | inferred |
| 12 | 0x39fb68 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 13 | 0x39fb68 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 14 | 0x39fb68 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 15 | 0x39fb68 | if ((unique, 0x30c00, 1)) goto (ram, 0x39fba4, 1) |  | (ram, 0x39fba4, 1), (unique, 0x30c00, 1) | inferred |
| 16 | 0x39fb6c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 17 | 0x39fb70 | if ((register, 0x108, 1)) goto (ram, 0x39fba4, 1) |  | (ram, 0x39fba4, 1), (register, 0x108, 1) | inferred |
| 18 | 0x39fb7c | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 19 | 0x39fb84 | (unique, 0x23700, 8) = copy((const, 0x816dc8, 8)) | (unique, 0x23700, 8) | (const, 0x816dc8, 8) | inferred |
| 20 | 0x39fb88 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (... | inferred |
| 21 | 0x39fb8c | (ram, 0x3210d0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 22 | 0x39fba0 | return  |  | (const, 0x0, 8) | inferred |
| 23 | 0x39fba0 | return  |  | (const, 0x0, 8) | inferred |
| 24 | 0x39fba0 | return  |  | (const, 0x0, 8) | inferred |
| 25 | 0x39fba4 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 26 | 0x39fba4 | if ((unique, 0x31600, 1)) goto (ram, 0x39fbb0, 1) |  | (ram, 0x39fbb0, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x39fba8 | (unique, 0x1000014a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000014a, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 28 | 0x39fba8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 29 | 0x39fba8 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000014a, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000014a, 4), (const, 0x0, 4) | inferred |
| 30 | 0x39fbac | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000090, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000090, 1), (const, 0x0, 1) | inferred |
| 31 | 0x39fbac | if ((unique, 0x30c00, 1)) goto (ram, 0x39fc74, 1) |  | (ram, 0x39fc74, 1), (unique, 0x30c00, 1) | inferred |
| 32 | 0x39fbac | (unique, 0x1000008f, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x1000008f, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 33 | 0x39fbac | (unique, 0x10000090, 1) = int_and((unique, 0x1000008f, 1), (const, 0x1, 1)) | (unique, 0x10000090, 1) | (unique, 0x1000008f, 1), (const, 0x1, 1) | inferred |
| 34 | 0x39fbb0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 35 | 0x39fbb4 | if ((register, 0x108, 1)) goto (ram, 0x39fbdc, 1) |  | (ram, 0x39fbdc, 1), (register, 0x108, 1) | inferred |
| 36 | 0x39fbbc | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 37 | 0x39fbc0 | if ((register, 0x108, 1)) goto (ram, 0x39fbf0, 1) |  | (ram, 0x39fbf0, 1), (register, 0x108, 1) | inferred |
| 38 | 0x39fbcc | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 39 | 0x39fbd4 | (unique, 0x23700, 8) = copy((const, 0x836ac5, 8)) | (unique, 0x23700, 8) | (const, 0x836ac5, 8) | inferred |
| 40 | 0x39fbd8 | branch((ram, 0x39fb88, 1)) |  | (ram, 0x39fb88, 1) | inferred |
| 41 | 0x39fbdc | (unique, 0x10000091, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000091, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 42 | 0x39fbe4 | (unique, 0x28200, 4) = int_left((unique, 0x1000009e, 4), (const, 0x2, 4)) | (unique, 0x28200, 4) | (unique, 0x1000009e, 4), (const, 0x2, 4) | inferred |
| 43 | 0x39fbe4 | (unique, 0x28400, 4) = int_or((unique, 0x28200, 4), (const, 0x2, 4)) | (unique, 0x28400, 4) | (unique, 0x28200, 4), (const, 0x2, 4) | inferred |
| 44 | 0x39fbe4 | (unique, 0x10000071, 4) = int_zext((unique, 0x10000091, 1)) | (unique, 0x10000071, 4) | (unique, 0x10000091, 1) | inferred |
| 45 | 0x39fbe4 | (unique, 0x1000009e, 4) = int_and((unique, 0x10000071, 4), (const, 0x1, 4)) | (unique, 0x1000009e, 4) | (unique, 0x10000071, 4), (const, 0x1, 4) | inferred |
| 46 | 0x39fbe8 | (register, 0x108, 1) = int_equal((unique, 0x28400, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x28400, 4), (register, 0x4010, 4) | inferred |
| 47 | 0x39fbec | if ((register, 0x108, 1)) goto (ram, 0x39fbc4, 1) |  | (ram, 0x39fbc4, 1), (register, 0x108, 1) | inferred |
| 48 | 0x39fbf0 | (register, 0x40a8, 8) = int_zext((register, 0x4010, 4)) | (register, 0x40a8, 8) | (register, 0x4010, 4) | inferred |
| 49 | 0x39fbf4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 50 | 0x39fc00 | (ram, 0x31cf50, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x40a8, 8)) |  | (ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 51 | 0x39fc00 | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0x98, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x98, 4) | inferred |
| 52 | 0x39fc00 | (stack, 0xffffffffffffffd9, 1) = indirect((stack, 0xffffffffffffffd9, 1), (const, 0x98, 4)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (const, 0x98, 4) | inferred |
| 53 | 0x39fc00 | (stack, 0xffffffffffffffda, 1) = indirect((stack, 0xffffffffffffffda, 1), (const, 0x98, 4)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (const, 0x98, 4) | inferred |
| 54 | 0x39fc00 | (stack, 0xffffffffffffffdb, 1) = indirect((stack, 0xffffffffffffffdb, 1), (const, 0x98, 4)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (const, 0x98, 4) | inferred |
| 55 | 0x39fc00 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x98, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x98, 4) | inferred |
| 56 | 0x39fc00 | (stack, 0xffffffffffffffdd, 1) = indirect((stack, 0xffffffffffffffdd, 1), (const, 0x98, 4)) | (stack, 0xffffffffffffffdd, 1) | (stack, 0xffffffffffffffdd, 1), (const, 0x98, 4) | inferred |
| 57 | 0x39fc04 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 58 | 0x39fc10 | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x40a8, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 59 | 0x39fc10 | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0xa3, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0xa3, 4) | inferred |
| 60 | 0x39fc10 | (stack, 0xffffffffffffffd9, 1) = indirect((stack, 0xffffffffffffffd9, 1), (const, 0xa3, 4)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (const, 0xa3, 4) | inferred |
| 61 | 0x39fc10 | (stack, 0xffffffffffffffda, 1) = indirect((stack, 0xffffffffffffffda, 1), (const, 0xa3, 4)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (const, 0xa3, 4) | inferred |
| 62 | 0x39fc10 | (stack, 0xffffffffffffffdb, 1) = indirect((stack, 0xffffffffffffffdb, 1), (const, 0xa3, 4)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (const, 0xa3, 4) | inferred |
| 63 | 0x39fc10 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xa3, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xa3, 4) | inferred |
| 64 | 0x39fc10 | (stack, 0xffffffffffffffdd, 1) = indirect((stack, 0xffffffffffffffdd, 1), (const, 0xa3, 4)) | (stack, 0xffffffffffffffdd, 1) | (stack, 0xffffffffffffffdd, 1), (const, 0xa3, 4) | inferred |
| 65 | 0x39fc1c | (register, 0x4000, 4) = (ram, 0x39e2b8, 8)((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 66 | 0x39fc1c | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0xa8, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0xa8, 4) | inferred |
| 67 | 0x39fc1c | (stack, 0xffffffffffffffd9, 1) = indirect((stack, 0xffffffffffffffd9, 1), (const, 0xa8, 4)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (const, 0xa8, 4) | inferred |
| 68 | 0x39fc1c | (stack, 0xffffffffffffffda, 1) = indirect((stack, 0xffffffffffffffda, 1), (const, 0xa8, 4)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (const, 0xa8, 4) | inferred |
| 69 | 0x39fc1c | (stack, 0xffffffffffffffdb, 1) = indirect((stack, 0xffffffffffffffdb, 1), (const, 0xa8, 4)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (const, 0xa8, 4) | inferred |
| 70 | 0x39fc1c | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xa8, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xa8, 4) | inferred |
| 71 | 0x39fc1c | (stack, 0xffffffffffffffdd, 1) = indirect((stack, 0xffffffffffffffdd, 1), (const, 0xa8, 4)) | (stack, 0xffffffffffffffdd, 1) | (stack, 0xffffffffffffffdd, 1), (const, 0xa8, 4) | inferred |
| 72 | 0x39fc20 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 73 | 0x39fc20 | if ((unique, 0x31300, 1)) goto (ram, 0x39fb90, 1) |  | (ram, 0x39fb90, 1), (unique, 0x31300, 1) | inferred |
| 74 | 0x39fc24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 75 | 0x39fc24 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29f, 8) | inferred |
| 76 | 0x39fc28 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 77 | 0x39fc2c | if ((register, 0x108, 1)) goto (ram, 0x39fc8c, 1) |  | (ram, 0x39fc8c, 1), (register, 0x108, 1) | inferred |
| 78 | 0x39fc30 | (register, 0x4040, 8) = int_zext((stack, 0xffffffffffffffd8, 1)) | (register, 0x4040, 8) | (stack, 0xffffffffffffffd8, 1) | inferred |
| 79 | 0x39fc34 | (stack, 0xffffffffffffffc0, 1) = copy((stack, 0xffffffffffffffd8, 1)) | (stack, 0xffffffffffffffc0, 1) | (stack, 0xffffffffffffffd8, 1) | inferred |
| 80 | 0x39fc34 | (register, 0x4040, 2) = int_zext((stack, 0xffffffffffffffd8, 1)) | (register, 0x4040, 2) | (stack, 0xffffffffffffffd8, 1) | inferred |
| 81 | 0x39fc38 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 82 | 0x39fc38 | if ((unique, 0x31600, 1)) goto (ram, 0x39fcb4, 1) |  | (ram, 0x39fcb4, 1), (unique, 0x31600, 1) | inferred |
| 83 | 0x39fc3c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 84 | 0x39fc3c | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 85 | 0x39fc40 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 86 | 0x39fc40 | if ((unique, 0x31500, 1)) goto (ram, 0x39fcb4, 1) |  | (ram, 0x39fcb4, 1), (unique, 0x31500, 1) | inferred |
| 87 | 0x39fc44 | (register, 0x105, 1) = int_lessequal((unique, 0x4a500, 2), (register, 0x4040, 2)) | (register, 0x105, 1) | (unique, 0x4a500, 2), (register, 0x4040, 2) | inferred |
| 88 | 0x39fc48 | if ((register, 0x105, 1)) goto (ram, 0x39fcfc, 1) |  | (ram, 0x39fcfc, 1), (register, 0x105, 1) | inferred |
| 89 | 0x39fc4c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x39fc4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x288, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x288, 8) | inferred |
| 91 | 0x39fc54 | (unique, 0x24100, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 92 | 0x39fc58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000012f, 8) | exact |
| 93 | 0x39fc58 | (register, 0x4048, 2) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 2) | (unique, 0x4a100, 1) | inferred |
| 94 | 0x39fc58 | (unique, 0x1000012f, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 95 | 0x39fc60 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 96 | 0x39fc60 | (unique, 0xbc00, 8) = ptrsub((unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 97 | 0x39fc64 | (stack, 0xffffffffffffffc2, 4) = piece((stack, 0xffffffffffffffc5, 1), (stack, 0xffffffffffffffc2, 3)) | (stack, 0xffffffffffffffc2, 4) | (stack, 0xffffffffffffffc5, 1), (stack, 0xffffffffffffffc2, 3) | inferred |
| 98 | 0x39fc64 | (stack, 0xffffffffffffffc2, 3) = piece((stack, 0xffffffffffffffc4, 1), (stack, 0xffffffffffffffc2, 2)) | (stack, 0xffffffffffffffc2, 3) | (stack, 0xffffffffffffffc4, 1), (stack, 0xffffffffffffffc2, 2) | inferred |
| 99 | 0x39fc64 | (stack, 0xffffffffffffffc5, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffc5, 1) | (const, 0x0, 1) | inferred |
| 100 | 0x39fc64 | (stack, 0xffffffffffffffc4, 1) = copy((unique, 0x4a100, 1)) | (stack, 0xffffffffffffffc4, 1) | (unique, 0x4a100, 1) | inferred |
| 101 | 0x39fc64 | (stack, 0xffffffffffffffc2, 2) = copy((register, 0x4048, 2)) | (stack, 0xffffffffffffffc2, 2) | (register, 0x4048, 2) | inferred |
| 102 | 0x39fc68 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 103 | 0x39fc68 | (register, 0x4040, 2) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 2) | (unique, 0x4a100, 1) | inferred |
| 104 | 0x39fc68 | (unique, 0xbc00, 8) = ptrsub((unique, 0x24100, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x2, 8) | inferred |
| 105 | 0x39fc70 | branch((ram, 0x39fce4, 1)) |  | (ram, 0x39fce4, 1) | inferred |
| 106 | 0x39fc7c | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 107 | 0x39fc84 | (register, 0x4008, 8) = copy((const, 0x815575, 8)) | (register, 0x4008, 8) | (const, 0x815575, 8) | inferred |
| 108 | 0x39fc88 | branch((ram, 0x39fb88, 1)) |  | (ram, 0x39fb88, 1) | inferred |
| 109 | 0x39fc94 | (stack, 0xffffffffffffffc0, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffc0, 1) | (const, 0x0, 1) | inferred |
| 110 | 0x39fc98 | (unique, 0x100000c2, 2) = piece((stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd9, 1)) | (unique, 0x100000c2, 2) | (stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd9, 1) | inferred |
| 111 | 0x39fc9c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000086, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000086, 1), (const, 0x0, 1) | inferred |
| 112 | 0x39fc9c | if ((unique, 0x30c00, 1)) goto (ram, 0x39fcc0, 1) |  | (ram, 0x39fcc0, 1), (unique, 0x30c00, 1) | inferred |
| 113 | 0x39fc9c | (unique, 0x10000085, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000085, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 114 | 0x39fc9c | (unique, 0x10000086, 1) = int_and((unique, 0x10000085, 1), (const, 0x1, 1)) | (unique, 0x10000086, 1) | (unique, 0x10000085, 1), (const, 0x1, 1) | inferred |
| 115 | 0x39fcac | (stack, 0xffffffffffffffc2, 4) = piece((stack, 0xffffffffffffffc4, 2), (stack, 0xffffffffffffffc2, 2)) | (stack, 0xffffffffffffffc2, 4) | (stack, 0xffffffffffffffc4, 2), (stack, 0xffffffffffffffc2, 2) | inferred |
| 116 | 0x39fcac | (stack, 0xffffffffffffffc4, 2) = copy((unique, 0x100000c2, 2)) | (stack, 0xffffffffffffffc4, 2) | (unique, 0x100000c2, 2) | inferred |
| 117 | 0x39fcac | (stack, 0xffffffffffffffc2, 2) = copy((unique, 0x100000c2, 2)) | (stack, 0xffffffffffffffc2, 2) | (unique, 0x100000c2, 2) | inferred |
| 118 | 0x39fcb0 | branch((ram, 0x39fce8, 1)) |  | (ram, 0x39fce8, 1) | inferred |
| 119 | 0x39fcb0 | (unique, 0x1000014e, 2) = copy((unique, 0x100000c2, 2)) | (unique, 0x1000014e, 2) | (unique, 0x100000c2, 2) | inferred |
| 120 | 0x39fcb4 | (stack, 0xffffffffffffffc6, 2) = copy((const, 0x0, 2)) | (stack, 0xffffffffffffffc6, 2) | (const, 0x0, 2) | inferred |
| 121 | 0x39fcb8 | (stack, 0xffffffffffffffc2, 4) = piece((stack, 0xffffffffffffffc4, 2), (stack, 0xffffffffffffffc2, 2)) | (stack, 0xffffffffffffffc2, 4) | (stack, 0xffffffffffffffc4, 2), (stack, 0xffffffffffffffc2, 2) | inferred |
| 122 | 0x39fcb8 | (stack, 0xffffffffffffffc2, 2) = copy((const, 0x0, 2)) | (stack, 0xffffffffffffffc2, 2) | (const, 0x0, 2) | inferred |
| 123 | 0x39fcb8 | (stack, 0xffffffffffffffc4, 2) = copy((const, 0x0, 2)) | (stack, 0xffffffffffffffc4, 2) | (const, 0x0, 2) | inferred |
| 124 | 0x39fcbc | branch((ram, 0x39fce4, 1)) |  | (ram, 0x39fce4, 1) | inferred |
| 125 | 0x39fcd4 | (stack, 0xffffffffffffffc4, 2) = piece((stack, 0xffffffffffffffc5, 1), (stack, 0xffffffffffffffc4, 1)) | (stack, 0xffffffffffffffc4, 2) | (stack, 0xffffffffffffffc5, 1), (stack, 0xffffffffffffffc4, 1) | inferred |
| 126 | 0x39fcd4 | (stack, 0xffffffffffffffc5, 1) = copy((stack, 0xffffffffffffffda, 1)) | (stack, 0xffffffffffffffc5, 1) | (stack, 0xffffffffffffffda, 1) | inferred |
| 127 | 0x39fcd4 | (stack, 0xffffffffffffffc4, 1) = copy((stack, 0xffffffffffffffdb, 1)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffdb, 1) | inferred |
| 128 | 0x39fcd8 | (stack, 0xffffffffffffffc2, 4) = piece((stack, 0xffffffffffffffc4, 2), (stack, 0xffffffffffffffc2, 2)) | (stack, 0xffffffffffffffc2, 4) | (stack, 0xffffffffffffffc4, 2), (stack, 0xffffffffffffffc2, 2) | inferred |
| 129 | 0x39fcd8 | (stack, 0xffffffffffffffc2, 2) = copy((unique, 0x100000c2, 2)) | (stack, 0xffffffffffffffc2, 2) | (unique, 0x100000c2, 2) | inferred |
| 130 | 0x39fcdc | (unique, 0x74a00, 2) = piece((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdd, 1)) | (unique, 0x74a00, 2) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdd, 1) | inferred |
| 131 | 0x39fce4 | (stack, 0xffffffffffffffc8, 2) = copy((const, 0x0, 2)) | (stack, 0xffffffffffffffc8, 2) | (const, 0x0, 2) | inferred |
| 132 | 0x39fce4 | (stack, 0xffffffffffffffc0, 1) = phi((stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc0, 1)) | (stack, 0xffffffffffffffc0, 1) | (stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc0, 1), (st... | inferred |
| 133 | 0x39fce4 | (stack, 0xffffffffffffffc2, 4) = phi((stack, 0xffffffffffffffc2, 4), (stack, 0xffffffffffffffc2, 4), (stack, 0xffffffffffffffc2, 4)) | (stack, 0xffffffffffffffc2, 4) | (stack, 0xffffffffffffffc2, 4), (stack, 0xffffffffffffffc2, 4), (st... | inferred |
| 134 | 0x39fce4 | (stack, 0xffffffffffffffc6, 2) = phi((register, 0x4040, 2), (stack, 0xffffffffffffffc6, 2), (unique, 0x74a00, 2)) | (stack, 0xffffffffffffffc6, 2) | (register, 0x4040, 2), (stack, 0xffffffffffffffc6, 2), (unique, 0x7... | inferred |
| 135 | 0x39fce8 | (stack, 0xffffffffffffffc0, 1) = phi((stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc0, 1)) | (stack, 0xffffffffffffffc0, 1) | (stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc0, 1) | inferred |
| 136 | 0x39fce8 | (stack, 0xffffffffffffffc2, 4) = phi((stack, 0xffffffffffffffc2, 4), (stack, 0xffffffffffffffc2, 4)) | (stack, 0xffffffffffffffc2, 4) | (stack, 0xffffffffffffffc2, 4), (stack, 0xffffffffffffffc2, 4) | inferred |
| 137 | 0x39fce8 | (stack, 0xffffffffffffffc6, 2) = phi((stack, 0xffffffffffffffc6, 2), (unique, 0x100000c2, 2)) | (stack, 0xffffffffffffffc6, 2) | (stack, 0xffffffffffffffc6, 2), (unique, 0x100000c2, 2) | inferred |
| 138 | 0x39fce8 | (stack, 0xffffffffffffffc8, 2) = phi((stack, 0xffffffffffffffc8, 2), (unique, 0x1000014e, 2)) | (stack, 0xffffffffffffffc8, 2) | (stack, 0xffffffffffffffc8, 2), (unique, 0x1000014e, 2) | inferred |
| 139 | 0x39fcf4 | (ram, 0x321f70, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x8, 8)) |  | (ram, 0x321f70, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 140 | 0x39fcf4 | (stack, 0xffffffffffffffc0, 1) = indirect((stack, 0xffffffffffffffc0, 1), (const, 0xff, 4)) | (stack, 0xffffffffffffffc0, 1) | (stack, 0xffffffffffffffc0, 1), (const, 0xff, 4) | inferred |
| 141 | 0x39fcf4 | (stack, 0xffffffffffffffc2, 4) = indirect((stack, 0xffffffffffffffc2, 4), (const, 0xff, 4)) | (stack, 0xffffffffffffffc2, 4) | (stack, 0xffffffffffffffc2, 4), (const, 0xff, 4) | inferred |
| 142 | 0x39fcf4 | (stack, 0xffffffffffffffc6, 2) = indirect((stack, 0xffffffffffffffc6, 2), (const, 0xff, 4)) | (stack, 0xffffffffffffffc6, 2) | (stack, 0xffffffffffffffc6, 2), (const, 0xff, 4) | inferred |
| 143 | 0x39fcf4 | (stack, 0xffffffffffffffc8, 2) = indirect((stack, 0xffffffffffffffc8, 2), (const, 0xff, 4)) | (stack, 0xffffffffffffffc8, 2) | (stack, 0xffffffffffffffc8, 2), (const, 0xff, 4) | inferred |
| 144 | 0x39fd00 | (unique, 0x23700, 8) = copy((const, 0x816f1d, 8)) | (unique, 0x23700, 8) | (const, 0x816f1d, 8) | inferred |
| 145 | 0x39fd04 | branch((ram, 0x39fb88, 1)) |  | (ram, 0x39fb88, 1) | inferred |
| 146 | 0x39fd14 | (ram, 0x31fe80, 8)((register, 0x4000, 8), (unique, 0x100000d7, 8)) |  | (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x100000d7, 8) | inferred |
| 147 | 0x39fd14 | return  |  | (const, 0x1, 4) | inferred |
| 148 | 0x39fd14 | (unique, 0x100000d7, 8) = copy((const, 0x816dd5, 8)) | (unique, 0x100000d7, 8) | (const, 0x816dd5, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined1 | local | 0 | 0 | 0 |
| -62 | local_3e | undefined4 | local | 0 | 0 | 0 |
| -58 | local_3a | undefined2 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined2 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined1 | local | 0 | 0 | 0 |
| -39 | local_27 | undefined1 | local | 0 | 0 | 0 |
| -38 | local_26 | undefined1 | local | 0 | 0 | 0 |
| -37 | local_25 | undefined1 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined1 | local | 0 | 0 | 0 |
| -35 | local_23 | undefined1 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x39fb3c\n0x39fb5c"]
    BB1["Block 1\n0x39fd08\n0x39fd14"]
    BB2["Block 2\n0x39fb60\n0x39fb60"]
    BB3["Block 3\n0x39fb64\n0x39fb68"]
    BB4["Block 4\n0x39fb6c\n0x39fb70"]
    BB5["Block 5\n0x39fb74\n0x39fb84"]
    BB6["Block 6\n0x39fba4\n0x39fba4"]
    BB7["Block 7\n0x39fba8\n0x39fbac"]
    BB8["Block 8\n0x39fbb0\n0x39fbb4"]
    BB9["Block 9\n0x39fbdc\n0x39fbec"]
    BB10["Block 10\n0x39fbb8\n0x39fbc0"]
    BB11["Block 11\n0x39fbf0\n0x39fc20"]
    BB12["Block 12\n0x39fb90\n0x39fba0"]
    BB13["Block 13\n0x39fc24\n0x39fc2c"]
    BB14["Block 14\n0x39fc8c\n0x39fc9c"]
    BB15["Block 15\n0x39fcc0\n0x39fce0"]
    BB16["Block 16\n0x39fca0\n0x39fcb0"]
    BB17["Block 17\n0x39fc30\n0x39fc38"]
    BB18["Block 18\n0x39fc3c\n0x39fc40"]
    BB19["Block 19\n0x39fcb4\n0x39fcbc"]
    BB20["Block 20\n0x39fc44\n0x39fc48"]
    BB21["Block 21\n0x39fcfc\n0x39fd04"]
    BB22["Block 22\n0x39fc4c\n0x39fc70"]
    BB23["Block 23\n0x39fce4\n0x39fce4"]
    BB24["Block 24\n0x39fb90\n0x39fcf8"]
    BB25["Block 25\n0x39fbc4\n0x39fbd8"]
    BB26["Block 26\n0x39fc74\n0x39fc88"]
    BB27["Block 27\n0x39fb88\n0x39fba0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB27
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB26
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB25
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB25
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB24
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB23
    BB16 -->|"fallthrough"| BB24
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB23
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB27
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x39fb3c | 0x39fb5c | 0 | 2 |
| 1 | 0x39fd08 | 0x39fd14 | 1 | 0 |
| 2 | 0x39fb60 | 0x39fb60 | 1 | 2 |
| 3 | 0x39fb64 | 0x39fb68 | 1 | 2 |
| 4 | 0x39fb6c | 0x39fb70 | 1 | 2 |
| 5 | 0x39fb74 | 0x39fb84 | 2 | 1 |
| 6 | 0x39fba4 | 0x39fba4 | 2 | 2 |
| 7 | 0x39fba8 | 0x39fbac | 1 | 2 |
| 8 | 0x39fbb0 | 0x39fbb4 | 2 | 2 |
| 9 | 0x39fbdc | 0x39fbec | 1 | 2 |
| 10 | 0x39fbb8 | 0x39fbc0 | 1 | 2 |
| 11 | 0x39fbf0 | 0x39fc20 | 2 | 2 |
| 12 | 0x39fb90 | 0x39fba0 | 1 | 0 |
| 13 | 0x39fc24 | 0x39fc2c | 1 | 2 |
| 14 | 0x39fc8c | 0x39fc9c | 1 | 2 |
| 15 | 0x39fcc0 | 0x39fce0 | 1 | 1 |
| 16 | 0x39fca0 | 0x39fcb0 | 1 | 1 |
| 17 | 0x39fc30 | 0x39fc38 | 1 | 2 |
| 18 | 0x39fc3c | 0x39fc40 | 1 | 2 |
| 19 | 0x39fcb4 | 0x39fcbc | 2 | 1 |
| 20 | 0x39fc44 | 0x39fc48 | 1 | 2 |
| 21 | 0x39fcfc | 0x39fd04 | 1 | 1 |
| 22 | 0x39fc4c | 0x39fc70 | 1 | 1 |
| 23 | 0x39fce4 | 0x39fce4 | 3 | 1 |
| 24 | 0x39fb90 | 0x39fcf8 | 2 | 0 |
| 25 | 0x39fbc4 | 0x39fbd8 | 2 | 1 |
| 26 | 0x39fc74 | 0x39fc88 | 1 | 1 |
| 27 | 0x39fb88 | 0x39fba0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x39fb3c\n0x39fb5f"]
    BB1["Block 1\n0x39fb60\n0x39fb63"]
    BB2["Block 2\n0x39fb64\n0x39fb6b"]
    BB3["Block 3\n0x39fb6c\n0x39fb73"]
    BB4["Block 4\n0x39fb74\n0x39fb87"]
    BB5["Block 5\n0x39fb88\n0x39fb8f"]
    BB6["Block 6\n0x39fb90\n0x39fba3"]
    BB7["Block 7\n0x39fba4\n0x39fba7"]
    BB8["Block 8\n0x39fba8\n0x39fbaf"]
    BB9["Block 9\n0x39fbb0\n0x39fbb7"]
    BB10["Block 10\n0x39fbb8\n0x39fbc3"]
    BB11["Block 11\n0x39fbc4\n0x39fbdb"]
    BB12["Block 12\n0x39fbdc\n0x39fbef"]
    BB13["Block 13\n0x39fbf0\n0x39fc23"]
    BB14["Block 14\n0x39fc24\n0x39fc2f"]
    BB15["Block 15\n0x39fc30\n0x39fc3b"]
    BB16["Block 16\n0x39fc3c\n0x39fc43"]
    BB17["Block 17\n0x39fc44\n0x39fc4b"]
    BB18["Block 18\n0x39fc4c\n0x39fc73"]
    BB19["Block 19\n0x39fc74\n0x39fc8b"]
    BB20["Block 20\n0x39fc8c\n0x39fc9f"]
    BB21["Block 21\n0x39fca0\n0x39fcb3"]
    BB22["Block 22\n0x39fcb4\n0x39fcbf"]
    BB23["Block 23\n0x39fcc0\n0x39fce3"]
    BB24["Block 24\n0x39fce4\n0x39fce7"]
    BB25["Block 25\n0x39fce8\n0x39fcfb"]
    BB26["Block 26\n0x39fcfc\n0x39fd07"]
    BB27["Block 27\n0x39fd08\n0x39fd17"]
    BB0 -->|"CONDITIONAL JUMP"| BB27
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB19
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB5
    BB12 -->|"CONDITIONAL JUMP"| BB11
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB6
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB20
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB22
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB22
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB26
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB24
    BB19 -->|"UNCONDITIONAL JUMP"| BB5
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB25
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB6
    BB26 -->|"UNCONDITIONAL JUMP"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x39fb3c | 0x39fb5f | 9 |
| 1 | 0x39fb60 | 0x39fb63 | 1 |
| 2 | 0x39fb64 | 0x39fb6b | 2 |
| 3 | 0x39fb6c | 0x39fb73 | 2 |
| 4 | 0x39fb74 | 0x39fb87 | 5 |
| 5 | 0x39fb88 | 0x39fb8f | 2 |
| 6 | 0x39fb90 | 0x39fba3 | 5 |
| 7 | 0x39fba4 | 0x39fba7 | 1 |
| 8 | 0x39fba8 | 0x39fbaf | 2 |
| 9 | 0x39fbb0 | 0x39fbb7 | 2 |
| 10 | 0x39fbb8 | 0x39fbc3 | 3 |
| 11 | 0x39fbc4 | 0x39fbdb | 6 |
| 12 | 0x39fbdc | 0x39fbef | 5 |
| 13 | 0x39fbf0 | 0x39fc23 | 13 |
| 14 | 0x39fc24 | 0x39fc2f | 3 |
| 15 | 0x39fc30 | 0x39fc3b | 3 |
| 16 | 0x39fc3c | 0x39fc43 | 2 |
| 17 | 0x39fc44 | 0x39fc4b | 2 |
| 18 | 0x39fc4c | 0x39fc73 | 10 |
| 19 | 0x39fc74 | 0x39fc8b | 6 |
| 20 | 0x39fc8c | 0x39fc9f | 5 |
| 21 | 0x39fca0 | 0x39fcb3 | 5 |
| 22 | 0x39fcb4 | 0x39fcbf | 3 |
| 23 | 0x39fcc0 | 0x39fce3 | 9 |
| 24 | 0x39fce4 | 0x39fce7 | 1 |
| 25 | 0x39fce8 | 0x39fcfb | 5 |
| 26 | 0x39fcfc | 0x39fd07 | 3 |
| 27 | 0x39fd08 | 0x39fd17 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 3 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 13 | 17 |
| 17 | 18 |
| 17 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 13 | 23 |
| 11 | 24 |
| 8 | 25 |
| 7 | 26 |
| 2 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | info_ptr | typedef png_inforp png_info * |
| parameter | length | typedef png_uint_32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| call_arg | callee: (ram, 0x3210d0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| call_arg | callee: (ram, 0x31cf50, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| call_arg | callee: (ram, 0x321f70, 8) |
| call_arg | callee: (ram, 0x31fe80, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_handle_bKGD["png_handle_bKGD"]
    png_handle_bKGD_caller["png_handle_bKGD"]
    png_handle_bKGD_caller --> png_handle_bKGD
    png_crc_finish_callee["png_crc_finish"]
    png_handle_bKGD -->|"call"| png_crc_finish_callee
    png_chunk_benign_error_callee["png_chunk_benign_error"]
    png_handle_bKGD -->|"call"| png_chunk_benign_error_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_bKGD -->|"call"| png_crc_finish_callee
    png_read_data_callee["png_read_data"]
    png_handle_bKGD -->|"call"| png_read_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_handle_bKGD -->|"call"| png_calculate_crc_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_bKGD -->|"call"| png_crc_finish_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_bKGD -->|"call"| png_crc_finish_callee
    png_set_bKGD_callee["png_set_bKGD"]
    png_handle_bKGD -->|"call"| png_set_bKGD_callee
    png_chunk_error_callee["png_chunk_error"]
    png_handle_bKGD -->|"call"| png_chunk_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_handle_bKGD` | `—` | `0x327080` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x39fb7c` | No | No |  |
| `png_chunk_benign_error` | `—` | `0x3210d0` | `0x39fb8c` | No | Yes | png_chunk_benign_error |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x39fbcc` | No | No |  |
| `png_read_data` | `—` | `0x31cf50` | `0x39fc00` | No | Yes | png_read_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x39fc10` | No | Yes | png_calculate_crc |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x39fc1c` | No | No |  |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x39fc7c` | No | No |  |
| `png_set_bKGD` | `—` | `0x321f70` | `0x39fcf4` | No | Yes | png_set_bKGD |
| `png_chunk_error` | `—` | `0x31fe80` | `0x39fd14` | No | Yes | png_chunk_error |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9448f0` | — | — | DATA | No | Yes |
| `0x32708c` | png_handle_bKGD | — | COMPUTED_CALL | Yes | Yes |
| `0x86a3b0` | — | — | INDIRECTION | No | Yes |
| `0x8957a8` | — | — | DATA | No | Yes |
