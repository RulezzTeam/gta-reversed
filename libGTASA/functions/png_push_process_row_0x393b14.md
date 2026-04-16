# Function: `png_push_process_row`

| Property | Value |
| -------- | ----- |
| **Address** | `0x393b14` |
| **Signature** | `void png_push_process_row(png_structrp png_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 445 |
| **Body Range** | `0x393b14` .. `0x394207` |

## Function Metadata

**Comment:**

pngpread.c:739
DWARF DIE: 1749ad
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x393b14
 * Signature: void png_push_process_row(png_structrp png_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_read_filter_row @ 0x31e1b0 | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: png_do_read_transformations @ 0x31a840 | (global)
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: png_read_push_finish_row @ 0x394220 | (global)
 * CALLEE: png_do_read_interlace @ 0x3314c0 | (global)
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: int | int
 * TYPE: typedef png_progressive_row_ptr _func_void_png_structp_png_bytep_png_uint_32_int * | typedef png_progressive_row_ptr _func_void_png_structp_png_bytep_png_uint_32_int
 * TYPE: typedef png_row_info png_row_info_struct | typedef png_row_info png_row_info_struct
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: byte * | byte
 */

/* pngpread.c:739
   DWARF DIE: 1749ad
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_push_process_row(png_structrp png_ptr)

{
  byte bVar1;
  byte *__src;
  png_bytep ppVar2;
  png_uint_32 pVar3;
  png_byte pVar4;
  png_progressive_row_ptr p_Var5;
  int iVar6;
  png_row_info local_38;
  
                    /* Unresolved local var: png_row_info row_info@[???] */
  local_38.pixel_depth = png_ptr->pixel_depth;
  local_38.width = png_ptr->iwidth;
  local_38.color_type = png_ptr->color_type;
  local_38.bit_depth = png_ptr->bit_depth;
  local_38.channels = png_ptr->channels;
  if ((ulong)local_38.pixel_depth < 8) {
    local_38.rowbytes = (ulong)local_38.width * (ulong)local_38.pixel_depth + 7 >> 3;
  }
  else {
    local_38.rowbytes = (ulong)(local_38.pixel_depth >> 3) * (ulong)local_38.width;
  }
  __src = png_ptr->row_buf;
  bVar1 = *__src;
  if (bVar1 != 0) {
    if (4 < bVar1) {
                    /* WARNING: Subroutine does not return */
      png_error(png_ptr,"bad adaptive filter value");
    }
    png_read_filter_row(png_ptr,&local_38,__src + 1,png_ptr->prev_row + 1,(uint)bVar1);
    __src = png_ptr->row_buf;
  }
  memcpy(png_ptr->prev_row,__src,local_38.rowbytes + 1);
  if (png_ptr->transformations != 0) {
    png_do_read_transformations(png_ptr,&local_38);
  }
  if (png_ptr->transformed_pixel_depth == 0) {
    png_ptr->transformed_pixel_depth = local_38.pixel_depth;
    if (png_ptr->maximum_pixel_depth < local_38.pixel_depth) {
                    /* WARNING: Subroutine does not return */
      png_error(png_ptr,"progressive row overflow");
    }
  }
  else if (png_ptr->transformed_pixel_depth != local_38.pixel_depth) {
                    /* WARNING: Subroutine does not return */
    png_error(png_ptr,"internal progressive row size calculation error");
  }
  if ((png_ptr->interlaced == '\0') || ((png_ptr->transformations >> 1 & 1) == 0)) {
                    /* Begin: inline void png_push_have_row(png_structrp png_ptr, png_bytep row) */
    p_Var5 = png_ptr->row_fn;
    if (p_Var5 != (png_progressive_row_ptr)0x0) {
      pVar3 = png_ptr->row_number;
      pVar4 = png_ptr->pass;
      ppVar2 = png_ptr->row_buf + 1;
      goto LAB_00393c28;
    }
    goto LAB_00393c2c;
  }
  bVar1 = png_ptr->pass;
  if (bVar1 < 6) {
    png_do_read_interlace(&local_38,png_ptr->row_buf + 1,(uint)bVar1,png_ptr->transformations);
    bVar1 = png_ptr->pass;
  }
  switch(bVar1) {
  case 0:
    iVar6 = 0;
    do {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int i@[???]
                       Begin: inline void png_push_have_row(png_structrp png_ptr, png_bytep row) */
      if (png_ptr->row_fn != (png_progressive_row_ptr)0x0) {
        (*png_ptr->row_fn)(png_ptr,png_ptr->row_buf + 1,png_ptr->row_number,0);
      }
      png_read_push_finish_row(png_ptr);
      pVar4 = png_ptr->pass;
    } while ((iVar6 < 7) && (iVar6 = iVar6 + 1, pVar4 == '\0'));
    if (pVar4 == '\x02') {
                    /* Begin: inline void png_push_have_row(png_structrp png_ptr, png_bytep row) */
      if (png_ptr->row_fn != (png_progressive_row_ptr)0x0) {
        (*png_ptr->row_fn)(png_ptr,(png_bytep)0x0,png_ptr->row_number,2);
      }
      png_read_push_finish_row(png_ptr);
      pVar4 = png_ptr->pass;
      if (pVar4 == '\x02') {
        if (png_ptr->row_fn != (png_progressive_row_ptr)0x0) {
          (*png_ptr->row_fn)(png_ptr,(png_bytep)0x0,png_ptr->row_number,2);
        }
        png_read_push_finish_row(png_ptr);
        pVar4 = png_ptr->pass;
        if (pVar4 == '\x02') {
          if (png_ptr->row_fn != (png_progressive_row_ptr)0x0) {
            (*png_ptr->row_fn)(png_ptr,(png_bytep)0x0,png_ptr->row_number,2);
          }
          png_read_push_finish_row(png_ptr);
          pVar4 = png_ptr->pass;
          if (pVar4 == '\x02') {
            if (png_ptr->row_fn != (png_progressive_row_ptr)0x0) {
              (*png_ptr->row_fn)(png_ptr,(png_bytep)0x0,png_ptr->row_number,2);
            }
            png_read_push_finish_row(png_ptr);
            pVar4 = png_ptr->pass;
          }
        }
      }
    }
    if ((pVar4 == '\x04') && (png_ptr->height < 5)) {
                    /* Begin: inline void png_push_have_row(png_structrp png_ptr, png_bytep row) */
      if (png_ptr->row_fn != (png_progressive_row_ptr)0x0) {
        (*png_ptr->row_fn)(png_ptr,(png_bytep)0x0,png_ptr->row_number,4);
      }
      png_read_push_finish_row(png_ptr);
      pVar4 = png_ptr->pass;
      if (pVar4 == '\x04') {
        if (png_ptr->row_fn != (png_progressive_row_ptr)0x0) {
          (*png_ptr->row_fn)(png_ptr,(png_bytep)0x0,png_ptr->row_number,4);
        }
        png_read_push_finish_row(png_ptr);
        pVar4 = png_ptr->pass;
      }
    }
    if (pVar4 != '\x06') {
      return;
    }
    if (4 < png_ptr->height) {
      return;
    }
    goto LAB_003941cc;
  case 1:
    iVar6 = 0;
    do {
                    /* Begin: lexical_block_3
                       Unresolved local var: int i@[???]
                       Begin: inline void png_push_have_row(png_structrp png_ptr, png_bytep row) */
      if (png_ptr->row_fn != (png_progressive_row_ptr)0x0) {
        (*png_ptr->row_fn)(png_ptr,png_ptr->row_buf + 1,png_ptr->row_number,1);
      }
      png_read_push_finish_row(png_ptr);
    } while ((iVar6 < 7) && (iVar6 = iVar6 + 1, png_ptr->pass == '\x01'));
    if (png_ptr->pass != '\x02') {
      return;
    }
                    /* Begin: inline void png_push_have_row(png_structrp png_ptr, png_bytep row) */
    if (png_ptr->row_fn != (png_progressive_row_ptr)0x0) {
      (*png_ptr->row_fn)(png_ptr,(png_bytep)0x0,png_ptr->row_number,2);
    }
    png_read_push_finish_row(png_ptr);
    if (png_ptr->pass != '\x02') {
      return;
    }
    if (png_ptr->row_fn != (png_progressive_row_ptr)0x0) {
      (*png_ptr->row_fn)(png_ptr,(png_bytep)0x0,png_ptr->row_number,2);
    }
    png_read_push_finish_row(png_ptr);
    if (png_ptr->pass != '\x02') {
      return;
    }
    if (png_ptr->row_fn != (png_progressive_row_ptr)0x0) {
      (*png_ptr->row_fn)(png_ptr,(png_bytep)0x0,png_ptr->row_number,2);
    }
    png_read_push_finish_row(png_ptr);
    if (png_ptr->pass != '\x02') {
      return;
    }
    p_Var5 = png_ptr->row_fn;
    if (p_Var5 == (png_progressive_row_ptr)0x0) goto LAB_00393c2c;
    pVar3 = png_ptr->row_number;
    pVar4 = '\x02';
    goto LAB_003941dc;
  case 2:
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: int i@[???]
                       Begin: inline void png_push_have_row(png_structrp png_ptr, png_bytep row) */
    if (png_ptr->row_fn != (png_progressive_row_ptr)0x0) {
      (*png_ptr->row_fn)(png_ptr,png_ptr->row_buf + 1,png_ptr->row_number,2);
    }
    png_read_push_finish_row(png_ptr);
    pVar4 = png_ptr->pass;
    if (pVar4 == '\x02') {
      if (png_ptr->row_fn != (png_progressive_row_ptr)0x0) {
        (*png_ptr->row_fn)(png_ptr,png_ptr->row_buf + 1,png_ptr->row_number,2);
      }
      png_read_push_finish_row(png_ptr);
      pVar4 = png_ptr->pass;
      if (pVar4 == '\x02') {
        if (png_ptr->row_fn != (png_progressive_row_ptr)0x0) {
          (*png_ptr->row_fn)(png_ptr,png_ptr->row_buf + 1,png_ptr->row_number,2);
        }
        png_read_push_finish_row(png_ptr);
        pVar4 = png_ptr->pass;
        if (pVar4 == '\x02') {
          if (png_ptr->row_fn != (png_progressive_row_ptr)0x0) {
            (*png_ptr->row_fn)(png_ptr,png_ptr->row_buf + 1,png_ptr->row_number,2);
          }
          png_read_push_finish_row(png_ptr);
          pVar4 = png_ptr->pass;
          if (pVar4 == '\x02') {
            iVar6 = 0;
            do {
                    /* Begin: inline void png_push_have_row(png_structrp png_ptr, png_bytep row) */
              if (png_ptr->row_fn != (png_progressive_row_ptr)0x0) {
                (*png_ptr->row_fn)(png_ptr,(png_bytep)0x0,png_ptr->row_number,2);
              }
              png_read_push_finish_row(png_ptr);
              pVar4 = png_ptr->pass;
            } while ((iVar6 < 3) && (iVar6 = iVar6 + 1, pVar4 == '\x02'));
          }
        }
      }
    }
    goto LAB_00394088;
  case 3:
    iVar6 = 0;
    do {
                    /* Begin: lexical_block_5
                       Unresolved local var: int i@[???]
                       Begin: inline void png_push_have_row(png_structrp png_ptr, png_bytep row) */
      if (png_ptr->row_fn != (png_progressive_row_ptr)0x0) {
        (*png_ptr->row_fn)(png_ptr,png_ptr->row_buf + 1,png_ptr->row_number,3);
      }
      png_read_push_finish_row(png_ptr);
      pVar4 = png_ptr->pass;
    } while ((iVar6 < 3) && (iVar6 = iVar6 + 1, pVar4 == '\x03'));
LAB_00394088:
    if (pVar4 != '\x04') {
      return;
    }
                    /* Begin: inline void png_push_have_row(png_structrp png_ptr, png_bytep row) */
    if (png_ptr->row_fn != (png_progressive_row_ptr)0x0) {
      (*png_ptr->row_fn)(png_ptr,(png_bytep)0x0,png_ptr->row_number,4);
    }
    png_read_push_finish_row(png_ptr);
    if (png_ptr->pass != '\x04') {
      return;
    }
    p_Var5 = png_ptr->row_fn;
    if (p_Var5 != (png_progressive_row_ptr)0x0) {
      pVar3 = png_ptr->row_number;
      pVar4 = '\x04';
      goto LAB_003941dc;
    }
    goto LAB_00393c2c;
  case 4:
                    /* Begin: lexical_block_6
                       Unresolved local var: int i@[???]
                       Begin: inline void png_push_have_row(png_structrp png_ptr, png_bytep row) */
    if (png_ptr->row_fn != (png_progressive_row_ptr)0x0) {
      (*png_ptr->row_fn)(png_ptr,png_ptr->row_buf + 1,png_ptr->row_number,4);
    }
    png_read_push_finish_row(png_ptr);
    pVar4 = png_ptr->pass;
    if (pVar4 == '\x04') {
      if (png_ptr->row_fn != (png_progressive_row_ptr)0x0) {
        (*png_ptr->row_fn)(png_ptr,png_ptr->row_buf + 1,png_ptr->row_number,4);
      }
      png_read_push_finish_row(png_ptr);
      pVar4 = png_ptr->pass;
      if (pVar4 == '\x04') {
        iVar6 = 0;
        do {
                    /* Begin: inline void png_push_have_row(png_structrp png_ptr, png_bytep row) */
          if (png_ptr->row_fn != (png_progressive_row_ptr)0x0) {
            (*png_ptr->row_fn)(png_ptr,(png_bytep)0x0,png_ptr->row_number,4);
          }
          png_read_push_finish_row(png_ptr);
          pVar4 = png_ptr->pass;
        } while ((iVar6 < 1) && (iVar6 = iVar6 + 1, pVar4 == '\x04'));
      }
    }
    break;
  case 5:
    iVar6 = 0;
    do {
                    /* Begin: lexical_block_7
                       Unresolved local var: int i@[???]
                       Begin: inline void png_push_have_row(png_structrp png_ptr, png_bytep row) */
      if (png_ptr->row_fn != (png_progressive_row_ptr)0x0) {
        (*png_ptr->row_fn)(png_ptr,png_ptr->row_buf + 1,png_ptr->row_number,5);
      }
      png_read_push_finish_row(png_ptr);
      pVar4 = png_ptr->pass;
    } while ((iVar6 < 1) && (iVar6 = iVar6 + 1, pVar4 == '\x05'));
    break;
  default:
                    /* Begin: inline void png_push_have_row(png_structrp png_ptr, png_bytep row) */
    if (png_ptr->row_fn != (png_progressive_row_ptr)0x0) {
      (*png_ptr->row_fn)(png_ptr,png_ptr->row_buf + 1,png_ptr->row_number,(int)bVar1);
    }
    png_read_push_finish_row(png_ptr);
    pVar4 = png_ptr->pass;
  }
  if (pVar4 == '\x06') {
LAB_003941cc:
                    /* Begin: inline void png_push_have_row(png_structrp png_ptr, png_bytep row) */
    p_Var5 = png_ptr->row_fn;
    if (p_Var5 != (png_progressive_row_ptr)0x0) {
      pVar3 = png_ptr->row_number;
      pVar4 = '\x06';
LAB_003941dc:
      ppVar2 = (png_bytep)0x0;
LAB_00393c28:
      (*p_Var5)(png_ptr,ppVar2,pVar3,(int)pVar4);
    }
LAB_00393c2c:
    png_read_push_finish_row(png_ptr);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x393b28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x393b28` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x393b28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a2, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x393b2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x393b2c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x393b2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x248, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x393b30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x393b30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29f, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x393b34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x393b34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x393b38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x393b38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a3, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x393b3c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Unsigned integer less-than (<) |
