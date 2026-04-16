# Function: `png_text_compress`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3aa030` |
| **Signature** | `int png_text_compress(png_structrp png_ptr, png_uint_32 chunk_name, compression_state * comp, png_uint_32 prefix_len)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 144 |
| **Body Range** | `0x3aa030` .. `0x3aa26f` |

## Function Metadata

**Comment:**

pngwutil.c:489
DWARF DIE: 18e63d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3aa030
 * Signature: int png_text_compress(png_structrp png_ptr, png_uint_32 chunk_name, compression_state * comp, png_uint_32 prefix_len)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_deflate_claim @ 0x3a96dc | (global)
 * CALLEE: png_malloc_base @ 0x32bd40 | (global)
 * CALLEE: deflate @ 0x31e000 | (global)
 * CALLEE: png_zstream_error @ 0x330580 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: compression_state * | compression_state
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: Bytef * | Bytef
 * TYPE: typedef uInt uint | typedef uInt uint
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: typedef png_compression_bufferp png_compression_buffer * | typedef png_compression_bufferp png_compression_buffer
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 */

/* pngwutil.c:489
   DWARF DIE: 18e63d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int png_text_compress(png_structrp png_ptr,png_uint_32 chunk_name,compression_state *comp,
                     png_uint_32 prefix_len)

{
  uint uVar1;
  Bytef *pBVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  int iVar6;
  png_compression_bufferp ppVar7;
  uInt uVar8;
  ulong uVar9;
  uint uVar10;
  png_byte pVar11;
  int iVar12;
  ulong uVar13;
  png_compression_bufferp ppVar14;
  
                    /* Unresolved local var: int ret@[???] */
  iVar6 = png_deflate_claim(png_ptr,chunk_name,comp->input_len);
  if (iVar6 == 0) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: png_alloc_size_t input_len@[???]
                       Unresolved local var: png_compression_bufferp * end@[???]
                       Unresolved local var: png_uint_32 output_len@[???] */
    pBVar2 = comp->input;
    uVar13 = comp->input_len;
    ppVar14 = (png_compression_bufferp)&png_ptr->zbuffer_list;
    uVar8 = 0x400;
    iVar12 = 0x400;
    (png_ptr->zstream).avail_in = 0;
    (png_ptr->zstream).next_out = comp->output;
    (png_ptr->zstream).avail_out = 0x400;
    (png_ptr->zstream).next_in = pBVar2;
    do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: uInt avail_in@[???] */
      uVar9 = uVar13;
      if (0xfffffffe < uVar13) {
        uVar9 = 0xffffffff;
      }
      uVar13 = uVar13 - uVar9;
      (png_ptr->zstream).avail_in = (uInt)uVar9;
      ppVar7 = ppVar14;
      if (uVar8 == 0) {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: png_compression_buffer * next@[???] */
        if (-1 < (int)(iVar12 + prefix_len)) {
          ppVar7 = ppVar14->next;
          if (ppVar7 == (png_compression_bufferp)0x0) {
            ppVar7 = png_malloc_base(png_ptr,(ulong)png_ptr->zbuffer_size + 8);
            if (ppVar7 == (png_compression_bufferp)0x0) goto LAB_003aa0a4;
            ppVar7->next = (png_compression_bufferp)0x0;
            ppVar14->next = ppVar7;
          }
          uVar8 = png_ptr->zbuffer_size;
          (png_ptr->zstream).next_out = ppVar7->output;
          iVar12 = uVar8 + iVar12;
          (png_ptr->zstream).avail_out = uVar8;
          goto LAB_003aa108;
        }
LAB_003aa0a4:
        bVar5 = true;
        iVar6 = -4;
      }
      else {
LAB_003aa108:
        iVar6 = 0;
        if (uVar13 == 0) {
          iVar6 = 4;
        }
        iVar6 = deflate((z_streamp)&png_ptr->zstream,iVar6);
        uVar10 = (png_ptr->zstream).avail_in;
        bVar5 = false;
        (png_ptr->zstream).avail_in = 0;
        uVar13 = uVar13 + uVar10;
        ppVar14 = ppVar7;
      }
      uVar8 = (png_ptr->zstream).avail_out;
    } while (!bVar5 && iVar6 == 0);
    (png_ptr->zstream).avail_out = 0;
    comp->output_len = iVar12 - uVar8;
    if ((iVar12 - uVar8) + prefix_len < 0x7fffffff) {
      png_zstream_error(png_ptr,iVar6);
      png_ptr->zowner = 0;
      if ((iVar6 == 1) && (uVar13 == 0)) {
        uVar13 = comp->input_len;
                    /* Begin: inline void optimize_cmf(png_bytep data, png_alloc_size_t data_size)
                        */
        if (uVar13 < 0x4001) {
                    /* Begin: lexical_block_0_1_0 - Disjoint
                       Unresolved local var: uint z_cmf@[???] */
          bVar3 = comp->output[0];
          if ((bVar3 & 0xf) != 8) {
            return 0;
          }
          if (0x70 < (bVar3 & 0xf0)) {
            return 0;
          }
          bVar4 = bVar3 >> 4;
                    /* Begin: lexical_block_0_1_0_0 - Disjoint
                       Unresolved local var: uint z_cinfo@[???]
                       Unresolved local var: uint half_z_window_size@[???] */
          uVar9 = (ulong)(uint)(0x80 << (ulong)bVar4);
          if (uVar13 <= uVar9) {
                    /* Begin: lexical_block_0_1_0_0_0
                       Unresolved local var: uint tmp@[???] */
            pVar11 = (bVar3 & 0xf0) + 8;
            uVar10 = (uint)bVar4 << 0xc | 0x800;
            iVar6 = -(uint)bVar4;
            do {
              iVar6 = iVar6 + 1;
              uVar10 = uVar10 - 0x1000;
              pVar11 = pVar11 + 0xf0;
              if (iVar6 == 0) break;
              uVar9 = uVar9 >> 1;
            } while (uVar13 <= uVar9);
            bVar3 = comp->output[1];
            comp->output[0] = pVar11;
            uVar1 = bVar3 & 0xe0;
            bVar3 = (byte)uVar1;
            comp->output[1] = (bVar3 + (char)((uVar10 | uVar1) / 0x1f) * -0x1f | bVar3) ^ 0x1f;
            return 0;
          }
        }
        iVar6 = 0;
      }
    }
    else {
      png_ptr->zowner = 0;
      (png_ptr->zstream).msg = "compressed data too long";
      iVar6 = -4;
    }
  }
  return iVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3aa054` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x3aa054` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3aa060` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3a96dc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 3 | `0x3aa068` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x3aa068` | **CBRANCH** | `` | `(ram, 0x3aa1d0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3aa06c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100000df, 8)` | Load value from memory address |
| 6 | `0x3aa06c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 7 | `0x3aa06c` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3aa06c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3aa070` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(register, 0x4000, 8), (const, 0x1e8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3aa070` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100002af, 8)` | Type cast without changing bit representation |
| 11 | `0x3aa074` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3aa078` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3aa07c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x400, 4)` | Direct copy/assignment of a value |
| 14 | `0x3aa088` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x400, 4)` | Direct copy/assignment of a value |
| 15 | `0x3aa08c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x3aa08c` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3aa08c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000107, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3aa094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 19 | `0x3aa094` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3aa094` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000117, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3aa098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x400, 4)` | Store value to memory address |
| 22 | `0x3aa098` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3aa098` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000127, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3aa09c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013f, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 25 | `0x3aa09c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3aa09c` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3aa0a0` | **BRANCH** | `` | `(ram, 0x3aa0b0, 1)` | Unconditional jump to target address |
| 28 | `0x3aa0a4` | **COPY** | `(unique, 0x100000ca, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 29 | `0x3aa0a8` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0xfffffffc, 4)` | Direct copy/assignment of a value |
| 30 | `0x3aa0ac` | **BRANCH** | `` | `(ram, 0x3aa12c, 1)` | Unconditional jump to target address |
| 31 | `0x3aa0b0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xfffffffe, 8), (register, 0x40c8, 8)` | Unsigned integer less-than (<) |
| 32 | `0x3aa0b0` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x48700, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x3aa0b0` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x23700, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x3aa0b0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x3aa0b0` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x3aa0b4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3aa0b4` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 38 | `0x3aa0b4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000297, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x3aa0b4` | **COPY** | `(unique, 0x10000297, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 40 | `0x3aa0b8` | **INT_SUB** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x3b500, 8)` | Integer subtraction |
| 41 | `0x3aa0bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 42 | `0x3aa0bc` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 43 | `0x3aa0bc` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3aa0bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000147, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3aa0c0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 46 | `0x3aa0c0` | **CBRANCH** | `` | `(ram, 0x3aa108, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 47 | `0x3aa0c0` | **COPY** | `(unique, 0x1000029f, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 48 | `0x3aa0c4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40c0, 4), (register, 0x4018, 4)` | Integer addition |
| 49 | `0x3aa0c8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x100002b7, 4)` | Signed integer less-than (<) |
| 50 | `0x3aa0c8` | **CBRANCH** | `` | `(ram, 0x3aa0a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 51 | `0x3aa0c8` | **CAST** | `(unique, 0x100002b7, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 52 | `0x3aa0cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000157, 8)` | Load value from memory address |
| 53 | `0x3aa0cc` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3aa0d0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 55 | `0x3aa0d0` | **CBRANCH** | `` | `(ram, 0x3aa0f0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 56 | `0x3aa0d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x3aa0d4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 58 | `0x3aa0d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1f0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3aa0dc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 60 | `0x3aa0e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32bd40, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 61 | `0x3aa0e4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 62 | `0x3aa0e4` | **CBRANCH** | `` | `(ram, 0x3aa0a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 63 | `0x3aa0e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000167, 8), (const, 0x0, 8)` | Store value to memory address |
| 64 | `0x3aa0e8` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3aa0ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016f, 8), (register, 0x4000, 8)` | Store value to memory address |
| 66 | `0x3aa0ec` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3aa0f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x3aa0f0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x3aa0f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1f0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3aa0f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3aa0fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 72 | `0x3aa0fc` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3aa0fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000187, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3aa100` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x40c0, 4)` | Integer addition |
| 75 | `0x3aa104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 76 | `0x3aa104` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x3aa104` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000197, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x3aa108` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 79 | `0x3aa108` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x1000029f, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x3aa108` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x3aa10c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 82 | `0x3aa10c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x3aa10c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3b200, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x3aa10c` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 85 | `0x3aa114` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e000, 8), (unique, 0x100002bb, 8), (unique, 0x3b200, 4)` | Direct function call |
| 86 | `0x3aa114` | **CAST** | `(unique, 0x100002bb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 87 | `0x3aa118` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 88 | `0x3aa118` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 89 | `0x3aa118` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x3aa118` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x3aa120` | **COPY** | `(unique, 0x100000cb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 92 | `0x3aa124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 93 | `0x3aa124` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3aa124` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x3aa128` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40c8, 8), (register, 0x4048, 8)` | Integer addition |
| 96 | `0x3aa128` | **COPY** | `(unique, 0x100002a7, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 97 | `0x3aa12c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 98 | `0x3aa12c` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x24100, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x3aa12c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x100002a7, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x3aa12c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x3aa12c` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x4000, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x3aa12c` | **MULTIEQUAL** | `(unique, 0x100000c8, 1)` | `(unique, 0x100000cb, 1), (unique, 0x100000ca, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x3aa12c` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x3aa12c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c7, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x3aa134` | **BOOL_AND** | `(unique, 0x31500, 1)` | `(unique, 0x100000c9, 1), (unique, 0x100000ae, 1)` | Boolean AND |
| 106 | `0x3aa134` | **CBRANCH** | `` | `(ram, 0x3aa0b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 107 | `0x3aa134` | **INT_EQUAL** | `(unique, 0x100000ae, 1)` | `(register, 0x40b8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 108 | `0x3aa134` | **BOOL_NEGATE** | `(unique, 0x100000c9, 1)` | `(unique, 0x100000c8, 1)` | Boolean NOT (logical negation) |
| 109 | `0x3aa138` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x40c0, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 110 | `0x3aa13c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (register, 0x4018, 4)` | Integer addition |
| 111 | `0x3aa144` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (const, 0x7fffffff, 4)` | Unsigned integer less-than (<) |
| 112 | `0x3aa148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 113 | `0x3aa148` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x3aa148` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d7, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x3aa14c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 116 | `0x3aa14c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x3aa150` | **CBRANCH** | `` | `(ram, 0x3aa16c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 118 | `0x3aa15c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 119 | `0x3aa15c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x3aa160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000cf, 8)` | Store value to memory address |
| 121 | `0x3aa160` | **COPY** | `(unique, 0x100000cf, 8)` | `(const, 0x81896f, 8)` | Direct copy/assignment of a value |
| 122 | `0x3aa160` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x3aa160` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f7, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x3aa164` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0xfffffffc, 4)` | Direct copy/assignment of a value |
| 125 | `0x3aa168` | **BRANCH** | `` | `(ram, 0x3aa1d0, 1)` | Unconditional jump to target address |
| 126 | `0x3aa174` | **CALL** | `` | `(ram, 0x330580, 8), (register, 0x4000, 8), (register, 0x40b8, 4)` | Direct function call |
| 127 | `0x3aa178` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 128 | `0x3aa17c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 129 | `0x3aa17c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x3aa180` | **CBRANCH** | `` | `(ram, 0x3aa1d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 131 | `0x3aa184` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 132 | `0x3aa184` | **CBRANCH** | `` | `(ram, 0x3aa1d0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 133 | `0x3aa188` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 134 | `0x3aa188` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x3aa190` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4040, 8), (const, 0x4001, 8)` | Unsigned integer less-than (<) |
| 136 | `0x3aa190` | **CBRANCH** | `` | `(ram, 0x3aa1cc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 137 | `0x3aa19c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 138 | `0x3aa1a0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Bitwise AND |
| 139 | `0x3aa1a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x8, 1)` | Integer inequality comparison (!=) |
| 140 | `0x3aa1a8` | **CBRANCH** | `` | `(ram, 0x3aa1d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 141 | `0x3aa1ac` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 142 | `0x3aa1b4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x70, 1), (unique, 0x24300, 1)` | Unsigned integer less-than (<) |
| 143 | `0x3aa1b4` | **CBRANCH** | `` | `(ram, 0x3aa1d0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 144 | `0x3aa1b8` | **INT_ZEXT** | `(unique, 0x10000054, 8)` | `(unique, 0x10000094, 1)` | Zero-extend integer to a larger bit-width |
| 145 | `0x3aa1b8` | **INT_RIGHT** | `(unique, 0x10000094, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 146 | `0x3aa1c0` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x80, 4), (unique, 0x10000054, 8)` | Left bit shift |
| 147 | `0x3aa1c0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x100002c3, 4)` | Zero-extend integer to a larger bit-width |
| 148 | `0x3aa1c0` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x10000094, 1)` | Zero-extend integer to a larger bit-width |
| 149 | `0x3aa1c0` | **CAST** | `(unique, 0x100002c3, 4)` | `(unique, 0x4f200, 4)` | Type cast without changing bit representation |
| 150 | `0x3aa1c8` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Unsigned integer less-than-or-equal (<=) |
| 151 | `0x3aa1c8` | **CBRANCH** | `` | `(ram, 0x3aa1f4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 152 | `0x3aa1cc` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 153 | `0x3aa1d0` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x4000, 4), (register, 0x40b8, 4), (register, 0x40b8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x3aa1f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 155 | `0x3aa1f0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 156 | `0x3aa1f0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 157 | `0x3aa1f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 158 | `0x3aa1f0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 159 | `0x3aa1f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 160 | `0x3aa1f0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 161 | `0x3aa1f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 162 | `0x3aa1fc` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x24300, 1), (const, 0x8, 1)` | Integer addition |
| 163 | `0x3aa200` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4060, 4), (const, 0xc, 4)` | Left bit shift |
| 164 | `0x3aa200` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x28200, 4), (const, 0x800, 4)` | Bitwise OR |
| 165 | `0x3aa204` | **INT_ADD** | `(register, 0x4060, 4)` | `(unique, 0x1000009d, 4), (const, 0x1, 4)` | Integer addition |
| 166 | `0x3aa204` | **INT_2COMP** | `(unique, 0x10000068, 4)` | `(register, 0x4060, 4)` | Two's complement negation (unary minus) |
| 167 | `0x3aa208` | **INT_SUB** | `(unique, 0x79000, 4)` | `(register, 0x4050, 4), (const, 0x1000, 4)` | Integer subtraction |
| 168 | `0x3aa208` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x10000074, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x3aa208` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x28400, 4), (unique, 0x79000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x3aa208` | **MULTIEQUAL** | `(unique, 0x1000009d, 4)` | `(unique, 0x10000068, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x3aa208` | **MULTIEQUAL** | `(register, 0x4058, 1)` | `(unique, 0x22f00, 1), (unique, 0x78c00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x3aa20c` | **INT_ADD** | `(unique, 0x78c00, 1)` | `(register, 0x4058, 1), (const, 0xf0, 1)` | Integer addition |
| 173 | `0x3aa210` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 174 | `0x3aa210` | **CBRANCH** | `` | `(ram, 0x3aa224, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 175 | `0x3aa214` | **INT_RIGHT** | `(unique, 0x10000074, 8)` | `(register, 0x4048, 8), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 176 | `0x3aa220` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(register, 0x4040, 8), (unique, 0x10000074, 8)` | Unsigned integer less-than-or-equal (<=) |
| 177 | `0x3aa220` | **CBRANCH** | `` | `(ram, 0x3aa208, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 178 | `0x3aa224` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 179 | `0x3aa224` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(register, 0x4010, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x3aa224` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000217, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x3aa228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x78c00, 1)` | Store value to memory address |
| 182 | `0x3aa228` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x3aa230` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xe0, 4)` | Bitwise AND |
| 184 | `0x3aa230` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 185 | `0x3aa234` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x79000, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 186 | `0x3aa250` | **INT_DIV** | `(unique, 0x50c00, 4)` | `(unique, 0x5a100, 4), (const, 0x1f, 4)` | Unsigned integer division |
| 187 | `0x3aa25c` | **INT_ADD** | `(unique, 0x100000a7, 1)` | `(unique, 0x100000a9, 1), (unique, 0x100000aa, 1)` | Integer addition |
| 188 | `0x3aa25c` | **INT_MULT** | `(unique, 0x100000aa, 1)` | `(unique, 0x100000ab, 1), (const, 0xe1, 1)` | Integer multiplication |
| 189 | `0x3aa260` | **INT_OR** | `(unique, 0x100000a5, 1)` | `(unique, 0x100000a7, 1), (unique, 0x100000a9, 1)` | Bitwise OR |
| 190 | `0x3aa264` | **INT_XOR** | `(unique, 0x74700, 1)` | `(unique, 0x100000a5, 1), (const, 0x1f, 1)` | Bitwise exclusive OR |
| 191 | `0x3aa268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 192 | `0x3aa268` | **SUBPIECE** | `(unique, 0x100000a9, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 193 | `0x3aa268` | **SUBPIECE** | `(unique, 0x100000ab, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 194 | `0x3aa268` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(register, 0x4010, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x3aa268` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000022f, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_LESS | Unsigned integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BOOL_AND | Boolean AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LEFT | Left bit shift |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| RETURN | Return from current function |
| INT_OR | Bitwise OR |
| INT_2COMP | Two's complement negation (unary minus) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_DIV | Unsigned integer division |
| INT_MULT | Integer multiplication |
| INT_XOR | Bitwise exclusive OR |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 50 | 1363 | 1313 |
| chunk_name | (register, 0x4008, 4) | ? | — | 50 | 50 | 0 |
| comp | (register, 0x4010, 8) | ? | — | 1325 | 1368 | 43 |
| prefix_len | (register, 0x4018, 4) | ? | — | 119 | 221 | 102 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 465 | 1158 | 693 |
| bVar4 | (unique, 0x10000094, 1) | ? | — | 380 | 1149 | 769 |
| bVar5 | (unique, 0x100000c8, 1) | ? | — | 1302 | 1303 | 1 |
| bVar5 | (unique, 0x100000ca, 1) | ? | — | 1302 | 1304 | 2 |
| bVar5 | (unique, 0x100000cb, 1) | ? | — | 1302 | 1305 | 3 |
| pBVar2 | (unique, 0x48400, 8) | ? | — | 55 | 95 | 40 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 349 | 1311 | 962 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 458 | 906 | 448 |
| bVar3 | (unique, 0x100000a9, 1) | ? | — | 493 | 1158 | 665 |
| uVar8 | (unique, 0x48f00, 4) | ? | — | 210 | 1078 | 868 |
| uVar8 | (unique, 0x48f00, 4) | ? | — | 153 | 173 | 20 |
| uVar8 | (register, 0x4048, 4) | ? | — | 114 | 1078 | 964 |
| uVar8 | (register, 0x4048, 4) | ? | — | 1078 | 1080 | 2 |
| uVar9 | (unique, 0x3b500, 8) | ? | — | 111 | 894 | 783 |
| uVar9 | (unique, 0x3b500, 8) | ? | — | 109 | 680 | 571 |
| uVar9 | (unique, 0x10000074, 8) | ? | — | 436 | 941 | 505 |
| uVar9 | (unique, 0x10000297, 8) | ? | — | 680 | 1381 | 701 |
| uVar9 | (register, 0x4048, 8) | ? | — | 436 | 941 | 505 |
| uVar9 | (register, 0x4048, 8) | ? | — | 386 | 941 | 555 |
| iVar6 | (unique, 0x3b200, 4) | ? | — | 192 | 676 | 484 |
| iVar6 | (unique, 0x3b200, 4) | ? | — | 186 | 676 | 490 |
| iVar6 | (unique, 0x10000068, 4) | ? | — | 1115 | 1152 | 37 |
| iVar6 | (unique, 0x1000009d, 4) | ? | — | 427 | 1152 | 725 |
| iVar6 | (register, 0x4000, 4) | ? | — | 50 | 1140 | 1090 |
| iVar6 | (register, 0x4000, 4) | ? | — | 192 | 1139 | 947 |
| iVar6 | (register, 0x4060, 4) | ? | — | 427 | 1152 | 725 |
| iVar6 | (register, 0x40b8, 4) | ? | — | 842 | 1140 | 298 |
| iVar6 | (register, 0x40b8, 4) | ? | — | 1140 | 1146 | 6 |
| iVar6 | (register, 0x40b8, 4) | ? | — | 310 | 1163 | 853 |
| iVar6 | (register, 0x40b8, 4) | ? | — | 1139 | 1148 | 9 |
| iVar6 | (register, 0x40b8, 4) | ? | — | 1140 | 1144 | 4 |
| iVar6 | (register, 0x40e0, 4) | ? | — | 676 | 1064 | 388 |
| ppVar7 | (unique, 0x1000029f, 8) | ? | — | 1059 | 1382 | 323 |
| ppVar7 | (register, 0x4000, 8) | ? | — | 854 | 1346 | 492 |
| ppVar7 | (register, 0x4000, 8) | ? | — | 129 | 854 | 725 |
| ppVar7 | (register, 0x4000, 8) | ? | — | 144 | 1343 | 1199 |
| ppVar7 | (register, 0x40d0, 8) | ? | — | 1059 | 1383 | 324 |
| iVar12 | (unique, 0x23d00, 4) | ? | — | 168 | 1084 | 916 |
| iVar12 | (register, 0x40c0, 4) | ? | — | 1084 | 1086 | 2 |
| iVar12 | (register, 0x40c0, 4) | ? | — | 119 | 1086 | 967 |
| iVar12 | (register, 0x40c0, 4) | ? | — | 1083 | 1087 | 4 |
| iVar12 | (register, 0x40c0, 4) | ? | — | 216 | 1086 | 870 |
| uVar13 | (unique, 0x24100, 8) | ? | — | 205 | 1056 | 851 |
| uVar13 | (unique, 0x48700, 8) | ? | — | 57 | 1057 | 1000 |
| uVar13 | (register, 0x4040, 8) | ? | — | 329 | 455 | 126 |
| uVar13 | (register, 0x40c8, 8) | ? | — | 97 | 1381 | 1284 |
| uVar13 | (register, 0x40c8, 8) | ? | — | 326 | 1057 | 731 |
| uVar13 | (register, 0x40c8, 8) | ? | — | 111 | 1056 | 945 |
| uVar10 | (unique, 0x28400, 4) | ? | — | 421 | 1113 | 692 |
| uVar10 | (unique, 0x48f00, 4) | ? | — | 194 | 195 | 1 |
| uVar10 | (unique, 0x79000, 4) | ? | — | 430 | 1113 | 683 |
| uVar10 | (register, 0x4050, 4) | ? | — | 430 | 1113 | 683 |
| pVar11 | (unique, 0x22f00, 1) | ? | — | 1312 | 1313 | 1 |
| pVar11 | (unique, 0x78c00, 1) | ? | — | 462 | 1314 | 852 |
| pVar11 | (register, 0x4058, 1) | ? | — | 1313 | 1314 | 1 |
| ppVar14 | (unique, 0x23700, 8) | ? | — | 1061 | 1384 | 323 |
| ppVar14 | (unique, 0x100002a7, 8) | ? | — | 1060 | 1383 | 323 |
| ppVar14 | (register, 0x40d0, 8) | ? | — | 1060 | 1061 | 1 |
| ppVar14 | (register, 0x40d0, 8) | ? | — | 1060 | 1382 | 322 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| chunk_name | typedef png_uint_32 dword | 1 |
| comp | compression_state * | 1 |
| prefix_len | typedef png_uint_32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar6 | int | (register, 0x4000, 4) |
| iVar6 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar5 | (unique, 0x100000c8, 1) | 0x3aa12c | BOOL_NEGATE@0x3aa134 |
| uVar8 | (register, 0x4048, 4) | 0x3aa0b0 | INT_EQUAL@0x3aa0c0 |
| uVar9 | (unique, 0x3b500, 8) | 0x3aa0b4 | INT_SUB@0x3aa0b8, SUBPIECE@0x3aa0bc |
| uVar9 | (register, 0x4048, 8) | 0x3aa208 | INT_RIGHT@0x3aa214 |
| iVar6 | (unique, 0x3b200, 4) | 0x3aa10c | CALL@0x3aa114 |
| iVar6 | (unique, 0x1000009d, 4) | 0x3aa208 | INT_ADD@0x3aa204 |
| iVar6 | (register, 0x40b8, 4) | 0x3aa1d0 | COPY@0x3aa1f0 |
| iVar6 | (register, 0x40b8, 4) | 0x3aa12c | INT_EQUAL@0x3aa134, CALL@0x3aa174, INT_EQUAL@0x3aa178, MULTIEQUAL@0x3aa1d0, MULTIEQUAL@... |
| ppVar7 | (register, 0x4000, 8) | 0x3aa0f0 | PTRSUB@0x3aa0f4, MULTIEQUAL@0x3aa108 |
| ppVar7 | (register, 0x40d0, 8) | 0x3aa108 | COPY@0x3aa128 |
| iVar12 | (register, 0x40c0, 4) | 0x3aa108 | MULTIEQUAL@0x3aa12c |
| iVar12 | (register, 0x40c0, 4) | 0x3aa0b0 | INT_ADD@0x3aa0c4, INT_ADD@0x3aa100, MULTIEQUAL@0x3aa108, MULTIEQUAL@0x3aa12c |
| iVar12 | (register, 0x40c0, 4) | 0x3aa12c | MULTIEQUAL@0x3aa0b0, INT_SUB@0x3aa138 |
| uVar13 | (register, 0x40c8, 8) | 0x3aa0b0 | INT_LESS@0x3aa0b0, COPY@0x3aa0b4, INT_SUB@0x3aa0b8 |
| uVar13 | (register, 0x40c8, 8) | 0x3aa12c | MULTIEQUAL@0x3aa0b0, INT_EQUAL@0x3aa184 |
| uVar10 | (register, 0x4050, 4) | 0x3aa208 | INT_SUB@0x3aa208 |
| pVar11 | (register, 0x4058, 1) | 0x3aa208 | INT_ADD@0x3aa20c |
| ppVar14 | (register, 0x40d0, 8) | 0x3aa12c | MULTIEQUAL@0x3aa0b0 |
| ppVar14 | (register, 0x40d0, 8) | 0x3aa0b0 | COPY@0x3aa0c0, PTRSUB@0x3aa0cc, PTRSUB@0x3aa0ec, MULTIEQUAL@0x3aa12c |

### SSA Def-Use Graph

Nodes: 63 | Edges: 188

## Decompiler AST

Nodes: 424 | Edges: 423

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3aa030 | — |
| block_1 | BlockNode | B1 | 0x3aa06c | — |
| block_2 | BlockNode | B2 | 0x3aa0b0 | — |
| block_3 | BlockNode | B3 | 0x3aa0b4 | — |
| block_4 | BlockNode | B4 | 0x3aa0b4 | — |
| block_5 | BlockNode | B5 | 0x3aa0c4 | — |
| block_6 | BlockNode | B6 | 0x3aa0cc | — |
| block_7 | BlockNode | B7 | 0x3aa0d4 | — |
| block_8 | BlockNode | B8 | 0x3aa0e8 | — |
| block_9 | BlockNode | B9 | 0x3aa0f0 | — |
| block_10 | BlockNode | B10 | 0x3aa108 | — |
| block_11 | BlockNode | B11 | 0x3aa10c | — |
| block_12 | BlockNode | B12 | 0x3aa10c | — |
| block_13 | BlockNode | B13 | 0x3aa0a4 | — |
| block_14 | BlockNode | B14 | 0x3aa12c | — |
| block_15 | BlockNode | B15 | 0x3aa138 | — |
| block_16 | BlockNode | B16 | 0x3aa16c | — |
| block_17 | BlockNode | B17 | 0x3aa184 | — |
| block_18 | BlockNode | B18 | 0x3aa188 | — |
| block_19 | BlockNode | B19 | 0x3aa194 | — |
| block_20 | BlockNode | B20 | 0x3aa1d0 | — |
| block_21 | BlockNode | B21 | 0x3aa1ac | — |
| block_22 | BlockNode | B22 | 0x3aa1d0 | — |
| block_23 | BlockNode | B23 | 0x3aa1b8 | — |
| block_24 | BlockNode | B24 | 0x3aa1f4 | — |
| block_25 | BlockNode | B25 | 0x3aa208 | — |
| block_26 | BlockNode | B26 | 0x3aa214 | — |
| block_27 | BlockNode | B27 | 0x3aa1d0 | — |
| block_28 | BlockNode | B28 | 0x3aa1cc | — |
| block_29 | BlockNode | B29 | 0x3aa154 | — |
| block_30 | BlockNode | B30 | 0x3aa1d0 | — |
| stmt_0 | StmtNode | load | 0x3aa054 | 0 |
| expr_1 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3aa054 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | call | 0x3aa060 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x3a96dc, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_6 | StmtNode | assignment | 0x3aa068 | 3 |
| expr_7 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x3aa068 | 4 |
| expr_9 | ExprNode | None (ram, 0x3aa1d0, 1), (unique, 0x31300, 1) | — | — |
| stmt_10 | StmtNode | load | 0x3aa06c | 5 |
| expr_11 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100000df, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3aa06c | 6 |
| expr_13 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3aa06c | 7 |
| expr_15 | ExprNode | (unique, 0x100000df, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3aa06c | 8 |
| expr_17 | ExprNode | (unique, 0x48500, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3aa070 | 9 |
| expr_19 | ExprNode | (unique, 0x100002af, 8) (register, 0x4000, 8), (const, 0x1e8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3aa070 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002af, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3aa074 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3aa078 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4010, 8), (const, 0x14, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3aa07c | 13 |
| expr_27 | ExprNode | (register, 0x4048, 4) (const, 0x400, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3aa088 | 14 |
| expr_29 | ExprNode | (register, 0x40c0, 4) (const, 0x400, 4) | — | — |
| stmt_30 | StmtNode | store | 0x3aa08c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3aa08c | 16 |
| expr_33 | ExprNode | (unique, 0x10000107, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3aa08c | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000107, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | store | 0x3aa094 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3aa094 | 19 |
| expr_39 | ExprNode | (unique, 0x10000117, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3aa094 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000117, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | store | 0x3aa098 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x400, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3aa098 | 22 |
| expr_45 | ExprNode | (unique, 0x10000127, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3aa098 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000127, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | store | 0x3aa09c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013f, 8), (unique, 0x48400, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3aa09c | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3aa09c | 26 |
| expr_53 | ExprNode | (unique, 0x1000013f, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x3aa0a0 | 27 |
| expr_55 | ExprNode | None (ram, 0x3aa0b0, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x3aa0a4 | 28 |
| expr_57 | ExprNode | (unique, 0x100000ca, 1) (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3aa0a8 | 29 |
| expr_59 | ExprNode | (register, 0x40b8, 4) (const, 0xfffffffc, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x3aa0ac | 30 |
| expr_61 | ExprNode | None (ram, 0x3aa12c, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3aa0b0 | 31 |
| expr_63 | ExprNode | (register, 0x105, 1) (const, 0xfffffffe, 8), (register, 0x40c8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3aa0b0 | 32 |
| expr_65 | ExprNode | (register, 0x40c8, 8) (unique, 0x48700, 8), (register, 0x40c8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3aa0b0 | 33 |
| expr_67 | ExprNode | (register, 0x40d0, 8) (unique, 0x23700, 8), (register, 0x40d0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3aa0b0 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3aa0b0 | 35 |
| expr_71 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (register, 0x40c0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x3aa0b4 | 36 |
| expr_73 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3aa0b4 | 37 |
| expr_75 | ExprNode | (unique, 0x3b500, 8) (const, 0xffffffff, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3aa0b4 | 38 |
| expr_77 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000297, 8), (unique, 0x3b500, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3aa0b4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000297, 8) (register, 0x40c8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3aa0b8 | 40 |
| expr_81 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x3b500, 8) | — | — |
| stmt_82 | StmtNode | store | 0x3aa0bc | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3aa0bc | 42 |
| expr_85 | ExprNode | (register, 0x4040, 4) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3aa0bc | 43 |
| expr_87 | ExprNode | (unique, 0x10000147, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3aa0bc | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000147, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3aa0c0 | 45 |
| expr_91 | ExprNode | (unique, 0x31300, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x3aa0c0 | 46 |
| expr_93 | ExprNode | None (ram, 0x3aa108, 1), (unique, 0x31300, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x3aa0c0 | 47 |
| expr_95 | ExprNode | (unique, 0x1000029f, 8) (register, 0x40d0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3aa0c4 | 48 |
| expr_97 | ExprNode | (unique, 0x23d00, 4) (register, 0x40c0, 4), (register, 0x4018, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3aa0c8 | 49 |
| expr_99 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x100002b7, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x3aa0c8 | 50 |
| expr_101 | ExprNode | None (ram, 0x3aa0a4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x3aa0c8 | 51 |
| expr_103 | ExprNode | (unique, 0x100002b7, 4) (unique, 0x23d00, 4) | — | — |
| stmt_104 | StmtNode | load | 0x3aa0cc | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000157, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3aa0cc | 53 |
| expr_107 | ExprNode | (unique, 0x10000157, 8) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3aa0d0 | 54 |
| expr_109 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x3aa0d0 | 55 |
| expr_111 | ExprNode | None (ram, 0x3aa0f0, 1), (unique, 0x31400, 1) | — | — |
| stmt_112 | StmtNode | load | 0x3aa0d4 | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3aa0d4 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3aa0d4 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1f0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3aa0dc | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | call | 0x3aa0e0 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (ram, 0x32bd40, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_122 | StmtNode | assignment | 0x3aa0e4 | 61 |
| expr_123 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x3aa0e4 | 62 |
| expr_125 | ExprNode | None (ram, 0x3aa0a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_126 | StmtNode | store | 0x3aa0e8 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000167, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3aa0e8 | 64 |
| expr_129 | ExprNode | (unique, 0x10000167, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | store | 0x3aa0ec | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016f, 8), (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3aa0ec | 66 |
| expr_133 | ExprNode | (unique, 0x1000016f, 8) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | load | 0x3aa0f0 | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3aa0f0 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3aa0f0 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1f0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3aa0f4 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | store | 0x3aa0fc | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3aa0fc | 72 |
| expr_145 | ExprNode | (unique, 0x10000187, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3aa0fc | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000187, 8), (const, 0x18, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3aa100 | 74 |
| expr_149 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x40c0, 4) | — | — |
| stmt_150 | StmtNode | store | 0x3aa104 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3aa104 | 76 |
| expr_153 | ExprNode | (unique, 0x10000197, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3aa104 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000197, 8), (const, 0x20, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3aa108 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3aa108 | 79 |
| expr_159 | ExprNode | (register, 0x40d0, 8) (unique, 0x1000029f, 8), (register, 0x4000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3aa108 | 80 |
| expr_161 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (unique, 0x23d00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3aa10c | 81 |
| expr_163 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x3aa10c | 82 |
| expr_165 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x3aa10c | 83 |
| expr_167 | ExprNode | (unique, 0x3b200, 4) (unique, 0x3b200, 4), (register, 0x40e0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3aa10c | 84 |
| expr_169 | ExprNode | (register, 0x40e0, 4) (const, 0x4, 4) | — | — |
| stmt_170 | StmtNode | call | 0x3aa114 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 4) (ram, 0x31e000, 8), (unique, 0x100002bb, 8), (unique, 0... | — | — |
| stmt_172 | StmtNode | assignment | 0x3aa114 | 86 |
| expr_173 | ExprNode | (unique, 0x100002bb, 8) (unique, 0x23700, 8) | — | — |
| stmt_174 | StmtNode | load | 0x3aa118 | 87 |
| expr_175 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3aa118 | 88 |
| expr_177 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3aa118 | 89 |
| expr_179 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3aa118 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a7, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3aa120 | 91 |
| expr_183 | ExprNode | (unique, 0x100000cb, 1) (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | store | 0x3aa124 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3aa124 | 93 |
| expr_187 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3aa124 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b7, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3aa128 | 95 |
| expr_191 | ExprNode | (unique, 0x24100, 8) (register, 0x40c8, 8), (register, 0x4048, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3aa128 | 96 |
| expr_193 | ExprNode | (unique, 0x100002a7, 8) (register, 0x40d0, 8) | — | — |
| stmt_194 | StmtNode | load | 0x3aa12c | 97 |
| expr_195 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3aa12c | 98 |
| expr_197 | ExprNode | (register, 0x40c8, 8) (unique, 0x24100, 8), (register, 0x40c8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3aa12c | 99 |
| expr_199 | ExprNode | (register, 0x40d0, 8) (unique, 0x100002a7, 8), (register, 0x40d0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3aa12c | 100 |
| expr_201 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (register, 0x40c0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3aa12c | 101 |
| expr_203 | ExprNode | (register, 0x40b8, 4) (register, 0x4000, 4), (register, 0x40b8, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3aa12c | 102 |
| expr_205 | ExprNode | (unique, 0x100000c8, 1) (unique, 0x100000cb, 1), (unique, 0x100000ca, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x3aa12c | 103 |
| expr_207 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3aa12c | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c7, 8), (const, 0x20, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3aa134 | 105 |
| expr_211 | ExprNode | (unique, 0x31500, 1) (unique, 0x100000c9, 1), (unique, 0x100000ae, 1) | — | — |
| stmt_212 | StmtNode | branch | 0x3aa134 | 106 |
| expr_213 | ExprNode | None (ram, 0x3aa0b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x3aa134 | 107 |
| expr_215 | ExprNode | (unique, 0x100000ae, 1) (register, 0x40b8, 4), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3aa134 | 108 |
| expr_217 | ExprNode | (unique, 0x100000c9, 1) (unique, 0x100000c8, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x3aa138 | 109 |
| expr_219 | ExprNode | (unique, 0x79a00, 4) (register, 0x40c0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3aa13c | 110 |
| expr_221 | ExprNode | (unique, 0x23d00, 4) (unique, 0x79a00, 4), (register, 0x4018, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3aa144 | 111 |
| expr_223 | ExprNode | (register, 0x105, 1) (unique, 0x23d00, 4), (const, 0x7fffffff, 4) | — | — |
| stmt_224 | StmtNode | store | 0x3aa148 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3aa148 | 113 |
| expr_227 | ExprNode | (unique, 0x100001d7, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3aa148 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d7, 8), (const, 0x20, 8) | — | — |
| stmt_230 | StmtNode | store | 0x3aa14c | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3aa14c | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x3aa150 | 117 |
| expr_235 | ExprNode | None (ram, 0x3aa16c, 1), (register, 0x105, 1) | — | — |
| stmt_236 | StmtNode | store | 0x3aa15c | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3aa15c | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x170, 8) | — | — |
| stmt_240 | StmtNode | store | 0x3aa160 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000cf, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3aa160 | 121 |
| expr_243 | ExprNode | (unique, 0x100000cf, 8) (const, 0x81896f, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3aa160 | 122 |
| expr_245 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3aa160 | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f7, 8), (const, 0x30, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3aa164 | 124 |
| expr_249 | ExprNode | (register, 0x40b8, 4) (const, 0xfffffffc, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x3aa168 | 125 |
| expr_251 | ExprNode | None (ram, 0x3aa1d0, 1) | — | — |
| stmt_252 | StmtNode | call | 0x3aa174 | 126 |
| expr_253 | ExprNode | None (ram, 0x330580, 8), (register, 0x4000, 8), (register, 0x40b8, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3aa178 | 127 |
| expr_255 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_256 | StmtNode | store | 0x3aa17c | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3aa17c | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x170, 8) | — | — |
| stmt_260 | StmtNode | branch | 0x3aa180 | 130 |
| expr_261 | ExprNode | None (ram, 0x3aa1d0, 1), (register, 0x108, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x3aa184 | 131 |
| expr_263 | ExprNode | (unique, 0x31400, 1) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x3aa184 | 132 |
| expr_265 | ExprNode | None (ram, 0x3aa1d0, 1), (unique, 0x31400, 1) | — | — |
| stmt_266 | StmtNode | load | 0x3aa188 | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3aa188 | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3aa190 | 135 |
| expr_271 | ExprNode | (unique, 0x1d00, 1) (register, 0x4040, 8), (const, 0x4001, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x3aa190 | 136 |
| expr_273 | ExprNode | None (ram, 0x3aa1cc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_274 | StmtNode | load | 0x3aa19c | 137 |
| expr_275 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3aa1a0 | 138 |
| expr_277 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x3aa1a4 | 139 |
| expr_279 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x8, 1) | — | — |
| stmt_280 | StmtNode | branch | 0x3aa1a8 | 140 |
| expr_281 | ExprNode | None (ram, 0x3aa1d0, 1), (register, 0x108, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x3aa1ac | 141 |
| expr_283 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x3aa1b4 | 142 |
| expr_285 | ExprNode | (unique, 0x1d00, 1) (const, 0x70, 1), (unique, 0x24300, 1) | — | — |
| stmt_286 | StmtNode | branch | 0x3aa1b4 | 143 |
| expr_287 | ExprNode | None (ram, 0x3aa1d0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x3aa1b8 | 144 |
| expr_289 | ExprNode | (unique, 0x10000054, 8) (unique, 0x10000094, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x3aa1b8 | 145 |
| expr_291 | ExprNode | (unique, 0x10000094, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3aa1c0 | 146 |
| expr_293 | ExprNode | (unique, 0x4f200, 4) (const, 0x80, 4), (unique, 0x10000054, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3aa1c0 | 147 |
| expr_295 | ExprNode | (register, 0x4048, 8) (unique, 0x100002c3, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3aa1c0 | 148 |
| expr_297 | ExprNode | (register, 0x4060, 4) (unique, 0x10000094, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x3aa1c0 | 149 |
| expr_299 | ExprNode | (unique, 0x100002c3, 4) (unique, 0x4f200, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3aa1c8 | 150 |
| expr_301 | ExprNode | (unique, 0x2000, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_302 | StmtNode | branch | 0x3aa1c8 | 151 |
| expr_303 | ExprNode | None (ram, 0x3aa1f4, 1), (unique, 0x2000, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x3aa1cc | 152 |
| expr_305 | ExprNode | (register, 0x40b8, 4) (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3aa1d0 | 153 |
| expr_307 | ExprNode | (register, 0x40b8, 4) (register, 0x4000, 4), (register, 0x40b8, 4), (register... | — | — |
| stmt_308 | StmtNode | return | 0x3aa1f0 | 154 |
| expr_309 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3aa1f0 | 155 |
| expr_311 | ExprNode | (register, 0x4000, 4) (register, 0x40b8, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3aa1f0 | 156 |
| expr_313 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | return | 0x3aa1f0 | 157 |
| expr_315 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3aa1f0 | 158 |
| expr_317 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | return | 0x3aa1f0 | 159 |
| expr_319 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3aa1f0 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | return | 0x3aa1f0 | 161 |
| expr_323 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3aa1fc | 162 |
| expr_325 | ExprNode | (unique, 0x22f00, 1) (unique, 0x24300, 1), (const, 0x8, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x3aa200 | 163 |
| expr_327 | ExprNode | (unique, 0x28200, 4) (register, 0x4060, 4), (const, 0xc, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3aa200 | 164 |
| expr_329 | ExprNode | (unique, 0x28400, 4) (unique, 0x28200, 4), (const, 0x800, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3aa204 | 165 |
| expr_331 | ExprNode | (register, 0x4060, 4) (unique, 0x1000009d, 4), (const, 0x1, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3aa204 | 166 |
| expr_333 | ExprNode | (unique, 0x10000068, 4) (register, 0x4060, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3aa208 | 167 |
| expr_335 | ExprNode | (unique, 0x79000, 4) (register, 0x4050, 4), (const, 0x1000, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3aa208 | 168 |
| expr_337 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x10000074, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3aa208 | 169 |
| expr_339 | ExprNode | (register, 0x4050, 4) (unique, 0x28400, 4), (unique, 0x79000, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3aa208 | 170 |
| expr_341 | ExprNode | (unique, 0x1000009d, 4) (unique, 0x10000068, 4), (register, 0x4060, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3aa208 | 171 |
| expr_343 | ExprNode | (register, 0x4058, 1) (unique, 0x22f00, 1), (unique, 0x78c00, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x3aa20c | 172 |
| expr_345 | ExprNode | (unique, 0x78c00, 1) (register, 0x4058, 1), (const, 0xf0, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x3aa210 | 173 |
| expr_347 | ExprNode | (unique, 0x31500, 1) (register, 0x4060, 4), (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x3aa210 | 174 |
| expr_349 | ExprNode | None (ram, 0x3aa224, 1), (unique, 0x31500, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x3aa214 | 175 |
| expr_351 | ExprNode | (unique, 0x10000074, 8) (register, 0x4048, 8), (const, 0x1, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3aa220 | 176 |
| expr_353 | ExprNode | (unique, 0x2000, 1) (register, 0x4040, 8), (unique, 0x10000074, 8) | — | — |
| stmt_354 | StmtNode | branch | 0x3aa220 | 177 |
| expr_355 | ExprNode | None (ram, 0x3aa208, 1), (unique, 0x2000, 1) | — | — |
| stmt_356 | StmtNode | load | 0x3aa224 | 178 |
| expr_357 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3aa224 | 179 |
| expr_359 | ExprNode | (unique, 0x10000217, 8) (register, 0x4010, 8), (const, 0x14, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3aa224 | 180 |
| expr_361 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000217, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_362 | StmtNode | store | 0x3aa228 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x78c00, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x3aa228 | 182 |
| expr_365 | ExprNode | (unique, 0xbc00, 8) (register, 0x4010, 8), (const, 0x14, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3aa230 | 183 |
| expr_367 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0xe0, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3aa230 | 184 |
| expr_369 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x3aa234 | 185 |
| expr_371 | ExprNode | (unique, 0x5a100, 4) (unique, 0x79000, 4), (unique, 0x24300, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3aa250 | 186 |
| expr_373 | ExprNode | (unique, 0x50c00, 4) (unique, 0x5a100, 4), (const, 0x1f, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3aa25c | 187 |
| expr_375 | ExprNode | (unique, 0x100000a7, 1) (unique, 0x100000a9, 1), (unique, 0x100000aa, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x3aa25c | 188 |
| expr_377 | ExprNode | (unique, 0x100000aa, 1) (unique, 0x100000ab, 1), (const, 0xe1, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x3aa260 | 189 |
| expr_379 | ExprNode | (unique, 0x100000a5, 1) (unique, 0x100000a7, 1), (unique, 0x100000a9, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x3aa264 | 190 |
| expr_381 | ExprNode | (unique, 0x74700, 1) (unique, 0x100000a5, 1), (const, 0x1f, 1) | — | — |
| stmt_382 | StmtNode | store | 0x3aa268 | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x3aa268 | 192 |
| expr_385 | ExprNode | (unique, 0x100000a9, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3aa268 | 193 |
| expr_387 | ExprNode | (unique, 0x100000ab, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3aa268 | 194 |
| expr_389 | ExprNode | (unique, 0x1000022f, 8) (register, 0x4010, 8), (const, 0x14, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3aa268 | 195 |
| expr_391 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000022f, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3aa054 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x3aa054 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 2 | 0x3aa060 | (register, 0x4000, 4) = (ram, 0x3a96dc, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8)) | (register, 0x4000, 4) | (ram, 0x3a96dc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 3 | 0x3aa068 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 4 | 0x3aa068 | if ((unique, 0x31300, 1)) goto (ram, 0x3aa1d0, 1) |  | (ram, 0x3aa1d0, 1), (unique, 0x31300, 1) | inferred |
| 5 | 0x3aa06c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100000df, 8) | exact |
| 6 | 0x3aa06c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 7 | 0x3aa06c | (unique, 0x100000df, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3aa06c | (unique, 0x48500, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 9 | 0x3aa070 | (unique, 0x100002af, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e8, 8)) | (unique, 0x100002af, 8) | (register, 0x4000, 8), (const, 0x1e8, 8) | inferred |
| 10 | 0x3aa070 | (unique, 0x23700, 8) = cast((unique, 0x100002af, 8)) | (unique, 0x23700, 8) | (unique, 0x100002af, 8) | inferred |
| 11 | 0x3aa074 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 12 | 0x3aa078 | (unique, 0x23700, 8) = ptrsub((register, 0x4010, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (register, 0x4010, 8), (const, 0x14, 8) | inferred |
| 13 | 0x3aa07c | (register, 0x4048, 4) = copy((const, 0x400, 4)) | (register, 0x4048, 4) | (const, 0x400, 4) | inferred |
| 14 | 0x3aa088 | (register, 0x40c0, 4) = copy((const, 0x400, 4)) | (register, 0x40c0, 4) | (const, 0x400, 4) | inferred |
| 15 | 0x3aa08c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 16 | 0x3aa08c | (unique, 0x10000107, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000107, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 17 | 0x3aa08c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000107, 8), (const, 0x8, 8) | inferred |
| 18 | 0x3aa094 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 19 | 0x3aa094 | (unique, 0x10000117, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000117, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 20 | 0x3aa094 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000117, 8), (const, 0x18, 8) | inferred |
| 21 | 0x3aa098 | *((unique, 0xc000, 8)) = (const, 0x400, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x400, 4) | exact |
| 22 | 0x3aa098 | (unique, 0x10000127, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000127, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 23 | 0x3aa098 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000127, 8), (const, 0x20, 8) | inferred |
| 24 | 0x3aa09c | *((unique, 0x1000013f, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x1000013f, 8), (unique, 0x48400, 8) | exact |
| 25 | 0x3aa09c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 26 | 0x3aa09c | (unique, 0x1000013f, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 27 | 0x3aa0a0 | branch((ram, 0x3aa0b0, 1)) |  | (ram, 0x3aa0b0, 1) | inferred |
| 28 | 0x3aa0a4 | (unique, 0x100000ca, 1) = copy((const, 0x1, 1)) | (unique, 0x100000ca, 1) | (const, 0x1, 1) | inferred |
| 29 | 0x3aa0a8 | (register, 0x40b8, 4) = copy((const, 0xfffffffc, 4)) | (register, 0x40b8, 4) | (const, 0xfffffffc, 4) | inferred |
| 30 | 0x3aa0ac | branch((ram, 0x3aa12c, 1)) |  | (ram, 0x3aa12c, 1) | inferred |
| 31 | 0x3aa0b0 | (register, 0x105, 1) = int_less((const, 0xfffffffe, 8), (register, 0x40c8, 8)) | (register, 0x105, 1) | (const, 0xfffffffe, 8), (register, 0x40c8, 8) | inferred |
| 32 | 0x3aa0b0 | (register, 0x40c8, 8) = phi((unique, 0x48700, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (unique, 0x48700, 8), (register, 0x40c8, 8) | inferred |
| 33 | 0x3aa0b0 | (register, 0x40d0, 8) = phi((unique, 0x23700, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (unique, 0x23700, 8), (register, 0x40d0, 8) | inferred |
| 34 | 0x3aa0b0 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 35 | 0x3aa0b0 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x40c0, 4) | inferred |
| 36 | 0x3aa0b4 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 37 | 0x3aa0b4 | (unique, 0x3b500, 8) = copy((const, 0xffffffff, 8)) | (unique, 0x3b500, 8) | (const, 0xffffffff, 8) | inferred |
| 38 | 0x3aa0b4 | (unique, 0x3b500, 8) = phi((unique, 0x10000297, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000297, 8), (unique, 0x3b500, 8) | inferred |
| 39 | 0x3aa0b4 | (unique, 0x10000297, 8) = copy((register, 0x40c8, 8)) | (unique, 0x10000297, 8) | (register, 0x40c8, 8) | inferred |
| 40 | 0x3aa0b8 | (register, 0x40c8, 8) = (register, 0x40c8, 8) - (unique, 0x3b500, 8) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x3b500, 8) | exact |
| 41 | 0x3aa0bc | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 42 | 0x3aa0bc | (register, 0x4040, 4) = subpiece((unique, 0x3b500, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 43 | 0x3aa0bc | (unique, 0x10000147, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000147, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 44 | 0x3aa0bc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000147, 8), (const, 0x8, 8) | inferred |
| 45 | 0x3aa0c0 | (unique, 0x31300, 1) = int_equal((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 46 | 0x3aa0c0 | if ((unique, 0x31300, 1)) goto (ram, 0x3aa108, 1) |  | (ram, 0x3aa108, 1), (unique, 0x31300, 1) | inferred |
| 47 | 0x3aa0c0 | (unique, 0x1000029f, 8) = copy((register, 0x40d0, 8)) | (unique, 0x1000029f, 8) | (register, 0x40d0, 8) | inferred |
| 48 | 0x3aa0c4 | (unique, 0x23d00, 4) = (register, 0x40c0, 4) + (register, 0x4018, 4) | (unique, 0x23d00, 4) | (register, 0x40c0, 4), (register, 0x4018, 4) | exact |
| 49 | 0x3aa0c8 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x100002b7, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x100002b7, 4) | inferred |
| 50 | 0x3aa0c8 | if ((unique, 0x30c00, 1)) goto (ram, 0x3aa0a4, 1) |  | (ram, 0x3aa0a4, 1), (unique, 0x30c00, 1) | inferred |
| 51 | 0x3aa0c8 | (unique, 0x100002b7, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x100002b7, 4) | (unique, 0x23d00, 4) | inferred |
| 52 | 0x3aa0cc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000157, 8) | exact |
| 53 | 0x3aa0cc | (unique, 0x10000157, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 54 | 0x3aa0d0 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x3aa0d0 | if ((unique, 0x31400, 1)) goto (ram, 0x3aa0f0, 1) |  | (ram, 0x3aa0f0, 1), (unique, 0x31400, 1) | inferred |
| 56 | 0x3aa0d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x3aa0d4 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 58 | 0x3aa0d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1f0, 8) | inferred |
| 59 | 0x3aa0dc | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 60 | 0x3aa0e0 | (register, 0x4000, 8) = (ram, 0x32bd40, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32bd40, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 61 | 0x3aa0e4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x3aa0e4 | if ((unique, 0x31600, 1)) goto (ram, 0x3aa0a4, 1) |  | (ram, 0x3aa0a4, 1), (unique, 0x31600, 1) | inferred |
| 63 | 0x3aa0e8 | *((unique, 0x10000167, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000167, 8), (const, 0x0, 8) | exact |
| 64 | 0x3aa0e8 | (unique, 0x10000167, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x3aa0ec | *((unique, 0x1000016f, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000016f, 8), (register, 0x4000, 8) | exact |
| 66 | 0x3aa0ec | (unique, 0x1000016f, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 67 | 0x3aa0f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x3aa0f0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 69 | 0x3aa0f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1f0, 8) | inferred |
| 70 | 0x3aa0f4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 71 | 0x3aa0fc | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 72 | 0x3aa0fc | (unique, 0x10000187, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000187, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 73 | 0x3aa0fc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000187, 8), (const, 0x18, 8) | inferred |
| 74 | 0x3aa100 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x40c0, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x40c0, 4) | exact |
| 75 | 0x3aa104 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 76 | 0x3aa104 | (unique, 0x10000197, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000197, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 77 | 0x3aa104 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000197, 8), (const, 0x20, 8) | inferred |
| 78 | 0x3aa108 | (register, 0x108, 1) = int_equal((register, 0x40c8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 79 | 0x3aa108 | (register, 0x40d0, 8) = phi((unique, 0x1000029f, 8), (register, 0x4000, 8)) | (register, 0x40d0, 8) | (unique, 0x1000029f, 8), (register, 0x4000, 8) | inferred |
| 80 | 0x3aa108 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x23d00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x23d00, 4) | inferred |
| 81 | 0x3aa10c | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 82 | 0x3aa10c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 83 | 0x3aa10c | (unique, 0x3b200, 4) = phi((unique, 0x3b200, 4), (register, 0x40e0, 4)) | (unique, 0x3b200, 4) | (unique, 0x3b200, 4), (register, 0x40e0, 4) | inferred |
| 84 | 0x3aa10c | (register, 0x40e0, 4) = copy((const, 0x4, 4)) | (register, 0x40e0, 4) | (const, 0x4, 4) | inferred |
| 85 | 0x3aa114 | (register, 0x4000, 4) = (ram, 0x31e000, 8)((unique, 0x100002bb, 8), (unique, 0x3b200, 4)) | (register, 0x4000, 4) | (ram, 0x31e000, 8), (unique, 0x100002bb, 8), (unique, 0x3b200, 4) | inferred |
| 86 | 0x3aa114 | (unique, 0x100002bb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002bb, 8) | (unique, 0x23700, 8) | inferred |
| 87 | 0x3aa118 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 88 | 0x3aa118 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 89 | 0x3aa118 | (unique, 0x100001a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100001a7, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 90 | 0x3aa118 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a7, 8), (const, 0x8, 8) | inferred |
| 91 | 0x3aa120 | (unique, 0x100000cb, 1) = copy((const, 0x0, 1)) | (unique, 0x100000cb, 1) | (const, 0x0, 1) | inferred |
| 92 | 0x3aa124 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 93 | 0x3aa124 | (unique, 0x100001b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100001b7, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 94 | 0x3aa124 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b7, 8), (const, 0x8, 8) | inferred |
| 95 | 0x3aa128 | (unique, 0x24100, 8) = (register, 0x40c8, 8) + (register, 0x4048, 8) | (unique, 0x24100, 8) | (register, 0x40c8, 8), (register, 0x4048, 8) | exact |
| 96 | 0x3aa128 | (unique, 0x100002a7, 8) = copy((register, 0x40d0, 8)) | (unique, 0x100002a7, 8) | (register, 0x40d0, 8) | inferred |
| 97 | 0x3aa12c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 98 | 0x3aa12c | (register, 0x40c8, 8) = phi((unique, 0x24100, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (unique, 0x24100, 8), (register, 0x40c8, 8) | inferred |
| 99 | 0x3aa12c | (register, 0x40d0, 8) = phi((unique, 0x100002a7, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (unique, 0x100002a7, 8), (register, 0x40d0, 8) | inferred |
| 100 | 0x3aa12c | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x40c0, 4) | inferred |
| 101 | 0x3aa12c | (register, 0x40b8, 4) = phi((register, 0x4000, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (register, 0x4000, 4), (register, 0x40b8, 4) | inferred |
| 102 | 0x3aa12c | (unique, 0x100000c8, 1) = phi((unique, 0x100000cb, 1), (unique, 0x100000ca, 1)) | (unique, 0x100000c8, 1) | (unique, 0x100000cb, 1), (unique, 0x100000ca, 1) | inferred |
| 103 | 0x3aa12c | (unique, 0x100001c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100001c7, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 104 | 0x3aa12c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c7, 8), (const, 0x20, 8) | inferred |
| 105 | 0x3aa134 | (unique, 0x31500, 1) = bool_and((unique, 0x100000c9, 1), (unique, 0x100000ae, 1)) | (unique, 0x31500, 1) | (unique, 0x100000c9, 1), (unique, 0x100000ae, 1) | inferred |
| 106 | 0x3aa134 | if ((unique, 0x31500, 1)) goto (ram, 0x3aa0b0, 1) |  | (ram, 0x3aa0b0, 1), (unique, 0x31500, 1) | inferred |
| 107 | 0x3aa134 | (unique, 0x100000ae, 1) = int_equal((register, 0x40b8, 4), (const, 0x0, 4)) | (unique, 0x100000ae, 1) | (register, 0x40b8, 4), (const, 0x0, 4) | inferred |
| 108 | 0x3aa134 | (unique, 0x100000c9, 1) = bool_negate((unique, 0x100000c8, 1)) | (unique, 0x100000c9, 1) | (unique, 0x100000c8, 1) | inferred |
| 109 | 0x3aa138 | (unique, 0x79a00, 4) = (register, 0x40c0, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (register, 0x40c0, 4), (unique, 0x48f00, 4) | exact |
| 110 | 0x3aa13c | (unique, 0x23d00, 4) = (unique, 0x79a00, 4) + (register, 0x4018, 4) | (unique, 0x23d00, 4) | (unique, 0x79a00, 4), (register, 0x4018, 4) | exact |
| 111 | 0x3aa144 | (register, 0x105, 1) = int_less((unique, 0x23d00, 4), (const, 0x7fffffff, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (const, 0x7fffffff, 4) | inferred |
| 112 | 0x3aa148 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 113 | 0x3aa148 | (unique, 0x100001d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100001d7, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 114 | 0x3aa148 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d7, 8), (const, 0x20, 8) | inferred |
| 115 | 0x3aa14c | *((unique, 0xc000, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | exact |
| 116 | 0x3aa14c | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 117 | 0x3aa150 | if ((register, 0x105, 1)) goto (ram, 0x3aa16c, 1) |  | (ram, 0x3aa16c, 1), (register, 0x105, 1) | inferred |
| 118 | 0x3aa15c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 119 | 0x3aa15c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x170, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x170, 8) | inferred |
| 120 | 0x3aa160 | *((unique, 0xc200, 8)) = (unique, 0x100000cf, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000cf, 8) | exact |
| 121 | 0x3aa160 | (unique, 0x100000cf, 8) = copy((const, 0x81896f, 8)) | (unique, 0x100000cf, 8) | (const, 0x81896f, 8) | inferred |
| 122 | 0x3aa160 | (unique, 0x100001f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100001f7, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 123 | 0x3aa160 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f7, 8), (const, 0x30, 8) | inferred |
| 124 | 0x3aa164 | (register, 0x40b8, 4) = copy((const, 0xfffffffc, 4)) | (register, 0x40b8, 4) | (const, 0xfffffffc, 4) | inferred |
| 125 | 0x3aa168 | branch((ram, 0x3aa1d0, 1)) |  | (ram, 0x3aa1d0, 1) | inferred |
| 126 | 0x3aa174 | (ram, 0x330580, 8)((register, 0x4000, 8), (register, 0x40b8, 4)) |  | (ram, 0x330580, 8), (register, 0x4000, 8), (register, 0x40b8, 4) | inferred |
| 127 | 0x3aa178 | (register, 0x108, 1) = int_equal((register, 0x40b8, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x40b8, 4), (const, 0x1, 4) | inferred |
| 128 | 0x3aa17c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 129 | 0x3aa17c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x170, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x170, 8) | inferred |
| 130 | 0x3aa180 | if ((register, 0x108, 1)) goto (ram, 0x3aa1d0, 1) |  | (ram, 0x3aa1d0, 1), (register, 0x108, 1) | inferred |
| 131 | 0x3aa184 | (unique, 0x31400, 1) = int_equal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 132 | 0x3aa184 | if ((unique, 0x31400, 1)) goto (ram, 0x3aa1d0, 1) |  | (ram, 0x3aa1d0, 1), (unique, 0x31400, 1) | inferred |
| 133 | 0x3aa188 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 134 | 0x3aa188 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 135 | 0x3aa190 | (unique, 0x1d00, 1) = int_less((register, 0x4040, 8), (const, 0x4001, 8)) | (unique, 0x1d00, 1) | (register, 0x4040, 8), (const, 0x4001, 8) | inferred |
| 136 | 0x3aa190 | if ((unique, 0x1d00, 1)) goto (ram, 0x3aa1cc, 1) |  | (ram, 0x3aa1cc, 1), (unique, 0x1d00, 1) | inferred |
| 137 | 0x3aa19c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 138 | 0x3aa1a0 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf, 1) | inferred |
| 139 | 0x3aa1a4 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x8, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x8, 1) | inferred |
| 140 | 0x3aa1a8 | if ((register, 0x108, 1)) goto (ram, 0x3aa1d0, 1) |  | (ram, 0x3aa1d0, 1), (register, 0x108, 1) | inferred |
| 141 | 0x3aa1ac | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 142 | 0x3aa1b4 | (unique, 0x1d00, 1) = int_less((const, 0x70, 1), (unique, 0x24300, 1)) | (unique, 0x1d00, 1) | (const, 0x70, 1), (unique, 0x24300, 1) | inferred |
| 143 | 0x3aa1b4 | if ((unique, 0x1d00, 1)) goto (ram, 0x3aa1d0, 1) |  | (ram, 0x3aa1d0, 1), (unique, 0x1d00, 1) | inferred |
| 144 | 0x3aa1b8 | (unique, 0x10000054, 8) = int_zext((unique, 0x10000094, 1)) | (unique, 0x10000054, 8) | (unique, 0x10000094, 1) | inferred |
| 145 | 0x3aa1b8 | (unique, 0x10000094, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000094, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 146 | 0x3aa1c0 | (unique, 0x4f200, 4) = int_left((const, 0x80, 4), (unique, 0x10000054, 8)) | (unique, 0x4f200, 4) | (const, 0x80, 4), (unique, 0x10000054, 8) | inferred |
| 147 | 0x3aa1c0 | (register, 0x4048, 8) = int_zext((unique, 0x100002c3, 4)) | (register, 0x4048, 8) | (unique, 0x100002c3, 4) | inferred |
| 148 | 0x3aa1c0 | (register, 0x4060, 4) = int_zext((unique, 0x10000094, 1)) | (register, 0x4060, 4) | (unique, 0x10000094, 1) | inferred |
| 149 | 0x3aa1c0 | (unique, 0x100002c3, 4) = cast((unique, 0x4f200, 4)) | (unique, 0x100002c3, 4) | (unique, 0x4f200, 4) | inferred |
| 150 | 0x3aa1c8 | (unique, 0x2000, 1) = int_lessequal((register, 0x4040, 8), (register, 0x4048, 8)) | (unique, 0x2000, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 151 | 0x3aa1c8 | if ((unique, 0x2000, 1)) goto (ram, 0x3aa1f4, 1) |  | (ram, 0x3aa1f4, 1), (unique, 0x2000, 1) | inferred |
| 152 | 0x3aa1cc | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 153 | 0x3aa1d0 | (register, 0x40b8, 4) = phi((register, 0x4000, 4), (register, 0x40b8, 4), (register, 0x40b8, 4), (register, 0x40b8, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (register, 0x4000, 4), (register, 0x40b8, 4), (register, 0x40b8, 4)... | inferred |
| 154 | 0x3aa1f0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 155 | 0x3aa1f0 | (register, 0x4000, 4) = copy((register, 0x40b8, 4)) | (register, 0x4000, 4) | (register, 0x40b8, 4) | inferred |
| 156 | 0x3aa1f0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 157 | 0x3aa1f0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 158 | 0x3aa1f0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 159 | 0x3aa1f0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 160 | 0x3aa1f0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 161 | 0x3aa1f0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 162 | 0x3aa1fc | (unique, 0x22f00, 1) = (unique, 0x24300, 1) + (const, 0x8, 1) | (unique, 0x22f00, 1) | (unique, 0x24300, 1), (const, 0x8, 1) | exact |
| 163 | 0x3aa200 | (unique, 0x28200, 4) = int_left((register, 0x4060, 4), (const, 0xc, 4)) | (unique, 0x28200, 4) | (register, 0x4060, 4), (const, 0xc, 4) | inferred |
| 164 | 0x3aa200 | (unique, 0x28400, 4) = int_or((unique, 0x28200, 4), (const, 0x800, 4)) | (unique, 0x28400, 4) | (unique, 0x28200, 4), (const, 0x800, 4) | inferred |
| 165 | 0x3aa204 | (register, 0x4060, 4) = (unique, 0x1000009d, 4) + (const, 0x1, 4) | (register, 0x4060, 4) | (unique, 0x1000009d, 4), (const, 0x1, 4) | exact |
| 166 | 0x3aa204 | (unique, 0x10000068, 4) = int_2comp((register, 0x4060, 4)) | (unique, 0x10000068, 4) | (register, 0x4060, 4) | inferred |
| 167 | 0x3aa208 | (unique, 0x79000, 4) = (register, 0x4050, 4) - (const, 0x1000, 4) | (unique, 0x79000, 4) | (register, 0x4050, 4), (const, 0x1000, 4) | exact |
| 168 | 0x3aa208 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x10000074, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x10000074, 8) | inferred |
| 169 | 0x3aa208 | (register, 0x4050, 4) = phi((unique, 0x28400, 4), (unique, 0x79000, 4)) | (register, 0x4050, 4) | (unique, 0x28400, 4), (unique, 0x79000, 4) | inferred |
| 170 | 0x3aa208 | (unique, 0x1000009d, 4) = phi((unique, 0x10000068, 4), (register, 0x4060, 4)) | (unique, 0x1000009d, 4) | (unique, 0x10000068, 4), (register, 0x4060, 4) | inferred |
| 171 | 0x3aa208 | (register, 0x4058, 1) = phi((unique, 0x22f00, 1), (unique, 0x78c00, 1)) | (register, 0x4058, 1) | (unique, 0x22f00, 1), (unique, 0x78c00, 1) | inferred |
| 172 | 0x3aa20c | (unique, 0x78c00, 1) = (register, 0x4058, 1) + (const, 0xf0, 1) | (unique, 0x78c00, 1) | (register, 0x4058, 1), (const, 0xf0, 1) | exact |
| 173 | 0x3aa210 | (unique, 0x31500, 1) = int_equal((register, 0x4060, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4060, 4), (const, 0x0, 4) | inferred |
| 174 | 0x3aa210 | if ((unique, 0x31500, 1)) goto (ram, 0x3aa224, 1) |  | (ram, 0x3aa224, 1), (unique, 0x31500, 1) | inferred |
| 175 | 0x3aa214 | (unique, 0x10000074, 8) = int_right((register, 0x4048, 8), (const, 0x1, 4)) | (unique, 0x10000074, 8) | (register, 0x4048, 8), (const, 0x1, 4) | inferred |
| 176 | 0x3aa220 | (unique, 0x2000, 1) = int_lessequal((register, 0x4040, 8), (unique, 0x10000074, 8)) | (unique, 0x2000, 1) | (register, 0x4040, 8), (unique, 0x10000074, 8) | inferred |
| 177 | 0x3aa220 | if ((unique, 0x2000, 1)) goto (ram, 0x3aa208, 1) |  | (ram, 0x3aa208, 1), (unique, 0x2000, 1) | inferred |
| 178 | 0x3aa224 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 179 | 0x3aa224 | (unique, 0x10000217, 8) = ptrsub((register, 0x4010, 8), (const, 0x14, 8)) | (unique, 0x10000217, 8) | (register, 0x4010, 8), (const, 0x14, 8) | inferred |
| 180 | 0x3aa224 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000217, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000217, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 181 | 0x3aa228 | *((unique, 0xbc00, 8)) = (unique, 0x78c00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x78c00, 1) | exact |
| 182 | 0x3aa228 | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x14, 8) | inferred |
| 183 | 0x3aa230 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0xe0, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0xe0, 4) | inferred |
| 184 | 0x3aa230 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 185 | 0x3aa234 | (unique, 0x5a100, 4) = int_or((unique, 0x79000, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x79000, 4), (unique, 0x24300, 4) | inferred |
| 186 | 0x3aa250 | (unique, 0x50c00, 4) = int_div((unique, 0x5a100, 4), (const, 0x1f, 4)) | (unique, 0x50c00, 4) | (unique, 0x5a100, 4), (const, 0x1f, 4) | inferred |
| 187 | 0x3aa25c | (unique, 0x100000a7, 1) = (unique, 0x100000a9, 1) + (unique, 0x100000aa, 1) | (unique, 0x100000a7, 1) | (unique, 0x100000a9, 1), (unique, 0x100000aa, 1) | exact |
| 188 | 0x3aa25c | (unique, 0x100000aa, 1) = int_mult((unique, 0x100000ab, 1), (const, 0xe1, 1)) | (unique, 0x100000aa, 1) | (unique, 0x100000ab, 1), (const, 0xe1, 1) | inferred |
| 189 | 0x3aa260 | (unique, 0x100000a5, 1) = int_or((unique, 0x100000a7, 1), (unique, 0x100000a9, 1)) | (unique, 0x100000a5, 1) | (unique, 0x100000a7, 1), (unique, 0x100000a9, 1) | inferred |
| 190 | 0x3aa264 | (unique, 0x74700, 1) = int_xor((unique, 0x100000a5, 1), (const, 0x1f, 1)) | (unique, 0x74700, 1) | (unique, 0x100000a5, 1), (const, 0x1f, 1) | inferred |
| 191 | 0x3aa268 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 192 | 0x3aa268 | (unique, 0x100000a9, 1) = subpiece((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x100000a9, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 193 | 0x3aa268 | (unique, 0x100000ab, 1) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x100000ab, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 194 | 0x3aa268 | (unique, 0x1000022f, 8) = ptrsub((register, 0x4010, 8), (const, 0x14, 8)) | (unique, 0x1000022f, 8) | (register, 0x4010, 8), (const, 0x14, 8) | inferred |
| 195 | 0x3aa268 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000022f, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000022f, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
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
    BB0["Block 0\n0x3aa030\n0x3aa068"]
    BB1["Block 1\n0x3aa06c\n0x3aa0a0"]
    BB2["Block 2\n0x3aa0b0\n0x3aa0b4"]
    BB3["Block 3\n0x3aa0b4\n0x3aa0b4"]
    BB4["Block 4\n0x3aa0b4\n0x3aa0c0"]
    BB5["Block 5\n0x3aa0c4\n0x3aa0c8"]
    BB6["Block 6\n0x3aa0cc\n0x3aa0d0"]
    BB7["Block 7\n0x3aa0d4\n0x3aa0e4"]
    BB8["Block 8\n0x3aa0e8\n0x3aa0ec"]
    BB9["Block 9\n0x3aa0f0\n0x3aa104"]
    BB10["Block 10\n0x3aa108\n0x3aa10c"]
    BB11["Block 11\n0x3aa10c\n0x3aa10c"]
    BB12["Block 12\n0x3aa10c\n0x3aa128"]
    BB13["Block 13\n0x3aa0a4\n0x3aa0ac"]
    BB14["Block 14\n0x3aa12c\n0x3aa134"]
    BB15["Block 15\n0x3aa138\n0x3aa150"]
    BB16["Block 16\n0x3aa16c\n0x3aa180"]
    BB17["Block 17\n0x3aa184\n0x3aa184"]
    BB18["Block 18\n0x3aa188\n0x3aa190"]
    BB19["Block 19\n0x3aa194\n0x3aa1a8"]
    BB20["Block 20\n0x3aa1d0\n0x3aa1f0"]
    BB21["Block 21\n0x3aa1ac\n0x3aa1b4"]
    BB22["Block 22\n0x3aa1d0\n0x3aa1f0"]
    BB23["Block 23\n0x3aa1b8\n0x3aa1c8"]
    BB24["Block 24\n0x3aa1f4\n0x3aa204"]
    BB25["Block 25\n0x3aa208\n0x3aa210"]
    BB26["Block 26\n0x3aa214\n0x3aa220"]
    BB27["Block 27\n0x3aa1d0\n0x3aa26c"]
    BB28["Block 28\n0x3aa1cc\n0x3aa1cc"]
    BB29["Block 29\n0x3aa154\n0x3aa168"]
    BB30["Block 30\n0x3aa1d0\n0x3aa1f0"]
    BB0 -->|"branch false"| BB30
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB13
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB2
    BB15 -->|"branch false"| BB29
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB30
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB30
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB28
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB30
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB30
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB30
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB25
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3aa030 | 0x3aa068 | 0 | 2 |
| 1 | 0x3aa06c | 0x3aa0a0 | 1 | 1 |
| 2 | 0x3aa0b0 | 0x3aa0b4 | 2 | 2 |
| 3 | 0x3aa0b4 | 0x3aa0b4 | 1 | 1 |
| 4 | 0x3aa0b4 | 0x3aa0c0 | 2 | 2 |
| 5 | 0x3aa0c4 | 0x3aa0c8 | 1 | 2 |
| 6 | 0x3aa0cc | 0x3aa0d0 | 1 | 2 |
| 7 | 0x3aa0d4 | 0x3aa0e4 | 1 | 2 |
| 8 | 0x3aa0e8 | 0x3aa0ec | 1 | 1 |
| 9 | 0x3aa0f0 | 0x3aa104 | 2 | 1 |
| 10 | 0x3aa108 | 0x3aa10c | 2 | 2 |
| 11 | 0x3aa10c | 0x3aa10c | 1 | 1 |
| 12 | 0x3aa10c | 0x3aa128 | 2 | 1 |
| 13 | 0x3aa0a4 | 0x3aa0ac | 2 | 1 |
| 14 | 0x3aa12c | 0x3aa134 | 2 | 2 |
| 15 | 0x3aa138 | 0x3aa150 | 1 | 2 |
| 16 | 0x3aa16c | 0x3aa180 | 1 | 2 |
| 17 | 0x3aa184 | 0x3aa184 | 1 | 2 |
| 18 | 0x3aa188 | 0x3aa190 | 1 | 2 |
| 19 | 0x3aa194 | 0x3aa1a8 | 1 | 2 |
| 20 | 0x3aa1d0 | 0x3aa1f0 | 1 | 0 |
| 21 | 0x3aa1ac | 0x3aa1b4 | 1 | 2 |
| 22 | 0x3aa1d0 | 0x3aa1f0 | 1 | 0 |
| 23 | 0x3aa1b8 | 0x3aa1c8 | 1 | 2 |
| 24 | 0x3aa1f4 | 0x3aa204 | 1 | 1 |
| 25 | 0x3aa208 | 0x3aa210 | 2 | 2 |
| 26 | 0x3aa214 | 0x3aa220 | 1 | 2 |
| 27 | 0x3aa1d0 | 0x3aa26c | 2 | 0 |
| 28 | 0x3aa1cc | 0x3aa1cc | 2 | 1 |
| 29 | 0x3aa154 | 0x3aa168 | 1 | 1 |
| 30 | 0x3aa1d0 | 0x3aa1f0 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x3aa030\n0x3aa06b"]
    BB1["Block 1\n0x3aa06c\n0x3aa0a3"]
    BB2["Block 2\n0x3aa0a4\n0x3aa0af"]
    BB3["Block 3\n0x3aa0b0\n0x3aa0c3"]
    BB4["Block 4\n0x3aa0c4\n0x3aa0cb"]
    BB5["Block 5\n0x3aa0cc\n0x3aa0d3"]
    BB6["Block 6\n0x3aa0d4\n0x3aa0e7"]
    BB7["Block 7\n0x3aa0e8\n0x3aa0ef"]
    BB8["Block 8\n0x3aa0f0\n0x3aa107"]
    BB9["Block 9\n0x3aa108\n0x3aa12b"]
    BB10["Block 10\n0x3aa12c\n0x3aa137"]
    BB11["Block 11\n0x3aa138\n0x3aa153"]
    BB12["Block 12\n0x3aa154\n0x3aa16b"]
    BB13["Block 13\n0x3aa16c\n0x3aa183"]
    BB14["Block 14\n0x3aa184\n0x3aa187"]
    BB15["Block 15\n0x3aa188\n0x3aa193"]
    BB16["Block 16\n0x3aa194\n0x3aa1ab"]
    BB17["Block 17\n0x3aa1ac\n0x3aa1b7"]
    BB18["Block 18\n0x3aa1b8\n0x3aa1cb"]
    BB19["Block 19\n0x3aa1cc\n0x3aa1cf"]
    BB20["Block 20\n0x3aa1d0\n0x3aa1f3"]
    BB21["Block 21\n0x3aa1f4\n0x3aa207"]
    BB22["Block 22\n0x3aa208\n0x3aa213"]
    BB23["Block 23\n0x3aa214\n0x3aa223"]
    BB24["Block 24\n0x3aa224\n0x3aa26f"]
    BB0 -->|"CONDITIONAL JUMP"| BB20
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"UNCONDITIONAL JUMP"| BB10
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB3
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB20
    BB13 -->|"CONDITIONAL JUMP"| BB20
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB20
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB22
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3aa030 | 0x3aa06b | 15 |
| 1 | 0x3aa06c | 0x3aa0a3 | 14 |
| 2 | 0x3aa0a4 | 0x3aa0af | 3 |
| 3 | 0x3aa0b0 | 0x3aa0c3 | 5 |
| 4 | 0x3aa0c4 | 0x3aa0cb | 2 |
| 5 | 0x3aa0cc | 0x3aa0d3 | 2 |
| 6 | 0x3aa0d4 | 0x3aa0e7 | 5 |
| 7 | 0x3aa0e8 | 0x3aa0ef | 2 |
| 8 | 0x3aa0f0 | 0x3aa107 | 6 |
| 9 | 0x3aa108 | 0x3aa12b | 9 |
| 10 | 0x3aa12c | 0x3aa137 | 3 |
| 11 | 0x3aa138 | 0x3aa153 | 7 |
| 12 | 0x3aa154 | 0x3aa16b | 6 |
| 13 | 0x3aa16c | 0x3aa183 | 6 |
| 14 | 0x3aa184 | 0x3aa187 | 1 |
| 15 | 0x3aa188 | 0x3aa193 | 3 |
| 16 | 0x3aa194 | 0x3aa1ab | 6 |
| 17 | 0x3aa1ac | 0x3aa1b7 | 3 |
| 18 | 0x3aa1b8 | 0x3aa1cb | 5 |
| 19 | 0x3aa1cc | 0x3aa1cf | 1 |
| 20 | 0x3aa1d0 | 0x3aa1f3 | 9 |
| 21 | 0x3aa1f4 | 0x3aa207 | 5 |
| 22 | 0x3aa208 | 0x3aa213 | 3 |
| 23 | 0x3aa214 | 0x3aa223 | 4 |
| 24 | 0x3aa224 | 0x3aa26f | 19 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 4 | 10 |
| 5 | 13 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 21 |
| 21 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 18 | 28 |
| 15 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | chunk_name | typedef png_uint_32 dword |
| parameter | comp | compression_state * |
| parameter | prefix_len | typedef png_uint_32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3a96dc, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000013f, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32bd40, 8) |
| global_write | addr: (unique, 0x10000167, 8) |
| global_write | addr: (unique, 0x1000016f, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31e000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x330580, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    png_text_compress["png_text_compress"]
    png_write_iCCP_caller["png_write_iCCP"]
    png_write_iCCP_caller --> png_text_compress
    png_write_iTXt_caller["png_write_iTXt"]
    png_write_iTXt_caller --> png_text_compress
    png_write_zTXt_caller["png_write_zTXt"]
    png_write_zTXt_caller --> png_text_compress
    png_deflate_claim_callee["png_deflate_claim"]
    png_text_compress -->|"call"| png_deflate_claim_callee
    png_malloc_base_callee["png_malloc_base"]
    png_text_compress -->|"call"| png_malloc_base_callee
    deflate_callee["deflate"]
    png_text_compress -->|"call"| deflate_callee
    png_zstream_error_callee["png_zstream_error"]
    png_text_compress -->|"call"| png_zstream_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_write_iCCP` | `—` | `0x3a9d8c` |
| `png_write_iTXt` | `—` | `0x3ab4e4` |
| `png_write_zTXt` | `—` | `0x3ab274` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_deflate_claim` | `—` | `0x3a96dc` | `0x3aa060` | No | No |  |
| `png_malloc_base` | `—` | `0x32bd40` | `0x3aa0e0` | No | Yes | png_malloc_base |
| `deflate` | `—` | `0x31e000` | `0x3aa114` | No | Yes | deflate |
| `png_zstream_error` | `—` | `0x330580` | `0x3aa174` | No | Yes | png_zstream_error |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86a870` | — | — | INDIRECTION | No | Yes |
| `0x896b18` | — | — | DATA | No | Yes |
| `0x3a9e44` | png_write_iCCP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab318` | png_write_zTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab5f8` | png_write_iTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
