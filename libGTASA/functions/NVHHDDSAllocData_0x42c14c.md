# Function: `NVHHDDSAllocData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42c14c` |
| **Signature** | `void * NVHHDDSAllocData(NVHHDDSImage * image)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 130 |
| **Body Range** | `0x42c14c` .. `0x42c353` |

## Function Metadata

**Comment:**

nv_hhdds.cpp:837
DWARF DIE: 24ab7c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x42c14c
 * Signature: void * NVHHDDSAllocData(NVHHDDSImage * image)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * TYPE: typedef NvS32 sdword | typedef NvS32 sdword
 * TYPE: int | int
 * TYPE: undefined8 | undefined8
 * TYPE: NvS32 * | NvS32
 * TYPE: NVHHDDSImage * | NVHHDDSImage
 * TYPE: void * * | void
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: long | long
 */

/* nv_hhdds.cpp:837
   DWARF DIE: 24ab7c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * NVHHDDSAllocData(NVHHDDSImage *image)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  void *pvVar7;
  int iVar8;
  int iVar9;
  ulong uVar10;
  int iVar11;
  long lVar12;
  NvS32 *pNVar13;
  int iVar14;
  void **ppvVar15;
  int iVar16;
  int iVar17;
  NvS32 NVar18;
  NvS32 NVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  
  if (image == (NVHHDDSImage *)0x0) {
    return (void *)0x0;
  }
  NVar19 = image->numMipmaps;
                    /* Begin: lexical_block_0
                       Unresolved local var: NvS32 i@[???]
                       Unresolved local var: NvS32 planes@[???]
                       Unresolved local var: NvS32 size@[???]
                       Begin: inline NvS32 total_image_data_size(NVHHDDSImage * image)
                       Unresolved local var: NvS32 index@[???]
                       Unresolved local var: NvS32 j@[???]
                       Unresolved local var: NvS32 cubeCount@[???]
                       Unresolved local var: NvS32 w@[???]
                       Unresolved local var: NvS32 h@[???] */
  iVar16 = 6;
  iVar8 = 0;
  iVar9 = 0;
  iVar11 = 0;
  if (image->cubemap == 0) {
    iVar16 = 1;
  }
  do {
    if (0 < NVar19) {
      iVar17 = 0;
                    /* Begin: inline NvS32 size_image(NvS32 width, NvS32 height, NVHHDDSImage *
                       image) */
      pNVar13 = image->size + iVar9;
      iVar6 = image->width;
      NVar18 = image->height;
      do {
        if (image->compressed == 0) {
          iVar14 = iVar6 * NVar18 * image->bytesPerPixel;
        }
        else {
          iVar3 = iVar6 + 6;
          if (-1 < iVar6 + 3) {
            iVar3 = iVar6 + 3;
          }
          iVar4 = NVar18 + 6;
          if (-1 < NVar18 + 3) {
            iVar4 = NVar18 + 3;
          }
          iVar14 = 8;
          if (image->format != 0x83f1) {
            iVar14 = 0x10;
          }
          iVar14 = (iVar3 >> 2) * (iVar4 >> 2) * iVar14;
        }
        *pNVar13 = iVar14;
        pNVar13[0x60] = iVar6;
        pNVar13[0xc0] = NVar18;
        NVar19 = image->numMipmaps;
        iVar8 = iVar14 + iVar8;
        iVar14 = iVar6 >> 1;
        iVar3 = NVar18 >> 1;
        if (iVar6 == 1) {
          iVar14 = 1;
        }
        iVar17 = iVar17 + 1;
        if (NVar18 == 1) {
          iVar3 = 1;
        }
        pNVar13 = pNVar13 + 1;
        iVar6 = iVar14;
        NVar18 = iVar3;
      } while (iVar17 < NVar19);
      iVar9 = iVar9 + iVar17;
    }
    iVar11 = iVar11 + 1;
  } while (iVar11 < iVar16);
  pvVar7 = operator_new__((long)iVar8);
  iVar11 = 6;
  image->dataBlock = pvVar7;
  image->data[0] = pvVar7;
  if (image->cubemap == 0) {
    iVar11 = 1;
  }
  uVar5 = iVar11 * NVar19;
  if ((int)uVar5 < 2) {
    return pvVar7;
  }
  if ((ulong)uVar5 - 1 < 4) {
LAB_0042c310:
    uVar10 = 1;
  }
  else {
    uVar2 = uVar5 + 3 & 3;
    lVar12 = ((ulong)uVar5 - 1) - (ulong)uVar2;
    if (lVar12 == 0) goto LAB_0042c310;
    ppvVar15 = image->data + ((ulong)uVar5 - 1);
    uVar10 = 1;
    if ((ppvVar15 <= image->data + 1 || ppvVar15 <= image->data) &&
       (image->size + ((ulong)uVar5 - 1) <= image->data + 1 || ppvVar15 <= image->size)) {
      uVar10 = lVar12 + 1;
      pNVar13 = image->size + 2;
      ppvVar15 = image->data + 3;
      do {
        pvVar7 = ppvVar15[-1];
        uVar20 = *(undefined8 *)(pNVar13 + -2);
        uVar21 = *(undefined8 *)pNVar13;
        lVar12 = lVar12 + -4;
        pNVar13 = pNVar13 + 4;
        ppvVar15[-1] = (void *)((long)ppvVar15[-2] + (long)(int)((ulong)uVar20 >> 0x20));
        ppvVar15[-2] = (void *)((long)ppvVar15[-3] + (long)(int)uVar20);
        ppvVar15[1] = (void *)((long)*ppvVar15 + (long)(int)((ulong)uVar21 >> 0x20));
        *ppvVar15 = (void *)((long)pvVar7 + (long)(int)uVar21);
        ppvVar15 = ppvVar15 + 4;
      } while (lVar12 != 0);
      if (uVar2 == 0) goto LAB_0042c344;
    }
  }
  do {
    uVar1 = uVar10 + 1;
    image->data[uVar10] = (void *)((long)image->data[uVar10 - 1] + (long)image->size[uVar10 - 1]);
    uVar10 = uVar1;
  } while (uVar5 != uVar1);
LAB_0042c344:
  return image->dataBlock;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42c15c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x42c15c` | **CBRANCH** | `` | `(ram, 0x42c348, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x42c160` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3 | `0x42c160` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 4 | `0x42c160` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x42c160` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x42c164` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 7 | `0x42c168` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x42c16c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x42c170` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x42c174` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x42c184` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x42c184` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 13 | `0x42c18c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x47c00, 4), (unique, 0x47c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x42c18c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x42c18c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x42c18c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x22f00, 4), (register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x42c18c` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x3c500, 4), (register, 0x4078, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x42c190` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x40a0, 4)` | Signed integer less-than (<) |
| 19 | `0x42c190` | **CBRANCH** | `` | `(ram, 0x42c234, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 20 | `0x42c194` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d1, 8)` | Load value from memory address |
| 21 | `0x42c194` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 22 | `0x42c194` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x42c194` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x42c198` | **COPY** | `(register, 0x4080, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x42c19c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x42c19c` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4000, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x42c19c` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x100000e9, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x42c19c` | **COPY** | `(unique, 0x10000320, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 29 | `0x42c19c` | **COPY** | `(unique, 0x10000328, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 30 | `0x42c1a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x42c1a0` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x22800, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x42c1a0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x42c1a0` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x10000320, 4), (unique, 0x10000324, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x42c1a0` | **MULTIEQUAL** | `(register, 0x4088, 4)` | `(unique, 0x10000328, 4), (unique, 0x1000032c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x42c1a0` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(register, 0x4080, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x42c1a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x42c1a4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 38 | `0x42c1a4` | **CBRANCH** | `` | `(ram, 0x42c1e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 39 | `0x42c1a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer addition |
| 40 | `0x42c1ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x42c1ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x42c1b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x6, 4)` | Integer addition |
| 43 | `0x42c1b4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4088, 4), (const, 0x3, 4)` | Integer addition |
| 44 | `0x42c1b8` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x22f00, 4)` | Signed integer less-than (<) |
| 45 | `0x42c1bc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4088, 4), (const, 0x6, 4)` | Integer addition |
| 46 | `0x42c1c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 47 | `0x42c1c0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000308, 4), (unique, 0x1000030c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x42c1c0` | **COPY** | `(unique, 0x10000308, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 49 | `0x42c1c0` | **COPY** | `(unique, 0x1000030c, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 50 | `0x42c1c4` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x22f00, 4)` | Signed integer less-than (<) |
| 51 | `0x42c1c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 52 | `0x42c1c8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000300, 4), (unique, 0x10000304, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x42c1c8` | **COPY** | `(unique, 0x10000300, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 54 | `0x42c1c8` | **COPY** | `(unique, 0x10000304, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 55 | `0x42c1cc` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x3b200, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| 56 | `0x42c1d0` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x3b200, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| 57 | `0x42c1d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x83f1, 4)` | Integer inequality comparison (!=) |
| 58 | `0x42c1d8` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x26500, 4), (unique, 0x26500, 4)` | Integer multiplication |
| 59 | `0x42c1dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x42c1dc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4078, 4), (register, 0x4068, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x42c1dc` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 62 | `0x42c1dc` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 63 | `0x42c1e0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x55e00, 4), (unique, 0x3b200, 4)` | Integer multiplication |
| 64 | `0x42c1e4` | **BRANCH** | `` | `(ram, 0x42c1f4, 1)` | Unconditional jump to target address |
| 65 | `0x42c1e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x42c1e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x42c1ec` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4000, 4), (register, 0x4088, 4)` | Integer multiplication |
| 68 | `0x42c1f0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x55e00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 69 | `0x42c1f4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4090, 8), (register, 0x4008, 4)` | Store value to memory address |
| 70 | `0x42c1f4` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x55e00, 4), (unique, 0x55e00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x42c1f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 72 | `0x42c1f8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4090, 8), (const, 0x60, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x42c1fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4088, 4)` | Store value to memory address |
| 74 | `0x42c1fc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4090, 8), (const, 0xc0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x42c200` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x42c200` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x42c204` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (register, 0x4040, 4)` | Integer addition |
| 78 | `0x42c208` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 79 | `0x42c20c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 80 | `0x42c210` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(register, 0x4088, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 81 | `0x42c214` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x42c214` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 83 | `0x42c214` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x26500, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x42c218` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4088, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 85 | `0x42c21c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4080, 4), (const, 0x1, 4)` | Integer addition |
| 86 | `0x42c220` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x42c220` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 88 | `0x42c220` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x26500, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x42c228` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4090, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x42c22c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 91 | `0x42c22c` | **CBRANCH** | `` | `(ram, 0x42c1a0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 92 | `0x42c22c` | **COPY** | `(unique, 0x10000324, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 93 | `0x42c22c` | **COPY** | `(unique, 0x1000032c, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 94 | `0x42c230` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | Integer addition |
| 95 | `0x42c234` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 96 | `0x42c234` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x42c234` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x42c234` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x42c23c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x3c500, 4)` | Signed integer less-than (<) |
| 100 | `0x42c23c` | **CBRANCH** | `` | `(ram, 0x42c18c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 101 | `0x42c240` | **INT_SEXT** | `(register, 0x4000, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 102 | `0x42c244` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (register, 0x4000, 8)` | Direct function call |
| 103 | `0x42c248` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 104 | `0x42c248` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x42c24c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 106 | `0x42c250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8)` | Store value to memory address |
| 107 | `0x42c250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8)` | Store value to memory address |
| 108 | `0x42c250` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x42c250` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x42c254` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 111 | `0x42c258` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 112 | `0x42c258` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 113 | `0x42c258` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4048, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x42c25c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3c500, 4), (register, 0x40a0, 4)` | Integer multiplication |
| 115 | `0x42c25c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 116 | `0x42c264` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000330, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 117 | `0x42c264` | **CBRANCH** | `` | `(ram, 0x42c348, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 118 | `0x42c264` | **CAST** | `(unique, 0x10000330, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 119 | `0x42c268` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 120 | `0x42c26c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Unsigned integer less-than (<) |
| 121 | `0x42c270` | **CBRANCH** | `` | `(ram, 0x42c310, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 122 | `0x42c274` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55e00, 4), (const, 0x3, 4)` | Integer addition |
| 123 | `0x42c278` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Bitwise AND |
| 124 | `0x42c278` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 125 | `0x42c27c` | **INT_SUB** | `(register, 0x4058, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer subtraction |
| 126 | `0x42c280` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 127 | `0x42c280` | **CBRANCH** | `` | `(ram, 0x42c310, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 128 | `0x42c284` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 129 | `0x42c288` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x42c288` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000151, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x42c28c` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x42c28c` | **INT_SUB** | `(unique, 0x10000291, 8)` | `(unique, 0xab00, 8), (const, 0x1, 8)` | Integer subtraction |
| 133 | `0x42c28c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000169, 8), (unique, 0x10000291, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x42c290` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 135 | `0x42c294` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x42c29c` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(register, 0x4000, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x42c29c` | **INT_SUB** | `(unique, 0x100002a1, 8)` | `(unique, 0xab00, 8), (const, 0x1, 8)` | Integer subtraction |
| 138 | `0x42c29c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000191, 8), (unique, 0x100002a1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x42c2a0` | **INT_LESSEQUAL** | `(unique, 0x4f00, 1)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | Unsigned integer less-than-or-equal (<=) |
| 140 | `0x42c2a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x42c2ac` | **INT_LESSEQUAL** | `(unique, 0x4f00, 1)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | Unsigned integer less-than-or-equal (<=) |
| 142 | `0x42c2b8` | **INT_LESSEQUAL** | `(unique, 0x4f00, 1)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | Unsigned integer less-than-or-equal (<=) |
| 143 | `0x42c2c0` | **INT_LESSEQUAL** | `(unique, 0x4f00, 1)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | Unsigned integer less-than-or-equal (<=) |
| 144 | `0x42c2c4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 145 | `0x42c2c8` | **CBRANCH** | `` | `(ram, 0x42c314, 1), (unique, 0x100002e9, 1)` | Conditional branch based on boolean condition |
| 146 | `0x42c2c8` | **BOOL_OR** | `(unique, 0x100002e9, 1)` | `(unique, 0x4f00, 1), (unique, 0x4f00, 1)` | Boolean OR |
| 147 | `0x42c2d0` | **CBRANCH** | `` | `(ram, 0x42c314, 1), (unique, 0x100002ec, 1)` | Conditional branch based on boolean condition |
| 148 | `0x42c2d0` | **BOOL_OR** | `(unique, 0x100002ec, 1)` | `(unique, 0x4f00, 1), (unique, 0x4f00, 1)` | Boolean OR |
| 149 | `0x42c2d4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 150 | `0x42c2d8` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(register, 0x4000, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x42c2d8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001a9, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x42c2dc` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x42c2dc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001b9, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x42c2e0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000009, 8)` | Load value from memory address |
| 155 | `0x42c2e0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 156 | `0x42c2e0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x42c2e0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x42c2e0` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x42c2e0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x42c2e0` | **PTRADD** | `(unique, 0x10000009, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x42c2e4` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 162 | `0x42c2e4` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 163 | `0x42c2e4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x42c2e8` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000334, 8)` | Load value from memory address |
| 165 | `0x42c2e8` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1000033c, 8)` | Load value from memory address |
| 166 | `0x42c2e8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x42c2e8` | **CAST** | `(unique, 0x10000334, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 168 | `0x42c2e8` | **CAST** | `(unique, 0x1000033c, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 169 | `0x42c2ec` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 170 | `0x42c2f0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x42c2f4` | **INT_SEXT** | `(register, 0x4800, 8)` | `(register, 0x5040, 4)` | Sign-extend integer to a larger bit-width |
| 172 | `0x42c2f4` | **INT_SEXT** | `(register, 0x4808, 8)` | `(register, 0x5044, 4)` | Sign-extend integer to a larger bit-width |
| 173 | `0x42c2f4` | **INT_ADD** | `(unique, 0x10000354, 8)` | `(unique, 0x1000034c, 8), (register, 0x4800, 8)` | Integer addition |
| 174 | `0x42c2f4` | **INT_ADD** | `(unique, 0x10000364, 8)` | `(unique, 0x1000035c, 8), (register, 0x4808, 8)` | Integer addition |
| 175 | `0x42c2f4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 176 | `0x42c2f4` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x100002f0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 177 | `0x42c2f4` | **INT_RIGHT** | `(unique, 0x100002f0, 8)` | `(unique, 0x10000344, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 178 | `0x42c2f4` | **CAST** | `(unique, 0x10000344, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 179 | `0x42c2f4` | **CAST** | `(unique, 0x1000034c, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 180 | `0x42c2f4` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x10000354, 8)` | Type cast without changing bit representation |
| 181 | `0x42c2f4` | **CAST** | `(unique, 0x1000035c, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 182 | `0x42c2f4` | **CAST** | `(register, 0x5008, 8)` | `(unique, 0x10000364, 8)` | Type cast without changing bit representation |
| 183 | `0x42c2f8` | **INT_SEXT** | `(register, 0x4800, 8)` | `(register, 0x5060, 4)` | Sign-extend integer to a larger bit-width |
| 184 | `0x42c2f8` | **INT_SEXT** | `(register, 0x4808, 8)` | `(register, 0x5064, 4)` | Sign-extend integer to a larger bit-width |
| 185 | `0x42c2f8` | **INT_ADD** | `(unique, 0x1000037c, 8)` | `(unique, 0x10000374, 8), (register, 0x4800, 8)` | Integer addition |
| 186 | `0x42c2f8` | **INT_ADD** | `(unique, 0x1000038c, 8)` | `(unique, 0x10000384, 8), (register, 0x4808, 8)` | Integer addition |
| 187 | `0x42c2f8` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 188 | `0x42c2f8` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x100002f8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 189 | `0x42c2f8` | **INT_RIGHT** | `(unique, 0x100002f8, 8)` | `(unique, 0x1000036c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 190 | `0x42c2f8` | **CAST** | `(unique, 0x1000036c, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 191 | `0x42c2f8` | **CAST** | `(unique, 0x10000374, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 192 | `0x42c2f8` | **CAST** | `(register, 0x5020, 8)` | `(unique, 0x1000037c, 8)` | Type cast without changing bit representation |
| 193 | `0x42c2f8` | **CAST** | `(unique, 0x10000384, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 194 | `0x42c2f8` | **CAST** | `(register, 0x5028, 8)` | `(unique, 0x1000038c, 8)` | Type cast without changing bit representation |
| 195 | `0x42c2fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000011, 8), (register, 0x5008, 8)` | Store value to memory address |
| 196 | `0x42c2fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 197 | `0x42c2fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000021, 8), (register, 0x5028, 8)` | Store value to memory address |
| 198 | `0x42c2fc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (register, 0x5020, 8)` | Store value to memory address |
| 199 | `0x42c2fc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x42c2fc` | **PTRADD** | `(unique, 0x10000011, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x42c2fc` | **PTRADD** | `(unique, 0x10000021, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x42c300` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x42c304` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 204 | `0x42c304` | **CBRANCH** | `` | `(ram, 0x42c2e0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 205 | `0x42c308` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 206 | `0x42c308` | **CBRANCH** | `` | `(ram, 0x42c314, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 207 | `0x42c310` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 208 | `0x42c314` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 209 | `0x42c314` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (unique, 0x23700, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x42c318` | **COPY** | `(unique, 0x10000310, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 211 | `0x42c31c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000310, 8), (unique, 0x10000318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x42c320` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x42c320` | **INT_SUB** | `(unique, 0x100002c1, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 214 | `0x42c320` | **PTRADD** | `(register, 0x4068, 8)` | `(unique, 0x10000239, 8), (unique, 0x100002c1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x42c324` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 216 | `0x42c324` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 217 | `0x42c324` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(register, 0x4000, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x42c324` | **INT_SUB** | `(unique, 0x100002d1, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 219 | `0x42c324` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000251, 8), (unique, 0x100002d1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x42c328` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 221 | `0x42c32c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 222 | `0x42c330` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x42c330` | **PTRADD** | `(register, 0x4058, 8)` | `(unique, 0x10000269, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x42c334` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 225 | `0x42c338` | **INT_ADD** | `(unique, 0x1000039c, 8)` | `(unique, 0x10000394, 8), (register, 0x4060, 8)` | Integer addition |
| 226 | `0x42c338` | **CAST** | `(unique, 0x10000394, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 227 | `0x42c338` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000039c, 8)` | Type cast without changing bit representation |
| 228 | `0x42c33c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 229 | `0x42c340` | **CBRANCH** | `` | `(ram, 0x42c31c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 230 | `0x42c340` | **COPY** | `(unique, 0x10000318, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 231 | `0x42c344` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 232 | `0x42c344` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x42c348` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 234 | `0x42c348` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 235 | `0x42c348` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 236 | `0x42c350` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 237 | `0x42c350` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 238 | `0x42c350` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_MULT | Integer multiplication |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| BOOL_OR | Boolean OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NVar18 | (unique, 0x10000328, 4) | ? | — | 1308 | 1473 | 165 |
| NVar18 | (unique, 0x1000032c, 4) | ? | — | 1308 | 1474 | 166 |
| NVar18 | (register, 0x4088, 4) | ? | — | 122 | 1308 | 1186 |
| iVar17 | (unique, 0x22f00, 4) | ? | — | 234 | 1311 | 1077 |
| iVar17 | (register, 0x4080, 4) | ? | — | 234 | 1311 | 1077 |
| iVar17 | (register, 0x4080, 4) | ? | — | 1310 | 1311 | 1 |
| uVar20 | (register, 0x5040, 8) | ? | — | 505 | 1478 | 973 |
| NVar19 | (unique, 0x47c00, 4) | ? | — | 23 | 1281 | 1258 |
| NVar19 | (unique, 0x48f00, 4) | ? | — | 192 | 1282 | 1090 |
| NVar19 | (register, 0x40a0, 4) | ? | — | 75 | 1282 | 1207 |
| NVar19 | (register, 0x40a0, 4) | ? | — | 318 | 1282 | 964 |
| iVar14 | (unique, 0x26500, 4) | ? | — | 201 | 841 | 640 |
| iVar14 | (unique, 0x3b200, 4) | ? | — | 182 | 830 | 648 |
| iVar14 | (unique, 0x3c500, 4) | ? | — | 841 | 1472 | 631 |
| iVar14 | (unique, 0x3c500, 4) | ? | — | 219 | 841 | 622 |
| iVar14 | (unique, 0x55e00, 4) | ? | — | 182 | 1329 | 1147 |
| iVar14 | (unique, 0x55e00, 4) | ? | — | 626 | 1329 | 703 |
| iVar14 | (register, 0x4008, 4) | ? | — | 186 | 1329 | 1143 |
| iVar14 | (register, 0x4068, 4) | ? | — | 830 | 1111 | 281 |
| iVar14 | (register, 0x4078, 4) | ? | — | 830 | 1132 | 302 |
| pNVar13 | (unique, 0x22800, 8) | ? | — | 1169 | 1439 | 270 |
| pNVar13 | (unique, 0x23700, 8) | ? | — | 1169 | 1396 | 227 |
| pNVar13 | (unique, 0x23700, 8) | ? | — | 1106 | 1445 | 339 |
| pNVar13 | (unique, 0x23700, 8) | ? | — | 1106 | 1420 | 314 |
| pNVar13 | (register, 0x4060, 8) | ? | — | 1106 | 1477 | 371 |
| pNVar13 | (register, 0x4090, 8) | ? | — | 186 | 1396 | 1210 |
| iVar16 | (unique, 0x3c500, 4) | ? | — | 285 | 1381 | 1096 |
| iVar16 | (unique, 0x3c500, 4) | ? | — | 62 | 1381 | 1319 |
| iVar16 | (register, 0x4078, 4) | ? | — | 1286 | 1381 | 95 |
| image | (register, 0x4000, 8) | ? | — | 20 | 1438 | 1418 |
| ppvVar15 | (unique, 0x23700, 8) | ? | — | 415 | 1442 | 1027 |
| ppvVar15 | (unique, 0x23700, 8) | ? | — | 1115 | 1446 | 331 |
| ppvVar15 | (unique, 0x23700, 8) | ? | — | 1115 | 1424 | 309 |
| ppvVar15 | (register, 0x4068, 8) | ? | — | 636 | 1424 | 788 |
| uVar21 | (register, 0x5060, 8) | ? | — | 510 | 1483 | 973 |
| uVar2 | (unique, 0x24300, 4) | ? | — | 352 | 547 | 195 |
| uVar1 | (unique, 0x23700, 8) | ? | — | 595 | 1470 | 875 |
| iVar4 | (unique, 0x3b200, 4) | ? | — | 165 | 832 | 667 |
| iVar4 | (unique, 0x10000300, 4) | ? | — | 832 | 1465 | 633 |
| iVar4 | (unique, 0x10000304, 4) | ? | — | 832 | 1466 | 634 |
| iVar3 | (unique, 0x26500, 4) | ? | — | 213 | 838 | 625 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 163 | 833 | 670 |
| iVar3 | (unique, 0x3c500, 4) | ? | — | 838 | 1474 | 636 |
| iVar3 | (unique, 0x3c500, 4) | ? | — | 242 | 838 | 596 |
| iVar3 | (unique, 0x10000308, 4) | ? | — | 833 | 1467 | 634 |
| iVar3 | (unique, 0x1000030c, 4) | ? | — | 833 | 1468 | 635 |
| uVar10 | (unique, 0x23700, 8) | ? | — | 478 | 1072 | 594 |
| uVar10 | (unique, 0x10000310, 8) | ? | — | 1074 | 1469 | 395 |
| uVar10 | (unique, 0x10000318, 8) | ? | — | 1074 | 1470 | 396 |
| uVar10 | (register, 0x4048, 8) | ? | — | 595 | 1451 | 856 |
| uVar10 | (register, 0x4048, 8) | ? | — | 1072 | 1469 | 397 |
| uVar10 | (register, 0x4048, 8) | ? | — | 462 | 1072 | 610 |
| uVar10 | (register, 0x4048, 8) | ? | — | 620 | 1072 | 452 |
| iVar9 | (unique, 0x23d00, 4) | ? | — | 265 | 1294 | 1029 |
| iVar9 | (register, 0x4048, 4) | ? | — | 87 | 1294 | 1207 |
| iVar9 | (register, 0x4048, 4) | ? | — | 1293 | 1294 | 1 |
| iVar9 | (register, 0x4048, 4) | ? | — | 1292 | 1293 | 1 |
| lVar12 | (register, 0x4058, 8) | ? | — | 514 | 1093 | 579 |
| lVar12 | (register, 0x4058, 8) | ? | — | 354 | 1093 | 739 |
| lVar12 | (register, 0x4058, 8) | ? | — | 514 | 1093 | 579 |
| iVar11 | (unique, 0x22f00, 4) | ? | — | 272 | 1298 | 1026 |
| iVar11 | (unique, 0x3c500, 4) | ? | — | 318 | 842 | 524 |
| iVar11 | (unique, 0x3c500, 4) | ? | — | 316 | 842 | 526 |
| iVar11 | (register, 0x4048, 4) | ? | — | 842 | 1340 | 498 |
| iVar11 | (register, 0x4050, 4) | ? | — | 272 | 1298 | 1026 |
| iVar11 | (register, 0x4050, 4) | ? | — | 1297 | 1298 | 1 |
| iVar6 | (unique, 0x10000320, 4) | ? | — | 1304 | 1471 | 167 |
| iVar6 | (unique, 0x10000324, 4) | ? | — | 1304 | 1472 | 168 |
| iVar6 | (register, 0x4000, 4) | ? | — | 105 | 1304 | 1199 |
| uVar5 | (unique, 0x55e00, 4) | ? | — | 318 | 1475 | 1157 |
| iVar8 | (unique, 0x23d00, 4) | ? | — | 197 | 1291 | 1094 |
| iVar8 | (register, 0x4040, 4) | ? | — | 197 | 1289 | 1092 |
| iVar8 | (register, 0x4040, 4) | ? | — | 1288 | 1291 | 3 |
| iVar8 | (register, 0x4040, 4) | ? | — | 287 | 1291 | 1004 |
| iVar8 | (register, 0x4040, 4) | ? | — | 1287 | 1288 | 1 |
| pvVar7 | (register, 0x4000, 8) | ? | — | 289 | 1452 | 1163 |
| pvVar7 | (register, 0x5020, 8) | ? | — | 637 | 1484 | 847 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| image | NVHHDDSImage * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| image | NVHHDDSImage * | (register, 0x4000, 8) |
| pvVar7 | void * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| NVar18 | (register, 0x4088, 4) | 0x42c1a0 | INT_MULT@0x42c1ec, INT_ADD@0x42c1b4, INT_ADD@0x42c1bc, STORE@0x42c1fc, INT_SRIGHT@0x42c... |
| iVar17 | (register, 0x4080, 4) | 0x42c1a0 | INT_ADD@0x42c21c |
| NVar19 | (register, 0x40a0, 4) | 0x42c18c | INT_SLESS@0x42c190, MULTIEQUAL@0x42c234 |
| NVar19 | (register, 0x40a0, 4) | 0x42c234 | MULTIEQUAL@0x42c18c, INT_MULT@0x42c25c |
| iVar14 | (unique, 0x3b200, 4) | 0x42c1dc | INT_MULT@0x42c1e0 |
| iVar14 | (unique, 0x3c500, 4) | 0x42c214 | COPY@0x42c22c |
| iVar14 | (register, 0x4008, 4) | 0x42c1f4 | STORE@0x42c1f4, INT_ADD@0x42c204 |
| pNVar13 | (register, 0x4060, 8) | 0x42c2e0 | PTRADD@0x42c2e8, CAST@0x42c2e8, PTRADD@0x42c2f0 |
| pNVar13 | (register, 0x4090, 8) | 0x42c1a0 | STORE@0x42c1f4, PTRADD@0x42c1f8, PTRADD@0x42c1fc, PTRADD@0x42c228 |
| iVar16 | (unique, 0x3c500, 4) | 0x42c18c | MULTIEQUAL@0x42c18c, INT_SLESS@0x42c23c |
| ppvVar15 | (register, 0x4068, 8) | 0x42c2e0 | PTRADD@0x42c2e0, PTRADD@0x42c2e0, PTRADD@0x42c2e4, LOAD@0x42c2e4, PTRADD@0x42c2fc, PTRA... |
| iVar4 | (unique, 0x3b200, 4) | 0x42c1c8 | INT_SRIGHT@0x42c1d0 |
| iVar3 | (unique, 0x3b200, 4) | 0x42c1c0 | INT_SRIGHT@0x42c1cc |
| iVar3 | (unique, 0x3c500, 4) | 0x42c220 | COPY@0x42c22c |
| uVar10 | (register, 0x4048, 8) | 0x42c31c | INT_SUB@0x42c320, INT_SUB@0x42c324, INT_ADD@0x42c32c, PTRADD@0x42c330 |
| uVar10 | (register, 0x4048, 8) | 0x42c314 | COPY@0x42c318 |
| iVar9 | (register, 0x4048, 4) | 0x42c18c | INT_SEXT@0x42c19c, INT_ADD@0x42c230, MULTIEQUAL@0x42c234 |
| iVar9 | (register, 0x4048, 4) | 0x42c234 | MULTIEQUAL@0x42c18c |
| lVar12 | (register, 0x4058, 8) | 0x42c2e0 | INT_ADD@0x42c2ec |
| iVar11 | (unique, 0x3c500, 4) | 0x42c258 | INT_MULT@0x42c25c |
| iVar11 | (register, 0x4050, 4) | 0x42c18c | INT_ADD@0x42c234 |
| iVar6 | (register, 0x4000, 4) | 0x42c1a0 | INT_MULT@0x42c1ec, INT_ADD@0x42c1a8, INT_ADD@0x42c1b0, STORE@0x42c1f8, INT_SRIGHT@0x42c... |
| iVar8 | (register, 0x4040, 4) | 0x42c1a0 | INT_ADD@0x42c204 |
| iVar8 | (register, 0x4040, 4) | 0x42c18c | MULTIEQUAL@0x42c1a0, MULTIEQUAL@0x42c234 |
| iVar8 | (register, 0x4040, 4) | 0x42c234 | MULTIEQUAL@0x42c18c, INT_SEXT@0x42c240 |

### SSA Def-Use Graph

Nodes: 77 | Edges: 236

## Decompiler AST

Nodes: 516 | Edges: 515

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x42c14c | — |
| block_1 | BlockNode | B1 | 0x42c348 | — |
| block_2 | BlockNode | B2 | 0x42c160 | — |
| block_3 | BlockNode | B3 | 0x42c184 | — |
| block_4 | BlockNode | B4 | 0x42c18c | — |
| block_5 | BlockNode | B5 | 0x42c194 | — |
| block_6 | BlockNode | B6 | 0x42c1a0 | — |
| block_7 | BlockNode | B7 | 0x42c1e8 | — |
| block_8 | BlockNode | B8 | 0x42c1a8 | — |
| block_9 | BlockNode | B9 | 0x42c1c0 | — |
| block_10 | BlockNode | B10 | 0x42c1c0 | — |
| block_11 | BlockNode | B11 | 0x42c1c8 | — |
| block_12 | BlockNode | B12 | 0x42c1c8 | — |
| block_13 | BlockNode | B13 | 0x42c1dc | — |
| block_14 | BlockNode | B14 | 0x42c1dc | — |
| block_15 | BlockNode | B15 | 0x42c1f4 | — |
| block_16 | BlockNode | B16 | 0x42c214 | — |
| block_17 | BlockNode | B17 | 0x42c214 | — |
| block_18 | BlockNode | B18 | 0x42c220 | — |
| block_19 | BlockNode | B19 | 0x42c220 | — |
| block_20 | BlockNode | B20 | 0x42c230 | — |
| block_21 | BlockNode | B21 | 0x42c234 | — |
| block_22 | BlockNode | B22 | 0x42c240 | — |
| block_23 | BlockNode | B23 | 0x42c258 | — |
| block_24 | BlockNode | B24 | 0x42c258 | — |
| block_25 | BlockNode | B25 | 0x42c348 | — |
| block_26 | BlockNode | B26 | 0x42c268 | — |
| block_27 | BlockNode | B27 | 0x42c274 | — |
| block_28 | BlockNode | B28 | 0x42c310 | — |
| block_29 | BlockNode | B29 | 0x42c284 | — |
| block_30 | BlockNode | B30 | 0x42c2cc | — |
| block_31 | BlockNode | B31 | 0x42c2d4 | — |
| block_32 | BlockNode | B32 | 0x42c2e0 | — |
| block_33 | BlockNode | B33 | 0x42c308 | — |
| block_34 | BlockNode | B34 | 0x42c314 | — |
| block_35 | BlockNode | B35 | 0x42c31c | — |
| block_36 | BlockNode | B36 | 0x42c344 | — |
| stmt_0 | StmtNode | assignment | 0x42c15c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x42c15c | 1 |
| expr_3 | ExprNode | None (ram, 0x42c348, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x42c160 | 2 |
| expr_5 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_6 | StmtNode | load | 0x42c160 | 3 |
| expr_7 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x42c160 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x42c160 | 5 |
| expr_11 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x42c164 | 6 |
| expr_13 | ExprNode | (register, 0x4078, 4) (const, 0x6, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x42c168 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x42c16c | 8 |
| expr_17 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x42c170 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x48000, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x42c174 | 10 |
| expr_21 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x42c184 | 11 |
| expr_23 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x42c184 | 12 |
| expr_25 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x42c18c | 13 |
| expr_27 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x47c00, 4), (unique, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x42c18c | 14 |
| expr_29 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (register... | — | — |
| stmt_30 | StmtNode | assignment | 0x42c18c | 15 |
| expr_31 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4), (register... | — | — |
| stmt_32 | StmtNode | assignment | 0x42c18c | 16 |
| expr_33 | ExprNode | (register, 0x4050, 4) (unique, 0x22f00, 4), (register, 0x4050, 4), (register,... | — | — |
| stmt_34 | StmtNode | assignment | 0x42c18c | 17 |
| expr_35 | ExprNode | (unique, 0x3c500, 4) (unique, 0x3c500, 4), (register, 0x4078, 4), (unique, 0x... | — | — |
| stmt_36 | StmtNode | assignment | 0x42c190 | 18 |
| expr_37 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x40a0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x42c190 | 19 |
| expr_39 | ExprNode | None (ram, 0x42c234, 1), (unique, 0x2400, 1) | — | — |
| stmt_40 | StmtNode | load | 0x42c194 | 20 |
| expr_41 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x100000d1, 8) | — | — |
| stmt_42 | StmtNode | load | 0x42c194 | 21 |
| expr_43 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x42c194 | 22 |
| expr_45 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x42c194 | 23 |
| expr_47 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x42c198 | 24 |
| expr_49 | ExprNode | (register, 0x4080, 4) (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x42c19c | 25 |
| expr_51 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x42c19c | 26 |
| expr_53 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4000, 8), (const, 0x330, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x42c19c | 27 |
| expr_55 | ExprNode | (unique, 0x22800, 8) (unique, 0x100000e9, 8), (unique, 0xb700, 8), (const, 0x... | — | — |
| stmt_56 | StmtNode | assignment | 0x42c19c | 28 |
| expr_57 | ExprNode | (unique, 0x10000320, 4) (unique, 0x47c00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x42c19c | 29 |
| expr_59 | ExprNode | (unique, 0x10000328, 4) (unique, 0x48000, 4) | — | — |
| stmt_60 | StmtNode | load | 0x42c1a0 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x42c1a0 | 31 |
| expr_63 | ExprNode | (register, 0x4090, 8) (unique, 0x22800, 8), (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x42c1a0 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x23d00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x42c1a0 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (unique, 0x10000320, 4), (unique, 0x10000324, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x42c1a0 | 34 |
| expr_69 | ExprNode | (register, 0x4088, 4) (unique, 0x10000328, 4), (unique, 0x1000032c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x42c1a0 | 35 |
| expr_71 | ExprNode | (register, 0x4080, 4) (register, 0x4080, 4), (unique, 0x22f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x42c1a0 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x42c1a4 | 37 |
| expr_75 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x42c1a4 | 38 |
| expr_77 | ExprNode | None (ram, 0x42c1e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x42c1a8 | 39 |
| expr_79 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_80 | StmtNode | load | 0x42c1ac | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x42c1ac | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x42c1b0 | 42 |
| expr_85 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x6, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x42c1b4 | 43 |
| expr_87 | ExprNode | (unique, 0x22f00, 4) (register, 0x4088, 4), (const, 0x3, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x42c1b8 | 44 |
| expr_89 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x22f00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x42c1bc | 45 |
| expr_91 | ExprNode | (unique, 0x22f00, 4) (register, 0x4088, 4), (const, 0x6, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x42c1c0 | 46 |
| expr_93 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x42c1c0 | 47 |
| expr_95 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000308, 4), (unique, 0x1000030c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x42c1c0 | 48 |
| expr_97 | ExprNode | (unique, 0x10000308, 4) (unique, 0x22f00, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x42c1c0 | 49 |
| expr_99 | ExprNode | (unique, 0x1000030c, 4) (unique, 0x22f00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x42c1c4 | 50 |
| expr_101 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x22f00, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x42c1c8 | 51 |
| expr_103 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x42c1c8 | 52 |
| expr_105 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000300, 4), (unique, 0x10000304, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x42c1c8 | 53 |
| expr_107 | ExprNode | (unique, 0x10000300, 4) (unique, 0x22f00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x42c1c8 | 54 |
| expr_109 | ExprNode | (unique, 0x10000304, 4) (unique, 0x22f00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x42c1cc | 55 |
| expr_111 | ExprNode | (unique, 0x26500, 4) (unique, 0x3b200, 4), (const, 0x2, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x42c1d0 | 56 |
| expr_113 | ExprNode | (unique, 0x26500, 4) (unique, 0x3b200, 4), (const, 0x2, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x42c1d4 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x83f1, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x42c1d8 | 58 |
| expr_117 | ExprNode | (unique, 0x55e00, 4) (unique, 0x26500, 4), (unique, 0x26500, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x42c1dc | 59 |
| expr_119 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x42c1dc | 60 |
| expr_121 | ExprNode | (unique, 0x3b200, 4) (register, 0x4078, 4), (register, 0x4068, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x42c1dc | 61 |
| expr_123 | ExprNode | (register, 0x4068, 4) (const, 0x10, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x42c1dc | 62 |
| expr_125 | ExprNode | (register, 0x4078, 4) (const, 0x8, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x42c1e0 | 63 |
| expr_127 | ExprNode | (unique, 0x55e00, 4) (unique, 0x55e00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x42c1e4 | 64 |
| expr_129 | ExprNode | None (ram, 0x42c1f4, 1) | — | — |
| stmt_130 | StmtNode | load | 0x42c1e8 | 65 |
| expr_131 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x42c1e8 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x42c1ec | 67 |
| expr_135 | ExprNode | (unique, 0x55e00, 4) (register, 0x4000, 4), (register, 0x4088, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x42c1f0 | 68 |
| expr_137 | ExprNode | (unique, 0x55e00, 4) (unique, 0x55e00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_138 | StmtNode | store | 0x42c1f4 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (register, 0x4090, 8), (register, 0x4008, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x42c1f4 | 70 |
| expr_141 | ExprNode | (register, 0x4008, 4) (unique, 0x55e00, 4), (unique, 0x55e00, 4) | — | — |
| stmt_142 | StmtNode | store | 0x42c1f8 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x42c1f8 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4090, 8), (const, 0x60, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | store | 0x42c1fc | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4088, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x42c1fc | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4090, 8), (const, 0xc0, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | load | 0x42c200 | 75 |
| expr_151 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x42c200 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x42c204 | 77 |
| expr_155 | ExprNode | (unique, 0x23d00, 4) (register, 0x4008, 4), (register, 0x4040, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x42c208 | 78 |
| expr_157 | ExprNode | (unique, 0x26500, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x42c20c | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x42c210 | 80 |
| expr_161 | ExprNode | (unique, 0x26500, 4) (register, 0x4088, 4), (const, 0x1, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x42c214 | 81 |
| expr_163 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x42c214 | 82 |
| expr_165 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x42c214 | 83 |
| expr_167 | ExprNode | (unique, 0x3c500, 4) (unique, 0x26500, 4), (unique, 0x3c500, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x42c218 | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (register, 0x4088, 4), (const, 0x1, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x42c21c | 85 |
| expr_171 | ExprNode | (unique, 0x22f00, 4) (register, 0x4080, 4), (const, 0x1, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x42c220 | 86 |
| expr_173 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x42c220 | 87 |
| expr_175 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x42c220 | 88 |
| expr_177 | ExprNode | (unique, 0x3c500, 4) (unique, 0x26500, 4), (unique, 0x3c500, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x42c228 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (register, 0x4090, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x42c22c | 90 |
| expr_181 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x42c22c | 91 |
| expr_183 | ExprNode | None (ram, 0x42c1a0, 1), (unique, 0x2400, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x42c22c | 92 |
| expr_185 | ExprNode | (unique, 0x10000324, 4) (unique, 0x3c500, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x42c22c | 93 |
| expr_187 | ExprNode | (unique, 0x1000032c, 4) (unique, 0x3c500, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x42c230 | 94 |
| expr_189 | ExprNode | (unique, 0x23d00, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x42c234 | 95 |
| expr_191 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x42c234 | 96 |
| expr_193 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x42c234 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x23d00, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x42c234 | 98 |
| expr_197 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x23d00, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x42c23c | 99 |
| expr_199 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x3c500, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x42c23c | 100 |
| expr_201 | ExprNode | None (ram, 0x42c18c, 1), (unique, 0x2400, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x42c240 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 4) | — | — |
| stmt_204 | StmtNode | call | 0x42c244 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | load | 0x42c248 | 103 |
| expr_207 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x42c248 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x42c24c | 105 |
| expr_211 | ExprNode | (register, 0x4048, 4) (const, 0x6, 4) | — | — |
| stmt_212 | StmtNode | store | 0x42c250 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8) | — | — |
| stmt_214 | StmtNode | store | 0x42c250 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x42c250 | 108 |
| expr_217 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x42c250 | 109 |
| expr_219 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x42c254 | 110 |
| expr_221 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x42c258 | 111 |
| expr_223 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x42c258 | 112 |
| expr_225 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x42c258 | 113 |
| expr_227 | ExprNode | (unique, 0x3c500, 4) (register, 0x4048, 4), (unique, 0x3c500, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x42c25c | 114 |
| expr_229 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3c500, 4), (register, 0x40a0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x42c25c | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (unique, 0x55e00, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x42c264 | 116 |
| expr_233 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000330, 4), (const, 0x2, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x42c264 | 117 |
| expr_235 | ExprNode | None (ram, 0x42c348, 1), (unique, 0x2400, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x42c264 | 118 |
| expr_237 | ExprNode | (unique, 0x10000330, 4) (unique, 0x55e00, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x42c268 | 119 |
| expr_239 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x42c26c | 120 |
| expr_241 | ExprNode | (register, 0x105, 1) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x42c270 | 121 |
| expr_243 | ExprNode | None (ram, 0x42c310, 1), (register, 0x105, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x42c274 | 122 |
| expr_245 | ExprNode | (unique, 0x22f00, 4) (unique, 0x55e00, 4), (const, 0x3, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x42c278 | 123 |
| expr_247 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0x3, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x42c278 | 124 |
| expr_249 | ExprNode | (register, 0x4050, 8) (unique, 0x24300, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x42c27c | 125 |
| expr_251 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 8), (register, 0x4050, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x42c280 | 126 |
| expr_253 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x42c280 | 127 |
| expr_255 | ExprNode | None (ram, 0x42c310, 1), (unique, 0x31600, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x42c284 | 128 |
| expr_257 | ExprNode | (unique, 0xab00, 8) (unique, 0x55e00, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x42c288 | 129 |
| expr_259 | ExprNode | (unique, 0x10000151, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x42c288 | 130 |
| expr_261 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000151, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x42c28c | 131 |
| expr_263 | ExprNode | (unique, 0x10000169, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x42c28c | 132 |
| expr_265 | ExprNode | (unique, 0x10000291, 8) (unique, 0xab00, 8), (const, 0x1, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x42c28c | 133 |
| expr_267 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000169, 8), (unique, 0x10000291, 8), (const... | — | — |
| stmt_268 | StmtNode | assignment | 0x42c290 | 134 |
| expr_269 | ExprNode | (unique, 0xab00, 8) (unique, 0x55e00, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x42c294 | 135 |
| expr_271 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x42c29c | 136 |
| expr_273 | ExprNode | (unique, 0x10000191, 8) (register, 0x4000, 8), (const, 0x330, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x42c29c | 137 |
| expr_275 | ExprNode | (unique, 0x100002a1, 8) (unique, 0xab00, 8), (const, 0x1, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x42c29c | 138 |
| expr_277 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000191, 8), (unique, 0x100002a1, 8), (const... | — | — |
| stmt_278 | StmtNode | assignment | 0x42c2a0 | 139 |
| expr_279 | ExprNode | (unique, 0x4f00, 1) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x42c2a8 | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x330, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x42c2ac | 141 |
| expr_283 | ExprNode | (unique, 0x4f00, 1) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x42c2b8 | 142 |
| expr_285 | ExprNode | (unique, 0x4f00, 1) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x42c2c0 | 143 |
| expr_287 | ExprNode | (unique, 0x4f00, 1) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x42c2c4 | 144 |
| expr_289 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x42c2c8 | 145 |
| expr_291 | ExprNode | None (ram, 0x42c314, 1), (unique, 0x100002e9, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x42c2c8 | 146 |
| expr_293 | ExprNode | (unique, 0x100002e9, 1) (unique, 0x4f00, 1), (unique, 0x4f00, 1) | — | — |
| stmt_294 | StmtNode | branch | 0x42c2d0 | 147 |
| expr_295 | ExprNode | None (ram, 0x42c314, 1), (unique, 0x100002ec, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x42c2d0 | 148 |
| expr_297 | ExprNode | (unique, 0x100002ec, 1) (unique, 0x4f00, 1), (unique, 0x4f00, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x42c2d4 | 149 |
| expr_299 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x42c2d8 | 150 |
| expr_301 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4000, 8), (const, 0x330, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x42c2d8 | 151 |
| expr_303 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001a9, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x42c2dc | 152 |
| expr_305 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x42c2dc | 153 |
| expr_307 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001b9, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | load | 0x42c2e0 | 154 |
| expr_309 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000009, 8) | — | — |
| stmt_310 | StmtNode | load | 0x42c2e0 | 155 |
| expr_311 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x42c2e0 | 156 |
| expr_313 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x42c2e0 | 157 |
| expr_315 | ExprNode | (register, 0x4060, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x42c2e0 | 158 |
| expr_317 | ExprNode | (register, 0x4068, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x42c2e0 | 159 |
| expr_319 | ExprNode | (unique, 0xcb00, 8) (register, 0x4068, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_320 | StmtNode | assignment | 0x42c2e0 | 160 |
| expr_321 | ExprNode | (unique, 0x10000009, 8) (register, 0x4068, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_322 | StmtNode | load | 0x42c2e4 | 161 |
| expr_323 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_324 | StmtNode | load | 0x42c2e4 | 162 |
| expr_325 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x42c2e4 | 163 |
| expr_327 | ExprNode | (unique, 0xcb00, 8) (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_328 | StmtNode | load | 0x42c2e8 | 164 |
| expr_329 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x10000334, 8) | — | — |
| stmt_330 | StmtNode | load | 0x42c2e8 | 165 |
| expr_331 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x1000033c, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x42c2e8 | 166 |
| expr_333 | ExprNode | (unique, 0xef00, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_334 | StmtNode | assignment | 0x42c2e8 | 167 |
| expr_335 | ExprNode | (unique, 0x10000334, 8) (unique, 0xef00, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x42c2e8 | 168 |
| expr_337 | ExprNode | (unique, 0x1000033c, 8) (register, 0x4060, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x42c2ec | 169 |
| expr_339 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x42c2f0 | 170 |
| expr_341 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x42c2f4 | 171 |
| expr_343 | ExprNode | (register, 0x4800, 8) (register, 0x5040, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x42c2f4 | 172 |
| expr_345 | ExprNode | (register, 0x4808, 8) (register, 0x5044, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x42c2f4 | 173 |
| expr_347 | ExprNode | (unique, 0x10000354, 8) (unique, 0x1000034c, 8), (register, 0x4800, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x42c2f4 | 174 |
| expr_349 | ExprNode | (unique, 0x10000364, 8) (unique, 0x1000035c, 8), (register, 0x4808, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x42c2f4 | 175 |
| expr_351 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x42c2f4 | 176 |
| expr_353 | ExprNode | (register, 0x5044, 4) (unique, 0x100002f0, 8), (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x42c2f4 | 177 |
| expr_355 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x10000344, 8), (const, 0x20, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x42c2f4 | 178 |
| expr_357 | ExprNode | (unique, 0x10000344, 8) (register, 0x5040, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x42c2f4 | 179 |
| expr_359 | ExprNode | (unique, 0x1000034c, 8) (register, 0x5000, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x42c2f4 | 180 |
| expr_361 | ExprNode | (register, 0x5000, 8) (unique, 0x10000354, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x42c2f4 | 181 |
| expr_363 | ExprNode | (unique, 0x1000035c, 8) (register, 0x5008, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x42c2f4 | 182 |
| expr_365 | ExprNode | (register, 0x5008, 8) (unique, 0x10000364, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x42c2f8 | 183 |
| expr_367 | ExprNode | (register, 0x4800, 8) (register, 0x5060, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x42c2f8 | 184 |
| expr_369 | ExprNode | (register, 0x4808, 8) (register, 0x5064, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x42c2f8 | 185 |
| expr_371 | ExprNode | (unique, 0x1000037c, 8) (unique, 0x10000374, 8), (register, 0x4800, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x42c2f8 | 186 |
| expr_373 | ExprNode | (unique, 0x1000038c, 8) (unique, 0x10000384, 8), (register, 0x4808, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x42c2f8 | 187 |
| expr_375 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x42c2f8 | 188 |
| expr_377 | ExprNode | (register, 0x5064, 4) (unique, 0x100002f8, 8), (const, 0x0, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x42c2f8 | 189 |
| expr_379 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x1000036c, 8), (const, 0x20, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x42c2f8 | 190 |
| expr_381 | ExprNode | (unique, 0x1000036c, 8) (register, 0x5060, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x42c2f8 | 191 |
| expr_383 | ExprNode | (unique, 0x10000374, 8) (register, 0x5020, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x42c2f8 | 192 |
| expr_385 | ExprNode | (register, 0x5020, 8) (unique, 0x1000037c, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x42c2f8 | 193 |
| expr_387 | ExprNode | (unique, 0x10000384, 8) (register, 0x5028, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x42c2f8 | 194 |
| expr_389 | ExprNode | (register, 0x5028, 8) (unique, 0x1000038c, 8) | — | — |
| stmt_390 | StmtNode | store | 0x42c2fc | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000011, 8), (register, 0x5008, 8) | — | — |
| stmt_392 | StmtNode | store | 0x42c2fc | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 8) | — | — |
| stmt_394 | StmtNode | store | 0x42c2fc | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000021, 8), (register, 0x5028, 8) | — | — |
| stmt_396 | StmtNode | store | 0x42c2fc | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (register, 0x4068, 8), (register, 0x5020, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x42c2fc | 199 |
| expr_399 | ExprNode | (unique, 0xef00, 8) (register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_400 | StmtNode | assignment | 0x42c2fc | 200 |
| expr_401 | ExprNode | (unique, 0x10000011, 8) (register, 0x4068, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_402 | StmtNode | assignment | 0x42c2fc | 201 |
| expr_403 | ExprNode | (unique, 0x10000021, 8) (register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x42c300 | 202 |
| expr_405 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x42c304 | 203 |
| expr_407 | ExprNode | (unique, 0x31400, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | branch | 0x42c304 | 204 |
| expr_409 | ExprNode | None (ram, 0x42c2e0, 1), (unique, 0x31400, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x42c308 | 205 |
| expr_411 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_412 | StmtNode | branch | 0x42c308 | 206 |
| expr_413 | ExprNode | None (ram, 0x42c314, 1), (unique, 0x31300, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x42c310 | 207 |
| expr_415 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x42c314 | 208 |
| expr_417 | ExprNode | (register, 0x4040, 8) (unique, 0x55e00, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x42c314 | 209 |
| expr_419 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (unique, ... | — | — |
| stmt_420 | StmtNode | assignment | 0x42c318 | 210 |
| expr_421 | ExprNode | (unique, 0x10000310, 8) (register, 0x4048, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x42c31c | 211 |
| expr_423 | ExprNode | (register, 0x4048, 8) (unique, 0x10000310, 8), (unique, 0x10000318, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x42c320 | 212 |
| expr_425 | ExprNode | (unique, 0x10000239, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x42c320 | 213 |
| expr_427 | ExprNode | (unique, 0x100002c1, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x42c320 | 214 |
| expr_429 | ExprNode | (register, 0x4068, 8) (unique, 0x10000239, 8), (unique, 0x100002c1, 8), (cons... | — | — |
| stmt_430 | StmtNode | load | 0x42c324 | 215 |
| expr_431 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x42c324 | 216 |
| expr_433 | ExprNode | (register, 0x4060, 8) (unique, 0x4d100, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x42c324 | 217 |
| expr_435 | ExprNode | (unique, 0x10000251, 8) (register, 0x4000, 8), (const, 0x330, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x42c324 | 218 |
| expr_437 | ExprNode | (unique, 0x100002d1, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x42c324 | 219 |
| expr_439 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000251, 8), (unique, 0x100002d1, 8), (const,... | — | — |
| stmt_440 | StmtNode | load | 0x42c328 | 220 |
| expr_441 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x42c32c | 221 |
| expr_443 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x42c330 | 222 |
| expr_445 | ExprNode | (unique, 0x10000269, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x42c330 | 223 |
| expr_447 | ExprNode | (register, 0x4058, 8) (unique, 0x10000269, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_448 | StmtNode | assignment | 0x42c334 | 224 |
| expr_449 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x42c338 | 225 |
| expr_451 | ExprNode | (unique, 0x1000039c, 8) (unique, 0x10000394, 8), (register, 0x4060, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x42c338 | 226 |
| expr_453 | ExprNode | (unique, 0x10000394, 8) (register, 0x4068, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x42c338 | 227 |
| expr_455 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000039c, 8) | — | — |
| stmt_456 | StmtNode | store | 0x42c33c | 228 |
| expr_457 | ExprNode | None (const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x24100, 8) | — | — |
| stmt_458 | StmtNode | branch | 0x42c340 | 229 |
| expr_459 | ExprNode | None (ram, 0x42c31c, 1), (register, 0x108, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x42c340 | 230 |
| expr_461 | ExprNode | (unique, 0x10000318, 8) (unique, 0x23700, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x42c15c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x42c15c | if ((unique, 0x31600, 1)) goto (ram, 0x42c348, 1) |  | (ram, 0x42c348, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x42c160 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 3 | 0x42c160 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 4 | 0x42c160 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x42c160 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 6 | 0x42c164 | (register, 0x4078, 4) = copy((const, 0x6, 4)) | (register, 0x4078, 4) | (const, 0x6, 4) | inferred |
| 7 | 0x42c168 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x42c16c | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x42c170 | (register, 0x108, 1) = int_equal((unique, 0x48000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48000, 4), (const, 0x0, 4) | inferred |
| 10 | 0x42c174 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x42c184 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 12 | 0x42c184 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 13 | 0x42c18c | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x47c00, 4), (unique, 0x47c00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x47c00, 4), (unique, 0x47c00, 4) | inferred |
| 14 | 0x42c18c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 15 | 0x42c18c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 16 | 0x42c18c | (register, 0x4050, 4) = phi((unique, 0x22f00, 4), (register, 0x4050, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x22f00, 4), (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 17 | 0x42c18c | (unique, 0x3c500, 4) = phi((unique, 0x3c500, 4), (register, 0x4078, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x3c500, 4), (register, 0x4078, 4), (unique, 0x3c500, 4) | inferred |
| 18 | 0x42c190 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x40a0, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x40a0, 4) | inferred |
| 19 | 0x42c190 | if ((unique, 0x2400, 1)) goto (ram, 0x42c234, 1) |  | (ram, 0x42c234, 1), (unique, 0x2400, 1) | inferred |
| 20 | 0x42c194 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100000d1, 8) | exact |
| 21 | 0x42c194 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 22 | 0x42c194 | (unique, 0x100000d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x42c194 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 24 | 0x42c198 | (register, 0x4080, 4) = copy((const, 0x0, 4)) | (register, 0x4080, 4) | (const, 0x0, 4) | inferred |
| 25 | 0x42c19c | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 26 | 0x42c19c | (unique, 0x100000e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x330, 8)) | (unique, 0x100000e9, 8) | (register, 0x4000, 8), (const, 0x330, 8) | inferred |
| 27 | 0x42c19c | (unique, 0x22800, 8) = ptradd((unique, 0x100000e9, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0x22800, 8) | (unique, 0x100000e9, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 28 | 0x42c19c | (unique, 0x10000320, 4) = copy((unique, 0x47c00, 4)) | (unique, 0x10000320, 4) | (unique, 0x47c00, 4) | inferred |
| 29 | 0x42c19c | (unique, 0x10000328, 4) = copy((unique, 0x48000, 4)) | (unique, 0x10000328, 4) | (unique, 0x48000, 4) | inferred |
| 30 | 0x42c1a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x42c1a0 | (register, 0x4090, 8) = phi((unique, 0x22800, 8), (unique, 0x23700, 8)) | (register, 0x4090, 8) | (unique, 0x22800, 8), (unique, 0x23700, 8) | inferred |
| 32 | 0x42c1a0 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x23d00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x23d00, 4) | inferred |
| 33 | 0x42c1a0 | (register, 0x4000, 4) = phi((unique, 0x10000320, 4), (unique, 0x10000324, 4)) | (register, 0x4000, 4) | (unique, 0x10000320, 4), (unique, 0x10000324, 4) | inferred |
| 34 | 0x42c1a0 | (register, 0x4088, 4) = phi((unique, 0x10000328, 4), (unique, 0x1000032c, 4)) | (register, 0x4088, 4) | (unique, 0x10000328, 4), (unique, 0x1000032c, 4) | inferred |
| 35 | 0x42c1a0 | (register, 0x4080, 4) = phi((register, 0x4080, 4), (unique, 0x22f00, 4)) | (register, 0x4080, 4) | (register, 0x4080, 4), (unique, 0x22f00, 4) | inferred |
| 36 | 0x42c1a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 37 | 0x42c1a4 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 38 | 0x42c1a4 | if ((unique, 0x31500, 1)) goto (ram, 0x42c1e8, 1) |  | (ram, 0x42c1e8, 1), (unique, 0x31500, 1) | inferred |
| 39 | 0x42c1a8 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x3, 4) | exact |
| 40 | 0x42c1ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x42c1ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 42 | 0x42c1b0 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x6, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x6, 4) | exact |
| 43 | 0x42c1b4 | (unique, 0x22f00, 4) = (register, 0x4088, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4088, 4), (const, 0x3, 4) | exact |
| 44 | 0x42c1b8 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x22f00, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x22f00, 4) | inferred |
| 45 | 0x42c1bc | (unique, 0x22f00, 4) = (register, 0x4088, 4) + (const, 0x6, 4) | (unique, 0x22f00, 4) | (register, 0x4088, 4), (const, 0x6, 4) | exact |
| 46 | 0x42c1c0 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 47 | 0x42c1c0 | (unique, 0x3b200, 4) = phi((unique, 0x10000308, 4), (unique, 0x1000030c, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000308, 4), (unique, 0x1000030c, 4) | inferred |
| 48 | 0x42c1c0 | (unique, 0x10000308, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000308, 4) | (unique, 0x22f00, 4) | inferred |
| 49 | 0x42c1c0 | (unique, 0x1000030c, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000030c, 4) | (unique, 0x22f00, 4) | inferred |
| 50 | 0x42c1c4 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x22f00, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x22f00, 4) | inferred |
| 51 | 0x42c1c8 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 52 | 0x42c1c8 | (unique, 0x3b200, 4) = phi((unique, 0x10000300, 4), (unique, 0x10000304, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000300, 4), (unique, 0x10000304, 4) | inferred |
| 53 | 0x42c1c8 | (unique, 0x10000300, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000300, 4) | (unique, 0x22f00, 4) | inferred |
| 54 | 0x42c1c8 | (unique, 0x10000304, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000304, 4) | (unique, 0x22f00, 4) | inferred |
| 55 | 0x42c1cc | (unique, 0x26500, 4) = int_sright((unique, 0x3b200, 4), (const, 0x2, 4)) | (unique, 0x26500, 4) | (unique, 0x3b200, 4), (const, 0x2, 4) | inferred |
| 56 | 0x42c1d0 | (unique, 0x26500, 4) = int_sright((unique, 0x3b200, 4), (const, 0x2, 4)) | (unique, 0x26500, 4) | (unique, 0x3b200, 4), (const, 0x2, 4) | inferred |
| 57 | 0x42c1d4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x83f1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x83f1, 4) | inferred |
| 58 | 0x42c1d8 | (unique, 0x55e00, 4) = int_mult((unique, 0x26500, 4), (unique, 0x26500, 4)) | (unique, 0x55e00, 4) | (unique, 0x26500, 4), (unique, 0x26500, 4) | inferred |
| 59 | 0x42c1dc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 60 | 0x42c1dc | (unique, 0x3b200, 4) = phi((register, 0x4078, 4), (register, 0x4068, 4)) | (unique, 0x3b200, 4) | (register, 0x4078, 4), (register, 0x4068, 4) | inferred |
| 61 | 0x42c1dc | (register, 0x4068, 4) = copy((const, 0x10, 4)) | (register, 0x4068, 4) | (const, 0x10, 4) | inferred |
| 62 | 0x42c1dc | (register, 0x4078, 4) = copy((const, 0x8, 4)) | (register, 0x4078, 4) | (const, 0x8, 4) | inferred |
| 63 | 0x42c1e0 | (unique, 0x55e00, 4) = int_mult((unique, 0x55e00, 4), (unique, 0x3b200, 4)) | (unique, 0x55e00, 4) | (unique, 0x55e00, 4), (unique, 0x3b200, 4) | inferred |
| 64 | 0x42c1e4 | branch((ram, 0x42c1f4, 1)) |  | (ram, 0x42c1f4, 1) | inferred |
| 65 | 0x42c1e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x42c1e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 67 | 0x42c1ec | (unique, 0x55e00, 4) = int_mult((register, 0x4000, 4), (register, 0x4088, 4)) | (unique, 0x55e00, 4) | (register, 0x4000, 4), (register, 0x4088, 4) | inferred |
| 68 | 0x42c1f0 | (unique, 0x55e00, 4) = int_mult((unique, 0x55e00, 4), (unique, 0x48f00, 4)) | (unique, 0x55e00, 4) | (unique, 0x55e00, 4), (unique, 0x48f00, 4) | inferred |
| 69 | 0x42c1f4 | *((register, 0x4090, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (register, 0x4090, 8), (register, 0x4008, 4) | exact |
| 70 | 0x42c1f4 | (register, 0x4008, 4) = phi((unique, 0x55e00, 4), (unique, 0x55e00, 4)) | (register, 0x4008, 4) | (unique, 0x55e00, 4), (unique, 0x55e00, 4) | inferred |
| 71 | 0x42c1f8 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 72 | 0x42c1f8 | (unique, 0xc000, 8) = ptradd((register, 0x4090, 8), (const, 0x60, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4090, 8), (const, 0x60, 8), (const, 0x4, 8) | inferred |
| 73 | 0x42c1fc | *((unique, 0xc000, 8)) = (register, 0x4088, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4088, 4) | exact |
| 74 | 0x42c1fc | (unique, 0xc000, 8) = ptradd((register, 0x4090, 8), (const, 0xc0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4090, 8), (const, 0xc0, 8), (const, 0x4, 8) | inferred |
| 75 | 0x42c200 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x42c200 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 77 | 0x42c204 | (unique, 0x23d00, 4) = (register, 0x4008, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (register, 0x4040, 4) | exact |
| 78 | 0x42c208 | (unique, 0x26500, 4) = int_sright((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 79 | 0x42c20c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 80 | 0x42c210 | (unique, 0x26500, 4) = int_sright((register, 0x4088, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (register, 0x4088, 4), (const, 0x1, 4) | inferred |
| 81 | 0x42c214 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 82 | 0x42c214 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 83 | 0x42c214 | (unique, 0x3c500, 4) = phi((unique, 0x26500, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x26500, 4), (unique, 0x3c500, 4) | inferred |
| 84 | 0x42c218 | (register, 0x108, 1) = int_equal((register, 0x4088, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4088, 4), (const, 0x1, 4) | inferred |
| 85 | 0x42c21c | (unique, 0x22f00, 4) = (register, 0x4080, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4080, 4), (const, 0x1, 4) | exact |
| 86 | 0x42c220 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 87 | 0x42c220 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 88 | 0x42c220 | (unique, 0x3c500, 4) = phi((unique, 0x26500, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x26500, 4), (unique, 0x3c500, 4) | inferred |
| 89 | 0x42c228 | (unique, 0x23700, 8) = ptradd((register, 0x4090, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4090, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 90 | 0x42c22c | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 91 | 0x42c22c | if ((unique, 0x2400, 1)) goto (ram, 0x42c1a0, 1) |  | (ram, 0x42c1a0, 1), (unique, 0x2400, 1) | inferred |
| 92 | 0x42c22c | (unique, 0x10000324, 4) = copy((unique, 0x3c500, 4)) | (unique, 0x10000324, 4) | (unique, 0x3c500, 4) | inferred |
| 93 | 0x42c22c | (unique, 0x1000032c, 4) = copy((unique, 0x3c500, 4)) | (unique, 0x1000032c, 4) | (unique, 0x3c500, 4) | inferred |
| 94 | 0x42c230 | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (unique, 0x22f00, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | exact |
| 95 | 0x42c234 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 96 | 0x42c234 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x48f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x48f00, 4) | inferred |
| 97 | 0x42c234 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x23d00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x23d00, 4) | inferred |
| 98 | 0x42c234 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x23d00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x23d00, 4) | inferred |
| 99 | 0x42c23c | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x3c500, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x3c500, 4) | inferred |
| 100 | 0x42c23c | if ((unique, 0x2400, 1)) goto (ram, 0x42c18c, 1) |  | (ram, 0x42c18c, 1), (unique, 0x2400, 1) | inferred |
| 101 | 0x42c240 | (register, 0x4000, 8) = int_sext((register, 0x4040, 4)) | (register, 0x4000, 8) | (register, 0x4040, 4) | inferred |
| 102 | 0x42c244 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (register, 0x4000, 8) | inferred |
| 103 | 0x42c248 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 104 | 0x42c248 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 105 | 0x42c24c | (register, 0x4048, 4) = copy((const, 0x6, 4)) | (register, 0x4048, 4) | (const, 0x6, 4) | inferred |
| 106 | 0x42c250 | *((unique, 0xef00, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8) | exact |
| 107 | 0x42c250 | *((unique, 0x74100, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8) | exact |
| 108 | 0x42c250 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 109 | 0x42c250 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 110 | 0x42c254 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 111 | 0x42c258 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 112 | 0x42c258 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 113 | 0x42c258 | (unique, 0x3c500, 4) = phi((register, 0x4048, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (register, 0x4048, 4), (unique, 0x3c500, 4) | inferred |
| 114 | 0x42c25c | (unique, 0x55e00, 4) = int_mult((unique, 0x3c500, 4), (register, 0x40a0, 4)) | (unique, 0x55e00, 4) | (unique, 0x3c500, 4), (register, 0x40a0, 4) | inferred |
| 115 | 0x42c25c | (register, 0x4040, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x4040, 8) | (unique, 0x55e00, 4) | inferred |
| 116 | 0x42c264 | (unique, 0x2400, 1) = int_sless((unique, 0x10000330, 4), (const, 0x2, 4)) | (unique, 0x2400, 1) | (unique, 0x10000330, 4), (const, 0x2, 4) | inferred |
| 117 | 0x42c264 | if ((unique, 0x2400, 1)) goto (ram, 0x42c348, 1) |  | (ram, 0x42c348, 1), (unique, 0x2400, 1) | inferred |
| 118 | 0x42c264 | (unique, 0x10000330, 4) = cast((unique, 0x55e00, 4)) | (unique, 0x10000330, 4) | (unique, 0x55e00, 4) | inferred |
| 119 | 0x42c268 | (register, 0x4048, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 120 | 0x42c26c | (register, 0x105, 1) = int_less((register, 0x4048, 8), (const, 0x4, 8)) | (register, 0x105, 1) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 121 | 0x42c270 | if ((register, 0x105, 1)) goto (ram, 0x42c310, 1) |  | (ram, 0x42c310, 1), (register, 0x105, 1) | inferred |
| 122 | 0x42c274 | (unique, 0x22f00, 4) = (unique, 0x55e00, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x55e00, 4), (const, 0x3, 4) | exact |
| 123 | 0x42c278 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 124 | 0x42c278 | (register, 0x4050, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4050, 8) | (unique, 0x24300, 4) | inferred |
| 125 | 0x42c27c | (register, 0x4058, 8) = (register, 0x4048, 8) - (register, 0x4050, 8) | (register, 0x4058, 8) | (register, 0x4048, 8), (register, 0x4050, 8) | exact |
| 126 | 0x42c280 | (unique, 0x31600, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 127 | 0x42c280 | if ((unique, 0x31600, 1)) goto (ram, 0x42c310, 1) |  | (ram, 0x42c310, 1), (unique, 0x31600, 1) | inferred |
| 128 | 0x42c284 | (unique, 0xab00, 8) = int_zext((unique, 0x55e00, 4)) | (unique, 0xab00, 8) | (unique, 0x55e00, 4) | inferred |
| 129 | 0x42c288 | (unique, 0x10000151, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000151, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 130 | 0x42c288 | (unique, 0x23700, 8) = ptradd((unique, 0x10000151, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000151, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 131 | 0x42c28c | (unique, 0x10000169, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000169, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 132 | 0x42c28c | (unique, 0x10000291, 8) = (unique, 0xab00, 8) - (const, 0x1, 8) | (unique, 0x10000291, 8) | (unique, 0xab00, 8), (const, 0x1, 8) | exact |
| 133 | 0x42c28c | (unique, 0x23700, 8) = ptradd((unique, 0x10000169, 8), (unique, 0x10000291, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000169, 8), (unique, 0x10000291, 8), (const, 0x8, 8) | inferred |
| 134 | 0x42c290 | (unique, 0xab00, 8) = int_zext((unique, 0x55e00, 4)) | (unique, 0xab00, 8) | (unique, 0x55e00, 4) | inferred |
| 135 | 0x42c294 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 136 | 0x42c29c | (unique, 0x10000191, 8) = ptrsub((register, 0x4000, 8), (const, 0x330, 8)) | (unique, 0x10000191, 8) | (register, 0x4000, 8), (const, 0x330, 8) | inferred |
| 137 | 0x42c29c | (unique, 0x100002a1, 8) = (unique, 0xab00, 8) - (const, 0x1, 8) | (unique, 0x100002a1, 8) | (unique, 0xab00, 8), (const, 0x1, 8) | exact |
| 138 | 0x42c29c | (unique, 0x23700, 8) = ptradd((unique, 0x10000191, 8), (unique, 0x100002a1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000191, 8), (unique, 0x100002a1, 8), (const, 0x4, 8) | inferred |
| 139 | 0x42c2a0 | (unique, 0x4f00, 1) = int_lessequal((unique, 0x23700, 8), (unique, 0x23700, 8)) | (unique, 0x4f00, 1) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 140 | 0x42c2a8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x330, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x330, 8) | inferred |
| 141 | 0x42c2ac | (unique, 0x4f00, 1) = int_lessequal((unique, 0x23700, 8), (unique, 0x23700, 8)) | (unique, 0x4f00, 1) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 142 | 0x42c2b8 | (unique, 0x4f00, 1) = int_lessequal((unique, 0x23700, 8), (unique, 0x23700, 8)) | (unique, 0x4f00, 1) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 143 | 0x42c2c0 | (unique, 0x4f00, 1) = int_lessequal((unique, 0x23700, 8), (unique, 0x23700, 8)) | (unique, 0x4f00, 1) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 144 | 0x42c2c4 | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 145 | 0x42c2c8 | if ((unique, 0x100002e9, 1)) goto (ram, 0x42c314, 1) |  | (ram, 0x42c314, 1), (unique, 0x100002e9, 1) | inferred |
| 146 | 0x42c2c8 | (unique, 0x100002e9, 1) = bool_or((unique, 0x4f00, 1), (unique, 0x4f00, 1)) | (unique, 0x100002e9, 1) | (unique, 0x4f00, 1), (unique, 0x4f00, 1) | inferred |
| 147 | 0x42c2d0 | if ((unique, 0x100002ec, 1)) goto (ram, 0x42c314, 1) |  | (ram, 0x42c314, 1), (unique, 0x100002ec, 1) | inferred |
| 148 | 0x42c2d0 | (unique, 0x100002ec, 1) = bool_or((unique, 0x4f00, 1), (unique, 0x4f00, 1)) | (unique, 0x100002ec, 1) | (unique, 0x4f00, 1), (unique, 0x4f00, 1) | inferred |
| 149 | 0x42c2d4 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 150 | 0x42c2d8 | (unique, 0x100001a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x330, 8)) | (unique, 0x100001a9, 8) | (register, 0x4000, 8), (const, 0x330, 8) | inferred |
| 151 | 0x42c2d8 | (unique, 0x23700, 8) = ptradd((unique, 0x100001a9, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100001a9, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 152 | 0x42c2dc | (unique, 0x100001b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100001b9, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 153 | 0x42c2dc | (unique, 0x23700, 8) = ptradd((unique, 0x100001b9, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001b9, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 154 | 0x42c2e0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000009, 8) | exact |
| 155 | 0x42c2e0 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 156 | 0x42c2e0 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 157 | 0x42c2e0 | (register, 0x4060, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 158 | 0x42c2e0 | (register, 0x4068, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 159 | 0x42c2e0 | (unique, 0xcb00, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8) | inferred |
| 160 | 0x42c2e0 | (unique, 0x10000009, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (unique, 0x10000009, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8) | inferred |
| 161 | 0x42c2e4 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 162 | 0x42c2e4 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 163 | 0x42c2e4 | (unique, 0xcb00, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 164 | 0x42c2e8 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x10000334, 8) | exact |
| 165 | 0x42c2e8 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x1000033c, 8) | exact |
| 166 | 0x42c2e8 | (unique, 0xef00, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 167 | 0x42c2e8 | (unique, 0x10000334, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000334, 8) | (unique, 0xef00, 8) | inferred |
| 168 | 0x42c2e8 | (unique, 0x1000033c, 8) = cast((register, 0x4060, 8)) | (unique, 0x1000033c, 8) | (register, 0x4060, 8) | inferred |
| 169 | 0x42c2ec | (register, 0x4058, 8) = (register, 0x4058, 8) + (const, 0xfffffffffffffffc, 8) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 170 | 0x42c2f0 | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 171 | 0x42c2f4 | (register, 0x4800, 8) = int_sext((register, 0x5040, 4)) | (register, 0x4800, 8) | (register, 0x5040, 4) | inferred |
| 172 | 0x42c2f4 | (register, 0x4808, 8) = int_sext((register, 0x5044, 4)) | (register, 0x4808, 8) | (register, 0x5044, 4) | inferred |
| 173 | 0x42c2f4 | (unique, 0x10000354, 8) = (unique, 0x1000034c, 8) + (register, 0x4800, 8) | (unique, 0x10000354, 8) | (unique, 0x1000034c, 8), (register, 0x4800, 8) | exact |
| 174 | 0x42c2f4 | (unique, 0x10000364, 8) = (unique, 0x1000035c, 8) + (register, 0x4808, 8) | (unique, 0x10000364, 8) | (unique, 0x1000035c, 8), (register, 0x4808, 8) | exact |
| 175 | 0x42c2f4 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 176 | 0x42c2f4 | (register, 0x5044, 4) = subpiece((unique, 0x100002f0, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x100002f0, 8), (const, 0x0, 4) | inferred |
| 177 | 0x42c2f4 | (unique, 0x100002f0, 8) = int_right((unique, 0x10000344, 8), (const, 0x20, 4)) | (unique, 0x100002f0, 8) | (unique, 0x10000344, 8), (const, 0x20, 4) | inferred |
| 178 | 0x42c2f4 | (unique, 0x10000344, 8) = cast((register, 0x5040, 8)) | (unique, 0x10000344, 8) | (register, 0x5040, 8) | inferred |
| 179 | 0x42c2f4 | (unique, 0x1000034c, 8) = cast((register, 0x5000, 8)) | (unique, 0x1000034c, 8) | (register, 0x5000, 8) | inferred |
| 180 | 0x42c2f4 | (register, 0x5000, 8) = cast((unique, 0x10000354, 8)) | (register, 0x5000, 8) | (unique, 0x10000354, 8) | inferred |
| 181 | 0x42c2f4 | (unique, 0x1000035c, 8) = cast((register, 0x5008, 8)) | (unique, 0x1000035c, 8) | (register, 0x5008, 8) | inferred |
| 182 | 0x42c2f4 | (register, 0x5008, 8) = cast((unique, 0x10000364, 8)) | (register, 0x5008, 8) | (unique, 0x10000364, 8) | inferred |
| 183 | 0x42c2f8 | (register, 0x4800, 8) = int_sext((register, 0x5060, 4)) | (register, 0x4800, 8) | (register, 0x5060, 4) | inferred |
| 184 | 0x42c2f8 | (register, 0x4808, 8) = int_sext((register, 0x5064, 4)) | (register, 0x4808, 8) | (register, 0x5064, 4) | inferred |
| 185 | 0x42c2f8 | (unique, 0x1000037c, 8) = (unique, 0x10000374, 8) + (register, 0x4800, 8) | (unique, 0x1000037c, 8) | (unique, 0x10000374, 8), (register, 0x4800, 8) | exact |
| 186 | 0x42c2f8 | (unique, 0x1000038c, 8) = (unique, 0x10000384, 8) + (register, 0x4808, 8) | (unique, 0x1000038c, 8) | (unique, 0x10000384, 8), (register, 0x4808, 8) | exact |
| 187 | 0x42c2f8 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 188 | 0x42c2f8 | (register, 0x5064, 4) = subpiece((unique, 0x100002f8, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x100002f8, 8), (const, 0x0, 4) | inferred |
| 189 | 0x42c2f8 | (unique, 0x100002f8, 8) = int_right((unique, 0x1000036c, 8), (const, 0x20, 4)) | (unique, 0x100002f8, 8) | (unique, 0x1000036c, 8), (const, 0x20, 4) | inferred |
| 190 | 0x42c2f8 | (unique, 0x1000036c, 8) = cast((register, 0x5060, 8)) | (unique, 0x1000036c, 8) | (register, 0x5060, 8) | inferred |
| 191 | 0x42c2f8 | (unique, 0x10000374, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000374, 8) | (register, 0x5020, 8) | inferred |
| 192 | 0x42c2f8 | (register, 0x5020, 8) = cast((unique, 0x1000037c, 8)) | (register, 0x5020, 8) | (unique, 0x1000037c, 8) | inferred |
| 193 | 0x42c2f8 | (unique, 0x10000384, 8) = cast((register, 0x5028, 8)) | (unique, 0x10000384, 8) | (register, 0x5028, 8) | inferred |
| 194 | 0x42c2f8 | (register, 0x5028, 8) = cast((unique, 0x1000038c, 8)) | (register, 0x5028, 8) | (unique, 0x1000038c, 8) | inferred |
| 195 | 0x42c2fc | *((unique, 0x10000011, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000011, 8), (register, 0x5008, 8) | exact |
| 196 | 0x42c2fc | *((unique, 0xef00, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 8) | exact |
| 197 | 0x42c2fc | *((unique, 0x10000021, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x10000021, 8), (register, 0x5028, 8) | exact |
| 198 | 0x42c2fc | *((register, 0x4068, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (register, 0x4068, 8), (register, 0x5020, 8) | exact |
| 199 | 0x42c2fc | (unique, 0xef00, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8) | inferred |
| 200 | 0x42c2fc | (unique, 0x10000011, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0x10000011, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 201 | 0x42c2fc | (unique, 0x10000021, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000021, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 202 | 0x42c300 | (unique, 0x23700, 8) = ptradd((register, 0x4068, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 203 | 0x42c304 | (unique, 0x31400, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 204 | 0x42c304 | if ((unique, 0x31400, 1)) goto (ram, 0x42c2e0, 1) |  | (ram, 0x42c2e0, 1), (unique, 0x31400, 1) | inferred |
| 205 | 0x42c308 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 206 | 0x42c308 | if ((unique, 0x31300, 1)) goto (ram, 0x42c314, 1) |  | (ram, 0x42c314, 1), (unique, 0x31300, 1) | inferred |
| 207 | 0x42c310 | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 208 | 0x42c314 | (register, 0x4040, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x4040, 8) | (unique, 0x55e00, 4) | inferred |
| 209 | 0x42c314 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (unique, 0x23700, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (unique, 0x23700, 8),... | inferred |
| 210 | 0x42c318 | (unique, 0x10000310, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000310, 8) | (register, 0x4048, 8) | inferred |
| 211 | 0x42c31c | (register, 0x4048, 8) = phi((unique, 0x10000310, 8), (unique, 0x10000318, 8)) | (register, 0x4048, 8) | (unique, 0x10000310, 8), (unique, 0x10000318, 8) | inferred |
| 212 | 0x42c320 | (unique, 0x10000239, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000239, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 213 | 0x42c320 | (unique, 0x100002c1, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (unique, 0x100002c1, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 214 | 0x42c320 | (register, 0x4068, 8) = ptradd((unique, 0x10000239, 8), (unique, 0x100002c1, 8), (const, 0x8, 8)) | (register, 0x4068, 8) | (unique, 0x10000239, 8), (unique, 0x100002c1, 8), (const, 0x8, 8) | inferred |
| 215 | 0x42c324 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 216 | 0x42c324 | (register, 0x4060, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4060, 8) | (unique, 0x4d100, 4) | inferred |
| 217 | 0x42c324 | (unique, 0x10000251, 8) = ptrsub((register, 0x4000, 8), (const, 0x330, 8)) | (unique, 0x10000251, 8) | (register, 0x4000, 8), (const, 0x330, 8) | inferred |
| 218 | 0x42c324 | (unique, 0x100002d1, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (unique, 0x100002d1, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 219 | 0x42c324 | (unique, 0xe300, 8) = ptradd((unique, 0x10000251, 8), (unique, 0x100002d1, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000251, 8), (unique, 0x100002d1, 8), (const, 0x4, 8) | inferred |
| 220 | 0x42c328 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 221 | 0x42c32c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 222 | 0x42c330 | (unique, 0x10000269, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000269, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 223 | 0x42c330 | (register, 0x4058, 8) = ptradd((unique, 0x10000269, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (register, 0x4058, 8) | (unique, 0x10000269, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 224 | 0x42c334 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 225 | 0x42c338 | (unique, 0x1000039c, 8) = (unique, 0x10000394, 8) + (register, 0x4060, 8) | (unique, 0x1000039c, 8) | (unique, 0x10000394, 8), (register, 0x4060, 8) | exact |
| 226 | 0x42c338 | (unique, 0x10000394, 8) = cast((register, 0x4068, 8)) | (unique, 0x10000394, 8) | (register, 0x4068, 8) | inferred |
| 227 | 0x42c338 | (unique, 0x24100, 8) = cast((unique, 0x1000039c, 8)) | (unique, 0x24100, 8) | (unique, 0x1000039c, 8) | inferred |
| 228 | 0x42c33c | *((register, 0x4058, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x24100, 8) | exact |
| 229 | 0x42c340 | if ((register, 0x108, 1)) goto (ram, 0x42c31c, 1) |  | (ram, 0x42c31c, 1), (register, 0x108, 1) | inferred |
| 230 | 0x42c340 | (unique, 0x10000318, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000318, 8) | (unique, 0x23700, 8) | inferred |
| 231 | 0x42c344 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 232 | 0x42c344 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 233 | 0x42c348 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 234 | 0x42c348 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 235 | 0x42c348 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 236 | 0x42c350 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 237 | 0x42c350 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 238 | 0x42c350 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x42c14c\n0x42c15c"]
    BB1["Block 1\n0x42c348\n0x42c350"]
    BB2["Block 2\n0x42c160\n0x42c184"]
    BB3["Block 3\n0x42c184\n0x42c184"]
    BB4["Block 4\n0x42c18c\n0x42c190"]
    BB5["Block 5\n0x42c194\n0x42c19c"]
    BB6["Block 6\n0x42c1a0\n0x42c1a4"]
    BB7["Block 7\n0x42c1e8\n0x42c1f0"]
    BB8["Block 8\n0x42c1a8\n0x42c1c0"]
    BB9["Block 9\n0x42c1c0\n0x42c1c0"]
    BB10["Block 10\n0x42c1c0\n0x42c1c8"]
    BB11["Block 11\n0x42c1c8\n0x42c1c8"]
    BB12["Block 12\n0x42c1c8\n0x42c1dc"]
    BB13["Block 13\n0x42c1dc\n0x42c1dc"]
    BB14["Block 14\n0x42c1dc\n0x42c1e4"]
    BB15["Block 15\n0x42c1f4\n0x42c214"]
    BB16["Block 16\n0x42c214\n0x42c214"]
    BB17["Block 17\n0x42c214\n0x42c220"]
    BB18["Block 18\n0x42c220\n0x42c220"]
    BB19["Block 19\n0x42c220\n0x42c22c"]
    BB20["Block 20\n0x42c230\n0x42c230"]
    BB21["Block 21\n0x42c234\n0x42c23c"]
    BB22["Block 22\n0x42c240\n0x42c258"]
    BB23["Block 23\n0x42c258\n0x42c258"]
    BB24["Block 24\n0x42c258\n0x42c264"]
    BB25["Block 25\n0x42c348\n0x42c350"]
    BB26["Block 26\n0x42c268\n0x42c270"]
    BB27["Block 27\n0x42c274\n0x42c280"]
    BB28["Block 28\n0x42c310\n0x42c310"]
    BB29["Block 29\n0x42c284\n0x42c2c8"]
    BB30["Block 30\n0x42c2cc\n0x42c2d0"]
    BB31["Block 31\n0x42c2d4\n0x42c2dc"]
    BB32["Block 32\n0x42c2e0\n0x42c304"]
    BB33["Block 33\n0x42c308\n0x42c308"]
    BB34["Block 34\n0x42c314\n0x42c318"]
    BB35["Block 35\n0x42c31c\n0x42c340"]
    BB36["Block 36\n0x42c344\n0x42c350"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB25
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB21
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB15
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB6
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB4
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB34
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB32
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB36
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42c14c | 0x42c15c | 0 | 2 |
| 1 | 0x42c348 | 0x42c350 | 1 | 0 |
| 2 | 0x42c160 | 0x42c184 | 1 | 2 |
| 3 | 0x42c184 | 0x42c184 | 1 | 1 |
| 4 | 0x42c18c | 0x42c190 | 3 | 2 |
| 5 | 0x42c194 | 0x42c19c | 1 | 1 |
| 6 | 0x42c1a0 | 0x42c1a4 | 2 | 2 |
| 7 | 0x42c1e8 | 0x42c1f0 | 1 | 1 |
| 8 | 0x42c1a8 | 0x42c1c0 | 1 | 2 |
| 9 | 0x42c1c0 | 0x42c1c0 | 1 | 1 |
| 10 | 0x42c1c0 | 0x42c1c8 | 2 | 2 |
| 11 | 0x42c1c8 | 0x42c1c8 | 1 | 1 |
| 12 | 0x42c1c8 | 0x42c1dc | 2 | 2 |
| 13 | 0x42c1dc | 0x42c1dc | 1 | 1 |
| 14 | 0x42c1dc | 0x42c1e4 | 2 | 1 |
| 15 | 0x42c1f4 | 0x42c214 | 2 | 2 |
| 16 | 0x42c214 | 0x42c214 | 1 | 1 |
| 17 | 0x42c214 | 0x42c220 | 2 | 2 |
| 18 | 0x42c220 | 0x42c220 | 1 | 1 |
| 19 | 0x42c220 | 0x42c22c | 2 | 2 |
| 20 | 0x42c230 | 0x42c230 | 1 | 1 |
| 21 | 0x42c234 | 0x42c23c | 2 | 2 |
| 22 | 0x42c240 | 0x42c258 | 1 | 2 |
| 23 | 0x42c258 | 0x42c258 | 1 | 1 |
| 24 | 0x42c258 | 0x42c264 | 2 | 2 |
| 25 | 0x42c348 | 0x42c350 | 1 | 0 |
| 26 | 0x42c268 | 0x42c270 | 1 | 2 |
| 27 | 0x42c274 | 0x42c280 | 1 | 2 |
| 28 | 0x42c310 | 0x42c310 | 2 | 1 |
| 29 | 0x42c284 | 0x42c2c8 | 1 | 2 |
| 30 | 0x42c2cc | 0x42c2d0 | 1 | 2 |
| 31 | 0x42c2d4 | 0x42c2dc | 1 | 1 |
| 32 | 0x42c2e0 | 0x42c304 | 2 | 2 |
| 33 | 0x42c308 | 0x42c308 | 1 | 2 |
| 34 | 0x42c314 | 0x42c318 | 4 | 1 |
| 35 | 0x42c31c | 0x42c340 | 2 | 2 |
| 36 | 0x42c344 | 0x42c350 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x42c14c\n0x42c15f"]
    BB1["Block 1\n0x42c160\n0x42c18b"]
    BB2["Block 2\n0x42c18c\n0x42c193"]
    BB3["Block 3\n0x42c194\n0x42c19f"]
    BB4["Block 4\n0x42c1a0\n0x42c1a7"]
    BB5["Block 5\n0x42c1a8\n0x42c1e7"]
    BB6["Block 6\n0x42c1e8\n0x42c1f3"]
    BB7["Block 7\n0x42c1f4\n0x42c22f"]
    BB8["Block 8\n0x42c230\n0x42c233"]
    BB9["Block 9\n0x42c234\n0x42c23f"]
    BB10["Block 10\n0x42c240\n0x42c267"]
    BB11["Block 11\n0x42c268\n0x42c273"]
    BB12["Block 12\n0x42c274\n0x42c283"]
    BB13["Block 13\n0x42c284\n0x42c2cb"]
    BB14["Block 14\n0x42c2cc\n0x42c2d3"]
    BB15["Block 15\n0x42c2d4\n0x42c2df"]
    BB16["Block 16\n0x42c2e0\n0x42c307"]
    BB17["Block 17\n0x42c308\n0x42c30b"]
    BB18["Block 18\n0x42c30c\n0x42c30f"]
    BB19["Block 19\n0x42c310\n0x42c313"]
    BB20["Block 20\n0x42c314\n0x42c31b"]
    BB21["Block 21\n0x42c31c\n0x42c343"]
    BB22["Block 22\n0x42c344\n0x42c347"]
    BB23["Block 23\n0x42c348\n0x42c353"]
    BB0 -->|"CONDITIONAL JUMP"| BB23
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB2
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB23
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB20
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB20
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x42c14c | 0x42c15f | 5 |
| 1 | 0x42c160 | 0x42c18b | 11 |
| 2 | 0x42c18c | 0x42c193 | 2 |
| 3 | 0x42c194 | 0x42c19f | 3 |
| 4 | 0x42c1a0 | 0x42c1a7 | 2 |
| 5 | 0x42c1a8 | 0x42c1e7 | 16 |
| 6 | 0x42c1e8 | 0x42c1f3 | 3 |
| 7 | 0x42c1f4 | 0x42c22f | 15 |
| 8 | 0x42c230 | 0x42c233 | 1 |
| 9 | 0x42c234 | 0x42c23f | 3 |
| 10 | 0x42c240 | 0x42c267 | 10 |
| 11 | 0x42c268 | 0x42c273 | 3 |
| 12 | 0x42c274 | 0x42c283 | 4 |
| 13 | 0x42c284 | 0x42c2cb | 18 |
| 14 | 0x42c2cc | 0x42c2d3 | 2 |
| 15 | 0x42c2d4 | 0x42c2df | 3 |
| 16 | 0x42c2e0 | 0x42c307 | 10 |
| 17 | 0x42c308 | 0x42c30b | 1 |
| 18 | 0x42c30c | 0x42c30f | 1 |
| 19 | 0x42c310 | 0x42c313 | 1 |
| 20 | 0x42c314 | 0x42c31b | 2 |
| 21 | 0x42c31c | 0x42c343 | 10 |
| 22 | 0x42c344 | 0x42c347 | 1 |
| 23 | 0x42c348 | 0x42c353 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 4 | 5 |
| 6 | 7 |
| 6 | 8 |
| 19 | 20 |
| 21 | 22 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 27 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 26 | 34 |
| 34 | 35 |
| 26 | 36 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | image | NVHHDDSImage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4090, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000011, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000021, 8) |
| global_write | addr: (register, 0x4068, 8) |
| global_write | addr: (register, 0x4058, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    NVHHDDSAllocData["NVHHDDSAllocData"]
    NVCompressToDXT_caller["NVCompressToDXT"]
    NVCompressToDXT_caller --> NVHHDDSAllocData
    NVHHDDSLoad_caller["NVHHDDSLoad"]
    NVHHDDSLoad_caller --> NVHHDDSAllocData
    operator_new___callee["operator.new[]"]
    NVHHDDSAllocData -->|"call"| operator_new___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NVCompressToDXT` | `—` | `0x42c354` |
| `NVHHDDSLoad` | `—` | `0x42b308` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x42c244` | No | Yes | operator.new[] |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d900` | — | — | INDIRECTION | No | Yes |
| `0x8a3668` | — | — | DATA | No | Yes |
| `0x42b788` | NVHHDDSLoad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42c478` | NVCompressToDXT | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | NVHHDDSAllocData | — | WRITE | Yes | Yes |
