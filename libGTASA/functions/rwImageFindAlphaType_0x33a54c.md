# Function: `_rwImageFindAlphaType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33a54c` |
| **Signature** | `rwImageAlphaType _rwImageFindAlphaType(RwImage * image)` |
| **Return Type** | `rwImageAlphaType` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 64 |
| **Body Range** | `0x33a54c` .. `0x33a64b` |

## Function Metadata

**Comment:**

imrascnv.cpp:234
DWARF DIE: 9389
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33a54c
 * Signature: rwImageAlphaType _rwImageFindAlphaType(RwImage * image)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: RwImage * | RwImage
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: rwImageAlphaType | rwImageAlphaType
 */

/* imrascnv.cpp:234
   DWARF DIE: 9389
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

rwImageAlphaType _rwImageFindAlphaType(RwImage *image)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  bool bVar4;
  rwImageAlphaType rVar5;
  int iVar6;
  RwUInt8 *pRVar7;
  int iVar8;
  long lVar9;
  
                    /* Unresolved local var: RwBool masked@[DW_OP_constu: 0; DW_OP_stack_value]
                       Unresolved local var: RwInt32 width@[???]
                       Unresolved local var: RwInt32 height@[???]
                       Unresolved local var: RwInt32 y@[???]
                       Unresolved local var: RwInt32 x@[???]
                       Unresolved local var: RwInt32 stride@[???] */
  iVar1 = image->height;
  iVar6 = image->depth;
  iVar2 = image->width;
  if (iVar6 == 4) {
LAB_0033a570:
                    /* Begin: lexical_block_0
                       Unresolved local var: RwUInt8 * imagePixels@[???]
                       Unresolved local var: RwRGBA * palette@[???] */
    if (0 < iVar1) {
      pRVar7 = image->cpPixels;
      iVar6 = 0;
      bVar4 = false;
      do {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: RwUInt8 * cpInCur@[???] */
        if (0 < iVar2) {
          lVar9 = 0;
          do {
            bVar3 = image->palette[pRVar7[lVar9]].super_RwRGBA_Base.field_0.field_0.alpha;
            if (bVar3 < 0xf0) {
              if (0xf < bVar3) {
                return rwIMAGEALPHA_SMOOTH;
              }
              bVar4 = true;
            }
            lVar9 = lVar9 + 1;
          } while ((int)lVar9 < iVar2);
        }
        iVar6 = iVar6 + 1;
        pRVar7 = pRVar7 + image->stride;
      } while (iVar6 < iVar1);
      goto LAB_0033a634;
    }
  }
  else if (iVar6 == 0x20) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwUInt8 * imagePixels@[???] */
    if (0 < iVar1) {
      pRVar7 = image->cpPixels;
      iVar6 = 0;
      bVar4 = false;
      do {
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: RwRGBA * rpInCur@[???] */
        if (0 < iVar2) {
          iVar8 = 0;
          lVar9 = 3;
          do {
            if (pRVar7[lVar9] != 0xff) {
              if (0xf < pRVar7[lVar9]) {
                return rwIMAGEALPHA_SMOOTH;
              }
              bVar4 = true;
            }
            iVar8 = iVar8 + 1;
            lVar9 = lVar9 + 4;
          } while (iVar8 < iVar2);
        }
        iVar6 = iVar6 + 1;
        pRVar7 = pRVar7 + image->stride;
      } while (iVar6 < iVar1);
      goto LAB_0033a634;
    }
  }
  else if (iVar6 == 8) goto LAB_0033a570;
  bVar4 = false;
