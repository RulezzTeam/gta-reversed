# Function: `png_handle_unknown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a1274` |
| **Signature** | `void png_handle_unknown(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length, int keep)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 109 |
| **Body Range** | `0x3a1274` .. `0x3a1427` |

## Function Metadata

**Comment:**

pngrutil.c:2905
DWARF DIE: 180fa4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a1274
 * Signature: void png_handle_unknown(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length, int keep)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_cache_unknown_chunk @ 0x3a1428 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: png_crc_finish @ 0x39e2b8 | (global)
 * CALLEE: png_chunk_warning @ 0x328ba0 | (global)
 * CALLEE: png_app_warning @ 0x321e90 | (global)
 * CALLEE: png_chunk_benign_error @ 0x3210d0 | (global)
 * CALLEE: png_free @ 0x32cd20 | (global)
 * CALLEE: png_set_unknown_chunks @ 0x324e90 | (global)
 * CALLEE: png_chunk_error @ 0x31fe80 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: png_byte * | png_byte
 */

/* pngrutil.c:2905
   DWARF DIE: 180fa4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_handle_unknown(png_structrp png_ptr,png_inforp info_ptr,png_uint_32 length,int keep)

{
  png_uint_32 pVar1;
  bool bVar2;
  int iVar3;
  png_byte *ptr;
  
                    /* Unresolved local var: int handled@[???] */
  if (png_ptr->read_user_chunk_fn == (png_user_chunk_ptr)0x0) {
    if (keep == 0) {
      keep = png_ptr->unknown_default;
      if (keep != 3) goto LAB_003a12dc;
LAB_003a1360:
      iVar3 = png_cache_unknown_chunk(png_ptr,length);
      if (iVar3 == 0) {
        keep = 1;
      }
LAB_003a1374:
      if (keep != 3) goto LAB_003a1300;
LAB_003a137c:
      pVar1 = png_ptr->user_chunk_cache_max;
      if (pVar1 == 0) {
LAB_003a13e4:
        png_set_unknown_chunks(png_ptr,info_ptr,&png_ptr->unknown_chunk,1);
        ptr = (png_ptr->unknown_chunk).data;
        goto joined_r0x003a1400;
      }
      if (pVar1 - 1 != 0) {
        if (pVar1 != 2) {
          png_ptr->user_chunk_cache_max = pVar1 - 1;
          goto LAB_003a13e4;
        }
        png_ptr->user_chunk_cache_max = 1;
        png_chunk_benign_error(png_ptr,"no space in chunk cache");
      }
    }
    else {
      if (keep == 3) goto LAB_003a1360;
LAB_003a12dc:
      if ((keep == 2) && ((*(byte *)((long)&png_ptr->chunk_name + 3) >> 5 & 1) != 0))
      goto LAB_003a1360;
      png_crc_finish(png_ptr,length);
      if (keep == 3) goto LAB_003a137c;
LAB_003a1300:
      if (keep == 2) {
LAB_003a1308:
        if ((*(byte *)((long)&png_ptr->chunk_name + 3) >> 5 & 1) != 0) goto LAB_003a137c;
      }
    }
LAB_003a13ac:
    bVar2 = false;
    ptr = (png_ptr->unknown_chunk).data;
  }
  else {
    iVar3 = png_cache_unknown_chunk(png_ptr,length);
    if (iVar3 == 0) goto LAB_003a13ac;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int ret@[???] */
    iVar3 = (*png_ptr->read_user_chunk_fn)(png_ptr,&png_ptr->unknown_chunk);
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      png_chunk_error(png_ptr,"error in user chunk");
    }
    if (iVar3 == 0) {
      if (1 < keep) goto LAB_003a1374;
      if (png_ptr->unknown_default < 2) {
        png_chunk_warning(png_ptr,"Saving unknown chunk:");
        png_app_warning(png_ptr,
                        "forcing save of an unhandled chunk; please call png_set_keep_unknown_chunks"
                       );
        if ((*(byte *)((long)&png_ptr->chunk_name + 3) >> 5 & 1) == 0) goto LAB_003a13ac;
        goto LAB_003a137c;
      }
      goto LAB_003a1308;
    }
    ptr = (png_ptr->unknown_chunk).data;
joined_r0x003a1400:
    bVar2 = true;
  }
  if (ptr != (png_byte *)0x0) {
    png_free(png_ptr,ptr);
  }
  (png_ptr->unknown_chunk).data = (png_byte *)0x0;
  if ((!bVar2) && ((*(byte *)((long)&png_ptr->chunk_name + 3) >> 5 & 1) == 0)) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(png_ptr,"unhandled critical chunk");
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a1288` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x3a1288` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3a1294` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x3a1294` | **CBRANCH** | `` | `(ram, 0x3a12d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3a12a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3a1428, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 5 | `0x3a12a4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x3a12a4` | **CBRANCH** | `` | `(ram, 0x3a13ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3a12a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x3a12a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3a12ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x468, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3a12b4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x3a12b8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 12 | `0x3a12b8` | **CBRANCH** | `` | `(ram, 0x3a1408, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3a12bc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 14 | `0x3a12bc` | **CBRANCH** | `` | `(ram, 0x3a1314, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3a12c4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x3a12c4` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8), (const, 0x468, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3a12c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3a12d0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 19 | `0x3a12d0` | **CBRANCH** | `` | `(ram, 0x3a1354, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3a12d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 21 | `0x3a12d8` | **CBRANCH** | `` | `(ram, 0x3a1360, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3a12dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 23 | `0x3a12dc` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x4018, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3a12e0` | **CBRANCH** | `` | `(ram, 0x3a12ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x3a12e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x3a12e4` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3a12e4` | **INT_ADD** | `(unique, 0x100001d7, 8)` | `(unique, 0x100001cf, 8), (const, 0x3, 8)` | Integer addition |
| 28 | `0x3a12e4` | **CAST** | `(unique, 0x100001cf, 8)` | `(unique, 0x100000fa, 8)` | Type cast without changing bit representation |
| 29 | `0x3a12e4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001d7, 8)` | Type cast without changing bit representation |
| 30 | `0x3a12e8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000094, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 31 | `0x3a12e8` | **CBRANCH** | `` | `(ram, 0x3a1360, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x3a12e8` | **INT_RIGHT** | `(unique, 0x10000093, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 33 | `0x3a12e8` | **INT_AND** | `(unique, 0x10000094, 1)` | `(unique, 0x10000093, 1), (const, 0x1, 1)` | Bitwise AND |
| 34 | `0x3a12f4` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 35 | `0x3a12f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 36 | `0x3a12fc` | **CBRANCH** | `` | `(ram, 0x3a137c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3a1300` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 38 | `0x3a1300` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x3a1304` | **CBRANCH** | `` | `(ram, 0x3a13ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x3a1308` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 41 | `0x3a1308` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3a1308` | **INT_ADD** | `(unique, 0x100001f7, 8)` | `(unique, 0x100001ef, 8), (const, 0x3, 8)` | Integer addition |
| 43 | `0x3a1308` | **CAST** | `(unique, 0x100001ef, 8)` | `(unique, 0x1000010a, 8)` | Type cast without changing bit representation |
| 44 | `0x3a1308` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f7, 8)` | Type cast without changing bit representation |
| 45 | `0x3a130c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000096, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 46 | `0x3a130c` | **CBRANCH** | `` | `(ram, 0x3a13ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 47 | `0x3a130c` | **INT_RIGHT** | `(unique, 0x10000095, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 48 | `0x3a130c` | **INT_AND** | `(unique, 0x10000096, 1)` | `(unique, 0x10000095, 1), (const, 0x1, 1)` | Bitwise AND |
| 49 | `0x3a1318` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1, 4), (register, 0x4018, 4)` | Signed integer less-than (<) |
| 50 | `0x3a1318` | **CBRANCH** | `` | `(ram, 0x3a1374, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 51 | `0x3a131c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x3a131c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3a1324` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 54 | `0x3a1324` | **CBRANCH** | `` | `(ram, 0x3a1308, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 55 | `0x3a1334` | **CALL** | `` | `(ram, 0x328ba0, 8), (register, 0x4000, 8), (unique, 0x100000ba, 8)` | Direct function call |
| 56 | `0x3a1334` | **COPY** | `(unique, 0x100000ba, 8)` | `(const, 0x817085, 8)` | Direct copy/assignment of a value |
| 57 | `0x3a1344` | **CALL** | `` | `(ram, 0x321e90, 8), (register, 0x4000, 8), (unique, 0x100000c2, 8)` | Direct function call |
| 58 | `0x3a1344` | **COPY** | `(unique, 0x100000c2, 8)` | `(const, 0x81709b, 8)` | Direct copy/assignment of a value |
| 59 | `0x3a1348` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 60 | `0x3a1348` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3a1348` | **INT_ADD** | `(unique, 0x100001e7, 8)` | `(unique, 0x100001df, 8), (const, 0x3, 8)` | Integer addition |
| 62 | `0x3a1348` | **CAST** | `(unique, 0x100001df, 8)` | `(unique, 0x10000122, 8)` | Type cast without changing bit representation |
| 63 | `0x3a1348` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001e7, 8)` | Type cast without changing bit representation |
| 64 | `0x3a134c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000098, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 65 | `0x3a134c` | **CBRANCH** | `` | `(ram, 0x3a137c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 66 | `0x3a134c` | **INT_RIGHT** | `(unique, 0x10000097, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 67 | `0x3a134c` | **INT_AND** | `(unique, 0x10000098, 1)` | `(unique, 0x10000097, 1), (const, 0x1, 1)` | Bitwise AND |
| 68 | `0x3a1354` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x3a1354` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3a1358` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 71 | `0x3a135c` | **CBRANCH** | `` | `(ram, 0x3a12dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x3a1360` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x4018, 4), (register, 0x40a8, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x3a1368` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3a1428, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 74 | `0x3a136c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 75 | `0x3a1370` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x3a1370` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 77 | `0x3a1374` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 78 | `0x3a1374` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x4018, 4), (register, 0x40a8, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x3a1378` | **CBRANCH** | `` | `(ram, 0x3a1300, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x3a137c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x3a137c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x45c, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x3a1380` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 83 | `0x3a1380` | **CBRANCH** | `` | `(ram, 0x3a13e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 84 | `0x3a1384` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 85 | `0x3a1384` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 86 | `0x3a1388` | **CBRANCH** | `` | `(ram, 0x3a13ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x3a138c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 88 | `0x3a1390` | **CBRANCH** | `` | `(ram, 0x3a13e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x3a13a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 90 | `0x3a13a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x45c, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x3a13a8` | **CALL** | `` | `(ram, 0x3210d0, 8), (register, 0x4000, 8), (unique, 0x100000aa, 8)` | Direct function call |
| 92 | `0x3a13a8` | **COPY** | `(unique, 0x100000aa, 8)` | `(const, 0x816fe1, 8)` | Direct copy/assignment of a value |
| 93 | `0x3a13ac` | **COPY** | `(unique, 0x100000a5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 94 | `0x3a13b0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x3a13b0` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(register, 0x4000, 8), (const, 0x468, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x3a13b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000014a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x3a13b4` | **INT_NOTEQUAL** | `(unique, 0x100001cc, 1)` | `(unique, 0x100001c4, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 98 | `0x3a13b4` | **CBRANCH** | `` | `(ram, 0x3a13c0, 1), (unique, 0x100001cc, 1)` | Conditional branch based on boolean condition |
| 99 | `0x3a13b4` | **MULTIEQUAL** | `(unique, 0x100001c4, 8)` | `(register, 0x4008, 8), (unique, 0x1000019a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x3a13b4` | **MULTIEQUAL** | `(unique, 0x100001cd, 1)` | `(unique, 0x100000a5, 1), (unique, 0x100001a3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x3a13bc` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (unique, 0x100001c4, 8)` | Direct function call |
| 102 | `0x3a13c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 103 | `0x3a13c0` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8), (const, 0x468, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x3a13c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000015a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x3a13c4` | **CBRANCH** | `` | `(ram, 0x3a13d0, 1), (unique, 0x100000a8, 1)` | Conditional branch based on boolean condition |
| 106 | `0x3a13c4` | **BOOL_NEGATE** | `(unique, 0x100000a8, 1)` | `(unique, 0x100001cd, 1)` | Boolean NOT (logical negation) |
| 107 | `0x3a13c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 108 | `0x3a13c8` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x3a13c8` | **INT_ADD** | `(unique, 0x10000207, 8)` | `(unique, 0x100001ff, 8), (const, 0x3, 8)` | Integer addition |
| 110 | `0x3a13c8` | **CAST** | `(unique, 0x100001ff, 8)` | `(unique, 0x1000016a, 8)` | Type cast without changing bit representation |
| 111 | `0x3a13c8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000207, 8)` | Type cast without changing bit representation |
| 112 | `0x3a13cc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000009a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 113 | `0x3a13cc` | **CBRANCH** | `` | `(ram, 0x3a1418, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 114 | `0x3a13cc` | **INT_RIGHT** | `(unique, 0x10000099, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 115 | `0x3a13cc` | **INT_AND** | `(unique, 0x1000009a, 1)` | `(unique, 0x10000099, 1), (const, 0x1, 1)` | Bitwise AND |
| 116 | `0x3a13dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 117 | `0x3a13e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x7a800, 4)` | Store value to memory address |
| 118 | `0x3a13e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x45c, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x3a13e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x468, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x3a13f8` | **CALL** | `` | `(ram, 0x324e90, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 121 | `0x3a13fc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x3a13fc` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8), (const, 0x468, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x3a13fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000018a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x3a1400` | **MULTIEQUAL** | `(unique, 0x1000019a, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x3a1400` | **COPY** | `(unique, 0x100001a3, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 126 | `0x3a1414` | **CALL** | `` | `(ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x100000b2, 8)` | Direct function call |
| 127 | `0x3a1414` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 128 | `0x3a1414` | **COPY** | `(unique, 0x100000b2, 8)` | `(const, 0x817071, 8)` | Direct copy/assignment of a value |
| 129 | `0x3a1424` | **CALL** | `` | `(ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x100000ca, 8)` | Direct function call |
| 130 | `0x3a1424` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 131 | `0x3a1424` | **COPY** | `(unique, 0x100000ca, 8)` | `(const, 0x8170e7, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 32 | 1144 | 1112 |
| info_ptr | (register, 0x4008, 8) | ? | — | 232 | 232 | 0 |
| length | (register, 0x4010, 4) | ? | — | 32 | 335 | 303 |
| keep | (unique, 0x3c500, 4) | ? | — | 350 | 987 | 637 |
| keep | (unique, 0x48f00, 4) | ? | — | 353 | 998 | 645 |
| keep | (register, 0x4018, 4) | ? | — | 119 | 998 | 879 |
| keep | (register, 0x40a8, 4) | ? | — | 984 | 987 | 3 |
| keep | (register, 0x40a8, 4) | ? | — | 264 | 974 | 710 |
| keep | (register, 0x40a8, 4) | ? | — | 252 | 987 | 735 |
| keep | (register, 0x40a8, 4) | ? | — | 302 | 998 | 696 |
| pVar1 | (unique, 0x48f00, 4) | ? | — | 176 | 197 | 21 |
| bVar2 | (unique, 0x100000a5, 1) | ? | — | 1111 | 1155 | 44 |
| bVar2 | (unique, 0x100001a3, 1) | ? | — | 1148 | 1155 | 7 |
| bVar2 | (unique, 0x100001cd, 1) | ? | — | 1114 | 1155 | 41 |
| iVar3 | (register, 0x4000, 4) | ? | — | 335 | 341 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 32 | 33 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 47 | 53 | 6 |
| ptr | (unique, 0x1000019a, 8) | ? | — | 1146 | 1153 | 7 |
| ptr | (unique, 0x100001c4, 8) | ? | — | 106 | 1153 | 1047 |
| ptr | (register, 0x4008, 8) | ? | — | 172 | 1153 | 981 |
| ptr | (register, 0x4008, 8) | ? | — | 234 | 1146 | 912 |
| ptr | (register, 0x4008, 8) | ? | — | 57 | 1146 | 1089 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| length | typedef png_uint_32 dword | 1 |
| keep | int | 7 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| keep | (register, 0x40a8, 4) | 0x3a1360 | MULTIEQUAL@0x3a1374 |
| keep | (register, 0x40a8, 4) | 0x3a1300 | INT_EQUAL@0x3a1300 |
| keep | (register, 0x40a8, 4) | 0x3a1374 | INT_NOTEQUAL@0x3a1374, MULTIEQUAL@0x3a1300 |
| keep | (register, 0x40a8, 4) | 0x3a12dc | INT_EQUAL@0x3a12dc, MULTIEQUAL@0x3a1360, INT_EQUAL@0x3a12f8, MULTIEQUAL@0x3a1300 |
| bVar2 | (unique, 0x100001cd, 1) | 0x3a13b4 | BOOL_NEGATE@0x3a13c4 |
| ptr | (unique, 0x1000019a, 8) | 0x3a1400 | MULTIEQUAL@0x3a13b4 |
| ptr | (unique, 0x100001c4, 8) | 0x3a13b4 | INT_NOTEQUAL@0x3a13b4, CALL@0x3a13bc |

### SSA Def-Use Graph

Nodes: 22 | Edges: 84

## Decompiler AST

Nodes: 299 | Edges: 298

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a1274 | — |
| block_1 | BlockNode | B1 | 0x3a12d0 | — |
| block_2 | BlockNode | B2 | 0x3a1354 | — |
| block_3 | BlockNode | B3 | 0x3a12d4 | — |
| block_4 | BlockNode | B4 | 0x3a12dc | — |
| block_5 | BlockNode | B5 | 0x3a12e4 | — |
| block_6 | BlockNode | B6 | 0x3a1360 | — |
| block_7 | BlockNode | B7 | 0x3a1370 | — |
| block_8 | BlockNode | B8 | 0x3a12ec | — |
| block_9 | BlockNode | B9 | 0x3a1298 | — |
| block_10 | BlockNode | B10 | 0x3a12a8 | — |
| block_11 | BlockNode | B11 | 0x3a1408 | — |
| block_12 | BlockNode | B12 | 0x3a12bc | — |
| block_13 | BlockNode | B13 | 0x3a1314 | — |
| block_14 | BlockNode | B14 | 0x3a1374 | — |
| block_15 | BlockNode | B15 | 0x3a1300 | — |
| block_16 | BlockNode | B16 | 0x3a131c | — |
| block_17 | BlockNode | B17 | 0x3a1328 | — |
| block_18 | BlockNode | B18 | 0x3a1308 | — |
| block_19 | BlockNode | B19 | 0x3a137c | — |
| block_20 | BlockNode | B20 | 0x3a1384 | — |
| block_21 | BlockNode | B21 | 0x3a138c | — |
| block_22 | BlockNode | B22 | 0x3a13e0 | — |
| block_23 | BlockNode | B23 | 0x3a13e4 | — |
| block_24 | BlockNode | B24 | 0x3a1394 | — |
| block_25 | BlockNode | B25 | 0x3a13ac | — |
| block_26 | BlockNode | B26 | 0x3a12c0 | — |
| block_27 | BlockNode | B27 | 0x3a1400 | — |
| block_28 | BlockNode | B28 | 0x3a13b4 | — |
| block_29 | BlockNode | B29 | 0x3a13b8 | — |
| block_30 | BlockNode | B30 | 0x3a13c0 | — |
| block_31 | BlockNode | B31 | 0x3a13c8 | — |
| block_32 | BlockNode | B32 | 0x3a1418 | — |
| block_33 | BlockNode | B33 | 0x3a13d0 | — |
| stmt_0 | StmtNode | load | 0x3a1288 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3a1288 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3f0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a1294 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3a1294 | 3 |
| expr_7 | ExprNode | None (ram, 0x3a12d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x3a12a0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x3a1428, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x3a12a4 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x3a12a4 | 6 |
| expr_13 | ExprNode | None (ram, 0x3a13ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | load | 0x3a12a8 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3a12a8 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3f0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3a12ac | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x468, 8) | — | — |
| stmt_20 | StmtNode | call | 0x3a12b4 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_22 | StmtNode | assignment | 0x3a12b8 | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x3a12b8 | 12 |
| expr_25 | ExprNode | None (ram, 0x3a1408, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3a12bc | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x3a12bc | 14 |
| expr_29 | ExprNode | None (ram, 0x3a1314, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | load | 0x3a12c4 | 15 |
| expr_31 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3a12c4 | 16 |
| expr_33 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4000, 8), (const, 0x468, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3a12c4 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ea, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3a12d0 | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x3a12d0 | 19 |
| expr_39 | ExprNode | None (ram, 0x3a1354, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x3a12d4 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x3, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x3a12d8 | 21 |
| expr_43 | ExprNode | None (ram, 0x3a1360, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a12dc | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 4), (const, 0x2, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3a12dc | 23 |
| expr_47 | ExprNode | (register, 0x40a8, 4) (register, 0x4018, 4), (unique, 0x48f00, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x3a12e0 | 24 |
| expr_49 | ExprNode | None (ram, 0x3a12ec, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | load | 0x3a12e4 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3a12e4 | 26 |
| expr_53 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3a12e4 | 27 |
| expr_55 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x100001cf, 8), (const, 0x3, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a12e4 | 28 |
| expr_57 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x100000fa, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3a12e4 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001d7, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3a12e8 | 30 |
| expr_61 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000094, 1), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x3a12e8 | 31 |
| expr_63 | ExprNode | None (ram, 0x3a1360, 1), (unique, 0x30c00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a12e8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000093, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a12e8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000094, 1) (unique, 0x10000093, 1), (const, 0x1, 1) | — | — |
| stmt_68 | StmtNode | call | 0x3a12f4 | 34 |
| expr_69 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3a12f8 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 4), (const, 0x3, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x3a12fc | 36 |
| expr_73 | ExprNode | None (ram, 0x3a137c, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3a1300 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 4), (const, 0x2, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3a1300 | 38 |
| expr_77 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x3a1304 | 39 |
| expr_79 | ExprNode | None (ram, 0x3a13ac, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | load | 0x3a1308 | 40 |
| expr_81 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3a1308 | 41 |
| expr_83 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3a1308 | 42 |
| expr_85 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x100001ef, 8), (const, 0x3, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3a1308 | 43 |
| expr_87 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x1000010a, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3a1308 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f7, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3a130c | 45 |
| expr_91 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000096, 1), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x3a130c | 46 |
| expr_93 | ExprNode | None (ram, 0x3a13ac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x3a130c | 47 |
| expr_95 | ExprNode | (unique, 0x10000095, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3a130c | 48 |
| expr_97 | ExprNode | (unique, 0x10000096, 1) (unique, 0x10000095, 1), (const, 0x1, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x3a1318 | 49 |
| expr_99 | ExprNode | (unique, 0x2800, 1) (const, 0x1, 4), (register, 0x4018, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x3a1318 | 50 |
| expr_101 | ExprNode | None (ram, 0x3a1374, 1), (unique, 0x2800, 1) | — | — |
| stmt_102 | StmtNode | load | 0x3a131c | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3a131c | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3f8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3a1324 | 53 |
| expr_107 | ExprNode | (unique, 0x2800, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x3a1324 | 54 |
| expr_109 | ExprNode | None (ram, 0x3a1308, 1), (unique, 0x2800, 1) | — | — |
| stmt_110 | StmtNode | call | 0x3a1334 | 55 |
| expr_111 | ExprNode | None (ram, 0x328ba0, 8), (register, 0x4000, 8), (unique, 0x100000ba, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3a1334 | 56 |
| expr_113 | ExprNode | (unique, 0x100000ba, 8) (const, 0x817085, 8) | — | — |
| stmt_114 | StmtNode | call | 0x3a1344 | 57 |
| expr_115 | ExprNode | None (ram, 0x321e90, 8), (register, 0x4000, 8), (unique, 0x100000c2, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3a1344 | 58 |
| expr_117 | ExprNode | (unique, 0x100000c2, 8) (const, 0x81709b, 8) | — | — |
| stmt_118 | StmtNode | load | 0x3a1348 | 59 |
| expr_119 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3a1348 | 60 |
| expr_121 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3a1348 | 61 |
| expr_123 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x100001df, 8), (const, 0x3, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3a1348 | 62 |
| expr_125 | ExprNode | (unique, 0x100001df, 8) (unique, 0x10000122, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3a1348 | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001e7, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3a134c | 64 |
| expr_129 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000098, 1), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x3a134c | 65 |
| expr_131 | ExprNode | None (ram, 0x3a137c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x3a134c | 66 |
| expr_133 | ExprNode | (unique, 0x10000097, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3a134c | 67 |
| expr_135 | ExprNode | (unique, 0x10000098, 1) (unique, 0x10000097, 1), (const, 0x1, 1) | — | — |
| stmt_136 | StmtNode | load | 0x3a1354 | 68 |
| expr_137 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3a1354 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3f8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3a1358 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x3a135c | 71 |
| expr_143 | ExprNode | None (ram, 0x3a12dc, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x3a1360 | 72 |
| expr_145 | ExprNode | (register, 0x40a8, 4) (register, 0x4018, 4), (register, 0x40a8, 4), (unique, ... | — | — |
| stmt_146 | StmtNode | call | 0x3a1368 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 4) (ram, 0x3a1428, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_148 | StmtNode | assignment | 0x3a136c | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x3a1370 | 75 |
| expr_151 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x3a1370 | 76 |
| expr_153 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3a1374 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 4), (const, 0x3, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3a1374 | 78 |
| expr_157 | ExprNode | (register, 0x40a8, 4) (register, 0x4018, 4), (register, 0x40a8, 4), (unique, ... | — | — |
| stmt_158 | StmtNode | branch | 0x3a1378 | 79 |
| expr_159 | ExprNode | None (ram, 0x3a1300, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | load | 0x3a137c | 80 |
| expr_161 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3a137c | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x45c, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3a1380 | 82 |
| expr_165 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x3a1380 | 83 |
| expr_167 | ExprNode | None (ram, 0x3a13e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x3a1384 | 84 |
| expr_169 | ExprNode | (unique, 0x7a800, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3a1384 | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (unique, 0x7a800, 4), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x3a1388 | 86 |
| expr_173 | ExprNode | None (ram, 0x3a13ac, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x3a138c | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x3a1390 | 88 |
| expr_177 | ExprNode | None (ram, 0x3a13e0, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | store | 0x3a13a4 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3a13a4 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x45c, 8) | — | — |
| stmt_182 | StmtNode | call | 0x3a13a8 | 91 |
| expr_183 | ExprNode | None (ram, 0x3210d0, 8), (register, 0x4000, 8), (unique, 0x100000aa, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3a13a8 | 92 |
| expr_185 | ExprNode | (unique, 0x100000aa, 8) (const, 0x816fe1, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3a13ac | 93 |
| expr_187 | ExprNode | (unique, 0x100000a5, 1) (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | load | 0x3a13b0 | 94 |
| expr_189 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3a13b0 | 95 |
| expr_191 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4000, 8), (const, 0x468, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3a13b0 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014a, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3a13b4 | 97 |
| expr_195 | ExprNode | (unique, 0x100001cc, 1) (unique, 0x100001c4, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x3a13b4 | 98 |
| expr_197 | ExprNode | None (ram, 0x3a13c0, 1), (unique, 0x100001cc, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x3a13b4 | 99 |
| expr_199 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4008, 8), (unique, 0x1000019a, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3a13b4 | 100 |
| expr_201 | ExprNode | (unique, 0x100001cd, 1) (unique, 0x100000a5, 1), (unique, 0x100001a3, 1) | — | — |
| stmt_202 | StmtNode | call | 0x3a13bc | 101 |
| expr_203 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4000, 8), (unique, 0x100001c4, 8) | — | — |
| stmt_204 | StmtNode | store | 0x3a13c0 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3a13c0 | 103 |
| expr_207 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4000, 8), (const, 0x468, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3a13c0 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015a, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x3a13c4 | 105 |
| expr_211 | ExprNode | None (ram, 0x3a13d0, 1), (unique, 0x100000a8, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x3a13c4 | 106 |
| expr_213 | ExprNode | (unique, 0x100000a8, 1) (unique, 0x100001cd, 1) | — | — |
| stmt_214 | StmtNode | load | 0x3a13c8 | 107 |
| expr_215 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3a13c8 | 108 |
| expr_217 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3a13c8 | 109 |
| expr_219 | ExprNode | (unique, 0x10000207, 8) (unique, 0x100001ff, 8), (const, 0x3, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3a13c8 | 110 |
| expr_221 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x1000016a, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3a13c8 | 111 |
| expr_223 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000207, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3a13cc | 112 |
| expr_225 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000009a, 1), (const, 0x0, 1) | — | — |
| stmt_226 | StmtNode | branch | 0x3a13cc | 113 |
| expr_227 | ExprNode | None (ram, 0x3a1418, 1), (unique, 0x30c00, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x3a13cc | 114 |
| expr_229 | ExprNode | (unique, 0x10000099, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3a13cc | 115 |
| expr_231 | ExprNode | (unique, 0x1000009a, 1) (unique, 0x10000099, 1), (const, 0x1, 1) | — | — |
| stmt_232 | StmtNode | return | 0x3a13dc | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | store | 0x3a13e0 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x7a800, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3a13e0 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x45c, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3a13e4 | 119 |
| expr_239 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x468, 8) | — | — |
| stmt_240 | StmtNode | call | 0x3a13f8 | 120 |
| expr_241 | ExprNode | None (ram, 0x324e90, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_242 | StmtNode | load | 0x3a13fc | 121 |
| expr_243 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3a13fc | 122 |
| expr_245 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4000, 8), (const, 0x468, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3a13fc | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018a, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3a1400 | 124 |
| expr_249 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3a1400 | 125 |
| expr_251 | ExprNode | (unique, 0x100001a3, 1) (const, 0x1, 1) | — | — |
| stmt_252 | StmtNode | call | 0x3a1414 | 126 |
| expr_253 | ExprNode | None (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x100000b2, 8) | — | — |
| stmt_254 | StmtNode | return | 0x3a1414 | 127 |
| expr_255 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3a1414 | 128 |
| expr_257 | ExprNode | (unique, 0x100000b2, 8) (const, 0x817071, 8) | — | — |
| stmt_258 | StmtNode | call | 0x3a1424 | 129 |
| expr_259 | ExprNode | None (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x100000ca, 8) | — | — |
| stmt_260 | StmtNode | return | 0x3a1424 | 130 |
| expr_261 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3a1424 | 131 |
| expr_263 | ExprNode | (unique, 0x100000ca, 8) (const, 0x8170e7, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a1288 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x3a1288 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3f0, 8) | inferred |
| 2 | 0x3a1294 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3a1294 | if ((unique, 0x31600, 1)) goto (ram, 0x3a12d0, 1) |  | (ram, 0x3a12d0, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3a12a0 | (register, 0x4000, 4) = (ram, 0x3a1428, 8)((register, 0x4000, 8), (register, 0x4010, 4)) | (register, 0x4000, 4) | (ram, 0x3a1428, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 5 | 0x3a12a4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 6 | 0x3a12a4 | if ((unique, 0x31500, 1)) goto (ram, 0x3a13ac, 1) |  | (ram, 0x3a13ac, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x3a12a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x3a12a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3f0, 8) | inferred |
| 9 | 0x3a12ac | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x468, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x468, 8) | inferred |
| 10 | 0x3a12b4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x3a12b8 | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 12 | 0x3a12b8 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a1408, 1) |  | (ram, 0x3a1408, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x3a12bc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 14 | 0x3a12bc | if ((unique, 0x31500, 1)) goto (ram, 0x3a1314, 1) |  | (ram, 0x3a1314, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x3a12c4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x3a12c4 | (unique, 0x100000ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x468, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8), (const, 0x468, 8) | inferred |
| 17 | 0x3a12c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ea, 8), (const, 0x8, 8) | inferred |
| 18 | 0x3a12d0 | (unique, 0x31500, 1) = int_equal((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 19 | 0x3a12d0 | if ((unique, 0x31500, 1)) goto (ram, 0x3a1354, 1) |  | (ram, 0x3a1354, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x3a12d4 | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x3, 4) | inferred |
| 21 | 0x3a12d8 | if ((register, 0x108, 1)) goto (ram, 0x3a1360, 1) |  | (ram, 0x3a1360, 1), (register, 0x108, 1) | inferred |
| 22 | 0x3a12dc | (register, 0x108, 1) = int_equal((register, 0x40a8, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x40a8, 4), (const, 0x2, 4) | inferred |
| 23 | 0x3a12dc | (register, 0x40a8, 4) = phi((register, 0x4018, 4), (unique, 0x48f00, 4)) | (register, 0x40a8, 4) | (register, 0x4018, 4), (unique, 0x48f00, 4) | inferred |
| 24 | 0x3a12e0 | if ((register, 0x108, 1)) goto (ram, 0x3a12ec, 1) |  | (ram, 0x3a12ec, 1), (register, 0x108, 1) | inferred |
| 25 | 0x3a12e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x3a12e4 | (unique, 0x100000fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 27 | 0x3a12e4 | (unique, 0x100001d7, 8) = (unique, 0x100001cf, 8) + (const, 0x3, 8) | (unique, 0x100001d7, 8) | (unique, 0x100001cf, 8), (const, 0x3, 8) | exact |
| 28 | 0x3a12e4 | (unique, 0x100001cf, 8) = cast((unique, 0x100000fa, 8)) | (unique, 0x100001cf, 8) | (unique, 0x100000fa, 8) | inferred |
| 29 | 0x3a12e4 | (unique, 0xbc00, 8) = cast((unique, 0x100001d7, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001d7, 8) | inferred |
| 30 | 0x3a12e8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000094, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000094, 1), (const, 0x0, 1) | inferred |
| 31 | 0x3a12e8 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a1360, 1) |  | (ram, 0x3a1360, 1), (unique, 0x30c00, 1) | inferred |
| 32 | 0x3a12e8 | (unique, 0x10000093, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000093, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 33 | 0x3a12e8 | (unique, 0x10000094, 1) = int_and((unique, 0x10000093, 1), (const, 0x1, 1)) | (unique, 0x10000094, 1) | (unique, 0x10000093, 1), (const, 0x1, 1) | inferred |
| 34 | 0x3a12f4 | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 35 | 0x3a12f8 | (register, 0x108, 1) = int_equal((register, 0x40a8, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x40a8, 4), (const, 0x3, 4) | inferred |
| 36 | 0x3a12fc | if ((register, 0x108, 1)) goto (ram, 0x3a137c, 1) |  | (ram, 0x3a137c, 1), (register, 0x108, 1) | inferred |
| 37 | 0x3a1300 | (register, 0x108, 1) = int_equal((register, 0x40a8, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x40a8, 4), (const, 0x2, 4) | inferred |
| 38 | 0x3a1300 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 39 | 0x3a1304 | if ((register, 0x108, 1)) goto (ram, 0x3a13ac, 1) |  | (ram, 0x3a13ac, 1), (register, 0x108, 1) | inferred |
| 40 | 0x3a1308 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 41 | 0x3a1308 | (unique, 0x1000010a, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 42 | 0x3a1308 | (unique, 0x100001f7, 8) = (unique, 0x100001ef, 8) + (const, 0x3, 8) | (unique, 0x100001f7, 8) | (unique, 0x100001ef, 8), (const, 0x3, 8) | exact |
| 43 | 0x3a1308 | (unique, 0x100001ef, 8) = cast((unique, 0x1000010a, 8)) | (unique, 0x100001ef, 8) | (unique, 0x1000010a, 8) | inferred |
| 44 | 0x3a1308 | (unique, 0xbc00, 8) = cast((unique, 0x100001f7, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f7, 8) | inferred |
| 45 | 0x3a130c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000096, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000096, 1), (const, 0x0, 1) | inferred |
| 46 | 0x3a130c | if ((unique, 0x30c00, 1)) goto (ram, 0x3a13ac, 1) |  | (ram, 0x3a13ac, 1), (unique, 0x30c00, 1) | inferred |
| 47 | 0x3a130c | (unique, 0x10000095, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000095, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 48 | 0x3a130c | (unique, 0x10000096, 1) = int_and((unique, 0x10000095, 1), (const, 0x1, 1)) | (unique, 0x10000096, 1) | (unique, 0x10000095, 1), (const, 0x1, 1) | inferred |
| 49 | 0x3a1318 | (unique, 0x2800, 1) = int_sless((const, 0x1, 4), (register, 0x4018, 4)) | (unique, 0x2800, 1) | (const, 0x1, 4), (register, 0x4018, 4) | inferred |
| 50 | 0x3a1318 | if ((unique, 0x2800, 1)) goto (ram, 0x3a1374, 1) |  | (ram, 0x3a1374, 1), (unique, 0x2800, 1) | inferred |
| 51 | 0x3a131c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x3a131c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 53 | 0x3a1324 | (unique, 0x2800, 1) = int_sless((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x2800, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 54 | 0x3a1324 | if ((unique, 0x2800, 1)) goto (ram, 0x3a1308, 1) |  | (ram, 0x3a1308, 1), (unique, 0x2800, 1) | inferred |
| 55 | 0x3a1334 | (ram, 0x328ba0, 8)((register, 0x4000, 8), (unique, 0x100000ba, 8)) |  | (ram, 0x328ba0, 8), (register, 0x4000, 8), (unique, 0x100000ba, 8) | inferred |
| 56 | 0x3a1334 | (unique, 0x100000ba, 8) = copy((const, 0x817085, 8)) | (unique, 0x100000ba, 8) | (const, 0x817085, 8) | inferred |
| 57 | 0x3a1344 | (ram, 0x321e90, 8)((register, 0x4000, 8), (unique, 0x100000c2, 8)) |  | (ram, 0x321e90, 8), (register, 0x4000, 8), (unique, 0x100000c2, 8) | inferred |
| 58 | 0x3a1344 | (unique, 0x100000c2, 8) = copy((const, 0x81709b, 8)) | (unique, 0x100000c2, 8) | (const, 0x81709b, 8) | inferred |
| 59 | 0x3a1348 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 60 | 0x3a1348 | (unique, 0x10000122, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 61 | 0x3a1348 | (unique, 0x100001e7, 8) = (unique, 0x100001df, 8) + (const, 0x3, 8) | (unique, 0x100001e7, 8) | (unique, 0x100001df, 8), (const, 0x3, 8) | exact |
| 62 | 0x3a1348 | (unique, 0x100001df, 8) = cast((unique, 0x10000122, 8)) | (unique, 0x100001df, 8) | (unique, 0x10000122, 8) | inferred |
| 63 | 0x3a1348 | (unique, 0xbc00, 8) = cast((unique, 0x100001e7, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001e7, 8) | inferred |
| 64 | 0x3a134c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000098, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000098, 1), (const, 0x0, 1) | inferred |
| 65 | 0x3a134c | if ((unique, 0x30c00, 1)) goto (ram, 0x3a137c, 1) |  | (ram, 0x3a137c, 1), (unique, 0x30c00, 1) | inferred |
| 66 | 0x3a134c | (unique, 0x10000097, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000097, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 67 | 0x3a134c | (unique, 0x10000098, 1) = int_and((unique, 0x10000097, 1), (const, 0x1, 1)) | (unique, 0x10000098, 1) | (unique, 0x10000097, 1), (const, 0x1, 1) | inferred |
| 68 | 0x3a1354 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x3a1354 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 70 | 0x3a1358 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 71 | 0x3a135c | if ((register, 0x108, 1)) goto (ram, 0x3a12dc, 1) |  | (ram, 0x3a12dc, 1), (register, 0x108, 1) | inferred |
| 72 | 0x3a1360 | (register, 0x40a8, 4) = phi((register, 0x4018, 4), (register, 0x40a8, 4), (unique, 0x48f00, 4)) | (register, 0x40a8, 4) | (register, 0x4018, 4), (register, 0x40a8, 4), (unique, 0x48f00, 4) | inferred |
| 73 | 0x3a1368 | (register, 0x4000, 4) = (ram, 0x3a1428, 8)((register, 0x4000, 8), (register, 0x4010, 4)) | (register, 0x4000, 4) | (ram, 0x3a1428, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 74 | 0x3a136c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 75 | 0x3a1370 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 76 | 0x3a1370 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 77 | 0x3a1374 | (register, 0x108, 1) = int_notequal((register, 0x40a8, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x40a8, 4), (const, 0x3, 4) | inferred |
| 78 | 0x3a1374 | (register, 0x40a8, 4) = phi((register, 0x4018, 4), (register, 0x40a8, 4), (unique, 0x3c500, 4)) | (register, 0x40a8, 4) | (register, 0x4018, 4), (register, 0x40a8, 4), (unique, 0x3c500, 4) | inferred |
| 79 | 0x3a1378 | if ((register, 0x108, 1)) goto (ram, 0x3a1300, 1) |  | (ram, 0x3a1300, 1), (register, 0x108, 1) | inferred |
| 80 | 0x3a137c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x3a137c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x45c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x45c, 8) | inferred |
| 82 | 0x3a1380 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 83 | 0x3a1380 | if ((unique, 0x31500, 1)) goto (ram, 0x3a13e4, 1) |  | (ram, 0x3a13e4, 1), (unique, 0x31500, 1) | inferred |
| 84 | 0x3a1384 | (unique, 0x7a800, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 85 | 0x3a1384 | (register, 0x108, 1) = int_notequal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 86 | 0x3a1388 | if ((register, 0x108, 1)) goto (ram, 0x3a13ac, 1) |  | (ram, 0x3a13ac, 1), (register, 0x108, 1) | inferred |
| 87 | 0x3a138c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 88 | 0x3a1390 | if ((register, 0x108, 1)) goto (ram, 0x3a13e0, 1) |  | (ram, 0x3a13e0, 1), (register, 0x108, 1) | inferred |
| 89 | 0x3a13a4 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 90 | 0x3a13a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x45c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x45c, 8) | inferred |
| 91 | 0x3a13a8 | (ram, 0x3210d0, 8)((register, 0x4000, 8), (unique, 0x100000aa, 8)) |  | (ram, 0x3210d0, 8), (register, 0x4000, 8), (unique, 0x100000aa, 8) | inferred |
| 92 | 0x3a13a8 | (unique, 0x100000aa, 8) = copy((const, 0x816fe1, 8)) | (unique, 0x100000aa, 8) | (const, 0x816fe1, 8) | inferred |
| 93 | 0x3a13ac | (unique, 0x100000a5, 1) = copy((const, 0x0, 1)) | (unique, 0x100000a5, 1) | (const, 0x0, 1) | inferred |
| 94 | 0x3a13b0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x3a13b0 | (unique, 0x1000014a, 8) = ptrsub((register, 0x4000, 8), (const, 0x468, 8)) | (unique, 0x1000014a, 8) | (register, 0x4000, 8), (const, 0x468, 8) | inferred |
| 96 | 0x3a13b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014a, 8), (const, 0x8, 8) | inferred |
| 97 | 0x3a13b4 | (unique, 0x100001cc, 1) = int_notequal((unique, 0x100001c4, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 1) | (unique, 0x100001c4, 8), (const, 0x0, 8) | inferred |
| 98 | 0x3a13b4 | if ((unique, 0x100001cc, 1)) goto (ram, 0x3a13c0, 1) |  | (ram, 0x3a13c0, 1), (unique, 0x100001cc, 1) | inferred |
| 99 | 0x3a13b4 | (unique, 0x100001c4, 8) = phi((register, 0x4008, 8), (unique, 0x1000019a, 8)) | (unique, 0x100001c4, 8) | (register, 0x4008, 8), (unique, 0x1000019a, 8) | inferred |
| 100 | 0x3a13b4 | (unique, 0x100001cd, 1) = phi((unique, 0x100000a5, 1), (unique, 0x100001a3, 1)) | (unique, 0x100001cd, 1) | (unique, 0x100000a5, 1), (unique, 0x100001a3, 1) | inferred |
| 101 | 0x3a13bc | (ram, 0x32cd20, 8)((register, 0x4000, 8), (unique, 0x100001c4, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (unique, 0x100001c4, 8) | inferred |
| 102 | 0x3a13c0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 103 | 0x3a13c0 | (unique, 0x1000015a, 8) = ptrsub((register, 0x4000, 8), (const, 0x468, 8)) | (unique, 0x1000015a, 8) | (register, 0x4000, 8), (const, 0x468, 8) | inferred |
| 104 | 0x3a13c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015a, 8), (const, 0x8, 8) | inferred |
| 105 | 0x3a13c4 | if ((unique, 0x100000a8, 1)) goto (ram, 0x3a13d0, 1) |  | (ram, 0x3a13d0, 1), (unique, 0x100000a8, 1) | inferred |
| 106 | 0x3a13c4 | (unique, 0x100000a8, 1) = bool_negate((unique, 0x100001cd, 1)) | (unique, 0x100000a8, 1) | (unique, 0x100001cd, 1) | inferred |
| 107 | 0x3a13c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 108 | 0x3a13c8 | (unique, 0x1000016a, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 109 | 0x3a13c8 | (unique, 0x10000207, 8) = (unique, 0x100001ff, 8) + (const, 0x3, 8) | (unique, 0x10000207, 8) | (unique, 0x100001ff, 8), (const, 0x3, 8) | exact |
| 110 | 0x3a13c8 | (unique, 0x100001ff, 8) = cast((unique, 0x1000016a, 8)) | (unique, 0x100001ff, 8) | (unique, 0x1000016a, 8) | inferred |
| 111 | 0x3a13c8 | (unique, 0xbc00, 8) = cast((unique, 0x10000207, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000207, 8) | inferred |
| 112 | 0x3a13cc | (unique, 0x30c00, 1) = int_equal((unique, 0x1000009a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000009a, 1), (const, 0x0, 1) | inferred |
| 113 | 0x3a13cc | if ((unique, 0x30c00, 1)) goto (ram, 0x3a1418, 1) |  | (ram, 0x3a1418, 1), (unique, 0x30c00, 1) | inferred |
| 114 | 0x3a13cc | (unique, 0x10000099, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000099, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 115 | 0x3a13cc | (unique, 0x1000009a, 1) = int_and((unique, 0x10000099, 1), (const, 0x1, 1)) | (unique, 0x1000009a, 1) | (unique, 0x10000099, 1), (const, 0x1, 1) | inferred |
| 116 | 0x3a13dc | return  |  | (const, 0x0, 8) | inferred |
| 117 | 0x3a13e0 | *((unique, 0xc000, 8)) = (unique, 0x7a800, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x7a800, 4) | exact |
| 118 | 0x3a13e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x45c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x45c, 8) | inferred |
| 119 | 0x3a13e4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x468, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x468, 8) | inferred |
| 120 | 0x3a13f8 | (ram, 0x324e90, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x324e90, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 121 | 0x3a13fc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x3a13fc | (unique, 0x1000018a, 8) = ptrsub((register, 0x4000, 8), (const, 0x468, 8)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8), (const, 0x468, 8) | inferred |
| 123 | 0x3a13fc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018a, 8), (const, 0x8, 8) | inferred |
| 124 | 0x3a1400 | (unique, 0x1000019a, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (unique, 0x1000019a, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 125 | 0x3a1400 | (unique, 0x100001a3, 1) = copy((const, 0x1, 1)) | (unique, 0x100001a3, 1) | (const, 0x1, 1) | inferred |
| 126 | 0x3a1414 | (ram, 0x31fe80, 8)((register, 0x4000, 8), (unique, 0x100000b2, 8)) |  | (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x100000b2, 8) | inferred |
| 127 | 0x3a1414 | return  |  | (const, 0x1, 4) | inferred |
| 128 | 0x3a1414 | (unique, 0x100000b2, 8) = copy((const, 0x817071, 8)) | (unique, 0x100000b2, 8) | (const, 0x817071, 8) | inferred |
| 129 | 0x3a1424 | (ram, 0x31fe80, 8)((register, 0x4000, 8), (unique, 0x100000ca, 8)) |  | (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x100000ca, 8) | inferred |
| 130 | 0x3a1424 | return  |  | (const, 0x1, 4) | inferred |
| 131 | 0x3a1424 | (unique, 0x100000ca, 8) = copy((const, 0x8170e7, 8)) | (unique, 0x100000ca, 8) | (const, 0x8170e7, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x3a1274\n0x3a1294"]
    BB1["Block 1\n0x3a12d0\n0x3a12d0"]
    BB2["Block 2\n0x3a1354\n0x3a135c"]
    BB3["Block 3\n0x3a12d4\n0x3a12d8"]
    BB4["Block 4\n0x3a12dc\n0x3a12e0"]
    BB5["Block 5\n0x3a12e4\n0x3a12e8"]
    BB6["Block 6\n0x3a1360\n0x3a1370"]
    BB7["Block 7\n0x3a1370\n0x3a1370"]
    BB8["Block 8\n0x3a12ec\n0x3a12fc"]
    BB9["Block 9\n0x3a1298\n0x3a12a4"]
    BB10["Block 10\n0x3a12a8\n0x3a12b8"]
    BB11["Block 11\n0x3a1408\n0x3a1414"]
    BB12["Block 12\n0x3a12bc\n0x3a12bc"]
    BB13["Block 13\n0x3a1314\n0x3a1318"]
    BB14["Block 14\n0x3a1374\n0x3a1378"]
    BB15["Block 15\n0x3a1300\n0x3a1304"]
    BB16["Block 16\n0x3a131c\n0x3a1324"]
    BB17["Block 17\n0x3a1328\n0x3a134c"]
    BB18["Block 18\n0x3a1308\n0x3a130c"]
    BB19["Block 19\n0x3a137c\n0x3a1380"]
    BB20["Block 20\n0x3a1384\n0x3a1388"]
    BB21["Block 21\n0x3a138c\n0x3a1390"]
    BB22["Block 22\n0x3a13e0\n0x3a13e0"]
    BB23["Block 23\n0x3a13e4\n0x3a1400"]
    BB24["Block 24\n0x3a1394\n0x3a13a8"]
    BB25["Block 25\n0x3a13ac\n0x3a13b4"]
    BB26["Block 26\n0x3a12c0\n0x3a12c8"]
    BB27["Block 27\n0x3a1400\n0x3a1400"]
    BB28["Block 28\n0x3a13b4\n0x3a13b4"]
    BB29["Block 29\n0x3a13b8\n0x3a13bc"]
    BB30["Block 30\n0x3a13c0\n0x3a13c4"]
    BB31["Block 31\n0x3a13c8\n0x3a13cc"]
    BB32["Block 32\n0x3a1418\n0x3a1424"]
    BB33["Block 33\n0x3a13d0\n0x3a13dc"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB14
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB19
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB25
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB26
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB25
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB25
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB23
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB27
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB28
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a1274 | 0x3a1294 | 0 | 2 |
| 1 | 0x3a12d0 | 0x3a12d0 | 1 | 2 |
| 2 | 0x3a1354 | 0x3a135c | 1 | 2 |
| 3 | 0x3a12d4 | 0x3a12d8 | 1 | 2 |
| 4 | 0x3a12dc | 0x3a12e0 | 2 | 2 |
| 5 | 0x3a12e4 | 0x3a12e8 | 1 | 2 |
| 6 | 0x3a1360 | 0x3a1370 | 3 | 2 |
| 7 | 0x3a1370 | 0x3a1370 | 1 | 1 |
| 8 | 0x3a12ec | 0x3a12fc | 2 | 2 |
| 9 | 0x3a1298 | 0x3a12a4 | 1 | 2 |
| 10 | 0x3a12a8 | 0x3a12b8 | 1 | 2 |
| 11 | 0x3a1408 | 0x3a1414 | 1 | 0 |
| 12 | 0x3a12bc | 0x3a12bc | 1 | 2 |
| 13 | 0x3a1314 | 0x3a1318 | 1 | 2 |
| 14 | 0x3a1374 | 0x3a1378 | 3 | 2 |
| 15 | 0x3a1300 | 0x3a1304 | 2 | 2 |
| 16 | 0x3a131c | 0x3a1324 | 1 | 2 |
| 17 | 0x3a1328 | 0x3a134c | 1 | 2 |
| 18 | 0x3a1308 | 0x3a130c | 2 | 2 |
| 19 | 0x3a137c | 0x3a1380 | 4 | 2 |
| 20 | 0x3a1384 | 0x3a1388 | 1 | 2 |
| 21 | 0x3a138c | 0x3a1390 | 1 | 2 |
| 22 | 0x3a13e0 | 0x3a13e0 | 1 | 1 |
| 23 | 0x3a13e4 | 0x3a1400 | 2 | 1 |
| 24 | 0x3a1394 | 0x3a13a8 | 1 | 1 |
| 25 | 0x3a13ac | 0x3a13b4 | 6 | 1 |
| 26 | 0x3a12c0 | 0x3a12c8 | 1 | 1 |
| 27 | 0x3a1400 | 0x3a1400 | 2 | 1 |
| 28 | 0x3a13b4 | 0x3a13b4 | 2 | 2 |
| 29 | 0x3a13b8 | 0x3a13bc | 1 | 1 |
| 30 | 0x3a13c0 | 0x3a13c4 | 2 | 2 |
| 31 | 0x3a13c8 | 0x3a13cc | 1 | 2 |
| 32 | 0x3a1418 | 0x3a1424 | 1 | 0 |
| 33 | 0x3a13d0 | 0x3a13dc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 35 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x3a1274\n0x3a1297"]
    BB1["Block 1\n0x3a1298\n0x3a12a7"]
    BB2["Block 2\n0x3a12a8\n0x3a12bb"]
    BB3["Block 3\n0x3a12bc\n0x3a12bf"]
    BB4["Block 4\n0x3a12c0\n0x3a12cb"]
    BB5["Block 5\n0x3a12cc\n0x3a12cf"]
    BB6["Block 6\n0x3a12d0\n0x3a12d3"]
    BB7["Block 7\n0x3a12d4\n0x3a12db"]
    BB8["Block 8\n0x3a12dc\n0x3a12e3"]
    BB9["Block 9\n0x3a12e4\n0x3a12eb"]
    BB10["Block 10\n0x3a12ec\n0x3a12ff"]
    BB11["Block 11\n0x3a1300\n0x3a1307"]
    BB12["Block 12\n0x3a1308\n0x3a130f"]
    BB13["Block 13\n0x3a1310\n0x3a1313"]
    BB14["Block 14\n0x3a1314\n0x3a131b"]
    BB15["Block 15\n0x3a131c\n0x3a1327"]
    BB16["Block 16\n0x3a1328\n0x3a134f"]
    BB17["Block 17\n0x3a1350\n0x3a1353"]
    BB18["Block 18\n0x3a1354\n0x3a135f"]
    BB19["Block 19\n0x3a1360\n0x3a1373"]
    BB20["Block 20\n0x3a1374\n0x3a137b"]
    BB21["Block 21\n0x3a137c\n0x3a1383"]
    BB22["Block 22\n0x3a1384\n0x3a138b"]
    BB23["Block 23\n0x3a138c\n0x3a1393"]
    BB24["Block 24\n0x3a1394\n0x3a13ab"]
    BB25["Block 25\n0x3a13ac\n0x3a13b7"]
    BB26["Block 26\n0x3a13b8\n0x3a13bf"]
    BB27["Block 27\n0x3a13c0\n0x3a13c7"]
    BB28["Block 28\n0x3a13c8\n0x3a13cf"]
    BB29["Block 29\n0x3a13d0\n0x3a13df"]
    BB30["Block 30\n0x3a13e0\n0x3a13e3"]
    BB31["Block 31\n0x3a13e4\n0x3a1403"]
    BB32["Block 32\n0x3a1404\n0x3a1407"]
    BB33["Block 33\n0x3a1408\n0x3a1417"]
    BB34["Block 34\n0x3a1418\n0x3a1427"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB25
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB33
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB26
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB27
    BB6 -->|"CONDITIONAL JUMP"| BB18
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB19
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB19
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB21
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB25
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB25
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB21
    BB14 -->|"CONDITIONAL JUMP"| BB20
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB12
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB25
    BB18 -->|"CONDITIONAL JUMP"| BB8
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB11
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB31
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB30
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB34
    BB28 -->|"FALL THROUGH"| BB29
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB26
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB27
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a1274 | 0x3a1297 | 9 |
| 1 | 0x3a1298 | 0x3a12a7 | 4 |
| 2 | 0x3a12a8 | 0x3a12bb | 5 |
| 3 | 0x3a12bc | 0x3a12bf | 1 |
| 4 | 0x3a12c0 | 0x3a12cb | 3 |
| 5 | 0x3a12cc | 0x3a12cf | 1 |
| 6 | 0x3a12d0 | 0x3a12d3 | 1 |
| 7 | 0x3a12d4 | 0x3a12db | 2 |
| 8 | 0x3a12dc | 0x3a12e3 | 2 |
| 9 | 0x3a12e4 | 0x3a12eb | 2 |
| 10 | 0x3a12ec | 0x3a12ff | 5 |
| 11 | 0x3a1300 | 0x3a1307 | 2 |
| 12 | 0x3a1308 | 0x3a130f | 2 |
| 13 | 0x3a1310 | 0x3a1313 | 1 |
| 14 | 0x3a1314 | 0x3a131b | 2 |
| 15 | 0x3a131c | 0x3a1327 | 3 |
| 16 | 0x3a1328 | 0x3a134f | 10 |
| 17 | 0x3a1350 | 0x3a1353 | 1 |
| 18 | 0x3a1354 | 0x3a135f | 3 |
| 19 | 0x3a1360 | 0x3a1373 | 5 |
| 20 | 0x3a1374 | 0x3a137b | 2 |
| 21 | 0x3a137c | 0x3a1383 | 2 |
| 22 | 0x3a1384 | 0x3a138b | 2 |
| 23 | 0x3a138c | 0x3a1393 | 2 |
| 24 | 0x3a1394 | 0x3a13ab | 6 |
| 25 | 0x3a13ac | 0x3a13b7 | 3 |
| 26 | 0x3a13b8 | 0x3a13bf | 2 |
| 27 | 0x3a13c0 | 0x3a13c7 | 2 |
| 28 | 0x3a13c8 | 0x3a13cf | 2 |
| 29 | 0x3a13d0 | 0x3a13df | 4 |
| 30 | 0x3a13e0 | 0x3a13e3 | 1 |
| 31 | 0x3a13e4 | 0x3a1403 | 8 |
| 32 | 0x3a1404 | 0x3a1407 | 1 |
| 33 | 0x3a1408 | 0x3a1417 | 4 |
| 34 | 0x3a1418 | 0x3a1427 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 4 | 5 |
| 1 | 6 |
| 6 | 7 |
| 4 | 8 |
| 0 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 0 | 14 |
| 0 | 15 |
| 13 | 16 |
| 16 | 17 |
| 0 | 18 |
| 0 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 19 | 23 |
| 21 | 24 |
| 0 | 25 |
| 12 | 26 |
| 0 | 27 |
| 0 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 31 | 32 |
| 30 | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | info_ptr | typedef png_inforp png_info * |
| parameter | length | typedef png_uint_32 dword |
| parameter | keep | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3a1428, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| call_arg | callee: (ram, 0x328ba0, 8) |
| call_arg | callee: (ram, 0x321e90, 8) |
| call_arg | callee: (ram, 0x3a1428, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3210d0, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x324e90, 8) |
| call_arg | callee: (ram, 0x31fe80, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x31fe80, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_handle_unknown["png_handle_unknown"]
    png_handle_unknown_caller["png_handle_unknown"]
    png_handle_unknown_caller --> png_handle_unknown
    png_cache_unknown_chunk_callee["png_cache_unknown_chunk"]
    png_handle_unknown -->|"call"| png_cache_unknown_chunk_callee
    None_callee[""]
    png_handle_unknown --->|"indirect"| None_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_unknown -->|"call"| png_crc_finish_callee
    png_chunk_warning_callee["png_chunk_warning"]
    png_handle_unknown -->|"call"| png_chunk_warning_callee
    png_app_warning_callee["png_app_warning"]
    png_handle_unknown -->|"call"| png_app_warning_callee
    png_cache_unknown_chunk_callee["png_cache_unknown_chunk"]
    png_handle_unknown -->|"call"| png_cache_unknown_chunk_callee
    png_chunk_benign_error_callee["png_chunk_benign_error"]
    png_handle_unknown -->|"call"| png_chunk_benign_error_callee
    png_free_callee["png_free"]
    png_handle_unknown -->|"call"| png_free_callee
    png_set_unknown_chunks_callee["png_set_unknown_chunks"]
    png_handle_unknown -->|"call"| png_set_unknown_chunks_callee
    png_chunk_error_callee["png_chunk_error"]
    png_handle_unknown -->|"call"| png_chunk_error_callee
    png_chunk_error_callee["png_chunk_error"]
    png_handle_unknown -->|"call"| png_chunk_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_handle_unknown` | `—` | `0x325a30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_cache_unknown_chunk` | `—` | `0x3a1428` | `0x3a12a0` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3a12b4` | Yes | No |  |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x3a12f4` | No | No |  |
| `png_chunk_warning` | `—` | `0x328ba0` | `0x3a1334` | No | Yes | png_chunk_warning |
| `png_app_warning` | `—` | `0x321e90` | `0x3a1344` | No | Yes | png_app_warning |
| `png_cache_unknown_chunk` | `—` | `0x3a1428` | `0x3a1368` | No | No |  |
| `png_chunk_benign_error` | `—` | `0x3210d0` | `0x3a13a8` | No | Yes | png_chunk_benign_error |
| `png_free` | `—` | `0x32cd20` | `0x3a13bc` | No | Yes | png_free |
| `png_set_unknown_chunks` | `—` | `0x324e90` | `0x3a13f8` | No | Yes | png_set_unknown_chunks |
| `png_chunk_error` | `—` | `0x31fe80` | `0x3a1414` | No | Yes | png_chunk_error |
| `png_chunk_error` | `—` | `0x31fe80` | `0x3a1424` | No | Yes | png_chunk_error |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943dc8` | — | — | DATA | No | Yes |
| `0x325a3c` | png_handle_unknown | — | COMPUTED_CALL | Yes | Yes |
| `0x86a410` | — | — | INDIRECTION | No | Yes |
| `0x895980` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | png_handle_unknown | — | WRITE | Yes | Yes |
