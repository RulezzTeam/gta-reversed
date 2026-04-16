# Function: `png_handle_sPLT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x39f634` |
| **Signature** | `void png_handle_sPLT(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 183 |
| **Body Range** | `0x39f634` .. `0x39f90f` |

## Function Metadata

**Comment:**

pngrutil.c:1641
DWARF DIE: 1803c7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x39f634
 * Signature: void png_handle_sPLT(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_warning @ 0x323ee0 | (global)
 * CALLEE: png_crc_finish @ 0x39e2b8 | (global)
 * CALLEE: png_free @ 0x32cd20 | (global)
 * CALLEE: png_malloc_base @ 0x32bd40 | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: png_read_data @ 0x31cf50 | (global)
 * CALLEE: png_calculate_crc @ 0x32a910 | (global)
 * CALLEE: png_chunk_benign_error @ 0x3210d0 | (global)
 * CALLEE: png_malloc_warn @ 0x325120 | (global)
 * CALLEE: png_set_sPLT @ 0x323050 | (global)
 * CALLEE: png_chunk_error @ 0x31fe80 | (global)
 * TYPE: ulong | ulong
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: byte * | byte
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: typedef png_sPLT_t png_sPLT_struct | typedef png_sPLT_t png_sPLT_struct
 * TYPE: char * | char
 * TYPE: ushort | ushort
 * TYPE: undefined2 * | undefined2
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 */

/* pngrutil.c:1641
   DWARF DIE: 1803c7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_handle_sPLT(png_structrp png_ptr,png_inforp info_ptr,png_uint_32 length)

{
  ushort *puVar1;
  undefined2 *puVar2;
  uint uVar3;
  png_byte pVar4;
  uint uVar5;
  png_uint_32 pVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  long lVar10;
  long lVar11;
  ushort uVar12;
  png_bytep data;
  ulong length_00;
  ulong size;
  png_bytep ppVar13;
  byte *pbVar15;
  png_sPLT_t local_70;
  png_bytep ppVar14;
  
                    /* Unresolved local var: png_uint_32 skip@[???]
                       Unresolved local var: png_bytep entry_start@[???]
                       Unresolved local var: int entry_size@[???]
                       Unresolved local var: png_uint_32 data_length@[???]
                       Unresolved local var: png_uint_32 dl@[???]
                       Unresolved local var: png_size_t max_dl@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: png_sPLT_t new_palette@[???]
                       Unresolved local var: png_bytep buffer@[???]
                       Unresolved local var: png_sPLT_entryp pp@[???] */
  length_00 = (ulong)length;
  if (png_ptr->user_chunk_cache_max != 0) {
    pVar6 = png_ptr->user_chunk_cache_max - 1;
    if (pVar6 == 0) {
LAB_0039f688:
      png_crc_finish(png_ptr,length);
      return;
    }
    png_ptr->user_chunk_cache_max = pVar6;
    if (pVar6 == 1) {
      png_warning(png_ptr,"No space in chunk cache for sPLT");
      goto LAB_0039f688;
    }
  }
  if ((png_ptr->mode & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(png_ptr,"missing IHDR");
  }
  if ((png_ptr->mode >> 2 & 1) == 0) {
                    /* Begin: inline png_bytep png_read_buffer(png_structrp png_ptr,
                       png_alloc_size_t new_size, int warn)
                       Unresolved local var: png_bytep buffer@[???] */
    data = png_ptr->read_buffer;
    size = (ulong)(length + 1);
    if (data == (png_bytep)0x0) {
LAB_0039f6d0:
      data = png_malloc_base(png_ptr,size);
      if (data == (png_bytep)0x0) {
        png_crc_finish(png_ptr,length);
        pcVar9 = "out of memory";
        goto LAB_0039f794;
      }
      memset(data,0,size);
      png_ptr->read_buffer = data;
      png_ptr->read_buffer_size = size;
    }
    else if (png_ptr->read_buffer_size < size) {
      png_ptr->read_buffer = (png_bytep)0x0;
      png_ptr->read_buffer_size = 0;
      png_free(png_ptr,data);
      goto LAB_0039f6d0;
    }
                    /* Begin: inline void png_crc_read(png_structrp png_ptr, png_bytep buf,
                       png_uint_32 length) */
    png_read_data(png_ptr,data,length_00);
    png_calculate_crc(png_ptr,data,length_00);
    iVar8 = png_crc_finish(png_ptr,0);
    if (iVar8 == 0) {
      data[length_00] = '\0';
      ppVar13 = data;
      do {
        ppVar14 = ppVar13;
        ppVar13 = ppVar14 + 1;
      } while (*ppVar14 != '\0');
      if ((length < 2) || (data + (length - 2) < ppVar13)) {
        pcVar9 = "malformed sPLT chunk";
      }
      else {
        pbVar15 = ppVar14 + 2;
        pVar4 = *ppVar13;
        uVar3 = 6;
        if (pVar4 != '\b') {
          uVar3 = 10;
        }
        uVar5 = length - ((int)pbVar15 - (int)data);
        uVar7 = 0;
        if (uVar3 != 0) {
          uVar7 = uVar5 / uVar3;
        }
        local_70.depth = pVar4;
        if (uVar5 == uVar7 * uVar3) {
          local_70.nentries = uVar7;
          local_70.entries = png_malloc_warn(png_ptr,(ulong)uVar7 * 10);
          if (local_70.entries != (png_sPLT_entryp)0x0) {
            if (uVar3 <= uVar5) {
              lVar10 = 0;
              lVar11 = 1;
              while( true ) {
                if (pVar4 == '\b') {
                  puVar1 = (ushort *)((long)&(local_70.entries)->red + lVar10);
                  *puVar1 = (ushort)*pbVar15;
                  puVar1[1] = (ushort)pbVar15[1];
                  puVar1[2] = (ushort)pbVar15[2];
                  uVar12 = (ushort)pbVar15[3];
                  pbVar15 = pbVar15 + 4;
                }
                else {
                  puVar2 = (undefined2 *)((long)&(local_70.entries)->red + lVar10);
                  *puVar2 = CONCAT11(*pbVar15,pbVar15[1]);
                  puVar2[1] = CONCAT11(pbVar15[2],pbVar15[3]);
                  puVar2[2] = CONCAT11(pbVar15[4],pbVar15[5]);
                  uVar12 = CONCAT11(pbVar15[6],pbVar15[7]);
                  pbVar15 = pbVar15 + 8;
                }
                *(ushort *)((long)&(local_70.entries)->alpha + lVar10) = uVar12;
                *(ushort *)((long)&(local_70.entries)->frequency + lVar10) =
                     CONCAT11(*pbVar15,pbVar15[1]);
                if (local_70.nentries <= lVar11) break;
                pbVar15 = pbVar15 + 2;
                lVar10 = lVar10 + 10;
                lVar11 = lVar11 + 1;
                pVar4 = local_70.depth;
              }
            }
            local_70.name = (png_charp)data;
            png_set_sPLT(png_ptr,info_ptr,&local_70,1);
            png_free(png_ptr,local_70.entries);
            return;
          }
          pcVar9 = "sPLT chunk requires too much memory";
          local_70.entries = (png_sPLT_entryp)0x0;
        }
        else {
          pcVar9 = "sPLT chunk has bad length";
        }
      }
      png_warning(png_ptr,pcVar9);
    }
  }
  else {
    png_crc_finish(png_ptr,length);
    pcVar9 = "out of place";
LAB_0039f794:
    png_chunk_benign_error(png_ptr,pcVar9);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x39f634` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x39f654` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x39f654` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x45c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x39f658` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x39f660` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x39f660` | **CBRANCH** | `` | `(ram, 0x39f698, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x39f664` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 7 | `0x39f664` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x39f668` | **CBRANCH** | `` | `(ram, 0x39f688, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x39f66c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 10 | `0x39f670` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x7a800, 4)` | Store value to memory address |
| 11 | `0x39f670` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x45c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x39f674` | **CBRANCH** | `` | `(ram, 0x39f698, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x39f684` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x1000013d, 8)` | Direct function call |
| 14 | `0x39f684` | **COPY** | `(unique, 0x1000013d, 8)` | `(const, 0x816e8e, 8)` | Direct copy/assignment of a value |
| 15 | `0x39f690` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 16 | `0x39f698` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x39f698` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x39f69c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 19 | `0x39f69c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x39f69c` | **CBRANCH** | `` | `(ram, 0x39f900, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x39f6a0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x39f6a0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 23 | `0x39f6a0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 24 | `0x39f6a0` | **CBRANCH** | `` | `(ram, 0x39f768, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x39f6a4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x39f6a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x490, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x39f6a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer addition |
| 28 | `0x39f6a8` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 29 | `0x39f6ac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 30 | `0x39f6ac` | **CBRANCH** | `` | `(ram, 0x39f6d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x39f6b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x39f6b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x498, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x39f6b4` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (register, 0x40b8, 8)` | Unsigned integer less-than (<) |
| 34 | `0x39f6b8` | **CBRANCH** | `` | `(ram, 0x39f6fc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 35 | `0x39f6bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x490, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x39f6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 37 | `0x39f6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 38 | `0x39f6c8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x498, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x39f6cc` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x40a8, 8)` | Direct function call |
| 40 | `0x39f6cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x39f6cc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x39f6cc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x39f6d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x39f6d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x39f6d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x39f6d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32bd40, 8), (register, 0x4000, 8), (register, 0x40b8, 8)` | Direct function call |
| 47 | `0x39f6d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x39f6d8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x39f6d8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x39f6e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 51 | `0x39f6e0` | **CBRANCH** | `` | `(ram, 0x39f780, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 52 | `0x39f6f0` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 53 | `0x39f6f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x39f6f0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x39f6f0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x39f6f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 57 | `0x39f6f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x490, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x39f6f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b8, 8)` | Store value to memory address |
| 59 | `0x39f6f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x498, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x39f6fc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x39f6fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x39f6fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x39f6fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x39f70c` | **CALL** | `` | `(ram, 0x31cf50, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (re...` | Direct function call |
| 65 | `0x39f70c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x39f70c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x39f70c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x39f71c` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (re...` | Direct function call |
| 69 | `0x39f71c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x39f71c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x39f71c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x39f728` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 73 | `0x39f728` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x39f728` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x39f728` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x39f72c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 77 | `0x39f72c` | **CBRANCH** | `` | `(ram, 0x39f79c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 78 | `0x39f730` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x39f730` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 80 | `0x39f734` | **COPY** | `(unique, 0x1000021f, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 81 | `0x39f738` | **PTRADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x39f738` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 83 | `0x39f738` | **MULTIEQUAL** | `(unique, 0x1000022f, 8)` | `(unique, 0x1000021f, 8), (unique, 0x10000227, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x39f738` | **COPY** | `(register, 0x40b8, 8)` | `(unique, 0x1000022f, 8)` | Direct copy/assignment of a value |
| 85 | `0x39f73c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 86 | `0x39f73c` | **CBRANCH** | `` | `(ram, 0x39f738, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 87 | `0x39f73c` | **COPY** | `(unique, 0x10000227, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 88 | `0x39f740` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 89 | `0x39f740` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer subtraction |
| 90 | `0x39f740` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x7a800, 4)` | Zero-extend integer to a larger bit-width |
| 91 | `0x39f744` | **CBRANCH** | `` | `(ram, 0x39f754, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 92 | `0x39f748` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x39f750` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x24100, 8), (register, 0x40b8, 8)` | Unsigned integer less-than (<) |
| 94 | `0x39f750` | **CBRANCH** | `` | `(ram, 0x39f7b8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 95 | `0x39f758` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x816eaf, 8)` | Direct copy/assignment of a value |
| 96 | `0x39f758` | **COPY** | `(unique, 0x10000242, 1)` | `(stack, 0xffffffffffffff98, 1)` | Direct copy/assignment of a value |
| 97 | `0x39f75c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x39f75c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(unique, 0x10000242, 1), (unique, 0x10000248, 1), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x39f75c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x39f75c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x39f760` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 102 | `0x39f760` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x39f760` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x39f760` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x39f764` | **BRANCH** | `` | `(ram, 0x39f79c, 1)` | Unconditional jump to target address |
| 106 | `0x39f770` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 107 | `0x39f778` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x816dc8, 8)` | Direct copy/assignment of a value |
| 108 | `0x39f77c` | **BRANCH** | `` | `(ram, 0x39f794, 1)` | Unconditional jump to target address |
| 109 | `0x39f788` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 110 | `0x39f790` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x81823d, 8)` | Direct copy/assignment of a value |
| 111 | `0x39f794` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x39f798` | **CALL** | `` | `(ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 113 | `0x39f7b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 114 | `0x39f7b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 115 | `0x39f7b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 116 | `0x39f7b8` | **PTRADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x39f7b8` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 118 | `0x39f7c0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 119 | `0x39f7c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x8, 1)` | Integer inequality comparison (!=) |
| 120 | `0x39f7c8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x40b8, 4), (register, 0x40a8, 4)` | Integer subtraction |
| 121 | `0x39f7c8` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 122 | `0x39f7c8` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 123 | `0x39f7cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 124 | `0x39f7cc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000217, 4), (unique, 0x1000021b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x39f7cc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 126 | `0x39f7cc` | **COPY** | `(unique, 0x10000217, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 127 | `0x39f7cc` | **COPY** | `(unique, 0x1000021b, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 128 | `0x39f7d0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4010, 4), (unique, 0x79a00, 4)` | Integer subtraction |
| 129 | `0x39f7d4` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 130 | `0x39f7d4` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 131 | `0x39f7d4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 132 | `0x39f7d4` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x79a00, 4), (unique, 0x3b200, 4)` | Unsigned integer division |
| 133 | `0x39f7d4` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x39f7d8` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (unique, 0x3b200, 4)` | Integer multiplication |
| 135 | `0x39f7e0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x79a00, 4), (unique, 0x55500, 4)` | Integer equality comparison (==) |
| 136 | `0x39f7e0` | **CBRANCH** | `` | `(ram, 0x39f7f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 137 | `0x39f7e0` | **COPY** | `(unique, 0x10000248, 1)` | `(unique, 0x49f00, 1)` | Direct copy/assignment of a value |
| 138 | `0x39f7e8` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x816ec4, 8)` | Direct copy/assignment of a value |
| 139 | `0x39f7ec` | **BRANCH** | `` | `(ram, 0x39f75c, 1)` | Unconditional jump to target address |
| 140 | `0x39f7f0` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x82b00, 4)` | Zero-extend integer to a larger bit-width |
| 141 | `0x39f7f0` | **INT_MULT** | `(register, 0x4008, 8)` | `(unique, 0x85000, 8), (const, 0xa, 8)` | Integer multiplication |
| 142 | `0x39f7fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325120, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 143 | `0x39f7fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(unique, 0x10000248, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x39f7fc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000244, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x39f7fc` | **COPY** | `(unique, 0x10000244, 4)` | `(unique, 0x82b00, 4)` | Direct copy/assignment of a value |
| 146 | `0x39f804` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 147 | `0x39f804` | **CBRANCH** | `` | `(ram, 0x39f8f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 148 | `0x39f80c` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x3b200, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 149 | `0x39f80c` | **CBRANCH** | `` | `(ram, 0x39f8cc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 150 | `0x39f810` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 151 | `0x39f814` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 152 | `0x39f818` | **BRANCH** | `` | `(ram, 0x39f830, 1)` | Unconditional jump to target address |
| 153 | `0x39f818` | **COPY** | `(unique, 0x10000237, 1)` | `(unique, 0x49f00, 1)` | Direct copy/assignment of a value |
| 154 | `0x39f824` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x39f828` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xa, 8)` | Integer addition |
| 156 | `0x39f82c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 157 | `0x39f82c` | **COPY** | `(unique, 0x10000238, 1)` | `(stack, 0xffffffffffffff98, 1)` | Direct copy/assignment of a value |
| 158 | `0x39f830` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x39f830` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x39f830` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x39f830` | **MULTIEQUAL** | `(unique, 0x100000c0, 1)` | `(unique, 0x10000237, 1), (unique, 0x10000238, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x39f834` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000c0, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 163 | `0x39f838` | **CBRANCH** | `` | `(ram, 0x39f864, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 164 | `0x39f83c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 165 | `0x39f83c` | **INT_ZEXT** | `(register, 0x4050, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 166 | `0x39f840` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x39f840` | **INT_ADD** | `(unique, 0x10000261, 8)` | `(unique, 0x10000259, 8), (register, 0x4040, 8)` | Integer addition |
| 168 | `0x39f840` | **CAST** | `(unique, 0x10000259, 8)` | `(unique, 0x10000195, 8)` | Type cast without changing bit representation |
| 169 | `0x39f840` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000261, 8)` | Type cast without changing bit representation |
| 170 | `0x39f844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4050, 2)` | Store value to memory address |
| 171 | `0x39f848` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x39f848` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 173 | `0x39f848` | **INT_ZEXT** | `(register, 0x4050, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 174 | `0x39f84c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2)` | Store value to memory address |
| 175 | `0x39f84c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x39f850` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x39f850` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 178 | `0x39f850` | **INT_ZEXT** | `(register, 0x4050, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 179 | `0x39f854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2)` | Store value to memory address |
| 180 | `0x39f854` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x39f858` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40b8, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x39f858` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 183 | `0x39f858` | **INT_ZEXT** | `(register, 0x4058, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 184 | `0x39f85c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x39f860` | **BRANCH** | `` | `(ram, 0x39f8a8, 1)` | Unconditional jump to target address |
| 186 | `0x39f864` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 187 | `0x39f868` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x39f868` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 189 | `0x39f86c` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x39f86c` | **INT_ADD** | `(unique, 0x10000251, 8)` | `(unique, 0x10000249, 8), (register, 0x4040, 8)` | Integer addition |
| 191 | `0x39f86c` | **CAST** | `(unique, 0x10000249, 8)` | `(unique, 0x100001b5, 8)` | Type cast without changing bit representation |
| 192 | `0x39f86c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000251, 8)` | Type cast without changing bit representation |
| 193 | `0x39f870` | **PIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 194 | `0x39f874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 195 | `0x39f878` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x39f878` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 197 | `0x39f87c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40b8, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x39f87c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 199 | `0x39f880` | **PIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 200 | `0x39f884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 201 | `0x39f884` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x39f888` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x39f888` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 204 | `0x39f88c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40b8, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x39f88c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 206 | `0x39f890` | **PIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 207 | `0x39f894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 208 | `0x39f894` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x39f898` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40b8, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x39f898` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 211 | `0x39f89c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40b8, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x39f89c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 213 | `0x39f8a0` | **PIECE** | `(unique, 0x1000011f, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 214 | `0x39f8a4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x39f8a8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x39f8a8` | **MULTIEQUAL** | `(register, 0x4058, 2)` | `(register, 0x4058, 2), (unique, 0x1000011f, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x39f8ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4058, 2)` | Store value to memory address |
| 218 | `0x39f8ac` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x39f8ac` | **INT_ADD** | `(unique, 0x10000271, 8)` | `(unique, 0x10000269, 8), (register, 0x4040, 8)` | Integer addition |
| 220 | `0x39f8ac` | **CAST** | `(unique, 0x10000269, 8)` | `(unique, 0x100001ed, 8)` | Type cast without changing bit representation |
| 221 | `0x39f8ac` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000271, 8)` | Type cast without changing bit representation |
| 222 | `0x39f8b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 223 | `0x39f8b4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x39f8b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 225 | `0x39f8b8` | **PIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 226 | `0x39f8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 227 | `0x39f8bc` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x39f8bc` | **INT_ADD** | `(unique, 0x10000281, 8)` | `(unique, 0x10000279, 8), (register, 0x4040, 8)` | Integer addition |
| 229 | `0x39f8bc` | **CAST** | `(unique, 0x10000279, 8)` | `(unique, 0x10000205, 8)` | Type cast without changing bit representation |
| 230 | `0x39f8bc` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000281, 8)` | Type cast without changing bit representation |
| 231 | `0x39f8c0` | **INT_SEXT** | `(register, 0x4058, 8)` | `(stack, 0xffffffffffffffa8, 4)` | Sign-extend integer to a larger bit-width |
| 232 | `0x39f8c8` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4058, 8), (register, 0x4048, 8)` | Signed integer less-than-or-equal (<=) |
| 233 | `0x39f8c8` | **CBRANCH** | `` | `(ram, 0x39f81c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 234 | `0x39f8e0` | **CALL** | `` | `(ram, 0x323050, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 235 | `0x39f8e0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x10000239, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x39f8e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x39f8e0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x4000, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x39f8e0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x39f8e0` | **COPY** | `(unique, 0x10000239, 8)` | `(unique, 0x10000289, 8)` | Direct copy/assignment of a value |
| 240 | `0x39f8e0` | **CAST** | `(unique, 0x10000289, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 241 | `0x39f8ec` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffa0...` | Direct function call |
| 242 | `0x39f8ec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x39f8ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x39f8ec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x39f8ec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x39f8f8` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x816ede, 8)` | Direct copy/assignment of a value |
| 247 | `0x39f8fc` | **BRANCH** | `` | `(ram, 0x39f75c, 1)` | Unconditional jump to target address |
| 248 | `0x39f8fc` | **COPY** | `(unique, 0x1000012d, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 249 | `0x39f90c` | **CALL** | `` | `(ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x10000135, 8)` | Direct function call |
| 250 | `0x39f90c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 251 | `0x39f90c` | **COPY** | `(unique, 0x10000135, 8)` | `(const, 0x816dd5, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_DIV | Unsigned integer division |
| INT_MULT | Integer multiplication |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CAST | Type cast without changing bit representation |
| PIECE | Concatenate two values into a larger one |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| length_00 | (register, 0x40b0, 8) | ? | — | 38 | 214 | 176 |
| data | (register, 0x4000, 8) | ? | — | 177 | 1487 | 1310 |
| data | (register, 0x40a8, 8) | ? | — | 196 | 1968 | 1772 |
| data | (register, 0x40a8, 8) | ? | — | 133 | 1487 | 1354 |
| ppVar13 | (unique, 0x1000021f, 8) | ? | — | 1512 | 1949 | 437 |
| ppVar13 | (unique, 0x10000227, 8) | ? | — | 1512 | 1950 | 438 |
| ppVar13 | (unique, 0x1000022f, 8) | ? | — | 1512 | 1951 | 439 |
| ppVar13 | (register, 0x40b8, 8) | ? | — | 218 | 1950 | 1732 |
| size | (register, 0x40b8, 8) | ? | — | 140 | 190 | 50 |
| pbVar15 | (unique, 0x23700, 8) | ? | — | 387 | 1391 | 1004 |
| pbVar15 | (unique, 0x23700, 8) | ? | — | 593 | 1391 | 798 |
| pbVar15 | (unique, 0x23700, 8) | ? | — | 464 | 1508 | 1044 |
| pbVar15 | (register, 0x4050, 8) | ? | — | 403 | 1391 | 988 |
| pbVar15 | (register, 0x40b8, 8) | ? | — | 357 | 1508 | 1151 |
| pbVar15 | (register, 0x40b8, 8) | ? | — | 268 | 1508 | 1240 |
| ppVar14 | (register, 0x40b8, 8) | ? | — | 218 | 1951 | 1733 |
| png_ptr | (register, 0x4000, 8) | ? | — | 78 | 1928 | 1850 |
| info_ptr | (register, 0x4008, 8) | ? | — | 449 | 449 | 0 |
| length | (register, 0x4010, 4) | ? | — | 38 | 624 | 586 |
| pVar6 | (unique, 0x7a800, 4) | ? | — | 45 | 65 | 20 |
| uVar5 | (unique, 0x79a00, 4) | ? | — | 291 | 337 | 46 |
| iVar8 | (register, 0x4000, 4) | ? | — | 206 | 207 | 1 |
| uVar7 | (unique, 0x82b00, 4) | ? | — | 298 | 1958 | 1660 |
| uVar7 | (unique, 0x82b00, 4) | ? | — | 293 | 944 | 651 |
| uVar7 | (unique, 0x82b00, 4) | ? | — | 296 | 944 | 648 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 471 | 1324 | 853 |
| lVar10 | (register, 0x4040, 8) | ? | — | 471 | 1944 | 1473 |
| lVar10 | (register, 0x4040, 8) | ? | — | 339 | 1324 | 985 |
| local_70 | (unique, 0x1000012d, 8) | ? | — | 1676 | 1914 | 238 |
| local_70 | (register, 0x4000, 8) | ? | — | 322 | 1943 | 1621 |
| local_70 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1661 | 1679 | 18 |
| local_70 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1661 | 1679 | 18 |
| local_70 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1662 | 1679 | 17 |
| local_70 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1662 | 1665 | 3 |
| local_70 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1665 | 1677 | 12 |
| local_70 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1666 | 1677 | 11 |
| local_70 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1666 | 1667 | 1 |
| local_70 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1667 | 1668 | 1 |
| local_70 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1668 | 1676 | 8 |
| local_70 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1672 | 1676 | 4 |
| local_70 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1672 | 1672 | 0 |
| local_70 | (stack, 0xffffffffffffffa0, 8) | ? | — | 454 | 1671 | 1217 |
| local_70 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1671 | 1671 | 0 |
| pcVar9 | (unique, 0x23700, 8) | ? | — | 614 | 1244 | 630 |
| pcVar9 | (unique, 0x23700, 8) | ? | — | 629 | 1244 | 615 |
| pcVar9 | (unique, 0x23700, 8) | ? | — | 259 | 1243 | 984 |
| pcVar9 | (unique, 0x23700, 8) | ? | — | 310 | 1243 | 933 |
| pcVar9 | (unique, 0x23700, 8) | ? | — | 601 | 1243 | 642 |
| pcVar9 | (register, 0x4008, 8) | ? | — | 620 | 1244 | 624 |
| pcVar9 | (register, 0x4008, 8) | ? | — | 265 | 1243 | 978 |
| uVar12 | (unique, 0x1000011f, 2) | ? | — | 1613 | 1912 | 299 |
| uVar12 | (register, 0x4058, 2) | ? | — | 401 | 1912 | 1511 |
| uVar12 | (register, 0x4058, 2) | ? | — | 383 | 1912 | 1529 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 478 | 1355 | 877 |
| lVar11 | (register, 0x4048, 8) | ? | — | 440 | 1355 | 915 |
| lVar11 | (register, 0x4048, 8) | ? | — | 340 | 1355 | 1015 |
| puVar2 | (unique, 0x24100, 8) | ? | — | 514 | 1961 | 1447 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 368 | 1963 | 1595 |
| pVar4 | (unique, 0x49f00, 1) | ? | — | 269 | 1959 | 1690 |
| pVar4 | (unique, 0x100000c0, 1) | ? | — | 349 | 1568 | 1219 |
| pVar4 | (unique, 0x10000237, 1) | ? | — | 1568 | 1952 | 384 |
| pVar4 | (unique, 0x10000238, 1) | ? | — | 1568 | 1953 | 385 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 294 | 888 | 594 |
| uVar3 | (unique, 0x10000217, 4) | ? | — | 888 | 1947 | 1059 |
| uVar3 | (unique, 0x1000021b, 4) | ? | — | 888 | 1948 | 1060 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| length | typedef png_uint_32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| data | (register, 0x40a8, 8) | 0x39f6fc | CALL@0x39f70c, CALL@0x39f71c, PTRADD@0x39f730, COPY@0x39f734, PTRADD@0x39f748, SUBPIECE... |
| ppVar13 | (unique, 0x1000022f, 8) | 0x39f738 | COPY@0x39f738 |
| pbVar15 | (register, 0x4050, 8) | 0x39f8a8 | LOAD@0x39f8b0, PTRADD@0x39f8b4, PTRADD@0x39f824 |
| pbVar15 | (register, 0x40b8, 8) | 0x39f830 | LOAD@0x39f864, PTRADD@0x39f868, PTRADD@0x39f878, PTRADD@0x39f87c, PTRADD@0x39f888, PTRA... |
| uVar7 | (unique, 0x82b00, 4) | 0x39f7d4 | INT_MULT@0x39f7d8, INT_ZEXT@0x39f7f0, COPY@0x39f7fc |
| lVar10 | (register, 0x4040, 8) | 0x39f830 | INT_ADD@0x39f86c, INT_ADD@0x39f840, INT_ADD@0x39f8ac, INT_ADD@0x39f8bc, INT_ADD@0x39f828 |
| local_70 | (stack, 0xffffffffffffffa0, 8) | 0x39f6d0 | INDIRECT@0x39f6d8 |
| local_70 | (stack, 0xffffffffffffffa0, 8) | 0x39f6fc | INDIRECT@0x39f70c |
| local_70 | (stack, 0xffffffffffffffa0, 8) | 0x39f75c | INDIRECT@0x39f760 |
| pcVar9 | (register, 0x4008, 8) | 0x39f794 | CALL@0x39f798 |
| pcVar9 | (register, 0x4008, 8) | 0x39f75c | CALL@0x39f760 |
| uVar12 | (register, 0x4058, 2) | 0x39f8a8 | STORE@0x39f8ac |
| lVar11 | (register, 0x4048, 8) | 0x39f830 | INT_SLESSEQUAL@0x39f8c8, INT_ADD@0x39f82c |
| pVar4 | (unique, 0x100000c0, 1) | 0x39f830 | INT_EQUAL@0x39f834 |
| uVar3 | (unique, 0x3b200, 4) | 0x39f7cc | INT_NOTEQUAL@0x39f7d4, INT_DIV@0x39f7d4, INT_MULT@0x39f7d8, INT_LESSEQUAL@0x39f80c |

### SSA Def-Use Graph

Nodes: 65 | Edges: 219

## Decompiler AST

Nodes: 545 | Edges: 544

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x39f634 | — |
| block_1 | BlockNode | B1 | 0x39f664 | — |
| block_2 | BlockNode | B2 | 0x39f66c | — |
| block_3 | BlockNode | B3 | 0x39f678 | — |
| block_4 | BlockNode | B4 | 0x39f688 | — |
| block_5 | BlockNode | B5 | 0x39f698 | — |
| block_6 | BlockNode | B6 | 0x39f900 | — |
| block_7 | BlockNode | B7 | 0x39f6a0 | — |
| block_8 | BlockNode | B8 | 0x39f768 | — |
| block_9 | BlockNode | B9 | 0x39f6a4 | — |
| block_10 | BlockNode | B10 | 0x39f6b0 | — |
| block_11 | BlockNode | B11 | 0x39f6bc | — |
| block_12 | BlockNode | B12 | 0x39f6d0 | — |
| block_13 | BlockNode | B13 | 0x39f780 | — |
| block_14 | BlockNode | B14 | 0x39f794 | — |
| block_15 | BlockNode | B15 | 0x39f6e4 | — |
| block_16 | BlockNode | B16 | 0x39f6fc | — |
| block_17 | BlockNode | B17 | 0x39f730 | — |
| block_18 | BlockNode | B18 | 0x39f738 | — |
| block_19 | BlockNode | B19 | 0x39f740 | — |
| block_20 | BlockNode | B20 | 0x39f748 | — |
| block_21 | BlockNode | B21 | 0x39f754 | — |
| block_22 | BlockNode | B22 | 0x39f7b8 | — |
| block_23 | BlockNode | B23 | 0x39f7cc | — |
| block_24 | BlockNode | B24 | 0x39f7cc | — |
| block_25 | BlockNode | B25 | 0x39f7d4 | — |
| block_26 | BlockNode | B26 | 0x39f7d4 | — |
| block_27 | BlockNode | B27 | 0x39f7f0 | — |
| block_28 | BlockNode | B28 | 0x39f808 | — |
| block_29 | BlockNode | B29 | 0x39f810 | — |
| block_30 | BlockNode | B30 | 0x39f830 | — |
| block_31 | BlockNode | B31 | 0x39f864 | — |
| block_32 | BlockNode | B32 | 0x39f83c | — |
| block_33 | BlockNode | B33 | 0x39f8a8 | — |
| block_34 | BlockNode | B34 | 0x39f81c | — |
| block_35 | BlockNode | B35 | 0x39f79c | — |
| block_36 | BlockNode | B36 | 0x39f8f4 | — |
| block_37 | BlockNode | B37 | 0x39f7e4 | — |
| block_38 | BlockNode | B38 | 0x39f75c | — |
| block_39 | BlockNode | B39 | 0x39f79c | — |
| stmt_0 | StmtNode | assignment | 0x39f634 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | load | 0x39f654 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x39f654 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x45c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x39f658 | 3 |
| expr_7 | ExprNode | (register, 0x40b0, 8) (register, 0x4010, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x39f660 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x39f660 | 5 |
| expr_11 | ExprNode | None (ram, 0x39f698, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x39f664 | 6 |
| expr_13 | ExprNode | (unique, 0x7a800, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x39f664 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x7a800, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x39f668 | 8 |
| expr_17 | ExprNode | None (ram, 0x39f688, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x39f66c | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x7a800, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | store | 0x39f670 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x7a800, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x39f670 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x45c, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x39f674 | 12 |
| expr_25 | ExprNode | None (ram, 0x39f698, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | call | 0x39f684 | 13 |
| expr_27 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x1000013d, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x39f684 | 14 |
| expr_29 | ExprNode | (unique, 0x1000013d, 8) (const, 0x816e8e, 8) | — | — |
| stmt_30 | StmtNode | call | 0x39f690 | 15 |
| expr_31 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_32 | StmtNode | load | 0x39f698 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x39f698 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x39f69c | 18 |
| expr_37 | ExprNode | (unique, 0x30a00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x39f69c | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x39f69c | 20 |
| expr_41 | ExprNode | None (ram, 0x39f900, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x39f6a0 | 21 |
| expr_43 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x39f6a0 | 22 |
| expr_45 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x39f6a0 | 23 |
| expr_47 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x39f6a0 | 24 |
| expr_49 | ExprNode | None (ram, 0x39f768, 1), (unique, 0x30c00, 1) | — | — |
| stmt_50 | StmtNode | load | 0x39f6a4 | 25 |
| expr_51 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x39f6a4 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x490, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x39f6a8 | 27 |
| expr_55 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x39f6a8 | 28 |
| expr_57 | ExprNode | (register, 0x40b8, 8) (unique, 0x22f00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x39f6ac | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x39f6ac | 30 |
| expr_61 | ExprNode | None (ram, 0x39f6d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | load | 0x39f6b0 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x39f6b0 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x498, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x39f6b4 | 33 |
| expr_67 | ExprNode | (register, 0x105, 1) (register, 0x4040, 8), (register, 0x40b8, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x39f6b8 | 34 |
| expr_69 | ExprNode | None (ram, 0x39f6fc, 1), (register, 0x105, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x39f6bc | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x490, 8) | — | — |
| stmt_72 | StmtNode | store | 0x39f6c8 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | store | 0x39f6c8 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x39f6c8 | 38 |
| expr_77 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x498, 8) | — | — |
| stmt_78 | StmtNode | call | 0x39f6cc | 39 |
| expr_79 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x39f6cc | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0xad, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x39f6cc | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xad, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x39f6cc | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xad, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x39f6d0 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (stack, 0xffff... | — | — |
| stmt_88 | StmtNode | assignment | 0x39f6d0 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x39f6d0 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | call | 0x39f6d8 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (ram, 0x32bd40, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_94 | StmtNode | assignment | 0x39f6d8 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0xb1, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x39f6d8 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xb1, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x39f6d8 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xb1, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x39f6e0 | 50 |
| expr_101 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x39f6e0 | 51 |
| expr_103 | ExprNode | None (ram, 0x39f780, 1), (unique, 0x31600, 1) | — | — |
| stmt_104 | StmtNode | call | 0x39f6f0 | 52 |
| expr_105 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_106 | StmtNode | assignment | 0x39f6f0 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0xba, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x39f6f0 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xba, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x39f6f0 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xba, 4) | — | — |
| stmt_112 | StmtNode | store | 0x39f6f4 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x39f6f4 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x490, 8) | — | — |
| stmt_116 | StmtNode | store | 0x39f6f8 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x39f6f8 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x498, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x39f6fc | 60 |
| expr_121 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x39f6fc | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (stack, 0xffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x39f6fc | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x39f6fc | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_128 | StmtNode | call | 0x39f70c | 64 |
| expr_129 | ExprNode | None (ram, 0x31cf50, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (regis... | — | — |
| stmt_130 | StmtNode | assignment | 0x39f70c | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0xc4, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x39f70c | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xc4, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x39f70c | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xc4, 4) | — | — |
| stmt_136 | StmtNode | call | 0x39f71c | 68 |
| expr_137 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (regis... | — | — |
| stmt_138 | StmtNode | assignment | 0x39f71c | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0xc9, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x39f71c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xc9, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x39f71c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xc9, 4) | — | — |
| stmt_144 | StmtNode | call | 0x39f728 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 4) (ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x39f728 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0xce, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x39f728 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xce, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x39f728 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xce, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x39f72c | 76 |
| expr_153 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x39f72c | 77 |
| expr_155 | ExprNode | None (ram, 0x39f79c, 1), (unique, 0x31300, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x39f730 | 78 |
| expr_157 | ExprNode | (unique, 0xe300, 8) (register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0x1... | — | — |
| stmt_158 | StmtNode | store | 0x39f730 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x39f734 | 80 |
| expr_161 | ExprNode | (unique, 0x1000021f, 8) (register, 0x40a8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x39f738 | 81 |
| expr_163 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_164 | StmtNode | load | 0x39f738 | 82 |
| expr_165 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x39f738 | 83 |
| expr_167 | ExprNode | (unique, 0x1000022f, 8) (unique, 0x1000021f, 8), (unique, 0x10000227, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x39f738 | 84 |
| expr_169 | ExprNode | (register, 0x40b8, 8) (unique, 0x1000022f, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x39f73c | 85 |
| expr_171 | ExprNode | (unique, 0x31300, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | branch | 0x39f73c | 86 |
| expr_173 | ExprNode | None (ram, 0x39f738, 1), (unique, 0x31300, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x39f73c | 87 |
| expr_175 | ExprNode | (unique, 0x10000227, 8) (register, 0x40b8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x39f740 | 88 |
| expr_177 | ExprNode | (register, 0x105, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x39f740 | 89 |
| expr_179 | ExprNode | (unique, 0x7a800, 4) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x39f740 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (unique, 0x7a800, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x39f744 | 91 |
| expr_183 | ExprNode | None (ram, 0x39f754, 1), (register, 0x105, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x39f748 | 92 |
| expr_185 | ExprNode | (unique, 0x24100, 8) (register, 0x40a8, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_186 | StmtNode | assignment | 0x39f750 | 93 |
| expr_187 | ExprNode | (unique, 0x2000, 1) (unique, 0x24100, 8), (register, 0x40b8, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x39f750 | 94 |
| expr_189 | ExprNode | None (ram, 0x39f7b8, 1), (unique, 0x2000, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x39f758 | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (const, 0x816eaf, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x39f758 | 96 |
| expr_193 | ExprNode | (unique, 0x10000242, 1) (stack, 0xffffffffffffff98, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x39f75c | 97 |
| expr_195 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x... | — | — |
| stmt_196 | StmtNode | assignment | 0x39f75c | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff98, 1) (unique, 0x10000242, 1), (unique, 0x10000248, ... | — | — |
| stmt_198 | StmtNode | assignment | 0x39f75c | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x39f75c | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_202 | StmtNode | call | 0x39f760 | 101 |
| expr_203 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x39f760 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0x109, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x39f760 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x109, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x39f760 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x109, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x39f764 | 105 |
| expr_211 | ExprNode | None (ram, 0x39f79c, 1) | — | — |
| stmt_212 | StmtNode | call | 0x39f770 | 106 |
| expr_213 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x39f778 | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (const, 0x816dc8, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x39f77c | 108 |
| expr_217 | ExprNode | None (ram, 0x39f794, 1) | — | — |
| stmt_218 | StmtNode | call | 0x39f788 | 109 |
| expr_219 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x39f790 | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (const, 0x81823d, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x39f794 | 111 |
| expr_223 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_224 | StmtNode | call | 0x39f798 | 112 |
| expr_225 | ExprNode | None (ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_226 | StmtNode | return | 0x39f7b4 | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | return | 0x39f7b4 | 114 |
| expr_229 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | return | 0x39f7b4 | 115 |
| expr_231 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x39f7b8 | 116 |
| expr_233 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_234 | StmtNode | load | 0x39f7b8 | 117 |
| expr_235 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x39f7c0 | 118 |
| expr_237 | ExprNode | (register, 0x4048, 4) (const, 0x6, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x39f7c4 | 119 |
| expr_239 | ExprNode | (register, 0x108, 1) (unique, 0x49f00, 1), (const, 0x8, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x39f7c8 | 120 |
| expr_241 | ExprNode | (unique, 0x79a00, 4) (register, 0x40b8, 4), (register, 0x40a8, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x39f7c8 | 121 |
| expr_243 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x39f7c8 | 122 |
| expr_245 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 8), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x39f7cc | 123 |
| expr_247 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x39f7cc | 124 |
| expr_249 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000217, 4), (unique, 0x1000021b, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x39f7cc | 125 |
| expr_251 | ExprNode | (register, 0x4040, 4) (const, 0xa, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x39f7cc | 126 |
| expr_253 | ExprNode | (unique, 0x10000217, 4) (register, 0x4048, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x39f7cc | 127 |
| expr_255 | ExprNode | (unique, 0x1000021b, 4) (register, 0x4040, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x39f7d0 | 128 |
| expr_257 | ExprNode | (unique, 0x79a00, 4) (register, 0x4010, 4), (unique, 0x79a00, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x39f7d4 | 129 |
| expr_259 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x39f7d4 | 130 |
| expr_261 | ExprNode | (unique, 0x82c00, 1) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x39f7d4 | 131 |
| expr_263 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x39f7d4 | 132 |
| expr_265 | ExprNode | (unique, 0x82b00, 4) (unique, 0x79a00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x39f7d4 | 133 |
| expr_267 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x39f7d8 | 134 |
| expr_269 | ExprNode | (unique, 0x55500, 4) (unique, 0x82b00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x39f7e0 | 135 |
| expr_271 | ExprNode | (unique, 0x31500, 1) (unique, 0x79a00, 4), (unique, 0x55500, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x39f7e0 | 136 |
| expr_273 | ExprNode | None (ram, 0x39f7f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x39f7e0 | 137 |
| expr_275 | ExprNode | (unique, 0x10000248, 1) (unique, 0x49f00, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x39f7e8 | 138 |
| expr_277 | ExprNode | (unique, 0x23700, 8) (const, 0x816ec4, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x39f7ec | 139 |
| expr_279 | ExprNode | None (ram, 0x39f75c, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x39f7f0 | 140 |
| expr_281 | ExprNode | (unique, 0x85000, 8) (unique, 0x82b00, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x39f7f0 | 141 |
| expr_283 | ExprNode | (register, 0x4008, 8) (unique, 0x85000, 8), (const, 0xa, 8) | — | — |
| stmt_284 | StmtNode | call | 0x39f7fc | 142 |
| expr_285 | ExprNode | (register, 0x4000, 8) (ram, 0x325120, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_286 | StmtNode | assignment | 0x39f7fc | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff98, 1) (unique, 0x10000248, 1), (const, 0x142, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x39f7fc | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x10000244, 4), (const, 0x142, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x39f7fc | 145 |
| expr_291 | ExprNode | (unique, 0x10000244, 4) (unique, 0x82b00, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x39f804 | 146 |
| expr_293 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x39f804 | 147 |
| expr_295 | ExprNode | None (ram, 0x39f8f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x39f80c | 148 |
| expr_297 | ExprNode | (unique, 0x1d00, 1) (unique, 0x3b200, 4), (unique, 0x79a00, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x39f80c | 149 |
| expr_299 | ExprNode | None (ram, 0x39f8cc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x39f810 | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x39f814 | 151 |
| expr_303 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x39f818 | 152 |
| expr_305 | ExprNode | None (ram, 0x39f830, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x39f818 | 153 |
| expr_307 | ExprNode | (unique, 0x10000237, 1) (unique, 0x49f00, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x39f824 | 154 |
| expr_309 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x39f828 | 155 |
| expr_311 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xa, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x39f82c | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x39f82c | 157 |
| expr_315 | ExprNode | (unique, 0x10000238, 1) (stack, 0xffffffffffffff98, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x39f830 | 158 |
| expr_317 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x39f830 | 159 |
| expr_319 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x39f830 | 160 |
| expr_321 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x39f830 | 161 |
| expr_323 | ExprNode | (unique, 0x100000c0, 1) (unique, 0x10000237, 1), (unique, 0x10000238, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x39f834 | 162 |
| expr_325 | ExprNode | (register, 0x108, 1) (unique, 0x100000c0, 1), (const, 0x8, 1) | — | — |
| stmt_326 | StmtNode | branch | 0x39f838 | 163 |
| expr_327 | ExprNode | None (ram, 0x39f864, 1), (register, 0x108, 1) | — | — |
| stmt_328 | StmtNode | load | 0x39f83c | 164 |
| expr_329 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x39f83c | 165 |
| expr_331 | ExprNode | (register, 0x4050, 2) (unique, 0x4a100, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x39f840 | 166 |
| expr_333 | ExprNode | (unique, 0x10000195, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x39f840 | 167 |
| expr_335 | ExprNode | (unique, 0x10000261, 8) (unique, 0x10000259, 8), (register, 0x4040, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x39f840 | 168 |
| expr_337 | ExprNode | (unique, 0x10000259, 8) (unique, 0x10000195, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x39f840 | 169 |
| expr_339 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000261, 8) | — | — |
| stmt_340 | StmtNode | store | 0x39f844 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4050, 2) | — | — |
| stmt_342 | StmtNode | assignment | 0x39f848 | 171 |
| expr_343 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_344 | StmtNode | load | 0x39f848 | 172 |
| expr_345 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x39f848 | 173 |
| expr_347 | ExprNode | (register, 0x4050, 2) (unique, 0x4a100, 1) | — | — |
| stmt_348 | StmtNode | store | 0x39f84c | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2) | — | — |
| stmt_350 | StmtNode | assignment | 0x39f84c | 175 |
| expr_351 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x39f850 | 176 |
| expr_353 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_354 | StmtNode | load | 0x39f850 | 177 |
| expr_355 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x39f850 | 178 |
| expr_357 | ExprNode | (register, 0x4050, 2) (unique, 0x4a100, 1) | — | — |
| stmt_358 | StmtNode | store | 0x39f854 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2) | — | — |
| stmt_360 | StmtNode | assignment | 0x39f854 | 180 |
| expr_361 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x39f858 | 181 |
| expr_363 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b8, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_364 | StmtNode | load | 0x39f858 | 182 |
| expr_365 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x39f858 | 183 |
| expr_367 | ExprNode | (register, 0x4058, 2) (unique, 0x4a100, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x39f85c | 184 |
| expr_369 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_370 | StmtNode | branch | 0x39f860 | 185 |
| expr_371 | ExprNode | None (ram, 0x39f8a8, 1) | — | — |
| stmt_372 | StmtNode | load | 0x39f864 | 186 |
| expr_373 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x39f868 | 187 |
| expr_375 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_376 | StmtNode | load | 0x39f868 | 188 |
| expr_377 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x39f86c | 189 |
| expr_379 | ExprNode | (unique, 0x100001b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x39f86c | 190 |
| expr_381 | ExprNode | (unique, 0x10000251, 8) (unique, 0x10000249, 8), (register, 0x4040, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x39f86c | 191 |
| expr_383 | ExprNode | (unique, 0x10000249, 8) (unique, 0x100001b5, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x39f86c | 192 |
| expr_385 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000251, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x39f870 | 193 |
| expr_387 | ExprNode | (unique, 0x74a00, 2) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_388 | StmtNode | store | 0x39f874 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74a00, 2) | — | — |
| stmt_390 | StmtNode | assignment | 0x39f878 | 195 |
| expr_391 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_392 | StmtNode | load | 0x39f878 | 196 |
| expr_393 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x39f87c | 197 |
| expr_395 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b8, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_396 | StmtNode | load | 0x39f87c | 198 |
| expr_397 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x39f880 | 199 |
| expr_399 | ExprNode | (unique, 0x74a00, 2) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_400 | StmtNode | store | 0x39f884 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_402 | StmtNode | assignment | 0x39f884 | 201 |
| expr_403 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x39f888 | 202 |
| expr_405 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b8, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_406 | StmtNode | load | 0x39f888 | 203 |
| expr_407 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x39f88c | 204 |
| expr_409 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b8, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_410 | StmtNode | load | 0x39f88c | 205 |
| expr_411 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x39f890 | 206 |
| expr_413 | ExprNode | (unique, 0x74a00, 2) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_414 | StmtNode | store | 0x39f894 | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_416 | StmtNode | assignment | 0x39f894 | 208 |
| expr_417 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x39f898 | 209 |
| expr_419 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b8, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_420 | StmtNode | load | 0x39f898 | 210 |
| expr_421 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x39f89c | 211 |
| expr_423 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b8, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_424 | StmtNode | load | 0x39f89c | 212 |
| expr_425 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x39f8a0 | 213 |
| expr_427 | ExprNode | (unique, 0x1000011f, 2) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x39f8a4 | 214 |
| expr_429 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x39f8a8 | 215 |
| expr_431 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x39f8a8 | 216 |
| expr_433 | ExprNode | (register, 0x4058, 2) (register, 0x4058, 2), (unique, 0x1000011f, 2) | — | — |
| stmt_434 | StmtNode | store | 0x39f8ac | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4058, 2) | — | — |
| stmt_436 | StmtNode | assignment | 0x39f8ac | 218 |
| expr_437 | ExprNode | (unique, 0x100001ed, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x39f8ac | 219 |
| expr_439 | ExprNode | (unique, 0x10000271, 8) (unique, 0x10000269, 8), (register, 0x4040, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x39f8ac | 220 |
| expr_441 | ExprNode | (unique, 0x10000269, 8) (unique, 0x100001ed, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x39f8ac | 221 |
| expr_443 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000271, 8) | — | — |
| stmt_444 | StmtNode | load | 0x39f8b0 | 222 |
| expr_445 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x39f8b4 | 223 |
| expr_447 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_448 | StmtNode | load | 0x39f8b4 | 224 |
| expr_449 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x39f8b8 | 225 |
| expr_451 | ExprNode | (unique, 0x74a00, 2) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_452 | StmtNode | store | 0x39f8bc | 226 |
| expr_453 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_454 | StmtNode | assignment | 0x39f8bc | 227 |
| expr_455 | ExprNode | (unique, 0x10000205, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x39f8bc | 228 |
| expr_457 | ExprNode | (unique, 0x10000281, 8) (unique, 0x10000279, 8), (register, 0x4040, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x39f8bc | 229 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x39f634 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x39f654 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x39f654 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x45c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x45c, 8) | inferred |
| 3 | 0x39f658 | (register, 0x40b0, 8) = int_zext((register, 0x4010, 4)) | (register, 0x40b0, 8) | (register, 0x4010, 4) | inferred |
| 4 | 0x39f660 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x39f660 | if ((unique, 0x31500, 1)) goto (ram, 0x39f698, 1) |  | (ram, 0x39f698, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x39f664 | (unique, 0x7a800, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 7 | 0x39f664 | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 8 | 0x39f668 | if ((register, 0x108, 1)) goto (ram, 0x39f688, 1) |  | (ram, 0x39f688, 1), (register, 0x108, 1) | inferred |
| 9 | 0x39f66c | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x1, 4) | inferred |
| 10 | 0x39f670 | *((unique, 0xc000, 8)) = (unique, 0x7a800, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x7a800, 4) | exact |
| 11 | 0x39f670 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x45c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x45c, 8) | inferred |
| 12 | 0x39f674 | if ((register, 0x108, 1)) goto (ram, 0x39f698, 1) |  | (ram, 0x39f698, 1), (register, 0x108, 1) | inferred |
| 13 | 0x39f684 | (ram, 0x323ee0, 8)((register, 0x4000, 8), (unique, 0x1000013d, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x1000013d, 8) | inferred |
| 14 | 0x39f684 | (unique, 0x1000013d, 8) = copy((const, 0x816e8e, 8)) | (unique, 0x1000013d, 8) | (const, 0x816e8e, 8) | inferred |
| 15 | 0x39f690 | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 16 | 0x39f698 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x39f698 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 18 | 0x39f69c | (unique, 0x30a00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 19 | 0x39f69c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 20 | 0x39f69c | if ((unique, 0x30c00, 1)) goto (ram, 0x39f900, 1) |  | (ram, 0x39f900, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x39f6a0 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 22 | 0x39f6a0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 23 | 0x39f6a0 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 24 | 0x39f6a0 | if ((unique, 0x30c00, 1)) goto (ram, 0x39f768, 1) |  | (ram, 0x39f768, 1), (unique, 0x30c00, 1) | inferred |
| 25 | 0x39f6a4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x39f6a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x490, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x490, 8) | inferred |
| 27 | 0x39f6a8 | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 28 | 0x39f6a8 | (register, 0x40b8, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40b8, 8) | (unique, 0x22f00, 4) | inferred |
| 29 | 0x39f6ac | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 30 | 0x39f6ac | if ((unique, 0x31600, 1)) goto (ram, 0x39f6d0, 1) |  | (ram, 0x39f6d0, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x39f6b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x39f6b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x498, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x498, 8) | inferred |
| 33 | 0x39f6b4 | (register, 0x105, 1) = int_less((register, 0x4040, 8), (register, 0x40b8, 8)) | (register, 0x105, 1) | (register, 0x4040, 8), (register, 0x40b8, 8) | inferred |
| 34 | 0x39f6b8 | if ((register, 0x105, 1)) goto (ram, 0x39f6fc, 1) |  | (ram, 0x39f6fc, 1), (register, 0x105, 1) | inferred |
| 35 | 0x39f6bc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x490, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x490, 8) | inferred |
| 36 | 0x39f6c8 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 37 | 0x39f6c8 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 38 | 0x39f6c8 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x498, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x498, 8) | inferred |
| 39 | 0x39f6cc | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x40a8, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 40 | 0x39f6cc | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0xad, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0xad, 4) | inferred |
| 41 | 0x39f6cc | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xad, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xad, 4) | inferred |
| 42 | 0x39f6cc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xad, 4) | inferred |
| 43 | 0x39f6d0 | (stack, 0xffffffffffffff98, 1) = phi((stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1) | inferred |
| 44 | 0x39f6d0 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 45 | 0x39f6d0 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 46 | 0x39f6d8 | (register, 0x4000, 8) = (ram, 0x32bd40, 8)((register, 0x4000, 8), (register, 0x40b8, 8)) | (register, 0x4000, 8) | (ram, 0x32bd40, 8), (register, 0x4000, 8), (register, 0x40b8, 8) | inferred |
| 47 | 0x39f6d8 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0xb1, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0xb1, 4) | inferred |
| 48 | 0x39f6d8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xb1, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xb1, 4) | inferred |
| 49 | 0x39f6d8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xb1, 4) | inferred |
| 50 | 0x39f6e0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x39f6e0 | if ((unique, 0x31600, 1)) goto (ram, 0x39f780, 1) |  | (ram, 0x39f780, 1), (unique, 0x31600, 1) | inferred |
| 52 | 0x39f6f0 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x40b8, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 53 | 0x39f6f0 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0xba, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0xba, 4) | inferred |
| 54 | 0x39f6f0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xba, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xba, 4) | inferred |
| 55 | 0x39f6f0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xba, 4) | inferred |
| 56 | 0x39f6f4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 57 | 0x39f6f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x490, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x490, 8) | inferred |
| 58 | 0x39f6f8 | *((unique, 0xc200, 8)) = (register, 0x40b8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b8, 8) | exact |
| 59 | 0x39f6f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x498, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x498, 8) | inferred |
| 60 | 0x39f6fc | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x4000, 8) | inferred |
| 61 | 0x39f6fc | (stack, 0xffffffffffffff98, 1) = phi((stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1) | inferred |
| 62 | 0x39f6fc | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 63 | 0x39f6fc | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 64 | 0x39f70c | (ram, 0x31cf50, 8)((register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x40b0, 8)) |  | (ram, 0x31cf50, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (... | inferred |
| 65 | 0x39f70c | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0xc4, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0xc4, 4) | inferred |
| 66 | 0x39f70c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xc4, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xc4, 4) | inferred |
| 67 | 0x39f70c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xc4, 4) | inferred |
| 68 | 0x39f71c | (ram, 0x32a910, 8)((register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x40b0, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (... | inferred |
| 69 | 0x39f71c | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0xc9, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0xc9, 4) | inferred |
| 70 | 0x39f71c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xc9, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xc9, 4) | inferred |
| 71 | 0x39f71c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xc9, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xc9, 4) | inferred |
| 72 | 0x39f728 | (register, 0x4000, 4) = (ram, 0x39e2b8, 8)((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 73 | 0x39f728 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0xce, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0xce, 4) | inferred |
| 74 | 0x39f728 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xce, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xce, 4) | inferred |
| 75 | 0x39f728 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xce, 4) | inferred |
| 76 | 0x39f72c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 77 | 0x39f72c | if ((unique, 0x31300, 1)) goto (ram, 0x39f79c, 1) |  | (ram, 0x39f79c, 1), (unique, 0x31300, 1) | inferred |
| 78 | 0x39f730 | (unique, 0xe300, 8) = ptradd((register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 79 | 0x39f730 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 80 | 0x39f734 | (unique, 0x1000021f, 8) = copy((register, 0x40a8, 8)) | (unique, 0x1000021f, 8) | (register, 0x40a8, 8) | inferred |
| 81 | 0x39f738 | (register, 0x40b8, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 82 | 0x39f738 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 83 | 0x39f738 | (unique, 0x1000022f, 8) = phi((unique, 0x1000021f, 8), (unique, 0x10000227, 8)) | (unique, 0x1000022f, 8) | (unique, 0x1000021f, 8), (unique, 0x10000227, 8) | inferred |
| 84 | 0x39f738 | (register, 0x40b8, 8) = copy((unique, 0x1000022f, 8)) | (register, 0x40b8, 8) | (unique, 0x1000022f, 8) | inferred |
| 85 | 0x39f73c | (unique, 0x31300, 1) = int_notequal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 86 | 0x39f73c | if ((unique, 0x31300, 1)) goto (ram, 0x39f738, 1) |  | (ram, 0x39f738, 1), (unique, 0x31300, 1) | inferred |
| 87 | 0x39f73c | (unique, 0x10000227, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10000227, 8) | (register, 0x40b8, 8) | inferred |
| 88 | 0x39f740 | (register, 0x105, 1) = int_less((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 89 | 0x39f740 | (unique, 0x7a800, 4) = (register, 0x4010, 4) - (const, 0x2, 4) | (unique, 0x7a800, 4) | (register, 0x4010, 4), (const, 0x2, 4) | exact |
| 90 | 0x39f740 | (register, 0x4040, 8) = int_zext((unique, 0x7a800, 4)) | (register, 0x4040, 8) | (unique, 0x7a800, 4) | inferred |
| 91 | 0x39f744 | if ((register, 0x105, 1)) goto (ram, 0x39f754, 1) |  | (ram, 0x39f754, 1), (register, 0x105, 1) | inferred |
| 92 | 0x39f748 | (unique, 0x24100, 8) = ptradd((register, 0x40a8, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40a8, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 93 | 0x39f750 | (unique, 0x2000, 1) = int_less((unique, 0x24100, 8), (register, 0x40b8, 8)) | (unique, 0x2000, 1) | (unique, 0x24100, 8), (register, 0x40b8, 8) | inferred |
| 94 | 0x39f750 | if ((unique, 0x2000, 1)) goto (ram, 0x39f7b8, 1) |  | (ram, 0x39f7b8, 1), (unique, 0x2000, 1) | inferred |
| 95 | 0x39f758 | (unique, 0x23700, 8) = copy((const, 0x816eaf, 8)) | (unique, 0x23700, 8) | (const, 0x816eaf, 8) | inferred |
| 96 | 0x39f758 | (unique, 0x10000242, 1) = copy((stack, 0xffffffffffffff98, 1)) | (unique, 0x10000242, 1) | (stack, 0xffffffffffffff98, 1) | inferred |
| 97 | 0x39f75c | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 98 | 0x39f75c | (stack, 0xffffffffffffff98, 1) = phi((unique, 0x10000242, 1), (unique, 0x10000248, 1), (stack, 0xffffffffffffff98, 1)) | (stack, 0xffffffffffffff98, 1) | (unique, 0x10000242, 1), (unique, 0x10000248, 1), (stack, 0xfffffff... | inferred |
| 99 | 0x39f75c | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (unique, 0x1000012d, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (un... | inferred |
| 100 | 0x39f75c | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 101 | 0x39f760 | (ram, 0x323ee0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 102 | 0x39f760 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x109, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x109, 4) | inferred |
| 103 | 0x39f760 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x109, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x109, 4) | inferred |
| 104 | 0x39f760 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x109, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x109, 4) | inferred |
| 105 | 0x39f764 | branch((ram, 0x39f79c, 1)) |  | (ram, 0x39f79c, 1) | inferred |
| 106 | 0x39f770 | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 107 | 0x39f778 | (unique, 0x23700, 8) = copy((const, 0x816dc8, 8)) | (unique, 0x23700, 8) | (const, 0x816dc8, 8) | inferred |
| 108 | 0x39f77c | branch((ram, 0x39f794, 1)) |  | (ram, 0x39f794, 1) | inferred |
| 109 | 0x39f788 | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 110 | 0x39f790 | (unique, 0x23700, 8) = copy((const, 0x81823d, 8)) | (unique, 0x23700, 8) | (const, 0x81823d, 8) | inferred |
| 111 | 0x39f794 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 112 | 0x39f798 | (ram, 0x3210d0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 113 | 0x39f7b4 | return  |  | (const, 0x0, 8) | inferred |
| 114 | 0x39f7b4 | return  |  | (const, 0x0, 8) | inferred |
| 115 | 0x39f7b4 | return  |  | (const, 0x0, 8) | inferred |
| 116 | 0x39f7b8 | (register, 0x40b8, 8) = ptradd((register, 0x40b8, 8), (const, 0x2, 8), (const, 0x1, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 117 | 0x39f7b8 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 118 | 0x39f7c0 | (register, 0x4048, 4) = copy((const, 0x6, 4)) | (register, 0x4048, 4) | (const, 0x6, 4) | inferred |
| 119 | 0x39f7c4 | (register, 0x108, 1) = int_notequal((unique, 0x49f00, 1), (const, 0x8, 1)) | (register, 0x108, 1) | (unique, 0x49f00, 1), (const, 0x8, 1) | inferred |
| 120 | 0x39f7c8 | (unique, 0x79a00, 4) = (register, 0x40b8, 4) - (register, 0x40a8, 4) | (unique, 0x79a00, 4) | (register, 0x40b8, 4), (register, 0x40a8, 4) | exact |
| 121 | 0x39f7c8 | (register, 0x40a8, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 122 | 0x39f7c8 | (register, 0x40b8, 4) = subpiece((register, 0x40b8, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 123 | 0x39f7cc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 124 | 0x39f7cc | (unique, 0x3b200, 4) = phi((unique, 0x10000217, 4), (unique, 0x1000021b, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000217, 4), (unique, 0x1000021b, 4) | inferred |
| 125 | 0x39f7cc | (register, 0x4040, 4) = copy((const, 0xa, 4)) | (register, 0x4040, 4) | (const, 0xa, 4) | inferred |
| 126 | 0x39f7cc | (unique, 0x10000217, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000217, 4) | (register, 0x4048, 4) | inferred |
| 127 | 0x39f7cc | (unique, 0x1000021b, 4) = copy((register, 0x4040, 4)) | (unique, 0x1000021b, 4) | (register, 0x4040, 4) | inferred |
| 128 | 0x39f7d0 | (unique, 0x79a00, 4) = (register, 0x4010, 4) - (unique, 0x79a00, 4) | (unique, 0x79a00, 4) | (register, 0x4010, 4), (unique, 0x79a00, 4) | exact |
| 129 | 0x39f7d4 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 130 | 0x39f7d4 | (unique, 0x82c00, 1) = int_notequal((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 131 | 0x39f7d4 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 132 | 0x39f7d4 | (unique, 0x82b00, 4) = int_div((unique, 0x79a00, 4), (unique, 0x3b200, 4)) | (unique, 0x82b00, 4) | (unique, 0x79a00, 4), (unique, 0x3b200, 4) | inferred |
| 133 | 0x39f7d4 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 134 | 0x39f7d8 | (unique, 0x55500, 4) = int_mult((unique, 0x82b00, 4), (unique, 0x3b200, 4)) | (unique, 0x55500, 4) | (unique, 0x82b00, 4), (unique, 0x3b200, 4) | inferred |
| 135 | 0x39f7e0 | (unique, 0x31500, 1) = int_equal((unique, 0x79a00, 4), (unique, 0x55500, 4)) | (unique, 0x31500, 1) | (unique, 0x79a00, 4), (unique, 0x55500, 4) | inferred |
| 136 | 0x39f7e0 | if ((unique, 0x31500, 1)) goto (ram, 0x39f7f0, 1) |  | (ram, 0x39f7f0, 1), (unique, 0x31500, 1) | inferred |
| 137 | 0x39f7e0 | (unique, 0x10000248, 1) = copy((unique, 0x49f00, 1)) | (unique, 0x10000248, 1) | (unique, 0x49f00, 1) | inferred |
| 138 | 0x39f7e8 | (unique, 0x23700, 8) = copy((const, 0x816ec4, 8)) | (unique, 0x23700, 8) | (const, 0x816ec4, 8) | inferred |
| 139 | 0x39f7ec | branch((ram, 0x39f75c, 1)) |  | (ram, 0x39f75c, 1) | inferred |
| 140 | 0x39f7f0 | (unique, 0x85000, 8) = int_zext((unique, 0x82b00, 4)) | (unique, 0x85000, 8) | (unique, 0x82b00, 4) | inferred |
| 141 | 0x39f7f0 | (register, 0x4008, 8) = int_mult((unique, 0x85000, 8), (const, 0xa, 8)) | (register, 0x4008, 8) | (unique, 0x85000, 8), (const, 0xa, 8) | inferred |
| 142 | 0x39f7fc | (register, 0x4000, 8) = (ram, 0x325120, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x325120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 143 | 0x39f7fc | (stack, 0xffffffffffffff98, 1) = indirect((unique, 0x10000248, 1), (const, 0x142, 4)) | (stack, 0xffffffffffffff98, 1) | (unique, 0x10000248, 1), (const, 0x142, 4) | inferred |
| 144 | 0x39f7fc | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x10000244, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x10000244, 4), (const, 0x142, 4) | inferred |
| 145 | 0x39f7fc | (unique, 0x10000244, 4) = copy((unique, 0x82b00, 4)) | (unique, 0x10000244, 4) | (unique, 0x82b00, 4) | inferred |
| 146 | 0x39f804 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 147 | 0x39f804 | if ((unique, 0x31600, 1)) goto (ram, 0x39f8f4, 1) |  | (ram, 0x39f8f4, 1), (unique, 0x31600, 1) | inferred |
| 148 | 0x39f80c | (unique, 0x1d00, 1) = int_lessequal((unique, 0x3b200, 4), (unique, 0x79a00, 4)) | (unique, 0x1d00, 1) | (unique, 0x3b200, 4), (unique, 0x79a00, 4) | inferred |
| 149 | 0x39f80c | if ((unique, 0x1d00, 1)) goto (ram, 0x39f8cc, 1) |  | (ram, 0x39f8cc, 1), (unique, 0x1d00, 1) | inferred |
| 150 | 0x39f810 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 151 | 0x39f814 | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 152 | 0x39f818 | branch((ram, 0x39f830, 1)) |  | (ram, 0x39f830, 1) | inferred |
| 153 | 0x39f818 | (unique, 0x10000237, 1) = copy((unique, 0x49f00, 1)) | (unique, 0x10000237, 1) | (unique, 0x49f00, 1) | inferred |
| 154 | 0x39f824 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 155 | 0x39f828 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0xa, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xa, 8) | exact |
| 156 | 0x39f82c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 157 | 0x39f82c | (unique, 0x10000238, 1) = copy((stack, 0xffffffffffffff98, 1)) | (unique, 0x10000238, 1) | (stack, 0xffffffffffffff98, 1) | inferred |
| 158 | 0x39f830 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 159 | 0x39f830 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 160 | 0x39f830 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 161 | 0x39f830 | (unique, 0x100000c0, 1) = phi((unique, 0x10000237, 1), (unique, 0x10000238, 1)) | (unique, 0x100000c0, 1) | (unique, 0x10000237, 1), (unique, 0x10000238, 1) | inferred |
| 162 | 0x39f834 | (register, 0x108, 1) = int_equal((unique, 0x100000c0, 1), (const, 0x8, 1)) | (register, 0x108, 1) | (unique, 0x100000c0, 1), (const, 0x8, 1) | inferred |
| 163 | 0x39f838 | if ((register, 0x108, 1)) goto (ram, 0x39f864, 1) |  | (ram, 0x39f864, 1), (register, 0x108, 1) | inferred |
| 164 | 0x39f83c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 165 | 0x39f83c | (register, 0x4050, 2) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 2) | (unique, 0x4a100, 1) | inferred |
| 166 | 0x39f840 | (unique, 0x10000195, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 167 | 0x39f840 | (unique, 0x10000261, 8) = (unique, 0x10000259, 8) + (register, 0x4040, 8) | (unique, 0x10000261, 8) | (unique, 0x10000259, 8), (register, 0x4040, 8) | exact |
| 168 | 0x39f840 | (unique, 0x10000259, 8) = cast((unique, 0x10000195, 8)) | (unique, 0x10000259, 8) | (unique, 0x10000195, 8) | inferred |
| 169 | 0x39f840 | (unique, 0x24100, 8) = cast((unique, 0x10000261, 8)) | (unique, 0x24100, 8) | (unique, 0x10000261, 8) | inferred |
| 170 | 0x39f844 | *((unique, 0x24100, 8)) = (register, 0x4050, 2) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4050, 2) | exact |
| 171 | 0x39f848 | (unique, 0xbc00, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 172 | 0x39f848 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 173 | 0x39f848 | (register, 0x4050, 2) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 2) | (unique, 0x4a100, 1) | inferred |
| 174 | 0x39f84c | *((unique, 0xbe00, 8)) = (register, 0x4050, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2) | exact |
| 175 | 0x39f84c | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 176 | 0x39f850 | (unique, 0xbc00, 8) = ptradd((register, 0x40b8, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 177 | 0x39f850 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 178 | 0x39f850 | (register, 0x4050, 2) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 2) | (unique, 0x4a100, 1) | inferred |
| 179 | 0x39f854 | *((unique, 0xbe00, 8)) = (register, 0x4050, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2) | exact |
| 180 | 0x39f854 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 181 | 0x39f858 | (unique, 0xbc00, 8) = ptradd((register, 0x40b8, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40b8, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 182 | 0x39f858 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 183 | 0x39f858 | (register, 0x4058, 2) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 2) | (unique, 0x4a100, 1) | inferred |
| 184 | 0x39f85c | (unique, 0x23700, 8) = ptradd((register, 0x40b8, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 185 | 0x39f860 | branch((ram, 0x39f8a8, 1)) |  | (ram, 0x39f8a8, 1) | inferred |
| 186 | 0x39f864 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 187 | 0x39f868 | (unique, 0xbc00, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 188 | 0x39f868 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 189 | 0x39f86c | (unique, 0x100001b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 190 | 0x39f86c | (unique, 0x10000251, 8) = (unique, 0x10000249, 8) + (register, 0x4040, 8) | (unique, 0x10000251, 8) | (unique, 0x10000249, 8), (register, 0x4040, 8) | exact |
| 191 | 0x39f86c | (unique, 0x10000249, 8) = cast((unique, 0x100001b5, 8)) | (unique, 0x10000249, 8) | (unique, 0x100001b5, 8) | inferred |
| 192 | 0x39f86c | (unique, 0x24100, 8) = cast((unique, 0x10000251, 8)) | (unique, 0x24100, 8) | (unique, 0x10000251, 8) | inferred |
| 193 | 0x39f870 | (unique, 0x74a00, 2) = piece((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x74a00, 2) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 194 | 0x39f874 | *((unique, 0x24100, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74a00, 2) | exact |
| 195 | 0x39f878 | (unique, 0xbc00, 8) = ptradd((register, 0x40b8, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 196 | 0x39f878 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 197 | 0x39f87c | (unique, 0xbc00, 8) = ptradd((register, 0x40b8, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40b8, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 198 | 0x39f87c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 199 | 0x39f880 | (unique, 0x74a00, 2) = piece((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x74a00, 2) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 200 | 0x39f884 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 201 | 0x39f884 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 202 | 0x39f888 | (unique, 0xbc00, 8) = ptradd((register, 0x40b8, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40b8, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 203 | 0x39f888 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 204 | 0x39f88c | (unique, 0xbc00, 8) = ptradd((register, 0x40b8, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40b8, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 205 | 0x39f88c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 206 | 0x39f890 | (unique, 0x74a00, 2) = piece((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x74a00, 2) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 207 | 0x39f894 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 208 | 0x39f894 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 209 | 0x39f898 | (unique, 0xbc00, 8) = ptradd((register, 0x40b8, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40b8, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 210 | 0x39f898 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 211 | 0x39f89c | (unique, 0xbc00, 8) = ptradd((register, 0x40b8, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40b8, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 212 | 0x39f89c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 213 | 0x39f8a0 | (unique, 0x1000011f, 2) = piece((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x1000011f, 2) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 214 | 0x39f8a4 | (unique, 0x23700, 8) = ptradd((register, 0x40b8, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 215 | 0x39f8a8 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 216 | 0x39f8a8 | (register, 0x4058, 2) = phi((register, 0x4058, 2), (unique, 0x1000011f, 2)) | (register, 0x4058, 2) | (register, 0x4058, 2), (unique, 0x1000011f, 2) | inferred |
| 217 | 0x39f8ac | *((unique, 0xbe00, 8)) = (register, 0x4058, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4058, 2) | exact |
| 218 | 0x39f8ac | (unique, 0x100001ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0x100001ed, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 219 | 0x39f8ac | (unique, 0x10000271, 8) = (unique, 0x10000269, 8) + (register, 0x4040, 8) | (unique, 0x10000271, 8) | (unique, 0x10000269, 8), (register, 0x4040, 8) | exact |
| 220 | 0x39f8ac | (unique, 0x10000269, 8) = cast((unique, 0x100001ed, 8)) | (unique, 0x10000269, 8) | (unique, 0x100001ed, 8) | inferred |
| 221 | 0x39f8ac | (unique, 0xbe00, 8) = cast((unique, 0x10000271, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000271, 8) | inferred |
| 222 | 0x39f8b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 223 | 0x39f8b4 | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 224 | 0x39f8b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 225 | 0x39f8b8 | (unique, 0x74a00, 2) = piece((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x74a00, 2) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 226 | 0x39f8bc | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 227 | 0x39f8bc | (unique, 0x10000205, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000205, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 228 | 0x39f8bc | (unique, 0x10000281, 8) = (unique, 0x10000279, 8) + (register, 0x4040, 8) | (unique, 0x10000281, 8) | (unique, 0x10000279, 8), (register, 0x4040, 8) | exact |
| 229 | 0x39f8bc | (unique, 0x10000279, 8) = cast((unique, 0x10000205, 8)) | (unique, 0x10000279, 8) | (unique, 0x10000205, 8) | inferred |
| 230 | 0x39f8bc | (unique, 0xbe00, 8) = cast((unique, 0x10000281, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000281, 8) | inferred |
| 231 | 0x39f8c0 | (register, 0x4058, 8) = int_sext((stack, 0xffffffffffffffa8, 4)) | (register, 0x4058, 8) | (stack, 0xffffffffffffffa8, 4) | inferred |
| 232 | 0x39f8c8 | (unique, 0x2400, 1) = int_slessequal((register, 0x4058, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (register, 0x4058, 8), (register, 0x4048, 8) | inferred |
| 233 | 0x39f8c8 | if ((unique, 0x2400, 1)) goto (ram, 0x39f81c, 1) |  | (ram, 0x39f81c, 1), (unique, 0x2400, 1) | inferred |
| 234 | 0x39f8e0 | (ram, 0x323050, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x8, 8), (const, 0x1, 4)) |  | (ram, 0x323050, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 235 | 0x39f8e0 | (stack, 0xffffffffffffff90, 8) = indirect((unique, 0x10000239, 8), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x10000239, 8), (const, 0x1c1, 4) | inferred |
| 236 | 0x39f8e0 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x1c1, 4) | inferred |
| 237 | 0x39f8e0 | (stack, 0xffffffffffffffa0, 8) = indirect((register, 0x4000, 8), (const, 0x1c1, 4)) | (stack, 0xffffffffffffffa0, 8) | (register, 0x4000, 8), (const, 0x1c1, 4) | inferred |
| 238 | 0x39f8e0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1c1, 4) | inferred |
| 239 | 0x39f8e0 | (unique, 0x10000239, 8) = copy((unique, 0x10000289, 8)) | (unique, 0x10000239, 8) | (unique, 0x10000289, 8) | inferred |
| 240 | 0x39f8e0 | (unique, 0x10000289, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000289, 8) | (register, 0x40a8, 8) | inferred |
| 241 | 0x39f8ec | (ram, 0x32cd20, 8)((register, 0x4000, 8), (stack, 0xffffffffffffffa0, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 242 | 0x39f8ec | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1c6, 4) | inferred |
| 243 | 0x39f8ec | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x1c6, 4) | inferred |
| 244 | 0x39f8ec | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1c6, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1c6, 4) | inferred |
| 245 | 0x39f8ec | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1c6, 4) | inferred |
| 246 | 0x39f8f8 | (unique, 0x23700, 8) = copy((const, 0x816ede, 8)) | (unique, 0x23700, 8) | (const, 0x816ede, 8) | inferred |
| 247 | 0x39f8fc | branch((ram, 0x39f75c, 1)) |  | (ram, 0x39f75c, 1) | inferred |
| 248 | 0x39f8fc | (unique, 0x1000012d, 8) = copy((const, 0x0, 8)) | (unique, 0x1000012d, 8) | (const, 0x0, 8) | inferred |
| 249 | 0x39f90c | (ram, 0x31fe80, 8)((register, 0x4000, 8), (unique, 0x10000135, 8)) |  | (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x10000135, 8) | inferred |
| 250 | 0x39f90c | return  |  | (const, 0x1, 4) | inferred |
| 251 | 0x39f90c | (unique, 0x10000135, 8) = copy((const, 0x816dd5, 8)) | (unique, 0x10000135, 8) | (const, 0x816dd5, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined1 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x39f634\n0x39f660"]
    BB1["Block 1\n0x39f664\n0x39f668"]
    BB2["Block 2\n0x39f66c\n0x39f674"]
    BB3["Block 3\n0x39f678\n0x39f684"]
    BB4["Block 4\n0x39f688\n0x39f7b4"]
    BB5["Block 5\n0x39f698\n0x39f69c"]
    BB6["Block 6\n0x39f900\n0x39f90c"]
    BB7["Block 7\n0x39f6a0\n0x39f6a0"]
    BB8["Block 8\n0x39f768\n0x39f77c"]
    BB9["Block 9\n0x39f6a4\n0x39f6ac"]
    BB10["Block 10\n0x39f6b0\n0x39f6b8"]
    BB11["Block 11\n0x39f6bc\n0x39f6cc"]
    BB12["Block 12\n0x39f6d0\n0x39f6e0"]
    BB13["Block 13\n0x39f780\n0x39f790"]
    BB14["Block 14\n0x39f794\n0x39f798"]
    BB15["Block 15\n0x39f6e4\n0x39f6f8"]
    BB16["Block 16\n0x39f6fc\n0x39f72c"]
    BB17["Block 17\n0x39f730\n0x39f734"]
    BB18["Block 18\n0x39f738\n0x39f73c"]
    BB19["Block 19\n0x39f740\n0x39f744"]
    BB20["Block 20\n0x39f748\n0x39f750"]
    BB21["Block 21\n0x39f754\n0x39f758"]
    BB22["Block 22\n0x39f7b8\n0x39f7cc"]
    BB23["Block 23\n0x39f7cc\n0x39f7cc"]
    BB24["Block 24\n0x39f7cc\n0x39f7d4"]
    BB25["Block 25\n0x39f7d4\n0x39f7d4"]
    BB26["Block 26\n0x39f7d4\n0x39f7e0"]
    BB27["Block 27\n0x39f7f0\n0x39f804"]
    BB28["Block 28\n0x39f808\n0x39f80c"]
    BB29["Block 29\n0x39f810\n0x39f818"]
    BB30["Block 30\n0x39f830\n0x39f838"]
    BB31["Block 31\n0x39f864\n0x39f8a4"]
    BB32["Block 32\n0x39f83c\n0x39f860"]
    BB33["Block 33\n0x39f8a8\n0x39f8c8"]
    BB34["Block 34\n0x39f81c\n0x39f82c"]
    BB35["Block 35\n0x39f79c\n0x39f8f0"]
    BB36["Block 36\n0x39f8f4\n0x39f8fc"]
    BB37["Block 37\n0x39f7e4\n0x39f7ec"]
    BB38["Block 38\n0x39f75c\n0x39f764"]
    BB39["Block 39\n0x39f79c\n0x39f7b4"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB14
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB39
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB39
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB38
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB37
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB36
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB39
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB39
    BB34 -->|"fallthrough"| BB30
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x39f634 | 0x39f660 | 0 | 2 |
| 1 | 0x39f664 | 0x39f668 | 1 | 2 |
| 2 | 0x39f66c | 0x39f674 | 1 | 2 |
| 3 | 0x39f678 | 0x39f684 | 1 | 1 |
| 4 | 0x39f688 | 0x39f7b4 | 2 | 0 |
| 5 | 0x39f698 | 0x39f69c | 2 | 2 |
| 6 | 0x39f900 | 0x39f90c | 1 | 0 |
| 7 | 0x39f6a0 | 0x39f6a0 | 1 | 2 |
| 8 | 0x39f768 | 0x39f77c | 1 | 1 |
| 9 | 0x39f6a4 | 0x39f6ac | 1 | 2 |
| 10 | 0x39f6b0 | 0x39f6b8 | 1 | 2 |
| 11 | 0x39f6bc | 0x39f6cc | 1 | 1 |
| 12 | 0x39f6d0 | 0x39f6e0 | 2 | 2 |
| 13 | 0x39f780 | 0x39f790 | 1 | 1 |
| 14 | 0x39f794 | 0x39f798 | 2 | 1 |
| 15 | 0x39f6e4 | 0x39f6f8 | 1 | 1 |
| 16 | 0x39f6fc | 0x39f72c | 2 | 2 |
| 17 | 0x39f730 | 0x39f734 | 1 | 1 |
| 18 | 0x39f738 | 0x39f73c | 2 | 2 |
| 19 | 0x39f740 | 0x39f744 | 1 | 2 |
| 20 | 0x39f748 | 0x39f750 | 1 | 2 |
| 21 | 0x39f754 | 0x39f758 | 2 | 1 |
| 22 | 0x39f7b8 | 0x39f7cc | 1 | 2 |
| 23 | 0x39f7cc | 0x39f7cc | 1 | 1 |
| 24 | 0x39f7cc | 0x39f7d4 | 2 | 2 |
| 25 | 0x39f7d4 | 0x39f7d4 | 1 | 1 |
| 26 | 0x39f7d4 | 0x39f7e0 | 2 | 2 |
| 27 | 0x39f7f0 | 0x39f804 | 1 | 2 |
| 28 | 0x39f808 | 0x39f80c | 1 | 2 |
| 29 | 0x39f810 | 0x39f818 | 1 | 1 |
| 30 | 0x39f830 | 0x39f838 | 2 | 2 |
| 31 | 0x39f864 | 0x39f8a4 | 1 | 1 |
| 32 | 0x39f83c | 0x39f860 | 1 | 1 |
| 33 | 0x39f8a8 | 0x39f8c8 | 2 | 2 |
| 34 | 0x39f81c | 0x39f82c | 1 | 1 |
| 35 | 0x39f79c | 0x39f8f0 | 2 | 0 |
| 36 | 0x39f8f4 | 0x39f8fc | 1 | 1 |
| 37 | 0x39f7e4 | 0x39f7ec | 1 | 1 |
| 38 | 0x39f75c | 0x39f764 | 3 | 1 |
| 39 | 0x39f79c | 0x39f7b4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 36 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x39f634\n0x39f663"]
    BB1["Block 1\n0x39f664\n0x39f66b"]
    BB2["Block 2\n0x39f66c\n0x39f677"]
    BB3["Block 3\n0x39f678\n0x39f687"]
    BB4["Block 4\n0x39f688\n0x39f697"]
    BB5["Block 5\n0x39f698\n0x39f69f"]
    BB6["Block 6\n0x39f6a0\n0x39f6a3"]
    BB7["Block 7\n0x39f6a4\n0x39f6af"]
    BB8["Block 8\n0x39f6b0\n0x39f6bb"]
    BB9["Block 9\n0x39f6bc\n0x39f6cf"]
    BB10["Block 10\n0x39f6d0\n0x39f6e3"]
    BB11["Block 11\n0x39f6e4\n0x39f6fb"]
    BB12["Block 12\n0x39f6fc\n0x39f72f"]
    BB13["Block 13\n0x39f730\n0x39f737"]
    BB14["Block 14\n0x39f738\n0x39f73f"]
    BB15["Block 15\n0x39f740\n0x39f747"]
    BB16["Block 16\n0x39f748\n0x39f753"]
    BB17["Block 17\n0x39f754\n0x39f75b"]
    BB18["Block 18\n0x39f75c\n0x39f767"]
    BB19["Block 19\n0x39f768\n0x39f77f"]
    BB20["Block 20\n0x39f780\n0x39f793"]
    BB21["Block 21\n0x39f794\n0x39f79b"]
    BB22["Block 22\n0x39f79c\n0x39f7b7"]
    BB23["Block 23\n0x39f7b8\n0x39f7e3"]
    BB24["Block 24\n0x39f7e4\n0x39f7ef"]
    BB25["Block 25\n0x39f7f0\n0x39f807"]
    BB26["Block 26\n0x39f808\n0x39f80f"]
    BB27["Block 27\n0x39f810\n0x39f81b"]
    BB28["Block 28\n0x39f81c\n0x39f82f"]
    BB29["Block 29\n0x39f830\n0x39f83b"]
    BB30["Block 30\n0x39f83c\n0x39f863"]
    BB31["Block 31\n0x39f864\n0x39f8a7"]
    BB32["Block 32\n0x39f8a8\n0x39f8cb"]
    BB33["Block 33\n0x39f8cc\n0x39f8f3"]
    BB34["Block 34\n0x39f8f4\n0x39f8ff"]
    BB35["Block 35\n0x39f900\n0x39f90f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB22
    BB5 -->|"CONDITIONAL JUMP"| BB35
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB19
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB20
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB22
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB23
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB22
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB18
    BB25 -->|"CONDITIONAL JUMP"| BB34
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB33
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB29
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB32
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB28
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB22
    BB34 -->|"UNCONDITIONAL JUMP"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x39f634 | 0x39f663 | 12 |
| 1 | 0x39f664 | 0x39f66b | 2 |
| 2 | 0x39f66c | 0x39f677 | 3 |
| 3 | 0x39f678 | 0x39f687 | 4 |
| 4 | 0x39f688 | 0x39f697 | 4 |
| 5 | 0x39f698 | 0x39f69f | 2 |
| 6 | 0x39f6a0 | 0x39f6a3 | 1 |
| 7 | 0x39f6a4 | 0x39f6af | 3 |
| 8 | 0x39f6b0 | 0x39f6bb | 3 |
| 9 | 0x39f6bc | 0x39f6cf | 5 |
| 10 | 0x39f6d0 | 0x39f6e3 | 5 |
| 11 | 0x39f6e4 | 0x39f6fb | 6 |
| 12 | 0x39f6fc | 0x39f72f | 13 |
| 13 | 0x39f730 | 0x39f737 | 2 |
| 14 | 0x39f738 | 0x39f73f | 2 |
| 15 | 0x39f740 | 0x39f747 | 2 |
| 16 | 0x39f748 | 0x39f753 | 3 |
| 17 | 0x39f754 | 0x39f75b | 2 |
| 18 | 0x39f75c | 0x39f767 | 3 |
| 19 | 0x39f768 | 0x39f77f | 6 |
| 20 | 0x39f780 | 0x39f793 | 5 |
| 21 | 0x39f794 | 0x39f79b | 2 |
| 22 | 0x39f79c | 0x39f7b7 | 7 |
| 23 | 0x39f7b8 | 0x39f7e3 | 11 |
| 24 | 0x39f7e4 | 0x39f7ef | 3 |
| 25 | 0x39f7f0 | 0x39f807 | 6 |
| 26 | 0x39f808 | 0x39f80f | 2 |
| 27 | 0x39f810 | 0x39f81b | 3 |
| 28 | 0x39f81c | 0x39f82f | 5 |
| 29 | 0x39f830 | 0x39f83b | 3 |
| 30 | 0x39f83c | 0x39f863 | 10 |
| 31 | 0x39f864 | 0x39f8a7 | 17 |
| 32 | 0x39f8a8 | 0x39f8cb | 9 |
| 33 | 0x39f8cc | 0x39f8f3 | 10 |
| 34 | 0x39f8f4 | 0x39f8ff | 3 |
| 35 | 0x39f900 | 0x39f90f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 12 | 13 |
| 7 | 14 |
| 12 | 15 |
| 9 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 20 | 22 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 30 | 33 |
| 33 | 34 |
| 27 | 36 |
| 26 | 37 |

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
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x323ee0, 8) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| call_arg | callee: (ram, 0x32bd40, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31cf50, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x323ee0, 8) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| call_arg | callee: (ram, 0x3210d0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x325120, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |

## Call Graph

```mermaid
flowchart LR
    png_handle_sPLT["png_handle_sPLT"]
    png_handle_sPLT_caller["png_handle_sPLT"]
    png_handle_sPLT_caller --> png_handle_sPLT
    png_warning_callee["png_warning"]
    png_handle_sPLT -->|"call"| png_warning_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_sPLT -->|"call"| png_crc_finish_callee
    png_free_callee["png_free"]
    png_handle_sPLT -->|"call"| png_free_callee
    png_malloc_base_callee["png_malloc_base"]
    png_handle_sPLT -->|"call"| png_malloc_base_callee
    memset_callee["memset"]
    png_handle_sPLT -->|"call"| memset_callee
    png_read_data_callee["png_read_data"]
    png_handle_sPLT -->|"call"| png_read_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_handle_sPLT -->|"call"| png_calculate_crc_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_sPLT -->|"call"| png_crc_finish_callee
    png_warning_callee["png_warning"]
    png_handle_sPLT -->|"call"| png_warning_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_sPLT -->|"call"| png_crc_finish_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_sPLT -->|"call"| png_crc_finish_callee
    png_chunk_benign_error_callee["png_chunk_benign_error"]
    png_handle_sPLT -->|"call"| png_chunk_benign_error_callee
    png_malloc_warn_callee["png_malloc_warn"]
    png_handle_sPLT -->|"call"| png_malloc_warn_callee
    png_set_sPLT_callee["png_set_sPLT"]
    png_handle_sPLT -->|"call"| png_set_sPLT_callee
    png_free_callee["png_free"]
    png_handle_sPLT -->|"call"| png_free_callee
    png_chunk_error_callee["png_chunk_error"]
    png_handle_sPLT -->|"call"| png_chunk_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_handle_sPLT` | `—` | `0x31fa20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_warning` | `—` | `0x323ee0` | `0x39f684` | No | Yes | png_warning |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x39f690` | No | No |  |
| `png_free` | `—` | `0x32cd20` | `0x39f6cc` | No | Yes | png_free |
| `png_malloc_base` | `—` | `0x32bd40` | `0x39f6d8` | No | Yes | png_malloc_base |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x39f6f0` | No | Yes | memset |
| `png_read_data` | `—` | `0x31cf50` | `0x39f70c` | No | Yes | png_read_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x39f71c` | No | Yes | png_calculate_crc |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x39f728` | No | No |  |
| `png_warning` | `—` | `0x323ee0` | `0x39f760` | No | Yes | png_warning |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x39f770` | No | No |  |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x39f788` | No | No |  |
| `png_chunk_benign_error` | `—` | `0x3210d0` | `0x39f798` | No | Yes | png_chunk_benign_error |
| `png_malloc_warn` | `—` | `0x325120` | `0x39f7fc` | No | Yes | png_malloc_warn |
| `png_set_sPLT` | `—` | `0x323050` | `0x39f8e0` | No | Yes | png_set_sPLT |
| `png_free` | `—` | `0x32cd20` | `0x39f8ec` | No | Yes | png_free |
| `png_chunk_error` | `—` | `0x31fe80` | `0x39f90c` | No | Yes | png_chunk_error |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940dc0` | — | — | DATA | No | Yes |
| `0x31fa2c` | png_handle_sPLT | — | COMPUTED_CALL | Yes | Yes |
| `0x86a3a0` | — | — | INDIRECTION | No | Yes |
| `0x895758` | — | — | DATA | No | Yes |
