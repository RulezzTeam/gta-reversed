# Function: `png_write_image_16bit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a7ac4` |
| **Signature** | `int png_write_image_16bit(png_voidp argument)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 93 |
| **Body Range** | `0x3a7ac4` .. `0x3a7c37` |

## Function Metadata

**Comment:**

pngwrite.c:1528
DWARF DIE: 189bc2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a7ac4
 * Signature: int png_write_image_16bit(png_voidp argument)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_write_row @ 0x3a6278 | (global)
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * TYPE: long | long
 * TYPE: typedef png_voidp void * | typedef png_voidp void
 * TYPE: ulong | ulong
 * TYPE: ushort | ushort
 * TYPE: int | int
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: uint | uint
 * TYPE: undefined8 * | undefined8
 */

/* pngwrite.c:1528
   DWARF DIE: 189bc2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int png_write_image_16bit(png_voidp argument)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  ushort uVar4;
  uint uVar5;
  ulong uVar6;
  png_const_structrp png_ptr;
  long lVar7;
  uint uVar8;
  undefined8 *puVar9;
  uint uVar10;
  ulong uVar11;
  long lVar12;
  int iVar13;
  ushort uVar14;
  int iVar15;
  long lVar16;
  
                    /* Unresolved local var: png_image_write_control * display@[???]
                       Unresolved local var: png_imagep image@[???]
                       Unresolved local var: int aindex@[???]
                       Unresolved local var: png_structrp png_ptr@[???]
                       Unresolved local var: png_uint_16p output_row@[???]
                       Unresolved local var: png_uint_32 y@[???]
                       Unresolved local var: uint channels@[???]
                       Unresolved local var: png_const_uint_16p input_row@[???]
                       Unresolved local var: png_uint_16p row_end@[???] */
  puVar9 = *(undefined8 **)argument;
  uVar10 = *(uint *)((long)puVar9 + 0x14);
  png_ptr = *(png_const_structrp *)*puVar9;
  if ((uVar10 & 1) != 0) {
    iVar15 = *(int *)(puVar9 + 2);
    uVar5 = uVar10 & 2 | 1;
    uVar11 = (ulong)uVar5;
    uVar3 = *(ulong *)((long)argument + 0x38);
    if ((uVar10 & 0x20) != 0) {
      uVar11 = 0xffffffffffffffff;
      uVar3 = *(ulong *)((long)argument + 0x38) + 2;
    }
    if (iVar15 != 0) {
      iVar1 = uVar5 + 1;
      lVar2 = (ulong)(uVar10 & 2) * 2 + 4;
      uVar5 = *(int *)((long)puVar9 + 0xc) * iVar1;
      lVar16 = *(long *)((long)argument + 0x28);
      if ((uVar10 & 0x20) != 0) {
        lVar16 = *(long *)((long)argument + 0x28) + 2;
      }
      do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: png_uint_16p out_ptr@[???]
                       Unresolved local var: png_const_uint_16p in_ptr@[???] */
        uVar6 = uVar3;
        lVar7 = lVar16;
        if (uVar5 != 0) {
          do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int c@[???]
                       Unresolved local var: png_uint_32 reciprocal@[???]
                       Unresolved local var: png_uint_16 alpha@[???] */
            uVar4 = *(ushort *)(lVar7 + uVar11 * 2);
            uVar10 = 0;
            *(ushort *)(uVar6 + uVar11 * 2) = uVar4;
            if ((uVar4 != 0) && (uVar8 = (uint)uVar4, uVar8 != 0xffff)) {
              uVar10 = 0;
              if (uVar8 != 0) {
                uVar10 = (uVar4 >> 1 | 0x7fff8000) / uVar8;
              }
            }
            lVar12 = 0;
            iVar13 = iVar1;
            do {
                    /* Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: png_uint_16 component@[???] */
              uVar14 = *(ushort *)(lVar7 + lVar12);
              if (uVar14 < uVar4) {
                if ((uVar4 != 0xffff) && (uVar14 != 0)) {
                    /* Begin: lexical_block_0_0_0_0
                       Unresolved local var: png_uint_32 calc@[???] */
                  uVar14 = (ushort)(uVar10 * uVar14 + 0x4000 >> 0xf);
                }
              }
              else {
                uVar14 = 0xffff;
              }
              iVar13 = iVar13 + -1;
              *(ushort *)(uVar6 + lVar12) = uVar14;
              lVar12 = lVar12 + 2;
            } while (1 < iVar13);
            uVar6 = uVar6 + lVar2;
            lVar7 = lVar7 + lVar2;
          } while (uVar6 < uVar3 + (ulong)uVar5 * 2);
        }
        png_write_row(png_ptr,*(png_const_bytep *)((long)argument + 0x38));
        iVar15 = iVar15 + -1;
        lVar16 = lVar16 + (*(ulong *)((long)argument + 0x30) >> 1 & 0x7fff) * 2;
      } while (iVar15 != 0);
    }
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  png_error(png_ptr,"png_write_image: internal call error");
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a7ae8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8)` | Load value from memory address |
| 1 | `0x3a7ae8` | **CAST** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x3a7aec` | **LOAD** | `(unique, 0x100000b0, 8)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 3 | `0x3a7aec` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x100000b0, 8)` | Type cast without changing bit representation |
| 4 | `0x3a7af0` | **INT_ADD** | `(unique, 0x100000c0, 8)` | `(unique, 0x100000b8, 8), (const, 0x14, 8)` | Integer addition |
| 5 | `0x3a7af0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x3a7af0` | **CAST** | `(unique, 0x100000b8, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 7 | `0x3a7af0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000c0, 8)` | Type cast without changing bit representation |
| 8 | `0x3a7af4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 9 | `0x3a7afc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 10 | `0x3a7afc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x3a7afc` | **CBRANCH** | `` | `(ram, 0x3a7c28, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3a7b00` | **INT_ADD** | `(unique, 0x100000d0, 8)` | `(unique, 0x100000c8, 8), (const, 0x38, 8)` | Integer addition |
| 13 | `0x3a7b00` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x3a7b00` | **CAST** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 15 | `0x3a7b00` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000d0, 8)` | Type cast without changing bit representation |
| 16 | `0x3a7b04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d8, 8)` | Load value from memory address |
| 17 | `0x3a7b04` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x3a7b04` | **CAST** | `(unique, 0x100000d8, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 19 | `0x3a7b08` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Bitwise AND |
| 20 | `0x3a7b08` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x3a7b0c` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x48f00, 4), (const, 0x20, 4)` | Bitwise AND |
| 22 | `0x3a7b0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x3a7b10` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Bitwise OR |
| 24 | `0x3a7b10` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x59b00, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x3a7b14` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x2, 8)` | Integer addition |
| 26 | `0x3a7b18` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3a7b18` | **COPY** | `(unique, 0x3d000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 28 | `0x3a7b18` | **COPY** | `(unique, 0x1000005c, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 29 | `0x3a7b1c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000005c, 8), (unique, 0x10000064, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x3a7b1c` | **MULTIEQUAL** | `(unique, 0x10000038, 8)` | `(register, 0x4060, 8), (unique, 0x3d000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x3a7b1c` | **COPY** | `(unique, 0x10000064, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 32 | `0x3a7b24` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 33 | `0x3a7b24` | **CBRANCH** | `` | `(ram, 0x3a7c04, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3a7b28` | **INT_ADD** | `(unique, 0x100000e8, 8)` | `(unique, 0x100000e0, 8), (const, 0x28, 8)` | Integer addition |
| 35 | `0x3a7b28` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x3a7b28` | **CAST** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 37 | `0x3a7b28` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000e8, 8)` | Type cast without changing bit representation |
| 38 | `0x3a7b2c` | **INT_ADD** | `(unique, 0x100000f8, 8)` | `(unique, 0x100000f0, 8), (const, 0xc, 8)` | Integer addition |
| 39 | `0x3a7b2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x3a7b2c` | **CAST** | `(unique, 0x100000f0, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 41 | `0x3a7b2c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000f8, 8)` | Type cast without changing bit representation |
| 42 | `0x3a7b30` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x48f00, 4), (const, 0x20, 4)` | Bitwise AND |
| 43 | `0x3a7b30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 44 | `0x3a7b34` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Integer multiplication |
| 45 | `0x3a7b3c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x59b00, 4), (const, 0x1, 4)` | Integer addition |
| 46 | `0x3a7b40` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 47 | `0x3a7b44` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Integer multiplication |
| 48 | `0x3a7b48` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x2, 8)` | Integer addition |
| 49 | `0x3a7b4c` | **INT_MULT** | `(register, 0x40c0, 8)` | `(unique, 0x10000038, 8), (const, 0x2, 8)` | Integer multiplication |
| 50 | `0x3a7b54` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 51 | `0x3a7b54` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xab00, 8), (const, 0x2, 8)` | Integer multiplication |
| 52 | `0x3a7b54` | **INT_ADD** | `(unique, 0x22800, 8)` | `(unique, 0x3b500, 8), (unique, 0xb900, 8)` | Integer addition |
| 53 | `0x3a7b58` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x3a7b58` | **COPY** | `(unique, 0x10000094, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 55 | `0x3a7b58` | **COPY** | `(unique, 0x1000009c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 56 | `0x3a7b60` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x55e00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 57 | `0x3a7b60` | **CBRANCH** | `` | `(ram, 0x3a7be4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 58 | `0x3a7b60` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x1000008c, 8), (unique, 0x10000094, 8), (unique, 0x1000009c...` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x3a7b60` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x78c00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x3a7b60` | **COPY** | `(unique, 0x10000074, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 61 | `0x3a7b60` | **COPY** | `(unique, 0x10000084, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 62 | `0x3a7b6c` | **INT_ADD** | `(unique, 0x10000100, 8)` | `(register, 0x4048, 8), (register, 0x40c0, 8)` | Integer addition |
| 63 | `0x3a7b6c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 64 | `0x3a7b6c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000006c, 8), (unique, 0x10000074, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x3a7b6c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000007c, 8), (unique, 0x10000084, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x3a7b6c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000100, 8)` | Type cast without changing bit representation |
| 67 | `0x3a7b70` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 68 | `0x3a7b74` | **INT_ADD** | `(unique, 0x10000108, 8)` | `(register, 0x4040, 8), (register, 0x40c0, 8)` | Integer addition |
| 69 | `0x3a7b74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 70 | `0x3a7b74` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000108, 8)` | Type cast without changing bit representation |
| 71 | `0x3a7b78` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a900, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 72 | `0x3a7b78` | **CBRANCH** | `` | `(ram, 0x3a7b90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 73 | `0x3a7b7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0xffff, 4)` | Integer inequality comparison (!=) |
| 74 | `0x3a7b7c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 75 | `0x3a7b80` | **CBRANCH** | `` | `(ram, 0x3a7b90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x3a7b84` | **INT_RIGHT** | `(unique, 0x1000001e, 2)` | `(unique, 0x4a900, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 77 | `0x3a7b88` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4058, 4), (const, 0x7fff8000, 4)` | Bitwise OR |
| 78 | `0x3a7b88` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x1000001e, 2)` | Zero-extend integer to a larger bit-width |
| 79 | `0x3a7b8c` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 80 | `0x3a7b8c` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 81 | `0x3a7b8c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x3a7b8c` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x59b00, 4), (register, 0x4050, 4)` | Unsigned integer division |
| 83 | `0x3a7b90` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 84 | `0x3a7b90` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4), (unique, 0x82b00, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x3a7b94` | **COPY** | `(unique, 0x100000a4, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 86 | `0x3a7b98` | **INT_ADD** | `(unique, 0x10000110, 8)` | `(register, 0x4048, 8), (register, 0x4060, 8)` | Integer addition |
| 87 | `0x3a7b98` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 88 | `0x3a7b98` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x3a7b98` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x100000a4, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x3a7b98` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000110, 8)` | Type cast without changing bit representation |
| 91 | `0x3a7b9c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a900, 2), (unique, 0x4a900, 2)` | Unsigned integer less-than (<) |
| 92 | `0x3a7ba0` | **CBRANCH** | `` | `(ram, 0x3a7bbc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 93 | `0x3a7ba4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 94 | `0x3a7ba8` | **CBRANCH** | `` | `(ram, 0x3a7bc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x3a7bac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a900, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 96 | `0x3a7bac` | **CBRANCH** | `` | `(ram, 0x3a7bc0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 97 | `0x3a7bb0` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4058, 4), (register, 0x4070, 4)` | Integer multiplication |
| 98 | `0x3a7bb0` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x51200, 4), (const, 0x4000, 4)` | Integer addition |
| 99 | `0x3a7bb0` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 100 | `0x3a7bb4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x51400, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 101 | `0x3a7bb4` | **SUBPIECE** | `(unique, 0x50c00, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 102 | `0x3a7bb8` | **BRANCH** | `` | `(ram, 0x3a7bc0, 1)` | Unconditional jump to target address |
| 103 | `0x3a7bbc` | **COPY** | `(register, 0x4070, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 104 | `0x3a7bc0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4068, 4), (const, 0xffffffff, 4)` | Integer addition |
| 105 | `0x3a7bc0` | **MULTIEQUAL** | `(register, 0x4070, 2)` | `(unique, 0x4a900, 2), (unique, 0x4a900, 2), (unique, 0x50c00, 2), (re...` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x3a7bc4` | **INT_ADD** | `(unique, 0x10000118, 8)` | `(register, 0x4040, 8), (register, 0x4060, 8)` | Integer addition |
| 107 | `0x3a7bc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4070, 2)` | Store value to memory address |
| 108 | `0x3a7bc4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000118, 8)` | Type cast without changing bit representation |
| 109 | `0x3a7bcc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x2, 8)` | Integer addition |
| 110 | `0x3a7bd0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 111 | `0x3a7bd0` | **CBRANCH** | `` | `(ram, 0x3a7b98, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 112 | `0x3a7bd4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Integer addition |
| 113 | `0x3a7bd8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x22800, 8)` | Unsigned integer less-than (<) |
| 114 | `0x3a7bdc` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Integer addition |
| 115 | `0x3a7be0` | **CBRANCH** | `` | `(ram, 0x3a7b6c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 116 | `0x3a7be0` | **COPY** | `(unique, 0x1000006c, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 117 | `0x3a7be0` | **COPY** | `(unique, 0x1000007c, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 118 | `0x3a7be4` | **INT_ADD** | `(unique, 0x10000128, 8)` | `(unique, 0x10000120, 8), (const, 0x38, 8)` | Integer addition |
| 119 | `0x3a7be4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 120 | `0x3a7be4` | **CAST** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 121 | `0x3a7be4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000128, 8)` | Type cast without changing bit representation |
| 122 | `0x3a7bec` | **CALL** | `` | `(ram, 0x3a6278, 8), (register, 0x4048, 8), (register, 0x4008, 8)` | Direct function call |
| 123 | `0x3a7bf0` | **INT_ADD** | `(unique, 0x10000138, 8)` | `(unique, 0x10000130, 8), (const, 0x30, 8)` | Integer addition |
| 124 | `0x3a7bf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 125 | `0x3a7bf0` | **CAST** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 126 | `0x3a7bf0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000138, 8)` | Type cast without changing bit representation |
| 127 | `0x3a7bf4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 128 | `0x3a7bf8` | **INT_RIGHT** | `(unique, 0x82400, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Unsigned (logical) right bit shift |
| 129 | `0x3a7bf8` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x82400, 8), (const, 0x7fff, 8)` | Bitwise AND |
| 130 | `0x3a7bfc` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer multiplication |
| 131 | `0x3a7bfc` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (unique, 0x8800, 8)` | Integer addition |
| 132 | `0x3a7c00` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 133 | `0x3a7c00` | **CBRANCH** | `` | `(ram, 0x3a7b60, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 134 | `0x3a7c00` | **COPY** | `(unique, 0x1000008c, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 135 | `0x3a7c24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 136 | `0x3a7c24` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 137 | `0x3a7c34` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4048, 8), (unique, 0x1000004b, 8)` | Direct function call |
| 138 | `0x3a7c34` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 139 | `0x3a7c34` | **COPY** | `(unique, 0x1000004b, 8)` | `(const, 0x818312, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| STORE | Store value to memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_DIV | Unsigned integer division |
| INT_LESS | Unsigned integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar16 | (unique, 0x1000008c, 8) | ? | — | 736 | 868 | 132 |
| lVar16 | (unique, 0x10000094, 8) | ? | — | 736 | 869 | 133 |
| lVar16 | (unique, 0x1000009c, 8) | ? | — | 736 | 870 | 134 |
| lVar16 | (register, 0x40b0, 8) | ? | — | 306 | 867 | 561 |
| argument | (register, 0x4000, 8) | ? | — | 872 | 889 | 17 |
| uVar3 | (unique, 0x3b500, 8) | ? | — | 144 | 865 | 721 |
| uVar3 | (unique, 0x1000005c, 8) | ? | — | 486 | 862 | 376 |
| uVar3 | (unique, 0x10000064, 8) | ? | — | 486 | 863 | 377 |
| uVar4 | (unique, 0x4a900, 2) | ? | — | 162 | 770 | 608 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 114 | 871 | 757 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 121 | 279 | 158 |
| png_ptr | (register, 0x4048, 8) | ? | — | 53 | 372 | 319 |
| lVar7 | (unique, 0x1000007c, 8) | ? | — | 656 | 866 | 210 |
| lVar7 | (unique, 0x10000084, 8) | ? | — | 656 | 867 | 211 |
| lVar7 | (register, 0x4048, 8) | ? | — | 161 | 656 | 495 |
| uVar5 | (unique, 0x55e00, 4) | ? | — | 125 | 153 | 28 |
| uVar5 | (unique, 0x59b00, 4) | ? | — | 75 | 114 | 39 |
| uVar6 | (unique, 0x24100, 8) | ? | — | 263 | 864 | 601 |
| uVar6 | (unique, 0x1000006c, 8) | ? | — | 649 | 864 | 215 |
| uVar6 | (unique, 0x10000074, 8) | ? | — | 649 | 865 | 216 |
| uVar6 | (register, 0x4040, 8) | ? | — | 170 | 649 | 479 |
| uVar10 | (unique, 0x48f00, 4) | ? | — | 50 | 101 | 51 |
| uVar10 | (unique, 0x82b00, 4) | ? | — | 188 | 765 | 577 |
| uVar10 | (unique, 0x82b00, 4) | ? | — | 191 | 765 | 574 |
| uVar10 | (register, 0x4058, 4) | ? | — | 223 | 765 | 542 |
| uVar10 | (register, 0x4058, 4) | ? | — | 764 | 765 | 1 |
| uVar11 | (unique, 0x3d000, 8) | ? | — | 86 | 785 | 699 |
| uVar11 | (unique, 0x10000038, 8) | ? | — | 134 | 785 | 651 |
| uVar11 | (register, 0x4060, 8) | ? | — | 76 | 785 | 709 |
| uVar8 | (register, 0x4050, 4) | ? | — | 178 | 664 | 486 |
| puVar9 | (register, 0x4050, 8) | ? | — | 46 | 881 | 835 |
| uVar14 | (unique, 0x4a900, 2) | ? | — | 199 | 857 | 658 |
| uVar14 | (unique, 0x50c00, 2) | ? | — | 855 | 857 | 2 |
| uVar14 | (register, 0x4070, 2) | ? | — | 238 | 857 | 619 |
| uVar14 | (register, 0x4070, 2) | ? | — | 856 | 857 | 1 |
| iVar15 | (unique, 0x48f00, 4) | ? | — | 64 | 758 | 694 |
| iVar15 | (unique, 0x78c00, 4) | ? | — | 293 | 758 | 465 |
| iVar15 | (register, 0x40a8, 4) | ? | — | 293 | 758 | 465 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 252 | 695 | 443 |
| lVar12 | (register, 0x4060, 8) | ? | — | 198 | 695 | 497 |
| lVar12 | (register, 0x4060, 8) | ? | — | 193 | 695 | 502 |
| iVar13 | (unique, 0x78c00, 4) | ? | — | 231 | 783 | 552 |
| iVar13 | (unique, 0x100000a4, 4) | ? | — | 783 | 871 | 88 |
| iVar13 | (register, 0x4068, 4) | ? | — | 231 | 783 | 552 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| argument | typedef png_voidp void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar16 | (register, 0x40b0, 8) | 0x3a7b60 | COPY@0x3a7b60, INT_ADD@0x3a7bfc |
| uVar3 | (unique, 0x3b500, 8) | 0x3a7b1c | INT_ADD@0x3a7b54, COPY@0x3a7b60 |
| lVar7 | (register, 0x4048, 8) | 0x3a7b6c | INT_ADD@0x3a7b6c, INT_ADD@0x3a7b98, INT_ADD@0x3a7bdc |
| uVar6 | (register, 0x4040, 8) | 0x3a7b6c | INT_ADD@0x3a7b74, INT_ADD@0x3a7bc4, INT_ADD@0x3a7bd4 |
| uVar10 | (register, 0x4058, 4) | 0x3a7b90 | INT_MULT@0x3a7bb0 |
| uVar11 | (unique, 0x10000038, 8) | 0x3a7b1c | INT_MULT@0x3a7b4c |
| uVar14 | (register, 0x4070, 2) | 0x3a7bc0 | STORE@0x3a7bc4 |
| iVar15 | (register, 0x40a8, 4) | 0x3a7b60 | INT_ADD@0x3a7bf4 |
| lVar12 | (register, 0x4060, 8) | 0x3a7b98 | INT_ADD@0x3a7b98, INT_ADD@0x3a7bc4, INT_ADD@0x3a7bcc |
| iVar13 | (register, 0x4068, 4) | 0x3a7b98 | INT_ADD@0x3a7bc0 |

### SSA Def-Use Graph

Nodes: 44 | Edges: 127

## Decompiler AST

Nodes: 303 | Edges: 302

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a7ac4 | — |
| block_1 | BlockNode | B1 | 0x3a7c28 | — |
| block_2 | BlockNode | B2 | 0x3a7b00 | — |
| block_3 | BlockNode | B3 | 0x3a7b18 | — |
| block_4 | BlockNode | B4 | 0x3a7b1c | — |
| block_5 | BlockNode | B5 | 0x3a7b28 | — |
| block_6 | BlockNode | B6 | 0x3a7b58 | — |
| block_7 | BlockNode | B7 | 0x3a7b60 | — |
| block_8 | BlockNode | B8 | 0x3a7b6c | — |
| block_9 | BlockNode | B9 | 0x3a7b7c | — |
| block_10 | BlockNode | B10 | 0x3a7b84 | — |
| block_11 | BlockNode | B11 | 0x3a7b8c | — |
| block_12 | BlockNode | B12 | 0x3a7b90 | — |
| block_13 | BlockNode | B13 | 0x3a7b98 | — |
| block_14 | BlockNode | B14 | 0x3a7bbc | — |
| block_15 | BlockNode | B15 | 0x3a7ba4 | — |
| block_16 | BlockNode | B16 | 0x3a7bac | — |
| block_17 | BlockNode | B17 | 0x3a7bb0 | — |
| block_18 | BlockNode | B18 | 0x3a7bc0 | — |
| block_19 | BlockNode | B19 | 0x3a7bd4 | — |
| block_20 | BlockNode | B20 | 0x3a7be4 | — |
| block_21 | BlockNode | B21 | 0x3a7c04 | — |
| stmt_0 | StmtNode | load | 0x3a7ae8 | 0 |
| expr_1 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100000a8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3a7ae8 | 1 |
| expr_3 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3a7aec | 2 |
| expr_5 | ExprNode | (unique, 0x100000b0, 8) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a7aec | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (unique, 0x100000b0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a7af0 | 4 |
| expr_9 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x100000b8, 8), (const, 0x14, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3a7af0 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a7af0 | 6 |
| expr_13 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4050, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a7af0 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x3a7af4 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3a7afc | 9 |
| expr_19 | ExprNode | (unique, 0x30a00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a7afc | 10 |
| expr_21 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x3a7afc | 11 |
| expr_23 | ExprNode | None (ram, 0x3a7c28, 1), (unique, 0x30c00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3a7b00 | 12 |
| expr_25 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x100000c8, 8), (const, 0x38, 8) | — | — |
| stmt_26 | StmtNode | load | 0x3a7b00 | 13 |
| expr_27 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3a7b00 | 14 |
| expr_29 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3a7b00 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x3a7b04 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000d8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3a7b04 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3a7b04 | 18 |
| expr_37 | ExprNode | (unique, 0x100000d8, 8) (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3a7b08 | 19 |
| expr_39 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3a7b08 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3a7b0c | 21 |
| expr_43 | ExprNode | (unique, 0x7e200, 4) (unique, 0x48f00, 4), (const, 0x20, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a7b0c | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3a7b10 | 23 |
| expr_47 | ExprNode | (unique, 0x59b00, 4) (unique, 0x24300, 4), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3a7b10 | 24 |
| expr_49 | ExprNode | (register, 0x4060, 8) (unique, 0x59b00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a7b14 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x2, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x3a7b18 | 26 |
| expr_53 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3a7b18 | 27 |
| expr_55 | ExprNode | (unique, 0x3d000, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a7b18 | 28 |
| expr_57 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4068, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3a7b1c | 29 |
| expr_59 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000005c, 8), (unique, 0x10000064, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3a7b1c | 30 |
| expr_61 | ExprNode | (unique, 0x10000038, 8) (register, 0x4060, 8), (unique, 0x3d000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3a7b1c | 31 |
| expr_63 | ExprNode | (unique, 0x10000064, 8) (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a7b24 | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x3a7b24 | 33 |
| expr_67 | ExprNode | None (ram, 0x3a7c04, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x3a7b28 | 34 |
| expr_69 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x100000e0, 8), (const, 0x28, 8) | — | — |
| stmt_70 | StmtNode | load | 0x3a7b28 | 35 |
| expr_71 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3a7b28 | 36 |
| expr_73 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3a7b28 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3a7b2c | 38 |
| expr_77 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x100000f0, 8), (const, 0xc, 8) | — | — |
| stmt_78 | StmtNode | load | 0x3a7b2c | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3a7b2c | 40 |
| expr_81 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4050, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3a7b2c | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3a7b30 | 42 |
| expr_85 | ExprNode | (unique, 0x7e200, 4) (unique, 0x48f00, 4), (const, 0x20, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3a7b30 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3a7b34 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (register, 0x4048, 8), (const, 0x2, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3a7b3c | 45 |
| expr_91 | ExprNode | (unique, 0x22f00, 4) (unique, 0x59b00, 4), (const, 0x1, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3a7b40 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3a7b44 | 47 |
| expr_95 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3a7b48 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x2, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3a7b4c | 49 |
| expr_99 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000038, 8), (const, 0x2, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3a7b54 | 50 |
| expr_101 | ExprNode | (unique, 0xab00, 8) (unique, 0x55e00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3a7b54 | 51 |
| expr_103 | ExprNode | (unique, 0xb900, 8) (unique, 0xab00, 8), (const, 0x2, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3a7b54 | 52 |
| expr_105 | ExprNode | (unique, 0x22800, 8) (unique, 0x3b500, 8), (unique, 0xb900, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x3a7b58 | 53 |
| expr_107 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x3a7b58 | 54 |
| expr_109 | ExprNode | (unique, 0x10000094, 8) (register, 0x4068, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3a7b58 | 55 |
| expr_111 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3a7b60 | 56 |
| expr_113 | ExprNode | (unique, 0x31500, 1) (unique, 0x55e00, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x3a7b60 | 57 |
| expr_115 | ExprNode | None (ram, 0x3a7be4, 1), (unique, 0x31500, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x3a7b60 | 58 |
| expr_117 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000008c, 8), (unique, 0x10000094, 8), (uniq... | — | — |
| stmt_118 | StmtNode | assignment | 0x3a7b60 | 59 |
| expr_119 | ExprNode | (register, 0x40a8, 4) (unique, 0x78c00, 4), (unique, 0x48f00, 4), (unique, 0x... | — | — |
| stmt_120 | StmtNode | assignment | 0x3a7b60 | 60 |
| expr_121 | ExprNode | (unique, 0x10000074, 8) (unique, 0x3b500, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3a7b60 | 61 |
| expr_123 | ExprNode | (unique, 0x10000084, 8) (register, 0x40b0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3a7b6c | 62 |
| expr_125 | ExprNode | (unique, 0x10000100, 8) (register, 0x4048, 8), (register, 0x40c0, 8) | — | — |
| stmt_126 | StmtNode | load | 0x3a7b6c | 63 |
| expr_127 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3a7b6c | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (unique, 0x1000006c, 8), (unique, 0x10000074, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3a7b6c | 65 |
| expr_131 | ExprNode | (register, 0x4048, 8) (unique, 0x1000007c, 8), (unique, 0x10000084, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3a7b6c | 66 |
| expr_133 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000100, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3a7b70 | 67 |
| expr_135 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3a7b74 | 68 |
| expr_137 | ExprNode | (unique, 0x10000108, 8) (register, 0x4040, 8), (register, 0x40c0, 8) | — | — |
| stmt_138 | StmtNode | store | 0x3a7b74 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x3a7b74 | 70 |
| expr_141 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000108, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3a7b78 | 71 |
| expr_143 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a900, 2), (const, 0x0, 2) | — | — |
| stmt_144 | StmtNode | branch | 0x3a7b78 | 72 |
| expr_145 | ExprNode | None (ram, 0x3a7b90, 1), (unique, 0x31500, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x3a7b7c | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (const, 0xffff, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3a7b7c | 74 |
| expr_149 | ExprNode | (register, 0x4050, 4) (unique, 0x4a900, 2) | — | — |
| stmt_150 | StmtNode | branch | 0x3a7b80 | 75 |
| expr_151 | ExprNode | None (ram, 0x3a7b90, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x3a7b84 | 76 |
| expr_153 | ExprNode | (unique, 0x1000001e, 2) (unique, 0x4a900, 2), (const, 0x1, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3a7b88 | 77 |
| expr_155 | ExprNode | (unique, 0x59b00, 4) (register, 0x4058, 4), (const, 0x7fff8000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3a7b88 | 78 |
| expr_157 | ExprNode | (register, 0x4058, 4) (unique, 0x1000001e, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x3a7b8c | 79 |
| expr_159 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3a7b8c | 80 |
| expr_161 | ExprNode | (unique, 0x82c00, 1) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x3a7b8c | 81 |
| expr_163 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x3a7b8c | 82 |
| expr_165 | ExprNode | (unique, 0x82b00, 4) (unique, 0x59b00, 4), (register, 0x4050, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3a7b90 | 83 |
| expr_167 | ExprNode | (register, 0x4060, 8) (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3a7b90 | 84 |
| expr_169 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (register, 0x4058, 4), (unique, ... | — | — |
| stmt_170 | StmtNode | assignment | 0x3a7b94 | 85 |
| expr_171 | ExprNode | (unique, 0x100000a4, 4) (unique, 0x22f00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3a7b98 | 86 |
| expr_173 | ExprNode | (unique, 0x10000110, 8) (register, 0x4048, 8), (register, 0x4060, 8) | — | — |
| stmt_174 | StmtNode | load | 0x3a7b98 | 87 |
| expr_175 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3a7b98 | 88 |
| expr_177 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (unique, 0x23700, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3a7b98 | 89 |
| expr_179 | ExprNode | (register, 0x4068, 4) (unique, 0x100000a4, 4), (unique, 0x78c00, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3a7b98 | 90 |
| expr_181 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000110, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3a7b9c | 91 |
| expr_183 | ExprNode | (register, 0x105, 1) (unique, 0x4a900, 2), (unique, 0x4a900, 2) | — | — |
| stmt_184 | StmtNode | branch | 0x3a7ba0 | 92 |
| expr_185 | ExprNode | None (ram, 0x3a7bbc, 1), (register, 0x105, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x3a7ba4 | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (const, 0xffff, 2) | — | — |
| stmt_188 | StmtNode | branch | 0x3a7ba8 | 94 |
| expr_189 | ExprNode | None (ram, 0x3a7bc0, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x3a7bac | 95 |
| expr_191 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a900, 2), (const, 0x0, 2) | — | — |
| stmt_192 | StmtNode | branch | 0x3a7bac | 96 |
| expr_193 | ExprNode | None (ram, 0x3a7bc0, 1), (unique, 0x31500, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x3a7bb0 | 97 |
| expr_195 | ExprNode | (unique, 0x51200, 4) (register, 0x4058, 4), (register, 0x4070, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3a7bb0 | 98 |
| expr_197 | ExprNode | (unique, 0x51400, 4) (unique, 0x51200, 4), (const, 0x4000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3a7bb0 | 99 |
| expr_199 | ExprNode | (register, 0x4070, 4) (unique, 0x4a900, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x3a7bb4 | 100 |
| expr_201 | ExprNode | (unique, 0x50c00, 4) (unique, 0x51400, 4), (const, 0xf, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3a7bb4 | 101 |
| expr_203 | ExprNode | (unique, 0x50c00, 2) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x3a7bb8 | 102 |
| expr_205 | ExprNode | None (ram, 0x3a7bc0, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x3a7bbc | 103 |
| expr_207 | ExprNode | (register, 0x4070, 2) (const, 0xffff, 2) | — | — |
| stmt_208 | StmtNode | assignment | 0x3a7bc0 | 104 |
| expr_209 | ExprNode | (unique, 0x78c00, 4) (register, 0x4068, 4), (const, 0xffffffff, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3a7bc0 | 105 |
| expr_211 | ExprNode | (register, 0x4070, 2) (unique, 0x4a900, 2), (unique, 0x4a900, 2), (unique, 0x... | — | — |
| stmt_212 | StmtNode | assignment | 0x3a7bc4 | 106 |
| expr_213 | ExprNode | (unique, 0x10000118, 8) (register, 0x4040, 8), (register, 0x4060, 8) | — | — |
| stmt_214 | StmtNode | store | 0x3a7bc4 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4070, 2) | — | — |
| stmt_216 | StmtNode | assignment | 0x3a7bc4 | 108 |
| expr_217 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000118, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3a7bcc | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x2, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3a7bd0 | 110 |
| expr_221 | ExprNode | (unique, 0x2800, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x3a7bd0 | 111 |
| expr_223 | ExprNode | None (ram, 0x3a7b98, 1), (unique, 0x2800, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x3a7bd4 | 112 |
| expr_225 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3a7bd8 | 113 |
| expr_227 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (unique, 0x22800, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3a7bdc | 114 |
| expr_229 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x3a7be0 | 115 |
| expr_231 | ExprNode | None (ram, 0x3a7b6c, 1), (register, 0x105, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x3a7be0 | 116 |
| expr_233 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x24100, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3a7be0 | 117 |
| expr_235 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x24100, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3a7be4 | 118 |
| expr_237 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000120, 8), (const, 0x38, 8) | — | — |
| stmt_238 | StmtNode | load | 0x3a7be4 | 119 |
| expr_239 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3a7be4 | 120 |
| expr_241 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3a7be4 | 121 |
| expr_243 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000128, 8) | — | — |
| stmt_244 | StmtNode | call | 0x3a7bec | 122 |
| expr_245 | ExprNode | None (ram, 0x3a6278, 8), (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3a7bf0 | 123 |
| expr_247 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000130, 8), (const, 0x30, 8) | — | — |
| stmt_248 | StmtNode | load | 0x3a7bf0 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3a7bf0 | 125 |
| expr_251 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3a7bf0 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000138, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3a7bf4 | 127 |
| expr_255 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3a7bf8 | 128 |
| expr_257 | ExprNode | (unique, 0x82400, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3a7bf8 | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (unique, 0x82400, 8), (const, 0x7fff, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3a7bfc | 130 |
| expr_261 | ExprNode | (unique, 0x8800, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3a7bfc | 131 |
| expr_263 | ExprNode | (unique, 0x24100, 8) (register, 0x40b0, 8), (unique, 0x8800, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3a7c00 | 132 |
| expr_265 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x3a7c00 | 133 |
| expr_267 | ExprNode | None (ram, 0x3a7b60, 1), (unique, 0x31300, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x3a7c00 | 134 |
| expr_269 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x24100, 8) | — | — |
| stmt_270 | StmtNode | return | 0x3a7c24 | 135 |
| expr_271 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3a7c24 | 136 |
| expr_273 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_274 | StmtNode | call | 0x3a7c34 | 137 |
| expr_275 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4048, 8), (unique, 0x1000004b, 8) | — | — |
| stmt_276 | StmtNode | return | 0x3a7c34 | 138 |
| expr_277 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3a7c34 | 139 |
| expr_279 | ExprNode | (unique, 0x1000004b, 8) (const, 0x818312, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a7ae8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100000a8, 8) | exact |
| 1 | 0x3a7ae8 | (unique, 0x100000a8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x3a7aec | (unique, 0x100000b0, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000b0, 8) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 3 | 0x3a7aec | (register, 0x4048, 8) = cast((unique, 0x100000b0, 8)) | (register, 0x4048, 8) | (unique, 0x100000b0, 8) | inferred |
| 4 | 0x3a7af0 | (unique, 0x100000c0, 8) = (unique, 0x100000b8, 8) + (const, 0x14, 8) | (unique, 0x100000c0, 8) | (unique, 0x100000b8, 8), (const, 0x14, 8) | exact |
| 5 | 0x3a7af0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x3a7af0 | (unique, 0x100000b8, 8) = cast((register, 0x4050, 8)) | (unique, 0x100000b8, 8) | (register, 0x4050, 8) | inferred |
| 7 | 0x3a7af0 | (unique, 0xc000, 8) = cast((unique, 0x100000c0, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c0, 8) | inferred |
| 8 | 0x3a7af4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 9 | 0x3a7afc | (unique, 0x30a00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 10 | 0x3a7afc | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 11 | 0x3a7afc | if ((unique, 0x30c00, 1)) goto (ram, 0x3a7c28, 1) |  | (ram, 0x3a7c28, 1), (unique, 0x30c00, 1) | inferred |
| 12 | 0x3a7b00 | (unique, 0x100000d0, 8) = (unique, 0x100000c8, 8) + (const, 0x38, 8) | (unique, 0x100000d0, 8) | (unique, 0x100000c8, 8), (const, 0x38, 8) | exact |
| 13 | 0x3a7b00 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x3a7b00 | (unique, 0x100000c8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x3a7b00 | (unique, 0xc200, 8) = cast((unique, 0x100000d0, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d0, 8) | inferred |
| 16 | 0x3a7b04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000d8, 8) | exact |
| 17 | 0x3a7b04 | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 18 | 0x3a7b04 | (unique, 0x100000d8, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000d8, 8) | (unique, 0xc000, 8) | inferred |
| 19 | 0x3a7b08 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 20 | 0x3a7b08 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 21 | 0x3a7b0c | (unique, 0x7e200, 4) = int_and((unique, 0x48f00, 4), (const, 0x20, 4)) | (unique, 0x7e200, 4) | (unique, 0x48f00, 4), (const, 0x20, 4) | inferred |
| 22 | 0x3a7b0c | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 23 | 0x3a7b10 | (unique, 0x59b00, 4) = int_or((unique, 0x24300, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (unique, 0x24300, 4), (const, 0x1, 4) | inferred |
| 24 | 0x3a7b10 | (register, 0x4060, 8) = int_zext((unique, 0x59b00, 4)) | (register, 0x4060, 8) | (unique, 0x59b00, 4) | inferred |
| 25 | 0x3a7b14 | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x2, 8) | exact |
| 26 | 0x3a7b18 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 27 | 0x3a7b18 | (unique, 0x3d000, 8) = copy((const, 0xffffffffffffffff, 8)) | (unique, 0x3d000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 28 | 0x3a7b18 | (unique, 0x1000005c, 8) = copy((register, 0x4068, 8)) | (unique, 0x1000005c, 8) | (register, 0x4068, 8) | inferred |
| 29 | 0x3a7b1c | (unique, 0x3b500, 8) = phi((unique, 0x1000005c, 8), (unique, 0x10000064, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000005c, 8), (unique, 0x10000064, 8) | inferred |
| 30 | 0x3a7b1c | (unique, 0x10000038, 8) = phi((register, 0x4060, 8), (unique, 0x3d000, 8)) | (unique, 0x10000038, 8) | (register, 0x4060, 8), (unique, 0x3d000, 8) | inferred |
| 31 | 0x3a7b1c | (unique, 0x10000064, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000064, 8) | (unique, 0x23700, 8) | inferred |
| 32 | 0x3a7b24 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 33 | 0x3a7b24 | if ((unique, 0x31500, 1)) goto (ram, 0x3a7c04, 1) |  | (ram, 0x3a7c04, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x3a7b28 | (unique, 0x100000e8, 8) = (unique, 0x100000e0, 8) + (const, 0x28, 8) | (unique, 0x100000e8, 8) | (unique, 0x100000e0, 8), (const, 0x28, 8) | exact |
| 35 | 0x3a7b28 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x3a7b28 | (unique, 0x100000e0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8) | inferred |
| 37 | 0x3a7b28 | (unique, 0xc200, 8) = cast((unique, 0x100000e8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e8, 8) | inferred |
| 38 | 0x3a7b2c | (unique, 0x100000f8, 8) = (unique, 0x100000f0, 8) + (const, 0xc, 8) | (unique, 0x100000f8, 8) | (unique, 0x100000f0, 8), (const, 0xc, 8) | exact |
| 39 | 0x3a7b2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x3a7b2c | (unique, 0x100000f0, 8) = cast((register, 0x4050, 8)) | (unique, 0x100000f0, 8) | (register, 0x4050, 8) | inferred |
| 41 | 0x3a7b2c | (unique, 0xc000, 8) = cast((unique, 0x100000f8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f8, 8) | inferred |
| 42 | 0x3a7b30 | (unique, 0x7e200, 4) = int_and((unique, 0x48f00, 4), (const, 0x20, 4)) | (unique, 0x7e200, 4) | (unique, 0x48f00, 4), (const, 0x20, 4) | inferred |
| 43 | 0x3a7b30 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 44 | 0x3a7b34 | (register, 0x4040, 8) = int_mult((register, 0x4048, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 45 | 0x3a7b3c | (unique, 0x22f00, 4) = (unique, 0x59b00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x59b00, 4), (const, 0x1, 4) | exact |
| 46 | 0x3a7b40 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 47 | 0x3a7b44 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x22f00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | inferred |
| 48 | 0x3a7b48 | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x2, 8) | exact |
| 49 | 0x3a7b4c | (register, 0x40c0, 8) = int_mult((unique, 0x10000038, 8), (const, 0x2, 8)) | (register, 0x40c0, 8) | (unique, 0x10000038, 8), (const, 0x2, 8) | inferred |
| 50 | 0x3a7b54 | (unique, 0xab00, 8) = int_zext((unique, 0x55e00, 4)) | (unique, 0xab00, 8) | (unique, 0x55e00, 4) | inferred |
| 51 | 0x3a7b54 | (unique, 0xb900, 8) = int_mult((unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xb900, 8) | (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 52 | 0x3a7b54 | (unique, 0x22800, 8) = (unique, 0x3b500, 8) + (unique, 0xb900, 8) | (unique, 0x22800, 8) | (unique, 0x3b500, 8), (unique, 0xb900, 8) | exact |
| 53 | 0x3a7b58 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 54 | 0x3a7b58 | (unique, 0x10000094, 8) = copy((register, 0x4068, 8)) | (unique, 0x10000094, 8) | (register, 0x4068, 8) | inferred |
| 55 | 0x3a7b58 | (unique, 0x1000009c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000009c, 8) | (unique, 0x23700, 8) | inferred |
| 56 | 0x3a7b60 | (unique, 0x31500, 1) = int_notequal((unique, 0x55e00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x55e00, 4), (const, 0x0, 4) | inferred |
| 57 | 0x3a7b60 | if ((unique, 0x31500, 1)) goto (ram, 0x3a7be4, 1) |  | (ram, 0x3a7be4, 1), (unique, 0x31500, 1) | inferred |
| 58 | 0x3a7b60 | (register, 0x40b0, 8) = phi((unique, 0x1000008c, 8), (unique, 0x10000094, 8), (unique, 0x1000009c, 8)) | (register, 0x40b0, 8) | (unique, 0x1000008c, 8), (unique, 0x10000094, 8), (unique, 0x100000... | inferred |
| 59 | 0x3a7b60 | (register, 0x40a8, 4) = phi((unique, 0x78c00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x40a8, 4) | (unique, 0x78c00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 60 | 0x3a7b60 | (unique, 0x10000074, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000074, 8) | (unique, 0x3b500, 8) | inferred |
| 61 | 0x3a7b60 | (unique, 0x10000084, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000084, 8) | (register, 0x40b0, 8) | inferred |
| 62 | 0x3a7b6c | (unique, 0x10000100, 8) = (register, 0x4048, 8) + (register, 0x40c0, 8) | (unique, 0x10000100, 8) | (register, 0x4048, 8), (register, 0x40c0, 8) | exact |
| 63 | 0x3a7b6c | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 64 | 0x3a7b6c | (register, 0x4040, 8) = phi((unique, 0x1000006c, 8), (unique, 0x10000074, 8)) | (register, 0x4040, 8) | (unique, 0x1000006c, 8), (unique, 0x10000074, 8) | inferred |
| 65 | 0x3a7b6c | (register, 0x4048, 8) = phi((unique, 0x1000007c, 8), (unique, 0x10000084, 8)) | (register, 0x4048, 8) | (unique, 0x1000007c, 8), (unique, 0x10000084, 8) | inferred |
| 66 | 0x3a7b6c | (unique, 0xe300, 8) = cast((unique, 0x10000100, 8)) | (unique, 0xe300, 8) | (unique, 0x10000100, 8) | inferred |
| 67 | 0x3a7b70 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 68 | 0x3a7b74 | (unique, 0x10000108, 8) = (register, 0x4040, 8) + (register, 0x40c0, 8) | (unique, 0x10000108, 8) | (register, 0x4040, 8), (register, 0x40c0, 8) | exact |
| 69 | 0x3a7b74 | *((unique, 0xe300, 8)) = (unique, 0x4a900, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | exact |
| 70 | 0x3a7b74 | (unique, 0xe300, 8) = cast((unique, 0x10000108, 8)) | (unique, 0xe300, 8) | (unique, 0x10000108, 8) | inferred |
| 71 | 0x3a7b78 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a900, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a900, 2), (const, 0x0, 2) | inferred |
| 72 | 0x3a7b78 | if ((unique, 0x31500, 1)) goto (ram, 0x3a7b90, 1) |  | (ram, 0x3a7b90, 1), (unique, 0x31500, 1) | inferred |
| 73 | 0x3a7b7c | (register, 0x108, 1) = int_notequal((register, 0x4050, 4), (const, 0xffff, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (const, 0xffff, 4) | inferred |
| 74 | 0x3a7b7c | (register, 0x4050, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4050, 4) | (unique, 0x4a900, 2) | inferred |
| 75 | 0x3a7b80 | if ((register, 0x108, 1)) goto (ram, 0x3a7b90, 1) |  | (ram, 0x3a7b90, 1), (register, 0x108, 1) | inferred |
| 76 | 0x3a7b84 | (unique, 0x1000001e, 2) = int_right((unique, 0x4a900, 2), (const, 0x1, 4)) | (unique, 0x1000001e, 2) | (unique, 0x4a900, 2), (const, 0x1, 4) | inferred |
| 77 | 0x3a7b88 | (unique, 0x59b00, 4) = int_or((register, 0x4058, 4), (const, 0x7fff8000, 4)) | (unique, 0x59b00, 4) | (register, 0x4058, 4), (const, 0x7fff8000, 4) | inferred |
| 78 | 0x3a7b88 | (register, 0x4058, 4) = int_zext((unique, 0x1000001e, 2)) | (register, 0x4058, 4) | (unique, 0x1000001e, 2) | inferred |
| 79 | 0x3a7b8c | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 80 | 0x3a7b8c | (unique, 0x82c00, 1) = int_notequal((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 81 | 0x3a7b8c | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 82 | 0x3a7b8c | (unique, 0x82b00, 4) = int_div((unique, 0x59b00, 4), (register, 0x4050, 4)) | (unique, 0x82b00, 4) | (unique, 0x59b00, 4), (register, 0x4050, 4) | inferred |
| 83 | 0x3a7b90 | (register, 0x4060, 8) = copy((const, 0x0, 8)) | (register, 0x4060, 8) | (const, 0x0, 8) | inferred |
| 84 | 0x3a7b90 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4), (unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (register, 0x4058, 4), (unique, 0x82b00, 4),... | inferred |
| 85 | 0x3a7b94 | (unique, 0x100000a4, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100000a4, 4) | (unique, 0x22f00, 4) | inferred |
| 86 | 0x3a7b98 | (unique, 0x10000110, 8) = (register, 0x4048, 8) + (register, 0x4060, 8) | (unique, 0x10000110, 8) | (register, 0x4048, 8), (register, 0x4060, 8) | exact |
| 87 | 0x3a7b98 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 88 | 0x3a7b98 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (unique, 0x23700, 8) | inferred |
| 89 | 0x3a7b98 | (register, 0x4068, 4) = phi((unique, 0x100000a4, 4), (unique, 0x78c00, 4)) | (register, 0x4068, 4) | (unique, 0x100000a4, 4), (unique, 0x78c00, 4) | inferred |
| 90 | 0x3a7b98 | (unique, 0xe300, 8) = cast((unique, 0x10000110, 8)) | (unique, 0xe300, 8) | (unique, 0x10000110, 8) | inferred |
| 91 | 0x3a7b9c | (register, 0x105, 1) = int_less((unique, 0x4a900, 2), (unique, 0x4a900, 2)) | (register, 0x105, 1) | (unique, 0x4a900, 2), (unique, 0x4a900, 2) | inferred |
| 92 | 0x3a7ba0 | if ((register, 0x105, 1)) goto (ram, 0x3a7bbc, 1) |  | (ram, 0x3a7bbc, 1), (register, 0x105, 1) | inferred |
| 93 | 0x3a7ba4 | (register, 0x108, 1) = int_notequal((unique, 0x4a900, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (const, 0xffff, 2) | inferred |
| 94 | 0x3a7ba8 | if ((register, 0x108, 1)) goto (ram, 0x3a7bc0, 1) |  | (ram, 0x3a7bc0, 1), (register, 0x108, 1) | inferred |
| 95 | 0x3a7bac | (unique, 0x31500, 1) = int_notequal((unique, 0x4a900, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a900, 2), (const, 0x0, 2) | inferred |
| 96 | 0x3a7bac | if ((unique, 0x31500, 1)) goto (ram, 0x3a7bc0, 1) |  | (ram, 0x3a7bc0, 1), (unique, 0x31500, 1) | inferred |
| 97 | 0x3a7bb0 | (unique, 0x51200, 4) = int_mult((register, 0x4058, 4), (register, 0x4070, 4)) | (unique, 0x51200, 4) | (register, 0x4058, 4), (register, 0x4070, 4) | inferred |
| 98 | 0x3a7bb0 | (unique, 0x51400, 4) = (unique, 0x51200, 4) + (const, 0x4000, 4) | (unique, 0x51400, 4) | (unique, 0x51200, 4), (const, 0x4000, 4) | exact |
| 99 | 0x3a7bb0 | (register, 0x4070, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4070, 4) | (unique, 0x4a900, 2) | inferred |
| 100 | 0x3a7bb4 | (unique, 0x50c00, 4) = int_right((unique, 0x51400, 4), (const, 0xf, 4)) | (unique, 0x50c00, 4) | (unique, 0x51400, 4), (const, 0xf, 4) | inferred |
| 101 | 0x3a7bb4 | (unique, 0x50c00, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x50c00, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 102 | 0x3a7bb8 | branch((ram, 0x3a7bc0, 1)) |  | (ram, 0x3a7bc0, 1) | inferred |
| 103 | 0x3a7bbc | (register, 0x4070, 2) = copy((const, 0xffff, 2)) | (register, 0x4070, 2) | (const, 0xffff, 2) | inferred |
| 104 | 0x3a7bc0 | (unique, 0x78c00, 4) = (register, 0x4068, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4068, 4), (const, 0xffffffff, 4) | exact |
| 105 | 0x3a7bc0 | (register, 0x4070, 2) = phi((unique, 0x4a900, 2), (unique, 0x4a900, 2), (unique, 0x50c00, 2), (register, 0x4070, 2)) | (register, 0x4070, 2) | (unique, 0x4a900, 2), (unique, 0x4a900, 2), (unique, 0x50c00, 2), (... | inferred |
| 106 | 0x3a7bc4 | (unique, 0x10000118, 8) = (register, 0x4040, 8) + (register, 0x4060, 8) | (unique, 0x10000118, 8) | (register, 0x4040, 8), (register, 0x4060, 8) | exact |
| 107 | 0x3a7bc4 | *((unique, 0xe300, 8)) = (register, 0x4070, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4070, 2) | exact |
| 108 | 0x3a7bc4 | (unique, 0xe300, 8) = cast((unique, 0x10000118, 8)) | (unique, 0xe300, 8) | (unique, 0x10000118, 8) | inferred |
| 109 | 0x3a7bcc | (unique, 0x23700, 8) = (register, 0x4060, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x2, 8) | exact |
| 110 | 0x3a7bd0 | (unique, 0x2800, 1) = int_sless((const, 0x1, 4), (unique, 0x78c00, 4)) | (unique, 0x2800, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 111 | 0x3a7bd0 | if ((unique, 0x2800, 1)) goto (ram, 0x3a7b98, 1) |  | (ram, 0x3a7b98, 1), (unique, 0x2800, 1) | inferred |
| 112 | 0x3a7bd4 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (unique, 0x23700, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | exact |
| 113 | 0x3a7bd8 | (register, 0x105, 1) = int_less((unique, 0x24100, 8), (unique, 0x22800, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x22800, 8) | inferred |
| 114 | 0x3a7bdc | (unique, 0x24100, 8) = (register, 0x4048, 8) + (unique, 0x23700, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | exact |
| 115 | 0x3a7be0 | if ((register, 0x105, 1)) goto (ram, 0x3a7b6c, 1) |  | (ram, 0x3a7b6c, 1), (register, 0x105, 1) | inferred |
| 116 | 0x3a7be0 | (unique, 0x1000006c, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000006c, 8) | (unique, 0x24100, 8) | inferred |
| 117 | 0x3a7be0 | (unique, 0x1000007c, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000007c, 8) | (unique, 0x24100, 8) | inferred |
| 118 | 0x3a7be4 | (unique, 0x10000128, 8) = (unique, 0x10000120, 8) + (const, 0x38, 8) | (unique, 0x10000128, 8) | (unique, 0x10000120, 8), (const, 0x38, 8) | exact |
| 119 | 0x3a7be4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 120 | 0x3a7be4 | (unique, 0x10000120, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8) | inferred |
| 121 | 0x3a7be4 | (unique, 0xc200, 8) = cast((unique, 0x10000128, 8)) | (unique, 0xc200, 8) | (unique, 0x10000128, 8) | inferred |
| 122 | 0x3a7bec | (ram, 0x3a6278, 8)((register, 0x4048, 8), (register, 0x4008, 8)) |  | (ram, 0x3a6278, 8), (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 123 | 0x3a7bf0 | (unique, 0x10000138, 8) = (unique, 0x10000130, 8) + (const, 0x30, 8) | (unique, 0x10000138, 8) | (unique, 0x10000130, 8), (const, 0x30, 8) | exact |
| 124 | 0x3a7bf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 125 | 0x3a7bf0 | (unique, 0x10000130, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8) | inferred |
| 126 | 0x3a7bf0 | (unique, 0xc200, 8) = cast((unique, 0x10000138, 8)) | (unique, 0xc200, 8) | (unique, 0x10000138, 8) | inferred |
| 127 | 0x3a7bf4 | (unique, 0x78c00, 4) = (register, 0x40a8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a8, 4), (const, 0xffffffff, 4) | exact |
| 128 | 0x3a7bf8 | (unique, 0x82400, 8) = int_right((register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x82400, 8) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 129 | 0x3a7bf8 | (register, 0x4040, 8) = int_and((unique, 0x82400, 8), (const, 0x7fff, 8)) | (register, 0x4040, 8) | (unique, 0x82400, 8), (const, 0x7fff, 8) | inferred |
| 130 | 0x3a7bfc | (unique, 0x8800, 8) = int_mult((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0x8800, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 131 | 0x3a7bfc | (unique, 0x24100, 8) = (register, 0x40b0, 8) + (unique, 0x8800, 8) | (unique, 0x24100, 8) | (register, 0x40b0, 8), (unique, 0x8800, 8) | exact |
| 132 | 0x3a7c00 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 133 | 0x3a7c00 | if ((unique, 0x31300, 1)) goto (ram, 0x3a7b60, 1) |  | (ram, 0x3a7b60, 1), (unique, 0x31300, 1) | inferred |
| 134 | 0x3a7c00 | (unique, 0x1000008c, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000008c, 8) | (unique, 0x24100, 8) | inferred |
| 135 | 0x3a7c24 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 136 | 0x3a7c24 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 137 | 0x3a7c34 | (ram, 0x32b3a0, 8)((register, 0x4048, 8), (unique, 0x1000004b, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4048, 8), (unique, 0x1000004b, 8) | inferred |
| 138 | 0x3a7c34 | return  |  | (const, 0x1, 4) | inferred |
| 139 | 0x3a7c34 | (unique, 0x1000004b, 8) = copy((const, 0x818312, 8)) | (unique, 0x1000004b, 8) | (const, 0x818312, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x3a7ac4\n0x3a7afc"]
    BB1["Block 1\n0x3a7c28\n0x3a7c34"]
    BB2["Block 2\n0x3a7b00\n0x3a7b18"]
    BB3["Block 3\n0x3a7b18\n0x3a7b1c"]
    BB4["Block 4\n0x3a7b1c\n0x3a7b24"]
    BB5["Block 5\n0x3a7b28\n0x3a7b58"]
    BB6["Block 6\n0x3a7b58\n0x3a7b58"]
    BB7["Block 7\n0x3a7b60\n0x3a7b60"]
    BB8["Block 8\n0x3a7b6c\n0x3a7b78"]
    BB9["Block 9\n0x3a7b7c\n0x3a7b80"]
    BB10["Block 10\n0x3a7b84\n0x3a7b8c"]
    BB11["Block 11\n0x3a7b8c\n0x3a7b8c"]
    BB12["Block 12\n0x3a7b90\n0x3a7b94"]
    BB13["Block 13\n0x3a7b98\n0x3a7ba0"]
    BB14["Block 14\n0x3a7bbc\n0x3a7bbc"]
    BB15["Block 15\n0x3a7ba4\n0x3a7ba8"]
    BB16["Block 16\n0x3a7bac\n0x3a7bac"]
    BB17["Block 17\n0x3a7bb0\n0x3a7bb8"]
    BB18["Block 18\n0x3a7bc0\n0x3a7bd0"]
    BB19["Block 19\n0x3a7bd4\n0x3a7be0"]
    BB20["Block 20\n0x3a7be4\n0x3a7c00"]
    BB21["Block 21\n0x3a7c04\n0x3a7c24"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB21
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB20
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB13
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB8
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a7ac4 | 0x3a7afc | 0 | 2 |
| 1 | 0x3a7c28 | 0x3a7c34 | 1 | 0 |
| 2 | 0x3a7b00 | 0x3a7b18 | 1 | 2 |
| 3 | 0x3a7b18 | 0x3a7b1c | 1 | 1 |
| 4 | 0x3a7b1c | 0x3a7b24 | 2 | 2 |
| 5 | 0x3a7b28 | 0x3a7b58 | 1 | 2 |
| 6 | 0x3a7b58 | 0x3a7b58 | 1 | 1 |
| 7 | 0x3a7b60 | 0x3a7b60 | 3 | 2 |
| 8 | 0x3a7b6c | 0x3a7b78 | 2 | 2 |
| 9 | 0x3a7b7c | 0x3a7b80 | 1 | 2 |
| 10 | 0x3a7b84 | 0x3a7b8c | 1 | 2 |
| 11 | 0x3a7b8c | 0x3a7b8c | 1 | 1 |
| 12 | 0x3a7b90 | 0x3a7b94 | 4 | 1 |
| 13 | 0x3a7b98 | 0x3a7ba0 | 2 | 2 |
| 14 | 0x3a7bbc | 0x3a7bbc | 1 | 1 |
| 15 | 0x3a7ba4 | 0x3a7ba8 | 1 | 2 |
| 16 | 0x3a7bac | 0x3a7bac | 1 | 2 |
| 17 | 0x3a7bb0 | 0x3a7bb8 | 1 | 1 |
| 18 | 0x3a7bc0 | 0x3a7bd0 | 4 | 2 |
| 19 | 0x3a7bd4 | 0x3a7be0 | 1 | 2 |
| 20 | 0x3a7be4 | 0x3a7c00 | 2 | 2 |
| 21 | 0x3a7c04 | 0x3a7c24 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x3a7ac4\n0x3a7aff"]
    BB1["Block 1\n0x3a7b00\n0x3a7b27"]
    BB2["Block 2\n0x3a7b28\n0x3a7b5f"]
    BB3["Block 3\n0x3a7b60\n0x3a7b63"]
    BB4["Block 4\n0x3a7b64\n0x3a7b6b"]
    BB5["Block 5\n0x3a7b6c\n0x3a7b7b"]
    BB6["Block 6\n0x3a7b7c\n0x3a7b83"]
    BB7["Block 7\n0x3a7b84\n0x3a7b8f"]
    BB8["Block 8\n0x3a7b90\n0x3a7b97"]
    BB9["Block 9\n0x3a7b98\n0x3a7ba3"]
    BB10["Block 10\n0x3a7ba4\n0x3a7bab"]
    BB11["Block 11\n0x3a7bac\n0x3a7baf"]
    BB12["Block 12\n0x3a7bb0\n0x3a7bbb"]
    BB13["Block 13\n0x3a7bbc\n0x3a7bbf"]
    BB14["Block 14\n0x3a7bc0\n0x3a7bd3"]
    BB15["Block 15\n0x3a7bd4\n0x3a7be3"]
    BB16["Block 16\n0x3a7be4\n0x3a7c03"]
    BB17["Block 17\n0x3a7c04\n0x3a7c27"]
    BB18["Block 18\n0x3a7c28\n0x3a7c37"]
    BB0 -->|"CONDITIONAL JUMP"| BB18
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB17
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB16
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB9
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB5
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB3
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a7ac4 | 0x3a7aff | 15 |
| 1 | 0x3a7b00 | 0x3a7b27 | 10 |
| 2 | 0x3a7b28 | 0x3a7b5f | 14 |
| 3 | 0x3a7b60 | 0x3a7b63 | 1 |
| 4 | 0x3a7b64 | 0x3a7b6b | 2 |
| 5 | 0x3a7b6c | 0x3a7b7b | 4 |
| 6 | 0x3a7b7c | 0x3a7b83 | 2 |
| 7 | 0x3a7b84 | 0x3a7b8f | 3 |
| 8 | 0x3a7b90 | 0x3a7b97 | 2 |
| 9 | 0x3a7b98 | 0x3a7ba3 | 3 |
| 10 | 0x3a7ba4 | 0x3a7bab | 2 |
| 11 | 0x3a7bac | 0x3a7baf | 1 |
| 12 | 0x3a7bb0 | 0x3a7bbb | 3 |
| 13 | 0x3a7bbc | 0x3a7bbf | 1 |
| 14 | 0x3a7bc0 | 0x3a7bd3 | 5 |
| 15 | 0x3a7bd4 | 0x3a7be3 | 4 |
| 16 | 0x3a7be4 | 0x3a7c03 | 8 |
| 17 | 0x3a7c04 | 0x3a7c27 | 9 |
| 18 | 0x3a7c28 | 0x3a7c37 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 8 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 13 | 18 |
| 18 | 19 |
| 7 | 20 |
| 4 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | argument | typedef png_voidp void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x3a6278, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_write_image_16bit["png_write_image_16bit"]
    png_write_row_callee["png_write_row"]
    png_write_image_16bit -->|"call"| png_write_row_callee
    png_error_callee["png_error"]
    png_write_image_16bit -->|"call"| png_error_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_write_row` | `—` | `0x3a6278` | `0x3a7bec` | No | No |  |
| `png_error` | `—` | `0x32b3a0` | `0x3a7c34` | No | Yes | png_error |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86a7d0` | — | — | INDIRECTION | No | Yes |
| `0x896830` | — | — | DATA | No | Yes |
| `0x3a7820` | png_image_write_main | — | PARAM | No | No |
