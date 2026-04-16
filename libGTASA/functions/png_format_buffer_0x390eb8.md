# Function: `png_format_buffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x390eb8` |
| **Signature** | `void png_format_buffer(png_const_structrp png_ptr, png_charp buffer, png_const_charp error_message)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 119 |
| **Body Range** | `0x390eb8` .. `0x391093` |

## Function Metadata

**Comment:**

pngerror.c:434
DWARF DIE: 16e2e4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x390eb8
 * Signature: void png_format_buffer(png_const_structrp png_ptr, png_charp buffer, png_const_charp error_message)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_charp char * | typedef png_charp char
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 */

/* pngerror.c:434
   DWARF DIE: 16e2e4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void png_format_buffer(png_const_structrp png_ptr,png_charp buffer,png_const_charp error_message)

{
  bool bVar1;
  long lVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  char cVar11;
  uint uVar12;
  
                    /* Unresolved local var: int ishift@[???]
                       Unresolved local var: int iout@[???]
                       Unresolved local var: png_uint_32 chunk_name@[???] */
  uVar5 = png_ptr->chunk_name;
                    /* Begin: lexical_block_0
                       Unresolved local var: int c@[???] */
  uVar12 = uVar5 >> 0x18;
  if ((uVar12 - 0x41 < 0x3a) && (5 < uVar12 - 0x5b)) {
    lVar10 = 0;
  }
  else {
    cVar11 = "0123456789ABCDEF"[uVar5 >> 0x1c];
    cVar3 = "0123456789ABCDEF"[uVar5 >> 0x18 & 0xf];
    uVar12 = 0x5d;
    *buffer = '[';
    buffer[1] = cVar11;
    buffer[2] = cVar3;
    lVar10 = 3;
  }
  uVar4 = uVar5 >> 0x10 & 0xff;
  uVar9 = lVar10 + 1;
  buffer[lVar10] = (char)uVar12;
  if ((uVar4 - 0x41 < 0x3a) && (5 < uVar4 - 0x5b)) {
    cVar11 = (char)(uVar5 >> 0x10);
  }
  else {
    cVar11 = "0123456789ABCDEF"[uVar5 >> 0x14 & 0xf];
    cVar3 = "0123456789ABCDEF"[uVar5 >> 0x10 & 0xf];
    buffer[uVar9] = '[';
    uVar9 = (ulong)((uint)lVar10 | 4);
    buffer[lVar10 + 2] = cVar11;
    buffer[lVar10 + 3] = cVar3;
    cVar11 = ']';
  }
  uVar12 = uVar5 >> 8 & 0xff;
  lVar10 = (long)(int)uVar9;
  uVar8 = lVar10 + 1;
  buffer[lVar10] = cVar11;
  if ((uVar12 - 0x41 < 0x3a) && (5 < uVar12 - 0x5b)) {
    cVar11 = (char)(uVar5 >> 8);
  }
  else {
    cVar11 = "0123456789ABCDEF"[uVar5 >> 0xc & 0xf];
    cVar3 = "0123456789ABCDEF"[uVar5 >> 8 & 0xf];
    buffer[uVar8] = '[';
    uVar8 = (ulong)((int)uVar9 + 4);
    buffer[lVar10 + 2] = cVar11;
    buffer[lVar10 + 3] = cVar3;
    cVar11 = ']';
  }
  lVar10 = (long)(int)uVar8;
  uVar9 = lVar10 + 1;
  buffer[lVar10] = cVar11;
  if ((0x39 < (uVar5 & 0xff) - 0x41) || ((uVar5 & 0xff) - 0x5b < 6)) {
    cVar11 = "0123456789ABCDEF"[uVar5 & 0xf];
    cVar3 = "0123456789ABCDEF"[uVar5 >> 4 & 0xf];
    buffer[uVar9] = '[';
    uVar9 = (ulong)((int)uVar8 + 4);
    buffer[lVar10 + 3] = cVar11;
    uVar5 = 0x5d;
    buffer[lVar10 + 2] = cVar3;
  }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int iin@[???] */
  lVar10 = (long)(int)uVar9;
  uVar9 = lVar10 + 1;
  buffer[lVar10] = (char)uVar5;
  if (error_message != (png_const_charp)0x0) {
    buffer[uVar9] = ':';
    buffer[lVar10 + 2] = ' ';
    lVar6 = 0;
    while( true ) {
      iVar7 = (int)(lVar10 + 3);
      if (error_message[lVar6] == '\0') break;
      lVar2 = lVar6 + 1;
      buffer[lVar6 + lVar10 + 3] = error_message[lVar6];
      bVar1 = 0xc1 < lVar6;
      lVar6 = lVar2;
      if (bVar1) {
        buffer[iVar7 + (int)lVar2] = '\0';
        return;
      }
    }
    uVar9 = (ulong)(uint)(iVar7 + (int)lVar6);
  }
  buffer[(int)uVar9] = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x390eb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x390eb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x390ebc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x48f00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 3 | `0x390ec0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x50c00, 4), (const, 0x41, 4)` | Integer subtraction |
| 4 | `0x390ec8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3a, 4)` | Unsigned integer less-than (<) |
| 5 | `0x390ec8` | **CBRANCH** | `` | `(ram, 0x390ee0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x390ecc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x50c00, 4), (const, 0x5b, 4)` | Integer subtraction |
| 7 | `0x390ed4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x5, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 8 | `0x390ed4` | **CBRANCH** | `` | `(ram, 0x390ee0, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 9 | `0x390ed8` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x390edc` | **BRANCH** | `` | `(ram, 0x390f10, 1)` | Unconditional jump to target address |
| 11 | `0x390ee4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1c, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x390eec` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x48f00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 13 | `0x390eec` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xf, 4)` | Bitwise AND |
| 14 | `0x390ef0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x390ef0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000005f, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x390ef0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x390ef0` | **COPY** | `(unique, 0x1000005f, 8)` | `(const, 0x815d0e, 8)` | Direct copy/assignment of a value |
| 18 | `0x390ef4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 19 | `0x390ef4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000067, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x390ef4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 21 | `0x390ef4` | **COPY** | `(unique, 0x10000067, 8)` | `(const, 0x815d0e, 8)` | Direct copy/assignment of a value |
| 22 | `0x390efc` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x5d, 4)` | Direct copy/assignment of a value |
| 23 | `0x390f00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x5b, 1)` | Store value to memory address |
| 24 | `0x390f04` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x390f04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 26 | `0x390f08` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x390f08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 28 | `0x390f0c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 29 | `0x390f10` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 30 | `0x390f10` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 31 | `0x390f10` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x390f10` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x50c00, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x390f14` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x81f00, 4), (const, 0x41, 4)` | Integer subtraction |
| 34 | `0x390f18` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 35 | `0x390f20` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x390f20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 37 | `0x390f20` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 38 | `0x390f24` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3a, 4)` | Unsigned integer less-than (<) |
| 39 | `0x390f24` | **CBRANCH** | `` | `(ram, 0x390f3c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x390f28` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x81f00, 4), (const, 0x5b, 4)` | Integer subtraction |
| 41 | `0x390f2c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x5, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 42 | `0x390f30` | **CBRANCH** | `` | `(ram, 0x390f3c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 43 | `0x390f34` | **SUBPIECE** | `(unique, 0x50c00, 1)` | `(unique, 0x100000e7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x390f34` | **INT_RIGHT** | `(unique, 0x100000e7, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 45 | `0x390f38` | **BRANCH** | `` | `(ram, 0x390f70, 1)` | Unconditional jump to target address |
| 46 | `0x390f40` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x48f00, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| 47 | `0x390f40` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xf, 4)` | Bitwise AND |
| 48 | `0x390f48` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 49 | `0x390f48` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xf, 4)` | Bitwise AND |
| 50 | `0x390f4c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 51 | `0x390f4c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000006f, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x390f4c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 53 | `0x390f4c` | **COPY** | `(unique, 0x1000006f, 8)` | `(const, 0x815d0e, 8)` | Direct copy/assignment of a value |
| 54 | `0x390f50` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 55 | `0x390f50` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000077, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x390f50` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 57 | `0x390f50` | **COPY** | `(unique, 0x10000077, 8)` | `(const, 0x815d0e, 8)` | Direct copy/assignment of a value |
| 58 | `0x390f5c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x390f5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x5b, 1)` | Store value to memory address |
| 60 | `0x390f60` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4050, 4), (const, 0x4, 4)` | Bitwise OR |
| 61 | `0x390f60` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x59b00, 4)` | Zero-extend integer to a larger bit-width |
| 62 | `0x390f60` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 63 | `0x390f64` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (unique, 0x100000a7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x390f64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 65 | `0x390f64` | **INT_ADD** | `(unique, 0x100000a7, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer addition |
| 66 | `0x390f68` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (unique, 0x100000af, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x390f68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 68 | `0x390f68` | **INT_ADD** | `(unique, 0x100000af, 8)` | `(register, 0x4050, 8), (const, 0x3, 8)` | Integer addition |
| 69 | `0x390f6c` | **COPY** | `(register, 0x4058, 1)` | `(const, 0x5d, 1)` | Direct copy/assignment of a value |
| 70 | `0x390f70` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 71 | `0x390f70` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 72 | `0x390f70` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x390f70` | **MULTIEQUAL** | `(register, 0x4058, 1)` | `(unique, 0x50c00, 1), (register, 0x4058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x390f74` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 75 | `0x390f74` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 76 | `0x390f78` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x81f00, 4), (const, 0x41, 4)` | Integer subtraction |
| 77 | `0x390f7c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 78 | `0x390f84` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x390f84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 1)` | Store value to memory address |
| 80 | `0x390f88` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3a, 4)` | Unsigned integer less-than (<) |
| 81 | `0x390f88` | **CBRANCH** | `` | `(ram, 0x390fa0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x390f8c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x81f00, 4), (const, 0x5b, 4)` | Integer subtraction |
| 83 | `0x390f90` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x5, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 84 | `0x390f94` | **CBRANCH** | `` | `(ram, 0x390fa0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 85 | `0x390f98` | **SUBPIECE** | `(unique, 0x50c00, 1)` | `(unique, 0x100000eb, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 86 | `0x390f98` | **INT_RIGHT** | `(unique, 0x100000eb, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 87 | `0x390f9c` | **BRANCH** | `` | `(ram, 0x390fd4, 1)` | Unconditional jump to target address |
| 88 | `0x390fa4` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x48f00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 89 | `0x390fa4` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xf, 4)` | Bitwise AND |
| 90 | `0x390fac` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 91 | `0x390fac` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xf, 4)` | Bitwise AND |
| 92 | `0x390fb0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 93 | `0x390fb0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000007f, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x390fb0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 95 | `0x390fb0` | **COPY** | `(unique, 0x1000007f, 8)` | `(const, 0x815d0e, 8)` | Direct copy/assignment of a value |
| 96 | `0x390fb4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 97 | `0x390fb4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000087, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x390fb4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 99 | `0x390fb4` | **COPY** | `(unique, 0x10000087, 8)` | `(const, 0x815d0e, 8)` | Direct copy/assignment of a value |
| 100 | `0x390fc0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x390fc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x5b, 1)` | Store value to memory address |
| 102 | `0x390fc4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x4, 4)` | Integer addition |
| 103 | `0x390fc4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 104 | `0x390fc8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (unique, 0x100000b7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x390fc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 106 | `0x390fc8` | **INT_ADD** | `(unique, 0x100000b7, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer addition |
| 107 | `0x390fcc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (unique, 0x100000bf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x390fcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 109 | `0x390fcc` | **INT_ADD** | `(unique, 0x100000bf, 8)` | `(register, 0x4050, 8), (const, 0x3, 8)` | Integer addition |
| 110 | `0x390fd0` | **COPY** | `(register, 0x4058, 1)` | `(const, 0x5d, 1)` | Direct copy/assignment of a value |
| 111 | `0x390fd4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 112 | `0x390fd4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x390fd4` | **MULTIEQUAL** | `(register, 0x4058, 1)` | `(unique, 0x50c00, 1), (register, 0x4058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x390fd8` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 115 | `0x390fd8` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 116 | `0x390fdc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x41, 4)` | Integer subtraction |
| 117 | `0x390fe0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 118 | `0x390fe8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x390fe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 1)` | Store value to memory address |
| 120 | `0x390fec` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x39, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 121 | `0x390fec` | **CBRANCH** | `` | `(ram, 0x390ffc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 122 | `0x390ff0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x5b, 4)` | Integer subtraction |
| 123 | `0x390ff4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x6, 4)` | Unsigned integer less-than (<) |
| 124 | `0x390ff8` | **CBRANCH** | `` | `(ram, 0x391030, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 125 | `0x391000` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 126 | `0x391000` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xf, 4)` | Bitwise AND |
| 127 | `0x391008` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 128 | `0x39100c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 129 | `0x39100c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000008f, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x39100c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 131 | `0x39100c` | **COPY** | `(unique, 0x1000008f, 8)` | `(const, 0x815d0e, 8)` | Direct copy/assignment of a value |
| 132 | `0x391010` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 133 | `0x391010` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000097, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x391010` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 135 | `0x391010` | **COPY** | `(unique, 0x10000097, 8)` | `(const, 0x815d0e, 8)` | Direct copy/assignment of a value |
| 136 | `0x39101c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x39101c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x5b, 1)` | Store value to memory address |
| 138 | `0x391020` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x4, 4)` | Integer addition |
| 139 | `0x391020` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 140 | `0x391024` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (unique, 0x100000c7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x391024` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 142 | `0x391024` | **INT_ADD** | `(unique, 0x100000c7, 8)` | `(register, 0x4050, 8), (const, 0x3, 8)` | Integer addition |
| 143 | `0x391028` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x5d, 4)` | Direct copy/assignment of a value |
| 144 | `0x39102c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (unique, 0x100000cf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x39102c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 146 | `0x39102c` | **INT_ADD** | `(unique, 0x100000cf, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer addition |
| 147 | `0x391030` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 148 | `0x391030` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 149 | `0x391030` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x391030` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x391034` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 152 | `0x391038` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x391038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 154 | `0x391038` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 155 | `0x39103c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 156 | `0x39103c` | **CBRANCH** | `` | `(ram, 0x39108c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 157 | `0x391048` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Integer addition |
| 158 | `0x39104c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 159 | `0x391054` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x391054` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3a, 1)` | Store value to memory address |
| 161 | `0x39105c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (unique, 0x100000d7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x39105c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x20, 1)` | Store value to memory address |
| 163 | `0x39105c` | **INT_ADD** | `(unique, 0x100000d7, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Integer addition |
| 164 | `0x39105c` | **COPY** | `(unique, 0x100000ef, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 165 | `0x391060` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x391060` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 167 | `0x391060` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100000ef, 8), (unique, 0x100000f7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x391064` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 169 | `0x391064` | **CBRANCH** | `` | `(ram, 0x391088, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 170 | `0x391064` | **SUBPIECE** | `(register, 0x4048, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 171 | `0x391068` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 172 | `0x391070` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0x100000df, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x391070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 174 | `0x391070` | **INT_ADD** | `(unique, 0x100000df, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Integer addition |
| 175 | `0x391078` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0xc1, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 176 | `0x391078` | **CBRANCH** | `` | `(ram, 0x391060, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 177 | `0x391078` | **COPY** | `(unique, 0x100000f7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 178 | `0x39107c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (register, 0x4058, 4)` | Integer addition |
| 179 | `0x39107c` | **SUBPIECE** | `(register, 0x4058, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 180 | `0x391080` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 181 | `0x391080` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x391080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 183 | `0x391084` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 184 | `0x391088` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Integer addition |
| 185 | `0x391088` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x100000ff, 4)` | Zero-extend integer to a larger bit-width |
| 186 | `0x391088` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 187 | `0x391088` | **CAST** | `(unique, 0x100000ff, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 188 | `0x39108c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 189 | `0x39108c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x39108c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 191 | `0x39108c` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 192 | `0x39108c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x391090` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cVar3 | (unique, 0x4a300, 1) | ? | — | 513 | 525 | 12 |
| cVar3 | (unique, 0x4a300, 1) | ? | — | 460 | 483 | 23 |
| cVar3 | (unique, 0x4a300, 1) | ? | — | 396 | 424 | 28 |
| cVar3 | (unique, 0x4a300, 1) | ? | — | 217 | 246 | 29 |
| uVar4 | (unique, 0x81f00, 4) | ? | — | 44 | 74 | 30 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 328 | 329 | 1 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 307 | 1033 | 726 |
| iVar7 | (register, 0x4048, 4) | ? | — | 333 | 1003 | 670 |
| uVar8 | (unique, 0x23700, 8) | ? | — | 105 | 817 | 712 |
| uVar8 | (register, 0x4048, 8) | ? | — | 806 | 817 | 11 |
| uVar8 | (register, 0x4048, 8) | ? | — | 418 | 817 | 399 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 1 | 1031 | 1030 |
| uVar5 | (register, 0x4040, 4) | ? | — | 650 | 908 | 258 |
| uVar5 | (register, 0x4040, 4) | ? | — | 908 | 909 | 1 |
| lVar6 | (unique, 0x100000ef, 8) | ? | — | 796 | 1032 | 236 |
| lVar6 | (unique, 0x100000f7, 8) | ? | — | 796 | 1033 | 237 |
| lVar6 | (register, 0x4040, 8) | ? | — | 299 | 1029 | 730 |
| cVar11 | (unique, 0x4a300, 1) | ? | — | 507 | 522 | 15 |
| cVar11 | (unique, 0x4a300, 1) | ? | — | 454 | 480 | 26 |
| cVar11 | (unique, 0x4a300, 1) | ? | — | 390 | 421 | 31 |
| cVar11 | (unique, 0x4a300, 1) | ? | — | 211 | 242 | 31 |
| cVar11 | (unique, 0x50c00, 1) | ? | — | 1004 | 1006 | 2 |
| cVar11 | (unique, 0x50c00, 1) | ? | — | 1007 | 1009 | 2 |
| cVar11 | (register, 0x4058, 1) | ? | — | 124 | 1006 | 882 |
| cVar11 | (register, 0x4058, 1) | ? | — | 1005 | 1006 | 1 |
| cVar11 | (register, 0x4058, 1) | ? | — | 172 | 1009 | 837 |
| cVar11 | (register, 0x4058, 1) | ? | — | 1008 | 1009 | 1 |
| uVar12 | (unique, 0x50c00, 4) | ? | — | 3 | 911 | 908 |
| uVar12 | (unique, 0x81f00, 4) | ? | — | 97 | 128 | 31 |
| uVar12 | (register, 0x4058, 4) | ? | — | 646 | 911 | 265 |
| uVar12 | (register, 0x4058, 4) | ? | — | 911 | 912 | 1 |
| uVar9 | (unique, 0x23700, 8) | ? | — | 51 | 818 | 767 |
| uVar9 | (unique, 0x23700, 8) | ? | — | 153 | 816 | 663 |
| uVar9 | (unique, 0x23700, 8) | ? | — | 251 | 832 | 581 |
| uVar9 | (register, 0x4048, 8) | ? | — | 805 | 818 | 13 |
| uVar9 | (register, 0x4048, 8) | ? | — | 477 | 818 | 341 |
| uVar9 | (register, 0x4048, 8) | ? | — | 807 | 816 | 9 |
| uVar9 | (register, 0x4048, 8) | ? | — | 239 | 816 | 577 |
| uVar9 | (register, 0x4050, 8) | ? | — | 825 | 832 | 7 |
| uVar9 | (register, 0x4050, 8) | ? | — | 352 | 832 | 480 |
| lVar10 | (register, 0x4048, 8) | ? | — | 247 | 1028 | 781 |
| lVar10 | (register, 0x4050, 8) | ? | — | 51 | 1023 | 972 |
| lVar10 | (register, 0x4050, 8) | ? | — | 36 | 833 | 797 |
| lVar10 | (register, 0x4050, 8) | ? | — | 528 | 833 | 305 |
| lVar10 | (register, 0x4050, 8) | ? | — | 99 | 1025 | 926 |
| lVar10 | (register, 0x4050, 8) | ? | — | 147 | 1027 | 880 |
| png_ptr | (register, 0x4000, 8) | ? | — | 1021 | 1021 | 0 |
| buffer | (register, 0x4008, 8) | ? | — | 69 | 524 | 455 |
| error_message | (register, 0x4010, 8) | ? | — | 261 | 299 | 38 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| buffer | typedef png_charp char * | 1 |
| error_message | typedef png_const_charp char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar8 | (register, 0x4048, 8) | 0x390fd4 | SUBPIECE@0x390fd8 |
| uVar5 | (register, 0x4040, 4) | 0x391030 | SUBPIECE@0x391038 |
| lVar6 | (register, 0x4040, 8) | 0x391060 | PTRADD@0x391060, SUBPIECE@0x391088, INT_ADD@0x391068, INT_ADD@0x391070, INT_SLESS@0x391078 |
| cVar11 | (register, 0x4058, 1) | 0x390f70 | STORE@0x390f84 |
| cVar11 | (register, 0x4058, 1) | 0x390fd4 | STORE@0x390fe8 |
| uVar12 | (register, 0x4058, 4) | 0x390f10 | SUBPIECE@0x390f20 |
| uVar9 | (register, 0x4048, 8) | 0x390f70 | SUBPIECE@0x390f74 |
| uVar9 | (register, 0x4048, 8) | 0x391030 | SUBPIECE@0x391030 |
| uVar9 | (register, 0x4050, 8) | 0x39108c | SUBPIECE@0x39108c |
| lVar10 | (register, 0x4050, 8) | 0x390f10 | INT_ADD@0x390f18, PTRADD@0x390f20, SUBPIECE@0x390f60, INT_ADD@0x390f64, INT_ADD@0x390f68 |

### SSA Def-Use Graph

Nodes: 49 | Edges: 157

## Decompiler AST

Nodes: 411 | Edges: 410

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x390eb8 | — |
| block_1 | BlockNode | B1 | 0x390ecc | — |
| block_2 | BlockNode | B2 | 0x390ee0 | — |
| block_3 | BlockNode | B3 | 0x390ed8 | — |
| block_4 | BlockNode | B4 | 0x390f10 | — |
| block_5 | BlockNode | B5 | 0x390f28 | — |
| block_6 | BlockNode | B6 | 0x390f3c | — |
| block_7 | BlockNode | B7 | 0x390f34 | — |
| block_8 | BlockNode | B8 | 0x390f70 | — |
| block_9 | BlockNode | B9 | 0x390f8c | — |
| block_10 | BlockNode | B10 | 0x390fa0 | — |
| block_11 | BlockNode | B11 | 0x390f98 | — |
| block_12 | BlockNode | B12 | 0x390fd4 | — |
| block_13 | BlockNode | B13 | 0x390ff0 | — |
| block_14 | BlockNode | B14 | 0x390ffc | — |
| block_15 | BlockNode | B15 | 0x391030 | — |
| block_16 | BlockNode | B16 | 0x391040 | — |
| block_17 | BlockNode | B17 | 0x391060 | — |
| block_18 | BlockNode | B18 | 0x391088 | — |
| block_19 | BlockNode | B19 | 0x39108c | — |
| block_20 | BlockNode | B20 | 0x391068 | — |
| block_21 | BlockNode | B21 | 0x39107c | — |
| stmt_0 | StmtNode | load | 0x390eb8 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x390eb8 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x390ebc | 2 |
| expr_5 | ExprNode | (unique, 0x50c00, 4) (unique, 0x48f00, 4), (const, 0x18, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x390ec0 | 3 |
| expr_7 | ExprNode | (unique, 0x78c00, 4) (unique, 0x50c00, 4), (const, 0x41, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x390ec8 | 4 |
| expr_9 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3a, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x390ec8 | 5 |
| expr_11 | ExprNode | None (ram, 0x390ee0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x390ecc | 6 |
| expr_13 | ExprNode | (unique, 0x78c00, 4) (unique, 0x50c00, 4), (const, 0x5b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x390ed4 | 7 |
| expr_15 | ExprNode | (unique, 0x2000, 1) (const, 0x5, 4), (unique, 0x78c00, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x390ed4 | 8 |
| expr_17 | ExprNode | None (ram, 0x390ee0, 1), (unique, 0x2000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x390ed8 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x390edc | 10 |
| expr_21 | ExprNode | None (ram, 0x390f10, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x390ee4 | 11 |
| expr_23 | ExprNode | (unique, 0x50c00, 4) (unique, 0x48f00, 4), (const, 0x1c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x390eec | 12 |
| expr_25 | ExprNode | (unique, 0x81900, 4) (unique, 0x48f00, 4), (const, 0x18, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x390eec | 13 |
| expr_27 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xf, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x390ef0 | 14 |
| expr_29 | ExprNode | (unique, 0xab00, 8) (unique, 0x50c00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x390ef0 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000005f, 8), (unique, 0xab00, 8), (const, 0x1... | — | — |
| stmt_32 | StmtNode | load | 0x390ef0 | 16 |
| expr_33 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x390ef0 | 17 |
| expr_35 | ExprNode | (unique, 0x1000005f, 8) (const, 0x815d0e, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x390ef4 | 18 |
| expr_37 | ExprNode | (unique, 0xab00, 8) (unique, 0x81f00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x390ef4 | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000067, 8), (unique, 0xab00, 8), (const, 0x1... | — | — |
| stmt_40 | StmtNode | load | 0x390ef4 | 20 |
| expr_41 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x390ef4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000067, 8) (const, 0x815d0e, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x390efc | 22 |
| expr_45 | ExprNode | (register, 0x4058, 4) (const, 0x5d, 4) | — | — |
| stmt_46 | StmtNode | store | 0x390f00 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x5b, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x390f04 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | store | 0x390f04 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x390f08 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | store | 0x390f08 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x390f0c | 28 |
| expr_57 | ExprNode | (register, 0x4050, 8) (const, 0x3, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x390f10 | 29 |
| expr_59 | ExprNode | (unique, 0x81900, 4) (unique, 0x48f00, 4), (const, 0x10, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x390f10 | 30 |
| expr_61 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xff, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x390f10 | 31 |
| expr_63 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x390f10 | 32 |
| expr_65 | ExprNode | (register, 0x4058, 4) (unique, 0x50c00, 4), (register, 0x4058, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x390f14 | 33 |
| expr_67 | ExprNode | (unique, 0x78c00, 4) (unique, 0x81f00, 4), (const, 0x41, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x390f18 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x390f20 | 35 |
| expr_71 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_72 | StmtNode | store | 0x390f20 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x390f20 | 37 |
| expr_75 | ExprNode | (unique, 0x74900, 1) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x390f24 | 38 |
| expr_77 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3a, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x390f24 | 39 |
| expr_79 | ExprNode | None (ram, 0x390f3c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x390f28 | 40 |
| expr_81 | ExprNode | (unique, 0x78c00, 4) (unique, 0x81f00, 4), (const, 0x5b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x390f2c | 41 |
| expr_83 | ExprNode | (register, 0x105, 1) (const, 0x5, 4), (unique, 0x78c00, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x390f30 | 42 |
| expr_85 | ExprNode | None (ram, 0x390f3c, 1), (register, 0x105, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x390f34 | 43 |
| expr_87 | ExprNode | (unique, 0x50c00, 1) (unique, 0x100000e7, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x390f34 | 44 |
| expr_89 | ExprNode | (unique, 0x100000e7, 4) (unique, 0x48f00, 4), (const, 0x10, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x390f38 | 45 |
| expr_91 | ExprNode | None (ram, 0x390f70, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x390f40 | 46 |
| expr_93 | ExprNode | (unique, 0x81900, 4) (unique, 0x48f00, 4), (const, 0x14, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x390f40 | 47 |
| expr_95 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xf, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x390f48 | 48 |
| expr_97 | ExprNode | (unique, 0x81900, 4) (unique, 0x48f00, 4), (const, 0x10, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x390f48 | 49 |
| expr_99 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xf, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x390f4c | 50 |
| expr_101 | ExprNode | (unique, 0xab00, 8) (unique, 0x81f00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x390f4c | 51 |
| expr_103 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000006f, 8), (unique, 0xab00, 8), (const, 0x1... | — | — |
| stmt_104 | StmtNode | load | 0x390f4c | 52 |
| expr_105 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x390f4c | 53 |
| expr_107 | ExprNode | (unique, 0x1000006f, 8) (const, 0x815d0e, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x390f50 | 54 |
| expr_109 | ExprNode | (unique, 0xab00, 8) (unique, 0x81f00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x390f50 | 55 |
| expr_111 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000077, 8), (unique, 0xab00, 8), (const, 0x1... | — | — |
| stmt_112 | StmtNode | load | 0x390f50 | 56 |
| expr_113 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x390f50 | 57 |
| expr_115 | ExprNode | (unique, 0x10000077, 8) (const, 0x815d0e, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x390f5c | 58 |
| expr_117 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x1, 8) | — | — |
| stmt_118 | StmtNode | store | 0x390f5c | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x5b, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x390f60 | 60 |
| expr_121 | ExprNode | (unique, 0x59b00, 4) (register, 0x4050, 4), (const, 0x4, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x390f60 | 61 |
| expr_123 | ExprNode | (register, 0x4048, 8) (unique, 0x59b00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x390f60 | 62 |
| expr_125 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x390f64 | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (unique, 0x100000a7, 8), (const, 0... | — | — |
| stmt_128 | StmtNode | store | 0x390f64 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x390f64 | 65 |
| expr_131 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4050, 8), (const, 0x2, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x390f68 | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (unique, 0x100000af, 8), (const, 0... | — | — |
| stmt_134 | StmtNode | store | 0x390f68 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x390f68 | 68 |
| expr_137 | ExprNode | (unique, 0x100000af, 8) (register, 0x4050, 8), (const, 0x3, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x390f6c | 69 |
| expr_139 | ExprNode | (register, 0x4058, 1) (const, 0x5d, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x390f70 | 70 |
| expr_141 | ExprNode | (unique, 0x81900, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x390f70 | 71 |
| expr_143 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xff, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x390f70 | 72 |
| expr_145 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x390f70 | 73 |
| expr_147 | ExprNode | (register, 0x4058, 1) (unique, 0x50c00, 1), (register, 0x4058, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x390f74 | 74 |
| expr_149 | ExprNode | (register, 0x4050, 8) (register, 0x4048, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x390f74 | 75 |
| expr_151 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x390f78 | 76 |
| expr_153 | ExprNode | (unique, 0x78c00, 4) (unique, 0x81f00, 4), (const, 0x41, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x390f7c | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x390f84 | 78 |
| expr_157 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_158 | StmtNode | store | 0x390f84 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x390f88 | 80 |
| expr_161 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3a, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x390f88 | 81 |
| expr_163 | ExprNode | None (ram, 0x390fa0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x390f8c | 82 |
| expr_165 | ExprNode | (unique, 0x78c00, 4) (unique, 0x81f00, 4), (const, 0x5b, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x390f90 | 83 |
| expr_167 | ExprNode | (register, 0x105, 1) (const, 0x5, 4), (unique, 0x78c00, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x390f94 | 84 |
| expr_169 | ExprNode | None (ram, 0x390fa0, 1), (register, 0x105, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x390f98 | 85 |
| expr_171 | ExprNode | (unique, 0x50c00, 1) (unique, 0x100000eb, 4), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x390f98 | 86 |
| expr_173 | ExprNode | (unique, 0x100000eb, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x390f9c | 87 |
| expr_175 | ExprNode | None (ram, 0x390fd4, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x390fa4 | 88 |
| expr_177 | ExprNode | (unique, 0x81900, 4) (unique, 0x48f00, 4), (const, 0xc, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x390fa4 | 89 |
| expr_179 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xf, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x390fac | 90 |
| expr_181 | ExprNode | (unique, 0x81900, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x390fac | 91 |
| expr_183 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xf, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x390fb0 | 92 |
| expr_185 | ExprNode | (unique, 0xab00, 8) (unique, 0x81f00, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x390fb0 | 93 |
| expr_187 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000007f, 8), (unique, 0xab00, 8), (const, 0x1... | — | — |
| stmt_188 | StmtNode | load | 0x390fb0 | 94 |
| expr_189 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x390fb0 | 95 |
| expr_191 | ExprNode | (unique, 0x1000007f, 8) (const, 0x815d0e, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x390fb4 | 96 |
| expr_193 | ExprNode | (unique, 0xab00, 8) (unique, 0x81f00, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x390fb4 | 97 |
| expr_195 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000087, 8), (unique, 0xab00, 8), (const, 0x1... | — | — |
| stmt_196 | StmtNode | load | 0x390fb4 | 98 |
| expr_197 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x390fb4 | 99 |
| expr_199 | ExprNode | (unique, 0x10000087, 8) (const, 0x815d0e, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x390fc0 | 100 |
| expr_201 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x1, 8) | — | — |
| stmt_202 | StmtNode | store | 0x390fc0 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x5b, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x390fc4 | 102 |
| expr_205 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x4, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x390fc4 | 103 |
| expr_207 | ExprNode | (register, 0x4048, 8) (unique, 0x22f00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x390fc8 | 104 |
| expr_209 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (unique, 0x100000b7, 8), (const, 0... | — | — |
| stmt_210 | StmtNode | store | 0x390fc8 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x390fc8 | 106 |
| expr_213 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4050, 8), (const, 0x2, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x390fcc | 107 |
| expr_215 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (unique, 0x100000bf, 8), (const, 0... | — | — |
| stmt_216 | StmtNode | store | 0x390fcc | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x390fcc | 109 |
| expr_219 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4050, 8), (const, 0x3, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x390fd0 | 110 |
| expr_221 | ExprNode | (register, 0x4058, 1) (const, 0x5d, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x390fd4 | 111 |
| expr_223 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xff, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x390fd4 | 112 |
| expr_225 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x390fd4 | 113 |
| expr_227 | ExprNode | (register, 0x4058, 1) (unique, 0x50c00, 1), (register, 0x4058, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x390fd8 | 114 |
| expr_229 | ExprNode | (register, 0x4050, 8) (register, 0x4048, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x390fd8 | 115 |
| expr_231 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x390fdc | 116 |
| expr_233 | ExprNode | (unique, 0x78c00, 4) (unique, 0x24300, 4), (const, 0x41, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x390fe0 | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x390fe8 | 118 |
| expr_237 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_238 | StmtNode | store | 0x390fe8 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x390fec | 120 |
| expr_241 | ExprNode | (unique, 0x1d00, 1) (const, 0x39, 4), (unique, 0x78c00, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x390fec | 121 |
| expr_243 | ExprNode | None (ram, 0x390ffc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x390ff0 | 122 |
| expr_245 | ExprNode | (unique, 0x78c00, 4) (unique, 0x24300, 4), (const, 0x5b, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x390ff4 | 123 |
| expr_247 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x6, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x390ff8 | 124 |
| expr_249 | ExprNode | None (ram, 0x391030, 1), (register, 0x105, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x391000 | 125 |
| expr_251 | ExprNode | (unique, 0x81900, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x391000 | 126 |
| expr_253 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xf, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x391008 | 127 |
| expr_255 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xf, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x39100c | 128 |
| expr_257 | ExprNode | (unique, 0xab00, 8) (unique, 0x24300, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x39100c | 129 |
| expr_259 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000008f, 8), (unique, 0xab00, 8), (const, 0x1... | — | — |
| stmt_260 | StmtNode | load | 0x39100c | 130 |
| expr_261 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x39100c | 131 |
| expr_263 | ExprNode | (unique, 0x1000008f, 8) (const, 0x815d0e, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x391010 | 132 |
| expr_265 | ExprNode | (unique, 0xab00, 8) (unique, 0x81f00, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x391010 | 133 |
| expr_267 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000097, 8), (unique, 0xab00, 8), (const, 0x1... | — | — |
| stmt_268 | StmtNode | load | 0x391010 | 134 |
| expr_269 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x391010 | 135 |
| expr_271 | ExprNode | (unique, 0x10000097, 8) (const, 0x815d0e, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x39101c | 136 |
| expr_273 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x1, 8) | — | — |
| stmt_274 | StmtNode | store | 0x39101c | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x5b, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x391020 | 138 |
| expr_277 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x4, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x391020 | 139 |
| expr_279 | ExprNode | (register, 0x4048, 8) (unique, 0x22f00, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x391024 | 140 |
| expr_281 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (unique, 0x100000c7, 8), (const, 0... | — | — |
| stmt_282 | StmtNode | store | 0x391024 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x391024 | 142 |
| expr_285 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4050, 8), (const, 0x3, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x391028 | 143 |
| expr_287 | ExprNode | (register, 0x4040, 4) (const, 0x5d, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x39102c | 144 |
| expr_289 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (unique, 0x100000cf, 8), (const, 0... | — | — |
| stmt_290 | StmtNode | store | 0x39102c | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x39102c | 146 |
| expr_293 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4050, 8), (const, 0x2, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x391030 | 147 |
| expr_295 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x391030 | 148 |
| expr_297 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x391030 | 149 |
| expr_299 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x391030 | 150 |
| expr_301 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x391034 | 151 |
| expr_303 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x391038 | 152 |
| expr_305 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_306 | StmtNode | store | 0x391038 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x391038 | 154 |
| expr_309 | ExprNode | (unique, 0x74900, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x39103c | 155 |
| expr_311 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | branch | 0x39103c | 156 |
| expr_313 | ExprNode | None (ram, 0x39108c, 1), (unique, 0x31600, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x391048 | 157 |
| expr_315 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x39104c | 158 |
| expr_317 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x391054 | 159 |
| expr_319 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x1, 8) | — | — |
| stmt_320 | StmtNode | store | 0x391054 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3a, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x39105c | 161 |
| expr_323 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (unique, 0x100000d7, 8), (const, 0... | — | — |
| stmt_324 | StmtNode | store | 0x39105c | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x20, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x39105c | 163 |
| expr_327 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4048, 8), (const, 0x2, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x39105c | 164 |
| expr_329 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4040, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x391060 | 165 |
| expr_331 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_332 | StmtNode | load | 0x391060 | 166 |
| expr_333 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x391060 | 167 |
| expr_335 | ExprNode | (register, 0x4040, 8) (unique, 0x100000ef, 8), (unique, 0x100000f7, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x391064 | 168 |
| expr_337 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_338 | StmtNode | branch | 0x391064 | 169 |
| expr_339 | ExprNode | None (ram, 0x391088, 1), (unique, 0x31500, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x391064 | 170 |
| expr_341 | ExprNode | (register, 0x4048, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x391068 | 171 |
| expr_343 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x391070 | 172 |
| expr_345 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0x100000df, 8), (const, 0... | — | — |
| stmt_346 | StmtNode | store | 0x391070 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x391070 | 174 |
| expr_349 | ExprNode | (unique, 0x100000df, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x391078 | 175 |
| expr_351 | ExprNode | (unique, 0x2400, 1) (const, 0xc1, 8), (register, 0x4040, 8) | — | — |
| stmt_352 | StmtNode | branch | 0x391078 | 176 |
| expr_353 | ExprNode | None (ram, 0x391060, 1), (unique, 0x2400, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x391078 | 177 |
| expr_355 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x23700, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x39107c | 178 |
| expr_357 | ExprNode | (unique, 0x23d00, 4) (register, 0x4048, 4), (register, 0x4058, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x39107c | 179 |
| expr_359 | ExprNode | (register, 0x4058, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x391080 | 180 |
| expr_361 | ExprNode | (unique, 0xb700, 8) (unique, 0x23d00, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x391080 | 181 |
| expr_363 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_364 | StmtNode | store | 0x391080 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_366 | StmtNode | return | 0x391084 | 183 |
| expr_367 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x391088 | 184 |
| expr_369 | ExprNode | (unique, 0x23d00, 4) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x391088 | 185 |
| expr_371 | ExprNode | (register, 0x4050, 8) (unique, 0x100000ff, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x391088 | 186 |
| expr_373 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x391088 | 187 |
| expr_375 | ExprNode | (unique, 0x100000ff, 4) (unique, 0x23d00, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x39108c | 188 |
| expr_377 | ExprNode | (unique, 0xb700, 8) (register, 0x4050, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x39108c | 189 |
| expr_379 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_380 | StmtNode | store | 0x39108c | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x39108c | 191 |
| expr_383 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x39108c | 192 |
| expr_385 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_386 | StmtNode | return | 0x391090 | 193 |
| expr_387 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x390eb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x390eb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 2 | 0x390ebc | (unique, 0x50c00, 4) = int_right((unique, 0x48f00, 4), (const, 0x18, 4)) | (unique, 0x50c00, 4) | (unique, 0x48f00, 4), (const, 0x18, 4) | inferred |
| 3 | 0x390ec0 | (unique, 0x78c00, 4) = (unique, 0x50c00, 4) - (const, 0x41, 4) | (unique, 0x78c00, 4) | (unique, 0x50c00, 4), (const, 0x41, 4) | exact |
| 4 | 0x390ec8 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3a, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3a, 4) | inferred |
| 5 | 0x390ec8 | if ((unique, 0x1d00, 1)) goto (ram, 0x390ee0, 1) |  | (ram, 0x390ee0, 1), (unique, 0x1d00, 1) | inferred |
| 6 | 0x390ecc | (unique, 0x78c00, 4) = (unique, 0x50c00, 4) - (const, 0x5b, 4) | (unique, 0x78c00, 4) | (unique, 0x50c00, 4), (const, 0x5b, 4) | exact |
| 7 | 0x390ed4 | (unique, 0x2000, 1) = int_less((const, 0x5, 4), (unique, 0x78c00, 4)) | (unique, 0x2000, 1) | (const, 0x5, 4), (unique, 0x78c00, 4) | inferred |
| 8 | 0x390ed4 | if ((unique, 0x2000, 1)) goto (ram, 0x390ee0, 1) |  | (ram, 0x390ee0, 1), (unique, 0x2000, 1) | inferred |
| 9 | 0x390ed8 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x390edc | branch((ram, 0x390f10, 1)) |  | (ram, 0x390f10, 1) | inferred |
| 11 | 0x390ee4 | (unique, 0x50c00, 4) = int_right((unique, 0x48f00, 4), (const, 0x1c, 4)) | (unique, 0x50c00, 4) | (unique, 0x48f00, 4), (const, 0x1c, 4) | inferred |
| 12 | 0x390eec | (unique, 0x81900, 4) = int_right((unique, 0x48f00, 4), (const, 0x18, 4)) | (unique, 0x81900, 4) | (unique, 0x48f00, 4), (const, 0x18, 4) | inferred |
| 13 | 0x390eec | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xf, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xf, 4) | inferred |
| 14 | 0x390ef0 | (unique, 0xab00, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0xab00, 8) | (unique, 0x50c00, 4) | inferred |
| 15 | 0x390ef0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000005f, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000005f, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 16 | 0x390ef0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x390ef0 | (unique, 0x1000005f, 8) = copy((const, 0x815d0e, 8)) | (unique, 0x1000005f, 8) | (const, 0x815d0e, 8) | inferred |
| 18 | 0x390ef4 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 19 | 0x390ef4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000067, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000067, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 20 | 0x390ef4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 21 | 0x390ef4 | (unique, 0x10000067, 8) = copy((const, 0x815d0e, 8)) | (unique, 0x10000067, 8) | (const, 0x815d0e, 8) | inferred |
| 22 | 0x390efc | (register, 0x4058, 4) = copy((const, 0x5d, 4)) | (register, 0x4058, 4) | (const, 0x5d, 4) | inferred |
| 23 | 0x390f00 | *((register, 0x4008, 8)) = (const, 0x5b, 1) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x5b, 1) | exact |
| 24 | 0x390f04 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 25 | 0x390f04 | *((unique, 0xbc00, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1) | exact |
| 26 | 0x390f08 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 27 | 0x390f08 | *((unique, 0xbc00, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1) | exact |
| 28 | 0x390f0c | (register, 0x4050, 8) = copy((const, 0x3, 8)) | (register, 0x4050, 8) | (const, 0x3, 8) | inferred |
| 29 | 0x390f10 | (unique, 0x81900, 4) = int_right((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x81900, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 30 | 0x390f10 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xff, 4) | inferred |
| 31 | 0x390f10 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 32 | 0x390f10 | (register, 0x4058, 4) = phi((unique, 0x50c00, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x50c00, 4), (register, 0x4058, 4) | inferred |
| 33 | 0x390f14 | (unique, 0x78c00, 4) = (unique, 0x81f00, 4) - (const, 0x41, 4) | (unique, 0x78c00, 4) | (unique, 0x81f00, 4), (const, 0x41, 4) | exact |
| 34 | 0x390f18 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 35 | 0x390f20 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 36 | 0x390f20 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 37 | 0x390f20 | (unique, 0x74900, 1) = subpiece((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 38 | 0x390f24 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3a, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3a, 4) | inferred |
| 39 | 0x390f24 | if ((unique, 0x1d00, 1)) goto (ram, 0x390f3c, 1) |  | (ram, 0x390f3c, 1), (unique, 0x1d00, 1) | inferred |
| 40 | 0x390f28 | (unique, 0x78c00, 4) = (unique, 0x81f00, 4) - (const, 0x5b, 4) | (unique, 0x78c00, 4) | (unique, 0x81f00, 4), (const, 0x5b, 4) | exact |
| 41 | 0x390f2c | (register, 0x105, 1) = int_less((const, 0x5, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x5, 4), (unique, 0x78c00, 4) | inferred |
| 42 | 0x390f30 | if ((register, 0x105, 1)) goto (ram, 0x390f3c, 1) |  | (ram, 0x390f3c, 1), (register, 0x105, 1) | inferred |
| 43 | 0x390f34 | (unique, 0x50c00, 1) = subpiece((unique, 0x100000e7, 4), (const, 0x0, 4)) | (unique, 0x50c00, 1) | (unique, 0x100000e7, 4), (const, 0x0, 4) | inferred |
| 44 | 0x390f34 | (unique, 0x100000e7, 4) = int_right((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x100000e7, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 45 | 0x390f38 | branch((ram, 0x390f70, 1)) |  | (ram, 0x390f70, 1) | inferred |
| 46 | 0x390f40 | (unique, 0x81900, 4) = int_right((unique, 0x48f00, 4), (const, 0x14, 4)) | (unique, 0x81900, 4) | (unique, 0x48f00, 4), (const, 0x14, 4) | inferred |
| 47 | 0x390f40 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xf, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xf, 4) | inferred |
| 48 | 0x390f48 | (unique, 0x81900, 4) = int_right((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x81900, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 49 | 0x390f48 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xf, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xf, 4) | inferred |
| 50 | 0x390f4c | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 51 | 0x390f4c | (unique, 0xe300, 8) = ptradd((unique, 0x1000006f, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000006f, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 52 | 0x390f4c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 53 | 0x390f4c | (unique, 0x1000006f, 8) = copy((const, 0x815d0e, 8)) | (unique, 0x1000006f, 8) | (const, 0x815d0e, 8) | inferred |
| 54 | 0x390f50 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 55 | 0x390f50 | (unique, 0xe300, 8) = ptradd((unique, 0x10000077, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000077, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 56 | 0x390f50 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 57 | 0x390f50 | (unique, 0x10000077, 8) = copy((const, 0x815d0e, 8)) | (unique, 0x10000077, 8) | (const, 0x815d0e, 8) | inferred |
| 58 | 0x390f5c | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x1, 8) | inferred |
| 59 | 0x390f5c | *((unique, 0xe300, 8)) = (const, 0x5b, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x5b, 1) | exact |
| 60 | 0x390f60 | (unique, 0x59b00, 4) = int_or((register, 0x4050, 4), (const, 0x4, 4)) | (unique, 0x59b00, 4) | (register, 0x4050, 4), (const, 0x4, 4) | inferred |
| 61 | 0x390f60 | (register, 0x4048, 8) = int_zext((unique, 0x59b00, 4)) | (register, 0x4048, 8) | (unique, 0x59b00, 4) | inferred |
| 62 | 0x390f60 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 63 | 0x390f64 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (unique, 0x100000a7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (unique, 0x100000a7, 8), (const, 0x1, 8) | inferred |
| 64 | 0x390f64 | *((unique, 0xbc00, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1) | exact |
| 65 | 0x390f64 | (unique, 0x100000a7, 8) = (register, 0x4050, 8) + (const, 0x2, 8) | (unique, 0x100000a7, 8) | (register, 0x4050, 8), (const, 0x2, 8) | exact |
| 66 | 0x390f68 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (unique, 0x100000af, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (unique, 0x100000af, 8), (const, 0x1, 8) | inferred |
| 67 | 0x390f68 | *((unique, 0xbc00, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1) | exact |
| 68 | 0x390f68 | (unique, 0x100000af, 8) = (register, 0x4050, 8) + (const, 0x3, 8) | (unique, 0x100000af, 8) | (register, 0x4050, 8), (const, 0x3, 8) | exact |
| 69 | 0x390f6c | (register, 0x4058, 1) = copy((const, 0x5d, 1)) | (register, 0x4058, 1) | (const, 0x5d, 1) | inferred |
| 70 | 0x390f70 | (unique, 0x81900, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x81900, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 71 | 0x390f70 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xff, 4) | inferred |
| 72 | 0x390f70 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 73 | 0x390f70 | (register, 0x4058, 1) = phi((unique, 0x50c00, 1), (register, 0x4058, 1)) | (register, 0x4058, 1) | (unique, 0x50c00, 1), (register, 0x4058, 1) | inferred |
| 74 | 0x390f74 | (register, 0x4050, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4050, 8) | (register, 0x4048, 4) | inferred |
| 75 | 0x390f74 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 76 | 0x390f78 | (unique, 0x78c00, 4) = (unique, 0x81f00, 4) - (const, 0x41, 4) | (unique, 0x78c00, 4) | (unique, 0x81f00, 4), (const, 0x41, 4) | exact |
| 77 | 0x390f7c | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 78 | 0x390f84 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 79 | 0x390f84 | *((unique, 0xe300, 8)) = (register, 0x4058, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 1) | exact |
| 80 | 0x390f88 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3a, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3a, 4) | inferred |
| 81 | 0x390f88 | if ((unique, 0x1d00, 1)) goto (ram, 0x390fa0, 1) |  | (ram, 0x390fa0, 1), (unique, 0x1d00, 1) | inferred |
| 82 | 0x390f8c | (unique, 0x78c00, 4) = (unique, 0x81f00, 4) - (const, 0x5b, 4) | (unique, 0x78c00, 4) | (unique, 0x81f00, 4), (const, 0x5b, 4) | exact |
| 83 | 0x390f90 | (register, 0x105, 1) = int_less((const, 0x5, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x5, 4), (unique, 0x78c00, 4) | inferred |
| 84 | 0x390f94 | if ((register, 0x105, 1)) goto (ram, 0x390fa0, 1) |  | (ram, 0x390fa0, 1), (register, 0x105, 1) | inferred |
| 85 | 0x390f98 | (unique, 0x50c00, 1) = subpiece((unique, 0x100000eb, 4), (const, 0x0, 4)) | (unique, 0x50c00, 1) | (unique, 0x100000eb, 4), (const, 0x0, 4) | inferred |
| 86 | 0x390f98 | (unique, 0x100000eb, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x100000eb, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 87 | 0x390f9c | branch((ram, 0x390fd4, 1)) |  | (ram, 0x390fd4, 1) | inferred |
| 88 | 0x390fa4 | (unique, 0x81900, 4) = int_right((unique, 0x48f00, 4), (const, 0xc, 4)) | (unique, 0x81900, 4) | (unique, 0x48f00, 4), (const, 0xc, 4) | inferred |
| 89 | 0x390fa4 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xf, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xf, 4) | inferred |
| 90 | 0x390fac | (unique, 0x81900, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x81900, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 91 | 0x390fac | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xf, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xf, 4) | inferred |
| 92 | 0x390fb0 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 93 | 0x390fb0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000007f, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000007f, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 94 | 0x390fb0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 95 | 0x390fb0 | (unique, 0x1000007f, 8) = copy((const, 0x815d0e, 8)) | (unique, 0x1000007f, 8) | (const, 0x815d0e, 8) | inferred |
| 96 | 0x390fb4 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 97 | 0x390fb4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000087, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000087, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 98 | 0x390fb4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 99 | 0x390fb4 | (unique, 0x10000087, 8) = copy((const, 0x815d0e, 8)) | (unique, 0x10000087, 8) | (const, 0x815d0e, 8) | inferred |
| 100 | 0x390fc0 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x1, 8) | inferred |
| 101 | 0x390fc0 | *((unique, 0xe300, 8)) = (const, 0x5b, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x5b, 1) | exact |
| 102 | 0x390fc4 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x4, 4) | exact |
| 103 | 0x390fc4 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 104 | 0x390fc8 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (unique, 0x100000b7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (unique, 0x100000b7, 8), (const, 0x1, 8) | inferred |
| 105 | 0x390fc8 | *((unique, 0xbc00, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1) | exact |
| 106 | 0x390fc8 | (unique, 0x100000b7, 8) = (register, 0x4050, 8) + (const, 0x2, 8) | (unique, 0x100000b7, 8) | (register, 0x4050, 8), (const, 0x2, 8) | exact |
| 107 | 0x390fcc | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (unique, 0x100000bf, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (unique, 0x100000bf, 8), (const, 0x1, 8) | inferred |
| 108 | 0x390fcc | *((unique, 0xbc00, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1) | exact |
| 109 | 0x390fcc | (unique, 0x100000bf, 8) = (register, 0x4050, 8) + (const, 0x3, 8) | (unique, 0x100000bf, 8) | (register, 0x4050, 8), (const, 0x3, 8) | exact |
| 110 | 0x390fd0 | (register, 0x4058, 1) = copy((const, 0x5d, 1)) | (register, 0x4058, 1) | (const, 0x5d, 1) | inferred |
| 111 | 0x390fd4 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xff, 4) | inferred |
| 112 | 0x390fd4 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 113 | 0x390fd4 | (register, 0x4058, 1) = phi((unique, 0x50c00, 1), (register, 0x4058, 1)) | (register, 0x4058, 1) | (unique, 0x50c00, 1), (register, 0x4058, 1) | inferred |
| 114 | 0x390fd8 | (register, 0x4050, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4050, 8) | (register, 0x4048, 4) | inferred |
| 115 | 0x390fd8 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 116 | 0x390fdc | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x41, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x41, 4) | exact |
| 117 | 0x390fe0 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 118 | 0x390fe8 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 119 | 0x390fe8 | *((unique, 0xe300, 8)) = (register, 0x4058, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 1) | exact |
| 120 | 0x390fec | (unique, 0x1d00, 1) = int_less((const, 0x39, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x39, 4), (unique, 0x78c00, 4) | inferred |
| 121 | 0x390fec | if ((unique, 0x1d00, 1)) goto (ram, 0x390ffc, 1) |  | (ram, 0x390ffc, 1), (unique, 0x1d00, 1) | inferred |
| 122 | 0x390ff0 | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x5b, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x5b, 4) | exact |
| 123 | 0x390ff4 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x6, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x6, 4) | inferred |
| 124 | 0x390ff8 | if ((register, 0x105, 1)) goto (ram, 0x391030, 1) |  | (ram, 0x391030, 1), (register, 0x105, 1) | inferred |
| 125 | 0x391000 | (unique, 0x81900, 4) = int_right((unique, 0x48f00, 4), (const, 0x4, 4)) | (unique, 0x81900, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 126 | 0x391000 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xf, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xf, 4) | inferred |
| 127 | 0x391008 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xf, 4) | inferred |
| 128 | 0x39100c | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 129 | 0x39100c | (unique, 0xe300, 8) = ptradd((unique, 0x1000008f, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000008f, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 130 | 0x39100c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 131 | 0x39100c | (unique, 0x1000008f, 8) = copy((const, 0x815d0e, 8)) | (unique, 0x1000008f, 8) | (const, 0x815d0e, 8) | inferred |
| 132 | 0x391010 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 133 | 0x391010 | (unique, 0xe300, 8) = ptradd((unique, 0x10000097, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000097, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 134 | 0x391010 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 135 | 0x391010 | (unique, 0x10000097, 8) = copy((const, 0x815d0e, 8)) | (unique, 0x10000097, 8) | (const, 0x815d0e, 8) | inferred |
| 136 | 0x39101c | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x1, 8) | inferred |
| 137 | 0x39101c | *((unique, 0xe300, 8)) = (const, 0x5b, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x5b, 1) | exact |
| 138 | 0x391020 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x4, 4) | exact |
| 139 | 0x391020 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 140 | 0x391024 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (unique, 0x100000c7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (unique, 0x100000c7, 8), (const, 0x1, 8) | inferred |
| 141 | 0x391024 | *((unique, 0xbc00, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1) | exact |
| 142 | 0x391024 | (unique, 0x100000c7, 8) = (register, 0x4050, 8) + (const, 0x3, 8) | (unique, 0x100000c7, 8) | (register, 0x4050, 8), (const, 0x3, 8) | exact |
| 143 | 0x391028 | (register, 0x4040, 4) = copy((const, 0x5d, 4)) | (register, 0x4040, 4) | (const, 0x5d, 4) | inferred |
| 144 | 0x39102c | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (unique, 0x100000cf, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (unique, 0x100000cf, 8), (const, 0x1, 8) | inferred |
| 145 | 0x39102c | *((unique, 0xbc00, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1) | exact |
| 146 | 0x39102c | (unique, 0x100000cf, 8) = (register, 0x4050, 8) + (const, 0x2, 8) | (unique, 0x100000cf, 8) | (register, 0x4050, 8), (const, 0x2, 8) | exact |
| 147 | 0x391030 | (register, 0x4048, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 148 | 0x391030 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 149 | 0x391030 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 150 | 0x391030 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 151 | 0x391034 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 152 | 0x391038 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 153 | 0x391038 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 154 | 0x391038 | (unique, 0x74900, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 155 | 0x39103c | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 156 | 0x39103c | if ((unique, 0x31600, 1)) goto (ram, 0x39108c, 1) |  | (ram, 0x39108c, 1), (unique, 0x31600, 1) | inferred |
| 157 | 0x391048 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x3, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x3, 8) | exact |
| 158 | 0x39104c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 159 | 0x391054 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x1, 8) | inferred |
| 160 | 0x391054 | *((unique, 0xe300, 8)) = (const, 0x3a, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3a, 1) | exact |
| 161 | 0x39105c | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (unique, 0x100000d7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (unique, 0x100000d7, 8), (const, 0x1, 8) | inferred |
| 162 | 0x39105c | *((unique, 0xbc00, 8)) = (const, 0x20, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x20, 1) | exact |
| 163 | 0x39105c | (unique, 0x100000d7, 8) = (register, 0x4048, 8) + (const, 0x2, 8) | (unique, 0x100000d7, 8) | (register, 0x4048, 8), (const, 0x2, 8) | exact |
| 164 | 0x39105c | (unique, 0x100000ef, 8) = copy((register, 0x4040, 8)) | (unique, 0x100000ef, 8) | (register, 0x4040, 8) | inferred |
| 165 | 0x391060 | (unique, 0xe300, 8) = ptradd((register, 0x4010, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 166 | 0x391060 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 167 | 0x391060 | (register, 0x4040, 8) = phi((unique, 0x100000ef, 8), (unique, 0x100000f7, 8)) | (register, 0x4040, 8) | (unique, 0x100000ef, 8), (unique, 0x100000f7, 8) | inferred |
| 168 | 0x391064 | (unique, 0x31500, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 169 | 0x391064 | if ((unique, 0x31500, 1)) goto (ram, 0x391088, 1) |  | (ram, 0x391088, 1), (unique, 0x31500, 1) | inferred |
| 170 | 0x391064 | (register, 0x4048, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 171 | 0x391068 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 172 | 0x391070 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0x100000df, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0x100000df, 8), (const, 0x1, 8) | inferred |
| 173 | 0x391070 | *((unique, 0xe300, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | exact |
| 174 | 0x391070 | (unique, 0x100000df, 8) = (register, 0x4040, 8) + (unique, 0x23700, 8) | (unique, 0x100000df, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | exact |
| 175 | 0x391078 | (unique, 0x2400, 1) = int_sless((const, 0xc1, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (const, 0xc1, 8), (register, 0x4040, 8) | inferred |
| 176 | 0x391078 | if ((unique, 0x2400, 1)) goto (ram, 0x391060, 1) |  | (ram, 0x391060, 1), (unique, 0x2400, 1) | inferred |
| 177 | 0x391078 | (unique, 0x100000f7, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000f7, 8) | (unique, 0x23700, 8) | inferred |
| 178 | 0x39107c | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (register, 0x4058, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (register, 0x4058, 4) | exact |
| 179 | 0x39107c | (register, 0x4058, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 180 | 0x391080 | (unique, 0xb700, 8) = int_sext((unique, 0x23d00, 4)) | (unique, 0xb700, 8) | (unique, 0x23d00, 4) | inferred |
| 181 | 0x391080 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 182 | 0x391080 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 183 | 0x391084 | return  |  | (const, 0x0, 8) | inferred |
| 184 | 0x391088 | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | exact |
| 185 | 0x391088 | (register, 0x4050, 8) = int_zext((unique, 0x100000ff, 4)) | (register, 0x4050, 8) | (unique, 0x100000ff, 4) | inferred |
| 186 | 0x391088 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 187 | 0x391088 | (unique, 0x100000ff, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x100000ff, 4) | (unique, 0x23d00, 4) | inferred |
| 188 | 0x39108c | (unique, 0xb700, 8) = int_sext((register, 0x4050, 4)) | (unique, 0xb700, 8) | (register, 0x4050, 4) | inferred |
| 189 | 0x39108c | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 190 | 0x39108c | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 191 | 0x39108c | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 192 | 0x39108c | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 193 | 0x391090 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x390eb8\n0x390ec8"]
    BB1["Block 1\n0x390ecc\n0x390ed4"]
    BB2["Block 2\n0x390ee0\n0x390f0c"]
    BB3["Block 3\n0x390ed8\n0x390edc"]
    BB4["Block 4\n0x390f10\n0x390f24"]
    BB5["Block 5\n0x390f28\n0x390f30"]
    BB6["Block 6\n0x390f3c\n0x390f6c"]
    BB7["Block 7\n0x390f34\n0x390f38"]
    BB8["Block 8\n0x390f70\n0x390f88"]
    BB9["Block 9\n0x390f8c\n0x390f94"]
    BB10["Block 10\n0x390fa0\n0x390fd0"]
    BB11["Block 11\n0x390f98\n0x390f9c"]
    BB12["Block 12\n0x390fd4\n0x390fec"]
    BB13["Block 13\n0x390ff0\n0x390ff8"]
    BB14["Block 14\n0x390ffc\n0x39102c"]
    BB15["Block 15\n0x391030\n0x39103c"]
    BB16["Block 16\n0x391040\n0x39105c"]
    BB17["Block 17\n0x391060\n0x391064"]
    BB18["Block 18\n0x391088\n0x391088"]
    BB19["Block 19\n0x39108c\n0x391090"]
    BB20["Block 20\n0x391068\n0x391078"]
    BB21["Block 21\n0x39107c\n0x391084"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB20 -->|"branch false"| BB17
    BB20 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x390eb8 | 0x390ec8 | 0 | 2 |
| 1 | 0x390ecc | 0x390ed4 | 1 | 2 |
| 2 | 0x390ee0 | 0x390f0c | 2 | 1 |
| 3 | 0x390ed8 | 0x390edc | 1 | 1 |
| 4 | 0x390f10 | 0x390f24 | 2 | 2 |
| 5 | 0x390f28 | 0x390f30 | 1 | 2 |
| 6 | 0x390f3c | 0x390f6c | 2 | 1 |
| 7 | 0x390f34 | 0x390f38 | 1 | 1 |
| 8 | 0x390f70 | 0x390f88 | 2 | 2 |
| 9 | 0x390f8c | 0x390f94 | 1 | 2 |
| 10 | 0x390fa0 | 0x390fd0 | 2 | 1 |
| 11 | 0x390f98 | 0x390f9c | 1 | 1 |
| 12 | 0x390fd4 | 0x390fec | 2 | 2 |
| 13 | 0x390ff0 | 0x390ff8 | 1 | 2 |
| 14 | 0x390ffc | 0x39102c | 2 | 1 |
| 15 | 0x391030 | 0x39103c | 2 | 2 |
| 16 | 0x391040 | 0x39105c | 1 | 1 |
| 17 | 0x391060 | 0x391064 | 2 | 2 |
| 18 | 0x391088 | 0x391088 | 1 | 1 |
| 19 | 0x39108c | 0x391090 | 2 | 0 |
| 20 | 0x391068 | 0x391078 | 1 | 2 |
| 21 | 0x39107c | 0x391084 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x390eb8\n0x390ecb"]
    BB1["Block 1\n0x390ecc\n0x390ed7"]
    BB2["Block 2\n0x390ed8\n0x390edf"]
    BB3["Block 3\n0x390ee0\n0x390f0f"]
    BB4["Block 4\n0x390f10\n0x390f27"]
    BB5["Block 5\n0x390f28\n0x390f33"]
    BB6["Block 6\n0x390f34\n0x390f3b"]
    BB7["Block 7\n0x390f3c\n0x390f6f"]
    BB8["Block 8\n0x390f70\n0x390f8b"]
    BB9["Block 9\n0x390f8c\n0x390f97"]
    BB10["Block 10\n0x390f98\n0x390f9f"]
    BB11["Block 11\n0x390fa0\n0x390fd3"]
    BB12["Block 12\n0x390fd4\n0x390fef"]
    BB13["Block 13\n0x390ff0\n0x390ffb"]
    BB14["Block 14\n0x390ffc\n0x39102f"]
    BB15["Block 15\n0x391030\n0x39103f"]
    BB16["Block 16\n0x391040\n0x39105f"]
    BB17["Block 17\n0x391060\n0x391067"]
    BB18["Block 18\n0x391068\n0x39107b"]
    BB19["Block 19\n0x39107c\n0x391087"]
    BB20["Block 20\n0x391088\n0x39108b"]
    BB21["Block 21\n0x39108c\n0x391093"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB17
    BB18 -->|"FALL THROUGH"| BB19
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x390eb8 | 0x390ecb | 5 |
| 1 | 0x390ecc | 0x390ed7 | 3 |
| 2 | 0x390ed8 | 0x390edf | 2 |
| 3 | 0x390ee0 | 0x390f0f | 12 |
| 4 | 0x390f10 | 0x390f27 | 6 |
| 5 | 0x390f28 | 0x390f33 | 3 |
| 6 | 0x390f34 | 0x390f3b | 2 |
| 7 | 0x390f3c | 0x390f6f | 13 |
| 8 | 0x390f70 | 0x390f8b | 7 |
| 9 | 0x390f8c | 0x390f97 | 3 |
| 10 | 0x390f98 | 0x390f9f | 2 |
| 11 | 0x390fa0 | 0x390fd3 | 13 |
| 12 | 0x390fd4 | 0x390fef | 7 |
| 13 | 0x390ff0 | 0x390ffb | 3 |
| 14 | 0x390ffc | 0x39102f | 13 |
| 15 | 0x391030 | 0x39103f | 4 |
| 16 | 0x391040 | 0x39105f | 8 |
| 17 | 0x391060 | 0x391067 | 2 |
| 18 | 0x391068 | 0x39107b | 5 |
| 19 | 0x39107c | 0x391087 | 3 |
| 20 | 0x391088 | 0x39108b | 1 |
| 21 | 0x39108c | 0x391093 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 5 | 7 |
| 4 | 8 |
| 8 | 9 |
| 8 | 10 |
| 9 | 11 |
| 8 | 12 |
| 12 | 13 |
| 12 | 14 |
| 12 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 15 | 19 |
| 17 | 20 |
| 20 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | buffer | typedef png_charp char * |
| parameter | error_message | typedef png_const_charp char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_format_buffer["png_format_buffer"]
    png_chunk_error_caller["png_chunk_error"]
    png_chunk_error_caller --> png_format_buffer
    png_chunk_warning_caller["png_chunk_warning"]
    png_chunk_warning_caller --> png_format_buffer
    png_benign_error_caller["png_benign_error"]
    png_benign_error_caller --> png_format_buffer
    png_chunk_benign_error_caller["png_chunk_benign_error"]
    png_chunk_benign_error_caller --> png_format_buffer
    png_chunk_report_caller["png_chunk_report"]
    png_chunk_report_caller --> png_format_buffer
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_chunk_error` | `—` | `0x390e48` |
| `png_chunk_warning` | `—` | `0x390dd0` |
| `png_benign_error` | `—` | `0x390d1c` |
| `png_chunk_benign_error` | `—` | `0x391094` |
| `png_chunk_report` | `—` | `0x391114` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x869dd0` | — | — | INDIRECTION | No | Yes |
| `0x894160` | — | — | DATA | No | Yes |
| `0x390d68` | png_benign_error | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x390e08` | png_chunk_warning | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x390e78` | png_chunk_error | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3910d0` | png_chunk_benign_error | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39117c` | png_chunk_report | — | UNCONDITIONAL_CALL | Yes | Yes |