| 13 | `0x393b54` | **CBRANCH** | `` | `(ram, 0x393b64, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 14 | `0x393b58` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x100001f7, 1)` | Zero-extend integer to a larger bit-width |
| 15 | `0x393b58` | **INT_RIGHT** | `(unique, 0x100001f7, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 16 | `0x393b5c` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer multiplication |
| 17 | `0x393b60` | **BRANCH** | `` | `(ram, 0x393b70, 1)` | Unconditional jump to target address |
| 18 | `0x393b68` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer multiplication |
| 19 | `0x393b68` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x51700, 8), (const, 0x7, 8)` | Integer addition |
| 20 | `0x393b6c` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 21 | `0x393b70` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x393b70` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x393b70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x393b78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 25 | `0x393b7c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 26 | `0x393b7c` | **CBRANCH** | `` | `(ram, 0x393ba8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x393b80` | **INT_ZEXT** | `(register, 0x4020, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 28 | `0x393b84` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x4, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 29 | `0x393b84` | **CBRANCH** | `` | `(ram, 0x3941e8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x393b88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x393b88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x393b8c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x393b90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x393b98` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x393b9c` | **CALL** | `` | `(ram, 0x31e1b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 36 | `0x393b9c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x393b9c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x4040, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x393b9c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(unique, 0x4a100, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x393b9c` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(unique, 0x4a100, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x393b9c` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(unique, 0x4a100, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x393b9c` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(unique, 0x4a100, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x393ba0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x393ba0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x393ba8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x393ba8` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x393ba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x393ba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x393ba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(unique, 0x4a100, 1), (stack, 0xffffffffffffffd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x393ba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 1)` | `(unique, 0x4a100, 1), (stack, 0xffffffffffffffd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x393ba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(unique, 0x4a100, 1), (stack, 0xffffffffffffffda, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x393ba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(unique, 0x4a100, 1), (stack, 0xffffffffffffffdb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x393ba8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x393bac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x1, 8)` | Integer addition |
| 54 | `0x393bb0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 55 | `0x393bb0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x393bb0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x393bb0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x393bb0` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x393bb0` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x393bb0` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x393bb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x393bb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x393bb8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 64 | `0x393bb8` | **CBRANCH** | `` | `(ram, 0x393bc8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 65 | `0x393bbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x393bc4` | **CALL** | `` | `(ram, 0x31a840, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 67 | `0x393bc4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x393bc4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x393bc4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x393bc4` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x393bc4` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x393bc4` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x393bc8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 74 | `0x393bc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x393bc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x393bc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x393bc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x393bc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x393bc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x393bc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a7, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x393bd0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 82 | `0x393bd0` | **CBRANCH** | `` | `(ram, 0x393bec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 83 | `0x393bd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (stack, 0xffffffffffffffdb, 1)` | Integer inequality comparison (!=) |
| 84 | `0x393bd8` | **CBRANCH** | `` | `(ram, 0x393bfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x393be8` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000337, 8)` | Direct function call |
| 86 | `0x393be8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 87 | `0x393be8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x393be8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x393be8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x393be8` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x393be8` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x393be8` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x393be8` | **COPY** | `(unique, 0x10000337, 8)` | `(const, 0x816011, 8)` | Direct copy/assignment of a value |
| 94 | `0x393bec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 95 | `0x393bec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a6, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x393bf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffdb, 1)` | Store value to memory address |
| 97 | `0x393bf0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a7, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x393bf8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (stack, 0xffffffffffffffdb, 1)` | Unsigned integer less-than (<) |
| 99 | `0x393bf8` | **CBRANCH** | `` | `(ram, 0x3941f8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 100 | `0x393bfc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 101 | `0x393bfc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29c, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x393c00` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 103 | `0x393c00` | **CBRANCH** | `` | `(ram, 0x393c0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 104 | `0x393c04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x393c04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x393c08` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 107 | `0x393c08` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 108 | `0x393c08` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 109 | `0x393c08` | **CBRANCH** | `` | `(ram, 0x393c44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 110 | `0x393c0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x393c0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x350, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x393c10` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 113 | `0x393c10` | **CBRANCH** | `` | `(ram, 0x393c2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 114 | `0x393c14` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x393c14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x393c18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 117 | `0x393c18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24c, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x393c1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 119 | `0x393c1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29d, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x393c24` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x393c28` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 122 | `0x393c28` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x393c28` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x393c28` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x393c28` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x393c28` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x393c28` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x393c28` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x393c28` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x393c28` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x393c28` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x393c28` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x393c28` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x393c28` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x393c28` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x393c28` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x393c28` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(unique, 0x4a100, 1), (register, 0x4018, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x393c28` | **SUBPIECE** | `(unique, 0x10000323, 4)` | `(register, 0x4018, 1), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 139 | `0x393c2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x393c2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x393c2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x393c2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x393c2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x393c2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x393c30` | **CALL** | `` | `(ram, 0x394220, 8), (register, 0x4000, 8)` | Direct function call |
| 146 | `0x393c30` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x393c30` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x393c30` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x393c30` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x393c30` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x393c30` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x393c40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 153 | `0x393c40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 154 | `0x393c40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 155 | `0x393c40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 156 | `0x393c40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 157 | `0x393c40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 158 | `0x393c40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 159 | `0x393c40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 160 | `0x393c40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 161 | `0x393c44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 162 | `0x393c44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29d, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x393c4c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Unsigned integer less-than (<) |
| 164 | `0x393c4c` | **CBRANCH** | `` | `(ram, 0x393c68, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 165 | `0x393c50` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 166 | `0x393c50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x393c54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x393c5c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x393c60` | **CALL** | `` | `(ram, 0x3314c0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 170 | `0x393c60` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 171 | `0x393c60` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x393c60` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x393c60` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x393c60` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x393c60` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x393c60` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x393c64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 178 | `0x393c64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29d, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x393c68` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x393c68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x393c68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x393c68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x393c68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x393c68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x393c68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x393c80` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 187 | `0x393c84` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 188 | `0x393c88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 189 | `0x393c88` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x393c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x393c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x393c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x393c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x393c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x393c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x393c88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x350, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x393c8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 198 | `0x393c8c` | **CBRANCH** | `` | `(ram, 0x393ca8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 199 | `0x393c90` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 200 | `0x393c90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x393c94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 202 | `0x393c94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24c, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x393ca0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x393ca4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (...` | Indirect (virtual/computed) function call |
| 205 | `0x393ca4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x393ca4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x393ca4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x393ca4` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x393ca4` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x393ca4` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x393ca8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x393ca8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x393ca8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x393ca8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x393ca8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x393ca8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x393cac` | **CALL** | `` | `(ram, 0x394220, 8), (register, 0x4000, 8)` | Direct function call |
| 218 | `0x393cac` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x393cac` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x393cac` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x393cac` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x393cac` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x393cac` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x393cb0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 225 | `0x393cb0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29d, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x393cb8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x40a0, 4), (const, 0x7, 4)` | Signed integer less-than (<) |
| 227 | `0x393cb8` | **CBRANCH** | `` | `(ram, 0x393cc4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 228 | `0x393cbc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 229 | `0x393cc0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 230 | `0x393cc0` | **CBRANCH** | `` | `(ram, 0x393c88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 231 | `0x393cc4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 232 | `0x393cc8` | **CBRANCH** | `` | `(ram, 0x393d84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 233 | `0x393ccc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 234 | `0x393ccc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x350, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x393cd0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 236 | `0x393cd0` | **CBRANCH** | `` | `(ram, 0x393ce8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 237 | `0x393cd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 238 | `0x393cd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24c, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x393ce4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8), (uniqu...` | Indirect (virtual/computed) function call |
| 240 | `0x393ce4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x393ce4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x393ce4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x393ce4` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x393ce4` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x393ce4` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x393ce8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x393ce8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x393ce8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x393ce8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x393ce8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x393ce8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x393cec` | **CALL** | `` | `(ram, 0x394220, 8), (register, 0x4000, 8)` | Direct function call |
| 253 | `0x393cec` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x393cec` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x393cec` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x393cec` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x393cec` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x393cec` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x393cf0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 260 | `0x393cf0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29d, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x393cf4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 262 | `0x393cf8` | **CBRANCH** | `` | `(ram, 0x393d84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 263 | `0x393cfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 264 | `0x393cfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x350, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x393d00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 266 | `0x393d00` | **CBRANCH** | `` | `(ram, 0x393d18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 267 | `0x393d04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 268 | `0x393d04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24c, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x393d14` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8), (uniqu...` | Indirect (virtual/computed) function call |
| 270 | `0x393d14` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x393d14` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x393d14` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x393d14` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x393d14` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x393d14` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x393d18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x393d18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x393d18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x393d18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x393d18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x393d18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x393d1c` | **CALL** | `` | `(ram, 0x394220, 8), (register, 0x4000, 8)` | Direct function call |
| 283 | `0x393d1c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x393d1c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x393d1c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x393d1c` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x393d1c` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x393d1c` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x393d20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 290 | `0x393d20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29d, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x393d24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 292 | `0x393d28` | **CBRANCH** | `` | `(ram, 0x393d84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 293 | `0x393d2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 294 | `0x393d2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x350, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x393d30` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 296 | `0x393d30` | **CBRANCH** | `` | `(ram, 0x393d48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 297 | `0x393d34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 298 | `0x393d34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24c, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x393d44` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8), (uniqu...` | Indirect (virtual/computed) function call |
| 300 | `0x393d44` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x393d44` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x393d44` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x393d44` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x393d44` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x393d44` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x393d48` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x393d48` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x393d48` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x393d48` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x393d48` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x393d48` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x393d4c` | **CALL** | `` | `(ram, 0x394220, 8), (register, 0x4000, 8)` | Direct function call |
| 313 | `0x393d4c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x393d4c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x393d4c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x393d4c` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x393d4c` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x393d4c` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x393d50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 320 | `0x393d50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29d, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x393d54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 322 | `0x393d58` | **CBRANCH** | `` | `(ram, 0x393d84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 323 | `0x393d5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 324 | `0x393d5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x350, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x393d60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 326 | `0x393d60` | **CBRANCH** | `` | `(ram, 0x393d78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 327 | `0x393d64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 328 | `0x393d64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24c, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x393d74` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8), (uniqu...` | Indirect (virtual/computed) function call |
| 330 | `0x393d74` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x393d74` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x393d74` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x393d74` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x393d74` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x393d74` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x393d78` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x393d78` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x393d78` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x393d78` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x393d78` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x393d78` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x393d7c` | **CALL** | `` | `(ram, 0x394220, 8), (register, 0x4000, 8)` | Direct function call |
| 343 | `0x393d7c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x393d7c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x393d7c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x393d7c` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x393d7c` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x393d7c` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x393d80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 350 | `0x393d80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29d, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x393d84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 352 | `0x393d84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x393d84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x393d84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x393d84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x393d84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x393d84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x393d84` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x393d88` | **CBRANCH** | `` | `(ram, 0x393df8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 360 | `0x393d8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 361 | `0x393d8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x234, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x393d94` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 363 | `0x393d94` | **CBRANCH** | `` | `(ram, 0x393df8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 364 | `0x393da0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 365 | `0x393da0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x350, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x393da4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 367 | `0x393da4` | **CBRANCH** | `` | `(ram, 0x393dbc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 368 | `0x393da8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 369 | `0x393da8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24c, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x393db8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8), (uniqu...` | Indirect (virtual/computed) function call |
| 371 | `0x393db8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x393db8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x393db8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x393db8` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x393db8` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x393db8` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x393dbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x393dbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x393dbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x393dbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x393dbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x393dbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x393dc0` | **CALL** | `` | `(ram, 0x394220, 8), (register, 0x4000, 8)` | Direct function call |
| 384 | `0x393dc0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x393dc0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x393dc0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x393dc0` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x393dc0` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x393dc0` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x393dc4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 391 | `0x393dc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29d, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x393dc8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 393 | `0x393dcc` | **CBRANCH** | `` | `(ram, 0x393df8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 394 | `0x393dd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 395 | `0x393dd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x350, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x393dd4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 397 | `0x393dd4` | **CBRANCH** | `` | `(ram, 0x393dec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 398 | `0x393dd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 399 | `0x393dd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24c, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x393de8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8), (uniqu...` | Indirect (virtual/computed) function call |
| 401 | `0x393de8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x393de8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x393de8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x393de8` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x393de8` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x393de8` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x393dec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x393dec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x393dec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x393dec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x393dec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x393dec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x393df0` | **CALL** | `` | `(ram, 0x394220, 8), (register, 0x4000, 8)` | Direct function call |
| 414 | `0x393df0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x393df0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x393df0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x393df0` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x393df0` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x393df0` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x393df4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 421 | `0x393df4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29d, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x393df8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 1), (const, 0x6, 1)` | Integer inequality comparison (!=) |
| 423 | `0x393df8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x393df8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x393df8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x393df8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x393df8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x393df8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x393df8` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1), (unique, 0x4a100, 1), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x393dfc` | **CBRANCH** | `` | `(ram, 0x393c34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 431 | `0x393e00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 432 | `0x393e00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x234, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x393e08` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x4, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 434 | `0x393e08` | **CBRANCH** | `` | `(ram, 0x393c34, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 435 | `0x393e10` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 436 | `0x393e10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x350, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x393e14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 438 | `0x393e14` | **CBRANCH** | `` | `(ram, 0x393e30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 439 | `0x393e18` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 440 | `0x393e18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x393e1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 442 | `0x393e1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24c, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x393e28` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 444 | `0x393e2c` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (...` | Indirect (virtual/computed) function call |
| 445 | `0x393e2c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x393e2c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x393e2c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x393e2c` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x393e2c` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x393e2c` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x393e2c` | **SUBPIECE** | `(unique, 0x100002c7, 4)` | `(unique, 0x4a100, 1), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 452 | `0x393e30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x393e30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x393e30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x393e30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x393e30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x393e30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x393e34` | **CALL** | `` | `(ram, 0x394220, 8), (register, 0x4000, 8)` | Direct function call |
| 459 | `0x393e34` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x393e34` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x393e34` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x393e34` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x393e34` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x393e34` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x393e38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 466 | `0x393e38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29d, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x393e3c` | **BRANCH** | `` | `(ram, 0x3941c4, 1)` | Unconditional jump to target address |
| 468 | `0x393e40` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 469 | `0x393e44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 470 | `0x393e44` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x393e44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x393e44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x393e44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x393e44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x393e44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x393e44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x393e44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x350, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x393e48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 479 | `0x393e48` | **CBRANCH** | `` | `(ram, 0x393e64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 480 | `0x393e4c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 481 | `0x393e4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x393e50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 483 | `0x393e50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24c, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x393e5c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 485 | `0x393e60` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (...` | Indirect (virtual/computed) function call |
| 486 | `0x393e60` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x393e60` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x393e60` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x393e60` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x393e60` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x393e60` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x393e64` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x393e64` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x393e64` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x393e64` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x393e64` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x393e64` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x393e68` | **CALL** | `` | `(ram, 0x394220, 8), (register, 0x4000, 8)` | Direct function call |
| 499 | `0x393e68` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x393e68` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x393e68` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x393e68` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x393e68` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x393e68` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x393e6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 506 | `0x393e6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29d, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x393e74` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x40a0, 4), (const, 0x7, 4)` | Signed integer less-than (<) |
| 508 | `0x393e74` | **CBRANCH** | `` | `(ram, 0x393e84, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 509 | `0x393e78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 510 | `0x393e7c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 511 | `0x393e80` | **CBRANCH** | `` | `(ram, 0x393e44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 512 | `0x393e84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 513 | `0x393e88` | **CBRANCH** | `` | `(ram, 0x393c34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 514 | `0x393e8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 515 | `0x393e8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x350, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x393e90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 517 | `0x393e90` | **CBRANCH** | `` | `(ram, 0x393ea8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 518 | `0x393e94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 519 | `0x393e94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24c, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x393ea4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8), (uniqu...` | Indirect (virtual/computed) function call |
| 521 | `0x393ea4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x393ea4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x393ea4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x393ea4` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x393ea4` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x393ea4` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x393ea8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x393ea8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x393ea8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x393ea8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x393ea8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x393ea8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x393eac` | **CALL** | `` | `(ram, 0x394220, 8), (register, 0x4000, 8)` | Direct function call |
| 534 | `0x393eac` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x393eac` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x393eac` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x393eac` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x393eac` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x393eac` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x393eb0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 541 | `0x393eb0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29d, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x393eb4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 543 | `0x393eb8` | **CBRANCH** | `` | `(ram, 0x393c34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 544 | `0x393ebc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 545 | `0x393ebc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x350, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x393ec0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 547 | `0x393ec0` | **CBRANCH** | `` | `(ram, 0x393ed8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 548 | `0x393ec4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 549 | `0x393ec4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24c, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x393ed4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8), (uniqu...` | Indirect (virtual/computed) function call |
| 551 | `0x393ed4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x393ed4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x393ed4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x393ed4` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x393ed4` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x393ed4` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x393ed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x393ed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x393ed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x393ed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x393ed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x393ed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x393edc` | **CALL** | `` | `(ram, 0x394220, 8), (register, 0x4000, 8)` | Direct function call |
| 564 | `0x393edc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x393edc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x393edc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x393edc` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x393edc` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x393edc` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x393ee0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 571 | `0x393ee0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29d, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x393ee4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 573 | `0x393ee8` | **CBRANCH** | `` | `(ram, 0x393c34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 574 | `0x393eec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 575 | `0x393eec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x350, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x393ef0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 577 | `0x393ef0` | **CBRANCH** | `` | `(ram, 0x393f08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 578 | `0x393ef4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 579 | `0x393ef4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24c, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x393f04` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8), (uniqu...` | Indirect (virtual/computed) function call |
| 581 | `0x393f04` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x393f04` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x393f04` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x393f04` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x393f04` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x393f04` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x393f08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x393f08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x393f08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x393f08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x393f08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x393f08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x393f0c` | **CALL** | `` | `(ram, 0x394220, 8), (register, 0x4000, 8)` | Direct function call |
| 594 | `0x393f0c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x393f0c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x393f0c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x393f0c` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x393f0c` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x393f0c` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x393f10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 601 | `0x393f10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29d, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x393f14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 603 | `0x393f18` | **CBRANCH** | `` | `(ram, 0x393c34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 604 | `0x393f1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 605 | `0x393f1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x350, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x393f20` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 607 | `0x393f20` | **CBRANCH** | `` | `(ram, 0x393c2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 608 | `0x393f24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 609 | `0x393f24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24c, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x393f28` | **COPY** | `(register, 0x4018, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 611 | `0x393f2c` | **BRANCH** | `` | `(ram, 0x3941dc, 1)` | Unconditional jump to target address |
| 612 | `0x393f30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 613 | `0x393f30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x350, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x393f34` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 615 | `0x393f34` | **CBRANCH** | `` | `(ram, 0x393f50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 616 | `0x393f38` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 617 | `0x393f38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x393f3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 619 | `0x393f3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24c, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x393f48` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 621 | `0x393f4c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (...` | Indirect (virtual/computed) function call |
| 622 | `0x393f4c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x393f4c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x393f4c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x393f4c` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x393f4c` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x393f4c` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x393f50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x393f50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x393f50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x393f50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x393f50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x393f50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x393f54` | **CALL** | `` | `(ram, 0x394220, 8), (register, 0x4000, 8)` | Direct function call |
| 635 | `0x393f54` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x393f54` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x393f54` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x393f54` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x393f54` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x393f54` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x393f58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 642 | `0x393f58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29d, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x393f5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 644 | `0x393f60` | **CBRANCH** | `` | `(ram, 0x394088, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 645 | `0x393f64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 646 | `0x393f64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x350, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x393f68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 648 | `0x393f68` | **CBRANCH** | `` | `(ram, 0x393f84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 649 | `0x393f6c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 650 | `0x393f6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x393f70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 652 | `0x393f70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24c, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x393f7c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 654 | `0x393f80` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (...` | Indirect (virtual/computed) function call |
| 655 | `0x393f80` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x393f80` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x393f80` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x393f80` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x393f80` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x393f80` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x393f84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x393f84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x393f84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x393f84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x393f84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x393f84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x393f88` | **CALL** | `` | `(ram, 0x394220, 8), (register, 0x4000, 8)` | Direct function call |
| 668 | `0x393f88` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x393f88` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x393f88` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x393f88` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x393f88` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x393f88` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x393f8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 675 | `0x393f8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29d, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x393f90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 677 | `0x393f94` | **CBRANCH** | `` | `(ram, 0x394088, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 678 | `0x393f98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 679 | `0x393f98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x350, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x393f9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 681 | `0x393f9c` | **CBRANCH** | `` | `(ram, 0x393fb8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 682 | `0x393fa0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 683 | `0x393fa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x393fa4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 685 | `0x393fa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24c, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x393fb0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 687 | `0x393fb4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (...` | Indirect (virtual/computed) function call |
| 688 | `0x393fb4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x393fb4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x393fb4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x393fb4` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x393fb4` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x393fb4` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x393fb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x393fb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x393fb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x393fb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x393fb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x393fb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x393fbc` | **CALL** | `` | `(ram, 0x394220, 8), (register, 0x4000, 8)` | Direct function call |
| 701 | `0x393fbc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x393fbc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x393fbc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x393fbc` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x393fbc` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x393fbc` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x393fc0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 708 | `0x393fc0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29d, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x393fc4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 710 | `0x393fc8` | **CBRANCH** | `` | `(ram, 0x394088, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 711 | `0x393fcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 712 | `0x393fcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x350, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x393fd0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 714 | `0x393fd0` | **CBRANCH** | `` | `(ram, 0x393fec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 715 | `0x393fd4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 716 | `0x393fd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 717 | `0x393fd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 718 | `0x393fd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24c, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x393fe4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 720 | `0x393fe8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (...` | Indirect (virtual/computed) function call |
| 721 | `0x393fe8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x393fe8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x393fe8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x393fe8` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x393fe8` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x393fe8` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x393fec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x393fec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x393fec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x393fec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x393fec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x393fec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x393ff0` | **CALL** | `` | `(ram, 0x394220, 8), (register, 0x4000, 8)` | Direct function call |
| 734 | `0x393ff0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x393ff0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x393ff0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x393ff0` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x393ff0` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x393ff0` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x393ff4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 741 | `0x393ff4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29d, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x393ff8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 743 | `0x393ffc` | **CBRANCH** | `` | `(ram, 0x394088, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 744 | `0x394000` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 745 | `0x394004` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 746 | `0x394004` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x394004` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x394004` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x394004` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x394004` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x394004` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x394004` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x394004` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x350, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x394008` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 755 | `0x394008` | **CBRANCH** | `` | `(ram, 0x394020, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 756 | `0x39400c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 757 | `0x39400c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24c, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x39401c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8), (uniqu...` | Indirect (virtual/computed) function call |
| 759 | `0x39401c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x39401c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x39401c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x39401c` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x39401c` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x39401c` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x394020` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x394020` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x394020` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x394020` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x394020` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x394020` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x394024` | **CALL** | `` | `(ram, 0x394220, 8), (register, 0x4000, 8)` | Direct function call |
| 772 | `0x394024` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x394024` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x394024` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x394024` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x394024` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x394024` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x394028` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 779 | `0x394028` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29d, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x394030` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x40a0, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 781 | `0x394030` | **CBRANCH** | `` | `(ram, 0x394088, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 782 | `0x394034` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 783 | `0x394038` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 784 | `0x39403c` | **CBRANCH** | `` | `(ram, 0x394004, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 785 | `0x394044` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 786 | `0x394048` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 787 | `0x394048` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x394048` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x394048` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x394048` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x394048` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x394048` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x394048` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x394048` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x350, 8)` | Pointer subtraction or struct field offset access |
| 795 | `0x39404c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 796 | `0x39404c` | **CBRANCH** | `` | `(ram, 0x394068, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 797 | `0x394050` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 798 | `0x394050` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 799 | `0x394054` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 800 | `0x394054` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24c, 8)` | Pointer subtraction or struct field offset access |
| 801 | `0x394060` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 802 | `0x394064` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (...` | Indirect (virtual/computed) function call |
| 803 | `0x394064` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x394064` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x394064` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x394064` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x394064` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x394064` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x394068` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x394068` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x394068` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x394068` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x394068` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x394068` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x39406c` | **CALL** | `` | `(ram, 0x394220, 8), (register, 0x4000, 8)` | Direct function call |
| 816 | `0x39406c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x39406c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x39406c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x39406c` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x39406c` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x39406c` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x394070` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 823 | `0x394070` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29d, 8)` | Pointer subtraction or struct field offset access |
| 824 | `0x394078` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x40a0, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 825 | `0x394078` | **CBRANCH** | `` | `(ram, 0x394088, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 826 | `0x39407c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 827 | `0x394080` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 828 | `0x394084` | **CBRANCH** | `` | `(ram, 0x394048, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 829 | `0x394088` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 830 | `0x394088` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x394088` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x394088` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x394088` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x394088` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x394088` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x394088` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x39408c` | **CBRANCH** | `` | `(ram, 0x393c34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 838 | `0x394090` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 839 | `0x394090` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x350, 8)` | Pointer subtraction or struct field offset access |
| 840 | `0x394094` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 841 | `0x394094` | **CBRANCH** | `` | `(ram, 0x3940ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 842 | `0x394098` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 843 | `0x394098` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24c, 8)` | Pointer subtraction or struct field offset access |
| 844 | `0x3940a8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8), (uniqu...` | Indirect (virtual/computed) function call |
| 845 | `0x3940a8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x3940a8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x3940a8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x3940a8` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x3940a8` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x3940a8` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x3940ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x3940ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x3940ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x3940ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x3940ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x3940ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x3940b0` | **CALL** | `` | `(ram, 0x394220, 8), (register, 0x4000, 8)` | Direct function call |
| 858 | `0x3940b0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x3940b0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x3940b0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x3940b0` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x3940b0` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x3940b0` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x3940b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 865 | `0x3940b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29d, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x3940b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 867 | `0x3940bc` | **CBRANCH** | `` | `(ram, 0x393c34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 868 | `0x3940c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 869 | `0x3940c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x350, 8)` | Pointer subtraction or struct field offset access |
| 870 | `0x3940c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 871 | `0x3940c4` | **CBRANCH** | `` | `(ram, 0x393c2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 872 | `0x3940c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 873 | `0x3940c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24c, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x3940cc` | **COPY** | `(register, 0x4018, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 875 | `0x3940d0` | **BRANCH** | `` | `(ram, 0x3941dc, 1)` | Unconditional jump to target address |
| 876 | `0x3940d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 877 | `0x3940d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x350, 8)` | Pointer subtraction or struct field offset access |
| 878 | `0x3940d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 879 | `0x3940d8` | **CBRANCH** | `` | `(ram, 0x3940f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 880 | `0x3940dc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 881 | `0x3940dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 882 | `0x3940e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 883 | `0x3940e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24c, 8)` | Pointer subtraction or struct field offset access |
| 884 | `0x3940ec` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 885 | `0x3940f0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (...` | Indirect (virtual/computed) function call |
| 886 | `0x3940f0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x3940f0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x3940f0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x3940f0` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x3940f0` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x3940f0` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x3940f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x3940f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x3940f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x3940f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x3940f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x3940f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x3940f8` | **CALL** | `` | `(ram, 0x394220, 8), (register, 0x4000, 8)` | Direct function call |
| 899 | `0x3940f8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x3940f8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x3940f8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x3940f8` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x3940f8` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x3940f8` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x3940fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 906 | `0x3940fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29d, 8)` | Pointer subtraction or struct field offset access |
| 907 | `0x394100` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 908 | `0x394104` | **CBRANCH** | `` | `(ram, 0x3941c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 909 | `0x394108` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 910 | `0x394108` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x350, 8)` | Pointer subtraction or struct field offset access |
| 911 | `0x39410c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 912 | `0x39410c` | **CBRANCH** | `` | `(ram, 0x394128, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 913 | `0x394110` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 914 | `0x394110` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 915 | `0x394114` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 916 | `0x394114` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24c, 8)` | Pointer subtraction or struct field offset access |
| 917 | `0x394120` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 918 | `0x394124` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (...` | Indirect (virtual/computed) function call |
| 919 | `0x394124` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x394124` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x394124` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x394124` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x394124` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x394124` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x394128` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x394128` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x394128` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x394128` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x394128` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x394128` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x39412c` | **CALL** | `` | `(ram, 0x394220, 8), (register, 0x4000, 8)` | Direct function call |
| 932 | `0x39412c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x39412c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x39412c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x39412c` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x39412c` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x39412c` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x394130` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 939 | `0x394130` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29d, 8)` | Pointer subtraction or struct field offset access |
| 940 | `0x394134` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 941 | `0x394138` | **CBRANCH** | `` | `(ram, 0x3941c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 942 | `0x39413c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 943 | `0x394140` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 944 | `0x394140` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x394140` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x394140` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x394140` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x394140` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x394140` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x394140` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x394140` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x350, 8)` | Pointer subtraction or struct field offset access |
| 952 | `0x394144` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 953 | `0x394144` | **CBRANCH** | `` | `(ram, 0x39415c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 954 | `0x394148` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 955 | `0x394148` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24c, 8)` | Pointer subtraction or struct field offset access |
| 956 | `0x394158` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8), (uniqu...` | Indirect (virtual/computed) function call |
| 957 | `0x394158` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x394158` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x394158` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x394158` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x394158` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x394158` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x39415c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 964 | `0x39415c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 965 | `0x39415c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 966 | `0x39415c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 967 | `0x39415c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 968 | `0x39415c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 969 | `0x394160` | **CALL** | `` | `(ram, 0x394220, 8), (register, 0x4000, 8)` | Direct function call |
| 970 | `0x394160` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x394160` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x394160` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x394160` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x394160` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x394160` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x394164` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 977 | `0x394164` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29d, 8)` | Pointer subtraction or struct field offset access |
| 978 | `0x39416c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 979 | `0x39416c` | **CBRANCH** | `` | `(ram, 0x3941c4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 980 | `0x394170` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 981 | `0x394174` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 982 | `0x394178` | **CBRANCH** | `` | `(ram, 0x394140, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 983 | `0x394180` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 984 | `0x394184` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 985 | `0x394184` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x394184` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x394184` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x394184` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x394184` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x394184` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x394184` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x394184` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x350, 8)` | Pointer subtraction or struct field offset access |
| 993 | `0x394188` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 994 | `0x394188` | **CBRANCH** | `` | `(ram, 0x3941a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 995 | `0x39418c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 996 | `0x39418c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 997 | `0x394190` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 998 | `0x394190` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24c, 8)` | Pointer subtraction or struct field offset access |
| 999 | `0x39419c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1000 | `0x3941a0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (...` | Indirect (virtual/computed) function call |
| 1001 | `0x3941a0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x3941a0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x3941a0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x3941a0` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x3941a0` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x3941a0` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x3941a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1008 | `0x3941a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1009 | `0x3941a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1010 | `0x3941a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x3941a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x3941a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x3941a8` | **CALL** | `` | `(ram, 0x394220, 8), (register, 0x4000, 8)` | Direct function call |
| 1014 | `0x3941a8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x3941a8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x3941a8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x3941a8` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x3941a8` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x3941a8` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x3941ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1021 | `0x3941ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29d, 8)` | Pointer subtraction or struct field offset access |
| 1022 | `0x3941b4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1023 | `0x3941b4` | **CBRANCH** | `` | `(ram, 0x3941c4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1024 | `0x3941b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 1025 | `0x3941bc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 1026 | `0x3941c0` | **CBRANCH** | `` | `(ram, 0x394184, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1027 | `0x3941c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| 1028 | `0x3941c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x3941c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x3941c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x3941c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x3941c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x3941c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x3941c4` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x3941c8` | **CBRANCH** | `` | `(ram, 0x393c34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1036 | `0x3941cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1037 | `0x3941cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1038 | `0x3941cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1039 | `0x3941cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1040 | `0x3941cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1041 | `0x3941cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1042 | `0x3941cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1043 | `0x3941cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x350, 8)` | Pointer subtraction or struct field offset access |
| 1044 | `0x3941d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1045 | `0x3941d0` | **CBRANCH** | `` | `(ram, 0x393c2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1046 | `0x3941d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1047 | `0x3941d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24c, 8)` | Pointer subtraction or struct field offset access |
| 1048 | `0x3941d8` | **COPY** | `(register, 0x4018, 1)` | `(const, 0x6, 1)` | Direct copy/assignment of a value |
| 1049 | `0x3941dc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1050 | `0x3941dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x3941dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1052 | `0x3941dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1053 | `0x3941dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1054 | `0x3941dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1055 | `0x3941dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1056 | `0x3941dc` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1057 | `0x3941dc` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (register, 0x4018, 1), (register, 0x4018, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x3941e0` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1059 | `0x3941e4` | **BRANCH** | `` | `(ram, 0x393c28, 1)` | Unconditional jump to target address |
| 1060 | `0x3941f4` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000327, 8)` | Direct function call |
| 1061 | `0x3941f4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 1062 | `0x3941f4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x3941f4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x4040, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x3941f4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(unique, 0x4a100, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x3941f4` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(unique, 0x4a100, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x3941f4` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(unique, 0x4a100, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x3941f4` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(unique, 0x4a100, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x3941f4` | **COPY** | `(unique, 0x10000327, 8)` | `(const, 0x815fde, 8)` | Direct copy/assignment of a value |
| 1069 | `0x394204` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000032f, 8)` | Direct function call |
| 1070 | `0x394204` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 1071 | `0x394204` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x394204` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x394204` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x394204` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x394204` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x394204` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x394204` | **COPY** | `(unique, 0x1000032f, 8)` | `(const, 0x815ff8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_MULT | Integer multiplication |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| CALLIND | Indirect (virtual/computed) function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_SLESS | Signed integer less-than (<) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 112 | 5308 | 5196 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 466 | 4083 | 3617 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 597 | 4078 | 3481 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 661 | 4062 | 3401 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 922 | 4057 | 3135 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 984 | 4043 | 3059 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 1150 | 4017 | 2867 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 451 | 4083 | 3632 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 4082 | 4083 | 1 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 582 | 4078 | 3496 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 4077 | 4078 | 1 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 646 | 4062 | 3416 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 4061 | 4062 | 1 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 907 | 4057 | 3150 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 4056 | 4057 | 1 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 969 | 4043 | 3074 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 4042 | 4043 | 1 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 1145 | 4017 | 2872 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 4016 | 4017 | 1 |
| p_Var5 | (register, 0x4040, 8) | ? | — | 209 | 3497 | 3288 |
| p_Var5 | (register, 0x4040, 8) | ? | — | 188 | 3497 | 3309 |
| p_Var5 | (register, 0x4040, 8) | ? | — | 3467 | 3497 | 30 |
| p_Var5 | (register, 0x4040, 8) | ? | — | 349 | 3467 | 3118 |
| p_Var5 | (register, 0x4040, 8) | ? | — | 710 | 3467 | 2757 |
| p_Var5 | (register, 0x4040, 8) | ? | — | 1095 | 3467 | 2372 |
| local_38 | (register, 0x4040, 8) | ? | — | 3501 | 4286 | 785 |
| local_38 | (register, 0x4040, 8) | ? | — | 63 | 3501 | 3438 |
| local_38 | (register, 0x4040, 8) | ? | — | 409 | 3501 | 3092 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4192 | 4286 | 94 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 122 | 4286 | 4164 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4193 | 4285 | 92 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4194 | 4285 | 91 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4195 | 4285 | 90 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4245 | 4245 | 0 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4243 | 4255 | 12 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4243 | 4283 | 40 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4244 | 4255 | 11 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4244 | 4244 | 0 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4196 | 4284 | 88 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4197 | 4284 | 87 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4229 | 4272 | 43 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4229 | 4272 | 43 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4230 | 4272 | 42 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4230 | 4271 | 41 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4231 | 4266 | 35 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4232 | 4266 | 34 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4232 | 4259 | 27 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4233 | 4259 | 26 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4234 | 4259 | 25 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4234 | 4253 | 19 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4235 | 4253 | 18 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4236 | 4253 | 17 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4236 | 4247 | 11 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4237 | 4247 | 10 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4238 | 4247 | 9 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4238 | 4246 | 8 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4239 | 4258 | 19 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4239 | 4258 | 19 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4240 | 4258 | 18 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4240 | 4249 | 9 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4241 | 4249 | 8 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4242 | 4249 | 7 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4242 | 4248 | 6 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4248 | 4265 | 17 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4197 | 4282 | 85 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4198 | 4282 | 84 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4198 | 4262 | 64 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4221 | 4274 | 53 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4221 | 4274 | 53 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4222 | 4274 | 52 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4222 | 4273 | 51 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4223 | 4267 | 44 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4224 | 4267 | 43 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4224 | 4260 | 36 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4225 | 4260 | 35 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4226 | 4260 | 34 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4226 | 4257 | 31 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4227 | 4257 | 30 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4228 | 4257 | 29 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4228 | 4256 | 28 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4209 | 4280 | 71 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4210 | 4280 | 70 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4210 | 4269 | 59 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4211 | 4269 | 58 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4212 | 4269 | 57 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4212 | 4268 | 56 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4213 | 4268 | 55 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4214 | 4268 | 54 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4214 | 4261 | 47 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4215 | 4261 | 46 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4216 | 4261 | 45 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4216 | 4251 | 35 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4217 | 4252 | 35 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4217 | 4252 | 35 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4218 | 4252 | 34 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4218 | 4251 | 33 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4207 | 4277 | 70 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4207 | 4277 | 70 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4208 | 4277 | 69 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4208 | 4276 | 68 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4219 | 4275 | 56 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4219 | 4275 | 56 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4220 | 4275 | 55 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4220 | 4256 | 36 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4201 | 4281 | 80 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4202 | 4281 | 79 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4202 | 4270 | 68 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4203 | 4270 | 67 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4204 | 4270 | 66 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4204 | 4263 | 59 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4205 | 4264 | 59 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4205 | 4264 | 59 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4206 | 4264 | 58 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4206 | 4263 | 57 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4199 | 4279 | 80 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4199 | 4279 | 80 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4200 | 4279 | 79 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4200 | 4278 | 78 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4262 | 4265 | 3 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4255 | 4265 | 10 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4256 | 4283 | 27 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4191 | 4191 | 0 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 4195 | 4195 | 0 |
| pVar4 | (unique, 0x4a100, 1) | ? | — | 197 | 5068 | 4871 |
| pVar4 | (unique, 0x4a100, 1) | ? | — | 333 | 5155 | 4822 |
| pVar4 | (unique, 0x4a100, 1) | ? | — | 437 | 5155 | 4718 |
| pVar4 | (unique, 0x4a100, 1) | ? | — | 496 | 5155 | 4659 |
| pVar4 | (unique, 0x4a100, 1) | ? | — | 535 | 5155 | 4620 |
| pVar4 | (unique, 0x4a100, 1) | ? | — | 568 | 5155 | 4587 |
| pVar4 | (unique, 0x4a100, 1) | ? | — | 632 | 5162 | 4530 |
| pVar4 | (unique, 0x4a100, 1) | ? | — | 743 | 5162 | 4419 |
| pVar4 | (unique, 0x4a100, 1) | ? | — | 782 | 5162 | 4380 |
| pVar4 | (unique, 0x4a100, 1) | ? | — | 821 | 5162 | 4341 |
| pVar4 | (unique, 0x4a100, 1) | ? | — | 860 | 5162 | 4302 |
| pVar4 | (unique, 0x4a100, 1) | ? | — | 893 | 5162 | 4269 |
| pVar4 | (unique, 0x4a100, 1) | ? | — | 1131 | 5146 | 4015 |
| pVar4 | (unique, 0x4a100, 1) | ? | — | 1185 | 5146 | 3961 |
| pVar4 | (unique, 0x4a100, 1) | ? | — | 1216 | 5146 | 3930 |
| pVar4 | (unique, 0x4a100, 1) | ? | — | 1247 | 5146 | 3899 |
| pVar4 | (unique, 0x4a100, 1) | ? | — | 1278 | 5146 | 3868 |
| pVar4 | (unique, 0x4a100, 1) | ? | — | 1337 | 5147 | 3810 |
| pVar4 | (unique, 0x4a100, 1) | ? | — | 1368 | 5147 | 3779 |
| pVar4 | (register, 0x4018, 1) | ? | — | 5068 | 5192 | 124 |
| pVar4 | (register, 0x4018, 1) | ? | — | 5068 | 5069 | 1 |
| pVar4 | (register, 0x4018, 1) | ? | — | 5069 | 5072 | 3 |
| pVar4 | (register, 0x4018, 1) | ? | — | 5069 | 5071 | 2 |
| pVar4 | (register, 0x4018, 1) | ? | — | 5069 | 5070 | 1 |
| pVar4 | (register, 0x4040, 1) | ? | — | 341 | 5155 | 4814 |
| pVar4 | (register, 0x4040, 1) | ? | — | 671 | 5162 | 4491 |
| pVar4 | (register, 0x4040, 1) | ? | — | 1375 | 5147 | 3772 |
| pVar4 | (register, 0x4040, 1) | ? | — | 1285 | 5147 | 3862 |
| pVar3 | (unique, 0x48f00, 4) | ? | — | 194 | 5062 | 4868 |
| pVar3 | (unique, 0x48f00, 4) | ? | — | 353 | 5063 | 4710 |
| pVar3 | (unique, 0x48f00, 4) | ? | — | 714 | 5063 | 4349 |
| pVar3 | (unique, 0x48f00, 4) | ? | — | 1099 | 5063 | 3964 |
| pVar3 | (register, 0x4010, 4) | ? | — | 209 | 5062 | 4853 |
| pVar3 | (register, 0x4010, 4) | ? | — | 5062 | 5063 | 1 |
| ppVar2 | (unique, 0x23700, 8) | ? | — | 203 | 3004 | 2801 |
| ppVar2 | (register, 0x4008, 8) | ? | — | 209 | 3004 | 2795 |
| ppVar2 | (register, 0x4008, 8) | ? | — | 359 | 3004 | 2645 |
| __src | (register, 0x4008, 8) | ? | — | 127 | 3007 | 2880 |
| __src | (register, 0x4008, 8) | ? | — | 66 | 3007 | 2941 |
| __src | (register, 0x4008, 8) | ? | — | 114 | 3007 | 2893 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 70 | 3207 | 3137 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 307 | 5169 | 4862 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 235 | 4094 | 3859 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 270 | 4094 | 3824 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar6 | (register, 0x40a0, 4) | 0x394184 | INT_SLESS@0x3941b4, INT_ADD@0x3941bc |
| iVar6 | (register, 0x40a0, 4) | 0x394140 | INT_SLESS@0x39416c, INT_ADD@0x394174 |
| iVar6 | (register, 0x40a0, 4) | 0x394048 | INT_SLESS@0x394078, INT_ADD@0x394080 |
| iVar6 | (register, 0x40a0, 4) | 0x394004 | INT_SLESS@0x394030, INT_ADD@0x394038 |
| iVar6 | (register, 0x40a0, 4) | 0x393e44 | INT_SLESS@0x393e74, INT_ADD@0x393e7c |
| iVar6 | (register, 0x40a0, 4) | 0x393c88 | INT_SLESS@0x393cb8, INT_ADD@0x393cbc |
| p_Var5 | (register, 0x4040, 8) | 0x393c28 | CALLIND@0x393c28 |
| p_Var5 | (register, 0x4040, 8) | 0x3941dc | MULTIEQUAL@0x393c28 |
| local_38 | (register, 0x4040, 8) | 0x393b70 | INDIRECT@0x3941f4, INDIRECT@0x393b9c, MULTIEQUAL@0x393ba8 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | 0x393ba8 | INT_ADD@0x393bac, INDIRECT@0x393bb0 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | 0x393bc8 | INDIRECT@0x394204, INDIRECT@0x393be8, INDIRECT@0x393c60, MULTIEQUAL@0x393c68, MULTIEQUA... |
| local_38 | (stack, 0xffffffffffffffd0, 8) | 0x393c28 | INDIRECT@0x393c28 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | 0x393c2c | INDIRECT@0x393c30 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | 0x393c68 | INDIRECT@0x393e2c, MULTIEQUAL@0x393e30, MULTIEQUAL@0x394184, INDIRECT@0x3940f0, MULTIEQ... |
| local_38 | (stack, 0xffffffffffffffd0, 8) | 0x393c88 | INDIRECT@0x393ca4, MULTIEQUAL@0x393ca8 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | 0x393ca8 | INDIRECT@0x393cac |
| local_38 | (stack, 0xffffffffffffffd0, 8) | 0x393ce8 | INDIRECT@0x393cec |
| local_38 | (stack, 0xffffffffffffffd0, 8) | 0x393d18 | INDIRECT@0x393d1c |
| local_38 | (stack, 0xffffffffffffffd0, 8) | 0x393d48 | INDIRECT@0x393d4c |
| local_38 | (stack, 0xffffffffffffffd0, 8) | 0x393d78 | INDIRECT@0x393d7c |
| local_38 | (stack, 0xffffffffffffffd0, 8) | 0x393d84 | INDIRECT@0x393db8, MULTIEQUAL@0x393dbc, MULTIEQUAL@0x393df8, MULTIEQUAL@0x393df8 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | 0x393dbc | INDIRECT@0x393dc0 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | 0x393dec | INDIRECT@0x393df0 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | 0x393df8 | MULTIEQUAL@0x3941cc |
| local_38 | (stack, 0xffffffffffffffd0, 8) | 0x393e30 | INDIRECT@0x393e34 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | 0x393e44 | INDIRECT@0x393e60, MULTIEQUAL@0x393e64 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | 0x393e64 | INDIRECT@0x393e68 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | 0x393ea8 | INDIRECT@0x393eac |
| local_38 | (stack, 0xffffffffffffffd0, 8) | 0x393ed8 | INDIRECT@0x393edc |
| local_38 | (stack, 0xffffffffffffffd0, 8) | 0x393f08 | INDIRECT@0x393f0c |
| local_38 | (stack, 0xffffffffffffffd0, 8) | 0x393f50 | INDIRECT@0x393f54 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | 0x393f84 | INDIRECT@0x393f88 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | 0x393fb8 | INDIRECT@0x393fbc |
| local_38 | (stack, 0xffffffffffffffd0, 8) | 0x393fec | INDIRECT@0x393ff0 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | 0x394004 | INDIRECT@0x39401c, MULTIEQUAL@0x394020 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | 0x394020 | INDIRECT@0x394024 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | 0x394048 | INDIRECT@0x394064, MULTIEQUAL@0x394068 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | 0x394068 | INDIRECT@0x39406c |
| local_38 | (stack, 0xffffffffffffffd0, 8) | 0x394088 | INDIRECT@0x3940a8, MULTIEQUAL@0x3940ac |
| local_38 | (stack, 0xffffffffffffffd0, 8) | 0x3940ac | INDIRECT@0x3940b0 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | 0x3940f4 | INDIRECT@0x3940f8 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | 0x394128 | INDIRECT@0x39412c |
| local_38 | (stack, 0xffffffffffffffd0, 8) | 0x394140 | INDIRECT@0x394158, MULTIEQUAL@0x39415c |
| local_38 | (stack, 0xffffffffffffffd0, 8) | 0x39415c | INDIRECT@0x394160 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | 0x394184 | INDIRECT@0x3941a0, MULTIEQUAL@0x3941a4 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | 0x3941a4 | INDIRECT@0x3941a8 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | 0x3941c4 | MULTIEQUAL@0x3941cc |
| local_38 | (stack, 0xffffffffffffffd0, 8) | 0x3941cc | MULTIEQUAL@0x3941dc, MULTIEQUAL@0x393c2c |
| local_38 | (stack, 0xffffffffffffffd0, 8) | 0x3941dc | MULTIEQUAL@0x393c28 |
| pVar4 | (register, 0x4018, 1) | 0x393c28 | SUBPIECE@0x393c28 |
| pVar4 | (register, 0x4018, 1) | 0x3941dc | MULTIEQUAL@0x393c28 |
| pVar4 | (register, 0x4040, 1) | 0x3941c4 | INT_EQUAL@0x3941c4 |
| pVar4 | (register, 0x4040, 1) | 0x394088 | INT_NOTEQUAL@0x394088 |
| pVar4 | (register, 0x4040, 1) | 0x393df8 | INT_NOTEQUAL@0x393df8 |
| pVar4 | (register, 0x4040, 1) | 0x393d84 | INT_EQUAL@0x393d84, MULTIEQUAL@0x393df8, MULTIEQUAL@0x393df8 |
| pVar3 | (register, 0x4010, 4) | 0x393c28 | CALLIND@0x393c28 |
| pVar3 | (register, 0x4010, 4) | 0x3941dc | MULTIEQUAL@0x393c28 |
| ppVar2 | (register, 0x4008, 8) | 0x393c28 | CALLIND@0x393c28 |
| __src | (register, 0x4008, 8) | 0x393ba8 | CALL@0x393bb0 |
| bVar1 | (unique, 0x4a100, 1) | 0x393c68 | BRANCHIND@0x393c80, SUBPIECE@0x393e2c |

### SSA Def-Use Graph

Nodes: 167 | Edges: 594

## Decompiler AST

Nodes: 2285 | Edges: 2284

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x393b14 | — |
| block_1 | BlockNode | B1 | 0x393b64 | — |
| block_2 | BlockNode | B2 | 0x393b58 | — |
| block_3 | BlockNode | B3 | 0x393b70 | — |
| block_4 | BlockNode | B4 | 0x393b80 | — |
| block_5 | BlockNode | B5 | 0x3941e8 | — |
| block_6 | BlockNode | B6 | 0x393b88 | — |
| block_7 | BlockNode | B7 | 0x393ba8 | — |
| block_8 | BlockNode | B8 | 0x393bbc | — |
| block_9 | BlockNode | B9 | 0x393bc8 | — |
| block_10 | BlockNode | B10 | 0x393bec | — |
| block_11 | BlockNode | B11 | 0x3941f8 | — |
| block_12 | BlockNode | B12 | 0x393bd4 | — |
| block_13 | BlockNode | B13 | 0x393bdc | — |
| block_14 | BlockNode | B14 | 0x393bfc | — |
| block_15 | BlockNode | B15 | 0x393c04 | — |
| block_16 | BlockNode | B16 | 0x393c0c | — |
| block_17 | BlockNode | B17 | 0x393c14 | — |
| block_18 | BlockNode | B18 | 0x393c44 | — |
| block_19 | BlockNode | B19 | 0x393c50 | — |
| block_20 | BlockNode | B20 | 0x393c68 | — |
| block_21 | BlockNode | B21 | 0x393e10 | — |
| block_22 | BlockNode | B22 | 0x393e18 | — |
| block_23 | BlockNode | B23 | 0x393e30 | — |
| block_24 | BlockNode | B24 | 0x394180 | — |
| block_25 | BlockNode | B25 | 0x394184 | — |
| block_26 | BlockNode | B26 | 0x39418c | — |
| block_27 | BlockNode | B27 | 0x3941a4 | — |
| block_28 | BlockNode | B28 | 0x3941b8 | — |
| block_29 | BlockNode | B29 | 0x3940d4 | — |
| block_30 | BlockNode | B30 | 0x3940dc | — |
| block_31 | BlockNode | B31 | 0x3940f4 | — |
| block_32 | BlockNode | B32 | 0x394108 | — |
| block_33 | BlockNode | B33 | 0x394110 | — |
| block_34 | BlockNode | B34 | 0x394128 | — |
| block_35 | BlockNode | B35 | 0x39413c | — |
| block_36 | BlockNode | B36 | 0x394140 | — |
| block_37 | BlockNode | B37 | 0x394148 | — |
| block_38 | BlockNode | B38 | 0x39415c | — |
| block_39 | BlockNode | B39 | 0x394170 | — |
| block_40 | BlockNode | B40 | 0x3941c4 | — |
| block_41 | BlockNode | B41 | 0x394044 | — |
| block_42 | BlockNode | B42 | 0x394048 | — |
| block_43 | BlockNode | B43 | 0x394050 | — |
| block_44 | BlockNode | B44 | 0x394068 | — |
| block_45 | BlockNode | B45 | 0x39407c | — |
| block_46 | BlockNode | B46 | 0x393f30 | — |
| block_47 | BlockNode | B47 | 0x393f38 | — |
| block_48 | BlockNode | B48 | 0x393f50 | — |
| block_49 | BlockNode | B49 | 0x393f64 | — |
| block_50 | BlockNode | B50 | 0x393f6c | — |
| block_51 | BlockNode | B51 | 0x393f84 | — |
| block_52 | BlockNode | B52 | 0x393f98 | — |
| block_53 | BlockNode | B53 | 0x393fa0 | — |
| block_54 | BlockNode | B54 | 0x393fb8 | — |
| block_55 | BlockNode | B55 | 0x393fcc | — |
| block_56 | BlockNode | B56 | 0x393fd4 | — |
| block_57 | BlockNode | B57 | 0x393fec | — |
| block_58 | BlockNode | B58 | 0x394000 | — |
| block_59 | BlockNode | B59 | 0x394004 | — |
| block_60 | BlockNode | B60 | 0x39400c | — |
| block_61 | BlockNode | B61 | 0x394020 | — |
| block_62 | BlockNode | B62 | 0x394034 | — |
| block_63 | BlockNode | B63 | 0x394088 | — |
| block_64 | BlockNode | B64 | 0x393c34 | — |
| block_65 | BlockNode | B65 | 0x394090 | — |
| block_66 | BlockNode | B66 | 0x394098 | — |
| block_67 | BlockNode | B67 | 0x3940ac | — |
| block_68 | BlockNode | B68 | 0x393c34 | — |
| block_69 | BlockNode | B69 | 0x3940c0 | — |
| block_70 | BlockNode | B70 | 0x3940c8 | — |
| block_71 | BlockNode | B71 | 0x393e40 | — |
| block_72 | BlockNode | B72 | 0x393e44 | — |
| block_73 | BlockNode | B73 | 0x393e4c | — |
| block_74 | BlockNode | B74 | 0x393e64 | — |
| block_75 | BlockNode | B75 | 0x393e78 | — |
| block_76 | BlockNode | B76 | 0x393e84 | — |
| block_77 | BlockNode | B77 | 0x393c34 | — |
| block_78 | BlockNode | B78 | 0x393e8c | — |
| block_79 | BlockNode | B79 | 0x393e94 | — |
| block_80 | BlockNode | B80 | 0x393ea8 | — |
| block_81 | BlockNode | B81 | 0x393c34 | — |
| block_82 | BlockNode | B82 | 0x393ebc | — |
| block_83 | BlockNode | B83 | 0x393ec4 | — |
| block_84 | BlockNode | B84 | 0x393ed8 | — |
| block_85 | BlockNode | B85 | 0x393c34 | — |
| block_86 | BlockNode | B86 | 0x393eec | — |
| block_87 | BlockNode | B87 | 0x393ef4 | — |
| block_88 | BlockNode | B88 | 0x393f08 | — |
| block_89 | BlockNode | B89 | 0x393c34 | — |
| block_90 | BlockNode | B90 | 0x393f1c | — |
| block_91 | BlockNode | B91 | 0x393f24 | — |
| block_92 | BlockNode | B92 | 0x393c84 | — |
| block_93 | BlockNode | B93 | 0x393c88 | — |
| block_94 | BlockNode | B94 | 0x393c90 | — |
| block_95 | BlockNode | B95 | 0x393ca8 | — |
| block_96 | BlockNode | B96 | 0x393cbc | — |
| block_97 | BlockNode | B97 | 0x393cc4 | — |
| block_98 | BlockNode | B98 | 0x393ccc | — |
| block_99 | BlockNode | B99 | 0x393cd4 | — |
| block_100 | BlockNode | B100 | 0x393ce8 | — |
| block_101 | BlockNode | B101 | 0x393cfc | — |
| block_102 | BlockNode | B102 | 0x393d04 | — |
| block_103 | BlockNode | B103 | 0x393d18 | — |
| block_104 | BlockNode | B104 | 0x393d2c | — |
| block_105 | BlockNode | B105 | 0x393d34 | — |
| block_106 | BlockNode | B106 | 0x393d48 | — |
| block_107 | BlockNode | B107 | 0x393d5c | — |
| block_108 | BlockNode | B108 | 0x393d64 | — |
| block_109 | BlockNode | B109 | 0x393d78 | — |
| block_110 | BlockNode | B110 | 0x393d84 | — |
| block_111 | BlockNode | B111 | 0x393d8c | — |
| block_112 | BlockNode | B112 | 0x393d98 | — |
| block_113 | BlockNode | B113 | 0x393da8 | — |
| block_114 | BlockNode | B114 | 0x393dbc | — |
| block_115 | BlockNode | B115 | 0x393dd0 | — |
| block_116 | BlockNode | B116 | 0x393dd8 | — |
| block_117 | BlockNode | B117 | 0x393dec | — |
| block_118 | BlockNode | B118 | 0x393df8 | — |
| block_119 | BlockNode | B119 | 0x393c34 | — |
| block_120 | BlockNode | B120 | 0x393e00 | — |
| block_121 | BlockNode | B121 | 0x393c34 | — |
| block_122 | BlockNode | B122 | 0x3941cc | — |
| block_123 | BlockNode | B123 | 0x3941d4 | — |
| block_124 | BlockNode | B124 | 0x3941dc | — |
| block_125 | BlockNode | B125 | 0x393c28 | — |
| block_126 | BlockNode | B126 | 0x393c2c | — |
| block_127 | BlockNode | B127 | 0x393c34 | — |
| stmt_0 | StmtNode | load | 0x393b28 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x393b28 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (unique, 0x4a100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x393b28 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a2, 8) | — | — |
| stmt_6 | StmtNode | load | 0x393b2c | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x393b2c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x393b2c | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x248, 8) | — | — |
| stmt_12 | StmtNode | load | 0x393b30 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x393b30 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29f, 8) | — | — |
| stmt_16 | StmtNode | load | 0x393b34 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x393b34 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x393b38 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x393b38 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a3, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x393b3c | 12 |
| expr_25 | ExprNode | (register, 0x105, 1) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x393b54 | 13 |
| expr_27 | ExprNode | None (ram, 0x393b64, 1), (register, 0x105, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x393b58 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (unique, 0x100001f7, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x393b58 | 15 |
| expr_31 | ExprNode | (unique, 0x100001f7, 1) (unique, 0x4a100, 1), (const, 0x3, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x393b5c | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x393b60 | 17 |
| expr_35 | ExprNode | None (ram, 0x393b70, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x393b68 | 18 |
| expr_37 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x393b68 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (unique, 0x51700, 8), (const, 0x7, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x393b6c | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_42 | StmtNode | load | 0x393b70 | 21 |
| expr_43 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x393b70 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x393b70 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x260, 8) | — | — |
| stmt_48 | StmtNode | load | 0x393b78 | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x393b7c | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x393b7c | 26 |
| expr_53 | ExprNode | None (ram, 0x393ba8, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x393b80 | 27 |
| expr_55 | ExprNode | (register, 0x4020, 4) (unique, 0x4a100, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x393b84 | 28 |
| expr_57 | ExprNode | (unique, 0x1d00, 1) (const, 0x4, 1), (unique, 0x4a100, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x393b84 | 29 |
| expr_59 | ExprNode | None (ram, 0x3941e8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_60 | StmtNode | load | 0x393b88 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x393b88 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x258, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x393b8c | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x393b90 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x393b98 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_70 | StmtNode | call | 0x393b9c | 35 |
| expr_71 | ExprNode | None (ram, 0x31e1b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (unique... | — | — |
| stmt_72 | StmtNode | assignment | 0x393b9c | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x48f00, 4), (const, 0x70, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x393b9c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffd0, 8) (register, 0x4040, 8), (const, 0x70, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x393b9c | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffd8, 1) (unique, 0x4a100, 1), (const, 0x70, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x393b9c | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffd9, 1) (unique, 0x4a100, 1), (const, 0x70, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x393b9c | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffda, 1) (unique, 0x4a100, 1), (const, 0x70, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x393b9c | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffdb, 1) (unique, 0x4a100, 1), (const, 0x70, 4) | — | — |
| stmt_84 | StmtNode | load | 0x393ba0 | 42 |
| expr_85 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x393ba0 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x260, 8) | — | — |
| stmt_88 | StmtNode | load | 0x393ba8 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x393ba8 | 45 |
| expr_91 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x393ba8 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x48f00, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x393ba8 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffd0, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x393ba8 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffd8, 1) (unique, 0x4a100, 1), (stack, 0xffffffffffffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x393ba8 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffd9, 1) (unique, 0x4a100, 1), (stack, 0xffffffffffffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x393ba8 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffda, 1) (unique, 0x4a100, 1), (stack, 0xffffffffffffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x393ba8 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffdb, 1) (unique, 0x4a100, 1), (stack, 0xffffffffffffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x393ba8 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x258, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x393bac | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | call | 0x393bb0 | 54 |
| expr_109 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_110 | StmtNode | assignment | 0x393bb0 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x7f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x393bb0 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x7f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x393bb0 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (const, 0x7f, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x393bb0 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffd9, 1) (stack, 0xffffffffffffffd9, 1), (const, 0x7f, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x393bb0 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffda, 1) (stack, 0xffffffffffffffda, 1), (const, 0x7f, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x393bb0 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffdb, 1) (stack, 0xffffffffffffffdb, 1), (const, 0x7f, 4) | — | — |
| stmt_122 | StmtNode | load | 0x393bb4 | 61 |
| expr_123 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x393bb4 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x393bb8 | 63 |
| expr_127 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x393bb8 | 64 |
| expr_129 | ExprNode | None (ram, 0x393bc8, 1), (unique, 0x31500, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x393bbc | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_132 | StmtNode | call | 0x393bc4 | 66 |
| expr_133 | ExprNode | None (ram, 0x31a840, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x393bc4 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x8e, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x393bc4 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x8e, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x393bc4 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (const, 0x8e, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x393bc4 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffd9, 1) (stack, 0xffffffffffffffd9, 1), (const, 0x8e, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x393bc4 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffda, 1) (stack, 0xffffffffffffffda, 1), (const, 0x8e, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x393bc4 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffdb, 1) (stack, 0xffffffffffffffdb, 1), (const, 0x8e, 4) | — | — |
| stmt_146 | StmtNode | load | 0x393bc8 | 73 |
| expr_147 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x393bc8 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x393bc8 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x393bc8 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x393bc8 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffd9, 1) (stack, 0xffffffffffffffd9, 1), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x393bc8 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffda, 1) (stack, 0xffffffffffffffda, 1), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x393bc8 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffdb, 1) (stack, 0xffffffffffffffdb, 1), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x393bc8 | 80 |
| expr_161 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a7, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x393bd0 | 81 |
| expr_163 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x393bd0 | 82 |
| expr_165 | ExprNode | None (ram, 0x393bec, 1), (unique, 0x31500, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x393bd4 | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (stack, 0xffffffffffffffdb, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x393bd8 | 84 |
| expr_169 | ExprNode | None (ram, 0x393bfc, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | call | 0x393be8 | 85 |
| expr_171 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000337, 8) | — | — |
| stmt_172 | StmtNode | return | 0x393be8 | 86 |
| expr_173 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x393be8 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xab, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x393be8 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xab, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x393be8 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (const, 0xab, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x393be8 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffd9, 1) (stack, 0xffffffffffffffd9, 1), (const, 0xab, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x393be8 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffda, 1) (stack, 0xffffffffffffffda, 1), (const, 0xab, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x393be8 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffdb, 1) (stack, 0xffffffffffffffdb, 1), (const, 0xab, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x393be8 | 93 |
| expr_187 | ExprNode | (unique, 0x10000337, 8) (const, 0x816011, 8) | — | — |
| stmt_188 | StmtNode | load | 0x393bec | 94 |
| expr_189 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x393bec | 95 |
| expr_191 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a6, 8) | — | — |
| stmt_192 | StmtNode | store | 0x393bf0 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffdb, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x393bf0 | 97 |
| expr_195 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a7, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x393bf8 | 98 |
| expr_197 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a100, 1), (stack, 0xffffffffffffffdb, 1) | — | — |
| stmt_198 | StmtNode | branch | 0x393bf8 | 99 |
| expr_199 | ExprNode | None (ram, 0x3941f8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_200 | StmtNode | load | 0x393bfc | 100 |
| expr_201 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x393bfc | 101 |
| expr_203 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29c, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x393c00 | 102 |
| expr_205 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_206 | StmtNode | branch | 0x393c00 | 103 |
| expr_207 | ExprNode | None (ram, 0x393c0c, 1), (unique, 0x31500, 1) | — | — |
| stmt_208 | StmtNode | load | 0x393c04 | 104 |
| expr_209 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x393c04 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x393c08 | 106 |
| expr_213 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x393c08 | 107 |
| expr_215 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x393c08 | 108 |
| expr_217 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x393c08 | 109 |
| expr_219 | ExprNode | None (ram, 0x393c44, 1), (unique, 0x30c00, 1) | — | — |
| stmt_220 | StmtNode | load | 0x393c0c | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x393c0c | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x350, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x393c10 | 112 |
| expr_225 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x393c10 | 113 |
| expr_227 | ExprNode | None (ram, 0x393c2c, 1), (unique, 0x31600, 1) | — | — |
| stmt_228 | StmtNode | load | 0x393c14 | 114 |
| expr_229 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x393c14 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x260, 8) | — | — |
| stmt_232 | StmtNode | load | 0x393c18 | 116 |
| expr_233 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x393c18 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24c, 8) | — | — |
| stmt_236 | StmtNode | load | 0x393c1c | 118 |
| expr_237 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x393c1c | 119 |
| expr_239 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29d, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x393c24 | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_242 | StmtNode | call | 0x393c28 | 121 |
| expr_243 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re... | — | — |
| stmt_244 | StmtNode | assignment | 0x393c28 | 122 |
| expr_245 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x393c28 | 123 |
| expr_247 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x393c28 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xd1, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x393c28 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x393c28 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xd1, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x393c28 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x393c28 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (const, 0xd1, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x393c28 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (stack, 0xffff... | — | — |
| stmt_260 | StmtNode | assignment | 0x393c28 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffd9, 1) (stack, 0xffffffffffffffd9, 1), (const, 0xd1, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x393c28 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffd9, 1) (stack, 0xffffffffffffffd9, 1), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x393c28 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffda, 1) (stack, 0xffffffffffffffda, 1), (const, 0xd1, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x393c28 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffda, 1) (stack, 0xffffffffffffffda, 1), (stack, 0xffff... | — | — |
| stmt_268 | StmtNode | assignment | 0x393c28 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffdb, 1) (stack, 0xffffffffffffffdb, 1), (const, 0xd1, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x393c28 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffdb, 1) (stack, 0xffffffffffffffdb, 1), (stack, 0xffff... | — | — |
| stmt_272 | StmtNode | assignment | 0x393c28 | 136 |
| expr_273 | ExprNode | (register, 0x4010, 4) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x393c28 | 137 |
| expr_275 | ExprNode | (register, 0x4018, 1) (unique, 0x4a100, 1), (register, 0x4018, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x393c28 | 138 |
| expr_277 | ExprNode | (unique, 0x10000323, 4) (register, 0x4018, 1), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x393c2c | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x393c2c | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (stack, 0xffff... | — | — |
| stmt_282 | StmtNode | assignment | 0x393c2c | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x393c2c | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffd9, 1) (stack, 0xffffffffffffffd9, 1), (stack, 0xffff... | — | — |
| stmt_286 | StmtNode | assignment | 0x393c2c | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffda, 1) (stack, 0xffffffffffffffda, 1), (stack, 0xffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x393c2c | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffdb, 1) (stack, 0xffffffffffffffdb, 1), (stack, 0xffff... | — | — |
| stmt_290 | StmtNode | call | 0x393c30 | 145 |
| expr_291 | ExprNode | None (ram, 0x394220, 8), (register, 0x4000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x393c30 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xd4, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x393c30 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xd4, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x393c30 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (const, 0xd4, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x393c30 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffd9, 1) (stack, 0xffffffffffffffd9, 1), (const, 0xd4, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x393c30 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffda, 1) (stack, 0xffffffffffffffda, 1), (const, 0xd4, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x393c30 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffdb, 1) (stack, 0xffffffffffffffdb, 1), (const, 0xd4, 4) | — | — |
| stmt_304 | StmtNode | return | 0x393c40 | 152 |
| expr_305 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | return | 0x393c40 | 153 |
| expr_307 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | return | 0x393c40 | 154 |
| expr_309 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | return | 0x393c40 | 155 |
| expr_311 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | return | 0x393c40 | 156 |
| expr_313 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | return | 0x393c40 | 157 |
| expr_315 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | return | 0x393c40 | 158 |
| expr_317 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | return | 0x393c40 | 159 |
| expr_319 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | return | 0x393c40 | 160 |
| expr_321 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | load | 0x393c44 | 161 |
| expr_323 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x393c44 | 162 |
| expr_325 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29d, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x393c4c | 163 |
| expr_327 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a100, 1), (const, 0x6, 1) | — | — |
| stmt_328 | StmtNode | branch | 0x393c4c | 164 |
| expr_329 | ExprNode | None (ram, 0x393c68, 1), (unique, 0x1d00, 1) | — | — |
| stmt_330 | StmtNode | load | 0x393c50 | 165 |
| expr_331 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x393c50 | 166 |
| expr_333 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x260, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x393c54 | 167 |
| expr_335 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x393c5c | 168 |
| expr_337 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_338 | StmtNode | call | 0x393c60 | 169 |
| expr_339 | ExprNode | None (ram, 0x3314c0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (registe... | — | — |
| stmt_340 | StmtNode | assignment | 0x393c60 | 170 |
| expr_341 | ExprNode | (register, 0x4010, 4) (unique, 0x4a100, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x393c60 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x10c, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x393c60 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x10c, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x393c60 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (const, 0x10c, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x393c60 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffd9, 1) (stack, 0xffffffffffffffd9, 1), (const, 0x10c, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x393c60 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffda, 1) (stack, 0xffffffffffffffda, 1), (const, 0x10c, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x393c60 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffdb, 1) (stack, 0xffffffffffffffdb, 1), (const, 0x10c, 4) | — | — |
| stmt_354 | StmtNode | load | 0x393c64 | 177 |
| expr_355 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x393c64 | 178 |
| expr_357 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29d, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x393c68 | 179 |
| expr_359 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x393c68 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x393c68 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x393c68 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (stack, 0xffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x393c68 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffd9, 1) (stack, 0xffffffffffffffd9, 1), (stack, 0xffff... | — | — |
| stmt_368 | StmtNode | assignment | 0x393c68 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffda, 1) (stack, 0xffffffffffffffda, 1), (stack, 0xffff... | — | — |
| stmt_370 | StmtNode | assignment | 0x393c68 | 185 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x393b28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x393b28 | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 2 | 0x393b28 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a2, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a2, 8) | inferred |
| 3 | 0x393b2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x393b2c | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 5 | 0x393b2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x248, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x248, 8) | inferred |
| 6 | 0x393b30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x393b30 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29f, 8) | inferred |
| 8 | 0x393b34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x393b34 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a0, 8) | inferred |
| 10 | 0x393b38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x393b38 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a3, 8) | inferred |
| 12 | 0x393b3c | (register, 0x105, 1) = int_less((register, 0x4048, 8), (const, 0x8, 8)) | (register, 0x105, 1) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 13 | 0x393b54 | if ((register, 0x105, 1)) goto (ram, 0x393b64, 1) |  | (ram, 0x393b64, 1), (register, 0x105, 1) | inferred |
| 14 | 0x393b58 | (register, 0x4048, 8) = int_zext((unique, 0x100001f7, 1)) | (register, 0x4048, 8) | (unique, 0x100001f7, 1) | inferred |
| 15 | 0x393b58 | (unique, 0x100001f7, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 8)) | (unique, 0x100001f7, 1) | (unique, 0x4a100, 1), (const, 0x3, 8) | inferred |
| 16 | 0x393b5c | (register, 0x4040, 8) = int_mult((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 17 | 0x393b60 | branch((ram, 0x393b70, 1)) |  | (ram, 0x393b70, 1) | inferred |
| 18 | 0x393b68 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (register, 0x4048, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 19 | 0x393b68 | (register, 0x4040, 8) = (unique, 0x51700, 8) + (const, 0x7, 8) | (register, 0x4040, 8) | (unique, 0x51700, 8), (const, 0x7, 8) | exact |
| 20 | 0x393b6c | (register, 0x4040, 8) = int_right((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 21 | 0x393b70 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x393b70 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 23 | 0x393b70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x260, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x260, 8) | inferred |
| 24 | 0x393b78 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 25 | 0x393b7c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 26 | 0x393b7c | if ((unique, 0x31500, 1)) goto (ram, 0x393ba8, 1) |  | (ram, 0x393ba8, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x393b80 | (register, 0x4020, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4020, 4) | (unique, 0x4a100, 1) | inferred |
| 28 | 0x393b84 | (unique, 0x1d00, 1) = int_less((const, 0x4, 1), (unique, 0x4a100, 1)) | (unique, 0x1d00, 1) | (const, 0x4, 1), (unique, 0x4a100, 1) | inferred |
| 29 | 0x393b84 | if ((unique, 0x1d00, 1)) goto (ram, 0x3941e8, 1) |  | (ram, 0x3941e8, 1), (unique, 0x1d00, 1) | inferred |
| 30 | 0x393b88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x393b88 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 32 | 0x393b8c | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 33 | 0x393b90 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 34 | 0x393b98 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 35 | 0x393b9c | (ram, 0x31e1b0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4020, 4)) |  | (ram, 0x31e1b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 36 | 0x393b9c | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x48f00, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x48f00, 4), (const, 0x70, 4) | inferred |
| 37 | 0x393b9c | (stack, 0xffffffffffffffd0, 8) = indirect((register, 0x4040, 8), (const, 0x70, 4)) | (stack, 0xffffffffffffffd0, 8) | (register, 0x4040, 8), (const, 0x70, 4) | inferred |
| 38 | 0x393b9c | (stack, 0xffffffffffffffd8, 1) = indirect((unique, 0x4a100, 1), (const, 0x70, 4)) | (stack, 0xffffffffffffffd8, 1) | (unique, 0x4a100, 1), (const, 0x70, 4) | inferred |
| 39 | 0x393b9c | (stack, 0xffffffffffffffd9, 1) = indirect((unique, 0x4a100, 1), (const, 0x70, 4)) | (stack, 0xffffffffffffffd9, 1) | (unique, 0x4a100, 1), (const, 0x70, 4) | inferred |
| 40 | 0x393b9c | (stack, 0xffffffffffffffda, 1) = indirect((unique, 0x4a100, 1), (const, 0x70, 4)) | (stack, 0xffffffffffffffda, 1) | (unique, 0x4a100, 1), (const, 0x70, 4) | inferred |
| 41 | 0x393b9c | (stack, 0xffffffffffffffdb, 1) = indirect((unique, 0x4a100, 1), (const, 0x70, 4)) | (stack, 0xffffffffffffffdb, 1) | (unique, 0x4a100, 1), (const, 0x70, 4) | inferred |
| 42 | 0x393ba0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x393ba0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x260, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x260, 8) | inferred |
| 44 | 0x393ba8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x393ba8 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 46 | 0x393ba8 | (stack, 0xffffffffffffffc8, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 47 | 0x393ba8 | (stack, 0xffffffffffffffd0, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 48 | 0x393ba8 | (stack, 0xffffffffffffffd8, 1) = phi((unique, 0x4a100, 1), (stack, 0xffffffffffffffd8, 1)) | (stack, 0xffffffffffffffd8, 1) | (unique, 0x4a100, 1), (stack, 0xffffffffffffffd8, 1) | inferred |
| 49 | 0x393ba8 | (stack, 0xffffffffffffffd9, 1) = phi((unique, 0x4a100, 1), (stack, 0xffffffffffffffd9, 1)) | (stack, 0xffffffffffffffd9, 1) | (unique, 0x4a100, 1), (stack, 0xffffffffffffffd9, 1) | inferred |
| 50 | 0x393ba8 | (stack, 0xffffffffffffffda, 1) = phi((unique, 0x4a100, 1), (stack, 0xffffffffffffffda, 1)) | (stack, 0xffffffffffffffda, 1) | (unique, 0x4a100, 1), (stack, 0xffffffffffffffda, 1) | inferred |
| 51 | 0x393ba8 | (stack, 0xffffffffffffffdb, 1) = phi((unique, 0x4a100, 1), (stack, 0xffffffffffffffdb, 1)) | (stack, 0xffffffffffffffdb, 1) | (unique, 0x4a100, 1), (stack, 0xffffffffffffffdb, 1) | inferred |
| 52 | 0x393ba8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 53 | 0x393bac | (unique, 0x23700, 8) = (stack, 0xffffffffffffffd0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x1, 8) | exact |
| 54 | 0x393bb0 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 55 | 0x393bb0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x7f, 4) | inferred |
| 56 | 0x393bb0 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x7f, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x7f, 4) | inferred |
| 57 | 0x393bb0 | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0x7f, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x7f, 4) | inferred |
| 58 | 0x393bb0 | (stack, 0xffffffffffffffd9, 1) = indirect((stack, 0xffffffffffffffd9, 1), (const, 0x7f, 4)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (const, 0x7f, 4) | inferred |
| 59 | 0x393bb0 | (stack, 0xffffffffffffffda, 1) = indirect((stack, 0xffffffffffffffda, 1), (const, 0x7f, 4)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (const, 0x7f, 4) | inferred |
| 60 | 0x393bb0 | (stack, 0xffffffffffffffdb, 1) = indirect((stack, 0xffffffffffffffdb, 1), (const, 0x7f, 4)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (const, 0x7f, 4) | inferred |
| 61 | 0x393bb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x393bb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 63 | 0x393bb8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 64 | 0x393bb8 | if ((unique, 0x31500, 1)) goto (ram, 0x393bc8, 1) |  | (ram, 0x393bc8, 1), (unique, 0x31500, 1) | inferred |
| 65 | 0x393bbc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 66 | 0x393bc4 | (ram, 0x31a840, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x31a840, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 67 | 0x393bc4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x8e, 4) | inferred |
| 68 | 0x393bc4 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x8e, 4) | inferred |
| 69 | 0x393bc4 | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0x8e, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x8e, 4) | inferred |
| 70 | 0x393bc4 | (stack, 0xffffffffffffffd9, 1) = indirect((stack, 0xffffffffffffffd9, 1), (const, 0x8e, 4)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (const, 0x8e, 4) | inferred |
| 71 | 0x393bc4 | (stack, 0xffffffffffffffda, 1) = indirect((stack, 0xffffffffffffffda, 1), (const, 0x8e, 4)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (const, 0x8e, 4) | inferred |
| 72 | 0x393bc4 | (stack, 0xffffffffffffffdb, 1) = indirect((stack, 0xffffffffffffffdb, 1), (const, 0x8e, 4)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (const, 0x8e, 4) | inferred |
| 73 | 0x393bc8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 74 | 0x393bc8 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 75 | 0x393bc8 | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 76 | 0x393bc8 | (stack, 0xffffffffffffffd8, 1) = phi((stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1) | inferred |
| 77 | 0x393bc8 | (stack, 0xffffffffffffffd9, 1) = phi((stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1) | inferred |
| 78 | 0x393bc8 | (stack, 0xffffffffffffffda, 1) = phi((stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1) | inferred |
| 79 | 0x393bc8 | (stack, 0xffffffffffffffdb, 1) = phi((stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1) | inferred |
| 80 | 0x393bc8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a7, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a7, 8) | inferred |
| 81 | 0x393bd0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 82 | 0x393bd0 | if ((unique, 0x31500, 1)) goto (ram, 0x393bec, 1) |  | (ram, 0x393bec, 1), (unique, 0x31500, 1) | inferred |
| 83 | 0x393bd4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (stack, 0xffffffffffffffdb, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (stack, 0xffffffffffffffdb, 1) | inferred |
| 84 | 0x393bd8 | if ((register, 0x108, 1)) goto (ram, 0x393bfc, 1) |  | (ram, 0x393bfc, 1), (register, 0x108, 1) | inferred |
| 85 | 0x393be8 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x10000337, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000337, 8) | inferred |
| 86 | 0x393be8 | return  |  | (const, 0x1, 4) | inferred |
| 87 | 0x393be8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xab, 4) | inferred |
| 88 | 0x393be8 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xab, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xab, 4) | inferred |
| 89 | 0x393be8 | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0xab, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0xab, 4) | inferred |
| 90 | 0x393be8 | (stack, 0xffffffffffffffd9, 1) = indirect((stack, 0xffffffffffffffd9, 1), (const, 0xab, 4)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (const, 0xab, 4) | inferred |
| 91 | 0x393be8 | (stack, 0xffffffffffffffda, 1) = indirect((stack, 0xffffffffffffffda, 1), (const, 0xab, 4)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (const, 0xab, 4) | inferred |
| 92 | 0x393be8 | (stack, 0xffffffffffffffdb, 1) = indirect((stack, 0xffffffffffffffdb, 1), (const, 0xab, 4)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (const, 0xab, 4) | inferred |
| 93 | 0x393be8 | (unique, 0x10000337, 8) = copy((const, 0x816011, 8)) | (unique, 0x10000337, 8) | (const, 0x816011, 8) | inferred |
| 94 | 0x393bec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 95 | 0x393bec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a6, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a6, 8) | inferred |
| 96 | 0x393bf0 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffdb, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffdb, 1) | exact |
| 97 | 0x393bf0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a7, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a7, 8) | inferred |
| 98 | 0x393bf8 | (unique, 0x1d00, 1) = int_less((unique, 0x4a100, 1), (stack, 0xffffffffffffffdb, 1)) | (unique, 0x1d00, 1) | (unique, 0x4a100, 1), (stack, 0xffffffffffffffdb, 1) | inferred |
| 99 | 0x393bf8 | if ((unique, 0x1d00, 1)) goto (ram, 0x3941f8, 1) |  | (ram, 0x3941f8, 1), (unique, 0x1d00, 1) | inferred |
| 100 | 0x393bfc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 101 | 0x393bfc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29c, 8) | inferred |
| 102 | 0x393c00 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 103 | 0x393c00 | if ((unique, 0x31500, 1)) goto (ram, 0x393c0c, 1) |  | (ram, 0x393c0c, 1), (unique, 0x31500, 1) | inferred |
| 104 | 0x393c04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x393c04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 106 | 0x393c08 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 107 | 0x393c08 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 108 | 0x393c08 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 109 | 0x393c08 | if ((unique, 0x30c00, 1)) goto (ram, 0x393c44, 1) |  | (ram, 0x393c44, 1), (unique, 0x30c00, 1) | inferred |
| 110 | 0x393c0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x393c0c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x350, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x350, 8) | inferred |
| 112 | 0x393c10 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 113 | 0x393c10 | if ((unique, 0x31600, 1)) goto (ram, 0x393c2c, 1) |  | (ram, 0x393c2c, 1), (unique, 0x31600, 1) | inferred |
| 114 | 0x393c14 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x393c14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x260, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x260, 8) | inferred |
| 116 | 0x393c18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 117 | 0x393c18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24c, 8) | inferred |
| 118 | 0x393c1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 119 | 0x393c1c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29d, 8) | inferred |
| 120 | 0x393c24 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 121 | 0x393c28 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (unique, 0x10000323, 4)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 122 | 0x393c28 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 123 | 0x393c28 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 124 | 0x393c28 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xd1, 4) | inferred |
| 125 | 0x393c28 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 126 | 0x393c28 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xd1, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xd1, 4) | inferred |
| 127 | 0x393c28 | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 128 | 0x393c28 | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0xd1, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0xd1, 4) | inferred |
| 129 | 0x393c28 | (stack, 0xffffffffffffffd8, 1) = phi((stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1) | inferred |
| 130 | 0x393c28 | (stack, 0xffffffffffffffd9, 1) = indirect((stack, 0xffffffffffffffd9, 1), (const, 0xd1, 4)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (const, 0xd1, 4) | inferred |
| 131 | 0x393c28 | (stack, 0xffffffffffffffd9, 1) = phi((stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1) | inferred |
| 132 | 0x393c28 | (stack, 0xffffffffffffffda, 1) = indirect((stack, 0xffffffffffffffda, 1), (const, 0xd1, 4)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (const, 0xd1, 4) | inferred |
| 133 | 0x393c28 | (stack, 0xffffffffffffffda, 1) = phi((stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1) | inferred |
| 134 | 0x393c28 | (stack, 0xffffffffffffffdb, 1) = indirect((stack, 0xffffffffffffffdb, 1), (const, 0xd1, 4)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (const, 0xd1, 4) | inferred |
| 135 | 0x393c28 | (stack, 0xffffffffffffffdb, 1) = phi((stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1) | inferred |
| 136 | 0x393c28 | (register, 0x4010, 4) = phi((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 137 | 0x393c28 | (register, 0x4018, 1) = phi((unique, 0x4a100, 1), (register, 0x4018, 1)) | (register, 0x4018, 1) | (unique, 0x4a100, 1), (register, 0x4018, 1) | inferred |
| 138 | 0x393c28 | (unique, 0x10000323, 4) = subpiece((register, 0x4018, 1), (const, 0x0, 4)) | (unique, 0x10000323, 4) | (register, 0x4018, 1), (const, 0x0, 4) | inferred |
| 139 | 0x393c2c | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 140 | 0x393c2c | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (st... | inferred |
| 141 | 0x393c2c | (stack, 0xffffffffffffffd8, 1) = phi((stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1), (st... | inferred |
| 142 | 0x393c2c | (stack, 0xffffffffffffffd9, 1) = phi((stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1), (st... | inferred |
| 143 | 0x393c2c | (stack, 0xffffffffffffffda, 1) = phi((stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1), (st... | inferred |
| 144 | 0x393c2c | (stack, 0xffffffffffffffdb, 1) = phi((stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1), (st... | inferred |
| 145 | 0x393c30 | (ram, 0x394220, 8)((register, 0x4000, 8)) |  | (ram, 0x394220, 8), (register, 0x4000, 8) | inferred |
| 146 | 0x393c30 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xd4, 4) | inferred |
| 147 | 0x393c30 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xd4, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xd4, 4) | inferred |
| 148 | 0x393c30 | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0xd4, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0xd4, 4) | inferred |
| 149 | 0x393c30 | (stack, 0xffffffffffffffd9, 1) = indirect((stack, 0xffffffffffffffd9, 1), (const, 0xd4, 4)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (const, 0xd4, 4) | inferred |
| 150 | 0x393c30 | (stack, 0xffffffffffffffda, 1) = indirect((stack, 0xffffffffffffffda, 1), (const, 0xd4, 4)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (const, 0xd4, 4) | inferred |
| 151 | 0x393c30 | (stack, 0xffffffffffffffdb, 1) = indirect((stack, 0xffffffffffffffdb, 1), (const, 0xd4, 4)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (const, 0xd4, 4) | inferred |
| 152 | 0x393c40 | return  |  | (const, 0x0, 8) | inferred |
| 153 | 0x393c40 | return  |  | (const, 0x0, 8) | inferred |
| 154 | 0x393c40 | return  |  | (const, 0x0, 8) | inferred |
| 155 | 0x393c40 | return  |  | (const, 0x0, 8) | inferred |
| 156 | 0x393c40 | return  |  | (const, 0x0, 8) | inferred |
| 157 | 0x393c40 | return  |  | (const, 0x0, 8) | inferred |
| 158 | 0x393c40 | return  |  | (const, 0x0, 8) | inferred |
| 159 | 0x393c40 | return  |  | (const, 0x0, 8) | inferred |
| 160 | 0x393c40 | return  |  | (const, 0x0, 8) | inferred |
| 161 | 0x393c44 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 162 | 0x393c44 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29d, 8) | inferred |
| 163 | 0x393c4c | (unique, 0x1d00, 1) = int_less((unique, 0x4a100, 1), (const, 0x6, 1)) | (unique, 0x1d00, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 164 | 0x393c4c | if ((unique, 0x1d00, 1)) goto (ram, 0x393c68, 1) |  | (ram, 0x393c68, 1), (unique, 0x1d00, 1) | inferred |
| 165 | 0x393c50 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 166 | 0x393c50 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x260, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x260, 8) | inferred |
| 167 | 0x393c54 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 168 | 0x393c5c | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 169 | 0x393c60 | (ram, 0x3314c0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4010, 4), (unique, 0x48f00, 4)) |  | (ram, 0x3314c0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (re... | inferred |
| 170 | 0x393c60 | (register, 0x4010, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4010, 4) | (unique, 0x4a100, 1) | inferred |
| 171 | 0x393c60 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x10c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x10c, 4) | inferred |
| 172 | 0x393c60 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x10c, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x10c, 4) | inferred |
| 173 | 0x393c60 | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0x10c, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x10c, 4) | inferred |
| 174 | 0x393c60 | (stack, 0xffffffffffffffd9, 1) = indirect((stack, 0xffffffffffffffd9, 1), (const, 0x10c, 4)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (const, 0x10c, 4) | inferred |
| 175 | 0x393c60 | (stack, 0xffffffffffffffda, 1) = indirect((stack, 0xffffffffffffffda, 1), (const, 0x10c, 4)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (const, 0x10c, 4) | inferred |
| 176 | 0x393c60 | (stack, 0xffffffffffffffdb, 1) = indirect((stack, 0xffffffffffffffdb, 1), (const, 0x10c, 4)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (const, 0x10c, 4) | inferred |
| 177 | 0x393c64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 178 | 0x393c64 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29d, 8) | inferred |
| 179 | 0x393c68 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 180 | 0x393c68 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 181 | 0x393c68 | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 182 | 0x393c68 | (stack, 0xffffffffffffffd8, 1) = phi((stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1) | inferred |
| 183 | 0x393c68 | (stack, 0xffffffffffffffd9, 1) = phi((stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1) | inferred |
| 184 | 0x393c68 | (stack, 0xffffffffffffffda, 1) = phi((stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1) | inferred |
| 185 | 0x393c68 | (stack, 0xffffffffffffffdb, 1) = phi((stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1) | inferred |
| 186 | 0x393c80 | goto *((unique, 0x4a100, 1)) |  | (unique, 0x4a100, 1) | inferred |
| 187 | 0x393c84 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 188 | 0x393c88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 189 | 0x393c88 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 190 | 0x393c88 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 191 | 0x393c88 | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 192 | 0x393c88 | (stack, 0xffffffffffffffd8, 1) = phi((stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1) | inferred |
| 193 | 0x393c88 | (stack, 0xffffffffffffffd9, 1) = phi((stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1) | inferred |
| 194 | 0x393c88 | (stack, 0xffffffffffffffda, 1) = phi((stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1) | inferred |
| 195 | 0x393c88 | (stack, 0xffffffffffffffdb, 1) = phi((stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1) | inferred |
| 196 | 0x393c88 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x350, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x350, 8) | inferred |
| 197 | 0x393c8c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 198 | 0x393c8c | if ((unique, 0x31600, 1)) goto (ram, 0x393ca8, 1) |  | (ram, 0x393ca8, 1), (unique, 0x31600, 1) | inferred |
| 199 | 0x393c90 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 200 | 0x393c90 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x260, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x260, 8) | inferred |
| 201 | 0x393c94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 202 | 0x393c94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24c, 8) | inferred |
| 203 | 0x393ca0 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 204 | 0x393ca4 | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4), (const, 0x0, 4)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8),... | inferred |
| 205 | 0x393ca4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x466, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x466, 4) | inferred |
| 206 | 0x393ca4 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x466, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x466, 4) | inferred |
| 207 | 0x393ca4 | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0x466, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x466, 4) | inferred |
| 208 | 0x393ca4 | (stack, 0xffffffffffffffd9, 1) = indirect((stack, 0xffffffffffffffd9, 1), (const, 0x466, 4)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (const, 0x466, 4) | inferred |
| 209 | 0x393ca4 | (stack, 0xffffffffffffffda, 1) = indirect((stack, 0xffffffffffffffda, 1), (const, 0x466, 4)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (const, 0x466, 4) | inferred |
| 210 | 0x393ca4 | (stack, 0xffffffffffffffdb, 1) = indirect((stack, 0xffffffffffffffdb, 1), (const, 0x466, 4)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (const, 0x466, 4) | inferred |
| 211 | 0x393ca8 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 212 | 0x393ca8 | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 213 | 0x393ca8 | (stack, 0xffffffffffffffd8, 1) = phi((stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1) | inferred |
| 214 | 0x393ca8 | (stack, 0xffffffffffffffd9, 1) = phi((stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1) | inferred |
| 215 | 0x393ca8 | (stack, 0xffffffffffffffda, 1) = phi((stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1) | inferred |
| 216 | 0x393ca8 | (stack, 0xffffffffffffffdb, 1) = phi((stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1) | inferred |
| 217 | 0x393cac | (ram, 0x394220, 8)((register, 0x4000, 8)) |  | (ram, 0x394220, 8), (register, 0x4000, 8) | inferred |
| 218 | 0x393cac | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x469, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x469, 4) | inferred |
| 219 | 0x393cac | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x469, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x469, 4) | inferred |
| 220 | 0x393cac | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0x469, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x469, 4) | inferred |
| 221 | 0x393cac | (stack, 0xffffffffffffffd9, 1) = indirect((stack, 0xffffffffffffffd9, 1), (const, 0x469, 4)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (const, 0x469, 4) | inferred |
| 222 | 0x393cac | (stack, 0xffffffffffffffda, 1) = indirect((stack, 0xffffffffffffffda, 1), (const, 0x469, 4)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (const, 0x469, 4) | inferred |
| 223 | 0x393cac | (stack, 0xffffffffffffffdb, 1) = indirect((stack, 0xffffffffffffffdb, 1), (const, 0x469, 4)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (const, 0x469, 4) | inferred |
| 224 | 0x393cb0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 225 | 0x393cb0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29d, 8) | inferred |
| 226 | 0x393cb8 | (unique, 0x2800, 1) = int_sless((register, 0x40a0, 4), (const, 0x7, 4)) | (unique, 0x2800, 1) | (register, 0x40a0, 4), (const, 0x7, 4) | inferred |
| 227 | 0x393cb8 | if ((unique, 0x2800, 1)) goto (ram, 0x393cc4, 1) |  | (ram, 0x393cc4, 1), (unique, 0x2800, 1) | inferred |
| 228 | 0x393cbc | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 229 | 0x393cc0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 230 | 0x393cc0 | if ((unique, 0x31500, 1)) goto (ram, 0x393c88, 1) |  | (ram, 0x393c88, 1), (unique, 0x31500, 1) | inferred |
| 231 | 0x393cc4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 232 | 0x393cc8 | if ((register, 0x108, 1)) goto (ram, 0x393d84, 1) |  | (ram, 0x393d84, 1), (register, 0x108, 1) | inferred |
| 233 | 0x393ccc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 234 | 0x393ccc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x350, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x350, 8) | inferred |
| 235 | 0x393cd0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 236 | 0x393cd0 | if ((unique, 0x31600, 1)) goto (ram, 0x393ce8, 1) |  | (ram, 0x393ce8, 1), (unique, 0x31600, 1) | inferred |
| 237 | 0x393cd4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 238 | 0x393cd4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24c, 8) | inferred |
| 239 | 0x393ce4 | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8), (unique, 0x48f00, 4), (const, 0x2, 4)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8), (uni... | inferred |
| 240 | 0x393ce4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x49c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x49c, 4) | inferred |
| 241 | 0x393ce4 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x49c, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x49c, 4) | inferred |
| 242 | 0x393ce4 | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0x49c, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x49c, 4) | inferred |
| 243 | 0x393ce4 | (stack, 0xffffffffffffffd9, 1) = indirect((stack, 0xffffffffffffffd9, 1), (const, 0x49c, 4)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (const, 0x49c, 4) | inferred |
| 244 | 0x393ce4 | (stack, 0xffffffffffffffda, 1) = indirect((stack, 0xffffffffffffffda, 1), (const, 0x49c, 4)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (const, 0x49c, 4) | inferred |
| 245 | 0x393ce4 | (stack, 0xffffffffffffffdb, 1) = indirect((stack, 0xffffffffffffffdb, 1), (const, 0x49c, 4)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (const, 0x49c, 4) | inferred |
| 246 | 0x393ce8 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 247 | 0x393ce8 | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 248 | 0x393ce8 | (stack, 0xffffffffffffffd8, 1) = phi((stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1) | inferred |
| 249 | 0x393ce8 | (stack, 0xffffffffffffffd9, 1) = phi((stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1) | inferred |
| 250 | 0x393ce8 | (stack, 0xffffffffffffffda, 1) = phi((stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1) | inferred |
| 251 | 0x393ce8 | (stack, 0xffffffffffffffdb, 1) = phi((stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1) | inferred |
| 252 | 0x393cec | (ram, 0x394220, 8)((register, 0x4000, 8)) |  | (ram, 0x394220, 8), (register, 0x4000, 8) | inferred |
| 253 | 0x393cec | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x49f, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x49f, 4) | inferred |
| 254 | 0x393cec | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x49f, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x49f, 4) | inferred |
| 255 | 0x393cec | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0x49f, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x49f, 4) | inferred |
| 256 | 0x393cec | (stack, 0xffffffffffffffd9, 1) = indirect((stack, 0xffffffffffffffd9, 1), (const, 0x49f, 4)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (const, 0x49f, 4) | inferred |
| 257 | 0x393cec | (stack, 0xffffffffffffffda, 1) = indirect((stack, 0xffffffffffffffda, 1), (const, 0x49f, 4)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (const, 0x49f, 4) | inferred |
| 258 | 0x393cec | (stack, 0xffffffffffffffdb, 1) = indirect((stack, 0xffffffffffffffdb, 1), (const, 0x49f, 4)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (const, 0x49f, 4) | inferred |
| 259 | 0x393cf0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 260 | 0x393cf0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29d, 8) | inferred |
| 261 | 0x393cf4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 262 | 0x393cf8 | if ((register, 0x108, 1)) goto (ram, 0x393d84, 1) |  | (ram, 0x393d84, 1), (register, 0x108, 1) | inferred |
| 263 | 0x393cfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 264 | 0x393cfc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x350, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x350, 8) | inferred |
| 265 | 0x393d00 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 266 | 0x393d00 | if ((unique, 0x31600, 1)) goto (ram, 0x393d18, 1) |  | (ram, 0x393d18, 1), (unique, 0x31600, 1) | inferred |
| 267 | 0x393d04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 268 | 0x393d04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24c, 8) | inferred |
| 269 | 0x393d14 | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8), (unique, 0x48f00, 4), (const, 0x2, 4)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8), (uni... | inferred |
| 270 | 0x393d14 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x4bb, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x4bb, 4) | inferred |
| 271 | 0x393d14 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x4bb, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x4bb, 4) | inferred |
| 272 | 0x393d14 | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0x4bb, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x4bb, 4) | inferred |
| 273 | 0x393d14 | (stack, 0xffffffffffffffd9, 1) = indirect((stack, 0xffffffffffffffd9, 1), (const, 0x4bb, 4)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (const, 0x4bb, 4) | inferred |
| 274 | 0x393d14 | (stack, 0xffffffffffffffda, 1) = indirect((stack, 0xffffffffffffffda, 1), (const, 0x4bb, 4)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (const, 0x4bb, 4) | inferred |
| 275 | 0x393d14 | (stack, 0xffffffffffffffdb, 1) = indirect((stack, 0xffffffffffffffdb, 1), (const, 0x4bb, 4)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (const, 0x4bb, 4) | inferred |
| 276 | 0x393d18 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 277 | 0x393d18 | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 278 | 0x393d18 | (stack, 0xffffffffffffffd8, 1) = phi((stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1) | inferred |
| 279 | 0x393d18 | (stack, 0xffffffffffffffd9, 1) = phi((stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1) | inferred |
| 280 | 0x393d18 | (stack, 0xffffffffffffffda, 1) = phi((stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1) | inferred |
| 281 | 0x393d18 | (stack, 0xffffffffffffffdb, 1) = phi((stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1) | inferred |
| 282 | 0x393d1c | (ram, 0x394220, 8)((register, 0x4000, 8)) |  | (ram, 0x394220, 8), (register, 0x4000, 8) | inferred |
| 283 | 0x393d1c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x4be, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x4be, 4) | inferred |
| 284 | 0x393d1c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x4be, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x4be, 4) | inferred |
| 285 | 0x393d1c | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0x4be, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x4be, 4) | inferred |
| 286 | 0x393d1c | (stack, 0xffffffffffffffd9, 1) = indirect((stack, 0xffffffffffffffd9, 1), (const, 0x4be, 4)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (const, 0x4be, 4) | inferred |
| 287 | 0x393d1c | (stack, 0xffffffffffffffda, 1) = indirect((stack, 0xffffffffffffffda, 1), (const, 0x4be, 4)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (const, 0x4be, 4) | inferred |
| 288 | 0x393d1c | (stack, 0xffffffffffffffdb, 1) = indirect((stack, 0xffffffffffffffdb, 1), (const, 0x4be, 4)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (const, 0x4be, 4) | inferred |
| 289 | 0x393d20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 290 | 0x393d20 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29d, 8) | inferred |
| 291 | 0x393d24 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 292 | 0x393d28 | if ((register, 0x108, 1)) goto (ram, 0x393d84, 1) |  | (ram, 0x393d84, 1), (register, 0x108, 1) | inferred |
| 293 | 0x393d2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 294 | 0x393d2c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x350, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x350, 8) | inferred |
| 295 | 0x393d30 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 296 | 0x393d30 | if ((unique, 0x31600, 1)) goto (ram, 0x393d48, 1) |  | (ram, 0x393d48, 1), (unique, 0x31600, 1) | inferred |
| 297 | 0x393d34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 298 | 0x393d34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24c, 8) | inferred |
| 299 | 0x393d44 | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8), (unique, 0x48f00, 4), (const, 0x2, 4)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8), (uni... | inferred |
| 300 | 0x393d44 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x4da, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x4da, 4) | inferred |
| 301 | 0x393d44 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x4da, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x4da, 4) | inferred |
| 302 | 0x393d44 | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0x4da, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x4da, 4) | inferred |
| 303 | 0x393d44 | (stack, 0xffffffffffffffd9, 1) = indirect((stack, 0xffffffffffffffd9, 1), (const, 0x4da, 4)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (const, 0x4da, 4) | inferred |
| 304 | 0x393d44 | (stack, 0xffffffffffffffda, 1) = indirect((stack, 0xffffffffffffffda, 1), (const, 0x4da, 4)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (const, 0x4da, 4) | inferred |
| 305 | 0x393d44 | (stack, 0xffffffffffffffdb, 1) = indirect((stack, 0xffffffffffffffdb, 1), (const, 0x4da, 4)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (const, 0x4da, 4) | inferred |
| 306 | 0x393d48 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 307 | 0x393d48 | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 308 | 0x393d48 | (stack, 0xffffffffffffffd8, 1) = phi((stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1) | inferred |
| 309 | 0x393d48 | (stack, 0xffffffffffffffd9, 1) = phi((stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1) | inferred |
| 310 | 0x393d48 | (stack, 0xffffffffffffffda, 1) = phi((stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1) | inferred |
| 311 | 0x393d48 | (stack, 0xffffffffffffffdb, 1) = phi((stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1) | inferred |
| 312 | 0x393d4c | (ram, 0x394220, 8)((register, 0x4000, 8)) |  | (ram, 0x394220, 8), (register, 0x4000, 8) | inferred |
| 313 | 0x393d4c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x4dd, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x4dd, 4) | inferred |
| 314 | 0x393d4c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x4dd, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x4dd, 4) | inferred |
| 315 | 0x393d4c | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0x4dd, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x4dd, 4) | inferred |
| 316 | 0x393d4c | (stack, 0xffffffffffffffd9, 1) = indirect((stack, 0xffffffffffffffd9, 1), (const, 0x4dd, 4)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (const, 0x4dd, 4) | inferred |
| 317 | 0x393d4c | (stack, 0xffffffffffffffda, 1) = indirect((stack, 0xffffffffffffffda, 1), (const, 0x4dd, 4)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (const, 0x4dd, 4) | inferred |
| 318 | 0x393d4c | (stack, 0xffffffffffffffdb, 1) = indirect((stack, 0xffffffffffffffdb, 1), (const, 0x4dd, 4)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (const, 0x4dd, 4) | inferred |
| 319 | 0x393d50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 320 | 0x393d50 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29d, 8) | inferred |
| 321 | 0x393d54 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 322 | 0x393d58 | if ((register, 0x108, 1)) goto (ram, 0x393d84, 1) |  | (ram, 0x393d84, 1), (register, 0x108, 1) | inferred |
| 323 | 0x393d5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 324 | 0x393d5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x350, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x350, 8) | inferred |
| 325 | 0x393d60 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 326 | 0x393d60 | if ((unique, 0x31600, 1)) goto (ram, 0x393d78, 1) |  | (ram, 0x393d78, 1), (unique, 0x31600, 1) | inferred |
| 327 | 0x393d64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 328 | 0x393d64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24c, 8) | inferred |
| 329 | 0x393d74 | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8), (unique, 0x48f00, 4), (const, 0x2, 4)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8), (uni... | inferred |
| 330 | 0x393d74 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x4f9, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x4f9, 4) | inferred |
| 331 | 0x393d74 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x4f9, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x4f9, 4) | inferred |
| 332 | 0x393d74 | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0x4f9, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x4f9, 4) | inferred |
| 333 | 0x393d74 | (stack, 0xffffffffffffffd9, 1) = indirect((stack, 0xffffffffffffffd9, 1), (const, 0x4f9, 4)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (const, 0x4f9, 4) | inferred |
| 334 | 0x393d74 | (stack, 0xffffffffffffffda, 1) = indirect((stack, 0xffffffffffffffda, 1), (const, 0x4f9, 4)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (const, 0x4f9, 4) | inferred |
| 335 | 0x393d74 | (stack, 0xffffffffffffffdb, 1) = indirect((stack, 0xffffffffffffffdb, 1), (const, 0x4f9, 4)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (const, 0x4f9, 4) | inferred |
| 336 | 0x393d78 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 337 | 0x393d78 | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 338 | 0x393d78 | (stack, 0xffffffffffffffd8, 1) = phi((stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1) | inferred |
| 339 | 0x393d78 | (stack, 0xffffffffffffffd9, 1) = phi((stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1) | inferred |
| 340 | 0x393d78 | (stack, 0xffffffffffffffda, 1) = phi((stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1) | inferred |
| 341 | 0x393d78 | (stack, 0xffffffffffffffdb, 1) = phi((stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1) | inferred |
| 342 | 0x393d7c | (ram, 0x394220, 8)((register, 0x4000, 8)) |  | (ram, 0x394220, 8), (register, 0x4000, 8) | inferred |
| 343 | 0x393d7c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x4fc, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x4fc, 4) | inferred |
| 344 | 0x393d7c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x4fc, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x4fc, 4) | inferred |
| 345 | 0x393d7c | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0x4fc, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x4fc, 4) | inferred |
| 346 | 0x393d7c | (stack, 0xffffffffffffffd9, 1) = indirect((stack, 0xffffffffffffffd9, 1), (const, 0x4fc, 4)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (const, 0x4fc, 4) | inferred |
| 347 | 0x393d7c | (stack, 0xffffffffffffffda, 1) = indirect((stack, 0xffffffffffffffda, 1), (const, 0x4fc, 4)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (const, 0x4fc, 4) | inferred |
| 348 | 0x393d7c | (stack, 0xffffffffffffffdb, 1) = indirect((stack, 0xffffffffffffffdb, 1), (const, 0x4fc, 4)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (const, 0x4fc, 4) | inferred |
| 349 | 0x393d80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 350 | 0x393d80 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29d, 8) | inferred |
| 351 | 0x393d84 | (register, 0x108, 1) = int_equal((register, 0x4040, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (register, 0x4040, 1), (const, 0x4, 1) | inferred |
| 352 | 0x393d84 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 353 | 0x393d84 | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (st... | inferred |
| 354 | 0x393d84 | (stack, 0xffffffffffffffd8, 1) = phi((stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1), (st... | inferred |
| 355 | 0x393d84 | (stack, 0xffffffffffffffd9, 1) = phi((stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1), (st... | inferred |
| 356 | 0x393d84 | (stack, 0xffffffffffffffda, 1) = phi((stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1), (st... | inferred |
| 357 | 0x393d84 | (stack, 0xffffffffffffffdb, 1) = phi((stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1), (st... | inferred |
| 358 | 0x393d84 | (register, 0x4040, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (... | inferred |
| 359 | 0x393d88 | if ((register, 0x108, 1)) goto (ram, 0x393df8, 1) |  | (ram, 0x393df8, 1), (register, 0x108, 1) | inferred |
| 360 | 0x393d8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 361 | 0x393d8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x234, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x234, 8) | inferred |
| 362 | 0x393d94 | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x5, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 363 | 0x393d94 | if ((unique, 0x1d00, 1)) goto (ram, 0x393df8, 1) |  | (ram, 0x393df8, 1), (unique, 0x1d00, 1) | inferred |
| 364 | 0x393da0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 365 | 0x393da0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x350, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x350, 8) | inferred |
| 366 | 0x393da4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 367 | 0x393da4 | if ((unique, 0x31600, 1)) goto (ram, 0x393dbc, 1) |  | (ram, 0x393dbc, 1), (unique, 0x31600, 1) | inferred |
| 368 | 0x393da8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 369 | 0x393da8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24c, 8) | inferred |
| 370 | 0x393db8 | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8), (unique, 0x48f00, 4), (const, 0x4, 4)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8), (uni... | inferred |
| 371 | 0x393db8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x534, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x534, 4) | inferred |
| 372 | 0x393db8 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x534, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x534, 4) | inferred |
| 373 | 0x393db8 | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0x534, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x534, 4) | inferred |
| 374 | 0x393db8 | (stack, 0xffffffffffffffd9, 1) = indirect((stack, 0xffffffffffffffd9, 1), (const, 0x534, 4)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (const, 0x534, 4) | inferred |
| 375 | 0x393db8 | (stack, 0xffffffffffffffda, 1) = indirect((stack, 0xffffffffffffffda, 1), (const, 0x534, 4)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (const, 0x534, 4) | inferred |
| 376 | 0x393db8 | (stack, 0xffffffffffffffdb, 1) = indirect((stack, 0xffffffffffffffdb, 1), (const, 0x534, 4)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (const, 0x534, 4) | inferred |
| 377 | 0x393dbc | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 378 | 0x393dbc | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 379 | 0x393dbc | (stack, 0xffffffffffffffd8, 1) = phi((stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1) | inferred |
| 380 | 0x393dbc | (stack, 0xffffffffffffffd9, 1) = phi((stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1) | inferred |
| 381 | 0x393dbc | (stack, 0xffffffffffffffda, 1) = phi((stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1) | inferred |
| 382 | 0x393dbc | (stack, 0xffffffffffffffdb, 1) = phi((stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1) | inferred |
| 383 | 0x393dc0 | (ram, 0x394220, 8)((register, 0x4000, 8)) |  | (ram, 0x394220, 8), (register, 0x4000, 8) | inferred |
| 384 | 0x393dc0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x537, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x537, 4) | inferred |
| 385 | 0x393dc0 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x537, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x537, 4) | inferred |
| 386 | 0x393dc0 | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0x537, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x537, 4) | inferred |
| 387 | 0x393dc0 | (stack, 0xffffffffffffffd9, 1) = indirect((stack, 0xffffffffffffffd9, 1), (const, 0x537, 4)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (const, 0x537, 4) | inferred |
| 388 | 0x393dc0 | (stack, 0xffffffffffffffda, 1) = indirect((stack, 0xffffffffffffffda, 1), (const, 0x537, 4)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (const, 0x537, 4) | inferred |
| 389 | 0x393dc0 | (stack, 0xffffffffffffffdb, 1) = indirect((stack, 0xffffffffffffffdb, 1), (const, 0x537, 4)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (const, 0x537, 4) | inferred |
| 390 | 0x393dc4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 391 | 0x393dc4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29d, 8) | inferred |
| 392 | 0x393dc8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 393 | 0x393dcc | if ((register, 0x108, 1)) goto (ram, 0x393df8, 1) |  | (ram, 0x393df8, 1), (register, 0x108, 1) | inferred |
| 394 | 0x393dd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 395 | 0x393dd0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x350, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x350, 8) | inferred |
| 396 | 0x393dd4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 397 | 0x393dd4 | if ((unique, 0x31600, 1)) goto (ram, 0x393dec, 1) |  | (ram, 0x393dec, 1), (unique, 0x31600, 1) | inferred |
| 398 | 0x393dd8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 399 | 0x393dd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24c, 8) | inferred |
| 400 | 0x393de8 | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8), (unique, 0x48f00, 4), (const, 0x4, 4)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8), (uni... | inferred |
| 401 | 0x393de8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x553, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x553, 4) | inferred |
| 402 | 0x393de8 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x553, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x553, 4) | inferred |
| 403 | 0x393de8 | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0x553, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x553, 4) | inferred |
| 404 | 0x393de8 | (stack, 0xffffffffffffffd9, 1) = indirect((stack, 0xffffffffffffffd9, 1), (const, 0x553, 4)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (const, 0x553, 4) | inferred |
| 405 | 0x393de8 | (stack, 0xffffffffffffffda, 1) = indirect((stack, 0xffffffffffffffda, 1), (const, 0x553, 4)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (const, 0x553, 4) | inferred |
| 406 | 0x393de8 | (stack, 0xffffffffffffffdb, 1) = indirect((stack, 0xffffffffffffffdb, 1), (const, 0x553, 4)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (const, 0x553, 4) | inferred |
| 407 | 0x393dec | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 408 | 0x393dec | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 409 | 0x393dec | (stack, 0xffffffffffffffd8, 1) = phi((stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1) | inferred |
| 410 | 0x393dec | (stack, 0xffffffffffffffd9, 1) = phi((stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1) | inferred |
| 411 | 0x393dec | (stack, 0xffffffffffffffda, 1) = phi((stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1) | inferred |
| 412 | 0x393dec | (stack, 0xffffffffffffffdb, 1) = phi((stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1) | inferred |
| 413 | 0x393df0 | (ram, 0x394220, 8)((register, 0x4000, 8)) |  | (ram, 0x394220, 8), (register, 0x4000, 8) | inferred |
| 414 | 0x393df0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x556, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x556, 4) | inferred |
| 415 | 0x393df0 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x556, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x556, 4) | inferred |
| 416 | 0x393df0 | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0x556, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x556, 4) | inferred |
| 417 | 0x393df0 | (stack, 0xffffffffffffffd9, 1) = indirect((stack, 0xffffffffffffffd9, 1), (const, 0x556, 4)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (const, 0x556, 4) | inferred |
| 418 | 0x393df0 | (stack, 0xffffffffffffffda, 1) = indirect((stack, 0xffffffffffffffda, 1), (const, 0x556, 4)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (const, 0x556, 4) | inferred |
| 419 | 0x393df0 | (stack, 0xffffffffffffffdb, 1) = indirect((stack, 0xffffffffffffffdb, 1), (const, 0x556, 4)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (const, 0x556, 4) | inferred |
| 420 | 0x393df4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 421 | 0x393df4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29d, 8) | inferred |
| 422 | 0x393df8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (register, 0x4040, 1), (const, 0x6, 1) | inferred |
| 423 | 0x393df8 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 424 | 0x393df8 | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (st... | inferred |
| 425 | 0x393df8 | (stack, 0xffffffffffffffd8, 1) = phi((stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1), (st... | inferred |
| 426 | 0x393df8 | (stack, 0xffffffffffffffd9, 1) = phi((stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1), (st... | inferred |
| 427 | 0x393df8 | (stack, 0xffffffffffffffda, 1) = phi((stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1), (st... | inferred |
| 428 | 0x393df8 | (stack, 0xffffffffffffffdb, 1) = phi((stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1), (st... | inferred |
| 429 | 0x393df8 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1), (unique, 0x4a100, 1),... | inferred |
| 430 | 0x393dfc | if ((register, 0x108, 1)) goto (ram, 0x393c34, 1) |  | (ram, 0x393c34, 1), (register, 0x108, 1) | inferred |
| 431 | 0x393e00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 432 | 0x393e00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x234, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x234, 8) | inferred |
| 433 | 0x393e08 | (unique, 0x1d00, 1) = int_less((const, 0x4, 4), (unique, 0x48f00, 4)) | (unique, 0x1d00, 1) | (const, 0x4, 4), (unique, 0x48f00, 4) | inferred |
| 434 | 0x393e08 | if ((unique, 0x1d00, 1)) goto (ram, 0x393c34, 1) |  | (ram, 0x393c34, 1), (unique, 0x1d00, 1) | inferred |
| 435 | 0x393e10 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 436 | 0x393e10 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x350, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x350, 8) | inferred |
| 437 | 0x393e14 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 438 | 0x393e14 | if ((unique, 0x31600, 1)) goto (ram, 0x393e30, 1) |  | (ram, 0x393e30, 1), (unique, 0x31600, 1) | inferred |
| 439 | 0x393e18 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 440 | 0x393e18 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x260, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x260, 8) | inferred |
| 441 | 0x393e1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 442 | 0x393e1c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24c, 8) | inferred |
| 443 | 0x393e28 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 444 | 0x393e2c | (register, 0x4048, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4), (unique, 0x100002c7, 4)) |  | (register, 0x4048, 8), (register, 0x4000, 8), (unique, 0x23700, 8),... | inferred |
| 445 | 0x393e2c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x148, 4) | inferred |
| 446 | 0x393e2c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x148, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x148, 4) | inferred |
| 447 | 0x393e2c | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0x148, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x148, 4) | inferred |
| 448 | 0x393e2c | (stack, 0xffffffffffffffd9, 1) = indirect((stack, 0xffffffffffffffd9, 1), (const, 0x148, 4)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (const, 0x148, 4) | inferred |
| 449 | 0x393e2c | (stack, 0xffffffffffffffda, 1) = indirect((stack, 0xffffffffffffffda, 1), (const, 0x148, 4)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (const, 0x148, 4) | inferred |
| 450 | 0x393e2c | (stack, 0xffffffffffffffdb, 1) = indirect((stack, 0xffffffffffffffdb, 1), (const, 0x148, 4)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (const, 0x148, 4) | inferred |
| 451 | 0x393e2c | (unique, 0x100002c7, 4) = subpiece((unique, 0x4a100, 1), (const, 0x0, 4)) | (unique, 0x100002c7, 4) | (unique, 0x4a100, 1), (const, 0x0, 4) | inferred |
| 452 | 0x393e30 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 453 | 0x393e30 | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 454 | 0x393e30 | (stack, 0xffffffffffffffd8, 1) = phi((stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1) | inferred |
| 455 | 0x393e30 | (stack, 0xffffffffffffffd9, 1) = phi((stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1) | inferred |
| 456 | 0x393e30 | (stack, 0xffffffffffffffda, 1) = phi((stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1) | inferred |
| 457 | 0x393e30 | (stack, 0xffffffffffffffdb, 1) = phi((stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1) | inferred |
| 458 | 0x393e34 | (ram, 0x394220, 8)((register, 0x4000, 8)) |  | (ram, 0x394220, 8), (register, 0x4000, 8) | inferred |
| 459 | 0x393e34 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x14b, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x14b, 4) | inferred |
| 460 | 0x393e34 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x14b, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x14b, 4) | inferred |
| 461 | 0x393e34 | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0x14b, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x14b, 4) | inferred |
| 462 | 0x393e34 | (stack, 0xffffffffffffffd9, 1) = indirect((stack, 0xffffffffffffffd9, 1), (const, 0x14b, 4)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (const, 0x14b, 4) | inferred |
| 463 | 0x393e34 | (stack, 0xffffffffffffffda, 1) = indirect((stack, 0xffffffffffffffda, 1), (const, 0x14b, 4)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (const, 0x14b, 4) | inferred |
| 464 | 0x393e34 | (stack, 0xffffffffffffffdb, 1) = indirect((stack, 0xffffffffffffffdb, 1), (const, 0x14b, 4)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (const, 0x14b, 4) | inferred |
| 465 | 0x393e38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 466 | 0x393e38 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29d, 8) | inferred |
| 467 | 0x393e3c | branch((ram, 0x3941c4, 1)) |  | (ram, 0x3941c4, 1) | inferred |
| 468 | 0x393e40 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 469 | 0x393e44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 470 | 0x393e44 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 471 | 0x393e44 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 472 | 0x393e44 | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 473 | 0x393e44 | (stack, 0xffffffffffffffd8, 1) = phi((stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1) | inferred |
| 474 | 0x393e44 | (stack, 0xffffffffffffffd9, 1) = phi((stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1) | inferred |
| 475 | 0x393e44 | (stack, 0xffffffffffffffda, 1) = phi((stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1) | inferred |
| 476 | 0x393e44 | (stack, 0xffffffffffffffdb, 1) = phi((stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1) | inferred |
| 477 | 0x393e44 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x350, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x350, 8) | inferred |
| 478 | 0x393e48 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 479 | 0x393e48 | if ((unique, 0x31600, 1)) goto (ram, 0x393e64, 1) |  | (ram, 0x393e64, 1), (unique, 0x31600, 1) | inferred |
| 480 | 0x393e4c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 481 | 0x393e4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x260, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x260, 8) | inferred |
| 482 | 0x393e50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 483 | 0x393e50 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24c, 8) | inferred |
| 484 | 0x393e5c | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 485 | 0x393e60 | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4), (const, 0x1, 4)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8),... | inferred |
| 486 | 0x393e60 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x3b6, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x3b6, 4) | inferred |
| 487 | 0x393e60 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x3b6, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x3b6, 4) | inferred |
| 488 | 0x393e60 | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0x3b6, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x3b6, 4) | inferred |
| 489 | 0x393e60 | (stack, 0xffffffffffffffd9, 1) = indirect((stack, 0xffffffffffffffd9, 1), (const, 0x3b6, 4)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (const, 0x3b6, 4) | inferred |
| 490 | 0x393e60 | (stack, 0xffffffffffffffda, 1) = indirect((stack, 0xffffffffffffffda, 1), (const, 0x3b6, 4)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (const, 0x3b6, 4) | inferred |
| 491 | 0x393e60 | (stack, 0xffffffffffffffdb, 1) = indirect((stack, 0xffffffffffffffdb, 1), (const, 0x3b6, 4)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (const, 0x3b6, 4) | inferred |
| 492 | 0x393e64 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 493 | 0x393e64 | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 494 | 0x393e64 | (stack, 0xffffffffffffffd8, 1) = phi((stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1) | inferred |
| 495 | 0x393e64 | (stack, 0xffffffffffffffd9, 1) = phi((stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1) | inferred |
| 496 | 0x393e64 | (stack, 0xffffffffffffffda, 1) = phi((stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1) | inferred |
| 497 | 0x393e64 | (stack, 0xffffffffffffffdb, 1) = phi((stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1) | inferred |
| 498 | 0x393e68 | (ram, 0x394220, 8)((register, 0x4000, 8)) |  | (ram, 0x394220, 8), (register, 0x4000, 8) | inferred |
| 499 | 0x393e68 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x3b9, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x3b9, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined1 | local | 0 | 0 | 0 |
| -39 | local_27 | undefined1 | local | 0 | 0 | 0 |
| -38 | local_26 | undefined1 | local | 0 | 0 | 0 |
| -37 | local_25 | undefined1 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 128 | **Edges:** 193

```mermaid
flowchart TD
    BB0["Block 0\n0x393b14\n0x393b54"]
    BB1["Block 1\n0x393b64\n0x393b6c"]
    BB2["Block 2\n0x393b58\n0x393b60"]
    BB3["Block 3\n0x393b70\n0x393b7c"]
    BB4["Block 4\n0x393b80\n0x393b84"]
    BB5["Block 5\n0x3941e8\n0x3941f4"]
    BB6["Block 6\n0x393b88\n0x393ba4"]
    BB7["Block 7\n0x393ba8\n0x393bb8"]
    BB8["Block 8\n0x393bbc\n0x393bc4"]
    BB9["Block 9\n0x393bc8\n0x393bd0"]
    BB10["Block 10\n0x393bec\n0x393bf8"]
    BB11["Block 11\n0x3941f8\n0x394204"]
    BB12["Block 12\n0x393bd4\n0x393bd8"]
    BB13["Block 13\n0x393bdc\n0x393be8"]
    BB14["Block 14\n0x393bfc\n0x393c00"]
    BB15["Block 15\n0x393c04\n0x393c08"]
    BB16["Block 16\n0x393c0c\n0x393c10"]
    BB17["Block 17\n0x393c14\n0x393c24"]
    BB18["Block 18\n0x393c44\n0x393c4c"]
    BB19["Block 19\n0x393c50\n0x393c64"]
    BB20["Block 20\n0x393c68\n0x393c80"]
    BB21["Block 21\n0x393e10\n0x393e14"]
    BB22["Block 22\n0x393e18\n0x393e2c"]
    BB23["Block 23\n0x393e30\n0x393e3c"]
    BB24["Block 24\n0x394180\n0x394180"]
    BB25["Block 25\n0x394184\n0x394188"]
    BB26["Block 26\n0x39418c\n0x3941a0"]
    BB27["Block 27\n0x3941a4\n0x3941b4"]
    BB28["Block 28\n0x3941b8\n0x3941c0"]
    BB29["Block 29\n0x3940d4\n0x3940d8"]
    BB30["Block 30\n0x3940dc\n0x3940f0"]
    BB31["Block 31\n0x3940f4\n0x394104"]
    BB32["Block 32\n0x394108\n0x39410c"]
    BB33["Block 33\n0x394110\n0x394124"]
    BB34["Block 34\n0x394128\n0x394138"]
    BB35["Block 35\n0x39413c\n0x39413c"]
    BB36["Block 36\n0x394140\n0x394144"]
    BB37["Block 37\n0x394148\n0x394158"]
    BB38["Block 38\n0x39415c\n0x39416c"]
    BB39["Block 39\n0x394170\n0x394178"]
    BB40["Block 40\n0x3941c4\n0x3941c8"]
    BB41["Block 41\n0x394044\n0x394044"]
    BB42["Block 42\n0x394048\n0x39404c"]
    BB43["Block 43\n0x394050\n0x394064"]
    BB44["Block 44\n0x394068\n0x394078"]
    BB45["Block 45\n0x39407c\n0x394084"]
    BB46["Block 46\n0x393f30\n0x393f34"]
    BB47["Block 47\n0x393f38\n0x393f4c"]
    BB48["Block 48\n0x393f50\n0x393f60"]
    BB49["Block 49\n0x393f64\n0x393f68"]
    BB50["Block 50\n0x393f6c\n0x393f80"]
    BB51["Block 51\n0x393f84\n0x393f94"]
    BB52["Block 52\n0x393f98\n0x393f9c"]
    BB53["Block 53\n0x393fa0\n0x393fb4"]
    BB54["Block 54\n0x393fb8\n0x393fc8"]
    BB55["Block 55\n0x393fcc\n0x393fd0"]
    BB56["Block 56\n0x393fd4\n0x393fe8"]
    BB57["Block 57\n0x393fec\n0x393ffc"]
    BB58["Block 58\n0x394000\n0x394000"]
    BB59["Block 59\n0x394004\n0x394008"]
    BB60["Block 60\n0x39400c\n0x39401c"]
    BB61["Block 61\n0x394020\n0x394030"]
    BB62["Block 62\n0x394034\n0x39403c"]
    BB63["Block 63\n0x394088\n0x39408c"]
    BB64["Block 64\n0x393c34\n0x393c40"]
    BB65["Block 65\n0x394090\n0x394094"]
    BB66["Block 66\n0x394098\n0x3940a8"]
    BB67["Block 67\n0x3940ac\n0x3940bc"]
    BB68["Block 68\n0x393c34\n0x393c40"]
    BB69["Block 69\n0x3940c0\n0x3940c4"]
    BB70["Block 70\n0x3940c8\n0x3940d0"]
    BB71["Block 71\n0x393e40\n0x393e40"]
    BB72["Block 72\n0x393e44\n0x393e48"]
    BB73["Block 73\n0x393e4c\n0x393e60"]
    BB74["Block 74\n0x393e64\n0x393e74"]
    BB75["Block 75\n0x393e78\n0x393e80"]
    BB76["Block 76\n0x393e84\n0x393e88"]
    BB77["Block 77\n0x393c34\n0x393c40"]
    BB78["Block 78\n0x393e8c\n0x393e90"]
    BB79["Block 79\n0x393e94\n0x393ea4"]
    BB80["Block 80\n0x393ea8\n0x393eb8"]
    BB81["Block 81\n0x393c34\n0x393c40"]
    BB82["Block 82\n0x393ebc\n0x393ec0"]
    BB83["Block 83\n0x393ec4\n0x393ed4"]
    BB84["Block 84\n0x393ed8\n0x393ee8"]
    BB85["Block 85\n0x393c34\n0x393c40"]
    BB86["Block 86\n0x393eec\n0x393ef0"]
    BB87["Block 87\n0x393ef4\n0x393f04"]
    BB88["Block 88\n0x393f08\n0x393f18"]
    BB89["Block 89\n0x393c34\n0x393c40"]
    BB90["Block 90\n0x393f1c\n0x393f20"]
    BB91["Block 91\n0x393f24\n0x393f2c"]
    BB92["Block 92\n0x393c84\n0x393c84"]
    BB93["Block 93\n0x393c88\n0x393c8c"]
    BB94["Block 94\n0x393c90\n0x393ca4"]
    BB95["Block 95\n0x393ca8\n0x393cb8"]
    BB96["Block 96\n0x393cbc\n0x393cc0"]
    BB97["Block 97\n0x393cc4\n0x393cc8"]
    BB98["Block 98\n0x393ccc\n0x393cd0"]
    BB99["Block 99\n0x393cd4\n0x393ce4"]
    BB100["Block 100\n0x393ce8\n0x393cf8"]
    BB101["Block 101\n0x393cfc\n0x393d00"]
    BB102["Block 102\n0x393d04\n0x393d14"]
    BB103["Block 103\n0x393d18\n0x393d28"]
    BB104["Block 104\n0x393d2c\n0x393d30"]
    BB105["Block 105\n0x393d34\n0x393d44"]
    BB106["Block 106\n0x393d48\n0x393d58"]
    BB107["Block 107\n0x393d5c\n0x393d60"]
    BB108["Block 108\n0x393d64\n0x393d74"]
    BB109["Block 109\n0x393d78\n0x393d80"]
    BB110["Block 110\n0x393d84\n0x393d88"]
    BB111["Block 111\n0x393d8c\n0x393d94"]
    BB112["Block 112\n0x393d98\n0x393da4"]
    BB113["Block 113\n0x393da8\n0x393db8"]
    BB114["Block 114\n0x393dbc\n0x393dcc"]
    BB115["Block 115\n0x393dd0\n0x393dd4"]
    BB116["Block 116\n0x393dd8\n0x393de8"]
    BB117["Block 117\n0x393dec\n0x393df4"]
    BB118["Block 118\n0x393df8\n0x393dfc"]
    BB119["Block 119\n0x393c34\n0x393c40"]
    BB120["Block 120\n0x393e00\n0x393e08"]
    BB121["Block 121\n0x393c34\n0x393c40"]
    BB122["Block 122\n0x3941cc\n0x3941d0"]
    BB123["Block 123\n0x3941d4\n0x3941d8"]
    BB124["Block 124\n0x3941dc\n0x3941e4"]
    BB125["Block 125\n0x393c28\n0x393c28"]
    BB126["Block 126\n0x393c2c\n0x393c30"]
    BB127["Block 127\n0x393c34\n0x393c40"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB126
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB125
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"switch case"| BB92
    BB20 -->|"switch case"| BB71
    BB20 -->|"switch case"| BB46
    BB20 -->|"switch case"| BB41
    BB20 -->|"switch case"| BB29
    BB20 -->|"switch case"| BB24
    BB20 -->|"switch case"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB40
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB40
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB40
    BB28 -->|"branch true"| BB25
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB40
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB40
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB36
    BB40 -->|"branch false"| BB127
    BB40 -->|"branch true"| BB122
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB63
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB63
    BB45 -->|"branch true"| BB42
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB63
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB63
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB63
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB63
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB63
    BB62 -->|"branch true"| BB59
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB127
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB127
    BB69 -->|"branch false"| BB126
    BB69 -->|"branch true"| BB70
    BB70 -->|"fallthrough"| BB124
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB73
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
    BB75 -->|"branch false"| BB76
    BB75 -->|"branch true"| BB72
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB127
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB79
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB127
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB83
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"branch false"| BB86
    BB84 -->|"branch true"| BB127
    BB86 -->|"branch false"| BB88
    BB86 -->|"branch true"| BB87
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"branch false"| BB90
    BB88 -->|"branch true"| BB127
    BB90 -->|"branch false"| BB91
    BB90 -->|"branch true"| BB126
    BB91 -->|"fallthrough"| BB124
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"branch false"| BB95
    BB93 -->|"branch true"| BB94
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"branch false"| BB97
    BB95 -->|"branch true"| BB96
    BB96 -->|"branch false"| BB97
    BB96 -->|"branch true"| BB93
    BB97 -->|"branch false"| BB110
    BB97 -->|"branch true"| BB98
    BB98 -->|"branch false"| BB100
    BB98 -->|"branch true"| BB99
    BB99 -->|"fallthrough"| BB100
    BB100 -->|"branch false"| BB110
    BB100 -->|"branch true"| BB101
    BB101 -->|"branch false"| BB103
    BB101 -->|"branch true"| BB102
    BB102 -->|"fallthrough"| BB103
    BB103 -->|"branch false"| BB110
    BB103 -->|"branch true"| BB104
    BB104 -->|"branch false"| BB106
    BB104 -->|"branch true"| BB105
    BB105 -->|"fallthrough"| BB106
    BB106 -->|"branch false"| BB110
    BB106 -->|"branch true"| BB107
    BB107 -->|"branch false"| BB109
    BB107 -->|"branch true"| BB108
    BB108 -->|"fallthrough"| BB109
    BB109 -->|"fallthrough"| BB110
    BB110 -->|"branch false"| BB118
    BB110 -->|"branch true"| BB111
    BB111 -->|"branch false"| BB118
    BB111 -->|"branch true"| BB112
    BB112 -->|"branch false"| BB114
    BB112 -->|"branch true"| BB113
    BB113 -->|"fallthrough"| BB114
    BB114 -->|"branch false"| BB118
    BB114 -->|"branch true"| BB115
    BB115 -->|"branch false"| BB117
    BB115 -->|"branch true"| BB116
    BB116 -->|"fallthrough"| BB117
    BB117 -->|"fallthrough"| BB118
    BB118 -->|"branch false"| BB120
    BB118 -->|"branch true"| BB127
    BB120 -->|"branch false"| BB122
    BB120 -->|"branch true"| BB127
    BB122 -->|"branch false"| BB126
    BB122 -->|"branch true"| BB123
    BB123 -->|"fallthrough"| BB124
    BB124 -->|"fallthrough"| BB125
    BB125 -->|"fallthrough"| BB126
    BB126 -->|"fallthrough"| BB127
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x393b14 | 0x393b54 | 0 | 2 |
| 1 | 0x393b64 | 0x393b6c | 1 | 1 |
| 2 | 0x393b58 | 0x393b60 | 1 | 1 |
| 3 | 0x393b70 | 0x393b7c | 2 | 2 |
| 4 | 0x393b80 | 0x393b84 | 1 | 2 |
| 5 | 0x3941e8 | 0x3941f4 | 1 | 0 |
| 6 | 0x393b88 | 0x393ba4 | 1 | 1 |
| 7 | 0x393ba8 | 0x393bb8 | 2 | 2 |
| 8 | 0x393bbc | 0x393bc4 | 1 | 1 |
| 9 | 0x393bc8 | 0x393bd0 | 2 | 2 |
| 10 | 0x393bec | 0x393bf8 | 1 | 2 |
| 11 | 0x3941f8 | 0x394204 | 1 | 0 |
| 12 | 0x393bd4 | 0x393bd8 | 1 | 2 |
| 13 | 0x393bdc | 0x393be8 | 1 | 0 |
| 14 | 0x393bfc | 0x393c00 | 2 | 2 |
| 15 | 0x393c04 | 0x393c08 | 1 | 2 |
| 16 | 0x393c0c | 0x393c10 | 2 | 2 |
| 17 | 0x393c14 | 0x393c24 | 1 | 1 |
| 18 | 0x393c44 | 0x393c4c | 1 | 2 |
| 19 | 0x393c50 | 0x393c64 | 1 | 1 |
| 20 | 0x393c68 | 0x393c80 | 2 | 7 |
| 21 | 0x393e10 | 0x393e14 | 1 | 2 |
| 22 | 0x393e18 | 0x393e2c | 1 | 1 |
| 23 | 0x393e30 | 0x393e3c | 2 | 1 |
| 24 | 0x394180 | 0x394180 | 1 | 1 |
| 25 | 0x394184 | 0x394188 | 2 | 2 |
| 26 | 0x39418c | 0x3941a0 | 1 | 1 |
| 27 | 0x3941a4 | 0x3941b4 | 2 | 2 |
| 28 | 0x3941b8 | 0x3941c0 | 1 | 2 |
| 29 | 0x3940d4 | 0x3940d8 | 1 | 2 |
| 30 | 0x3940dc | 0x3940f0 | 1 | 1 |
| 31 | 0x3940f4 | 0x394104 | 2 | 2 |
| 32 | 0x394108 | 0x39410c | 1 | 2 |
| 33 | 0x394110 | 0x394124 | 1 | 1 |
| 34 | 0x394128 | 0x394138 | 2 | 2 |
| 35 | 0x39413c | 0x39413c | 1 | 1 |
| 36 | 0x394140 | 0x394144 | 2 | 2 |
| 37 | 0x394148 | 0x394158 | 1 | 1 |
| 38 | 0x39415c | 0x39416c | 2 | 2 |
| 39 | 0x394170 | 0x394178 | 1 | 2 |
| 40 | 0x3941c4 | 0x3941c8 | 7 | 2 |
| 41 | 0x394044 | 0x394044 | 1 | 1 |
| 42 | 0x394048 | 0x39404c | 2 | 2 |
| 43 | 0x394050 | 0x394064 | 1 | 1 |
| 44 | 0x394068 | 0x394078 | 2 | 2 |
| 45 | 0x39407c | 0x394084 | 1 | 2 |
| 46 | 0x393f30 | 0x393f34 | 1 | 2 |
| 47 | 0x393f38 | 0x393f4c | 1 | 1 |
| 48 | 0x393f50 | 0x393f60 | 2 | 2 |
| 49 | 0x393f64 | 0x393f68 | 1 | 2 |
| 50 | 0x393f6c | 0x393f80 | 1 | 1 |
| 51 | 0x393f84 | 0x393f94 | 2 | 2 |
| 52 | 0x393f98 | 0x393f9c | 1 | 2 |
| 53 | 0x393fa0 | 0x393fb4 | 1 | 1 |
| 54 | 0x393fb8 | 0x393fc8 | 2 | 2 |
| 55 | 0x393fcc | 0x393fd0 | 1 | 2 |
| 56 | 0x393fd4 | 0x393fe8 | 1 | 1 |
| 57 | 0x393fec | 0x393ffc | 2 | 2 |
| 58 | 0x394000 | 0x394000 | 1 | 1 |
| 59 | 0x394004 | 0x394008 | 2 | 2 |
| 60 | 0x39400c | 0x39401c | 1 | 1 |
| 61 | 0x394020 | 0x394030 | 2 | 2 |
| 62 | 0x394034 | 0x39403c | 1 | 2 |
| 63 | 0x394088 | 0x39408c | 8 | 2 |
| 64 | 0x393c34 | 0x393c40 | 1 | 0 |
| 65 | 0x394090 | 0x394094 | 1 | 2 |
| 66 | 0x394098 | 0x3940a8 | 1 | 1 |
| 67 | 0x3940ac | 0x3940bc | 2 | 2 |
| 68 | 0x393c34 | 0x393c40 | 1 | 0 |
| 69 | 0x3940c0 | 0x3940c4 | 1 | 2 |
| 70 | 0x3940c8 | 0x3940d0 | 1 | 1 |
| 71 | 0x393e40 | 0x393e40 | 1 | 1 |
| 72 | 0x393e44 | 0x393e48 | 2 | 2 |
| 73 | 0x393e4c | 0x393e60 | 1 | 1 |
| 74 | 0x393e64 | 0x393e74 | 2 | 2 |
| 75 | 0x393e78 | 0x393e80 | 1 | 2 |
| 76 | 0x393e84 | 0x393e88 | 2 | 2 |
| 77 | 0x393c34 | 0x393c40 | 1 | 0 |
| 78 | 0x393e8c | 0x393e90 | 1 | 2 |
| 79 | 0x393e94 | 0x393ea4 | 1 | 1 |
| 80 | 0x393ea8 | 0x393eb8 | 2 | 2 |
| 81 | 0x393c34 | 0x393c40 | 1 | 0 |
| 82 | 0x393ebc | 0x393ec0 | 1 | 2 |
| 83 | 0x393ec4 | 0x393ed4 | 1 | 1 |
| 84 | 0x393ed8 | 0x393ee8 | 2 | 2 |
| 85 | 0x393c34 | 0x393c40 | 1 | 0 |
| 86 | 0x393eec | 0x393ef0 | 1 | 2 |
| 87 | 0x393ef4 | 0x393f04 | 1 | 1 |
| 88 | 0x393f08 | 0x393f18 | 2 | 2 |
| 89 | 0x393c34 | 0x393c40 | 1 | 0 |
| 90 | 0x393f1c | 0x393f20 | 1 | 2 |
| 91 | 0x393f24 | 0x393f2c | 1 | 1 |
| 92 | 0x393c84 | 0x393c84 | 1 | 1 |
| 93 | 0x393c88 | 0x393c8c | 2 | 2 |
| 94 | 0x393c90 | 0x393ca4 | 1 | 1 |
| 95 | 0x393ca8 | 0x393cb8 | 2 | 2 |
| 96 | 0x393cbc | 0x393cc0 | 1 | 2 |
| 97 | 0x393cc4 | 0x393cc8 | 2 | 2 |
| 98 | 0x393ccc | 0x393cd0 | 1 | 2 |
| 99 | 0x393cd4 | 0x393ce4 | 1 | 1 |
| 100 | 0x393ce8 | 0x393cf8 | 2 | 2 |
| 101 | 0x393cfc | 0x393d00 | 1 | 2 |
| 102 | 0x393d04 | 0x393d14 | 1 | 1 |
| 103 | 0x393d18 | 0x393d28 | 2 | 2 |
| 104 | 0x393d2c | 0x393d30 | 1 | 2 |
| 105 | 0x393d34 | 0x393d44 | 1 | 1 |
| 106 | 0x393d48 | 0x393d58 | 2 | 2 |
| 107 | 0x393d5c | 0x393d60 | 1 | 2 |
| 108 | 0x393d64 | 0x393d74 | 1 | 1 |
| 109 | 0x393d78 | 0x393d80 | 2 | 1 |
| 110 | 0x393d84 | 0x393d88 | 5 | 2 |
| 111 | 0x393d8c | 0x393d94 | 1 | 2 |
| 112 | 0x393d98 | 0x393da4 | 1 | 2 |
| 113 | 0x393da8 | 0x393db8 | 1 | 1 |
| 114 | 0x393dbc | 0x393dcc | 2 | 2 |
| 115 | 0x393dd0 | 0x393dd4 | 1 | 2 |
| 116 | 0x393dd8 | 0x393de8 | 1 | 1 |
| 117 | 0x393dec | 0x393df4 | 2 | 1 |
| 118 | 0x393df8 | 0x393dfc | 4 | 2 |
| 119 | 0x393c34 | 0x393c40 | 1 | 0 |
| 120 | 0x393e00 | 0x393e08 | 1 | 2 |
| 121 | 0x393c34 | 0x393c40 | 1 | 0 |
| 122 | 0x3941cc | 0x3941d0 | 2 | 2 |
| 123 | 0x3941d4 | 0x3941d8 | 1 | 1 |
| 124 | 0x3941dc | 0x3941e4 | 3 | 1 |
| 125 | 0x393c28 | 0x393c28 | 2 | 1 |
| 126 | 0x393c2c | 0x393c30 | 5 | 1 |
| 127 | 0x393c34 | 0x393c40 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 126 | **Edges:** 200

```mermaid
flowchart TD
    BB0["Block 0\n0x393b14\n0x393b57"]
    BB1["Block 1\n0x393b58\n0x393b63"]
    BB2["Block 2\n0x393b64\n0x393b6f"]
    BB3["Block 3\n0x393b70\n0x393b7f"]
    BB4["Block 4\n0x393b80\n0x393b87"]
    BB5["Block 5\n0x393b88\n0x393ba7"]
    BB6["Block 6\n0x393ba8\n0x393bbb"]
    BB7["Block 7\n0x393bbc\n0x393bc7"]
    BB8["Block 8\n0x393bc8\n0x393bd3"]
    BB9["Block 9\n0x393bd4\n0x393bdb"]
    BB10["Block 10\n0x393bdc\n0x393beb"]
    BB11["Block 11\n0x393bec\n0x393bfb"]
    BB12["Block 12\n0x393bfc\n0x393c03"]
    BB13["Block 13\n0x393c04\n0x393c0b"]
    BB14["Block 14\n0x393c0c\n0x393c13"]
    BB15["Block 15\n0x393c14\n0x393c27"]
    BB16["Block 16\n0x393c28\n0x393c2b"]
    BB17["Block 17\n0x393c2c\n0x393c33"]
    BB18["Block 18\n0x393c34\n0x393c43"]
    BB19["Block 19\n0x393c44\n0x393c4f"]
    BB20["Block 20\n0x393c50\n0x393c67"]
    BB21["Block 21\n0x393c68\n0x393c6f"]
    BB22["Block 22\n0x393c70\n0x393c7f"]
    BB23["Block 23\n0x393c80\n0x393c83"]
    BB24["Block 24\n0x393c84\n0x393c87"]
    BB25["Block 25\n0x393c88\n0x393c8f"]
    BB26["Block 26\n0x393c90\n0x393ca7"]
    BB27["Block 27\n0x393ca8\n0x393cbb"]
    BB28["Block 28\n0x393cbc\n0x393cc3"]
    BB29["Block 29\n0x393cc4\n0x393ccb"]
    BB30["Block 30\n0x393ccc\n0x393cd3"]
    BB31["Block 31\n0x393cd4\n0x393ce7"]
    BB32["Block 32\n0x393ce8\n0x393cfb"]
    BB33["Block 33\n0x393cfc\n0x393d03"]
    BB34["Block 34\n0x393d04\n0x393d17"]
    BB35["Block 35\n0x393d18\n0x393d2b"]
    BB36["Block 36\n0x393d2c\n0x393d33"]
    BB37["Block 37\n0x393d34\n0x393d47"]
    BB38["Block 38\n0x393d48\n0x393d5b"]
    BB39["Block 39\n0x393d5c\n0x393d63"]
    BB40["Block 40\n0x393d64\n0x393d77"]
    BB41["Block 41\n0x393d78\n0x393d83"]
    BB42["Block 42\n0x393d84\n0x393d8b"]
    BB43["Block 43\n0x393d8c\n0x393d97"]
    BB44["Block 44\n0x393d98\n0x393d9f"]
    BB45["Block 45\n0x393da0\n0x393da7"]
    BB46["Block 46\n0x393da8\n0x393dbb"]
    BB47["Block 47\n0x393dbc\n0x393dcf"]
    BB48["Block 48\n0x393dd0\n0x393dd7"]
    BB49["Block 49\n0x393dd8\n0x393deb"]
    BB50["Block 50\n0x393dec\n0x393df7"]
    BB51["Block 51\n0x393df8\n0x393dff"]
    BB52["Block 52\n0x393e00\n0x393e0b"]
    BB53["Block 53\n0x393e0c\n0x393e0f"]
    BB54["Block 54\n0x393e10\n0x393e17"]
    BB55["Block 55\n0x393e18\n0x393e2f"]
    BB56["Block 56\n0x393e30\n0x393e3f"]
    BB57["Block 57\n0x393e40\n0x393e43"]
    BB58["Block 58\n0x393e44\n0x393e4b"]
    BB59["Block 59\n0x393e4c\n0x393e63"]
    BB60["Block 60\n0x393e64\n0x393e77"]
    BB61["Block 61\n0x393e78\n0x393e83"]
    BB62["Block 62\n0x393e84\n0x393e8b"]
    BB63["Block 63\n0x393e8c\n0x393e93"]
    BB64["Block 64\n0x393e94\n0x393ea7"]
    BB65["Block 65\n0x393ea8\n0x393ebb"]
    BB66["Block 66\n0x393ebc\n0x393ec3"]
    BB67["Block 67\n0x393ec4\n0x393ed7"]
    BB68["Block 68\n0x393ed8\n0x393eeb"]
    BB69["Block 69\n0x393eec\n0x393ef3"]
    BB70["Block 70\n0x393ef4\n0x393f07"]
    BB71["Block 71\n0x393f08\n0x393f1b"]
    BB72["Block 72\n0x393f1c\n0x393f23"]
    BB73["Block 73\n0x393f24\n0x393f2f"]
    BB74["Block 74\n0x393f30\n0x393f37"]
    BB75["Block 75\n0x393f38\n0x393f4f"]
    BB76["Block 76\n0x393f50\n0x393f63"]
    BB77["Block 77\n0x393f64\n0x393f6b"]
    BB78["Block 78\n0x393f6c\n0x393f83"]
    BB79["Block 79\n0x393f84\n0x393f97"]
    BB80["Block 80\n0x393f98\n0x393f9f"]
    BB81["Block 81\n0x393fa0\n0x393fb7"]
    BB82["Block 82\n0x393fb8\n0x393fcb"]
    BB83["Block 83\n0x393fcc\n0x393fd3"]
    BB84["Block 84\n0x393fd4\n0x393feb"]
    BB85["Block 85\n0x393fec\n0x393fff"]
    BB86["Block 86\n0x394000\n0x394003"]
    BB87["Block 87\n0x394004\n0x39400b"]
    BB88["Block 88\n0x39400c\n0x39401f"]
    BB89["Block 89\n0x394020\n0x394033"]
    BB90["Block 90\n0x394034\n0x39403f"]
    BB91["Block 91\n0x394040\n0x394043"]
    BB92["Block 92\n0x394044\n0x394047"]
    BB93["Block 93\n0x394048\n0x39404f"]
    BB94["Block 94\n0x394050\n0x394067"]
    BB95["Block 95\n0x394068\n0x39407b"]
    BB96["Block 96\n0x39407c\n0x394087"]
    BB97["Block 97\n0x394088\n0x39408f"]
    BB98["Block 98\n0x394090\n0x394097"]
    BB99["Block 99\n0x394098\n0x3940ab"]
    BB100["Block 100\n0x3940ac\n0x3940bf"]
    BB101["Block 101\n0x3940c0\n0x3940c7"]
    BB102["Block 102\n0x3940c8\n0x3940d3"]
    BB103["Block 103\n0x3940d4\n0x3940db"]
    BB104["Block 104\n0x3940dc\n0x3940f3"]
    BB105["Block 105\n0x3940f4\n0x394107"]
    BB106["Block 106\n0x394108\n0x39410f"]
    BB107["Block 107\n0x394110\n0x394127"]
    BB108["Block 108\n0x394128\n0x39413b"]
    BB109["Block 109\n0x39413c\n0x39413f"]
    BB110["Block 110\n0x394140\n0x394147"]
    BB111["Block 111\n0x394148\n0x39415b"]
    BB112["Block 112\n0x39415c\n0x39416f"]
    BB113["Block 113\n0x394170\n0x39417b"]
    BB114["Block 114\n0x39417c\n0x39417f"]
    BB115["Block 115\n0x394180\n0x394183"]
    BB116["Block 116\n0x394184\n0x39418b"]
    BB117["Block 117\n0x39418c\n0x3941a3"]
    BB118["Block 118\n0x3941a4\n0x3941b7"]
    BB119["Block 119\n0x3941b8\n0x3941c3"]
    BB120["Block 120\n0x3941c4\n0x3941cb"]
    BB121["Block 121\n0x3941cc\n0x3941d3"]
    BB122["Block 122\n0x3941d4\n0x3941db"]
    BB123["Block 123\n0x3941dc\n0x3941e7"]
    BB124["Block 124\n0x3941e8\n0x3941f7"]
    BB125["Block 125\n0x3941f8\n0x394207"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB124
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"CONDITIONAL JUMP"| BB125
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB54
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"COMPUTED JUMP"| BB24
    BB23 -->|"COMPUTED JUMP"| BB57
    BB23 -->|"COMPUTED JUMP"| BB74
    BB23 -->|"COMPUTED JUMP"| BB92
    BB23 -->|"COMPUTED JUMP"| BB103
    BB23 -->|"COMPUTED JUMP"| BB115
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB25
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB42
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB42
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB42
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB42
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB51
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB51
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB51
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB51
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB18
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB18
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB121
    BB54 -->|"CONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB120
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB62
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB58
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB18
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB65
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB18
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB68
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB18
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB71
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB18
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB17
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"UNCONDITIONAL JUMP"| BB123
    BB74 -->|"CONDITIONAL JUMP"| BB76
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB97
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB79
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB97
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB82
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB97
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB85
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB97
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB89
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB97
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB87
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"UNCONDITIONAL JUMP"| BB97
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB95
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB97
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB93
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB18
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"CONDITIONAL JUMP"| BB100
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"CONDITIONAL JUMP"| BB18
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"CONDITIONAL JUMP"| BB17
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"UNCONDITIONAL JUMP"| BB123
    BB103 -->|"CONDITIONAL JUMP"| BB105
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"CONDITIONAL JUMP"| BB120
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"CONDITIONAL JUMP"| BB108
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"CONDITIONAL JUMP"| BB120
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"CONDITIONAL JUMP"| BB112
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"CONDITIONAL JUMP"| BB120
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"CONDITIONAL JUMP"| BB110
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"UNCONDITIONAL JUMP"| BB120
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"CONDITIONAL JUMP"| BB118
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"CONDITIONAL JUMP"| BB120
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"CONDITIONAL JUMP"| BB116
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"CONDITIONAL JUMP"| BB18
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"CONDITIONAL JUMP"| BB17
    BB121 -->|"FALL THROUGH"| BB122
    BB122 -->|"FALL THROUGH"| BB123
    BB123 -->|"UNCONDITIONAL JUMP"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x393b14 | 0x393b57 | 17 |
| 1 | 0x393b58 | 0x393b63 | 3 |
| 2 | 0x393b64 | 0x393b6f | 3 |
| 3 | 0x393b70 | 0x393b7f | 4 |
| 4 | 0x393b80 | 0x393b87 | 2 |
| 5 | 0x393b88 | 0x393ba7 | 8 |
| 6 | 0x393ba8 | 0x393bbb | 5 |
| 7 | 0x393bbc | 0x393bc7 | 3 |
| 8 | 0x393bc8 | 0x393bd3 | 3 |
| 9 | 0x393bd4 | 0x393bdb | 2 |
| 10 | 0x393bdc | 0x393beb | 4 |
| 11 | 0x393bec | 0x393bfb | 4 |
| 12 | 0x393bfc | 0x393c03 | 2 |
| 13 | 0x393c04 | 0x393c0b | 2 |
| 14 | 0x393c0c | 0x393c13 | 2 |
| 15 | 0x393c14 | 0x393c27 | 5 |
| 16 | 0x393c28 | 0x393c2b | 1 |
| 17 | 0x393c2c | 0x393c33 | 2 |
| 18 | 0x393c34 | 0x393c43 | 4 |
| 19 | 0x393c44 | 0x393c4f | 3 |
| 20 | 0x393c50 | 0x393c67 | 6 |
| 21 | 0x393c68 | 0x393c6f | 2 |
| 22 | 0x393c70 | 0x393c7f | 4 |
| 23 | 0x393c80 | 0x393c83 | 1 |
| 24 | 0x393c84 | 0x393c87 | 1 |
| 25 | 0x393c88 | 0x393c8f | 2 |
| 26 | 0x393c90 | 0x393ca7 | 6 |
| 27 | 0x393ca8 | 0x393cbb | 5 |
| 28 | 0x393cbc | 0x393cc3 | 2 |
| 29 | 0x393cc4 | 0x393ccb | 2 |
| 30 | 0x393ccc | 0x393cd3 | 2 |
| 31 | 0x393cd4 | 0x393ce7 | 5 |
| 32 | 0x393ce8 | 0x393cfb | 5 |
| 33 | 0x393cfc | 0x393d03 | 2 |
| 34 | 0x393d04 | 0x393d17 | 5 |
| 35 | 0x393d18 | 0x393d2b | 5 |
| 36 | 0x393d2c | 0x393d33 | 2 |
| 37 | 0x393d34 | 0x393d47 | 5 |
| 38 | 0x393d48 | 0x393d5b | 5 |
| 39 | 0x393d5c | 0x393d63 | 2 |
| 40 | 0x393d64 | 0x393d77 | 5 |
| 41 | 0x393d78 | 0x393d83 | 3 |
| 42 | 0x393d84 | 0x393d8b | 2 |
| 43 | 0x393d8c | 0x393d97 | 3 |
| 44 | 0x393d98 | 0x393d9f | 2 |
| 45 | 0x393da0 | 0x393da7 | 2 |
| 46 | 0x393da8 | 0x393dbb | 5 |
| 47 | 0x393dbc | 0x393dcf | 5 |
| 48 | 0x393dd0 | 0x393dd7 | 2 |
| 49 | 0x393dd8 | 0x393deb | 5 |
| 50 | 0x393dec | 0x393df7 | 3 |
| 51 | 0x393df8 | 0x393dff | 2 |
| 52 | 0x393e00 | 0x393e0b | 3 |
| 53 | 0x393e0c | 0x393e0f | 1 |
| 54 | 0x393e10 | 0x393e17 | 2 |
| 55 | 0x393e18 | 0x393e2f | 6 |
| 56 | 0x393e30 | 0x393e3f | 4 |
| 57 | 0x393e40 | 0x393e43 | 1 |
| 58 | 0x393e44 | 0x393e4b | 2 |
| 59 | 0x393e4c | 0x393e63 | 6 |
| 60 | 0x393e64 | 0x393e77 | 5 |
| 61 | 0x393e78 | 0x393e83 | 3 |
| 62 | 0x393e84 | 0x393e8b | 2 |
| 63 | 0x393e8c | 0x393e93 | 2 |
| 64 | 0x393e94 | 0x393ea7 | 5 |
| 65 | 0x393ea8 | 0x393ebb | 5 |
| 66 | 0x393ebc | 0x393ec3 | 2 |
| 67 | 0x393ec4 | 0x393ed7 | 5 |
| 68 | 0x393ed8 | 0x393eeb | 5 |
| 69 | 0x393eec | 0x393ef3 | 2 |
| 70 | 0x393ef4 | 0x393f07 | 5 |
| 71 | 0x393f08 | 0x393f1b | 5 |
| 72 | 0x393f1c | 0x393f23 | 2 |
| 73 | 0x393f24 | 0x393f2f | 3 |
| 74 | 0x393f30 | 0x393f37 | 2 |
| 75 | 0x393f38 | 0x393f4f | 6 |
| 76 | 0x393f50 | 0x393f63 | 5 |
| 77 | 0x393f64 | 0x393f6b | 2 |
| 78 | 0x393f6c | 0x393f83 | 6 |
| 79 | 0x393f84 | 0x393f97 | 5 |
| 80 | 0x393f98 | 0x393f9f | 2 |
| 81 | 0x393fa0 | 0x393fb7 | 6 |
| 82 | 0x393fb8 | 0x393fcb | 5 |
| 83 | 0x393fcc | 0x393fd3 | 2 |
| 84 | 0x393fd4 | 0x393feb | 6 |
| 85 | 0x393fec | 0x393fff | 5 |
| 86 | 0x394000 | 0x394003 | 1 |
| 87 | 0x394004 | 0x39400b | 2 |
| 88 | 0x39400c | 0x39401f | 5 |
| 89 | 0x394020 | 0x394033 | 5 |
| 90 | 0x394034 | 0x39403f | 3 |
| 91 | 0x394040 | 0x394043 | 1 |
| 92 | 0x394044 | 0x394047 | 1 |
| 93 | 0x394048 | 0x39404f | 2 |
| 94 | 0x394050 | 0x394067 | 6 |
| 95 | 0x394068 | 0x39407b | 5 |
| 96 | 0x39407c | 0x394087 | 3 |
| 97 | 0x394088 | 0x39408f | 2 |
| 98 | 0x394090 | 0x394097 | 2 |
| 99 | 0x394098 | 0x3940ab | 5 |
| 100 | 0x3940ac | 0x3940bf | 5 |
| 101 | 0x3940c0 | 0x3940c7 | 2 |
| 102 | 0x3940c8 | 0x3940d3 | 3 |
| 103 | 0x3940d4 | 0x3940db | 2 |
| 104 | 0x3940dc | 0x3940f3 | 6 |
| 105 | 0x3940f4 | 0x394107 | 5 |
| 106 | 0x394108 | 0x39410f | 2 |
| 107 | 0x394110 | 0x394127 | 6 |
| 108 | 0x394128 | 0x39413b | 5 |
| 109 | 0x39413c | 0x39413f | 1 |
| 110 | 0x394140 | 0x394147 | 2 |
| 111 | 0x394148 | 0x39415b | 5 |
| 112 | 0x39415c | 0x39416f | 5 |
| 113 | 0x394170 | 0x39417b | 3 |
| 114 | 0x39417c | 0x39417f | 1 |
| 115 | 0x394180 | 0x394183 | 1 |
| 116 | 0x394184 | 0x39418b | 2 |
| 117 | 0x39418c | 0x3941a3 | 6 |
| 118 | 0x3941a4 | 0x3941b7 | 5 |
| 119 | 0x3941b8 | 0x3941c3 | 3 |
| 120 | 0x3941c4 | 0x3941cb | 2 |
| 121 | 0x3941cc | 0x3941d3 | 2 |
| 122 | 0x3941d4 | 0x3941db | 2 |
| 123 | 0x3941dc | 0x3941e7 | 3 |
| 124 | 0x3941e8 | 0x3941f7 | 4 |
| 125 | 0x3941f8 | 0x394207 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 12 | 13 |
| 9 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 15 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 20 | 24 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 20 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 36 | 38 |
| 38 | 39 |
| 20 | 40 |
| 20 | 41 |
| 41 | 42 |
| 42 | 43 |
| 42 | 44 |
| 44 | 45 |
| 20 | 46 |
| 46 | 47 |
| 46 | 48 |
| 48 | 49 |
| 49 | 50 |
| 49 | 51 |
| 51 | 52 |
| 52 | 53 |
| 52 | 54 |
| 54 | 55 |
| 55 | 56 |
| 55 | 57 |
| 57 | 58 |
| 58 | 59 |
| 59 | 60 |
| 59 | 61 |
| 61 | 62 |
| 20 | 63 |
| 63 | 65 |
| 65 | 66 |
| 65 | 67 |
| 67 | 69 |
| 69 | 70 |
| 20 | 71 |
| 71 | 72 |
| 72 | 73 |
| 72 | 74 |
| 74 | 75 |
| 74 | 76 |
| 76 | 78 |
| 78 | 79 |
| 78 | 80 |
| 80 | 82 |
| 82 | 83 |
| 82 | 84 |
| 84 | 86 |
| 86 | 87 |
| 86 | 88 |
| 88 | 90 |
| 90 | 91 |
| 20 | 92 |
| 92 | 93 |
| 93 | 94 |
| 93 | 95 |
| 95 | 96 |
| 95 | 97 |
| 97 | 98 |
| 98 | 99 |
| 98 | 100 |
| 100 | 101 |
| 101 | 102 |
| 101 | 103 |
| 103 | 104 |
| 104 | 105 |
| 104 | 106 |
| 106 | 107 |
| 107 | 108 |
| 107 | 109 |
| 97 | 110 |
| 110 | 111 |
| 111 | 112 |
| 112 | 113 |
| 112 | 114 |
| 114 | 115 |
| 115 | 116 |
| 115 | 117 |
| 110 | 118 |
| 118 | 120 |
| 20 | 122 |
| 122 | 123 |
| 20 | 124 |
| 14 | 125 |
| 14 | 126 |
| 14 | 127 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 20 | — | 7 | 0..6 | 92, 71, 46, 41, 29, 24, 21 | out_edges=7 |
| jump_table_candidate | 20 | 0x393c80 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e1b0, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31a840, 8) |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x394220, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3314c0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x394220, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x394220, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x394220, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x394220, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x394220, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x394220, 8) |

## Call Graph

```mermaid
flowchart LR
    png_push_process_row["png_push_process_row"]
    png_process_IDAT_data_caller["png_process_IDAT_data"]
    png_process_IDAT_data_caller --> png_push_process_row
    png_read_filter_row_callee["png_read_filter_row"]
    png_push_process_row -->|"call"| png_read_filter_row_callee
    memcpy_callee["memcpy"]
    png_push_process_row -->|"call"| memcpy_callee
    png_do_read_transformations_callee["png_do_read_transformations"]
    png_push_process_row -->|"call"| png_do_read_transformations_callee
    png_error_callee["png_error"]
    png_push_process_row -->|"call"| png_error_callee
    None_callee[""]
    png_push_process_row --->|"indirect"| None_callee
    png_read_push_finish_row_callee["png_read_push_finish_row"]
    png_push_process_row -->|"call"| png_read_push_finish_row_callee
    png_do_read_interlace_callee["png_do_read_interlace"]
    png_push_process_row -->|"call"| png_do_read_interlace_callee
    None_callee[""]
    png_push_process_row --->|"indirect"| None_callee
    png_read_push_finish_row_callee["png_read_push_finish_row"]
    png_push_process_row -->|"call"| png_read_push_finish_row_callee
    None_callee[""]
    png_push_process_row --->|"indirect"| None_callee
    png_read_push_finish_row_callee["png_read_push_finish_row"]
    png_push_process_row -->|"call"| png_read_push_finish_row_callee
    None_callee[""]
    png_push_process_row --->|"indirect"| None_callee
    png_read_push_finish_row_callee["png_read_push_finish_row"]
    png_push_process_row -->|"call"| png_read_push_finish_row_callee
    None_callee[""]
    png_push_process_row --->|"indirect"| None_callee
    png_read_push_finish_row_callee["png_read_push_finish_row"]
    png_push_process_row -->|"call"| png_read_push_finish_row_callee
    None_callee[""]
    png_push_process_row --->|"indirect"| None_callee
    png_read_push_finish_row_callee["png_read_push_finish_row"]
    png_push_process_row -->|"call"| png_read_push_finish_row_callee
    None_callee[""]
    png_push_process_row --->|"indirect"| None_callee
    png_read_push_finish_row_callee["png_read_push_finish_row"]
    png_push_process_row -->|"call"| png_read_push_finish_row_callee
    None_callee[""]
    png_push_process_row --->|"indirect"| None_callee
    png_read_push_finish_row_callee["png_read_push_finish_row"]
    png_push_process_row -->|"call"| png_read_push_finish_row_callee
    None_callee[""]
    png_push_process_row --->|"indirect"| None_callee
    png_read_push_finish_row_callee["png_read_push_finish_row"]
    png_push_process_row -->|"call"| png_read_push_finish_row_callee
    None_callee[""]
    png_push_process_row --->|"indirect"| None_callee
    png_read_push_finish_row_callee["png_read_push_finish_row"]
    png_push_process_row -->|"call"| png_read_push_finish_row_callee
    None_callee[""]
    png_push_process_row --->|"indirect"| None_callee
    png_read_push_finish_row_callee["png_read_push_finish_row"]
    png_push_process_row -->|"call"| png_read_push_finish_row_callee
    None_callee[""]
    png_push_process_row --->|"indirect"| None_callee
    png_read_push_finish_row_callee["png_read_push_finish_row"]
    png_push_process_row -->|"call"| png_read_push_finish_row_callee
    None_callee[""]
    png_push_process_row --->|"indirect"| None_callee
    png_read_push_finish_row_callee["png_read_push_finish_row"]
    png_push_process_row -->|"call"| png_read_push_finish_row_callee
    None_callee[""]
    png_push_process_row --->|"indirect"| None_callee
    png_read_push_finish_row_callee["png_read_push_finish_row"]
    png_push_process_row -->|"call"| png_read_push_finish_row_callee
    None_callee[""]
    png_push_process_row --->|"indirect"| None_callee
    png_read_push_finish_row_callee["png_read_push_finish_row"]
    png_push_process_row -->|"call"| png_read_push_finish_row_callee
    None_callee[""]
    png_push_process_row --->|"indirect"| None_callee
    png_read_push_finish_row_callee["png_read_push_finish_row"]
    png_push_process_row -->|"call"| png_read_push_finish_row_callee
    None_callee[""]
    png_push_process_row --->|"indirect"| None_callee
    png_read_push_finish_row_callee["png_read_push_finish_row"]
    png_push_process_row -->|"call"| png_read_push_finish_row_callee
    None_callee[""]
    png_push_process_row --->|"indirect"| None_callee
    png_read_push_finish_row_callee["png_read_push_finish_row"]
    png_push_process_row -->|"call"| png_read_push_finish_row_callee
    None_callee[""]
    png_push_process_row --->|"indirect"| None_callee
    png_read_push_finish_row_callee["png_read_push_finish_row"]
    png_push_process_row -->|"call"| png_read_push_finish_row_callee
    None_callee[""]
    png_push_process_row --->|"indirect"| None_callee
    png_read_push_finish_row_callee["png_read_push_finish_row"]
    png_push_process_row -->|"call"| png_read_push_finish_row_callee
    None_callee[""]
    png_push_process_row --->|"indirect"| None_callee
    png_read_push_finish_row_callee["png_read_push_finish_row"]
    png_push_process_row -->|"call"| png_read_push_finish_row_callee
    None_callee[""]
    png_push_process_row --->|"indirect"| None_callee
    png_read_push_finish_row_callee["png_read_push_finish_row"]
    png_push_process_row -->|"call"| png_read_push_finish_row_callee
    None_callee[""]
    png_push_process_row --->|"indirect"| None_callee
    png_read_push_finish_row_callee["png_read_push_finish_row"]
    png_push_process_row -->|"call"| png_read_push_finish_row_callee
    None_callee[""]
    png_push_process_row --->|"indirect"| None_callee
    png_read_push_finish_row_callee["png_read_push_finish_row"]
    png_push_process_row -->|"call"| png_read_push_finish_row_callee
    png_error_callee["png_error"]
    png_push_process_row -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_push_process_row -->|"call"| png_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_process_IDAT_data` | `—` | `0x393954` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_read_filter_row` | `—` | `0x31e1b0` | `0x393b9c` | No | Yes | png_read_filter_row |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x393bb0` | No | Yes | memcpy |
| `png_do_read_transformations` | `—` | `0x31a840` | `0x393bc4` | No | Yes | png_do_read_transformations |
| `png_error` | `—` | `0x32b3a0` | `0x393be8` | No | Yes | png_error |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x393c28` | Yes | No |  |
| `png_read_push_finish_row` | `—` | `0x394220` | `0x393c30` | No | No |  |
| `png_do_read_interlace` | `—` | `0x3314c0` | `0x393c60` | No | Yes | png_do_read_interlace |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x393ca4` | Yes | No |  |
| `png_read_push_finish_row` | `—` | `0x394220` | `0x393cac` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x393ce4` | Yes | No |  |
| `png_read_push_finish_row` | `—` | `0x394220` | `0x393cec` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x393d14` | Yes | No |  |
| `png_read_push_finish_row` | `—` | `0x394220` | `0x393d1c` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x393d44` | Yes | No |  |
| `png_read_push_finish_row` | `—` | `0x394220` | `0x393d4c` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x393d74` | Yes | No |  |
| `png_read_push_finish_row` | `—` | `0x394220` | `0x393d7c` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x393db8` | Yes | No |  |
| `png_read_push_finish_row` | `—` | `0x394220` | `0x393dc0` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x393de8` | Yes | No |  |
| `png_read_push_finish_row` | `—` | `0x394220` | `0x393df0` | No | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x393e2c` | Yes | No |  |
| `png_read_push_finish_row` | `—` | `0x394220` | `0x393e34` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x393e60` | Yes | No |  |
| `png_read_push_finish_row` | `—` | `0x394220` | `0x393e68` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x393ea4` | Yes | No |  |
| `png_read_push_finish_row` | `—` | `0x394220` | `0x393eac` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x393ed4` | Yes | No |  |
| `png_read_push_finish_row` | `—` | `0x394220` | `0x393edc` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x393f04` | Yes | No |  |
| `png_read_push_finish_row` | `—` | `0x394220` | `0x393f0c` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x393f4c` | Yes | No |  |
| `png_read_push_finish_row` | `—` | `0x394220` | `0x393f54` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x393f80` | Yes | No |  |
| `png_read_push_finish_row` | `—` | `0x394220` | `0x393f88` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x393fb4` | Yes | No |  |
| `png_read_push_finish_row` | `—` | `0x394220` | `0x393fbc` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x393fe8` | Yes | No |  |
| `png_read_push_finish_row` | `—` | `0x394220` | `0x393ff0` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x39401c` | Yes | No |  |
| `png_read_push_finish_row` | `—` | `0x394220` | `0x394024` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x394064` | Yes | No |  |
| `png_read_push_finish_row` | `—` | `0x394220` | `0x39406c` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3940a8` | Yes | No |  |
| `png_read_push_finish_row` | `—` | `0x394220` | `0x3940b0` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3940f0` | Yes | No |  |
| `png_read_push_finish_row` | `—` | `0x394220` | `0x3940f8` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x394124` | Yes | No |  |
| `png_read_push_finish_row` | `—` | `0x394220` | `0x39412c` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x394158` | Yes | No |  |
| `png_read_push_finish_row` | `—` | `0x394220` | `0x394160` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3941a0` | Yes | No |  |
| `png_read_push_finish_row` | `—` | `0x394220` | `0x3941a8` | No | No |  |
| `png_error` | `—` | `0x32b3a0` | `0x3941f4` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x394204` | No | Yes | png_error |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a100` | — | — | INDIRECTION | No | Yes |
| `0x894c48` | — | — | DATA | No | Yes |
| `0x393a34` | png_process_IDAT_data | — | UNCONDITIONAL_CALL | Yes | Yes |
