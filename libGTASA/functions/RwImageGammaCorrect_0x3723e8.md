# Function: `RwImageGammaCorrect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3723e8` |
| **Signature** | `RwImage * RwImageGammaCorrect(RwImage * image)` |
| **Return Type** | `RwImage *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 88 |
| **Body Range** | `0x3723e8` .. `0x372547` |

## Function Metadata

**Comment:**

baimage.cpp:2745
DWARF DIE: e3d8a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3723e8
 * Signature: RwImage * RwImageGammaCorrect(RwImage * image)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: byte * | byte
 * TYPE: int | int
 * TYPE: /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32  | /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32   4   errorCode   ""
}
Length: 8 Alignment: 4
 * TYPE: long | long
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwRGBA * | RwRGBA
 * TYPE: uint | uint
 * TYPE: RwImage * | RwImage
 */

/* baimage.cpp:2745
   DWARF DIE: e3d8a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwImage * RwImageGammaCorrect(RwImage *image)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  long lVar5;
  void *pvVar6;
  RwInt32 code;
  RwRGBA *pRVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  byte *pbVar12;
  int iVar13;
  RwError local_18;
  
  pvVar6 = RwEngineInstance;
  uVar1 = image->depth;
  if (uVar1 == 4) {
LAB_00372418:
                    /* Begin: lexical_block_0
                       Unresolved local var: RwRGBA * pal@[???]
                       Unresolved local var: RwUInt32 palSize@[???] */
    pRVar7 = image->palette;
    if (pRVar7 != (RwRGBA *)0x0) {
                    /* Begin: inline void _rwImageGammaCorrectArrayOfRGBA(RwRGBA * rgbaOut, RwRGBA *
                       rgbaIn, RwInt32 numEls)
                       Unresolved local var: RwUInt8 * gammaTab@[???] */
      iVar9 = 1 << (ulong)(uVar1 & 0x1f);
      lVar11 = (long)_ZL11imageModule_0 + 0x14;
      do {
        bVar3 = (pRVar7->super_RwRGBA_Base).field_0.field_0.green;
        iVar9 = iVar9 + -1;
        (pRVar7->super_RwRGBA_Base).field_0.field_0.red =
             *(RwUInt8 *)
              ((long)pvVar6 + (ulong)(pRVar7->super_RwRGBA_Base).field_0.field_0.red + lVar11);
        bVar4 = (pRVar7->super_RwRGBA_Base).field_0.field_0.blue;
        (pRVar7->super_RwRGBA_Base).field_0.field_0.green =
             *(RwUInt8 *)((long)pvVar6 + (ulong)bVar3 + lVar11);
        (pRVar7->super_RwRGBA_Base).field_0.field_0.blue =
             *(RwUInt8 *)((long)pvVar6 + (ulong)bVar4 + lVar11);
        pRVar7 = pRVar7 + 1;
      } while (iVar9 != 0);
LAB_00372500:
      image->flags = image->flags | 2;
      return image;
    }
  }
  else {
    if (uVar1 != 0x20) {
      if (uVar1 != 8) {
                    /* Begin: lexical_block_2
                       Unresolved local var: RwError _rwErrorCode@[???] */
        code = -0x7ffffff8;
        goto LAB_00372528;
      }
      goto LAB_00372418;
    }
                    /* Begin: lexical_block_1
                       Unresolved local var: RwUInt8 * curLine@[???]
                       Unresolved local var: RwInt32 y@[???]
                       Unresolved local var: RwInt32 height@[???]
                       Unresolved local var: RwInt32 width@[???] */
    pbVar8 = image->cpPixels;
    if (pbVar8 != (byte *)0x0) {
      iVar9 = image->height;
      if (0 < iVar9) {
        iVar2 = image->width;
        lVar11 = (long)_ZL11imageModule_0;
        iVar10 = 0;
        do {
          pvVar6 = RwEngineInstance;
                    /* Begin: inline void _rwImageGammaCorrectArrayOfRGBA(RwRGBA * rgbaOut, RwRGBA *
                       rgbaIn, RwInt32 numEls)
                       Unresolved local var: RwUInt8 * gammaTab@[???] */
          if (iVar2 != 0) {
            lVar5 = lVar11 + 0x14;
            pbVar12 = pbVar8;
            iVar13 = iVar2;
            do {
              iVar13 = iVar13 + -1;
              *pbVar12 = *(byte *)((long)pvVar6 + (ulong)*pbVar12 + lVar5);
              pbVar12[1] = *(byte *)((long)pvVar6 + (ulong)pbVar12[1] + lVar5);
              pbVar12[2] = *(byte *)((long)pvVar6 + (ulong)pbVar12[2] + lVar5);
              pbVar12 = pbVar12 + 4;
            } while (iVar13 != 0);
          }
          iVar10 = iVar10 + 1;
          pbVar8 = pbVar8 + image->stride;
        } while (iVar10 != iVar9);
      }
      goto LAB_00372500;
    }
  }
  code = -0x7fffffea;
LAB_00372528:
  local_18.pluginID = 0;
  local_18.errorCode = _rwerror(code);
  RwErrorSet(&local_18);
  return (RwImage *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3723e8` | **COPY** | `(unique, 0x100001a1, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 1 | `0x3723f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x3723f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x372400` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 4 | `0x372404` | **CBRANCH** | `` | `(ram, 0x372418, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x372408` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x20, 4)` | Integer inequality comparison (!=) |
| 6 | `0x37240c` | **CBRANCH** | `` | `(ram, 0x372478, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x372410` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 8 | `0x372414` | **CBRANCH** | `` | `(ram, 0x372520, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x372418` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x372418` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x37241c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x37241c` | **CBRANCH** | `` | `(ram, 0x372510, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x37242c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0x99a6a0, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x372438` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 15 | `0x372438` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x372438` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 17 | `0x372440` | **INT_ADD** | `(unique, 0x1000004e, 8)` | `(register, 0x4058, 8), (const, 0x14, 8)` | Integer addition |
| 18 | `0x372444` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000016e, 8)` | Load value from memory address |
| 19 | `0x372444` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 20 | `0x372444` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x372444` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x4f200, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x372444` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x372444` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x372444` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x372444` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(unique, 0x1000006e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x372444` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(unique, 0x100001bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x372444` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(unique, 0x1000011e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x372448` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x372448` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0x372448` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x372448` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0x10000076, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x372448` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001c5, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x372448` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0x10000126, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x37244c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0xffffffff, 4)` | Integer addition |
| 35 | `0x372450` | **INT_ADD** | `(unique, 0x100001d5, 8)` | `(unique, 0x100001cd, 8), (unique, 0x10000056, 8)` | Integer addition |
| 36 | `0x372450` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 37 | `0x372450` | **INT_ADD** | `(unique, 0x10000056, 8)` | `(register, 0x4058, 8), (unique, 0x1000004e, 8)` | Integer addition |
| 38 | `0x372450` | **CAST** | `(unique, 0x100001cd, 8)` | `(unique, 0x100001a1, 8)` | Type cast without changing bit representation |
| 39 | `0x372450` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001d5, 8)` | Type cast without changing bit representation |
| 40 | `0x372454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017e, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 41 | `0x372454` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x372454` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x372454` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x372454` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0x10000086, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x372454` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(unique, 0x100001dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x372454` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(unique, 0x10000136, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x372458` | **INT_ADD** | `(unique, 0x100001ed, 8)` | `(unique, 0x100001e5, 8), (unique, 0x1000005e, 8)` | Integer addition |
| 48 | `0x372458` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 49 | `0x372458` | **INT_ADD** | `(unique, 0x1000005e, 8)` | `(register, 0x4060, 8), (unique, 0x1000004e, 8)` | Integer addition |
| 50 | `0x372458` | **CAST** | `(unique, 0x100001e5, 8)` | `(unique, 0x100001a1, 8)` | Type cast without changing bit representation |
| 51 | `0x372458` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001ed, 8)` | Type cast without changing bit representation |
| 52 | `0x37245c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 53 | `0x37245c` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 54 | `0x37245c` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x37245c` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(unique, 0x1000008e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x37245c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f5, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x37245c` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(unique, 0x1000013e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x372460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 59 | `0x372460` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x372460` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x372460` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x372460` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(unique, 0x1000009e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x372460` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001fd, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x372460` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(unique, 0x1000014e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x372464` | **INT_ADD** | `(unique, 0x1000020d, 8)` | `(unique, 0x10000205, 8), (unique, 0x10000066, 8)` | Integer addition |
| 66 | `0x372464` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 67 | `0x372464` | **INT_ADD** | `(unique, 0x10000066, 8)` | `(register, 0x4060, 8), (unique, 0x1000004e, 8)` | Integer addition |
| 68 | `0x372464` | **CAST** | `(unique, 0x10000205, 8)` | `(unique, 0x100001a1, 8)` | Type cast without changing bit representation |
| 69 | `0x372464` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000020d, 8)` | Type cast without changing bit representation |
| 70 | `0x372468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 71 | `0x372468` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x372468` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x372468` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x372468` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(unique, 0x100000ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x372468` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000215, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x372468` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(unique, 0x1000015e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 77 | `0x37246c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x372470` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 79 | `0x372470` | **CBRANCH** | `` | `(ram, 0x372444, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 80 | `0x372478` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x372478` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x37247c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 83 | `0x37247c` | **CBRANCH** | `` | `(ram, 0x372510, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 84 | `0x372480` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 85 | `0x372480` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x372488` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 87 | `0x372488` | **CBRANCH** | `` | `(ram, 0x372500, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 88 | `0x372494` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x372494` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x372498` | **INT_SEXT** | `(register, 0x4060, 8)` | `(ram, 0x99a6a0, 4)` | Sign-extend integer to a larger bit-width |
| 91 | `0x3724a0` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 92 | `0x3724a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 93 | `0x3724a4` | **CBRANCH** | `` | `(ram, 0x3724ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 94 | `0x3724a4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x3724a4` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x3724a4` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x3724a4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x3724a4` | **COPY** | `(unique, 0x100001a9, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 99 | `0x3724b8` | **INT_ADD** | `(unique, 0x100000de, 8)` | `(register, 0x4060, 8), (const, 0x14, 8)` | Integer addition |
| 100 | `0x3724b8` | **COPY** | `(unique, 0x100001b1, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 101 | `0x3724b8` | **COPY** | `(unique, 0x100001b9, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 102 | `0x3724bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 103 | `0x3724bc` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 104 | `0x3724bc` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x100001b1, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x3724bc` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(unique, 0x100001b9, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x3724bc` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x3724bc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x3724c0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x3724c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 110 | `0x3724c0` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 111 | `0x3724c4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4080, 4), (const, 0xffffffff, 4)` | Integer addition |
| 112 | `0x3724c8` | **INT_ADD** | `(unique, 0x10000225, 8)` | `(unique, 0x1000021d, 8), (unique, 0x100000e6, 8)` | Integer addition |
| 113 | `0x3724c8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 114 | `0x3724c8` | **INT_ADD** | `(unique, 0x100000e6, 8)` | `(register, 0x4088, 8), (unique, 0x100000de, 8)` | Integer addition |
| 115 | `0x3724c8` | **CAST** | `(unique, 0x1000021d, 8)` | `(unique, 0x100001a9, 8)` | Type cast without changing bit representation |
| 116 | `0x3724c8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000225, 8)` | Type cast without changing bit representation |
| 117 | `0x3724cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4078, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 118 | `0x3724cc` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3724cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3724d0` | **INT_ADD** | `(unique, 0x10000235, 8)` | `(unique, 0x1000022d, 8), (unique, 0x100000ee, 8)` | Integer addition |
| 121 | `0x3724d0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 122 | `0x3724d0` | **INT_ADD** | `(unique, 0x100000ee, 8)` | `(register, 0x4090, 8), (unique, 0x100000de, 8)` | Integer addition |
| 123 | `0x3724d0` | **CAST** | `(unique, 0x1000022d, 8)` | `(unique, 0x100001a9, 8)` | Type cast without changing bit representation |
| 124 | `0x3724d0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000235, 8)` | Type cast without changing bit representation |
| 125 | `0x3724d4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4078, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x3724d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 127 | `0x3724d4` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 128 | `0x3724d8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x3724d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 130 | `0x3724d8` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3724d8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3724dc` | **INT_ADD** | `(unique, 0x10000245, 8)` | `(unique, 0x1000023d, 8), (unique, 0x100000f6, 8)` | Integer addition |
| 133 | `0x3724dc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 134 | `0x3724dc` | **INT_ADD** | `(unique, 0x100000f6, 8)` | `(register, 0x4090, 8), (unique, 0x100000de, 8)` | Integer addition |
| 135 | `0x3724dc` | **CAST** | `(unique, 0x1000023d, 8)` | `(unique, 0x100001a9, 8)` | Type cast without changing bit representation |
| 136 | `0x3724dc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000245, 8)` | Type cast without changing bit representation |
| 137 | `0x3724e0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4078, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x3724e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 139 | `0x3724e0` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x3724e0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x3724e4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x3724e8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 143 | `0x3724e8` | **CBRANCH** | `` | `(ram, 0x3724bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 144 | `0x3724ec` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 145 | `0x3724ec` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 146 | `0x3724ec` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x3724ec` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x3724ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x3724f0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 150 | `0x3724f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 151 | `0x3724f8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x3724fc` | **CBRANCH** | `` | `(ram, 0x3724a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 153 | `0x372500` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000106, 8)` | Load value from memory address |
| 154 | `0x372500` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x372500` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x372500` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x372504` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Bitwise OR |
| 158 | `0x372508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010e, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 159 | `0x372508` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x372508` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x372508` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x372514` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x80000016, 4)` | Direct copy/assignment of a value |
| 163 | `0x37251c` | **BRANCH** | `` | `(ram, 0x372528, 1)` | Unconditional jump to target address |
| 164 | `0x372524` | **COPY** | `(unique, 0x78c00, 4)` | `(const, 0x80000008, 4)` | Direct copy/assignment of a value |
| 165 | `0x372528` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (register, 0x4000, 4)` | Direct function call |
| 166 | `0x372528` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x53700, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x372528` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x372528` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x372528` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 170 | `0x372528` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x372530` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x372534` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 173 | `0x372534` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x372534` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x372534` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x4000, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x372534` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x37253c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 178 | `0x37253c` | **COPY** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4)` | Direct copy/assignment of a value |
| 179 | `0x37253c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 180 | `0x37253c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 181 | `0x372544` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 182 | `0x372544` | **COPY** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4)` | Direct copy/assignment of a value |
| 183 | `0x372544` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 184 | `0x372544` | **COPY** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4)` | Direct copy/assignment of a value |
| 185 | `0x372544` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 186 | `0x372544` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pbVar8 | (unique, 0x24100, 8) | ? | — | 305 | 563 | 258 |
| pbVar8 | (register, 0x4040, 8) | ? | — | 305 | 812 | 507 |
| pbVar8 | (register, 0x4040, 8) | ? | — | 186 | 563 | 377 |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 190 | 297 | 107 |
| iVar9 | (unique, 0x4f200, 4) | ? | — | 71 | 668 | 597 |
| iVar9 | (unique, 0x78c00, 4) | ? | — | 93 | 668 | 575 |
| iVar9 | (register, 0x4048, 4) | ? | — | 93 | 668 | 575 |
| iVar10 | (unique, 0x22f00, 4) | ? | — | 289 | 684 | 395 |
| iVar10 | (register, 0x4050, 4) | ? | — | 289 | 684 | 395 |
| iVar10 | (register, 0x4050, 4) | ? | — | 683 | 684 | 1 |
| local_18 | (register, 0x4000, 4) | ? | — | 167 | 729 | 562 |
| local_18 | (stack, 0xffffffffffffffec, 4) | ? | — | 729 | 729 | 0 |
| lVar11 | (unique, 0x1000004e, 8) | ? | — | 759 | 762 | 3 |
| lVar11 | (register, 0x4060, 8) | ? | — | 211 | 777 | 566 |
| lVar5 | (unique, 0x100000de, 8) | ? | — | 777 | 780 | 3 |
| pvVar6 | (unique, 0x100001a1, 8) | ? | — | 810 | 823 | 13 |
| pvVar6 | (unique, 0x100001a9, 8) | ? | — | 811 | 830 | 19 |
| code | (unique, 0x53700, 4) | ? | — | 160 | 700 | 540 |
| code | (unique, 0x78c00, 4) | ? | — | 183 | 700 | 517 |
| code | (register, 0x4000, 4) | ? | — | 167 | 700 | 533 |
| pRVar7 | (unique, 0x23700, 8) | ? | — | 564 | 773 | 209 |
| pRVar7 | (register, 0x4040, 8) | ? | — | 564 | 773 | 209 |
| pRVar7 | (register, 0x4040, 8) | ? | — | 56 | 564 | 508 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 15 | 69 | 54 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 207 | 813 | 606 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 91 | 92 | 1 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 111 | 112 | 1 |
| image | (register, 0x4000, 8) | ? | — | 555 | 783 | 228 |
| pbVar12 | (unique, 0x23700, 8) | ? | — | 277 | 631 | 354 |
| pbVar12 | (unique, 0x100001b1, 8) | ? | — | 631 | 812 | 181 |
| pbVar12 | (register, 0x4078, 8) | ? | — | 237 | 631 | 394 |
| iVar13 | (unique, 0x78c00, 4) | ? | — | 242 | 706 | 464 |
| iVar13 | (unique, 0x100001b9, 4) | ? | — | 706 | 813 | 107 |
| iVar13 | (register, 0x4080, 4) | ? | — | 242 | 706 | 464 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| image | RwImage * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| image | RwImage * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pbVar8 | (register, 0x4040, 8) | 0x3724a4 | COPY@0x3724b8, PTRADD@0x3724f8 |
| iVar9 | (register, 0x4048, 4) | 0x372444 | INT_ADD@0x37244c |
| iVar10 | (register, 0x4050, 4) | 0x3724a4 | INT_ADD@0x3724f0 |
| code | (register, 0x4000, 4) | 0x372528 | CALL@0x372528 |
| pRVar7 | (register, 0x4040, 8) | 0x372444 | PTRSUB@0x372444, PTRSUB@0x372448, PTRSUB@0x372454, PTRSUB@0x37245c, PTRSUB@0x372460, PT... |
| pbVar12 | (register, 0x4078, 8) | 0x3724bc | LOAD@0x3724bc, PTRADD@0x3724c0, STORE@0x3724cc, PTRADD@0x3724d4, PTRADD@0x3724d8, PTRAD... |
| iVar13 | (register, 0x4080, 4) | 0x3724bc | INT_ADD@0x3724c4 |

### SSA Def-Use Graph

Nodes: 34 | Edges: 105

## Decompiler AST

Nodes: 392 | Edges: 391

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3723e8 | — |
| block_1 | BlockNode | B1 | 0x372408 | — |
| block_2 | BlockNode | B2 | 0x372410 | — |
| block_3 | BlockNode | B3 | 0x372418 | — |
| block_4 | BlockNode | B4 | 0x372420 | — |
| block_5 | BlockNode | B5 | 0x372444 | — |
| block_6 | BlockNode | B6 | 0x372520 | — |
| block_7 | BlockNode | B7 | 0x372478 | — |
| block_8 | BlockNode | B8 | 0x372510 | — |
| block_9 | BlockNode | B9 | 0x372528 | — |
| block_10 | BlockNode | B10 | 0x372480 | — |
| block_11 | BlockNode | B11 | 0x37248c | — |
| block_12 | BlockNode | B12 | 0x3724a4 | — |
| block_13 | BlockNode | B13 | 0x3724a8 | — |
| block_14 | BlockNode | B14 | 0x3724bc | — |
| block_15 | BlockNode | B15 | 0x3724ec | — |
| block_16 | BlockNode | B16 | 0x372500 | — |
| stmt_0 | StmtNode | assignment | 0x3723e8 | 0 |
| expr_1 | ExprNode | (unique, 0x100001a1, 8) (ram, 0x99a358, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3723f4 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3723f4 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x372400 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x372404 | 4 |
| expr_9 | ExprNode | None (ram, 0x372418, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x372408 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x20, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x37240c | 6 |
| expr_13 | ExprNode | None (ram, 0x372478, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x372410 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x372414 | 8 |
| expr_17 | ExprNode | None (ram, 0x372520, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | load | 0x372418 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x372418 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x37241c | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x37241c | 12 |
| expr_25 | ExprNode | None (ram, 0x372510, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x37242c | 13 |
| expr_27 | ExprNode | (register, 0x4058, 8) (ram, 0x99a6a0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x372438 | 14 |
| expr_29 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x48f00, 4), (const, 0x1f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x372438 | 15 |
| expr_31 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x372438 | 16 |
| expr_33 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x372440 | 17 |
| expr_35 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4058, 8), (const, 0x14, 8) | — | — |
| stmt_36 | StmtNode | load | 0x372444 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000016e, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x372444 | 19 |
| expr_39 | ExprNode | (register, 0x4058, 8) (unique, 0x4a100, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x372444 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x372444 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 4) (unique, 0x4f200, 4), (unique, 0x78c00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x372444 | 22 |
| expr_45 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x372444 | 23 |
| expr_47 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x372444 | 24 |
| expr_49 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x372444 | 25 |
| expr_51 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x1000006e, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x372444 | 26 |
| expr_53 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x100001bd, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x372444 | 27 |
| expr_55 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x1000011e, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | load | 0x372448 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x372448 | 29 |
| expr_59 | ExprNode | (register, 0x4060, 8) (unique, 0x4a100, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x372448 | 30 |
| expr_61 | ExprNode | (unique, 0x10000076, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x372448 | 31 |
| expr_63 | ExprNode | (unique, 0x10000126, 8) (unique, 0x10000076, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x372448 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001c5, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x372448 | 33 |
| expr_67 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x10000126, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x37244c | 34 |
| expr_69 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0xffffffff, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x372450 | 35 |
| expr_71 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x100001cd, 8), (unique, 0x10000056, 8) | — | — |
| stmt_72 | StmtNode | load | 0x372450 | 36 |
| expr_73 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x372450 | 37 |
| expr_75 | ExprNode | (unique, 0x10000056, 8) (register, 0x4058, 8), (unique, 0x1000004e, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x372450 | 38 |
| expr_77 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x100001a1, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x372450 | 39 |
| expr_79 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001d5, 8) | — | — |
| stmt_80 | StmtNode | store | 0x372454 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017e, 8), (unique, 0x4a300, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x372454 | 41 |
| expr_83 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x67, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x372454 | 42 |
| expr_85 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x67, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x372454 | 43 |
| expr_87 | ExprNode | (unique, 0x10000086, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x372454 | 44 |
| expr_89 | ExprNode | (unique, 0x10000136, 8) (unique, 0x10000086, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x372454 | 45 |
| expr_91 | ExprNode | (unique, 0x1000017e, 8) (unique, 0x100001dd, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x372454 | 46 |
| expr_93 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x10000136, 8), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x372458 | 47 |
| expr_95 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x100001e5, 8), (unique, 0x1000005e, 8) | — | — |
| stmt_96 | StmtNode | load | 0x372458 | 48 |
| expr_97 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x372458 | 49 |
| expr_99 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4060, 8), (unique, 0x1000004e, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x372458 | 50 |
| expr_101 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x100001a1, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x372458 | 51 |
| expr_103 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001ed, 8) | — | — |
| stmt_104 | StmtNode | load | 0x37245c | 52 |
| expr_105 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x37245c | 53 |
| expr_107 | ExprNode | (register, 0x4060, 8) (unique, 0x4a100, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x37245c | 54 |
| expr_109 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x37245c | 55 |
| expr_111 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x1000008e, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x37245c | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f5, 8), (const, 0x2, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x37245c | 57 |
| expr_115 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x1000013e, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | store | 0x372460 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x372460 | 59 |
| expr_119 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x73, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x372460 | 60 |
| expr_121 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x73, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x372460 | 61 |
| expr_123 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x372460 | 62 |
| expr_125 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x1000009e, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x372460 | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001fd, 8), (const, 0x1, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x372460 | 64 |
| expr_129 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x1000014e, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x372464 | 65 |
| expr_131 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x10000205, 8), (unique, 0x10000066, 8) | — | — |
| stmt_132 | StmtNode | load | 0x372464 | 66 |
| expr_133 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x372464 | 67 |
| expr_135 | ExprNode | (unique, 0x10000066, 8) (register, 0x4060, 8), (unique, 0x1000004e, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x372464 | 68 |
| expr_137 | ExprNode | (unique, 0x10000205, 8) (unique, 0x100001a1, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x372464 | 69 |
| expr_139 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000020d, 8) | — | — |
| stmt_140 | StmtNode | store | 0x372468 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x372468 | 71 |
| expr_143 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x7c, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x372468 | 72 |
| expr_145 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x372468 | 73 |
| expr_147 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x372468 | 74 |
| expr_149 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x100000ae, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x372468 | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000215, 8), (const, 0x2, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x372468 | 76 |
| expr_153 | ExprNode | (unique, 0x10000215, 8) (unique, 0x1000015e, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x37246c | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x372470 | 78 |
| expr_157 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x372470 | 79 |
| expr_159 | ExprNode | None (ram, 0x372444, 1), (unique, 0x31300, 1) | — | — |
| stmt_160 | StmtNode | load | 0x372478 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x372478 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x37247c | 82 |
| expr_165 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x37247c | 83 |
| expr_167 | ExprNode | None (ram, 0x372510, 1), (unique, 0x31600, 1) | — | — |
| stmt_168 | StmtNode | load | 0x372480 | 84 |
| expr_169 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x372480 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x372488 | 86 |
| expr_173 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x372488 | 87 |
| expr_175 | ExprNode | None (ram, 0x372500, 1), (unique, 0x2400, 1) | — | — |
| stmt_176 | StmtNode | load | 0x372494 | 88 |
| expr_177 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x372494 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x372498 | 90 |
| expr_181 | ExprNode | (register, 0x4060, 8) (ram, 0x99a6a0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3724a0 | 91 |
| expr_183 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3724a4 | 92 |
| expr_185 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x3724a4 | 93 |
| expr_187 | ExprNode | None (ram, 0x3724ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x3724a4 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x24100, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3724a4 | 95 |
| expr_191 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x22f00, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3724a4 | 96 |
| expr_193 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3724a4 | 97 |
| expr_195 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3724a4 | 98 |
| expr_197 | ExprNode | (unique, 0x100001a9, 8) (ram, 0x99a358, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3724b8 | 99 |
| expr_199 | ExprNode | (unique, 0x100000de, 8) (register, 0x4060, 8), (const, 0x14, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3724b8 | 100 |
| expr_201 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4040, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3724b8 | 101 |
| expr_203 | ExprNode | (unique, 0x100001b9, 4) (unique, 0x48f00, 4) | — | — |
| stmt_204 | StmtNode | load | 0x3724bc | 102 |
| expr_205 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4078, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3724bc | 103 |
| expr_207 | ExprNode | (register, 0x4088, 8) (unique, 0x4a100, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x3724bc | 104 |
| expr_209 | ExprNode | (register, 0x4078, 8) (unique, 0x100001b1, 8), (unique, 0x23700, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3724bc | 105 |
| expr_211 | ExprNode | (register, 0x4080, 4) (unique, 0x100001b9, 4), (unique, 0x78c00, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3724bc | 106 |
| expr_213 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3724bc | 107 |
| expr_215 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3724c0 | 108 |
| expr_217 | ExprNode | (unique, 0xbc00, 8) (register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_218 | StmtNode | load | 0x3724c0 | 109 |
| expr_219 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3724c0 | 110 |
| expr_221 | ExprNode | (register, 0x4090, 8) (unique, 0x4a100, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x3724c4 | 111 |
| expr_223 | ExprNode | (unique, 0x78c00, 4) (register, 0x4080, 4), (const, 0xffffffff, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3724c8 | 112 |
| expr_225 | ExprNode | (unique, 0x10000225, 8) (unique, 0x1000021d, 8), (unique, 0x100000e6, 8) | — | — |
| stmt_226 | StmtNode | load | 0x3724c8 | 113 |
| expr_227 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3724c8 | 114 |
| expr_229 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4088, 8), (unique, 0x100000de, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3724c8 | 115 |
| expr_231 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x100001a9, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3724c8 | 116 |
| expr_233 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000225, 8) | — | — |
| stmt_234 | StmtNode | store | 0x3724cc | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (register, 0x4078, 8), (unique, 0x4a300, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x3724cc | 118 |
| expr_237 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0xfc, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3724cc | 119 |
| expr_239 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xfc, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3724d0 | 120 |
| expr_241 | ExprNode | (unique, 0x10000235, 8) (unique, 0x1000022d, 8), (unique, 0x100000ee, 8) | — | — |
| stmt_242 | StmtNode | load | 0x3724d0 | 121 |
| expr_243 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3724d0 | 122 |
| expr_245 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4090, 8), (unique, 0x100000de, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3724d0 | 123 |
| expr_247 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x100001a9, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3724d0 | 124 |
| expr_249 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000235, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3724d4 | 125 |
| expr_251 | ExprNode | (unique, 0xbc00, 8) (register, 0x4078, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_252 | StmtNode | load | 0x3724d4 | 126 |
| expr_253 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3724d4 | 127 |
| expr_255 | ExprNode | (register, 0x4090, 8) (unique, 0x4a100, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x3724d8 | 128 |
| expr_257 | ExprNode | (unique, 0xbc00, 8) (register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_258 | StmtNode | store | 0x3724d8 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x3724d8 | 130 |
| expr_261 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x108, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3724d8 | 131 |
| expr_263 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x108, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3724dc | 132 |
| expr_265 | ExprNode | (unique, 0x10000245, 8) (unique, 0x1000023d, 8), (unique, 0x100000f6, 8) | — | — |
| stmt_266 | StmtNode | load | 0x3724dc | 133 |
| expr_267 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3724dc | 134 |
| expr_269 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4090, 8), (unique, 0x100000de, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3724dc | 135 |
| expr_271 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x100001a9, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3724dc | 136 |
| expr_273 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000245, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3724e0 | 137 |
| expr_275 | ExprNode | (unique, 0xbc00, 8) (register, 0x4078, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_276 | StmtNode | store | 0x3724e0 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x3724e0 | 139 |
| expr_279 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x111, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3724e0 | 140 |
| expr_281 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x111, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3724e4 | 141 |
| expr_283 | ExprNode | (unique, 0x23700, 8) (register, 0x4078, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3724e8 | 142 |
| expr_285 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x3724e8 | 143 |
| expr_287 | ExprNode | None (ram, 0x3724bc, 1), (unique, 0x31300, 1) | — | — |
| stmt_288 | StmtNode | load | 0x3724ec | 144 |
| expr_289 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3724ec | 145 |
| expr_291 | ExprNode | (register, 0x4070, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3724ec | 146 |
| expr_293 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3724ec | 147 |
| expr_295 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3724ec | 148 |
| expr_297 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3724f0 | 149 |
| expr_299 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3724f4 | 150 |
| expr_301 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3724f8 | 151 |
| expr_303 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x4070, 8), (const, 0x... | — | — |
| stmt_304 | StmtNode | branch | 0x3724fc | 152 |
| expr_305 | ExprNode | None (ram, 0x3724a4, 1), (register, 0x108, 1) | — | — |
| stmt_306 | StmtNode | load | 0x372500 | 153 |
| expr_307 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000106, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x372500 | 154 |
| expr_309 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x372500 | 155 |
| expr_311 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x372500 | 156 |
| expr_313 | ExprNode | (unique, 0x10000106, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x372504 | 157 |
| expr_315 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_316 | StmtNode | store | 0x372508 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010e, 8), (unique, 0x59b00, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x372508 | 159 |
| expr_319 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x8d, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x372508 | 160 |
| expr_321 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8d, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x372508 | 161 |
| expr_323 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x372514 | 162 |
| expr_325 | ExprNode | (unique, 0x53700, 4) (const, 0x80000016, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x37251c | 163 |
| expr_327 | ExprNode | None (ram, 0x372528, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x372524 | 164 |
| expr_329 | ExprNode | (unique, 0x78c00, 4) (const, 0x80000008, 4) | — | — |
| stmt_330 | StmtNode | call | 0x372528 | 165 |
| expr_331 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (register, 0x4000, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x372528 | 166 |
| expr_333 | ExprNode | (register, 0x4000, 4) (unique, 0x53700, 4), (unique, 0x78c00, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x372528 | 167 |
| expr_335 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0xa7, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x372528 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0xa7, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x372528 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x372528 | 170 |
| expr_341 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa7, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x372530 | 171 |
| expr_343 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_344 | StmtNode | call | 0x372534 | 172 |
| expr_345 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x372534 | 173 |
| expr_347 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0xb2, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x372534 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0xb2, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x372534 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffec, 4) (register, 0x4000, 4), (const, 0xb2, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x372534 | 176 |
| expr_353 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb2, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x37253c | 177 |
| expr_355 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x37253c | 178 |
| expr_357 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x37253c | 179 |
| expr_359 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x37253c | 180 |
| expr_361 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | return | 0x372544 | 181 |
| expr_363 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x372544 | 182 |
| expr_365 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x372544 | 183 |
| expr_367 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x372544 | 184 |
| expr_369 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x372544 | 185 |
| expr_371 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_372 | StmtNode | return | 0x372544 | 186 |
| expr_373 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3723e8 | (unique, 0x100001a1, 8) = copy((ram, 0x99a358, 8)) | (unique, 0x100001a1, 8) | (ram, 0x99a358, 8) | inferred |
| 1 | 0x3723f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x3723f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 3 | 0x372400 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 4 | 0x372404 | if ((register, 0x108, 1)) goto (ram, 0x372418, 1) |  | (ram, 0x372418, 1), (register, 0x108, 1) | inferred |
| 5 | 0x372408 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x20, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x20, 4) | inferred |
| 6 | 0x37240c | if ((register, 0x108, 1)) goto (ram, 0x372478, 1) |  | (ram, 0x372478, 1), (register, 0x108, 1) | inferred |
| 7 | 0x372410 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 8 | 0x372414 | if ((register, 0x108, 1)) goto (ram, 0x372520, 1) |  | (ram, 0x372520, 1), (register, 0x108, 1) | inferred |
| 9 | 0x372418 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x372418 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 11 | 0x37241c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x37241c | if ((unique, 0x31600, 1)) goto (ram, 0x372510, 1) |  | (ram, 0x372510, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x37242c | (register, 0x4058, 8) = int_sext((ram, 0x99a6a0, 4)) | (register, 0x4058, 8) | (ram, 0x99a6a0, 4) | inferred |
| 14 | 0x372438 | (unique, 0x4ee00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 15 | 0x372438 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 16 | 0x372438 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 17 | 0x372440 | (unique, 0x1000004e, 8) = (register, 0x4058, 8) + (const, 0x14, 8) | (unique, 0x1000004e, 8) | (register, 0x4058, 8), (const, 0x14, 8) | exact |
| 18 | 0x372444 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000016e, 8) | exact |
| 19 | 0x372444 | (register, 0x4058, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 8) | (unique, 0x4a100, 1) | inferred |
| 20 | 0x372444 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 21 | 0x372444 | (register, 0x4048, 4) = phi((unique, 0x4f200, 4), (unique, 0x78c00, 4)) | (register, 0x4048, 4) | (unique, 0x4f200, 4), (unique, 0x78c00, 4) | inferred |
| 22 | 0x372444 | (ram, 0x99a6a0, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | inferred |
| 23 | 0x372444 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 24 | 0x372444 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 25 | 0x372444 | (unique, 0x1000011e, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (unique, 0x1000006e, 8), (const, 0x0, 8) | inferred |
| 26 | 0x372444 | (unique, 0x1000016e, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (unique, 0x100001bd, 8), (const, 0x0, 8) | inferred |
| 27 | 0x372444 | (unique, 0x100001bd, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x0, 4)) | (unique, 0x100001bd, 8) | (unique, 0x1000011e, 8), (const, 0x0, 4) | inferred |
| 28 | 0x372448 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x372448 | (register, 0x4060, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 8) | (unique, 0x4a100, 1) | inferred |
| 30 | 0x372448 | (unique, 0x10000076, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 31 | 0x372448 | (unique, 0x10000126, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (unique, 0x10000076, 8), (const, 0x0, 8) | inferred |
| 32 | 0x372448 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001c5, 8), (const, 0x1, 8) | inferred |
| 33 | 0x372448 | (unique, 0x100001c5, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x0, 4)) | (unique, 0x100001c5, 8) | (unique, 0x10000126, 8), (const, 0x0, 4) | inferred |
| 34 | 0x37244c | (unique, 0x78c00, 4) = (register, 0x4048, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0xffffffff, 4) | exact |
| 35 | 0x372450 | (unique, 0x100001d5, 8) = (unique, 0x100001cd, 8) + (unique, 0x10000056, 8) | (unique, 0x100001d5, 8) | (unique, 0x100001cd, 8), (unique, 0x10000056, 8) | exact |
| 36 | 0x372450 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 37 | 0x372450 | (unique, 0x10000056, 8) = (register, 0x4058, 8) + (unique, 0x1000004e, 8) | (unique, 0x10000056, 8) | (register, 0x4058, 8), (unique, 0x1000004e, 8) | exact |
| 38 | 0x372450 | (unique, 0x100001cd, 8) = cast((unique, 0x100001a1, 8)) | (unique, 0x100001cd, 8) | (unique, 0x100001a1, 8) | inferred |
| 39 | 0x372450 | (unique, 0xe300, 8) = cast((unique, 0x100001d5, 8)) | (unique, 0xe300, 8) | (unique, 0x100001d5, 8) | inferred |
| 40 | 0x372454 | *((unique, 0x1000017e, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0x1000017e, 8), (unique, 0x4a300, 1) | exact |
| 41 | 0x372454 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x67, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x67, 4) | inferred |
| 42 | 0x372454 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x67, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x67, 4) | inferred |
| 43 | 0x372454 | (unique, 0x10000086, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 44 | 0x372454 | (unique, 0x10000136, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (unique, 0x10000086, 8), (const, 0x0, 8) | inferred |
| 45 | 0x372454 | (unique, 0x1000017e, 8) = ptrsub((unique, 0x100001dd, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (unique, 0x100001dd, 8), (const, 0x0, 8) | inferred |
| 46 | 0x372454 | (unique, 0x100001dd, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x0, 4)) | (unique, 0x100001dd, 8) | (unique, 0x10000136, 8), (const, 0x0, 4) | inferred |
| 47 | 0x372458 | (unique, 0x100001ed, 8) = (unique, 0x100001e5, 8) + (unique, 0x1000005e, 8) | (unique, 0x100001ed, 8) | (unique, 0x100001e5, 8), (unique, 0x1000005e, 8) | exact |
| 48 | 0x372458 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 49 | 0x372458 | (unique, 0x1000005e, 8) = (register, 0x4060, 8) + (unique, 0x1000004e, 8) | (unique, 0x1000005e, 8) | (register, 0x4060, 8), (unique, 0x1000004e, 8) | exact |
| 50 | 0x372458 | (unique, 0x100001e5, 8) = cast((unique, 0x100001a1, 8)) | (unique, 0x100001e5, 8) | (unique, 0x100001a1, 8) | inferred |
| 51 | 0x372458 | (unique, 0xe300, 8) = cast((unique, 0x100001ed, 8)) | (unique, 0xe300, 8) | (unique, 0x100001ed, 8) | inferred |
| 52 | 0x37245c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 53 | 0x37245c | (register, 0x4060, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 8) | (unique, 0x4a100, 1) | inferred |
| 54 | 0x37245c | (unique, 0x1000008e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 55 | 0x37245c | (unique, 0x1000013e, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (unique, 0x1000008e, 8), (const, 0x0, 8) | inferred |
| 56 | 0x37245c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f5, 8), (const, 0x2, 8) | inferred |
| 57 | 0x37245c | (unique, 0x100001f5, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x0, 4)) | (unique, 0x100001f5, 8) | (unique, 0x1000013e, 8), (const, 0x0, 4) | inferred |
| 58 | 0x372460 | *((unique, 0xbc00, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1) | exact |
| 59 | 0x372460 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x73, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x73, 4) | inferred |
| 60 | 0x372460 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x73, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x73, 4) | inferred |
| 61 | 0x372460 | (unique, 0x1000009e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 62 | 0x372460 | (unique, 0x1000014e, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (unique, 0x1000009e, 8), (const, 0x0, 8) | inferred |
| 63 | 0x372460 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001fd, 8), (const, 0x1, 8) | inferred |
| 64 | 0x372460 | (unique, 0x100001fd, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x0, 4)) | (unique, 0x100001fd, 8) | (unique, 0x1000014e, 8), (const, 0x0, 4) | inferred |
| 65 | 0x372464 | (unique, 0x1000020d, 8) = (unique, 0x10000205, 8) + (unique, 0x10000066, 8) | (unique, 0x1000020d, 8) | (unique, 0x10000205, 8), (unique, 0x10000066, 8) | exact |
| 66 | 0x372464 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 67 | 0x372464 | (unique, 0x10000066, 8) = (register, 0x4060, 8) + (unique, 0x1000004e, 8) | (unique, 0x10000066, 8) | (register, 0x4060, 8), (unique, 0x1000004e, 8) | exact |
| 68 | 0x372464 | (unique, 0x10000205, 8) = cast((unique, 0x100001a1, 8)) | (unique, 0x10000205, 8) | (unique, 0x100001a1, 8) | inferred |
| 69 | 0x372464 | (unique, 0xe300, 8) = cast((unique, 0x1000020d, 8)) | (unique, 0xe300, 8) | (unique, 0x1000020d, 8) | inferred |
| 70 | 0x372468 | *((unique, 0xbc00, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1) | exact |
| 71 | 0x372468 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x7c, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x7c, 4) | inferred |
| 72 | 0x372468 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7c, 4) | inferred |
| 73 | 0x372468 | (unique, 0x100000ae, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 74 | 0x372468 | (unique, 0x1000015e, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (unique, 0x100000ae, 8), (const, 0x0, 8) | inferred |
| 75 | 0x372468 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000215, 8), (const, 0x2, 8) | inferred |
| 76 | 0x372468 | (unique, 0x10000215, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x0, 4)) | (unique, 0x10000215, 8) | (unique, 0x1000015e, 8), (const, 0x0, 4) | inferred |
| 77 | 0x37246c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 78 | 0x372470 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 79 | 0x372470 | if ((unique, 0x31300, 1)) goto (ram, 0x372444, 1) |  | (ram, 0x372444, 1), (unique, 0x31300, 1) | inferred |
| 80 | 0x372478 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x372478 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 82 | 0x37247c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 83 | 0x37247c | if ((unique, 0x31600, 1)) goto (ram, 0x372510, 1) |  | (ram, 0x372510, 1), (unique, 0x31600, 1) | inferred |
| 84 | 0x372480 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 85 | 0x372480 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 86 | 0x372488 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 87 | 0x372488 | if ((unique, 0x2400, 1)) goto (ram, 0x372500, 1) |  | (ram, 0x372500, 1), (unique, 0x2400, 1) | inferred |
| 88 | 0x372494 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x372494 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 90 | 0x372498 | (register, 0x4060, 8) = int_sext((ram, 0x99a6a0, 4)) | (register, 0x4060, 8) | (ram, 0x99a6a0, 4) | inferred |
| 91 | 0x3724a0 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 92 | 0x3724a4 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 93 | 0x3724a4 | if ((unique, 0x31500, 1)) goto (ram, 0x3724ec, 1) |  | (ram, 0x3724ec, 1), (unique, 0x31500, 1) | inferred |
| 94 | 0x3724a4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x24100, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x24100, 8) | inferred |
| 95 | 0x3724a4 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 96 | 0x3724a4 | (ram, 0x99a6a0, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | inferred |
| 97 | 0x3724a4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 98 | 0x3724a4 | (unique, 0x100001a9, 8) = copy((ram, 0x99a358, 8)) | (unique, 0x100001a9, 8) | (ram, 0x99a358, 8) | inferred |
| 99 | 0x3724b8 | (unique, 0x100000de, 8) = (register, 0x4060, 8) + (const, 0x14, 8) | (unique, 0x100000de, 8) | (register, 0x4060, 8), (const, 0x14, 8) | exact |
| 100 | 0x3724b8 | (unique, 0x100001b1, 8) = copy((register, 0x4040, 8)) | (unique, 0x100001b1, 8) | (register, 0x4040, 8) | inferred |
| 101 | 0x3724b8 | (unique, 0x100001b9, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100001b9, 4) | (unique, 0x48f00, 4) | inferred |
| 102 | 0x3724bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4078, 8) | exact |
| 103 | 0x3724bc | (register, 0x4088, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4088, 8) | (unique, 0x4a100, 1) | inferred |
| 104 | 0x3724bc | (register, 0x4078, 8) = phi((unique, 0x100001b1, 8), (unique, 0x23700, 8)) | (register, 0x4078, 8) | (unique, 0x100001b1, 8), (unique, 0x23700, 8) | inferred |
| 105 | 0x3724bc | (register, 0x4080, 4) = phi((unique, 0x100001b9, 4), (unique, 0x78c00, 4)) | (register, 0x4080, 4) | (unique, 0x100001b9, 4), (unique, 0x78c00, 4) | inferred |
| 106 | 0x3724bc | (ram, 0x99a6a0, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | inferred |
| 107 | 0x3724bc | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 108 | 0x3724c0 | (unique, 0xbc00, 8) = ptradd((register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 109 | 0x3724c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 110 | 0x3724c0 | (register, 0x4090, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4090, 8) | (unique, 0x4a100, 1) | inferred |
| 111 | 0x3724c4 | (unique, 0x78c00, 4) = (register, 0x4080, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4080, 4), (const, 0xffffffff, 4) | exact |
| 112 | 0x3724c8 | (unique, 0x10000225, 8) = (unique, 0x1000021d, 8) + (unique, 0x100000e6, 8) | (unique, 0x10000225, 8) | (unique, 0x1000021d, 8), (unique, 0x100000e6, 8) | exact |
| 113 | 0x3724c8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 114 | 0x3724c8 | (unique, 0x100000e6, 8) = (register, 0x4088, 8) + (unique, 0x100000de, 8) | (unique, 0x100000e6, 8) | (register, 0x4088, 8), (unique, 0x100000de, 8) | exact |
| 115 | 0x3724c8 | (unique, 0x1000021d, 8) = cast((unique, 0x100001a9, 8)) | (unique, 0x1000021d, 8) | (unique, 0x100001a9, 8) | inferred |
| 116 | 0x3724c8 | (unique, 0xe300, 8) = cast((unique, 0x10000225, 8)) | (unique, 0xe300, 8) | (unique, 0x10000225, 8) | inferred |
| 117 | 0x3724cc | *((register, 0x4078, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (register, 0x4078, 8), (unique, 0x4a300, 1) | exact |
| 118 | 0x3724cc | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0xfc, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0xfc, 4) | inferred |
| 119 | 0x3724cc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xfc, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xfc, 4) | inferred |
| 120 | 0x3724d0 | (unique, 0x10000235, 8) = (unique, 0x1000022d, 8) + (unique, 0x100000ee, 8) | (unique, 0x10000235, 8) | (unique, 0x1000022d, 8), (unique, 0x100000ee, 8) | exact |
| 121 | 0x3724d0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 122 | 0x3724d0 | (unique, 0x100000ee, 8) = (register, 0x4090, 8) + (unique, 0x100000de, 8) | (unique, 0x100000ee, 8) | (register, 0x4090, 8), (unique, 0x100000de, 8) | exact |
| 123 | 0x3724d0 | (unique, 0x1000022d, 8) = cast((unique, 0x100001a9, 8)) | (unique, 0x1000022d, 8) | (unique, 0x100001a9, 8) | inferred |
| 124 | 0x3724d0 | (unique, 0xe300, 8) = cast((unique, 0x10000235, 8)) | (unique, 0xe300, 8) | (unique, 0x10000235, 8) | inferred |
| 125 | 0x3724d4 | (unique, 0xbc00, 8) = ptradd((register, 0x4078, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4078, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 126 | 0x3724d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 127 | 0x3724d4 | (register, 0x4090, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4090, 8) | (unique, 0x4a100, 1) | inferred |
| 128 | 0x3724d8 | (unique, 0xbc00, 8) = ptradd((register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 129 | 0x3724d8 | *((unique, 0xbc00, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1) | exact |
| 130 | 0x3724d8 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x108, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x108, 4) | inferred |
| 131 | 0x3724d8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x108, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x108, 4) | inferred |
| 132 | 0x3724dc | (unique, 0x10000245, 8) = (unique, 0x1000023d, 8) + (unique, 0x100000f6, 8) | (unique, 0x10000245, 8) | (unique, 0x1000023d, 8), (unique, 0x100000f6, 8) | exact |
| 133 | 0x3724dc | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 134 | 0x3724dc | (unique, 0x100000f6, 8) = (register, 0x4090, 8) + (unique, 0x100000de, 8) | (unique, 0x100000f6, 8) | (register, 0x4090, 8), (unique, 0x100000de, 8) | exact |
| 135 | 0x3724dc | (unique, 0x1000023d, 8) = cast((unique, 0x100001a9, 8)) | (unique, 0x1000023d, 8) | (unique, 0x100001a9, 8) | inferred |
| 136 | 0x3724dc | (unique, 0xe300, 8) = cast((unique, 0x10000245, 8)) | (unique, 0xe300, 8) | (unique, 0x10000245, 8) | inferred |
| 137 | 0x3724e0 | (unique, 0xbc00, 8) = ptradd((register, 0x4078, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4078, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 138 | 0x3724e0 | *((unique, 0xbc00, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1) | exact |
| 139 | 0x3724e0 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x111, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x111, 4) | inferred |
| 140 | 0x3724e0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x111, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x111, 4) | inferred |
| 141 | 0x3724e4 | (unique, 0x23700, 8) = ptradd((register, 0x4078, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4078, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 142 | 0x3724e8 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 143 | 0x3724e8 | if ((unique, 0x31300, 1)) goto (ram, 0x3724bc, 1) |  | (ram, 0x3724bc, 1), (unique, 0x31300, 1) | inferred |
| 144 | 0x3724ec | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 145 | 0x3724ec | (register, 0x4070, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4070, 8) | (unique, 0x4cd00, 4) | inferred |
| 146 | 0x3724ec | (ram, 0x99a6a0, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | inferred |
| 147 | 0x3724ec | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 148 | 0x3724ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 149 | 0x3724f0 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 150 | 0x3724f4 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 151 | 0x3724f8 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 152 | 0x3724fc | if ((register, 0x108, 1)) goto (ram, 0x3724a4, 1) |  | (ram, 0x3724a4, 1), (register, 0x108, 1) | inferred |
| 153 | 0x372500 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000106, 8) | exact |
| 154 | 0x372500 | (ram, 0x99a6a0, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | inferred |
| 155 | 0x372500 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 156 | 0x372500 | (unique, 0x10000106, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 157 | 0x372504 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 158 | 0x372508 | *((unique, 0x1000010e, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000010e, 8), (unique, 0x59b00, 4) | exact |
| 159 | 0x372508 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x8d, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x8d, 4) | inferred |
| 160 | 0x372508 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8d, 4) | inferred |
| 161 | 0x372508 | (unique, 0x1000010e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 162 | 0x372514 | (unique, 0x53700, 4) = copy((const, 0x80000016, 4)) | (unique, 0x53700, 4) | (const, 0x80000016, 4) | inferred |
| 163 | 0x37251c | branch((ram, 0x372528, 1)) |  | (ram, 0x372528, 1) | inferred |
| 164 | 0x372524 | (unique, 0x78c00, 4) = copy((const, 0x80000008, 4)) | (unique, 0x78c00, 4) | (const, 0x80000008, 4) | inferred |
| 165 | 0x372528 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (register, 0x4000, 4) | inferred |
| 166 | 0x372528 | (register, 0x4000, 4) = phi((unique, 0x53700, 4), (unique, 0x78c00, 4)) | (register, 0x4000, 4) | (unique, 0x53700, 4), (unique, 0x78c00, 4) | inferred |
| 167 | 0x372528 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0xa7, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0xa7, 4) | inferred |
| 168 | 0x372528 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0xa7, 4) | inferred |
| 169 | 0x372528 | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 170 | 0x372528 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa7, 4) | inferred |
| 171 | 0x372530 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 172 | 0x372534 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 173 | 0x372534 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0xb2, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0xb2, 4) | inferred |
| 174 | 0x372534 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0xb2, 4) | inferred |
| 175 | 0x372534 | (stack, 0xffffffffffffffec, 4) = indirect((register, 0x4000, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffffec, 4) | (register, 0x4000, 4), (const, 0xb2, 4) | inferred |
| 176 | 0x372534 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb2, 4) | inferred |
| 177 | 0x37253c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 178 | 0x37253c | (ram, 0x99a6a0, 4) = copy((ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4) | inferred |
| 179 | 0x37253c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 180 | 0x37253c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 181 | 0x372544 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 182 | 0x372544 | (ram, 0x99a6a0, 4) = copy((ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4) | inferred |
| 183 | 0x372544 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 184 | 0x372544 | (ram, 0x99a6a0, 4) = copy((ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4) | inferred |
| 185 | 0x372544 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 186 | 0x372544 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x3723e8\n0x372404"]
    BB1["Block 1\n0x372408\n0x37240c"]
    BB2["Block 2\n0x372410\n0x372414"]
    BB3["Block 3\n0x372418\n0x37241c"]
    BB4["Block 4\n0x372420\n0x372440"]
    BB5["Block 5\n0x372444\n0x372470"]
    BB6["Block 6\n0x372520\n0x372524"]
    BB7["Block 7\n0x372478\n0x37247c"]
    BB8["Block 8\n0x372510\n0x37251c"]
    BB9["Block 9\n0x372528\n0x372544"]
    BB10["Block 10\n0x372480\n0x372488"]
    BB11["Block 11\n0x37248c\n0x3724a0"]
    BB12["Block 12\n0x3724a4\n0x3724a4"]
    BB13["Block 13\n0x3724a8\n0x3724b8"]
    BB14["Block 14\n0x3724bc\n0x3724e8"]
    BB15["Block 15\n0x3724ec\n0x3724fc"]
    BB16["Block 16\n0x372500\n0x372544"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB16
    BB5 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"fallthrough"| BB9
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3723e8 | 0x372404 | 0 | 2 |
| 1 | 0x372408 | 0x37240c | 1 | 2 |
| 2 | 0x372410 | 0x372414 | 1 | 2 |
| 3 | 0x372418 | 0x37241c | 2 | 2 |
| 4 | 0x372420 | 0x372440 | 1 | 1 |
| 5 | 0x372444 | 0x372470 | 2 | 2 |
| 6 | 0x372520 | 0x372524 | 1 | 1 |
| 7 | 0x372478 | 0x37247c | 1 | 2 |
| 8 | 0x372510 | 0x37251c | 2 | 1 |
| 9 | 0x372528 | 0x372544 | 2 | 0 |
| 10 | 0x372480 | 0x372488 | 1 | 2 |
| 11 | 0x37248c | 0x3724a0 | 1 | 1 |
| 12 | 0x3724a4 | 0x3724a4 | 2 | 2 |
| 13 | 0x3724a8 | 0x3724b8 | 1 | 1 |
| 14 | 0x3724bc | 0x3724e8 | 2 | 2 |
| 15 | 0x3724ec | 0x3724fc | 2 | 2 |
| 16 | 0x372500 | 0x372544 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x3723e8\n0x372407"]
    BB1["Block 1\n0x372408\n0x37240f"]
    BB2["Block 2\n0x372410\n0x372417"]
    BB3["Block 3\n0x372418\n0x37241f"]
    BB4["Block 4\n0x372420\n0x372443"]
    BB5["Block 5\n0x372444\n0x372473"]
    BB6["Block 6\n0x372474\n0x372477"]
    BB7["Block 7\n0x372478\n0x37247f"]
    BB8["Block 8\n0x372480\n0x37248b"]
    BB9["Block 9\n0x37248c\n0x3724a3"]
    BB10["Block 10\n0x3724a4\n0x3724a7"]
    BB11["Block 11\n0x3724a8\n0x3724bb"]
    BB12["Block 12\n0x3724bc\n0x3724eb"]
    BB13["Block 13\n0x3724ec\n0x3724ff"]
    BB14["Block 14\n0x372500\n0x37250f"]
    BB15["Block 15\n0x372510\n0x37251f"]
    BB16["Block 16\n0x372520\n0x372527"]
    BB17["Block 17\n0x372528\n0x37253b"]
    BB18["Block 18\n0x37253c\n0x372547"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB16
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB15
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB14
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB10
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB18
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3723e8 | 0x372407 | 8 |
| 1 | 0x372408 | 0x37240f | 2 |
| 2 | 0x372410 | 0x372417 | 2 |
| 3 | 0x372418 | 0x37241f | 2 |
| 4 | 0x372420 | 0x372443 | 9 |
| 5 | 0x372444 | 0x372473 | 12 |
| 6 | 0x372474 | 0x372477 | 1 |
| 7 | 0x372478 | 0x37247f | 2 |
| 8 | 0x372480 | 0x37248b | 3 |
| 9 | 0x37248c | 0x3724a3 | 6 |
| 10 | 0x3724a4 | 0x3724a7 | 1 |
| 11 | 0x3724a8 | 0x3724bb | 5 |
| 12 | 0x3724bc | 0x3724eb | 12 |
| 13 | 0x3724ec | 0x3724ff | 5 |
| 14 | 0x372500 | 0x37250f | 4 |
| 15 | 0x372510 | 0x37251f | 4 |
| 16 | 0x372520 | 0x372527 | 2 |
| 17 | 0x372528 | 0x37253b | 5 |
| 18 | 0x37253c | 0x372547 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 1 | 7 |
| 0 | 8 |
| 0 | 9 |
| 7 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 0 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | image | RwImage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000017e, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4078, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000010e, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwImageGammaCorrect["RwImageGammaCorrect"]
    RwImageGammaCorrect_caller["RwImageGammaCorrect"]
    RwImageGammaCorrect_caller --> RwImageGammaCorrect
    _rwerror_callee["_rwerror"]
    RwImageGammaCorrect -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RwImageGammaCorrect -->|"call"| RwErrorSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwImageGammaCorrect` | `—` | `0x32cab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwerror` | `—` | `0x32c620` | `0x372528` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x372534` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947608` | — | — | DATA | No | Yes |
| `0x32cabc` | RwImageGammaCorrect | — | COMPUTED_CALL | Yes | Yes |
| `0x868be8` | — | — | INDIRECTION | No | Yes |
| `0x88f9f8` | — | — | DATA | No | Yes |
