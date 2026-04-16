# Function: `png_push_save_buffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x392b84` |
| **Signature** | `void png_push_save_buffer(png_structrp png_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 104 |
| **Body Range** | `0x392b84` .. `0x392d23` |

## Function Metadata

**Comment:**

pngpread.c:464
DWARF DIE: 174492
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x392b84
 * Signature: void png_push_save_buffer(png_structrp png_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_malloc_warn @ 0x325120 | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: png_free @ 0x32cd20 | (global)
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * TYPE: undefined8 | undefined8
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_alloc_size_t png_size_t | typedef png_alloc_size_t png_size_t
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: png_byte * | png_byte
 */

/* pngpread.c:464
   DWARF DIE: 174492
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_push_save_buffer(png_structrp png_ptr)

{
  png_alloc_size_t size;
  png_bytep ppVar1;
  size_t __n;
  ulong uVar2;
  long lVar3;
  png_size_t pVar4;
  ulong uVar5;
  png_byte *ppVar6;
  png_bytep ppVar7;
  png_bytep ppVar8;
  ulong uVar9;
  png_bytep ppVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  uVar2 = png_ptr->save_buffer_size;
  if (uVar2 == 0) goto LAB_00392bfc;
  ppVar6 = png_ptr->save_buffer_ptr;
  ppVar8 = png_ptr->save_buffer;
  if (ppVar6 == ppVar8) goto LAB_00392bfc;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: png_bytep sp@[???]
                       Unresolved local var: png_size_t i@[???]
                       Unresolved local var: png_bytep dp@[???]
                       Unresolved local var: png_size_t istop@[???] */
  if (uVar2 < 0x20) {
LAB_00392bd8:
    uVar5 = 0;
LAB_00392be4:
    lVar3 = uVar2 - uVar5;
    do {
      lVar3 = lVar3 + -1;
      *ppVar8 = *ppVar6;
      ppVar6 = ppVar6 + 1;
      ppVar8 = ppVar8 + 1;
    } while (lVar3 != 0);
  }
  else {
    uVar5 = uVar2 & 0xffffffffffffffe0;
    if (uVar5 == 0) goto LAB_00392be4;
    if ((ppVar8 < ppVar6 + uVar2) && (ppVar6 < ppVar8 + uVar2)) goto LAB_00392bd8;
    ppVar10 = ppVar8 + 0x10;
    ppVar7 = ppVar6 + 0x10;
    uVar9 = uVar5;
    do {
      ppVar1 = ppVar7 + -8;
      uVar11 = *(undefined8 *)(ppVar7 + -0x10);
      uVar13 = *(undefined8 *)(ppVar7 + 8);
      uVar12 = *(undefined8 *)ppVar7;
      uVar9 = uVar9 - 0x20;
      ppVar7 = ppVar7 + 0x20;
      *(undefined8 *)(ppVar10 + -8) = *(undefined8 *)ppVar1;
      *(undefined8 *)(ppVar10 + -0x10) = uVar11;
      *(undefined8 *)(ppVar10 + 8) = uVar13;
      *(undefined8 *)ppVar10 = uVar12;
      ppVar10 = ppVar10 + 0x20;
    } while (uVar9 != 0);
    ppVar6 = ppVar6 + uVar5;
    ppVar8 = ppVar8 + uVar5;
    if (uVar2 != uVar5) goto LAB_00392be4;
  }
  uVar2 = png_ptr->save_buffer_size;
LAB_00392bfc:
  __n = png_ptr->current_buffer_size;
  if (png_ptr->save_buffer_max < __n + uVar2) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: png_bytep old_buffer@[???]
                       Unresolved local var: png_size_t new_max@[???] */
    if (-__n - 0x101 < uVar2) {
                    /* WARNING: Subroutine does not return */
      png_error(png_ptr,"Potential overflow of save_buffer");
    }
    ppVar10 = png_ptr->save_buffer;
    size = __n + uVar2 + 0x100;
    ppVar8 = png_malloc_warn(png_ptr,size);
    png_ptr->save_buffer = ppVar8;
    if (ppVar8 == (png_bytep)0x0) {
      png_free(png_ptr,ppVar10);
                    /* WARNING: Subroutine does not return */
      png_error(png_ptr,"Insufficient memory for save_buffer");
    }
    if (ppVar10 == (png_bytep)0x0) {
      if (png_ptr->save_buffer_size != 0) {
                    /* WARNING: Subroutine does not return */
        png_error(png_ptr,"save_buffer error");
      }
    }
    else {
      memcpy(ppVar8,ppVar10,png_ptr->save_buffer_size);
    }
    png_free(png_ptr,ppVar10);
    __n = png_ptr->current_buffer_size;
    png_ptr->save_buffer_max = size;
  }
  if (__n != 0) {
    memcpy(png_ptr->save_buffer + png_ptr->save_buffer_size,png_ptr->current_buffer_ptr,__n);
    pVar4 = png_ptr->current_buffer_size;
    png_ptr->current_buffer_size = 0;
    png_ptr->save_buffer_size = png_ptr->save_buffer_size + pVar4;
  }
  png_ptr->buffer_size = 0;
  png_ptr->save_buffer_ptr = png_ptr->save_buffer;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x392b98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x392b98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x388, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x392b9c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x392b9c` | **CBRANCH** | `` | `(ram, 0x392bfc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x392ba0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x392ba0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x360, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x392ba4` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x392ba4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x368, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x392ba8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4068, 8)` | Integer equality comparison (==) |
| 9 | `0x392bac` | **CBRANCH** | `` | `(ram, 0x392bfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x392bb0` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Unsigned integer less-than (<) |
| 11 | `0x392bb4` | **CBRANCH** | `` | `(ram, 0x392bd8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 12 | `0x392bb8` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffe0, 8)` | Bitwise AND |
| 13 | `0x392bbc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x392bbc` | **CBRANCH** | `` | `(ram, 0x392bdc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x392bc0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4060, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x392bc4` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4068, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 17 | `0x392bc8` | **CBRANCH** | `` | `(ram, 0x392cb0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 18 | `0x392bcc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4068, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x392bd0` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4060, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 20 | `0x392bd4` | **CBRANCH** | `` | `(ram, 0x392cb0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 21 | `0x392bd8` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 22 | `0x392be4` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4058, 8)` | Integer subtraction |
| 23 | `0x392be4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000016c, 8), (register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x392be4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000184, 8), (register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x392be4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x392be4` | **COPY** | `(unique, 0x10000174, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 27 | `0x392be4` | **COPY** | `(unique, 0x1000018c, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 28 | `0x392be8` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x392be8` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 30 | `0x392be8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x392be8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000174, 8), (unique, 0x1000017c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x392be8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000018c, 8), (unique, 0x10000194, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x392bec` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 34 | `0x392bf0` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x392bf0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 36 | `0x392bf4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x392bf4` | **CBRANCH** | `` | `(ram, 0x392be8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 38 | `0x392bf4` | **COPY** | `(unique, 0x1000017c, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 39 | `0x392bf4` | **COPY** | `(unique, 0x10000194, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 40 | `0x392bf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x392bf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x388, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x392bfc` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x392bfc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x392bfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3a0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x392c00` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x392c00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x390, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x392c04` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4010, 8), (register, 0x4040, 8)` | Integer addition |
| 48 | `0x392c0c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4050, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 49 | `0x392c0c` | **CBRANCH** | `` | `(ram, 0x392c68, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 50 | `0x392c14` | **INT_SUB** | `(register, 0x4050, 8)` | `(unique, 0x10000088, 8), (const, 0x101, 8)` | Integer subtraction |
| 51 | `0x392c14` | **INT_2COMP** | `(unique, 0x10000088, 8)` | `(register, 0x4010, 8)` | Two's complement negation (unary minus) |
| 52 | `0x392c1c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4050, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 53 | `0x392c1c` | **CBRANCH** | `` | `(ram, 0x392ce8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 54 | `0x392c20` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x392c20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x368, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x392c24` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0x100, 8)` | Integer addition |
| 57 | `0x392c30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 58 | `0x392c34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 59 | `0x392c34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x368, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x392c38` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 61 | `0x392c38` | **CBRANCH** | `` | `(ram, 0x392cf8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 62 | `0x392c3c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x392c3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x388, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x392c40` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 65 | `0x392c40` | **CBRANCH** | `` | `(ram, 0x392c50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 66 | `0x392c48` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (re...` | Direct function call |
| 67 | `0x392c4c` | **BRANCH** | `` | `(ram, 0x392c54, 1)` | Unconditional jump to target address |
| 68 | `0x392c50` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 69 | `0x392c50` | **CBRANCH** | `` | `(ram, 0x392d14, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 70 | `0x392c5c` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x40a8, 8)` | Direct function call |
| 71 | `0x392c60` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x392c60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3a0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x392c64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 74 | `0x392c64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x390, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x392c68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 76 | `0x392c68` | **CBRANCH** | `` | `(ram, 0x392c94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 77 | `0x392c68` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x392c6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x392c6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x368, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x392c70` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x392c70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x388, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x392c74` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x392c74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x370, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x392c78` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x392c7c` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 86 | `0x392c80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x392c80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3a0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x392c84` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x392c84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x388, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x392c88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 91 | `0x392c88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3a0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x392c8c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer addition |
| 93 | `0x392c90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 94 | `0x392c90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x388, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x392c94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x392c94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x368, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x392c98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 98 | `0x392c98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x398, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x392ca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 100 | `0x392ca0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x360, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x392cac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 102 | `0x392cb0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x392cb4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4068, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x392cb8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x392cbc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x392cc0` | **COPY** | `(unique, 0x1000019c, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 107 | `0x392cc4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x392cc4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a4, 8)` | Load value from memory address |
| 109 | `0x392cc4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ac, 8)` | Load value from memory address |
| 110 | `0x392cc4` | **PTRADD** | `(unique, 0x10000048, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x392cc4` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b4, 8)` | Load value from memory address |
| 112 | `0x392cc4` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x100001bc, 8)` | Load value from memory address |
| 113 | `0x392cc4` | **PTRADD** | `(unique, 0x10000058, 8)` | `(register, 0x4060, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x392cc4` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x392cc4` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x392cc4` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x1000019c, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x392cc4` | **CAST** | `(unique, 0x100001a4, 8)` | `(unique, 0x10000048, 8)` | Type cast without changing bit representation |
| 118 | `0x392cc4` | **CAST** | `(unique, 0x100001ac, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 119 | `0x392cc4` | **CAST** | `(unique, 0x100001b4, 8)` | `(unique, 0x10000058, 8)` | Type cast without changing bit representation |
| 120 | `0x392cc4` | **CAST** | `(unique, 0x100001bc, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 121 | `0x392cc8` | **INT_SUB** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x20, 8)` | Integer subtraction |
| 122 | `0x392ccc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x392cd0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x392cd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c4, 8), (register, 0x5008, 8)` | Store value to memory address |
| 125 | `0x392cd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001cc, 8), (register, 0x5000, 8)` | Store value to memory address |
| 126 | `0x392cd0` | **PTRADD** | `(unique, 0x10000050, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x392cd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d4, 8), (register, 0x5028, 8)` | Store value to memory address |
| 128 | `0x392cd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001dc, 8), (register, 0x5020, 8)` | Store value to memory address |
| 129 | `0x392cd0` | **PTRADD** | `(unique, 0x10000060, 8)` | `(register, 0x4068, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x392cd0` | **CAST** | `(unique, 0x100001c4, 8)` | `(unique, 0x10000050, 8)` | Type cast without changing bit representation |
| 131 | `0x392cd0` | **CAST** | `(unique, 0x100001cc, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 132 | `0x392cd0` | **CAST** | `(unique, 0x100001d4, 8)` | `(unique, 0x10000060, 8)` | Type cast without changing bit representation |
| 133 | `0x392cd0` | **CAST** | `(unique, 0x100001dc, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 134 | `0x392cd4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x392cd8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 136 | `0x392cd8` | **CBRANCH** | `` | `(ram, 0x392cc4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 137 | `0x392cdc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4058, 8)` | Integer inequality comparison (!=) |
| 138 | `0x392ce0` | **CBRANCH** | `` | `(ram, 0x392be4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 139 | `0x392ce0` | **COPY** | `(unique, 0x1000016c, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 140 | `0x392ce0` | **COPY** | `(unique, 0x10000184, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 141 | `0x392cf4` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100000ac, 8)` | Direct function call |
| 142 | `0x392cf4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 143 | `0x392cf4` | **COPY** | `(unique, 0x100000ac, 8)` | `(const, 0x815eb2, 8)` | Direct copy/assignment of a value |
| 144 | `0x392d00` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x40a8, 8)` | Direct function call |
| 145 | `0x392d10` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100000b4, 8)` | Direct function call |
| 146 | `0x392d10` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 147 | `0x392d10` | **COPY** | `(unique, 0x100000b4, 8)` | `(const, 0x815ed4, 8)` | Direct copy/assignment of a value |
| 148 | `0x392d20` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100000bc, 8)` | Direct function call |
| 149 | `0x392d20` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 150 | `0x392d20` | **COPY** | `(unique, 0x100000bc, 8)` | `(const, 0x815ef8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_2COMP | Two's complement negation (unary minus) |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar12 | (register, 0x5020, 8) | ? | — | 373 | 376 | 3 |
| uVar13 | (register, 0x5028, 8) | ? | — | 372 | 375 | 3 |
| ppVar10 | (unique, 0x23700, 8) | ? | — | 297 | 726 | 429 |
| ppVar10 | (unique, 0x23700, 8) | ? | — | 332 | 726 | 394 |
| ppVar10 | (register, 0x4068, 8) | ? | — | 325 | 981 | 656 |
| ppVar10 | (register, 0x40a8, 8) | ? | — | 146 | 253 | 107 |
| uVar11 | (register, 0x5000, 8) | ? | — | 367 | 370 | 3 |
| ppVar1 | (unique, 0x10000048, 8) | ? | — | 368 | 974 | 606 |
| __n | (register, 0x4010, 8) | ? | — | 178 | 636 | 458 |
| __n | (register, 0x4010, 8) | ? | — | 108 | 880 | 772 |
| __n | (register, 0x4010, 8) | ? | — | 175 | 636 | 461 |
| png_ptr | (register, 0x4000, 8) | ? | — | 157 | 966 | 809 |
| size | (unique, 0x23700, 8) | ? | — | 150 | 177 | 27 |
| pVar4 | (register, 0x4040, 8) | ? | — | 196 | 205 | 9 |
| uVar5 | (register, 0x4058, 8) | ? | — | 93 | 701 | 608 |
| uVar5 | (register, 0x4058, 8) | ? | — | 53 | 973 | 920 |
| uVar5 | (register, 0x4058, 8) | ? | — | 90 | 701 | 611 |
| uVar2 | (register, 0x4040, 8) | ? | — | 114 | 651 | 537 |
| uVar2 | (register, 0x4040, 8) | ? | — | 24 | 651 | 627 |
| uVar2 | (register, 0x4040, 8) | ? | — | 106 | 651 | 545 |
| lVar3 | (register, 0x4040, 8) | ? | — | 98 | 649 | 551 |
| lVar3 | (register, 0x4040, 8) | ? | — | 93 | 649 | 556 |
| lVar3 | (register, 0x4040, 8) | ? | — | 98 | 649 | 551 |
| ppVar8 | (unique, 0x10000184, 8) | ? | — | 680 | 970 | 290 |
| ppVar8 | (unique, 0x1000018c, 8) | ? | — | 682 | 971 | 289 |
| ppVar8 | (unique, 0x10000194, 8) | ? | — | 682 | 972 | 290 |
| ppVar8 | (register, 0x4000, 8) | ? | — | 157 | 168 | 11 |
| ppVar8 | (register, 0x4050, 8) | ? | — | 101 | 682 | 581 |
| ppVar8 | (register, 0x4050, 8) | ? | — | 680 | 971 | 291 |
| ppVar8 | (register, 0x4068, 8) | ? | — | 30 | 680 | 650 |
| uVar9 | (unique, 0x1000019c, 8) | ? | — | 741 | 973 | 232 |
| uVar9 | (register, 0x4070, 8) | ? | — | 317 | 741 | 424 |
| uVar9 | (register, 0x4070, 8) | ? | — | 317 | 741 | 424 |
| ppVar6 | (unique, 0x1000016c, 8) | ? | — | 662 | 967 | 305 |
| ppVar6 | (unique, 0x10000174, 8) | ? | — | 666 | 968 | 302 |
| ppVar6 | (unique, 0x1000017c, 8) | ? | — | 666 | 969 | 303 |
| ppVar6 | (register, 0x4048, 8) | ? | — | 95 | 666 | 571 |
| ppVar6 | (register, 0x4048, 8) | ? | — | 662 | 968 | 306 |
| ppVar6 | (register, 0x4060, 8) | ? | — | 28 | 662 | 634 |
| ppVar7 | (unique, 0x23700, 8) | ? | — | 304 | 711 | 407 |
| ppVar7 | (unique, 0x23700, 8) | ? | — | 321 | 711 | 390 |
| ppVar7 | (register, 0x4060, 8) | ? | — | 309 | 977 | 668 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppVar10 | (register, 0x4068, 8) | 0x392cc4 | PTRADD@0x392cd0, PTRADD@0x392cd0, PTRADD@0x392cd0, CAST@0x392cd0, PTRADD@0x392cd4 |
| __n | (register, 0x4010, 8) | 0x392c68 | INT_NOTEQUAL@0x392c68, CALL@0x392c7c |
| uVar5 | (register, 0x4058, 8) | 0x392be4 | INT_SUB@0x392be4 |
| uVar2 | (register, 0x4040, 8) | 0x392bfc | INT_ADD@0x392c04, INT_LESS@0x392c1c |
| lVar3 | (register, 0x4040, 8) | 0x392be8 | INT_ADD@0x392bec |
| ppVar8 | (register, 0x4050, 8) | 0x392be8 | PTRADD@0x392bf0, STORE@0x392bf0 |
| ppVar8 | (register, 0x4050, 8) | 0x392be4 | COPY@0x392be4 |
| uVar9 | (register, 0x4070, 8) | 0x392cc4 | INT_SUB@0x392cc8 |
| ppVar6 | (register, 0x4048, 8) | 0x392be8 | PTRADD@0x392be8, LOAD@0x392be8 |
| ppVar6 | (register, 0x4048, 8) | 0x392be4 | COPY@0x392be4 |
| ppVar7 | (register, 0x4060, 8) | 0x392cc4 | PTRADD@0x392cc4, PTRADD@0x392cc4, PTRADD@0x392cc4, CAST@0x392cc4, PTRADD@0x392ccc |

### SSA Def-Use Graph

Nodes: 42 | Edges: 157

## Decompiler AST

Nodes: 329 | Edges: 328

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x392b84 | — |
| block_1 | BlockNode | B1 | 0x392ba0 | — |
| block_2 | BlockNode | B2 | 0x392bb0 | — |
| block_3 | BlockNode | B3 | 0x392bb8 | — |
| block_4 | BlockNode | B4 | 0x392bc0 | — |
| block_5 | BlockNode | B5 | 0x392bcc | — |
| block_6 | BlockNode | B6 | 0x392bd8 | — |
| block_7 | BlockNode | B7 | 0x392cb0 | — |
| block_8 | BlockNode | B8 | 0x392cc4 | — |
| block_9 | BlockNode | B9 | 0x392cdc | — |
| block_10 | BlockNode | B10 | 0x392be4 | — |
| block_11 | BlockNode | B11 | 0x392be8 | — |
| block_12 | BlockNode | B12 | 0x392bf8 | — |
| block_13 | BlockNode | B13 | 0x392bfc | — |
| block_14 | BlockNode | B14 | 0x392c10 | — |
| block_15 | BlockNode | B15 | 0x392ce8 | — |
| block_16 | BlockNode | B16 | 0x392c20 | — |
| block_17 | BlockNode | B17 | 0x392cf8 | — |
| block_18 | BlockNode | B18 | 0x392c3c | — |
| block_19 | BlockNode | B19 | 0x392c50 | — |
| block_20 | BlockNode | B20 | 0x392d14 | — |
| block_21 | BlockNode | B21 | 0x392c44 | — |
| block_22 | BlockNode | B22 | 0x392c54 | — |
| block_23 | BlockNode | B23 | 0x392c68 | — |
| block_24 | BlockNode | B24 | 0x392c6c | — |
| block_25 | BlockNode | B25 | 0x392c94 | — |
| stmt_0 | StmtNode | load | 0x392b98 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x392b98 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x388, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x392b9c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x392b9c | 3 |
| expr_7 | ExprNode | None (ram, 0x392bfc, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x392ba0 | 4 |
| expr_9 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x392ba0 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x360, 8) | — | — |
| stmt_12 | StmtNode | load | 0x392ba4 | 6 |
| expr_13 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x392ba4 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x368, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x392ba8 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4068, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x392bac | 9 |
| expr_19 | ExprNode | None (ram, 0x392bfc, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x392bb0 | 10 |
| expr_21 | ExprNode | (register, 0x105, 1) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x392bb4 | 11 |
| expr_23 | ExprNode | None (ram, 0x392bd8, 1), (register, 0x105, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x392bb8 | 12 |
| expr_25 | ExprNode | (register, 0x4058, 8) (register, 0x4040, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x392bbc | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x392bbc | 14 |
| expr_29 | ExprNode | None (ram, 0x392bdc, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x392bc0 | 15 |
| expr_31 | ExprNode | (unique, 0x24100, 8) (register, 0x4060, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_32 | StmtNode | assignment | 0x392bc4 | 16 |
| expr_33 | ExprNode | (register, 0x105, 1) (register, 0x4068, 8), (unique, 0x24100, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x392bc8 | 17 |
| expr_35 | ExprNode | None (ram, 0x392cb0, 1), (register, 0x105, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x392bcc | 18 |
| expr_37 | ExprNode | (unique, 0x24100, 8) (register, 0x4068, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_38 | StmtNode | assignment | 0x392bd0 | 19 |
| expr_39 | ExprNode | (register, 0x105, 1) (register, 0x4060, 8), (unique, 0x24100, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x392bd4 | 20 |
| expr_41 | ExprNode | None (ram, 0x392cb0, 1), (register, 0x105, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x392bd8 | 21 |
| expr_43 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x392be4 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4058, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x392be4 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (unique, 0x1000016c, 8), (register, 0x4060, 8), (regist... | — | — |
| stmt_48 | StmtNode | assignment | 0x392be4 | 24 |
| expr_49 | ExprNode | (register, 0x4050, 8) (unique, 0x10000184, 8), (register, 0x4068, 8), (regist... | — | — |
| stmt_50 | StmtNode | assignment | 0x392be4 | 25 |
| expr_51 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8), (register... | — | — |
| stmt_52 | StmtNode | assignment | 0x392be4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000174, 8) (register, 0x4048, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x392be4 | 27 |
| expr_55 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4050, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x392be8 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | load | 0x392be8 | 29 |
| expr_59 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x392be8 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x392be8 | 31 |
| expr_63 | ExprNode | (register, 0x4048, 8) (unique, 0x10000174, 8), (unique, 0x1000017c, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x392be8 | 32 |
| expr_65 | ExprNode | (register, 0x4050, 8) (unique, 0x1000018c, 8), (unique, 0x10000194, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x392bec | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x392bf0 | 34 |
| expr_69 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_70 | StmtNode | store | 0x392bf0 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x49f00, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x392bf4 | 36 |
| expr_73 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x392bf4 | 37 |
| expr_75 | ExprNode | None (ram, 0x392be8, 1), (unique, 0x31400, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x392bf4 | 38 |
| expr_77 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4048, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x392bf4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000194, 8) (register, 0x4050, 8) | — | — |
| stmt_80 | StmtNode | load | 0x392bf8 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x392bf8 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x388, 8) | — | — |
| stmt_84 | StmtNode | load | 0x392bfc | 42 |
| expr_85 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x392bfc | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_88 | StmtNode | assignment | 0x392bfc | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3a0, 8) | — | — |
| stmt_90 | StmtNode | load | 0x392c00 | 45 |
| expr_91 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x392c00 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x390, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x392c04 | 47 |
| expr_95 | ExprNode | (unique, 0x24100, 8) (register, 0x4010, 8), (register, 0x4040, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x392c0c | 48 |
| expr_97 | ExprNode | (unique, 0x2000, 1) (register, 0x4050, 8), (unique, 0x24100, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x392c0c | 49 |
| expr_99 | ExprNode | None (ram, 0x392c68, 1), (unique, 0x2000, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x392c14 | 50 |
| expr_101 | ExprNode | (register, 0x4050, 8) (unique, 0x10000088, 8), (const, 0x101, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x392c14 | 51 |
| expr_103 | ExprNode | (unique, 0x10000088, 8) (register, 0x4010, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x392c1c | 52 |
| expr_105 | ExprNode | (unique, 0x1d00, 1) (register, 0x4050, 8), (register, 0x4040, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x392c1c | 53 |
| expr_107 | ExprNode | None (ram, 0x392ce8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_108 | StmtNode | load | 0x392c20 | 54 |
| expr_109 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x392c20 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x368, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x392c24 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (unique, 0x24100, 8), (const, 0x100, 8) | — | — |
| stmt_114 | StmtNode | call | 0x392c30 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (ram, 0x325120, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_116 | StmtNode | store | 0x392c34 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x392c34 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x368, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x392c38 | 60 |
| expr_121 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x392c38 | 61 |
| expr_123 | ExprNode | None (ram, 0x392cf8, 1), (unique, 0x31600, 1) | — | — |
| stmt_124 | StmtNode | load | 0x392c3c | 62 |
| expr_125 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x392c3c | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x388, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x392c40 | 64 |
| expr_129 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x392c40 | 65 |
| expr_131 | ExprNode | None (ram, 0x392c50, 1), (unique, 0x31600, 1) | — | — |
| stmt_132 | StmtNode | call | 0x392c48 | 66 |
| expr_133 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (regis... | — | — |
| stmt_134 | StmtNode | branch | 0x392c4c | 67 |
| expr_135 | ExprNode | None (ram, 0x392c54, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x392c50 | 68 |
| expr_137 | ExprNode | (unique, 0x31400, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x392c50 | 69 |
| expr_139 | ExprNode | None (ram, 0x392d14, 1), (unique, 0x31400, 1) | — | — |
| stmt_140 | StmtNode | call | 0x392c5c | 70 |
| expr_141 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_142 | StmtNode | load | 0x392c60 | 71 |
| expr_143 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x392c60 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3a0, 8) | — | — |
| stmt_146 | StmtNode | store | 0x392c64 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x392c64 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x390, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x392c68 | 75 |
| expr_151 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x392c68 | 76 |
| expr_153 | ExprNode | None (ram, 0x392c94, 1), (unique, 0x31600, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x392c68 | 77 |
| expr_155 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_156 | StmtNode | load | 0x392c6c | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x392c6c | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x368, 8) | — | — |
| stmt_160 | StmtNode | load | 0x392c70 | 80 |
| expr_161 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x392c70 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x388, 8) | — | — |
| stmt_164 | StmtNode | load | 0x392c74 | 82 |
| expr_165 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x392c74 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x370, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x392c78 | 84 |
| expr_169 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_170 | StmtNode | call | 0x392c7c | 85 |
| expr_171 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_172 | StmtNode | load | 0x392c80 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x392c80 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3a0, 8) | — | — |
| stmt_176 | StmtNode | load | 0x392c84 | 88 |
| expr_177 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x392c84 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x388, 8) | — | — |
| stmt_180 | StmtNode | store | 0x392c88 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x392c88 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3a0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x392c8c | 92 |
| expr_185 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_186 | StmtNode | store | 0x392c90 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x392c90 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x388, 8) | — | — |
| stmt_190 | StmtNode | load | 0x392c94 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x392c94 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x368, 8) | — | — |
| stmt_194 | StmtNode | store | 0x392c98 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x392c98 | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x398, 8) | — | — |
| stmt_198 | StmtNode | store | 0x392ca0 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x392ca0 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x360, 8) | — | — |
| stmt_202 | StmtNode | return | 0x392cac | 101 |
| expr_203 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x392cb0 | 102 |
| expr_205 | ExprNode | (unique, 0x24100, 8) (register, 0x4060, 8), (register, 0x4058, 8), (const, 0x... | — | — |
| stmt_206 | StmtNode | assignment | 0x392cb4 | 103 |
| expr_207 | ExprNode | (unique, 0x24100, 8) (register, 0x4068, 8), (register, 0x4058, 8), (const, 0x... | — | — |
| stmt_208 | StmtNode | assignment | 0x392cb8 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x392cbc | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x392cc0 | 106 |
| expr_213 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4058, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x392cc4 | 107 |
| expr_215 | ExprNode | (unique, 0xef00, 8) (register, 0x4060, 8), (const, 0xfffffffffffffff0, 8), (c... | — | — |
| stmt_216 | StmtNode | load | 0x392cc4 | 108 |
| expr_217 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100001a4, 8) | — | — |
| stmt_218 | StmtNode | load | 0x392cc4 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x100001ac, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x392cc4 | 110 |
| expr_221 | ExprNode | (unique, 0x10000048, 8) (register, 0x4060, 8), (const, 0xfffffffffffffff8, 8)... | — | — |
| stmt_222 | StmtNode | load | 0x392cc4 | 111 |
| expr_223 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x100001b4, 8) | — | — |
| stmt_224 | StmtNode | load | 0x392cc4 | 112 |
| expr_225 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x100001bc, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x392cc4 | 113 |
| expr_227 | ExprNode | (unique, 0x10000058, 8) (register, 0x4060, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x392cc4 | 114 |
| expr_229 | ExprNode | (register, 0x4060, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x392cc4 | 115 |
| expr_231 | ExprNode | (register, 0x4068, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x392cc4 | 116 |
| expr_233 | ExprNode | (register, 0x4070, 8) (unique, 0x1000019c, 8), (register, 0x4070, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x392cc4 | 117 |
| expr_235 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x10000048, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x392cc4 | 118 |
| expr_237 | ExprNode | (unique, 0x100001ac, 8) (unique, 0xef00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x392cc4 | 119 |
| expr_239 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x10000058, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x392cc4 | 120 |
| expr_241 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4060, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x392cc8 | 121 |
| expr_243 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (const, 0x20, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x392ccc | 122 |
| expr_245 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x20, 8), (const, 0x1, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x392cd0 | 123 |
| expr_247 | ExprNode | (unique, 0xef00, 8) (register, 0x4068, 8), (const, 0xfffffffffffffff0, 8), (c... | — | — |
| stmt_248 | StmtNode | store | 0x392cd0 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c4, 8), (register, 0x5008, 8) | — | — |
| stmt_250 | StmtNode | store | 0x392cd0 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001cc, 8), (register, 0x5000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x392cd0 | 126 |
| expr_253 | ExprNode | (unique, 0x10000050, 8) (register, 0x4068, 8), (const, 0xfffffffffffffff8, 8)... | — | — |
| stmt_254 | StmtNode | store | 0x392cd0 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d4, 8), (register, 0x5028, 8) | — | — |
| stmt_256 | StmtNode | store | 0x392cd0 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001dc, 8), (register, 0x5020, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x392cd0 | 129 |
| expr_259 | ExprNode | (unique, 0x10000060, 8) (register, 0x4068, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x392cd0 | 130 |
| expr_261 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x10000050, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x392cd0 | 131 |
| expr_263 | ExprNode | (unique, 0x100001cc, 8) (unique, 0xef00, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x392cd0 | 132 |
| expr_265 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x10000060, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x392cd0 | 133 |
| expr_267 | ExprNode | (unique, 0x100001dc, 8) (register, 0x4068, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x392cd4 | 134 |
| expr_269 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x20, 8), (const, 0x1, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x392cd8 | 135 |
| expr_271 | ExprNode | (unique, 0x31400, 1) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x392cd8 | 136 |
| expr_273 | ExprNode | None (ram, 0x392cc4, 1), (unique, 0x31400, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x392cdc | 137 |
| expr_275 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4058, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x392ce0 | 138 |
| expr_277 | ExprNode | None (ram, 0x392be4, 1), (register, 0x108, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x392ce0 | 139 |
| expr_279 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x24100, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x392ce0 | 140 |
| expr_281 | ExprNode | (unique, 0x10000184, 8) (unique, 0x24100, 8) | — | — |
| stmt_282 | StmtNode | call | 0x392cf4 | 141 |
| expr_283 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100000ac, 8) | — | — |
| stmt_284 | StmtNode | return | 0x392cf4 | 142 |
| expr_285 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x392cf4 | 143 |
| expr_287 | ExprNode | (unique, 0x100000ac, 8) (const, 0x815eb2, 8) | — | — |
| stmt_288 | StmtNode | call | 0x392d00 | 144 |
| expr_289 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_290 | StmtNode | call | 0x392d10 | 145 |
| expr_291 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100000b4, 8) | — | — |
| stmt_292 | StmtNode | return | 0x392d10 | 146 |
| expr_293 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x392d10 | 147 |
| expr_295 | ExprNode | (unique, 0x100000b4, 8) (const, 0x815ed4, 8) | — | — |
| stmt_296 | StmtNode | call | 0x392d20 | 148 |
| expr_297 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100000bc, 8) | — | — |
| stmt_298 | StmtNode | return | 0x392d20 | 149 |
| expr_299 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x392d20 | 150 |
| expr_301 | ExprNode | (unique, 0x100000bc, 8) (const, 0x815ef8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x392b98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x392b98 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x388, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x388, 8) | inferred |
| 2 | 0x392b9c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x392b9c | if ((unique, 0x31600, 1)) goto (ram, 0x392bfc, 1) |  | (ram, 0x392bfc, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x392ba0 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x392ba0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x360, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x360, 8) | inferred |
| 6 | 0x392ba4 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x392ba4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x368, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x368, 8) | inferred |
| 8 | 0x392ba8 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4068, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4068, 8) | inferred |
| 9 | 0x392bac | if ((register, 0x108, 1)) goto (ram, 0x392bfc, 1) |  | (ram, 0x392bfc, 1), (register, 0x108, 1) | inferred |
| 10 | 0x392bb0 | (register, 0x105, 1) = int_less((register, 0x4040, 8), (const, 0x20, 8)) | (register, 0x105, 1) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 11 | 0x392bb4 | if ((register, 0x105, 1)) goto (ram, 0x392bd8, 1) |  | (ram, 0x392bd8, 1), (register, 0x105, 1) | inferred |
| 12 | 0x392bb8 | (register, 0x4058, 8) = int_and((register, 0x4040, 8), (const, 0xffffffffffffffe0, 8)) | (register, 0x4058, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 13 | 0x392bbc | (unique, 0x31600, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 14 | 0x392bbc | if ((unique, 0x31600, 1)) goto (ram, 0x392bdc, 1) |  | (ram, 0x392bdc, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x392bc0 | (unique, 0x24100, 8) = ptradd((register, 0x4060, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4060, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 16 | 0x392bc4 | (register, 0x105, 1) = int_less((register, 0x4068, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (register, 0x4068, 8), (unique, 0x24100, 8) | inferred |
| 17 | 0x392bc8 | if ((register, 0x105, 1)) goto (ram, 0x392cb0, 1) |  | (ram, 0x392cb0, 1), (register, 0x105, 1) | inferred |
| 18 | 0x392bcc | (unique, 0x24100, 8) = ptradd((register, 0x4068, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4068, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 19 | 0x392bd0 | (register, 0x105, 1) = int_less((register, 0x4060, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (register, 0x4060, 8), (unique, 0x24100, 8) | inferred |
| 20 | 0x392bd4 | if ((register, 0x105, 1)) goto (ram, 0x392cb0, 1) |  | (ram, 0x392cb0, 1), (register, 0x105, 1) | inferred |
| 21 | 0x392bd8 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 22 | 0x392be4 | (register, 0x4040, 8) = (register, 0x4040, 8) - (register, 0x4058, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4058, 8) | exact |
| 23 | 0x392be4 | (register, 0x4048, 8) = phi((unique, 0x1000016c, 8), (register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4048, 8) | (unique, 0x1000016c, 8), (register, 0x4060, 8), (register, 0x4060, 8) | inferred |
| 24 | 0x392be4 | (register, 0x4050, 8) = phi((unique, 0x10000184, 8), (register, 0x4068, 8), (register, 0x4068, 8)) | (register, 0x4050, 8) | (unique, 0x10000184, 8), (register, 0x4068, 8), (register, 0x4068, 8) | inferred |
| 25 | 0x392be4 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 26 | 0x392be4 | (unique, 0x10000174, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000174, 8) | (register, 0x4048, 8) | inferred |
| 27 | 0x392be4 | (unique, 0x1000018c, 8) = copy((register, 0x4050, 8)) | (unique, 0x1000018c, 8) | (register, 0x4050, 8) | inferred |
| 28 | 0x392be8 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 29 | 0x392be8 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 30 | 0x392be8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 31 | 0x392be8 | (register, 0x4048, 8) = phi((unique, 0x10000174, 8), (unique, 0x1000017c, 8)) | (register, 0x4048, 8) | (unique, 0x10000174, 8), (unique, 0x1000017c, 8) | inferred |
| 32 | 0x392be8 | (register, 0x4050, 8) = phi((unique, 0x1000018c, 8), (unique, 0x10000194, 8)) | (register, 0x4050, 8) | (unique, 0x1000018c, 8), (unique, 0x10000194, 8) | inferred |
| 33 | 0x392bec | (register, 0x4040, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 34 | 0x392bf0 | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 35 | 0x392bf0 | *((register, 0x4050, 8)) = (unique, 0x49f00, 1) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x49f00, 1) | exact |
| 36 | 0x392bf4 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 37 | 0x392bf4 | if ((unique, 0x31400, 1)) goto (ram, 0x392be8, 1) |  | (ram, 0x392be8, 1), (unique, 0x31400, 1) | inferred |
| 38 | 0x392bf4 | (unique, 0x1000017c, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000017c, 8) | (register, 0x4048, 8) | inferred |
| 39 | 0x392bf4 | (unique, 0x10000194, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000194, 8) | (register, 0x4050, 8) | inferred |
| 40 | 0x392bf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x392bf8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x388, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x388, 8) | inferred |
| 42 | 0x392bfc | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x392bfc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 44 | 0x392bfc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3a0, 8) | inferred |
| 45 | 0x392c00 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x392c00 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x390, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x390, 8) | inferred |
| 47 | 0x392c04 | (unique, 0x24100, 8) = (register, 0x4010, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (register, 0x4010, 8), (register, 0x4040, 8) | exact |
| 48 | 0x392c0c | (unique, 0x2000, 1) = int_less((register, 0x4050, 8), (unique, 0x24100, 8)) | (unique, 0x2000, 1) | (register, 0x4050, 8), (unique, 0x24100, 8) | inferred |
| 49 | 0x392c0c | if ((unique, 0x2000, 1)) goto (ram, 0x392c68, 1) |  | (ram, 0x392c68, 1), (unique, 0x2000, 1) | inferred |
| 50 | 0x392c14 | (register, 0x4050, 8) = (unique, 0x10000088, 8) - (const, 0x101, 8) | (register, 0x4050, 8) | (unique, 0x10000088, 8), (const, 0x101, 8) | exact |
| 51 | 0x392c14 | (unique, 0x10000088, 8) = int_2comp((register, 0x4010, 8)) | (unique, 0x10000088, 8) | (register, 0x4010, 8) | inferred |
| 52 | 0x392c1c | (unique, 0x1d00, 1) = int_less((register, 0x4050, 8), (register, 0x4040, 8)) | (unique, 0x1d00, 1) | (register, 0x4050, 8), (register, 0x4040, 8) | inferred |
| 53 | 0x392c1c | if ((unique, 0x1d00, 1)) goto (ram, 0x392ce8, 1) |  | (ram, 0x392ce8, 1), (unique, 0x1d00, 1) | inferred |
| 54 | 0x392c20 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x392c20 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x368, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x368, 8) | inferred |
| 56 | 0x392c24 | (unique, 0x23700, 8) = (unique, 0x24100, 8) + (const, 0x100, 8) | (unique, 0x23700, 8) | (unique, 0x24100, 8), (const, 0x100, 8) | exact |
| 57 | 0x392c30 | (register, 0x4000, 8) = (ram, 0x325120, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x325120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 58 | 0x392c34 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 59 | 0x392c34 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x368, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x368, 8) | inferred |
| 60 | 0x392c38 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x392c38 | if ((unique, 0x31600, 1)) goto (ram, 0x392cf8, 1) |  | (ram, 0x392cf8, 1), (unique, 0x31600, 1) | inferred |
| 62 | 0x392c3c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x392c3c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x388, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x388, 8) | inferred |
| 64 | 0x392c40 | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 65 | 0x392c40 | if ((unique, 0x31600, 1)) goto (ram, 0x392c50, 1) |  | (ram, 0x392c50, 1), (unique, 0x31600, 1) | inferred |
| 66 | 0x392c48 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (... | inferred |
| 67 | 0x392c4c | branch((ram, 0x392c54, 1)) |  | (ram, 0x392c54, 1) | inferred |
| 68 | 0x392c50 | (unique, 0x31400, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 69 | 0x392c50 | if ((unique, 0x31400, 1)) goto (ram, 0x392d14, 1) |  | (ram, 0x392d14, 1), (unique, 0x31400, 1) | inferred |
| 70 | 0x392c5c | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x40a8, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 71 | 0x392c60 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x392c60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3a0, 8) | inferred |
| 73 | 0x392c64 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 74 | 0x392c64 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x390, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x390, 8) | inferred |
| 75 | 0x392c68 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 76 | 0x392c68 | if ((unique, 0x31600, 1)) goto (ram, 0x392c94, 1) |  | (ram, 0x392c94, 1), (unique, 0x31600, 1) | inferred |
| 77 | 0x392c68 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 78 | 0x392c6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x392c6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x368, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x368, 8) | inferred |
| 80 | 0x392c70 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x392c70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x388, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x388, 8) | inferred |
| 82 | 0x392c74 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x392c74 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x370, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x370, 8) | inferred |
| 84 | 0x392c78 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 85 | 0x392c7c | (ram, 0x31bd80, 8)((unique, 0x24100, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4008, 8), (r... | inferred |
| 86 | 0x392c80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x392c80 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3a0, 8) | inferred |
| 88 | 0x392c84 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x392c84 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x388, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x388, 8) | inferred |
| 90 | 0x392c88 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 91 | 0x392c88 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3a0, 8) | inferred |
| 92 | 0x392c8c | (unique, 0x24100, 8) = (register, 0x4048, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | exact |
| 93 | 0x392c90 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 94 | 0x392c90 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x388, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x388, 8) | inferred |
| 95 | 0x392c94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x392c94 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x368, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x368, 8) | inferred |
| 97 | 0x392c98 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 98 | 0x392c98 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x398, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x398, 8) | inferred |
| 99 | 0x392ca0 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 100 | 0x392ca0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x360, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x360, 8) | inferred |
| 101 | 0x392cac | return  |  | (const, 0x0, 8) | inferred |
| 102 | 0x392cb0 | (unique, 0x24100, 8) = ptradd((register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 103 | 0x392cb4 | (unique, 0x24100, 8) = ptradd((register, 0x4068, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4068, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 104 | 0x392cb8 | (unique, 0x23700, 8) = ptradd((register, 0x4068, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 105 | 0x392cbc | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 106 | 0x392cc0 | (unique, 0x1000019c, 8) = copy((register, 0x4058, 8)) | (unique, 0x1000019c, 8) | (register, 0x4058, 8) | inferred |
| 107 | 0x392cc4 | (unique, 0xef00, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8) | inferred |
| 108 | 0x392cc4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100001a4, 8) | exact |
| 109 | 0x392cc4 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100001ac, 8) | exact |
| 110 | 0x392cc4 | (unique, 0x10000048, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)) | (unique, 0x10000048, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8) | inferred |
| 111 | 0x392cc4 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x100001b4, 8) | exact |
| 112 | 0x392cc4 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x100001bc, 8) | exact |
| 113 | 0x392cc4 | (unique, 0x10000058, 8) = ptradd((register, 0x4060, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000058, 8) | (register, 0x4060, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 114 | 0x392cc4 | (register, 0x4060, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 115 | 0x392cc4 | (register, 0x4068, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 116 | 0x392cc4 | (register, 0x4070, 8) = phi((unique, 0x1000019c, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (unique, 0x1000019c, 8), (register, 0x4070, 8) | inferred |
| 117 | 0x392cc4 | (unique, 0x100001a4, 8) = cast((unique, 0x10000048, 8)) | (unique, 0x100001a4, 8) | (unique, 0x10000048, 8) | inferred |
| 118 | 0x392cc4 | (unique, 0x100001ac, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100001ac, 8) | (unique, 0xef00, 8) | inferred |
| 119 | 0x392cc4 | (unique, 0x100001b4, 8) = cast((unique, 0x10000058, 8)) | (unique, 0x100001b4, 8) | (unique, 0x10000058, 8) | inferred |
| 120 | 0x392cc4 | (unique, 0x100001bc, 8) = cast((register, 0x4060, 8)) | (unique, 0x100001bc, 8) | (register, 0x4060, 8) | inferred |
| 121 | 0x392cc8 | (register, 0x4070, 8) = (register, 0x4070, 8) - (const, 0x20, 8) | (register, 0x4070, 8) | (register, 0x4070, 8), (const, 0x20, 8) | exact |
| 122 | 0x392ccc | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 123 | 0x392cd0 | (unique, 0xef00, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8) | inferred |
| 124 | 0x392cd0 | *((unique, 0x100001c4, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100001c4, 8), (register, 0x5008, 8) | exact |
| 125 | 0x392cd0 | *((unique, 0x100001cc, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x100001cc, 8), (register, 0x5000, 8) | exact |
| 126 | 0x392cd0 | (unique, 0x10000050, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)) | (unique, 0x10000050, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8) | inferred |
| 127 | 0x392cd0 | *((unique, 0x100001d4, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x100001d4, 8), (register, 0x5028, 8) | exact |
| 128 | 0x392cd0 | *((unique, 0x100001dc, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0x100001dc, 8), (register, 0x5020, 8) | exact |
| 129 | 0x392cd0 | (unique, 0x10000060, 8) = ptradd((register, 0x4068, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000060, 8) | (register, 0x4068, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 130 | 0x392cd0 | (unique, 0x100001c4, 8) = cast((unique, 0x10000050, 8)) | (unique, 0x100001c4, 8) | (unique, 0x10000050, 8) | inferred |
| 131 | 0x392cd0 | (unique, 0x100001cc, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100001cc, 8) | (unique, 0xef00, 8) | inferred |
| 132 | 0x392cd0 | (unique, 0x100001d4, 8) = cast((unique, 0x10000060, 8)) | (unique, 0x100001d4, 8) | (unique, 0x10000060, 8) | inferred |
| 133 | 0x392cd0 | (unique, 0x100001dc, 8) = cast((register, 0x4068, 8)) | (unique, 0x100001dc, 8) | (register, 0x4068, 8) | inferred |
| 134 | 0x392cd4 | (unique, 0x23700, 8) = ptradd((register, 0x4068, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 135 | 0x392cd8 | (unique, 0x31400, 1) = int_notequal((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 136 | 0x392cd8 | if ((unique, 0x31400, 1)) goto (ram, 0x392cc4, 1) |  | (ram, 0x392cc4, 1), (unique, 0x31400, 1) | inferred |
| 137 | 0x392cdc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4058, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4058, 8) | inferred |
| 138 | 0x392ce0 | if ((register, 0x108, 1)) goto (ram, 0x392be4, 1) |  | (ram, 0x392be4, 1), (register, 0x108, 1) | inferred |
| 139 | 0x392ce0 | (unique, 0x1000016c, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000016c, 8) | (unique, 0x24100, 8) | inferred |
| 140 | 0x392ce0 | (unique, 0x10000184, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000184, 8) | (unique, 0x24100, 8) | inferred |
| 141 | 0x392cf4 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x100000ac, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100000ac, 8) | inferred |
| 142 | 0x392cf4 | return  |  | (const, 0x1, 4) | inferred |
| 143 | 0x392cf4 | (unique, 0x100000ac, 8) = copy((const, 0x815eb2, 8)) | (unique, 0x100000ac, 8) | (const, 0x815eb2, 8) | inferred |
| 144 | 0x392d00 | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x40a8, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 145 | 0x392d10 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x100000b4, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100000b4, 8) | inferred |
| 146 | 0x392d10 | return  |  | (const, 0x1, 4) | inferred |
| 147 | 0x392d10 | (unique, 0x100000b4, 8) = copy((const, 0x815ed4, 8)) | (unique, 0x100000b4, 8) | (const, 0x815ed4, 8) | inferred |
| 148 | 0x392d20 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x100000bc, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100000bc, 8) | inferred |
| 149 | 0x392d20 | return  |  | (const, 0x1, 4) | inferred |
| 150 | 0x392d20 | (unique, 0x100000bc, 8) = copy((const, 0x815ef8, 8)) | (unique, 0x100000bc, 8) | (const, 0x815ef8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x392b84\n0x392b9c"]
    BB1["Block 1\n0x392ba0\n0x392bac"]
    BB2["Block 2\n0x392bb0\n0x392bb4"]
    BB3["Block 3\n0x392bb8\n0x392bbc"]
    BB4["Block 4\n0x392bc0\n0x392bc8"]
    BB5["Block 5\n0x392bcc\n0x392bd4"]
    BB6["Block 6\n0x392bd8\n0x392bd8"]
    BB7["Block 7\n0x392cb0\n0x392cc0"]
    BB8["Block 8\n0x392cc4\n0x392cd8"]
    BB9["Block 9\n0x392cdc\n0x392ce0"]
    BB10["Block 10\n0x392be4\n0x392be4"]
    BB11["Block 11\n0x392be8\n0x392bf4"]
    BB12["Block 12\n0x392bf8\n0x392bf8"]
    BB13["Block 13\n0x392bfc\n0x392c0c"]
    BB14["Block 14\n0x392c10\n0x392c1c"]
    BB15["Block 15\n0x392ce8\n0x392cf4"]
    BB16["Block 16\n0x392c20\n0x392c38"]
    BB17["Block 17\n0x392cf8\n0x392d10"]
    BB18["Block 18\n0x392c3c\n0x392c40"]
    BB19["Block 19\n0x392c50\n0x392c50"]
    BB20["Block 20\n0x392d14\n0x392d20"]
    BB21["Block 21\n0x392c44\n0x392c4c"]
    BB22["Block 22\n0x392c54\n0x392c64"]
    BB23["Block 23\n0x392c68\n0x392c68"]
    BB24["Block 24\n0x392c6c\n0x392c90"]
    BB25["Block 25\n0x392c94\n0x392cac"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB13
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB13
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB10
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB23
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x392b84 | 0x392b9c | 0 | 2 |
| 1 | 0x392ba0 | 0x392bac | 1 | 2 |
| 2 | 0x392bb0 | 0x392bb4 | 1 | 2 |
| 3 | 0x392bb8 | 0x392bbc | 1 | 2 |
| 4 | 0x392bc0 | 0x392bc8 | 1 | 2 |
| 5 | 0x392bcc | 0x392bd4 | 1 | 2 |
| 6 | 0x392bd8 | 0x392bd8 | 2 | 1 |
| 7 | 0x392cb0 | 0x392cc0 | 2 | 1 |
| 8 | 0x392cc4 | 0x392cd8 | 2 | 2 |
| 9 | 0x392cdc | 0x392ce0 | 1 | 2 |
| 10 | 0x392be4 | 0x392be4 | 3 | 1 |
| 11 | 0x392be8 | 0x392bf4 | 2 | 2 |
| 12 | 0x392bf8 | 0x392bf8 | 2 | 1 |
| 13 | 0x392bfc | 0x392c0c | 3 | 2 |
| 14 | 0x392c10 | 0x392c1c | 1 | 2 |
| 15 | 0x392ce8 | 0x392cf4 | 1 | 0 |
| 16 | 0x392c20 | 0x392c38 | 1 | 2 |
| 17 | 0x392cf8 | 0x392d10 | 1 | 0 |
| 18 | 0x392c3c | 0x392c40 | 1 | 2 |
| 19 | 0x392c50 | 0x392c50 | 1 | 2 |
| 20 | 0x392d14 | 0x392d20 | 1 | 0 |
| 21 | 0x392c44 | 0x392c4c | 1 | 1 |
| 22 | 0x392c54 | 0x392c64 | 2 | 1 |
| 23 | 0x392c68 | 0x392c68 | 2 | 2 |
| 24 | 0x392c6c | 0x392c90 | 1 | 1 |
| 25 | 0x392c94 | 0x392cac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x392b84\n0x392b9f"]
    BB1["Block 1\n0x392ba0\n0x392baf"]
    BB2["Block 2\n0x392bb0\n0x392bb7"]
    BB3["Block 3\n0x392bb8\n0x392bbf"]
    BB4["Block 4\n0x392bc0\n0x392bcb"]
    BB5["Block 5\n0x392bcc\n0x392bd7"]
    BB6["Block 6\n0x392bd8\n0x392bdb"]
    BB7["Block 7\n0x392bdc\n0x392be3"]
    BB8["Block 8\n0x392be4\n0x392be7"]
    BB9["Block 9\n0x392be8\n0x392bf7"]
    BB10["Block 10\n0x392bf8\n0x392bfb"]
    BB11["Block 11\n0x392bfc\n0x392c0f"]
    BB12["Block 12\n0x392c10\n0x392c1f"]
    BB13["Block 13\n0x392c20\n0x392c3b"]
    BB14["Block 14\n0x392c3c\n0x392c43"]
    BB15["Block 15\n0x392c44\n0x392c4f"]
    BB16["Block 16\n0x392c50\n0x392c53"]
    BB17["Block 17\n0x392c54\n0x392c67"]
    BB18["Block 18\n0x392c68\n0x392c6b"]
    BB19["Block 19\n0x392c6c\n0x392c93"]
    BB20["Block 20\n0x392c94\n0x392caf"]
    BB21["Block 21\n0x392cb0\n0x392cc3"]
    BB22["Block 22\n0x392cc4\n0x392cdb"]
    BB23["Block 23\n0x392cdc\n0x392ce3"]
    BB24["Block 24\n0x392ce4\n0x392ce7"]
    BB25["Block 25\n0x392ce8\n0x392cf7"]
    BB26["Block 26\n0x392cf8\n0x392d13"]
    BB27["Block 27\n0x392d14\n0x392d23"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB21
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB21
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB25
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB26
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"CONDITIONAL JUMP"| BB27
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB8
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x392b84 | 0x392b9f | 7 |
| 1 | 0x392ba0 | 0x392baf | 4 |
| 2 | 0x392bb0 | 0x392bb7 | 2 |
| 3 | 0x392bb8 | 0x392bbf | 2 |
| 4 | 0x392bc0 | 0x392bcb | 3 |
| 5 | 0x392bcc | 0x392bd7 | 3 |
| 6 | 0x392bd8 | 0x392bdb | 1 |
| 7 | 0x392bdc | 0x392be3 | 2 |
| 8 | 0x392be4 | 0x392be7 | 1 |
| 9 | 0x392be8 | 0x392bf7 | 4 |
| 10 | 0x392bf8 | 0x392bfb | 1 |
| 11 | 0x392bfc | 0x392c0f | 5 |
| 12 | 0x392c10 | 0x392c1f | 4 |
| 13 | 0x392c20 | 0x392c3b | 7 |
| 14 | 0x392c3c | 0x392c43 | 2 |
| 15 | 0x392c44 | 0x392c4f | 3 |
| 16 | 0x392c50 | 0x392c53 | 1 |
| 17 | 0x392c54 | 0x392c67 | 5 |
| 18 | 0x392c68 | 0x392c6b | 1 |
| 19 | 0x392c6c | 0x392c93 | 10 |
| 20 | 0x392c94 | 0x392caf | 7 |
| 21 | 0x392cb0 | 0x392cc3 | 5 |
| 22 | 0x392cc4 | 0x392cdb | 6 |
| 23 | 0x392cdc | 0x392ce3 | 2 |
| 24 | 0x392ce4 | 0x392ce7 | 1 |
| 25 | 0x392ce8 | 0x392cf7 | 4 |
| 26 | 0x392cf8 | 0x392d13 | 7 |
| 27 | 0x392d14 | 0x392d23 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 2 | 10 |
| 10 | 11 |
| 2 | 12 |
| 0 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |
| 18 | 22 |
| 13 | 23 |
| 23 | 24 |
| 23 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4050, 8) |
| call_arg | callee: (ram, 0x325120, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x100001c4, 8) |
| global_write | addr: (unique, 0x100001cc, 8) |
| global_write | addr: (unique, 0x100001d4, 8) |
| global_write | addr: (unique, 0x100001dc, 8) |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x32cd20, 8) |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_push_save_buffer["png_push_save_buffer"]
    png_push_read_chunk_caller["png_push_read_chunk"]
    png_push_read_chunk_caller --> png_push_save_buffer
    png_push_read_IDAT_caller["png_push_read_IDAT"]
    png_push_read_IDAT_caller --> png_push_save_buffer
    png_process_data_pause_caller["png_process_data_pause"]
    png_process_data_pause_caller --> png_push_save_buffer
    png_malloc_warn_callee["png_malloc_warn"]
    png_push_save_buffer -->|"call"| png_malloc_warn_callee
    memcpy_callee["memcpy"]
    png_push_save_buffer -->|"call"| memcpy_callee
    png_free_callee["png_free"]
    png_push_save_buffer -->|"call"| png_free_callee
    memcpy_callee["memcpy"]
    png_push_save_buffer -->|"call"| memcpy_callee
    png_error_callee["png_error"]
    png_push_save_buffer -->|"call"| png_error_callee
    png_free_callee["png_free"]
    png_push_save_buffer -->|"call"| png_free_callee
    png_error_callee["png_error"]
    png_push_save_buffer -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_push_save_buffer -->|"call"| png_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_push_read_chunk` | `—` | `0x392ea8` |
| `png_push_read_IDAT` | `—` | `0x3935f4` |
| `png_process_data_pause` | `—` | `0x392b48` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_malloc_warn` | `—` | `0x325120` | `0x392c30` | No | Yes | png_malloc_warn |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x392c48` | No | Yes | memcpy |
| `png_free` | `—` | `0x32cd20` | `0x392c5c` | No | Yes | png_free |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x392c7c` | No | Yes | memcpy |
| `png_error` | `—` | `0x32b3a0` | `0x392cf4` | No | Yes | png_error |
| `png_free` | `—` | `0x32cd20` | `0x392d00` | No | Yes | png_free |
| `png_error` | `—` | `0x32b3a0` | `0x392d10` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x392d20` | No | Yes | png_error |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a0b8` | — | — | INDIRECTION | No | Yes |
| `0x894b00` | — | — | DATA | No | Yes |
| `0x393128` | png_push_read_chunk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3937fc` | png_push_read_IDAT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x392b58` | png_process_data_pause | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | png_push_save_buffer | — | WRITE | Yes | Yes |