LAB_0033a634:
  rVar5 = rwIMAGEALPHA_OPAQUE;
  if (bVar4) {
    rVar5 = rwIMAGEALPHA_MASKED;
  }
  return rVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33a54c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x33a54c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 2 | `0x33a54c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x33a54c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x33a550` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x33a550` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x33a554` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x33a554` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x33a554` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x33a554` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x33a558` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48000, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 11 | `0x33a55c` | **CBRANCH** | `` | `(ram, 0x33a570, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x33a560` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48000, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| 13 | `0x33a564` | **CBRANCH** | `` | `(ram, 0x33a5d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x33a568` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48000, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 15 | `0x33a56c` | **CBRANCH** | `` | `(ram, 0x33a630, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x33a574` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x47c00, 4)` | Signed integer less-than (<) |
| 17 | `0x33a574` | **CBRANCH** | `` | `(ram, 0x33a630, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 18 | `0x33a578` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 19 | `0x33a578` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 20 | `0x33a578` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x33a578` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x33a57c` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x33a580` | **COPY** | `(unique, 0x10000055, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x33a584` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x48400, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x33a584` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x33a584` | **MULTIEQUAL** | `(unique, 0x10000054, 1)` | `(unique, 0x10000055, 1), (unique, 0x10000050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x33a588` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 28 | `0x33a588` | **CBRANCH** | `` | `(ram, 0x33a5bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 29 | `0x33a58c` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 30 | `0x33a590` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4078, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x33a590` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 32 | `0x33a590` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 33 | `0x33a590` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x33a590` | **MULTIEQUAL** | `(unique, 0x10000053, 1)` | `(unique, 0x10000054, 1), (unique, 0x10000051, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x33a598` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x33a598` | **PTRADD** | `(unique, 0x1000008f, 8)` | `(unique, 0x48700, 8), (register, 0x4080, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x33a598` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(unique, 0x1000008f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x33a598` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(unique, 0x10000097, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x33a598` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c7, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x33a598` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x33a5a0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Unsigned integer less-than (<) |
| 42 | `0x33a5a0` | **CBRANCH** | `` | `(ram, 0x33a5b0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 43 | `0x33a5a8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0xf, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 44 | `0x33a5a8` | **CBRANCH** | `` | `(ram, 0x33a644, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 45 | `0x33a5ac` | **COPY** | `(unique, 0x10000052, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 46 | `0x33a5b0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x1, 8)` | Integer addition |
| 47 | `0x33a5b0` | **MULTIEQUAL** | `(unique, 0x10000051, 1)` | `(unique, 0x10000053, 1), (unique, 0x10000052, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x33a5b4` | **SUBPIECE** | `(register, 0x4078, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 49 | `0x33a5b8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4078, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 50 | `0x33a5b8` | **CBRANCH** | `` | `(ram, 0x33a590, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 51 | `0x33a5bc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 52 | `0x33a5bc` | **MULTIEQUAL** | `(unique, 0x10000050, 1)` | `(unique, 0x10000054, 1), (unique, 0x10000051, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x33a5c4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4068, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x33a5c8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Signed integer less-than (<) |
| 55 | `0x33a5c8` | **CBRANCH** | `` | `(ram, 0x33a584, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 56 | `0x33a5d4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x47c00, 4)` | Signed integer less-than (<) |
| 57 | `0x33a5d4` | **CBRANCH** | `` | `(ram, 0x33a630, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 58 | `0x33a5d8` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x33a5d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x33a5dc` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 61 | `0x33a5e0` | **COPY** | `(unique, 0x1000004e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 62 | `0x33a5e4` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x33a5e4` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x33a5e4` | **MULTIEQUAL** | `(unique, 0x1000004d, 1)` | `(unique, 0x1000004e, 1), (unique, 0x10000049, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x33a5e8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 66 | `0x33a5e8` | **CBRANCH** | `` | `(ram, 0x33a61c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 67 | `0x33a5ec` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 68 | `0x33a5f0` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 69 | `0x33a5f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4078, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x33a5f4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 71 | `0x33a5f4` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x33a5f4` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x33a5f4` | **MULTIEQUAL** | `(unique, 0x1000004c, 1)` | `(unique, 0x1000004d, 1), (unique, 0x1000004a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x33a5f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 75 | `0x33a5fc` | **CBRANCH** | `` | `(ram, 0x33a60c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x33a604` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0xf, 1), (unique, 0x4a300, 1)` | Unsigned integer less-than (<) |
| 77 | `0x33a604` | **CBRANCH** | `` | `(ram, 0x33a644, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 78 | `0x33a608` | **COPY** | `(unique, 0x1000004b, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 79 | `0x33a60c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4070, 4), (const, 0x1, 4)` | Integer addition |
| 80 | `0x33a60c` | **MULTIEQUAL** | `(unique, 0x1000004a, 1)` | `(unique, 0x1000004c, 1), (unique, 0x1000004b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x33a614` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x4, 8)` | Integer addition |
| 82 | `0x33a618` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 83 | `0x33a618` | **CBRANCH** | `` | `(ram, 0x33a5f4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 84 | `0x33a61c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 85 | `0x33a61c` | **MULTIEQUAL** | `(unique, 0x10000049, 1)` | `(unique, 0x1000004d, 1), (unique, 0x1000004a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x33a624` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4068, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x33a628` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Signed integer less-than (<) |
| 88 | `0x33a628` | **CBRANCH** | `` | `(ram, 0x33a5e4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 89 | `0x33a630` | **COPY** | `(unique, 0x1000004f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 90 | `0x33a634` | **MULTIEQUAL** | `(unique, 0x10000047, 1)` | `(unique, 0x1000004f, 1), (unique, 0x10000049, 1), (unique, 0x10000050...` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x33a63c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000047, 1)` | Conditional branch based on boolean condition |
| 92 | `0x33a63c` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 93 | `0x33a63c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4040, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x33a63c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 95 | `0x33a640` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 96 | `0x33a640` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 97 | `0x33a648` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 98 | `0x33a648` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 99 | `0x33a648` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 100 | `0x33a648` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar9 | (unique, 0x23700, 8) | ? | — | 282 | 670 | 388 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 130 | 673 | 543 |
| lVar9 | (register, 0x4078, 8) | ? | — | 235 | 670 | 435 |
| lVar9 | (register, 0x4078, 8) | ? | — | 231 | 670 | 439 |
| lVar9 | (register, 0x4078, 8) | ? | — | 86 | 673 | 587 |
| lVar9 | (register, 0x4078, 8) | ? | — | 82 | 673 | 591 |
| image | (register, 0x4000, 8) | ? | — | 767 | 777 | 10 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 98 | 124 | 26 |
| bVar4 | (unique, 0x10000047, 1) | ? | — | 185 | 751 | 566 |
| bVar4 | (unique, 0x10000049, 1) | ? | — | 751 | 757 | 6 |
| bVar4 | (unique, 0x1000004a, 1) | ? | — | 753 | 756 | 3 |
| bVar4 | (unique, 0x1000004b, 1) | ? | — | 754 | 755 | 1 |
| bVar4 | (unique, 0x1000004c, 1) | ? | — | 754 | 756 | 2 |
| bVar4 | (unique, 0x1000004d, 1) | ? | — | 753 | 757 | 4 |
| bVar4 | (unique, 0x1000004e, 1) | ? | — | 757 | 758 | 1 |
| bVar4 | (unique, 0x1000004f, 1) | ? | — | 751 | 759 | 8 |
| bVar4 | (unique, 0x10000050, 1) | ? | — | 751 | 764 | 13 |
| bVar4 | (unique, 0x10000051, 1) | ? | — | 760 | 763 | 3 |
| bVar4 | (unique, 0x10000052, 1) | ? | — | 761 | 762 | 1 |
| bVar4 | (unique, 0x10000053, 1) | ? | — | 761 | 763 | 2 |
| bVar4 | (unique, 0x10000054, 1) | ? | — | 760 | 764 | 4 |
| bVar4 | (unique, 0x10000055, 1) | ? | — | 764 | 765 | 1 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 1 | 311 | 310 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 9 | 286 | 277 |
| pRVar7 | (unique, 0x24100, 8) | ? | — | 307 | 651 | 344 |
| pRVar7 | (unique, 0x24100, 8) | ? | — | 164 | 654 | 490 |
| pRVar7 | (unique, 0x48400, 8) | ? | — | 61 | 654 | 593 |
| pRVar7 | (register, 0x4068, 8) | ? | — | 235 | 651 | 416 |
| pRVar7 | (register, 0x4068, 8) | ? | — | 210 | 651 | 441 |
| pRVar7 | (register, 0x4068, 8) | ? | — | 86 | 654 | 568 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 266 | 734 | 468 |
| iVar8 | (register, 0x4070, 4) | ? | — | 266 | 734 | 468 |
| iVar8 | (register, 0x4070, 4) | ? | — | 733 | 734 | 1 |
| rVar5 | (unique, 0x34700, 4) | ? | — | 433 | 585 | 152 |
| rVar5 | (unique, 0x34700, 4) | ? | — | 186 | 433 | 247 |
| rVar5 | (register, 0x4040, 4) | ? | — | 433 | 593 | 160 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 291 | 730 | 439 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 148 | 707 | 559 |
| iVar6 | (unique, 0x48000, 4) | ? | — | 4 | 41 | 37 |
| iVar6 | (register, 0x4060, 4) | ? | — | 291 | 730 | 439 |
| iVar6 | (register, 0x4060, 4) | ? | — | 729 | 730 | 1 |
| iVar6 | (register, 0x4060, 4) | ? | — | 148 | 707 | 559 |
| iVar6 | (register, 0x4060, 4) | ? | — | 706 | 707 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| image | RwImage * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar9 | (register, 0x4078, 8) | 0x33a5f4 | PTRADD@0x33a5f4, INT_ADD@0x33a614 |
| lVar9 | (register, 0x4078, 8) | 0x33a590 | PTRADD@0x33a590, INT_ADD@0x33a5b0 |
| bVar4 | (unique, 0x10000047, 1) | 0x33a634 | CBRANCH@0x33a63c |
| bVar4 | (unique, 0x10000049, 1) | 0x33a61c | MULTIEQUAL@0x33a5e4, MULTIEQUAL@0x33a634 |
| bVar4 | (unique, 0x1000004a, 1) | 0x33a60c | MULTIEQUAL@0x33a5f4, MULTIEQUAL@0x33a61c |
| bVar4 | (unique, 0x1000004c, 1) | 0x33a5f4 | MULTIEQUAL@0x33a60c |
| bVar4 | (unique, 0x1000004d, 1) | 0x33a5e4 | MULTIEQUAL@0x33a5f4, MULTIEQUAL@0x33a61c |
| bVar4 | (unique, 0x10000050, 1) | 0x33a5bc | MULTIEQUAL@0x33a584, MULTIEQUAL@0x33a634 |
| bVar4 | (unique, 0x10000051, 1) | 0x33a5b0 | MULTIEQUAL@0x33a590, MULTIEQUAL@0x33a5bc |
| bVar4 | (unique, 0x10000053, 1) | 0x33a590 | MULTIEQUAL@0x33a5b0 |
| bVar4 | (unique, 0x10000054, 1) | 0x33a584 | MULTIEQUAL@0x33a590, MULTIEQUAL@0x33a5bc |
| pRVar7 | (register, 0x4068, 8) | 0x33a5e4 | PTRADD@0x33a5f4, PTRADD@0x33a624 |
| pRVar7 | (register, 0x4068, 8) | 0x33a584 | PTRADD@0x33a590, PTRADD@0x33a5c4 |
| iVar8 | (register, 0x4070, 4) | 0x33a5f4 | INT_ADD@0x33a60c |
| rVar5 | (unique, 0x34700, 4) | 0x33a63c | COPY@0x33a640 |
| iVar6 | (register, 0x4060, 4) | 0x33a5e4 | INT_ADD@0x33a61c |
| iVar6 | (register, 0x4060, 4) | 0x33a584 | INT_ADD@0x33a5bc |

### SSA Def-Use Graph

Nodes: 43 | Edges: 114

## Decompiler AST

Nodes: 230 | Edges: 229

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33a54c | — |
| block_1 | BlockNode | B1 | 0x33a560 | — |
| block_2 | BlockNode | B2 | 0x33a5d0 | — |
| block_3 | BlockNode | B3 | 0x33a5d8 | — |
| block_4 | BlockNode | B4 | 0x33a5e4 | — |
| block_5 | BlockNode | B5 | 0x33a5ec | — |
| block_6 | BlockNode | B6 | 0x33a5f4 | — |
| block_7 | BlockNode | B7 | 0x33a600 | — |
| block_8 | BlockNode | B8 | 0x33a644 | — |
| block_9 | BlockNode | B9 | 0x33a608 | — |
| block_10 | BlockNode | B10 | 0x33a60c | — |
| block_11 | BlockNode | B11 | 0x33a61c | — |
| block_12 | BlockNode | B12 | 0x33a568 | — |
| block_13 | BlockNode | B13 | 0x33a570 | — |
| block_14 | BlockNode | B14 | 0x33a578 | — |
| block_15 | BlockNode | B15 | 0x33a584 | — |
| block_16 | BlockNode | B16 | 0x33a58c | — |
| block_17 | BlockNode | B17 | 0x33a590 | — |
| block_18 | BlockNode | B18 | 0x33a5a4 | — |
| block_19 | BlockNode | B19 | 0x33a644 | — |
| block_20 | BlockNode | B20 | 0x33a5ac | — |
| block_21 | BlockNode | B21 | 0x33a5b0 | — |
| block_22 | BlockNode | B22 | 0x33a5bc | — |
| block_23 | BlockNode | B23 | 0x33a630 | — |
| block_24 | BlockNode | B24 | 0x33a634 | — |
| block_25 | BlockNode | B25 | 0x33a63c | — |
| block_26 | BlockNode | B26 | 0x33a63c | — |
| stmt_0 | StmtNode | load | 0x33a54c | 0 |
| expr_1 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x33a54c | 1 |
| expr_3 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x33a54c | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x33a54c | 3 |
| expr_7 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_8 | StmtNode | load | 0x33a550 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x33a550 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x33a554 | 6 |
| expr_13 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x33a554 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x33a554 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x33a554 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x33a558 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x48000, 4), (const, 0x4, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x33a55c | 11 |
| expr_23 | ExprNode | None (ram, 0x33a570, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x33a560 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x48000, 4), (const, 0x20, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x33a564 | 13 |
| expr_27 | ExprNode | None (ram, 0x33a5d0, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x33a568 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x48000, 4), (const, 0x8, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x33a56c | 15 |
| expr_31 | ExprNode | None (ram, 0x33a630, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x33a574 | 16 |
| expr_33 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x47c00, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x33a574 | 17 |
| expr_35 | ExprNode | None (ram, 0x33a630, 1), (unique, 0x2400, 1) | — | — |
| stmt_36 | StmtNode | load | 0x33a578 | 18 |
| expr_37 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_38 | StmtNode | load | 0x33a578 | 19 |
| expr_39 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x33a578 | 20 |
| expr_41 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x33a578 | 21 |
| expr_43 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x33a57c | 22 |
| expr_45 | ExprNode | (register, 0x4060, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x33a580 | 23 |
| expr_47 | ExprNode | (unique, 0x10000055, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x33a584 | 24 |
| expr_49 | ExprNode | (register, 0x4068, 8) (unique, 0x48400, 8), (unique, 0x24100, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x33a584 | 25 |
| expr_51 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (unique, 0x22f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x33a584 | 26 |
| expr_53 | ExprNode | (unique, 0x10000054, 1) (unique, 0x10000055, 1), (unique, 0x10000050, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x33a588 | 27 |
| expr_55 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x33a588 | 28 |
| expr_57 | ExprNode | None (ram, 0x33a5bc, 1), (unique, 0x2400, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x33a58c | 29 |
| expr_59 | ExprNode | (register, 0x4078, 8) (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x33a590 | 30 |
| expr_61 | ExprNode | (unique, 0xe300, 8) (register, 0x4068, 8), (register, 0x4078, 8), (const, 0x1... | — | — |
| stmt_62 | StmtNode | load | 0x33a590 | 31 |
| expr_63 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x33a590 | 32 |
| expr_65 | ExprNode | (register, 0x4080, 8) (unique, 0x4a300, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x33a590 | 33 |
| expr_67 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x33a590 | 34 |
| expr_69 | ExprNode | (unique, 0x10000053, 1) (unique, 0x10000054, 1), (unique, 0x10000051, 1) | — | — |
| stmt_70 | StmtNode | load | 0x33a598 | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x33a598 | 36 |
| expr_73 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x48700, 8), (register, 0x4080, 8), (const, ... | — | — |
| stmt_74 | StmtNode | assignment | 0x33a598 | 37 |
| expr_75 | ExprNode | (unique, 0x10000097, 8) (unique, 0x1000008f, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x33a598 | 38 |
| expr_77 | ExprNode | (unique, 0x100000af, 8) (unique, 0x10000097, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x33a598 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c7, 8), (const, 0x3, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x33a598 | 40 |
| expr_81 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x100000af, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x33a5a0 | 41 |
| expr_83 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x33a5a0 | 42 |
| expr_85 | ExprNode | None (ram, 0x33a5b0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x33a5a8 | 43 |
| expr_87 | ExprNode | (unique, 0x1d00, 1) (const, 0xf, 1), (unique, 0x4a100, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x33a5a8 | 44 |
| expr_89 | ExprNode | None (ram, 0x33a644, 1), (unique, 0x1d00, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x33a5ac | 45 |
| expr_91 | ExprNode | (unique, 0x10000052, 1) (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x33a5b0 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x4078, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x33a5b0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000051, 1) (unique, 0x10000053, 1), (unique, 0x10000052, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x33a5b4 | 48 |
| expr_97 | ExprNode | (register, 0x4078, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x33a5b8 | 49 |
| expr_99 | ExprNode | (unique, 0x2400, 1) (register, 0x4078, 4), (unique, 0x48f00, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x33a5b8 | 50 |
| expr_101 | ExprNode | None (ram, 0x33a590, 1), (unique, 0x2400, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x33a5bc | 51 |
| expr_103 | ExprNode | (unique, 0x22f00, 4) (register, 0x4060, 4), (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x33a5bc | 52 |
| expr_105 | ExprNode | (unique, 0x10000050, 1) (unique, 0x10000054, 1), (unique, 0x10000051, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x33a5c4 | 53 |
| expr_107 | ExprNode | (unique, 0x24100, 8) (register, 0x4068, 8), (register, 0x4050, 8), (const, 0x... | — | — |
| stmt_108 | StmtNode | assignment | 0x33a5c8 | 54 |
| expr_109 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x33a5c8 | 55 |
| expr_111 | ExprNode | None (ram, 0x33a584, 1), (unique, 0x2400, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x33a5d4 | 56 |
| expr_113 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x47c00, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x33a5d4 | 57 |
| expr_115 | ExprNode | None (ram, 0x33a630, 1), (unique, 0x2400, 1) | — | — |
| stmt_116 | StmtNode | load | 0x33a5d8 | 58 |
| expr_117 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x33a5d8 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x33a5dc | 60 |
| expr_121 | ExprNode | (register, 0x4060, 4) (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x33a5e0 | 61 |
| expr_123 | ExprNode | (unique, 0x1000004e, 1) (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x33a5e4 | 62 |
| expr_125 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (unique, 0x24100, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x33a5e4 | 63 |
| expr_127 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (unique, 0x22f00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x33a5e4 | 64 |
| expr_129 | ExprNode | (unique, 0x1000004d, 1) (unique, 0x1000004e, 1), (unique, 0x10000049, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x33a5e8 | 65 |
| expr_131 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x33a5e8 | 66 |
| expr_133 | ExprNode | None (ram, 0x33a61c, 1), (unique, 0x2400, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x33a5ec | 67 |
| expr_135 | ExprNode | (register, 0x4070, 4) (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x33a5f0 | 68 |
| expr_137 | ExprNode | (register, 0x4078, 8) (const, 0x3, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x33a5f4 | 69 |
| expr_139 | ExprNode | (unique, 0xe300, 8) (register, 0x4068, 8), (register, 0x4078, 8), (const, 0x1... | — | — |
| stmt_140 | StmtNode | load | 0x33a5f4 | 70 |
| expr_141 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x33a5f4 | 71 |
| expr_143 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x33a5f4 | 72 |
| expr_145 | ExprNode | (register, 0x4070, 4) (register, 0x4070, 4), (unique, 0x22f00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x33a5f4 | 73 |
| expr_147 | ExprNode | (unique, 0x1000004c, 1) (unique, 0x1000004d, 1), (unique, 0x1000004a, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x33a5f8 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0xff, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x33a5fc | 75 |
| expr_151 | ExprNode | None (ram, 0x33a60c, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x33a604 | 76 |
| expr_153 | ExprNode | (unique, 0x1d00, 1) (const, 0xf, 1), (unique, 0x4a300, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x33a604 | 77 |
| expr_155 | ExprNode | None (ram, 0x33a644, 1), (unique, 0x1d00, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x33a608 | 78 |
| expr_157 | ExprNode | (unique, 0x1000004b, 1) (const, 0x1, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x33a60c | 79 |
| expr_159 | ExprNode | (unique, 0x22f00, 4) (register, 0x4070, 4), (const, 0x1, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x33a60c | 80 |
| expr_161 | ExprNode | (unique, 0x1000004a, 1) (unique, 0x1000004c, 1), (unique, 0x1000004b, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x33a614 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x4078, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x33a618 | 82 |
| expr_165 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x33a618 | 83 |
| expr_167 | ExprNode | None (ram, 0x33a5f4, 1), (unique, 0x2400, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x33a61c | 84 |
| expr_169 | ExprNode | (unique, 0x22f00, 4) (register, 0x4060, 4), (const, 0x1, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x33a61c | 85 |
| expr_171 | ExprNode | (unique, 0x10000049, 1) (unique, 0x1000004d, 1), (unique, 0x1000004a, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x33a624 | 86 |
| expr_173 | ExprNode | (unique, 0x24100, 8) (register, 0x4068, 8), (register, 0x4050, 8), (const, 0x... | — | — |
| stmt_174 | StmtNode | assignment | 0x33a628 | 87 |
| expr_175 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x33a628 | 88 |
| expr_177 | ExprNode | None (ram, 0x33a5e4, 1), (unique, 0x2400, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x33a630 | 89 |
| expr_179 | ExprNode | (unique, 0x1000004f, 1) (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x33a634 | 90 |
| expr_181 | ExprNode | (unique, 0x10000047, 1) (unique, 0x1000004f, 1), (unique, 0x10000049, 1), (un... | — | — |
| stmt_182 | StmtNode | branch | 0x33a63c | 91 |
| expr_183 | ExprNode | None (const, 0x2, 1), (unique, 0x10000047, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x33a63c | 92 |
| expr_185 | ExprNode | (unique, 0x34700, 4) (const, 0x2, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x33a63c | 93 |
| expr_187 | ExprNode | (unique, 0x34700, 4) (register, 0x4040, 4), (unique, 0x34700, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x33a63c | 94 |
| expr_189 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_190 | StmtNode | return | 0x33a640 | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x33a640 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 4) (unique, 0x34700, 4) | — | — |
| stmt_194 | StmtNode | return | 0x33a648 | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x33a648 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 4) (const, 0x3, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x33a648 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 4) (const, 0x3, 4) | — | — |
| stmt_200 | StmtNode | return | 0x33a648 | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33a54c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x33a54c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 2 | 0x33a54c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x33a54c | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 4 | 0x33a550 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x33a550 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 6 | 0x33a554 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x33a554 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 8 | 0x33a554 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 9 | 0x33a554 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 10 | 0x33a558 | (register, 0x108, 1) = int_equal((unique, 0x48000, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48000, 4), (const, 0x4, 4) | inferred |
| 11 | 0x33a55c | if ((register, 0x108, 1)) goto (ram, 0x33a570, 1) |  | (ram, 0x33a570, 1), (register, 0x108, 1) | inferred |
| 12 | 0x33a560 | (register, 0x108, 1) = int_equal((unique, 0x48000, 4), (const, 0x20, 4)) | (register, 0x108, 1) | (unique, 0x48000, 4), (const, 0x20, 4) | inferred |
| 13 | 0x33a564 | if ((register, 0x108, 1)) goto (ram, 0x33a5d0, 1) |  | (ram, 0x33a5d0, 1), (register, 0x108, 1) | inferred |
| 14 | 0x33a568 | (register, 0x108, 1) = int_equal((unique, 0x48000, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x48000, 4), (const, 0x8, 4) | inferred |
| 15 | 0x33a56c | if ((register, 0x108, 1)) goto (ram, 0x33a630, 1) |  | (ram, 0x33a630, 1), (register, 0x108, 1) | inferred |
| 16 | 0x33a574 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x47c00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x47c00, 4) | inferred |
| 17 | 0x33a574 | if ((unique, 0x2400, 1)) goto (ram, 0x33a630, 1) |  | (ram, 0x33a630, 1), (unique, 0x2400, 1) | inferred |
| 18 | 0x33a578 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 19 | 0x33a578 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 20 | 0x33a578 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 21 | 0x33a578 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 22 | 0x33a57c | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x33a580 | (unique, 0x10000055, 1) = copy((const, 0x0, 1)) | (unique, 0x10000055, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x33a584 | (register, 0x4068, 8) = phi((unique, 0x48400, 8), (unique, 0x24100, 8)) | (register, 0x4068, 8) | (unique, 0x48400, 8), (unique, 0x24100, 8) | inferred |
| 25 | 0x33a584 | (register, 0x4060, 4) = phi((register, 0x4060, 4), (unique, 0x22f00, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (unique, 0x22f00, 4) | inferred |
| 26 | 0x33a584 | (unique, 0x10000054, 1) = phi((unique, 0x10000055, 1), (unique, 0x10000050, 1)) | (unique, 0x10000054, 1) | (unique, 0x10000055, 1), (unique, 0x10000050, 1) | inferred |
| 27 | 0x33a588 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 28 | 0x33a588 | if ((unique, 0x2400, 1)) goto (ram, 0x33a5bc, 1) |  | (ram, 0x33a5bc, 1), (unique, 0x2400, 1) | inferred |
| 29 | 0x33a58c | (register, 0x4078, 8) = copy((const, 0x0, 8)) | (register, 0x4078, 8) | (const, 0x0, 8) | inferred |
| 30 | 0x33a590 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4078, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4078, 8), (const, 0x1, 8) | inferred |
| 31 | 0x33a590 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 32 | 0x33a590 | (register, 0x4080, 8) = int_zext((unique, 0x4a300, 1)) | (register, 0x4080, 8) | (unique, 0x4a300, 1) | inferred |
| 33 | 0x33a590 | (register, 0x4078, 8) = phi((register, 0x4078, 8), (unique, 0x23700, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (unique, 0x23700, 8) | inferred |
| 34 | 0x33a590 | (unique, 0x10000053, 1) = phi((unique, 0x10000054, 1), (unique, 0x10000051, 1)) | (unique, 0x10000053, 1) | (unique, 0x10000054, 1), (unique, 0x10000051, 1) | inferred |
| 35 | 0x33a598 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x33a598 | (unique, 0x1000008f, 8) = ptradd((unique, 0x48700, 8), (register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0x1000008f, 8) | (unique, 0x48700, 8), (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 37 | 0x33a598 | (unique, 0x10000097, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (unique, 0x1000008f, 8), (const, 0x0, 8) | inferred |
| 38 | 0x33a598 | (unique, 0x100000af, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (unique, 0x10000097, 8), (const, 0x0, 8) | inferred |
| 39 | 0x33a598 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c7, 8), (const, 0x3, 8) | inferred |
| 40 | 0x33a598 | (unique, 0x100000c7, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 4)) | (unique, 0x100000c7, 8) | (unique, 0x100000af, 8), (const, 0x0, 4) | inferred |
| 41 | 0x33a5a0 | (unique, 0x1d00, 1) = int_less((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x1d00, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 42 | 0x33a5a0 | if ((unique, 0x1d00, 1)) goto (ram, 0x33a5b0, 1) |  | (ram, 0x33a5b0, 1), (unique, 0x1d00, 1) | inferred |
| 43 | 0x33a5a8 | (unique, 0x1d00, 1) = int_less((const, 0xf, 1), (unique, 0x4a100, 1)) | (unique, 0x1d00, 1) | (const, 0xf, 1), (unique, 0x4a100, 1) | inferred |
| 44 | 0x33a5a8 | if ((unique, 0x1d00, 1)) goto (ram, 0x33a644, 1) |  | (ram, 0x33a644, 1), (unique, 0x1d00, 1) | inferred |
| 45 | 0x33a5ac | (unique, 0x10000052, 1) = copy((const, 0x1, 1)) | (unique, 0x10000052, 1) | (const, 0x1, 1) | inferred |
| 46 | 0x33a5b0 | (unique, 0x23700, 8) = (register, 0x4078, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4078, 8), (const, 0x1, 8) | exact |
| 47 | 0x33a5b0 | (unique, 0x10000051, 1) = phi((unique, 0x10000053, 1), (unique, 0x10000052, 1)) | (unique, 0x10000051, 1) | (unique, 0x10000053, 1), (unique, 0x10000052, 1) | inferred |
| 48 | 0x33a5b4 | (register, 0x4078, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4078, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 49 | 0x33a5b8 | (unique, 0x2400, 1) = int_sless((register, 0x4078, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (register, 0x4078, 4), (unique, 0x48f00, 4) | inferred |
| 50 | 0x33a5b8 | if ((unique, 0x2400, 1)) goto (ram, 0x33a590, 1) |  | (ram, 0x33a590, 1), (unique, 0x2400, 1) | inferred |
| 51 | 0x33a5bc | (unique, 0x22f00, 4) = (register, 0x4060, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4060, 4), (const, 0x1, 4) | exact |
| 52 | 0x33a5bc | (unique, 0x10000050, 1) = phi((unique, 0x10000054, 1), (unique, 0x10000051, 1)) | (unique, 0x10000050, 1) | (unique, 0x10000054, 1), (unique, 0x10000051, 1) | inferred |
| 53 | 0x33a5c4 | (unique, 0x24100, 8) = ptradd((register, 0x4068, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4068, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 54 | 0x33a5c8 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 55 | 0x33a5c8 | if ((unique, 0x2400, 1)) goto (ram, 0x33a584, 1) |  | (ram, 0x33a584, 1), (unique, 0x2400, 1) | inferred |
| 56 | 0x33a5d4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x47c00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x47c00, 4) | inferred |
| 57 | 0x33a5d4 | if ((unique, 0x2400, 1)) goto (ram, 0x33a630, 1) |  | (ram, 0x33a630, 1), (unique, 0x2400, 1) | inferred |
| 58 | 0x33a5d8 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x33a5d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 60 | 0x33a5dc | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 61 | 0x33a5e0 | (unique, 0x1000004e, 1) = copy((const, 0x0, 1)) | (unique, 0x1000004e, 1) | (const, 0x0, 1) | inferred |
| 62 | 0x33a5e4 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (unique, 0x24100, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (unique, 0x24100, 8) | inferred |
| 63 | 0x33a5e4 | (register, 0x4060, 4) = phi((register, 0x4060, 4), (unique, 0x22f00, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (unique, 0x22f00, 4) | inferred |
| 64 | 0x33a5e4 | (unique, 0x1000004d, 1) = phi((unique, 0x1000004e, 1), (unique, 0x10000049, 1)) | (unique, 0x1000004d, 1) | (unique, 0x1000004e, 1), (unique, 0x10000049, 1) | inferred |
| 65 | 0x33a5e8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 66 | 0x33a5e8 | if ((unique, 0x2400, 1)) goto (ram, 0x33a61c, 1) |  | (ram, 0x33a61c, 1), (unique, 0x2400, 1) | inferred |
| 67 | 0x33a5ec | (register, 0x4070, 4) = copy((const, 0x0, 4)) | (register, 0x4070, 4) | (const, 0x0, 4) | inferred |
| 68 | 0x33a5f0 | (register, 0x4078, 8) = copy((const, 0x3, 8)) | (register, 0x4078, 8) | (const, 0x3, 8) | inferred |
| 69 | 0x33a5f4 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4078, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4078, 8), (const, 0x1, 8) | inferred |
| 70 | 0x33a5f4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 71 | 0x33a5f4 | (register, 0x4078, 8) = phi((register, 0x4078, 8), (unique, 0x23700, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (unique, 0x23700, 8) | inferred |
| 72 | 0x33a5f4 | (register, 0x4070, 4) = phi((register, 0x4070, 4), (unique, 0x22f00, 4)) | (register, 0x4070, 4) | (register, 0x4070, 4), (unique, 0x22f00, 4) | inferred |
| 73 | 0x33a5f4 | (unique, 0x1000004c, 1) = phi((unique, 0x1000004d, 1), (unique, 0x1000004a, 1)) | (unique, 0x1000004c, 1) | (unique, 0x1000004d, 1), (unique, 0x1000004a, 1) | inferred |
| 74 | 0x33a5f8 | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0xff, 1) | inferred |
| 75 | 0x33a5fc | if ((register, 0x108, 1)) goto (ram, 0x33a60c, 1) |  | (ram, 0x33a60c, 1), (register, 0x108, 1) | inferred |
| 76 | 0x33a604 | (unique, 0x1d00, 1) = int_less((const, 0xf, 1), (unique, 0x4a300, 1)) | (unique, 0x1d00, 1) | (const, 0xf, 1), (unique, 0x4a300, 1) | inferred |
| 77 | 0x33a604 | if ((unique, 0x1d00, 1)) goto (ram, 0x33a644, 1) |  | (ram, 0x33a644, 1), (unique, 0x1d00, 1) | inferred |
| 78 | 0x33a608 | (unique, 0x1000004b, 1) = copy((const, 0x1, 1)) | (unique, 0x1000004b, 1) | (const, 0x1, 1) | inferred |
| 79 | 0x33a60c | (unique, 0x22f00, 4) = (register, 0x4070, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4070, 4), (const, 0x1, 4) | exact |
| 80 | 0x33a60c | (unique, 0x1000004a, 1) = phi((unique, 0x1000004c, 1), (unique, 0x1000004b, 1)) | (unique, 0x1000004a, 1) | (unique, 0x1000004c, 1), (unique, 0x1000004b, 1) | inferred |
| 81 | 0x33a614 | (unique, 0x23700, 8) = (register, 0x4078, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4078, 8), (const, 0x4, 8) | exact |
| 82 | 0x33a618 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 83 | 0x33a618 | if ((unique, 0x2400, 1)) goto (ram, 0x33a5f4, 1) |  | (ram, 0x33a5f4, 1), (unique, 0x2400, 1) | inferred |
| 84 | 0x33a61c | (unique, 0x22f00, 4) = (register, 0x4060, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4060, 4), (const, 0x1, 4) | exact |
| 85 | 0x33a61c | (unique, 0x10000049, 1) = phi((unique, 0x1000004d, 1), (unique, 0x1000004a, 1)) | (unique, 0x10000049, 1) | (unique, 0x1000004d, 1), (unique, 0x1000004a, 1) | inferred |
| 86 | 0x33a624 | (unique, 0x24100, 8) = ptradd((register, 0x4068, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4068, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 87 | 0x33a628 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 88 | 0x33a628 | if ((unique, 0x2400, 1)) goto (ram, 0x33a5e4, 1) |  | (ram, 0x33a5e4, 1), (unique, 0x2400, 1) | inferred |
| 89 | 0x33a630 | (unique, 0x1000004f, 1) = copy((const, 0x0, 1)) | (unique, 0x1000004f, 1) | (const, 0x0, 1) | inferred |
| 90 | 0x33a634 | (unique, 0x10000047, 1) = phi((unique, 0x1000004f, 1), (unique, 0x10000049, 1), (unique, 0x10000050, 1)) | (unique, 0x10000047, 1) | (unique, 0x1000004f, 1), (unique, 0x10000049, 1), (unique, 0x100000... | inferred |
| 91 | 0x33a63c | if ((unique, 0x10000047, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000047, 1) | inferred |
| 92 | 0x33a63c | (unique, 0x34700, 4) = copy((const, 0x2, 4)) | (unique, 0x34700, 4) | (const, 0x2, 4) | inferred |
| 93 | 0x33a63c | (unique, 0x34700, 4) = phi((register, 0x4040, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4040, 4), (unique, 0x34700, 4) | inferred |
| 94 | 0x33a63c | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 95 | 0x33a640 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 96 | 0x33a640 | (register, 0x4000, 4) = copy((unique, 0x34700, 4)) | (register, 0x4000, 4) | (unique, 0x34700, 4) | inferred |
| 97 | 0x33a648 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 98 | 0x33a648 | (register, 0x4000, 4) = copy((const, 0x3, 4)) | (register, 0x4000, 4) | (const, 0x3, 4) | inferred |
| 99 | 0x33a648 | (register, 0x4000, 4) = copy((const, 0x3, 4)) | (register, 0x4000, 4) | (const, 0x3, 4) | inferred |
| 100 | 0x33a648 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x33a54c\n0x33a55c"]
    BB1["Block 1\n0x33a560\n0x33a564"]
    BB2["Block 2\n0x33a5d0\n0x33a5d4"]
    BB3["Block 3\n0x33a5d8\n0x33a5e0"]
    BB4["Block 4\n0x33a5e4\n0x33a5e8"]
    BB5["Block 5\n0x33a5ec\n0x33a5f0"]
    BB6["Block 6\n0x33a5f4\n0x33a5fc"]
    BB7["Block 7\n0x33a600\n0x33a604"]
    BB8["Block 8\n0x33a644\n0x33a648"]
    BB9["Block 9\n0x33a608\n0x33a608"]
    BB10["Block 10\n0x33a60c\n0x33a618"]
    BB11["Block 11\n0x33a61c\n0x33a628"]
    BB12["Block 12\n0x33a568\n0x33a56c"]
    BB13["Block 13\n0x33a570\n0x33a574"]
    BB14["Block 14\n0x33a578\n0x33a580"]
    BB15["Block 15\n0x33a584\n0x33a588"]
    BB16["Block 16\n0x33a58c\n0x33a58c"]
    BB17["Block 17\n0x33a590\n0x33a5a0"]
    BB18["Block 18\n0x33a5a4\n0x33a5a8"]
    BB19["Block 19\n0x33a644\n0x33a648"]
    BB20["Block 20\n0x33a5ac\n0x33a5ac"]
    BB21["Block 21\n0x33a5b0\n0x33a5b8"]
    BB22["Block 22\n0x33a5bc\n0x33a5c8"]
    BB23["Block 23\n0x33a630\n0x33a630"]
    BB24["Block 24\n0x33a634\n0x33a63c"]
    BB25["Block 25\n0x33a63c\n0x33a63c"]
    BB26["Block 26\n0x33a63c\n0x33a640"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB13
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB23
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB19
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB6
    BB11 -->|"branch false"| BB24
    BB11 -->|"branch true"| BB4
    BB12 -->|"branch false"| BB23
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB23
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB22
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB17
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB15
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33a54c | 0x33a55c | 0 | 2 |
| 1 | 0x33a560 | 0x33a564 | 1 | 2 |
| 2 | 0x33a5d0 | 0x33a5d4 | 1 | 2 |
| 3 | 0x33a5d8 | 0x33a5e0 | 1 | 1 |
| 4 | 0x33a5e4 | 0x33a5e8 | 2 | 2 |
| 5 | 0x33a5ec | 0x33a5f0 | 1 | 1 |
| 6 | 0x33a5f4 | 0x33a5fc | 2 | 2 |
| 7 | 0x33a600 | 0x33a604 | 1 | 2 |
| 8 | 0x33a644 | 0x33a648 | 1 | 0 |
| 9 | 0x33a608 | 0x33a608 | 1 | 1 |
| 10 | 0x33a60c | 0x33a618 | 2 | 2 |
| 11 | 0x33a61c | 0x33a628 | 2 | 2 |
| 12 | 0x33a568 | 0x33a56c | 1 | 2 |
| 13 | 0x33a570 | 0x33a574 | 2 | 2 |
| 14 | 0x33a578 | 0x33a580 | 1 | 1 |
| 15 | 0x33a584 | 0x33a588 | 2 | 2 |
| 16 | 0x33a58c | 0x33a58c | 1 | 1 |
| 17 | 0x33a590 | 0x33a5a0 | 2 | 2 |
| 18 | 0x33a5a4 | 0x33a5a8 | 1 | 2 |
| 19 | 0x33a644 | 0x33a648 | 1 | 0 |
| 20 | 0x33a5ac | 0x33a5ac | 1 | 1 |
| 21 | 0x33a5b0 | 0x33a5b8 | 2 | 2 |
| 22 | 0x33a5bc | 0x33a5c8 | 2 | 2 |
| 23 | 0x33a630 | 0x33a630 | 3 | 1 |
| 24 | 0x33a634 | 0x33a63c | 3 | 2 |
| 25 | 0x33a63c | 0x33a63c | 1 | 1 |
| 26 | 0x33a63c | 0x33a640 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x33a54c\n0x33a55f"]
    BB1["Block 1\n0x33a560\n0x33a567"]
    BB2["Block 2\n0x33a568\n0x33a56f"]
    BB3["Block 3\n0x33a570\n0x33a577"]
    BB4["Block 4\n0x33a578\n0x33a583"]
    BB5["Block 5\n0x33a584\n0x33a58b"]
    BB6["Block 6\n0x33a58c\n0x33a58f"]
    BB7["Block 7\n0x33a590\n0x33a5a3"]
    BB8["Block 8\n0x33a5a4\n0x33a5ab"]
    BB9["Block 9\n0x33a5ac\n0x33a5af"]
    BB10["Block 10\n0x33a5b0\n0x33a5bb"]
    BB11["Block 11\n0x33a5bc\n0x33a5cb"]
    BB12["Block 12\n0x33a5cc\n0x33a5cf"]
    BB13["Block 13\n0x33a5d0\n0x33a5d7"]
    BB14["Block 14\n0x33a5d8\n0x33a5e3"]
    BB15["Block 15\n0x33a5e4\n0x33a5eb"]
    BB16["Block 16\n0x33a5ec\n0x33a5f3"]
    BB17["Block 17\n0x33a5f4\n0x33a5ff"]
    BB18["Block 18\n0x33a600\n0x33a607"]
    BB19["Block 19\n0x33a608\n0x33a60b"]
    BB20["Block 20\n0x33a60c\n0x33a61b"]
    BB21["Block 21\n0x33a61c\n0x33a62b"]
    BB22["Block 22\n0x33a62c\n0x33a62f"]
    BB23["Block 23\n0x33a630\n0x33a633"]
    BB24["Block 24\n0x33a634\n0x33a643"]
    BB25["Block 25\n0x33a644\n0x33a64b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB23
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB23
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB25
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB7
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB5
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB24
    BB13 -->|"CONDITIONAL JUMP"| BB23
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB25
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB17
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB15
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33a54c | 0x33a55f | 5 |
| 1 | 0x33a560 | 0x33a567 | 2 |
| 2 | 0x33a568 | 0x33a56f | 2 |
| 3 | 0x33a570 | 0x33a577 | 2 |
| 4 | 0x33a578 | 0x33a583 | 3 |
| 5 | 0x33a584 | 0x33a58b | 2 |
| 6 | 0x33a58c | 0x33a58f | 1 |
| 7 | 0x33a590 | 0x33a5a3 | 5 |
| 8 | 0x33a5a4 | 0x33a5ab | 2 |
| 9 | 0x33a5ac | 0x33a5af | 1 |
| 10 | 0x33a5b0 | 0x33a5bb | 3 |
| 11 | 0x33a5bc | 0x33a5cb | 4 |
| 12 | 0x33a5cc | 0x33a5cf | 1 |
| 13 | 0x33a5d0 | 0x33a5d7 | 2 |
| 14 | 0x33a5d8 | 0x33a5e3 | 3 |
| 15 | 0x33a5e4 | 0x33a5eb | 2 |
| 16 | 0x33a5ec | 0x33a5f3 | 2 |
| 17 | 0x33a5f4 | 0x33a5ff | 3 |
| 18 | 0x33a600 | 0x33a607 | 2 |
| 19 | 0x33a608 | 0x33a60b | 1 |
| 20 | 0x33a60c | 0x33a61b | 4 |
| 21 | 0x33a61c | 0x33a62b | 4 |
| 22 | 0x33a62c | 0x33a62f | 1 |
| 23 | 0x33a630 | 0x33a633 | 1 |
| 24 | 0x33a634 | 0x33a643 | 4 |
| 25 | 0x33a644 | 0x33a64b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 9 |
| 6 | 10 |
| 4 | 11 |
| 1 | 12 |
| 0 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 0 | 19 |
| 18 | 20 |
| 17 | 21 |
| 15 | 22 |
| 0 | 23 |
| 0 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | image | RwImage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x866d80` | — | — | INDIRECTION | No | Yes |
| `0x887fa0` | — | — | DATA | No | Yes |
