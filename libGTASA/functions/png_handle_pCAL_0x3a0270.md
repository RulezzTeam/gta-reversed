# Function: `png_handle_pCAL`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a0270` |
| **Signature** | `void png_handle_pCAL(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 200 |
| **Body Range** | `0x3a0270` .. `0x3a058f` |

## Function Metadata

**Comment:**

pngrutil.c:2230
DWARF DIE: 18091d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a0270
 * Signature: void png_handle_pCAL(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_free @ 0x32cd20 | (global)
 * CALLEE: png_malloc_base @ 0x32bd40 | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: png_read_data @ 0x31cf50 | (global)
 * CALLEE: png_calculate_crc @ 0x32a910 | (global)
 * CALLEE: png_crc_finish @ 0x39e2b8 | (global)
 * CALLEE: png_chunk_benign_error @ 0x3210d0 | (global)
 * CALLEE: png_malloc_warn @ 0x325120 | (global)
 * CALLEE: png_set_pCAL @ 0x32e850 | (global)
 * CALLEE: png_chunk_error @ 0x31fe80 | (global)
 * TYPE: uint | uint
 * TYPE: byte * | byte
 * TYPE: ulong | ulong
 * TYPE: typedef png_charpp char * * | typedef png_charpp char
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 */

/* pngrutil.c:2230
   DWARF DIE: 18091d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_handle_pCAL(png_structrp png_ptr,png_inforp info_ptr,png_uint_32 length)

{
  byte *units;
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  png_charpp params;
  char *error_message;
  long lVar5;
  png_bytep data;
  ulong length_00;
  uint X0;
  ulong size;
  uint X1;
  uint type;
  byte *pbVar6;
  
                    /* Unresolved local var: png_bytep endptr@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: png_bytep buf@[???]
                       Unresolved local var: png_int_32 X1@[???]
                       Unresolved local var: png_int_32 X0@[???]
                       Unresolved local var: png_byte type@[???]
                       Unresolved local var: png_byte nparams@[???]
                       Unresolved local var: png_bytep buffer@[???]
                       Unresolved local var: png_bytep units@[???]
                       Unresolved local var: png_charpp params@[???] */
  length_00 = (ulong)length;
  if ((png_ptr->mode & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(png_ptr,"missing IHDR");
  }
  if ((png_ptr->mode >> 2 & 1) != 0) {
    png_crc_finish(png_ptr,length);
    error_message = "out of place";
    goto LAB_003a047c;
  }
  if ((info_ptr != (png_inforp)0x0) && ((*(byte *)((long)&info_ptr->valid + 1) >> 2 & 1) != 0)) {
    png_crc_finish(png_ptr,length);
    error_message = "duplicate";
    goto LAB_003a047c;
  }
                    /* Begin: inline png_bytep png_read_buffer(png_structrp png_ptr,
                       png_alloc_size_t new_size, int warn)
                       Unresolved local var: png_bytep buffer@[???] */
  data = png_ptr->read_buffer;
  size = (ulong)(length + 1);
  if (data == (png_bytep)0x0) {
LAB_003a02e0:
    data = png_malloc_base(png_ptr,size);
    if (data != (png_bytep)0x0) {
      memset(data,0,size);
      png_ptr->read_buffer = data;
      png_ptr->read_buffer_size = size;
      goto LAB_003a030c;
    }
    png_crc_finish(png_ptr,length);
  }
  else {
    if (png_ptr->read_buffer_size < size) {
      png_ptr->read_buffer = (png_bytep)0x0;
      png_ptr->read_buffer_size = 0;
      png_free(png_ptr,data);
      goto LAB_003a02e0;
    }
LAB_003a030c:
                    /* Begin: inline void png_crc_read(png_structrp png_ptr, png_bytep buf,
                       png_uint_32 length) */
    png_read_data(png_ptr,data,length_00);
    png_calculate_crc(png_ptr,data,length_00);
    iVar4 = png_crc_finish(png_ptr,0);
    if (iVar4 != 0) {
      return;
    }
    pbVar1 = data + length_00;
    *pbVar1 = 0;
    units = data + 10;
    do {
      pbVar6 = units;
      units = pbVar6 + 1;
    } while (pbVar6[-10] != 0);
    if ((long)pbVar1 - (long)(pbVar6 + -10) < 0xd) {
      error_message = "invalid";
      goto LAB_003a047c;
    }
    X0 = (uint)pbVar6[-9] << 0x18 | (uint)pbVar6[-8] << 0x10 | (uint)pbVar6[-7] << 8 |
         (uint)pbVar6[-6];
    if ((char)pbVar6[-9] < '\0') {
      X0 = -(-X0 & 0x7fffffff);
    }
    X1 = (uint)pbVar6[-5] << 0x18 | (uint)pbVar6[-4] << 0x10 | (uint)pbVar6[-3] << 8 |
         (uint)pbVar6[-2];
    if ((char)pbVar6[-5] < '\0') {
      X1 = -(-X1 & 0x7fffffff);
    }
    bVar2 = pbVar6[-1];
    bVar3 = *pbVar6;
    if ((((bVar2 == 0) && (bVar3 != 2)) || ((bVar2 - 1 < 2 && (bVar3 != 3)))) ||
       ((type = (uint)bVar2, type == 3 && (bVar3 != 4)))) {
      error_message = "invalid parameter count";
      goto LAB_003a047c;
    }
    if (3 < type) {
      png_chunk_benign_error(png_ptr,"unrecognized equation type");
    }
    do {
      pbVar6 = pbVar6 + 1;
    } while (*pbVar6 != 0);
    params = png_malloc_warn(png_ptr,(ulong)bVar3 << 3);
    if (params != (png_charpp)0x0) {
      if (bVar3 != 0) {
        lVar5 = 0;
        do {
          pbVar6 = pbVar6 + 1;
          params[lVar5] = (char *)pbVar6;
          while( true ) {
            if (pbVar1 < pbVar6) {
              png_free(png_ptr,params);
              error_message = "invalid data";
              goto LAB_003a047c;
            }
            if (*pbVar6 == 0) break;
            pbVar6 = pbVar6 + 1;
          }
          lVar5 = lVar5 + 1;
        } while (lVar5 < (long)(ulong)bVar3);
      }
      png_set_pCAL(png_ptr,info_ptr,(png_const_charp)data,X0,X1,type,(uint)bVar3,
                   (png_const_charp)units,params);
      png_free(png_ptr,params);
      return;
    }
  }
  error_message = "out of memory";
LAB_003a047c:
  png_chunk_benign_error(png_ptr,error_message);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a0294` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x3a0294` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3a0298` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x3a02a0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 4 | `0x3a02a0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x3a02a0` | **CBRANCH** | `` | `(ram, 0x3a0580, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3a02a4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x3a02a4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 8 | `0x3a02a4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x3a02a4` | **CBRANCH** | `` | `(ram, 0x3a0360, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3a02a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x3a02a8` | **CBRANCH** | `` | `(ram, 0x3a02b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3a02ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x3a02ac` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3a02ac` | **INT_ADD** | `(unique, 0x100001df, 8)` | `(unique, 0x100001d7, 8), (const, 0x1, 8)` | Integer addition |
| 15 | `0x3a02ac` | **CAST** | `(unique, 0x100001d7, 8)` | `(unique, 0x1000016d, 8)` | Type cast without changing bit representation |
| 16 | `0x3a02ac` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001df, 8)` | Type cast without changing bit representation |
| 17 | `0x3a02b0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000122, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 18 | `0x3a02b0` | **CBRANCH** | `` | `(ram, 0x3a0378, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3a02b0` | **INT_RIGHT** | `(unique, 0x10000121, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 20 | `0x3a02b0` | **INT_AND** | `(unique, 0x10000122, 1)` | `(unique, 0x10000121, 1), (const, 0x1, 1)` | Bitwise AND |
| 21 | `0x3a02b4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x3a02b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x490, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3a02b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer addition |
| 24 | `0x3a02b8` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x3a02bc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 26 | `0x3a02bc` | **CBRANCH** | `` | `(ram, 0x3a02e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3a02c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x3a02c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x498, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3a02c4` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (register, 0x40b8, 8)` | Unsigned integer less-than (<) |
| 30 | `0x3a02c8` | **CBRANCH** | `` | `(ram, 0x3a030c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 31 | `0x3a02cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x490, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3a02d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 33 | `0x3a02d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 34 | `0x3a02d8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x498, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3a02dc` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x40a8, 8)` | Direct function call |
| 36 | `0x3a02e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32bd40, 8), (register, 0x4000, 8), (register, 0x40b8, 8)` | Direct function call |
| 37 | `0x3a02f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x3a02f0` | **CBRANCH** | `` | `(ram, 0x3a03c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x3a0300` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 40 | `0x3a0304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 41 | `0x3a0304` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x490, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3a0308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b8, 8)` | Store value to memory address |
| 43 | `0x3a0308` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x498, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3a030c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x3a031c` | **CALL** | `` | `(ram, 0x31cf50, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (re...` | Direct function call |
| 46 | `0x3a032c` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (re...` | Direct function call |
| 47 | `0x3a0338` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 48 | `0x3a033c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 49 | `0x3a033c` | **CBRANCH** | `` | `(ram, 0x3a0390, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 50 | `0x3a035c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 51 | `0x3a0368` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 52 | `0x3a0370` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x816dc8, 8)` | Direct copy/assignment of a value |
| 53 | `0x3a0374` | **BRANCH** | `` | `(ram, 0x3a047c, 1)` | Unconditional jump to target address |
| 54 | `0x3a0380` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 55 | `0x3a0388` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x815575, 8)` | Direct copy/assignment of a value |
| 56 | `0x3a038c` | **BRANCH** | `` | `(ram, 0x3a047c, 1)` | Unconditional jump to target address |
| 57 | `0x3a0390` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x3a0394` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x3a0398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1)` | Store value to memory address |
| 60 | `0x3a0398` | **COPY** | `(unique, 0x100001bf, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 61 | `0x3a039c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b0, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x3a039c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 63 | `0x3a039c` | **MULTIEQUAL** | `(unique, 0x100001cf, 8)` | `(unique, 0x100001bf, 8), (unique, 0x100001c7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x3a039c` | **COPY** | `(register, 0x40b0, 8)` | `(unique, 0x100001cf, 8)` | Direct copy/assignment of a value |
| 65 | `0x3a03a0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x3a03a4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4d400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 67 | `0x3a03a4` | **CBRANCH** | `` | `(ram, 0x3a039c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 68 | `0x3a03a4` | **COPY** | `(unique, 0x100001c7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 69 | `0x3a03a8` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x40b0, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x3a03ac` | **INT_SUB** | `(register, 0x4040, 8)` | `(unique, 0x100001e7, 8), (unique, 0x100001ef, 8)` | Integer subtraction |
| 71 | `0x3a03ac` | **CAST** | `(unique, 0x100001e7, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 72 | `0x3a03ac` | **CAST** | `(unique, 0x100001ef, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 73 | `0x3a03b4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 8), (const, 0xd, 8)` | Signed integer less-than (<) |
| 74 | `0x3a03b4` | **CBRANCH** | `` | `(ram, 0x3a03dc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 75 | `0x3a03bc` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x836ac5, 8)` | Direct copy/assignment of a value |
| 76 | `0x3a03c0` | **BRANCH** | `` | `(ram, 0x3a047c, 1)` | Unconditional jump to target address |
| 77 | `0x3a03cc` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 78 | `0x3a03d4` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x81823d, 8)` | Direct copy/assignment of a value |
| 79 | `0x3a03d8` | **BRANCH** | `` | `(ram, 0x3a047c, 1)` | Unconditional jump to target address |
| 80 | `0x3a03dc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b0, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x3a03dc` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 82 | `0x3a03e0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b0, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x3a03e0` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 84 | `0x3a03e4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b0, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x3a03e4` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 86 | `0x3a03e8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b0, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x3a03e8` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 88 | `0x3a03ec` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x18, 4)` | Left bit shift |
| 89 | `0x3a03ec` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 90 | `0x3a03f0` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4048, 4), (const, 0x10, 4)` | Left bit shift |
| 91 | `0x3a03f0` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x4fd00, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 92 | `0x3a03f0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 93 | `0x3a03f4` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4050, 4), (const, 0x8, 4)` | Left bit shift |
| 94 | `0x3a03f4` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x28800, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 95 | `0x3a03f4` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 96 | `0x3a03f8` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x28800, 4), (register, 0x4058, 4)` | Bitwise OR |
| 97 | `0x3a03f8` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 98 | `0x3a03fc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100001f7, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 99 | `0x3a03fc` | **CBRANCH** | `` | `(ram, 0x3a040c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 100 | `0x3a03fc` | **CAST** | `(unique, 0x100001f7, 1)` | `(unique, 0x4d400, 1)` | Type cast without changing bit representation |
| 101 | `0x3a0400` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(unique, 0x5a100, 4)` | Two's complement negation (unary minus) |
| 102 | `0x3a0404` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56900, 4), (const, 0x7fffffff, 4)` | Bitwise AND |
| 103 | `0x3a0408` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(unique, 0x24300, 4)` | Two's complement negation (unary minus) |
| 104 | `0x3a040c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b0, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x3a040c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 106 | `0x3a040c` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x5a100, 4), (unique, 0x56900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x3a0410` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x3a0410` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 109 | `0x3a0414` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b0, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x3a0414` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 111 | `0x3a0418` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x3a0418` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 113 | `0x3a041c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x18, 4)` | Left bit shift |
| 114 | `0x3a041c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 115 | `0x3a0420` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4048, 4), (const, 0x10, 4)` | Left bit shift |
| 116 | `0x3a0420` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x4fd00, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 117 | `0x3a0420` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 118 | `0x3a0424` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4050, 4), (const, 0x8, 4)` | Left bit shift |
| 119 | `0x3a0424` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x28800, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 120 | `0x3a0424` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 121 | `0x3a0428` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x28800, 4), (register, 0x4058, 4)` | Bitwise OR |
| 122 | `0x3a0428` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 123 | `0x3a042c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100001f8, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 124 | `0x3a042c` | **CBRANCH** | `` | `(ram, 0x3a043c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 125 | `0x3a042c` | **CAST** | `(unique, 0x100001f8, 1)` | `(unique, 0x4d400, 1)` | Type cast without changing bit representation |
| 126 | `0x3a0430` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(unique, 0x5a100, 4)` | Two's complement negation (unary minus) |
| 127 | `0x3a0434` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56900, 4), (const, 0x7fffffff, 4)` | Bitwise AND |
| 128 | `0x3a0438` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(unique, 0x24300, 4)` | Two's complement negation (unary minus) |
| 129 | `0x3a043c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x3a043c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 131 | `0x3a043c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x5a100, 4), (unique, 0x56900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x3a0440` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 133 | `0x3a0440` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 134 | `0x3a0444` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40d0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 135 | `0x3a0444` | **CBRANCH** | `` | `(ram, 0x3a0450, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 136 | `0x3a0444` | **INT_ZEXT** | `(register, 0x40d0, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 137 | `0x3a0448` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d400, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 138 | `0x3a044c` | **CBRANCH** | `` | `(ram, 0x3a0474, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 139 | `0x3a0450` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer subtraction |
| 140 | `0x3a0458` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 141 | `0x3a0458` | **CBRANCH** | `` | `(ram, 0x3a0464, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 142 | `0x3a045c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d400, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 143 | `0x3a0460` | **CBRANCH** | `` | `(ram, 0x3a0474, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 144 | `0x3a0464` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 145 | `0x3a0464` | **INT_ZEXT** | `(register, 0x40d0, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 146 | `0x3a0468` | **CBRANCH** | `` | `(ram, 0x3a04a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 147 | `0x3a046c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d400, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 148 | `0x3a0470` | **CBRANCH** | `` | `(ram, 0x3a04a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 149 | `0x3a0478` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x816f4a, 8)` | Direct copy/assignment of a value |
| 150 | `0x3a047c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (re...` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x3a049c` | **CALL** | `` | `(ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 152 | `0x3a049c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 153 | `0x3a04a0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (register, 0x40d0, 4)` | Unsigned integer less-than (<) |
| 154 | `0x3a04a8` | **CBRANCH** | `` | `(ram, 0x3a04bc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 155 | `0x3a04b8` | **CALL** | `` | `(ram, 0x3210d0, 8), (register, 0x4000, 8), (unique, 0x1000015d, 8)` | Direct function call |
| 156 | `0x3a04b8` | **COPY** | `(unique, 0x1000015d, 8)` | `(const, 0x816f62, 8)` | Direct copy/assignment of a value |
| 157 | `0x3a04bc` | **PTRADD** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x3a04bc` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 159 | `0x3a04bc` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x3a04c0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 161 | `0x3a04c0` | **CBRANCH** | `` | `(ram, 0x3a04bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 162 | `0x3a04c4` | **INT_LEFT** | `(register, 0x4008, 8)` | `(register, 0x40c8, 8), (const, 0x3, 8)` | Left bit shift |
| 163 | `0x3a04cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325120, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 164 | `0x3a04d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 165 | `0x3a04d4` | **CBRANCH** | `` | `(ram, 0x3a03d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 166 | `0x3a04d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4d400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 167 | `0x3a04d8` | **CBRANCH** | `` | `(ram, 0x3a0514, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 168 | `0x3a04dc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 169 | `0x3a04e0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x3a04e0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x3a04e0` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x100001b5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x3a04e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100001f9, 8)` | Store value to memory address |
| 173 | `0x3a04e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x3a04e8` | **CAST** | `(unique, 0x100001f9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 175 | `0x3a04ec` | **INT_LESS** | `(unique, 0x100001bd, 1)` | `(unique, 0x24100, 8), (unique, 0x100001b5, 8)` | Unsigned integer less-than (<) |
| 176 | `0x3a04ec` | **CBRANCH** | `` | `(ram, 0x3a0568, 1), (unique, 0x100001bd, 1)` | Conditional branch based on boolean condition |
| 177 | `0x3a04ec` | **MULTIEQUAL** | `(unique, 0x100001b5, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x3a04f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100001b5, 8)` | Load value from memory address |
| 179 | `0x3a04f4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 180 | `0x3a04f4` | **CBRANCH** | `` | `(ram, 0x3a0508, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 181 | `0x3a04f8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001b5, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x3a0508` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 183 | `0x3a0510` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x10000201, 8)` | Signed integer less-than (<) |
| 184 | `0x3a0510` | **CBRANCH** | `` | `(ram, 0x3a04e0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 185 | `0x3a0510` | **CAST** | `(unique, 0x10000201, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 186 | `0x3a053c` | **CALL** | `` | `(ram, 0x32e850, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 187 | `0x3a053c` | **INT_ZEXT** | `(register, 0x4030, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 188 | `0x3a053c` | **CAST** | `(unique, 0x10000209, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 189 | `0x3a053c` | **CAST** | `(unique, 0x10000211, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 190 | `0x3a0564` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 191 | `0x3a0564` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 192 | `0x3a0570` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 193 | `0x3a0578` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x816f7d, 8)` | Direct copy/assignment of a value |
| 194 | `0x3a057c` | **BRANCH** | `` | `(ram, 0x3a047c, 1)` | Unconditional jump to target address |
| 195 | `0x3a058c` | **CALL** | `` | `(ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x10000155, 8)` | Direct function call |
| 196 | `0x3a058c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 197 | `0x3a058c` | **COPY** | `(unique, 0x10000155, 8)` | `(const, 0x816dd5, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_2COMP | Two's complement negation (unary minus) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| type | (register, 0x40d0, 4) | ? | — | 467 | 1622 | 1155 |
| pbVar6 | (unique, 0x23700, 8) | ? | — | 535 | 2025 | 1490 |
| pbVar6 | (unique, 0x23700, 8) | ? | — | 565 | 2013 | 1448 |
| pbVar6 | (unique, 0x100001b5, 8) | ? | — | 555 | 2013 | 1458 |
| pbVar6 | (register, 0x40b0, 8) | ? | — | 210 | 2018 | 1808 |
| pbVar6 | (register, 0x40d8, 8) | ? | — | 517 | 1634 | 1117 |
| pbVar6 | (register, 0x40d8, 8) | ? | — | 535 | 1633 | 1098 |
| pbVar6 | (register, 0x40d8, 8) | ? | — | 517 | 1634 | 1117 |
| size | (register, 0x40b8, 8) | ? | — | 78 | 128 | 50 |
| X1 | (unique, 0x56900, 4) | ? | — | 413 | 1680 | 1267 |
| X1 | (unique, 0x5a100, 4) | ? | — | 402 | 1680 | 1278 |
| X1 | (register, 0x40c0, 4) | ? | — | 625 | 1680 | 1055 |
| params | (register, 0x4000, 8) | ? | — | 525 | 2012 | 1487 |
| error_message | (unique, 0x23700, 8) | ? | — | 242 | 1300 | 1058 |
| error_message | (unique, 0x23700, 8) | ? | — | 489 | 1300 | 811 |
| error_message | (unique, 0x23700, 8) | ? | — | 590 | 1300 | 710 |
| error_message | (register, 0x4008, 8) | ? | — | 291 | 1300 | 1009 |
| error_message | (register, 0x4008, 8) | ? | — | 680 | 1300 | 620 |
| error_message | (register, 0x4008, 8) | ? | — | 697 | 1300 | 603 |
| error_message | (register, 0x4008, 8) | ? | — | 710 | 1300 | 590 |
| bVar3 | (unique, 0x4d400, 1) | ? | — | 419 | 1394 | 975 |
| iVar4 | (register, 0x4000, 4) | ? | — | 144 | 145 | 1 |
| length_00 | (register, 0x40b0, 8) | ? | — | 48 | 195 | 147 |
| X0 | (unique, 0x56900, 4) | ? | — | 352 | 1665 | 1313 |
| X0 | (unique, 0x5a100, 4) | ? | — | 341 | 1665 | 1324 |
| X0 | (register, 0x40b8, 4) | ? | — | 625 | 1665 | 1040 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 598 | 1470 | 872 |
| lVar5 | (register, 0x4040, 8) | ? | — | 598 | 2012 | 1414 |
| lVar5 | (register, 0x4040, 8) | ? | — | 531 | 1470 | 939 |
| data | (register, 0x4000, 8) | ? | — | 115 | 1583 | 1468 |
| data | (register, 0x40a8, 8) | ? | — | 134 | 2027 | 1893 |
| data | (register, 0x40a8, 8) | ? | — | 71 | 1583 | 1512 |
| pbVar1 | (unique, 0x24100, 8) | ? | — | 195 | 2021 | 1826 |
| bVar2 | (unique, 0x4d400, 1) | ? | — | 416 | 1622 | 1206 |
| units | (unique, 0x23700, 8) | ? | — | 216 | 2028 | 1812 |
| units | (unique, 0x100001bf, 8) | ? | — | 1592 | 2016 | 424 |
| units | (unique, 0x100001c7, 8) | ? | — | 1592 | 2017 | 425 |
| units | (unique, 0x100001cf, 8) | ? | — | 1592 | 2018 | 426 |
| png_ptr | (register, 0x4000, 8) | ? | — | 111 | 2011 | 1900 |
| info_ptr | (register, 0x4008, 8) | ? | — | 60 | 2004 | 1944 |
| length | (register, 0x4010, 4) | ? | — | 48 | 702 | 654 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| length | typedef png_uint_32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pbVar6 | (unique, 0x100001b5, 8) | 0x3a04ec | MULTIEQUAL@0x3a04e0, INT_LESS@0x3a04ec, LOAD@0x3a04f0, PTRADD@0x3a04f8 |
| pbVar6 | (register, 0x40d8, 8) | 0x3a04bc | PTRADD@0x3a04bc |
| pbVar6 | (register, 0x40d8, 8) | 0x3a04e0 | PTRADD@0x3a04e0 |
| X1 | (register, 0x40c0, 4) | 0x3a043c | CALL@0x3a053c |
| error_message | (register, 0x4008, 8) | 0x3a047c | CALL@0x3a049c |
| X0 | (register, 0x40b8, 4) | 0x3a040c | CALL@0x3a053c |
| lVar5 | (register, 0x4040, 8) | 0x3a04e0 | PTRADD@0x3a04e8, INT_ADD@0x3a0508 |
| data | (register, 0x40a8, 8) | 0x3a030c | CALL@0x3a031c, CALL@0x3a032c, PTRADD@0x3a0390, PTRADD@0x3a0394, CAST@0x3a053c |
| units | (unique, 0x100001cf, 8) | 0x3a039c | COPY@0x3a039c |

### SSA Def-Use Graph

Nodes: 41 | Edges: 159

## Decompiler AST

Nodes: 442 | Edges: 441

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a0270 | — |
| block_1 | BlockNode | B1 | 0x3a0580 | — |
| block_2 | BlockNode | B2 | 0x3a02a4 | — |
| block_3 | BlockNode | B3 | 0x3a0360 | — |
| block_4 | BlockNode | B4 | 0x3a02a8 | — |
| block_5 | BlockNode | B5 | 0x3a02ac | — |
| block_6 | BlockNode | B6 | 0x3a0378 | — |
| block_7 | BlockNode | B7 | 0x3a02b4 | — |
| block_8 | BlockNode | B8 | 0x3a02c0 | — |
| block_9 | BlockNode | B9 | 0x3a02cc | — |
| block_10 | BlockNode | B10 | 0x3a02e0 | — |
| block_11 | BlockNode | B11 | 0x3a02f4 | — |
| block_12 | BlockNode | B12 | 0x3a03c4 | — |
| block_13 | BlockNode | B13 | 0x3a030c | — |
| block_14 | BlockNode | B14 | 0x3a0340 | — |
| block_15 | BlockNode | B15 | 0x3a0390 | — |
| block_16 | BlockNode | B16 | 0x3a039c | — |
| block_17 | BlockNode | B17 | 0x3a03a8 | — |
| block_18 | BlockNode | B18 | 0x3a03b8 | — |
| block_19 | BlockNode | B19 | 0x3a03dc | — |
| block_20 | BlockNode | B20 | 0x3a0400 | — |
| block_21 | BlockNode | B21 | 0x3a040c | — |
| block_22 | BlockNode | B22 | 0x3a0430 | — |
| block_23 | BlockNode | B23 | 0x3a043c | — |
| block_24 | BlockNode | B24 | 0x3a0448 | — |
| block_25 | BlockNode | B25 | 0x3a0450 | — |
| block_26 | BlockNode | B26 | 0x3a045c | — |
| block_27 | BlockNode | B27 | 0x3a0464 | — |
| block_28 | BlockNode | B28 | 0x3a046c | — |
| block_29 | BlockNode | B29 | 0x3a0474 | — |
| block_30 | BlockNode | B30 | 0x3a04a0 | — |
| block_31 | BlockNode | B31 | 0x3a04ac | — |
| block_32 | BlockNode | B32 | 0x3a04bc | — |
| block_33 | BlockNode | B33 | 0x3a04c4 | — |
| block_34 | BlockNode | B34 | 0x3a04d8 | — |
| block_35 | BlockNode | B35 | 0x3a04dc | — |
| block_36 | BlockNode | B36 | 0x3a04e0 | — |
| block_37 | BlockNode | B37 | 0x3a04ec | — |
| block_38 | BlockNode | B38 | 0x3a0568 | — |
| block_39 | BlockNode | B39 | 0x3a04f0 | — |
| block_40 | BlockNode | B40 | 0x3a04f8 | — |
| block_41 | BlockNode | B41 | 0x3a0508 | — |
| block_42 | BlockNode | B42 | 0x3a0514 | — |
| block_43 | BlockNode | B43 | 0x3a03d0 | — |
| block_44 | BlockNode | B44 | 0x3a047c | — |
| stmt_0 | StmtNode | load | 0x3a0294 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3a0294 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a0298 | 2 |
| expr_5 | ExprNode | (register, 0x40b0, 8) (register, 0x4010, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a02a0 | 3 |
| expr_7 | ExprNode | (unique, 0x30a00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a02a0 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3a02a0 | 5 |
| expr_11 | ExprNode | None (ram, 0x3a0580, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a02a4 | 6 |
| expr_13 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a02a4 | 7 |
| expr_15 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3a02a4 | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3a02a4 | 9 |
| expr_19 | ExprNode | None (ram, 0x3a0360, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a02a8 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x3a02a8 | 11 |
| expr_23 | ExprNode | None (ram, 0x3a02b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x3a02ac | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3a02ac | 13 |
| expr_27 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3a02ac | 14 |
| expr_29 | ExprNode | (unique, 0x100001df, 8) (unique, 0x100001d7, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3a02ac | 15 |
| expr_31 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x1000016d, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3a02ac | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001df, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3a02b0 | 17 |
| expr_35 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000122, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x3a02b0 | 18 |
| expr_37 | ExprNode | None (ram, 0x3a0378, 1), (unique, 0x30c00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3a02b0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000121, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3a02b0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000122, 1) (unique, 0x10000121, 1), (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | load | 0x3a02b4 | 21 |
| expr_43 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a02b4 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x490, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3a02b8 | 23 |
| expr_47 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3a02b8 | 24 |
| expr_49 | ExprNode | (register, 0x40b8, 8) (unique, 0x22f00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a02bc | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x3a02bc | 26 |
| expr_53 | ExprNode | None (ram, 0x3a02e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | load | 0x3a02c0 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a02c0 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x498, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3a02c4 | 29 |
| expr_59 | ExprNode | (register, 0x105, 1) (register, 0x4040, 8), (register, 0x40b8, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x3a02c8 | 30 |
| expr_61 | ExprNode | None (ram, 0x3a030c, 1), (register, 0x105, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3a02cc | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x490, 8) | — | — |
| stmt_64 | StmtNode | store | 0x3a02d8 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | store | 0x3a02d8 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3a02d8 | 34 |
| expr_69 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x498, 8) | — | — |
| stmt_70 | StmtNode | call | 0x3a02dc | 35 |
| expr_71 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_72 | StmtNode | call | 0x3a02e8 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x32bd40, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_74 | StmtNode | assignment | 0x3a02f0 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x3a02f0 | 38 |
| expr_77 | ExprNode | None (ram, 0x3a03c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | call | 0x3a0300 | 39 |
| expr_79 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_80 | StmtNode | store | 0x3a0304 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3a0304 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x490, 8) | — | — |
| stmt_84 | StmtNode | store | 0x3a0308 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3a0308 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x498, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3a030c | 44 |
| expr_89 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | call | 0x3a031c | 45 |
| expr_91 | ExprNode | None (ram, 0x31cf50, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (regis... | — | — |
| stmt_92 | StmtNode | call | 0x3a032c | 46 |
| expr_93 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (regis... | — | — |
| stmt_94 | StmtNode | call | 0x3a0338 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3a033c | 48 |
| expr_97 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x3a033c | 49 |
| expr_99 | ExprNode | None (ram, 0x3a0390, 1), (unique, 0x31500, 1) | — | — |
| stmt_100 | StmtNode | return | 0x3a035c | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | call | 0x3a0368 | 51 |
| expr_103 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3a0370 | 52 |
| expr_105 | ExprNode | (register, 0x4008, 8) (const, 0x816dc8, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x3a0374 | 53 |
| expr_107 | ExprNode | None (ram, 0x3a047c, 1) | — | — |
| stmt_108 | StmtNode | call | 0x3a0380 | 54 |
| expr_109 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3a0388 | 55 |
| expr_111 | ExprNode | (register, 0x4008, 8) (const, 0x815575, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x3a038c | 56 |
| expr_113 | ExprNode | None (ram, 0x3a047c, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3a0390 | 57 |
| expr_115 | ExprNode | (unique, 0x24100, 8) (register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0x... | — | — |
| stmt_116 | StmtNode | assignment | 0x3a0394 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0xa, 8), (const, 0x1, 8) | — | — |
| stmt_118 | StmtNode | store | 0x3a0398 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x3a0398 | 60 |
| expr_121 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3a039c | 61 |
| expr_123 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b0, 8), (const, 0xfffffffffffffff6, 8), (c... | — | — |
| stmt_124 | StmtNode | load | 0x3a039c | 62 |
| expr_125 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3a039c | 63 |
| expr_127 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x100001bf, 8), (unique, 0x100001c7, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3a039c | 64 |
| expr_129 | ExprNode | (register, 0x40b0, 8) (unique, 0x100001cf, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3a03a0 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3a03a4 | 66 |
| expr_133 | ExprNode | (unique, 0x31300, 1) (unique, 0x4d400, 1), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x3a03a4 | 67 |
| expr_135 | ExprNode | None (ram, 0x3a039c, 1), (unique, 0x31300, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x3a03a4 | 68 |
| expr_137 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3a03a8 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (register, 0x40b0, 8), (const, 0xfffffffffffffff6, 8), ... | — | — |
| stmt_140 | StmtNode | assignment | 0x3a03ac | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (unique, 0x100001e7, 8), (unique, 0x100001ef, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3a03ac | 71 |
| expr_143 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x24100, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3a03ac | 72 |
| expr_145 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4040, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3a03b4 | 73 |
| expr_147 | ExprNode | (unique, 0x2800, 1) (register, 0x4040, 8), (const, 0xd, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x3a03b4 | 74 |
| expr_149 | ExprNode | None (ram, 0x3a03dc, 1), (unique, 0x2800, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x3a03bc | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (const, 0x836ac5, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x3a03c0 | 76 |
| expr_153 | ExprNode | None (ram, 0x3a047c, 1) | — | — |
| stmt_154 | StmtNode | call | 0x3a03cc | 77 |
| expr_155 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3a03d4 | 78 |
| expr_157 | ExprNode | (register, 0x4008, 8) (const, 0x81823d, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x3a03d8 | 79 |
| expr_159 | ExprNode | None (ram, 0x3a047c, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x3a03dc | 80 |
| expr_161 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b0, 8), (const, 0xfffffffffffffff7, 8), (c... | — | — |
| stmt_162 | StmtNode | load | 0x3a03dc | 81 |
| expr_163 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3a03e0 | 82 |
| expr_165 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b0, 8), (const, 0xfffffffffffffff8, 8), (c... | — | — |
| stmt_166 | StmtNode | load | 0x3a03e0 | 83 |
| expr_167 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3a03e4 | 84 |
| expr_169 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b0, 8), (const, 0xfffffffffffffff9, 8), (c... | — | — |
| stmt_170 | StmtNode | load | 0x3a03e4 | 85 |
| expr_171 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3a03e8 | 86 |
| expr_173 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b0, 8), (const, 0xfffffffffffffffa, 8), (c... | — | — |
| stmt_174 | StmtNode | load | 0x3a03e8 | 87 |
| expr_175 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3a03ec | 88 |
| expr_177 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4040, 4), (const, 0x18, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3a03ec | 89 |
| expr_179 | ExprNode | (register, 0x4040, 4) (unique, 0x4d400, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x3a03f0 | 90 |
| expr_181 | ExprNode | (unique, 0x28200, 4) (register, 0x4048, 4), (const, 0x10, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3a03f0 | 91 |
| expr_183 | ExprNode | (unique, 0x28800, 4) (unique, 0x4fd00, 4), (unique, 0x28200, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3a03f0 | 92 |
| expr_185 | ExprNode | (register, 0x4048, 4) (unique, 0x4d400, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x3a03f4 | 93 |
| expr_187 | ExprNode | (unique, 0x28200, 4) (register, 0x4050, 4), (const, 0x8, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3a03f4 | 94 |
| expr_189 | ExprNode | (unique, 0x28800, 4) (unique, 0x28800, 4), (unique, 0x28200, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3a03f4 | 95 |
| expr_191 | ExprNode | (register, 0x4050, 4) (unique, 0x4d400, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x3a03f8 | 96 |
| expr_193 | ExprNode | (unique, 0x5a100, 4) (unique, 0x28800, 4), (register, 0x4058, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3a03f8 | 97 |
| expr_195 | ExprNode | (register, 0x4058, 4) (unique, 0x4d400, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x3a03fc | 98 |
| expr_197 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001f7, 1), (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | branch | 0x3a03fc | 99 |
| expr_199 | ExprNode | None (ram, 0x3a040c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x3a03fc | 100 |
| expr_201 | ExprNode | (unique, 0x100001f7, 1) (unique, 0x4d400, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x3a0400 | 101 |
| expr_203 | ExprNode | (unique, 0x56900, 4) (unique, 0x5a100, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3a0404 | 102 |
| expr_205 | ExprNode | (unique, 0x24300, 4) (unique, 0x56900, 4), (const, 0x7fffffff, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3a0408 | 103 |
| expr_207 | ExprNode | (unique, 0x56900, 4) (unique, 0x24300, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3a040c | 104 |
| expr_209 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b0, 8), (const, 0xfffffffffffffffb, 8), (c... | — | — |
| stmt_210 | StmtNode | load | 0x3a040c | 105 |
| expr_211 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3a040c | 106 |
| expr_213 | ExprNode | (register, 0x40b8, 4) (unique, 0x5a100, 4), (unique, 0x56900, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3a0410 | 107 |
| expr_215 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b0, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_216 | StmtNode | load | 0x3a0410 | 108 |
| expr_217 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3a0414 | 109 |
| expr_219 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b0, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_220 | StmtNode | load | 0x3a0414 | 110 |
| expr_221 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3a0418 | 111 |
| expr_223 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b0, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_224 | StmtNode | load | 0x3a0418 | 112 |
| expr_225 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3a041c | 113 |
| expr_227 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4040, 4), (const, 0x18, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3a041c | 114 |
| expr_229 | ExprNode | (register, 0x4040, 4) (unique, 0x4d400, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x3a0420 | 115 |
| expr_231 | ExprNode | (unique, 0x28200, 4) (register, 0x4048, 4), (const, 0x10, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3a0420 | 116 |
| expr_233 | ExprNode | (unique, 0x28800, 4) (unique, 0x4fd00, 4), (unique, 0x28200, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3a0420 | 117 |
| expr_235 | ExprNode | (register, 0x4048, 4) (unique, 0x4d400, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x3a0424 | 118 |
| expr_237 | ExprNode | (unique, 0x28200, 4) (register, 0x4050, 4), (const, 0x8, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3a0424 | 119 |
| expr_239 | ExprNode | (unique, 0x28800, 4) (unique, 0x28800, 4), (unique, 0x28200, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3a0424 | 120 |
| expr_241 | ExprNode | (register, 0x4050, 4) (unique, 0x4d400, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x3a0428 | 121 |
| expr_243 | ExprNode | (unique, 0x5a100, 4) (unique, 0x28800, 4), (register, 0x4058, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3a0428 | 122 |
| expr_245 | ExprNode | (register, 0x4058, 4) (unique, 0x4d400, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x3a042c | 123 |
| expr_247 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001f8, 1), (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | branch | 0x3a042c | 124 |
| expr_249 | ExprNode | None (ram, 0x3a043c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x3a042c | 125 |
| expr_251 | ExprNode | (unique, 0x100001f8, 1) (unique, 0x4d400, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x3a0430 | 126 |
| expr_253 | ExprNode | (unique, 0x56900, 4) (unique, 0x5a100, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3a0434 | 127 |
| expr_255 | ExprNode | (unique, 0x24300, 4) (unique, 0x56900, 4), (const, 0x7fffffff, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3a0438 | 128 |
| expr_257 | ExprNode | (unique, 0x56900, 4) (unique, 0x24300, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3a043c | 129 |
| expr_259 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_260 | StmtNode | load | 0x3a043c | 130 |
| expr_261 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3a043c | 131 |
| expr_263 | ExprNode | (register, 0x40c0, 4) (unique, 0x5a100, 4), (unique, 0x56900, 4) | — | — |
| stmt_264 | StmtNode | load | 0x3a0440 | 132 |
| expr_265 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3a0440 | 133 |
| expr_267 | ExprNode | (register, 0x40c8, 8) (unique, 0x4d400, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x3a0444 | 134 |
| expr_269 | ExprNode | (unique, 0x31300, 1) (register, 0x40d0, 4), (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x3a0444 | 135 |
| expr_271 | ExprNode | None (ram, 0x3a0450, 1), (unique, 0x31300, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x3a0444 | 136 |
| expr_273 | ExprNode | (register, 0x40d0, 4) (unique, 0x4d400, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x3a0448 | 137 |
| expr_275 | ExprNode | (register, 0x108, 1) (unique, 0x4d400, 1), (const, 0x2, 1) | — | — |
| stmt_276 | StmtNode | branch | 0x3a044c | 138 |
| expr_277 | ExprNode | None (ram, 0x3a0474, 1), (register, 0x108, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x3a0450 | 139 |
| expr_279 | ExprNode | (unique, 0x78c00, 4) (register, 0x40d0, 4), (const, 0x1, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3a0458 | 140 |
| expr_281 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x3a0458 | 141 |
| expr_283 | ExprNode | None (ram, 0x3a0464, 1), (unique, 0x1d00, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x3a045c | 142 |
| expr_285 | ExprNode | (register, 0x108, 1) (unique, 0x4d400, 1), (const, 0x3, 1) | — | — |
| stmt_286 | StmtNode | branch | 0x3a0460 | 143 |
| expr_287 | ExprNode | None (ram, 0x3a0474, 1), (register, 0x108, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x3a0464 | 144 |
| expr_289 | ExprNode | (register, 0x108, 1) (register, 0x40d0, 4), (const, 0x3, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3a0464 | 145 |
| expr_291 | ExprNode | (register, 0x40d0, 4) (unique, 0x4d400, 1) | — | — |
| stmt_292 | StmtNode | branch | 0x3a0468 | 146 |
| expr_293 | ExprNode | None (ram, 0x3a04a0, 1), (register, 0x108, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x3a046c | 147 |
| expr_295 | ExprNode | (register, 0x108, 1) (unique, 0x4d400, 1), (const, 0x4, 1) | — | — |
| stmt_296 | StmtNode | branch | 0x3a0470 | 148 |
| expr_297 | ExprNode | None (ram, 0x3a04a0, 1), (register, 0x108, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x3a0478 | 149 |
| expr_299 | ExprNode | (unique, 0x23700, 8) (const, 0x816f4a, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3a047c | 150 |
| expr_301 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x... | — | — |
| stmt_302 | StmtNode | call | 0x3a049c | 151 |
| expr_303 | ExprNode | None (ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_304 | StmtNode | return | 0x3a049c | 152 |
| expr_305 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3a04a0 | 153 |
| expr_307 | ExprNode | (register, 0x105, 1) (const, 0x3, 4), (register, 0x40d0, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x3a04a8 | 154 |
| expr_309 | ExprNode | None (ram, 0x3a04bc, 1), (register, 0x105, 1) | — | — |
| stmt_310 | StmtNode | call | 0x3a04b8 | 155 |
| expr_311 | ExprNode | None (ram, 0x3210d0, 8), (register, 0x4000, 8), (unique, 0x1000015d, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3a04b8 | 156 |
| expr_313 | ExprNode | (unique, 0x1000015d, 8) (const, 0x816f62, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3a04bc | 157 |
| expr_315 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_316 | StmtNode | load | 0x3a04bc | 158 |
| expr_317 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40d8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3a04bc | 159 |
| expr_319 | ExprNode | (register, 0x40d8, 8) (register, 0x40b0, 8), (register, 0x40b0, 8), (register... | — | — |
| stmt_320 | StmtNode | assignment | 0x3a04c0 | 160 |
| expr_321 | ExprNode | (unique, 0x31300, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_322 | StmtNode | branch | 0x3a04c0 | 161 |
| expr_323 | ExprNode | None (ram, 0x3a04bc, 1), (unique, 0x31300, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x3a04c4 | 162 |
| expr_325 | ExprNode | (register, 0x4008, 8) (register, 0x40c8, 8), (const, 0x3, 8) | — | — |
| stmt_326 | StmtNode | call | 0x3a04cc | 163 |
| expr_327 | ExprNode | (register, 0x4000, 8) (ram, 0x325120, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_328 | StmtNode | assignment | 0x3a04d4 | 164 |
| expr_329 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | branch | 0x3a04d4 | 165 |
| expr_331 | ExprNode | None (ram, 0x3a03d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x3a04d8 | 166 |
| expr_333 | ExprNode | (unique, 0x31500, 1) (unique, 0x4d400, 1), (const, 0x0, 1) | — | — |
| stmt_334 | StmtNode | branch | 0x3a04d8 | 167 |
| expr_335 | ExprNode | None (ram, 0x3a0514, 1), (unique, 0x31500, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x3a04dc | 168 |
| expr_337 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3a04e0 | 169 |
| expr_339 | ExprNode | (unique, 0x23700, 8) (register, 0x40d8, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3a04e0 | 170 |
| expr_341 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3a04e0 | 171 |
| expr_343 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (unique, 0x100001b5, 8) | — | — |
| stmt_344 | StmtNode | store | 0x3a04e8 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100001f9, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3a04e8 | 173 |
| expr_347 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x8... | — | — |
| stmt_348 | StmtNode | assignment | 0x3a04e8 | 174 |
| expr_349 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x23700, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3a04ec | 175 |
| expr_351 | ExprNode | (unique, 0x100001bd, 1) (unique, 0x24100, 8), (unique, 0x100001b5, 8) | — | — |
| stmt_352 | StmtNode | branch | 0x3a04ec | 176 |
| expr_353 | ExprNode | None (ram, 0x3a0568, 1), (unique, 0x100001bd, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x3a04ec | 177 |
| expr_355 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_356 | StmtNode | load | 0x3a04f0 | 178 |
| expr_357 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100001b5, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3a04f4 | 179 |
| expr_359 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_360 | StmtNode | branch | 0x3a04f4 | 180 |
| expr_361 | ExprNode | None (ram, 0x3a0508, 1), (unique, 0x31500, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x3a04f8 | 181 |
| expr_363 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001b5, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3a0508 | 182 |
| expr_365 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3a0510 | 183 |
| expr_367 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x10000201, 8) | — | — |
| stmt_368 | StmtNode | branch | 0x3a0510 | 184 |
| expr_369 | ExprNode | None (ram, 0x3a04e0, 1), (unique, 0x2400, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x3a0510 | 185 |
| expr_371 | ExprNode | (unique, 0x10000201, 8) (register, 0x40c8, 8) | — | — |
| stmt_372 | StmtNode | call | 0x3a053c | 186 |
| expr_373 | ExprNode | None (ram, 0x32e850, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_374 | StmtNode | assignment | 0x3a053c | 187 |
| expr_375 | ExprNode | (register, 0x4030, 4) (unique, 0x4d400, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x3a053c | 188 |
| expr_377 | ExprNode | (unique, 0x10000209, 8) (register, 0x40a8, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x3a053c | 189 |
| expr_379 | ExprNode | (unique, 0x10000211, 8) (unique, 0x23700, 8) | — | — |
| stmt_380 | StmtNode | call | 0x3a0564 | 190 |
| expr_381 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_382 | StmtNode | return | 0x3a0564 | 191 |
| expr_383 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | call | 0x3a0570 | 192 |
| expr_385 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3a0578 | 193 |
| expr_387 | ExprNode | (unique, 0x23700, 8) (const, 0x816f7d, 8) | — | — |
| stmt_388 | StmtNode | branch | 0x3a057c | 194 |
| expr_389 | ExprNode | None (ram, 0x3a047c, 1) | — | — |
| stmt_390 | StmtNode | call | 0x3a058c | 195 |
| expr_391 | ExprNode | None (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x10000155, 8) | — | — |
| stmt_392 | StmtNode | return | 0x3a058c | 196 |
| expr_393 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3a058c | 197 |
| expr_395 | ExprNode | (unique, 0x10000155, 8) (const, 0x816dd5, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a0294 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x3a0294 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 2 | 0x3a0298 | (register, 0x40b0, 8) = int_zext((register, 0x4010, 4)) | (register, 0x40b0, 8) | (register, 0x4010, 4) | inferred |
| 3 | 0x3a02a0 | (unique, 0x30a00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 4 | 0x3a02a0 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x3a02a0 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a0580, 1) |  | (ram, 0x3a0580, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x3a02a4 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 7 | 0x3a02a4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 8 | 0x3a02a4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 9 | 0x3a02a4 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a0360, 1) |  | (ram, 0x3a0360, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x3a02a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x3a02a8 | if ((unique, 0x31600, 1)) goto (ram, 0x3a02b4, 1) |  | (ram, 0x3a02b4, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x3a02ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x3a02ac | (unique, 0x1000016d, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x1000016d, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 14 | 0x3a02ac | (unique, 0x100001df, 8) = (unique, 0x100001d7, 8) + (const, 0x1, 8) | (unique, 0x100001df, 8) | (unique, 0x100001d7, 8), (const, 0x1, 8) | exact |
| 15 | 0x3a02ac | (unique, 0x100001d7, 8) = cast((unique, 0x1000016d, 8)) | (unique, 0x100001d7, 8) | (unique, 0x1000016d, 8) | inferred |
| 16 | 0x3a02ac | (unique, 0xbc00, 8) = cast((unique, 0x100001df, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001df, 8) | inferred |
| 17 | 0x3a02b0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000122, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000122, 1), (const, 0x0, 1) | inferred |
| 18 | 0x3a02b0 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a0378, 1) |  | (ram, 0x3a0378, 1), (unique, 0x30c00, 1) | inferred |
| 19 | 0x3a02b0 | (unique, 0x10000121, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000121, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 20 | 0x3a02b0 | (unique, 0x10000122, 1) = int_and((unique, 0x10000121, 1), (const, 0x1, 1)) | (unique, 0x10000122, 1) | (unique, 0x10000121, 1), (const, 0x1, 1) | inferred |
| 21 | 0x3a02b4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x3a02b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x490, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x490, 8) | inferred |
| 23 | 0x3a02b8 | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 24 | 0x3a02b8 | (register, 0x40b8, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40b8, 8) | (unique, 0x22f00, 4) | inferred |
| 25 | 0x3a02bc | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 26 | 0x3a02bc | if ((unique, 0x31600, 1)) goto (ram, 0x3a02e0, 1) |  | (ram, 0x3a02e0, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x3a02c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x3a02c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x498, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x498, 8) | inferred |
| 29 | 0x3a02c4 | (register, 0x105, 1) = int_less((register, 0x4040, 8), (register, 0x40b8, 8)) | (register, 0x105, 1) | (register, 0x4040, 8), (register, 0x40b8, 8) | inferred |
| 30 | 0x3a02c8 | if ((register, 0x105, 1)) goto (ram, 0x3a030c, 1) |  | (ram, 0x3a030c, 1), (register, 0x105, 1) | inferred |
| 31 | 0x3a02cc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x490, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x490, 8) | inferred |
| 32 | 0x3a02d8 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 33 | 0x3a02d8 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 34 | 0x3a02d8 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x498, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x498, 8) | inferred |
| 35 | 0x3a02dc | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x40a8, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 36 | 0x3a02e8 | (register, 0x4000, 8) = (ram, 0x32bd40, 8)((register, 0x4000, 8), (register, 0x40b8, 8)) | (register, 0x4000, 8) | (ram, 0x32bd40, 8), (register, 0x4000, 8), (register, 0x40b8, 8) | inferred |
| 37 | 0x3a02f0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x3a02f0 | if ((unique, 0x31600, 1)) goto (ram, 0x3a03c4, 1) |  | (ram, 0x3a03c4, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x3a0300 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x40b8, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 40 | 0x3a0304 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 41 | 0x3a0304 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x490, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x490, 8) | inferred |
| 42 | 0x3a0308 | *((unique, 0xc200, 8)) = (register, 0x40b8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b8, 8) | exact |
| 43 | 0x3a0308 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x498, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x498, 8) | inferred |
| 44 | 0x3a030c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x4000, 8) | inferred |
| 45 | 0x3a031c | (ram, 0x31cf50, 8)((register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x40b0, 8)) |  | (ram, 0x31cf50, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (... | inferred |
| 46 | 0x3a032c | (ram, 0x32a910, 8)((register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x40b0, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (... | inferred |
| 47 | 0x3a0338 | (register, 0x4000, 4) = (ram, 0x39e2b8, 8)((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 48 | 0x3a033c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 49 | 0x3a033c | if ((unique, 0x31500, 1)) goto (ram, 0x3a0390, 1) |  | (ram, 0x3a0390, 1), (unique, 0x31500, 1) | inferred |
| 50 | 0x3a035c | return  |  | (const, 0x0, 8) | inferred |
| 51 | 0x3a0368 | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 52 | 0x3a0370 | (register, 0x4008, 8) = copy((const, 0x816dc8, 8)) | (register, 0x4008, 8) | (const, 0x816dc8, 8) | inferred |
| 53 | 0x3a0374 | branch((ram, 0x3a047c, 1)) |  | (ram, 0x3a047c, 1) | inferred |
| 54 | 0x3a0380 | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 55 | 0x3a0388 | (register, 0x4008, 8) = copy((const, 0x815575, 8)) | (register, 0x4008, 8) | (const, 0x815575, 8) | inferred |
| 56 | 0x3a038c | branch((ram, 0x3a047c, 1)) |  | (ram, 0x3a047c, 1) | inferred |
| 57 | 0x3a0390 | (unique, 0x24100, 8) = ptradd((register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 58 | 0x3a0394 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 59 | 0x3a0398 | *((unique, 0x24100, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1) | exact |
| 60 | 0x3a0398 | (unique, 0x100001bf, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001bf, 8) | (unique, 0x23700, 8) | inferred |
| 61 | 0x3a039c | (unique, 0xcb00, 8) = ptradd((register, 0x40b0, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40b0, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8) | inferred |
| 62 | 0x3a039c | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 63 | 0x3a039c | (unique, 0x100001cf, 8) = phi((unique, 0x100001bf, 8), (unique, 0x100001c7, 8)) | (unique, 0x100001cf, 8) | (unique, 0x100001bf, 8), (unique, 0x100001c7, 8) | inferred |
| 64 | 0x3a039c | (register, 0x40b0, 8) = copy((unique, 0x100001cf, 8)) | (register, 0x40b0, 8) | (unique, 0x100001cf, 8) | inferred |
| 65 | 0x3a03a0 | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 66 | 0x3a03a4 | (unique, 0x31300, 1) = int_notequal((unique, 0x4d400, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4d400, 1), (const, 0x0, 1) | inferred |
| 67 | 0x3a03a4 | if ((unique, 0x31300, 1)) goto (ram, 0x3a039c, 1) |  | (ram, 0x3a039c, 1), (unique, 0x31300, 1) | inferred |
| 68 | 0x3a03a4 | (unique, 0x100001c7, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001c7, 8) | (unique, 0x23700, 8) | inferred |
| 69 | 0x3a03a8 | (register, 0x4040, 8) = ptradd((register, 0x40b0, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x40b0, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8) | inferred |
| 70 | 0x3a03ac | (register, 0x4040, 8) = (unique, 0x100001e7, 8) - (unique, 0x100001ef, 8) | (register, 0x4040, 8) | (unique, 0x100001e7, 8), (unique, 0x100001ef, 8) | exact |
| 71 | 0x3a03ac | (unique, 0x100001e7, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100001e7, 8) | (unique, 0x24100, 8) | inferred |
| 72 | 0x3a03ac | (unique, 0x100001ef, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001ef, 8) | (register, 0x4040, 8) | inferred |
| 73 | 0x3a03b4 | (unique, 0x2800, 1) = int_sless((register, 0x4040, 8), (const, 0xd, 8)) | (unique, 0x2800, 1) | (register, 0x4040, 8), (const, 0xd, 8) | inferred |
| 74 | 0x3a03b4 | if ((unique, 0x2800, 1)) goto (ram, 0x3a03dc, 1) |  | (ram, 0x3a03dc, 1), (unique, 0x2800, 1) | inferred |
| 75 | 0x3a03bc | (unique, 0x23700, 8) = copy((const, 0x836ac5, 8)) | (unique, 0x23700, 8) | (const, 0x836ac5, 8) | inferred |
| 76 | 0x3a03c0 | branch((ram, 0x3a047c, 1)) |  | (ram, 0x3a047c, 1) | inferred |
| 77 | 0x3a03cc | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 78 | 0x3a03d4 | (register, 0x4008, 8) = copy((const, 0x81823d, 8)) | (register, 0x4008, 8) | (const, 0x81823d, 8) | inferred |
| 79 | 0x3a03d8 | branch((ram, 0x3a047c, 1)) |  | (ram, 0x3a047c, 1) | inferred |
| 80 | 0x3a03dc | (unique, 0xcb00, 8) = ptradd((register, 0x40b0, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40b0, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8) | inferred |
| 81 | 0x3a03dc | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 82 | 0x3a03e0 | (unique, 0xcb00, 8) = ptradd((register, 0x40b0, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40b0, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8) | inferred |
| 83 | 0x3a03e0 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 84 | 0x3a03e4 | (unique, 0xcb00, 8) = ptradd((register, 0x40b0, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40b0, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8) | inferred |
| 85 | 0x3a03e4 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 86 | 0x3a03e8 | (unique, 0xcb00, 8) = ptradd((register, 0x40b0, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40b0, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8) | inferred |
| 87 | 0x3a03e8 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 88 | 0x3a03ec | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x18, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x18, 4) | inferred |
| 89 | 0x3a03ec | (register, 0x4040, 4) = int_zext((unique, 0x4d400, 1)) | (register, 0x4040, 4) | (unique, 0x4d400, 1) | inferred |
| 90 | 0x3a03f0 | (unique, 0x28200, 4) = int_left((register, 0x4048, 4), (const, 0x10, 4)) | (unique, 0x28200, 4) | (register, 0x4048, 4), (const, 0x10, 4) | inferred |
| 91 | 0x3a03f0 | (unique, 0x28800, 4) = int_or((unique, 0x4fd00, 4), (unique, 0x28200, 4)) | (unique, 0x28800, 4) | (unique, 0x4fd00, 4), (unique, 0x28200, 4) | inferred |
| 92 | 0x3a03f0 | (register, 0x4048, 4) = int_zext((unique, 0x4d400, 1)) | (register, 0x4048, 4) | (unique, 0x4d400, 1) | inferred |
| 93 | 0x3a03f4 | (unique, 0x28200, 4) = int_left((register, 0x4050, 4), (const, 0x8, 4)) | (unique, 0x28200, 4) | (register, 0x4050, 4), (const, 0x8, 4) | inferred |
| 94 | 0x3a03f4 | (unique, 0x28800, 4) = int_or((unique, 0x28800, 4), (unique, 0x28200, 4)) | (unique, 0x28800, 4) | (unique, 0x28800, 4), (unique, 0x28200, 4) | inferred |
| 95 | 0x3a03f4 | (register, 0x4050, 4) = int_zext((unique, 0x4d400, 1)) | (register, 0x4050, 4) | (unique, 0x4d400, 1) | inferred |
| 96 | 0x3a03f8 | (unique, 0x5a100, 4) = int_or((unique, 0x28800, 4), (register, 0x4058, 4)) | (unique, 0x5a100, 4) | (unique, 0x28800, 4), (register, 0x4058, 4) | inferred |
| 97 | 0x3a03f8 | (register, 0x4058, 4) = int_zext((unique, 0x4d400, 1)) | (register, 0x4058, 4) | (unique, 0x4d400, 1) | inferred |
| 98 | 0x3a03fc | (unique, 0x30c00, 1) = int_sless((unique, 0x100001f7, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001f7, 1), (const, 0x0, 1) | inferred |
| 99 | 0x3a03fc | if ((unique, 0x30c00, 1)) goto (ram, 0x3a040c, 1) |  | (ram, 0x3a040c, 1), (unique, 0x30c00, 1) | inferred |
| 100 | 0x3a03fc | (unique, 0x100001f7, 1) = cast((unique, 0x4d400, 1)) | (unique, 0x100001f7, 1) | (unique, 0x4d400, 1) | inferred |
| 101 | 0x3a0400 | (unique, 0x56900, 4) = int_2comp((unique, 0x5a100, 4)) | (unique, 0x56900, 4) | (unique, 0x5a100, 4) | inferred |
| 102 | 0x3a0404 | (unique, 0x24300, 4) = int_and((unique, 0x56900, 4), (const, 0x7fffffff, 4)) | (unique, 0x24300, 4) | (unique, 0x56900, 4), (const, 0x7fffffff, 4) | inferred |
| 103 | 0x3a0408 | (unique, 0x56900, 4) = int_2comp((unique, 0x24300, 4)) | (unique, 0x56900, 4) | (unique, 0x24300, 4) | inferred |
| 104 | 0x3a040c | (unique, 0xcb00, 8) = ptradd((register, 0x40b0, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40b0, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8) | inferred |
| 105 | 0x3a040c | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 106 | 0x3a040c | (register, 0x40b8, 4) = phi((unique, 0x5a100, 4), (unique, 0x56900, 4)) | (register, 0x40b8, 4) | (unique, 0x5a100, 4), (unique, 0x56900, 4) | inferred |
| 107 | 0x3a0410 | (unique, 0xcb00, 8) = ptradd((register, 0x40b0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40b0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8) | inferred |
| 108 | 0x3a0410 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 109 | 0x3a0414 | (unique, 0xcb00, 8) = ptradd((register, 0x40b0, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40b0, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 110 | 0x3a0414 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 111 | 0x3a0418 | (unique, 0xcb00, 8) = ptradd((register, 0x40b0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40b0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 112 | 0x3a0418 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 113 | 0x3a041c | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x18, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x18, 4) | inferred |
| 114 | 0x3a041c | (register, 0x4040, 4) = int_zext((unique, 0x4d400, 1)) | (register, 0x4040, 4) | (unique, 0x4d400, 1) | inferred |
| 115 | 0x3a0420 | (unique, 0x28200, 4) = int_left((register, 0x4048, 4), (const, 0x10, 4)) | (unique, 0x28200, 4) | (register, 0x4048, 4), (const, 0x10, 4) | inferred |
| 116 | 0x3a0420 | (unique, 0x28800, 4) = int_or((unique, 0x4fd00, 4), (unique, 0x28200, 4)) | (unique, 0x28800, 4) | (unique, 0x4fd00, 4), (unique, 0x28200, 4) | inferred |
| 117 | 0x3a0420 | (register, 0x4048, 4) = int_zext((unique, 0x4d400, 1)) | (register, 0x4048, 4) | (unique, 0x4d400, 1) | inferred |
| 118 | 0x3a0424 | (unique, 0x28200, 4) = int_left((register, 0x4050, 4), (const, 0x8, 4)) | (unique, 0x28200, 4) | (register, 0x4050, 4), (const, 0x8, 4) | inferred |
| 119 | 0x3a0424 | (unique, 0x28800, 4) = int_or((unique, 0x28800, 4), (unique, 0x28200, 4)) | (unique, 0x28800, 4) | (unique, 0x28800, 4), (unique, 0x28200, 4) | inferred |
| 120 | 0x3a0424 | (register, 0x4050, 4) = int_zext((unique, 0x4d400, 1)) | (register, 0x4050, 4) | (unique, 0x4d400, 1) | inferred |
| 121 | 0x3a0428 | (unique, 0x5a100, 4) = int_or((unique, 0x28800, 4), (register, 0x4058, 4)) | (unique, 0x5a100, 4) | (unique, 0x28800, 4), (register, 0x4058, 4) | inferred |
| 122 | 0x3a0428 | (register, 0x4058, 4) = int_zext((unique, 0x4d400, 1)) | (register, 0x4058, 4) | (unique, 0x4d400, 1) | inferred |
| 123 | 0x3a042c | (unique, 0x30c00, 1) = int_sless((unique, 0x100001f8, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001f8, 1), (const, 0x0, 1) | inferred |
| 124 | 0x3a042c | if ((unique, 0x30c00, 1)) goto (ram, 0x3a043c, 1) |  | (ram, 0x3a043c, 1), (unique, 0x30c00, 1) | inferred |
| 125 | 0x3a042c | (unique, 0x100001f8, 1) = cast((unique, 0x4d400, 1)) | (unique, 0x100001f8, 1) | (unique, 0x4d400, 1) | inferred |
| 126 | 0x3a0430 | (unique, 0x56900, 4) = int_2comp((unique, 0x5a100, 4)) | (unique, 0x56900, 4) | (unique, 0x5a100, 4) | inferred |
| 127 | 0x3a0434 | (unique, 0x24300, 4) = int_and((unique, 0x56900, 4), (const, 0x7fffffff, 4)) | (unique, 0x24300, 4) | (unique, 0x56900, 4), (const, 0x7fffffff, 4) | inferred |
| 128 | 0x3a0438 | (unique, 0x56900, 4) = int_2comp((unique, 0x24300, 4)) | (unique, 0x56900, 4) | (unique, 0x24300, 4) | inferred |
| 129 | 0x3a043c | (unique, 0xcb00, 8) = ptradd((register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 130 | 0x3a043c | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 131 | 0x3a043c | (register, 0x40c0, 4) = phi((unique, 0x5a100, 4), (unique, 0x56900, 4)) | (register, 0x40c0, 4) | (unique, 0x5a100, 4), (unique, 0x56900, 4) | inferred |
| 132 | 0x3a0440 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 133 | 0x3a0440 | (register, 0x40c8, 8) = int_zext((unique, 0x4d400, 1)) | (register, 0x40c8, 8) | (unique, 0x4d400, 1) | inferred |
| 134 | 0x3a0444 | (unique, 0x31300, 1) = int_equal((register, 0x40d0, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x40d0, 4), (const, 0x0, 4) | inferred |
| 135 | 0x3a0444 | if ((unique, 0x31300, 1)) goto (ram, 0x3a0450, 1) |  | (ram, 0x3a0450, 1), (unique, 0x31300, 1) | inferred |
| 136 | 0x3a0444 | (register, 0x40d0, 4) = int_zext((unique, 0x4d400, 1)) | (register, 0x40d0, 4) | (unique, 0x4d400, 1) | inferred |
| 137 | 0x3a0448 | (register, 0x108, 1) = int_notequal((unique, 0x4d400, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4d400, 1), (const, 0x2, 1) | inferred |
| 138 | 0x3a044c | if ((register, 0x108, 1)) goto (ram, 0x3a0474, 1) |  | (ram, 0x3a0474, 1), (register, 0x108, 1) | inferred |
| 139 | 0x3a0450 | (unique, 0x78c00, 4) = (register, 0x40d0, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | exact |
| 140 | 0x3a0458 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 141 | 0x3a0458 | if ((unique, 0x1d00, 1)) goto (ram, 0x3a0464, 1) |  | (ram, 0x3a0464, 1), (unique, 0x1d00, 1) | inferred |
| 142 | 0x3a045c | (register, 0x108, 1) = int_notequal((unique, 0x4d400, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4d400, 1), (const, 0x3, 1) | inferred |
| 143 | 0x3a0460 | if ((register, 0x108, 1)) goto (ram, 0x3a0474, 1) |  | (ram, 0x3a0474, 1), (register, 0x108, 1) | inferred |
| 144 | 0x3a0464 | (register, 0x108, 1) = int_equal((register, 0x40d0, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x40d0, 4), (const, 0x3, 4) | inferred |
| 145 | 0x3a0464 | (register, 0x40d0, 4) = int_zext((unique, 0x4d400, 1)) | (register, 0x40d0, 4) | (unique, 0x4d400, 1) | inferred |
| 146 | 0x3a0468 | if ((register, 0x108, 1)) goto (ram, 0x3a04a0, 1) |  | (ram, 0x3a04a0, 1), (register, 0x108, 1) | inferred |
| 147 | 0x3a046c | (register, 0x108, 1) = int_notequal((unique, 0x4d400, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x4d400, 1), (const, 0x4, 1) | inferred |
| 148 | 0x3a0470 | if ((register, 0x108, 1)) goto (ram, 0x3a04a0, 1) |  | (ram, 0x3a04a0, 1), (register, 0x108, 1) | inferred |
| 149 | 0x3a0478 | (unique, 0x23700, 8) = copy((const, 0x816f4a, 8)) | (unique, 0x23700, 8) | (const, 0x816f4a, 8) | inferred |
| 150 | 0x3a047c | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (... | inferred |
| 151 | 0x3a049c | (ram, 0x3210d0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 152 | 0x3a049c | return  |  | (const, 0x0, 8) | inferred |
| 153 | 0x3a04a0 | (register, 0x105, 1) = int_less((const, 0x3, 4), (register, 0x40d0, 4)) | (register, 0x105, 1) | (const, 0x3, 4), (register, 0x40d0, 4) | inferred |
| 154 | 0x3a04a8 | if ((register, 0x105, 1)) goto (ram, 0x3a04bc, 1) |  | (ram, 0x3a04bc, 1), (register, 0x105, 1) | inferred |
| 155 | 0x3a04b8 | (ram, 0x3210d0, 8)((register, 0x4000, 8), (unique, 0x1000015d, 8)) |  | (ram, 0x3210d0, 8), (register, 0x4000, 8), (unique, 0x1000015d, 8) | inferred |
| 156 | 0x3a04b8 | (unique, 0x1000015d, 8) = copy((const, 0x816f62, 8)) | (unique, 0x1000015d, 8) | (const, 0x816f62, 8) | inferred |
| 157 | 0x3a04bc | (register, 0x40d8, 8) = ptradd((register, 0x40d8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 158 | 0x3a04bc | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 159 | 0x3a04bc | (register, 0x40d8, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40d8, 8)) | (register, 0x40d8, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40d8, 8) | inferred |
| 160 | 0x3a04c0 | (unique, 0x31300, 1) = int_notequal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 161 | 0x3a04c0 | if ((unique, 0x31300, 1)) goto (ram, 0x3a04bc, 1) |  | (ram, 0x3a04bc, 1), (unique, 0x31300, 1) | inferred |
| 162 | 0x3a04c4 | (register, 0x4008, 8) = int_left((register, 0x40c8, 8), (const, 0x3, 8)) | (register, 0x4008, 8) | (register, 0x40c8, 8), (const, 0x3, 8) | inferred |
| 163 | 0x3a04cc | (register, 0x4000, 8) = (ram, 0x325120, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x325120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 164 | 0x3a04d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 165 | 0x3a04d4 | if ((unique, 0x31600, 1)) goto (ram, 0x3a03d0, 1) |  | (ram, 0x3a03d0, 1), (unique, 0x31600, 1) | inferred |
| 166 | 0x3a04d8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4d400, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4d400, 1), (const, 0x0, 1) | inferred |
| 167 | 0x3a04d8 | if ((unique, 0x31500, 1)) goto (ram, 0x3a0514, 1) |  | (ram, 0x3a0514, 1), (unique, 0x31500, 1) | inferred |
| 168 | 0x3a04dc | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 169 | 0x3a04e0 | (unique, 0x23700, 8) = ptradd((register, 0x40d8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40d8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 170 | 0x3a04e0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 171 | 0x3a04e0 | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (unique, 0x100001b5, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (unique, 0x100001b5, 8) | inferred |
| 172 | 0x3a04e8 | *((unique, 0xe300, 8)) = (unique, 0x100001f9, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100001f9, 8) | exact |
| 173 | 0x3a04e8 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 174 | 0x3a04e8 | (unique, 0x100001f9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001f9, 8) | (unique, 0x23700, 8) | inferred |
| 175 | 0x3a04ec | (unique, 0x100001bd, 1) = int_less((unique, 0x24100, 8), (unique, 0x100001b5, 8)) | (unique, 0x100001bd, 1) | (unique, 0x24100, 8), (unique, 0x100001b5, 8) | inferred |
| 176 | 0x3a04ec | if ((unique, 0x100001bd, 1)) goto (ram, 0x3a0568, 1) |  | (ram, 0x3a0568, 1), (unique, 0x100001bd, 1) | inferred |
| 177 | 0x3a04ec | (unique, 0x100001b5, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (unique, 0x100001b5, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 178 | 0x3a04f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100001b5, 8) | exact |
| 179 | 0x3a04f4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 180 | 0x3a04f4 | if ((unique, 0x31500, 1)) goto (ram, 0x3a0508, 1) |  | (ram, 0x3a0508, 1), (unique, 0x31500, 1) | inferred |
| 181 | 0x3a04f8 | (unique, 0x23700, 8) = ptradd((unique, 0x100001b5, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100001b5, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 182 | 0x3a0508 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 183 | 0x3a0510 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x10000201, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x10000201, 8) | inferred |
| 184 | 0x3a0510 | if ((unique, 0x2400, 1)) goto (ram, 0x3a04e0, 1) |  | (ram, 0x3a04e0, 1), (unique, 0x2400, 1) | inferred |
| 185 | 0x3a0510 | (unique, 0x10000201, 8) = cast((register, 0x40c8, 8)) | (unique, 0x10000201, 8) | (register, 0x40c8, 8) | inferred |
| 186 | 0x3a053c | (ram, 0x32e850, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x10000209, 8), (register, 0x40b8, 4), (register, 0x40c0, 4), (register, 0x40d0, 4), (register, 0x4030, 4), (unique, 0x10000211, 8), (register, 0x4000, 8)) |  | (ram, 0x32e850, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 187 | 0x3a053c | (register, 0x4030, 4) = int_zext((unique, 0x4d400, 1)) | (register, 0x4030, 4) | (unique, 0x4d400, 1) | inferred |
| 188 | 0x3a053c | (unique, 0x10000209, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000209, 8) | (register, 0x40a8, 8) | inferred |
| 189 | 0x3a053c | (unique, 0x10000211, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000211, 8) | (unique, 0x23700, 8) | inferred |
| 190 | 0x3a0564 | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 191 | 0x3a0564 | return  |  | (const, 0x0, 8) | inferred |
| 192 | 0x3a0570 | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 193 | 0x3a0578 | (unique, 0x23700, 8) = copy((const, 0x816f7d, 8)) | (unique, 0x23700, 8) | (const, 0x816f7d, 8) | inferred |
| 194 | 0x3a057c | branch((ram, 0x3a047c, 1)) |  | (ram, 0x3a047c, 1) | inferred |
| 195 | 0x3a058c | (ram, 0x31fe80, 8)((register, 0x4000, 8), (unique, 0x10000155, 8)) |  | (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x10000155, 8) | inferred |
| 196 | 0x3a058c | return  |  | (const, 0x1, 4) | inferred |
| 197 | 0x3a058c | (unique, 0x10000155, 8) = copy((const, 0x816dd5, 8)) | (unique, 0x10000155, 8) | (const, 0x816dd5, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 45 | **Edges:** 66

```mermaid
flowchart TD
    BB0["Block 0\n0x3a0270\n0x3a02a0"]
    BB1["Block 1\n0x3a0580\n0x3a058c"]
    BB2["Block 2\n0x3a02a4\n0x3a02a4"]
    BB3["Block 3\n0x3a0360\n0x3a0374"]
    BB4["Block 4\n0x3a02a8\n0x3a02a8"]
    BB5["Block 5\n0x3a02ac\n0x3a02b0"]
    BB6["Block 6\n0x3a0378\n0x3a038c"]
    BB7["Block 7\n0x3a02b4\n0x3a02bc"]
    BB8["Block 8\n0x3a02c0\n0x3a02c8"]
    BB9["Block 9\n0x3a02cc\n0x3a02dc"]
    BB10["Block 10\n0x3a02e0\n0x3a02f0"]
    BB11["Block 11\n0x3a02f4\n0x3a0308"]
    BB12["Block 12\n0x3a03c4\n0x3a03cc"]
    BB13["Block 13\n0x3a030c\n0x3a033c"]
    BB14["Block 14\n0x3a0340\n0x3a035c"]
    BB15["Block 15\n0x3a0390\n0x3a0398"]
    BB16["Block 16\n0x3a039c\n0x3a03a4"]
    BB17["Block 17\n0x3a03a8\n0x3a03b4"]
    BB18["Block 18\n0x3a03b8\n0x3a03c0"]
    BB19["Block 19\n0x3a03dc\n0x3a03fc"]
    BB20["Block 20\n0x3a0400\n0x3a0408"]
    BB21["Block 21\n0x3a040c\n0x3a042c"]
    BB22["Block 22\n0x3a0430\n0x3a0438"]
    BB23["Block 23\n0x3a043c\n0x3a0444"]
    BB24["Block 24\n0x3a0448\n0x3a044c"]
    BB25["Block 25\n0x3a0450\n0x3a0458"]
    BB26["Block 26\n0x3a045c\n0x3a0460"]
    BB27["Block 27\n0x3a0464\n0x3a0468"]
    BB28["Block 28\n0x3a046c\n0x3a0470"]
    BB29["Block 29\n0x3a0474\n0x3a0478"]
    BB30["Block 30\n0x3a04a0\n0x3a04a8"]
    BB31["Block 31\n0x3a04ac\n0x3a04b8"]
    BB32["Block 32\n0x3a04bc\n0x3a04c0"]
    BB33["Block 33\n0x3a04c4\n0x3a04d4"]
    BB34["Block 34\n0x3a04d8\n0x3a04d8"]
    BB35["Block 35\n0x3a04dc\n0x3a04dc"]
    BB36["Block 36\n0x3a04e0\n0x3a04ec"]
    BB37["Block 37\n0x3a04ec\n0x3a04ec"]
    BB38["Block 38\n0x3a0568\n0x3a057c"]
    BB39["Block 39\n0x3a04f0\n0x3a04f4"]
    BB40["Block 40\n0x3a04f8\n0x3a0500"]
    BB41["Block 41\n0x3a0508\n0x3a0510"]
    BB42["Block 42\n0x3a0514\n0x3a0564"]
    BB43["Block 43\n0x3a03d0\n0x3a03d8"]
    BB44["Block 44\n0x3a047c\n0x3a049c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB44
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB44
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB43
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB44
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB29
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB29
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB44
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB32
    BB33 -->|"branch false"| BB43
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB42
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB44
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB37
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB36
    BB43 -->|"fallthrough"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a0270 | 0x3a02a0 | 0 | 2 |
| 1 | 0x3a0580 | 0x3a058c | 1 | 0 |
| 2 | 0x3a02a4 | 0x3a02a4 | 1 | 2 |
| 3 | 0x3a0360 | 0x3a0374 | 1 | 1 |
| 4 | 0x3a02a8 | 0x3a02a8 | 1 | 2 |
| 5 | 0x3a02ac | 0x3a02b0 | 1 | 2 |
| 6 | 0x3a0378 | 0x3a038c | 1 | 1 |
| 7 | 0x3a02b4 | 0x3a02bc | 2 | 2 |
| 8 | 0x3a02c0 | 0x3a02c8 | 1 | 2 |
| 9 | 0x3a02cc | 0x3a02dc | 1 | 1 |
| 10 | 0x3a02e0 | 0x3a02f0 | 2 | 2 |
| 11 | 0x3a02f4 | 0x3a0308 | 1 | 1 |
| 12 | 0x3a03c4 | 0x3a03cc | 1 | 1 |
| 13 | 0x3a030c | 0x3a033c | 2 | 2 |
| 14 | 0x3a0340 | 0x3a035c | 1 | 0 |
| 15 | 0x3a0390 | 0x3a0398 | 1 | 1 |
| 16 | 0x3a039c | 0x3a03a4 | 2 | 2 |
| 17 | 0x3a03a8 | 0x3a03b4 | 1 | 2 |
| 18 | 0x3a03b8 | 0x3a03c0 | 1 | 1 |
| 19 | 0x3a03dc | 0x3a03fc | 1 | 2 |
| 20 | 0x3a0400 | 0x3a0408 | 1 | 1 |
| 21 | 0x3a040c | 0x3a042c | 2 | 2 |
| 22 | 0x3a0430 | 0x3a0438 | 1 | 1 |
| 23 | 0x3a043c | 0x3a0444 | 2 | 2 |
| 24 | 0x3a0448 | 0x3a044c | 1 | 2 |
| 25 | 0x3a0450 | 0x3a0458 | 2 | 2 |
| 26 | 0x3a045c | 0x3a0460 | 1 | 2 |
| 27 | 0x3a0464 | 0x3a0468 | 2 | 2 |
| 28 | 0x3a046c | 0x3a0470 | 1 | 2 |
| 29 | 0x3a0474 | 0x3a0478 | 3 | 1 |
| 30 | 0x3a04a0 | 0x3a04a8 | 2 | 2 |
| 31 | 0x3a04ac | 0x3a04b8 | 1 | 1 |
| 32 | 0x3a04bc | 0x3a04c0 | 3 | 2 |
| 33 | 0x3a04c4 | 0x3a04d4 | 1 | 2 |
| 34 | 0x3a04d8 | 0x3a04d8 | 1 | 2 |
| 35 | 0x3a04dc | 0x3a04dc | 1 | 1 |
| 36 | 0x3a04e0 | 0x3a04ec | 2 | 1 |
| 37 | 0x3a04ec | 0x3a04ec | 2 | 2 |
| 38 | 0x3a0568 | 0x3a057c | 1 | 1 |
| 39 | 0x3a04f0 | 0x3a04f4 | 1 | 2 |
| 40 | 0x3a04f8 | 0x3a0500 | 1 | 1 |
| 41 | 0x3a0508 | 0x3a0510 | 1 | 2 |
| 42 | 0x3a0514 | 0x3a0564 | 2 | 0 |
| 43 | 0x3a03d0 | 0x3a03d8 | 2 | 1 |
| 44 | 0x3a047c | 0x3a049c | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 45 | **Edges:** 67

```mermaid
flowchart TD
    BB0["Block 0\n0x3a0270\n0x3a02a3"]
    BB1["Block 1\n0x3a02a4\n0x3a02a7"]
    BB2["Block 2\n0x3a02a8\n0x3a02ab"]
    BB3["Block 3\n0x3a02ac\n0x3a02b3"]
    BB4["Block 4\n0x3a02b4\n0x3a02bf"]
    BB5["Block 5\n0x3a02c0\n0x3a02cb"]
    BB6["Block 6\n0x3a02cc\n0x3a02df"]
    BB7["Block 7\n0x3a02e0\n0x3a02f3"]
    BB8["Block 8\n0x3a02f4\n0x3a030b"]
    BB9["Block 9\n0x3a030c\n0x3a033f"]
    BB10["Block 10\n0x3a0340\n0x3a035f"]
    BB11["Block 11\n0x3a0360\n0x3a0377"]
    BB12["Block 12\n0x3a0378\n0x3a038f"]
    BB13["Block 13\n0x3a0390\n0x3a039b"]
    BB14["Block 14\n0x3a039c\n0x3a03a7"]
    BB15["Block 15\n0x3a03a8\n0x3a03b7"]
    BB16["Block 16\n0x3a03b8\n0x3a03c3"]
    BB17["Block 17\n0x3a03c4\n0x3a03cf"]
    BB18["Block 18\n0x3a03d0\n0x3a03db"]
    BB19["Block 19\n0x3a03dc\n0x3a03ff"]
    BB20["Block 20\n0x3a0400\n0x3a040b"]
    BB21["Block 21\n0x3a040c\n0x3a042f"]
    BB22["Block 22\n0x3a0430\n0x3a043b"]
    BB23["Block 23\n0x3a043c\n0x3a0447"]
    BB24["Block 24\n0x3a0448\n0x3a044f"]
    BB25["Block 25\n0x3a0450\n0x3a045b"]
    BB26["Block 26\n0x3a045c\n0x3a0463"]
    BB27["Block 27\n0x3a0464\n0x3a046b"]
    BB28["Block 28\n0x3a046c\n0x3a0473"]
    BB29["Block 29\n0x3a0474\n0x3a047b"]
    BB30["Block 30\n0x3a047c\n0x3a049f"]
    BB31["Block 31\n0x3a04a0\n0x3a04ab"]
    BB32["Block 32\n0x3a04ac\n0x3a04bb"]
    BB33["Block 33\n0x3a04bc\n0x3a04c3"]
    BB34["Block 34\n0x3a04c4\n0x3a04d7"]
    BB35["Block 35\n0x3a04d8\n0x3a04db"]
    BB36["Block 36\n0x3a04dc\n0x3a04df"]
    BB37["Block 37\n0x3a04e0\n0x3a04ef"]
    BB38["Block 38\n0x3a04f0\n0x3a04f7"]
    BB39["Block 39\n0x3a04f8\n0x3a0503"]
    BB40["Block 40\n0x3a0504\n0x3a0507"]
    BB41["Block 41\n0x3a0508\n0x3a0513"]
    BB42["Block 42\n0x3a0514\n0x3a0567"]
    BB43["Block 43\n0x3a0568\n0x3a057f"]
    BB44["Block 44\n0x3a0580\n0x3a058f"]
    BB0 -->|"CONDITIONAL JUMP"| BB44
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"UNCONDITIONAL JUMP"| BB30
    BB12 -->|"UNCONDITIONAL JUMP"| BB30
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB30
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB30
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB29
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB18
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB42
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB43
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB41
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB38
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB43
    BB41 -->|"CONDITIONAL JUMP"| BB37
    BB41 -->|"FALL THROUGH"| BB42
    BB43 -->|"UNCONDITIONAL JUMP"| BB30
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a0270 | 0x3a02a3 | 13 |
| 1 | 0x3a02a4 | 0x3a02a7 | 1 |
| 2 | 0x3a02a8 | 0x3a02ab | 1 |
| 3 | 0x3a02ac | 0x3a02b3 | 2 |
| 4 | 0x3a02b4 | 0x3a02bf | 3 |
| 5 | 0x3a02c0 | 0x3a02cb | 3 |
| 6 | 0x3a02cc | 0x3a02df | 5 |
| 7 | 0x3a02e0 | 0x3a02f3 | 5 |
| 8 | 0x3a02f4 | 0x3a030b | 6 |
| 9 | 0x3a030c | 0x3a033f | 13 |
| 10 | 0x3a0340 | 0x3a035f | 8 |
| 11 | 0x3a0360 | 0x3a0377 | 6 |
| 12 | 0x3a0378 | 0x3a038f | 6 |
| 13 | 0x3a0390 | 0x3a039b | 3 |
| 14 | 0x3a039c | 0x3a03a7 | 3 |
| 15 | 0x3a03a8 | 0x3a03b7 | 4 |
| 16 | 0x3a03b8 | 0x3a03c3 | 3 |
| 17 | 0x3a03c4 | 0x3a03cf | 3 |
| 18 | 0x3a03d0 | 0x3a03db | 3 |
| 19 | 0x3a03dc | 0x3a03ff | 9 |
| 20 | 0x3a0400 | 0x3a040b | 3 |
| 21 | 0x3a040c | 0x3a042f | 9 |
| 22 | 0x3a0430 | 0x3a043b | 3 |
| 23 | 0x3a043c | 0x3a0447 | 3 |
| 24 | 0x3a0448 | 0x3a044f | 2 |
| 25 | 0x3a0450 | 0x3a045b | 3 |
| 26 | 0x3a045c | 0x3a0463 | 2 |
| 27 | 0x3a0464 | 0x3a046b | 2 |
| 28 | 0x3a046c | 0x3a0473 | 2 |
| 29 | 0x3a0474 | 0x3a047b | 2 |
| 30 | 0x3a047c | 0x3a049f | 9 |
| 31 | 0x3a04a0 | 0x3a04ab | 3 |
| 32 | 0x3a04ac | 0x3a04bb | 4 |
| 33 | 0x3a04bc | 0x3a04c3 | 2 |
| 34 | 0x3a04c4 | 0x3a04d7 | 5 |
| 35 | 0x3a04d8 | 0x3a04db | 1 |
| 36 | 0x3a04dc | 0x3a04df | 1 |
| 37 | 0x3a04e0 | 0x3a04ef | 4 |
| 38 | 0x3a04f0 | 0x3a04f7 | 2 |
| 39 | 0x3a04f8 | 0x3a0503 | 3 |
| 40 | 0x3a0504 | 0x3a0507 | 1 |
| 41 | 0x3a0508 | 0x3a0513 | 3 |
| 42 | 0x3a0514 | 0x3a0567 | 21 |
| 43 | 0x3a0568 | 0x3a057f | 6 |
| 44 | 0x3a0580 | 0x3a058f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 10 | 11 |
| 10 | 12 |
| 7 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 23 | 29 |
| 27 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 39 | 41 |
| 34 | 42 |
| 7 | 43 |
| 2 | 44 |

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
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| call_arg | callee: (ram, 0x3210d0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3210d0, 8) |
| call_arg | callee: (ram, 0x325120, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32e850, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32cd20, 8) |
| call_arg | callee: (ram, 0x31fe80, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_handle_pCAL["png_handle_pCAL"]
    png_handle_pCAL_caller["png_handle_pCAL"]
    png_handle_pCAL_caller --> png_handle_pCAL
    png_free_callee["png_free"]
    png_handle_pCAL -->|"call"| png_free_callee
    png_malloc_base_callee["png_malloc_base"]
    png_handle_pCAL -->|"call"| png_malloc_base_callee
    memset_callee["memset"]
    png_handle_pCAL -->|"call"| memset_callee
    png_read_data_callee["png_read_data"]
    png_handle_pCAL -->|"call"| png_read_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_handle_pCAL -->|"call"| png_calculate_crc_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_pCAL -->|"call"| png_crc_finish_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_pCAL -->|"call"| png_crc_finish_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_pCAL -->|"call"| png_crc_finish_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_pCAL -->|"call"| png_crc_finish_callee
    png_chunk_benign_error_callee["png_chunk_benign_error"]
    png_handle_pCAL -->|"call"| png_chunk_benign_error_callee
    png_chunk_benign_error_callee["png_chunk_benign_error"]
    png_handle_pCAL -->|"call"| png_chunk_benign_error_callee
    png_malloc_warn_callee["png_malloc_warn"]
    png_handle_pCAL -->|"call"| png_malloc_warn_callee
    png_set_pCAL_callee["png_set_pCAL"]
    png_handle_pCAL -->|"call"| png_set_pCAL_callee
    png_free_callee["png_free"]
    png_handle_pCAL -->|"call"| png_free_callee
    png_free_callee["png_free"]
    png_handle_pCAL -->|"call"| png_free_callee
    png_chunk_error_callee["png_chunk_error"]
    png_handle_pCAL -->|"call"| png_chunk_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_handle_pCAL` | `—` | `0x32c790` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_free` | `—` | `0x32cd20` | `0x3a02dc` | No | Yes | png_free |
| `png_malloc_base` | `—` | `0x32bd40` | `0x3a02e8` | No | Yes | png_malloc_base |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3a0300` | No | Yes | memset |
| `png_read_data` | `—` | `0x31cf50` | `0x3a031c` | No | Yes | png_read_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3a032c` | No | Yes | png_calculate_crc |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x3a0338` | No | No |  |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x3a0368` | No | No |  |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x3a0380` | No | No |  |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x3a03cc` | No | No |  |
| `png_chunk_benign_error` | `—` | `0x3210d0` | `0x3a049c` | No | Yes | png_chunk_benign_error |
| `png_chunk_benign_error` | `—` | `0x3210d0` | `0x3a04b8` | No | Yes | png_chunk_benign_error |
| `png_malloc_warn` | `—` | `0x325120` | `0x3a04cc` | No | Yes | png_malloc_warn |
| `png_set_pCAL` | `—` | `0x32e850` | `0x3a053c` | No | Yes | png_set_pCAL |
| `png_free` | `—` | `0x32cd20` | `0x3a0564` | No | Yes | png_free |
| `png_free` | `—` | `0x32cd20` | `0x3a0570` | No | Yes | png_free |
| `png_chunk_error` | `—` | `0x31fe80` | `0x3a058c` | No | Yes | png_chunk_error |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947478` | — | — | DATA | No | Yes |
| `0x32c79c` | png_handle_pCAL | — | COMPUTED_CALL | Yes | Yes |
| `0x86a3d8` | — | — | INDIRECTION | No | Yes |
| `0x895858` | — | — | DATA | No | Yes |
