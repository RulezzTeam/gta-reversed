# Function: `_rpMaterialListStreamWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bf100` |
| **Signature** | `RpMaterialList * _rpMaterialListStreamWrite(RpMaterialList * matList, RwStream * stream)` |
| **Return Type** | `RpMaterialList *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 139 |
| **Body Range** | `0x3bf100` .. `0x3bf32b` |

## Function Metadata

**Comment:**

bamatlst.cpp:423
DWARF DIE: 1bb4bc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bf100
 * Signature: RpMaterialList * _rpMaterialListStreamWrite(RpMaterialList * matList, RwStream * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpMaterialStreamGetSize @ 0x32c3f0 | (global)
 * CALLEE: _rwStreamWriteVersionedChunkHeader @ 0x327010 | (global)
 * CALLEE: RwStreamWriteInt32 @ 0x32e1b0 | (global)
 * CALLEE: RpMaterialStreamWrite @ 0x31b9c0 | (global)
 * TYPE: RpMaterial * * | RpMaterial
 * TYPE: RwInt32 * | RwInt32
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RpMaterialList * | RpMaterialList
 * TYPE: RwStream * | RwStream
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: ulong | ulong
 */

/* bamatlst.cpp:423
   DWARF DIE: 1bb4bc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMaterialList * _rpMaterialListStreamWrite(RpMaterialList *matList,RwStream *stream)

{
  long lVar1;
  int iVar2;
  int iVar3;
  RwUInt32 RVar4;
  RpMaterial *pRVar5;
  RwStream *pRVar6;
  RwInt32 RVar7;
  ulong uVar8;
  int iVar9;
  long lVar10;
  RpMaterial **ppRVar11;
  RwInt32 *ints;
  int iVar12;
  long lVar13;
  long lVar14;
  int local_44;
  
  ints = &matList->numMaterials;
                    /* Unresolved local var: RwInt32 i@[???]
                       Unresolved local var: RwInt32 j@[???] */
                    /* Begin: inline RwUInt32 _rpMaterialListStreamGetSize(RpMaterialList * matList)
                       Unresolved local var: RwUInt32 size@[???]
                       Unresolved local var: RwInt32 i@[???]
                       Begin: inline RwUInt32 MaterialListStreamGetSizeActual(RpMaterialList *
                       matList) */
  RVar7 = *ints;
  iVar12 = RVar7 * 4 + 0x10;
  if (0 < RVar7) {
    lVar13 = 0;
    lVar14 = -1;
    do {
      ppRVar11 = matList->materials;
      lVar10 = 0;
      do {
        if ((int)lVar13 + (int)lVar10 == 0) {
          pRVar5 = ppRVar11[lVar13];
          goto LAB_003bf180;
        }
        pRVar5 = ppRVar11[lVar14 + lVar10];
        lVar10 = lVar10 + -1;
      } while (pRVar5 != ppRVar11[lVar13]);
      if ((int)lVar13 + (int)lVar10 + 1 < 1) {
LAB_003bf180:
        RVar4 = RpMaterialStreamGetSize(pRVar5);
        RVar7 = *ints;
        iVar12 = iVar12 + RVar4 + 0xc;
      }
      lVar13 = lVar13 + 1;
      lVar14 = lVar14 + 1;
    } while (lVar13 < RVar7);
  }
  pRVar6 = _rwStreamWriteVersionedChunkHeader(stream,8,iVar12,0x36003,0xffff);
                    /* Begin: inline RwUInt32 MaterialListStreamGetSizeActual(RpMaterialList *
                       matList)
                       Unresolved local var: RwUInt32 size@[???] */
  if (((pRVar6 == (RwStream *)0x0) ||
      (pRVar6 = _rwStreamWriteVersionedChunkHeader(stream,1,*ints * 4 + 4,0x36003,0xffff),
      pRVar6 == (RwStream *)0x0)) ||
     (pRVar6 = RwStreamWriteInt32(stream,ints,4), pRVar6 == (RwStream *)0x0)) {
LAB_003bf30c:
    matList = (RpMaterialList *)0x0;
  }
  else if (0 < *ints) {
    lVar13 = 0;
    iVar12 = -2;
    iVar9 = -1;
    do {
      local_44 = (int)lVar13 + -1;
      if (lVar13 != 0) {
        ppRVar11 = matList->materials + iVar9;
        iVar3 = iVar12;
        do {
          iVar2 = iVar3;
          if (*ppRVar11 == matList->materials[lVar13]) break;
          ppRVar11 = ppRVar11 + -1;
          iVar3 = iVar2 + -1;
          local_44 = iVar2;
        } while (iVar2 + -1 != -2);
      }
      pRVar6 = RwStreamWriteInt32(stream,&local_44,4);
      if (pRVar6 == (RwStream *)0x0) goto LAB_003bf30c;
      uVar8 = (ulong)*ints;
      lVar13 = lVar13 + 1;
      iVar12 = iVar12 + 1;
      iVar9 = iVar9 + 1;
    } while (lVar13 < (long)uVar8);
    if (0 < *ints) {
      lVar13 = 0;
      lVar14 = -8;
      do {
        lVar10 = 0;
        local_44 = (int)lVar13;
        do {
          if (local_44 + (int)lVar10 == 0) {
            local_44 = local_44 + (int)lVar10 + -1;
            goto LAB_003bf2e0;
          }
          lVar1 = lVar10 * 8;
          lVar10 = lVar10 + -1;
        } while (*(RpMaterial **)((long)matList->materials + lVar1 + lVar14) !=
                 matList->materials[lVar13]);
        local_44 = local_44 + (int)lVar10;
        if (local_44 + 1 < 1) {
LAB_003bf2e0:
          pRVar5 = RpMaterialStreamWrite(matList->materials[lVar13],stream);
          if (pRVar5 == (RpMaterial *)0x0) goto LAB_003bf30c;
          uVar8 = (ulong)(uint)*ints;
        }
        lVar13 = lVar13 + 1;
        lVar14 = lVar14 + 8;
      } while (lVar13 < (int)uVar8);
    }
  }
  return matList;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bf120` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 1 | `0x3bf120` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3bf128` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x49300, 4), (const, 0x4, 4)` | Integer multiplication |
| 3 | `0x3bf130` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x10, 4)` | Integer addition |
| 4 | `0x3bf134` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x49300, 4)` | Signed integer less-than (<) |
| 5 | `0x3bf134` | **CBRANCH** | `` | `(ram, 0x3bf1a0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3bf138` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x3bf13c` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 8 | `0x3bf140` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8)` | Load value from memory address |
| 9 | `0x3bf140` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x3bf140` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x3bf140` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x49300, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x3bf140` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x22f00, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x3bf140` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3bf144` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x3bf14c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b8, 4), (register, 0x4048, 4)` | Integer addition |
| 16 | `0x3bf14c` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17 | `0x3bf14c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x3bf14c` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x3bf150` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x23d00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x3bf150` | **CBRANCH** | `` | `(ram, 0x3bf17c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3bf154` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 22 | `0x3bf154` | **INT_ADD** | `(unique, 0x100000f0, 8)` | `(register, 0x40c0, 8), (register, 0x4048, 8)` | Integer addition |
| 23 | `0x3bf154` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (unique, 0x100000f0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x3bf158` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 25 | `0x3bf158` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x3bf15c` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 27 | `0x3bf160` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4060, 8)` | Integer inequality comparison (!=) |
| 28 | `0x3bf164` | **CBRANCH** | `` | `(ram, 0x3bf14c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3bf168` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b8, 4), (register, 0x4048, 4)` | Integer addition |
| 30 | `0x3bf168` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 31 | `0x3bf16c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 32 | `0x3bf174` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x22f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 33 | `0x3bf174` | **CBRANCH** | `` | `(ram, 0x3bf190, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3bf17c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 35 | `0x3bf17c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x3bf180` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c3f0, 8), (register, 0x4000, 8)` | Direct function call |
| 37 | `0x3bf180` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3bf184` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 39 | `0x3bf188` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b0, 4), (register, 0x4000, 4)` | Integer addition |
| 40 | `0x3bf18c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0xc, 4)` | Integer addition |
| 41 | `0x3bf190` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 42 | `0x3bf190` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x3bf190` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x3bf194` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 45 | `0x3bf198` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 46 | `0x3bf19c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 47 | `0x3bf19c` | **CBRANCH** | `` | `(ram, 0x3bf140, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 48 | `0x3bf1a0` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x22f00, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x3bf1b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x8, 4), (register...` | Direct function call |
| 50 | `0x3bf1bc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 51 | `0x3bf1bc` | **CBRANCH** | `` | `(ram, 0x3bf30c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 52 | `0x3bf1c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 53 | `0x3bf1d0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 54 | `0x3bf1d4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x4, 4)` | Integer addition |
| 55 | `0x3bf1e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1, 4), (unique, ...` | Direct function call |
| 56 | `0x3bf1e4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 57 | `0x3bf1e4` | **CBRANCH** | `` | `(ram, 0x3bf30c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 58 | `0x3bf1f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e1b0, 8), (register, 0x4008, 8), (register, 0x40a8, 8), (co...` | Direct function call |
| 59 | `0x3bf1f8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 60 | `0x3bf1f8` | **CBRANCH** | `` | `(ram, 0x3bf30c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 61 | `0x3bf1fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 62 | `0x3bf204` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 63 | `0x3bf204` | **CBRANCH** | `` | `(ram, 0x3bf310, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 64 | `0x3bf208` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 65 | `0x3bf20c` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 66 | `0x3bf210` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 67 | `0x3bf214` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 68 | `0x3bf214` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x3bf214` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x3bf214` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x3bf218` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 72 | `0x3bf218` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 73 | `0x3bf220` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 74 | `0x3bf220` | **CBRANCH** | `` | `(ram, 0x3bf254, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 75 | `0x3bf220` | **COPY** | `(unique, 0x10000144, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 76 | `0x3bf224` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8)` | Load value from memory address |
| 77 | `0x3bf224` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x3bf22c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 79 | `0x3bf22c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x3bf230` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x3bf230` | **COPY** | `(unique, 0x10000138, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 82 | `0x3bf230` | **COPY** | `(unique, 0x10000150, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 83 | `0x3bf234` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 84 | `0x3bf234` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x24100, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x3bf234` | **MULTIEQUAL** | `(unique, 0x10000140, 4)` | `(unique, 0x10000138, 4), (unique, 0x1000013c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x3bf234` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000150, 4), (unique, 0x1000014c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x3bf234` | **COPY** | `(unique, 0x100000a6, 4)` | `(unique, 0x10000140, 4)` | Direct copy/assignment of a value |
| 88 | `0x3bf238` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 89 | `0x3bf23c` | **CBRANCH** | `` | `(ram, 0x3bf254, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 90 | `0x3bf23c` | **COPY** | `(unique, 0x10000148, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| 91 | `0x3bf244` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x100000a6, 4), (const, 0xffffffff, 4)` | Integer addition |
| 92 | `0x3bf248` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x78c00, 4), (const, 0xfffffffe, 4)` | Integer inequality comparison (!=) |
| 93 | `0x3bf24c` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x3bf250` | **CBRANCH** | `` | `(ram, 0x3bf234, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x3bf250` | **COPY** | `(unique, 0x1000013c, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 96 | `0x3bf250` | **COPY** | `(unique, 0x1000014c, 4)` | `(unique, 0x100000a6, 4)` | Direct copy/assignment of a value |
| 97 | `0x3bf254` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000144, 4), (unique, 0x10000148, 4), (unique, 0x1000014c...` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x3bf254` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x3bf260` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e1b0, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 100 | `0x3bf260` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3bf264` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 102 | `0x3bf264` | **CBRANCH** | `` | `(ram, 0x3bf30c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 103 | `0x3bf268` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 104 | `0x3bf268` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 105 | `0x3bf26c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 106 | `0x3bf270` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 107 | `0x3bf274` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 108 | `0x3bf27c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x10000158, 8)` | Signed integer less-than (<) |
| 109 | `0x3bf27c` | **CBRANCH** | `` | `(ram, 0x3bf214, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 110 | `0x3bf27c` | **CAST** | `(unique, 0x10000158, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 111 | `0x3bf284` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x4cd00, 4)` | Signed integer less-than (<) |
| 112 | `0x3bf284` | **CBRANCH** | `` | `(ram, 0x3bf310, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 113 | `0x3bf288` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 114 | `0x3bf28c` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0xfffffffffffffff8, 8)` | Direct copy/assignment of a value |
| 115 | `0x3bf290` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 116 | `0x3bf290` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x3bf290` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x3bf290` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x3bf294` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 120 | `0x3bf298` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b0, 4), (register, 0x4048, 4)` | Integer addition |
| 121 | `0x3bf298` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 122 | `0x3bf298` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x3bf29c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x23d00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 124 | `0x3bf29c` | **CBRANCH** | `` | `(ram, 0x3bf2d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 125 | `0x3bf2a0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d8, 8)` | Load value from memory address |
| 126 | `0x3bf2a0` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x3bf2a8` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer multiplication |
| 128 | `0x3bf2a8` | **INT_ADD** | `(unique, 0x10000168, 8)` | `(unique, 0x10000160, 8), (unique, 0x10000120, 8)` | Integer addition |
| 129 | `0x3bf2a8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 130 | `0x3bf2a8` | **INT_ADD** | `(unique, 0x10000120, 8)` | `(unique, 0xda00, 8), (register, 0x40b8, 8)` | Integer addition |
| 131 | `0x3bf2a8` | **CAST** | `(unique, 0x10000160, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 132 | `0x3bf2a8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000168, 8)` | Type cast without changing bit representation |
| 133 | `0x3bf2ac` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 134 | `0x3bf2ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x3bf2b0` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 136 | `0x3bf2b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4050, 8)` | Integer inequality comparison (!=) |
| 137 | `0x3bf2b8` | **CBRANCH** | `` | `(ram, 0x3bf298, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 138 | `0x3bf2bc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b0, 4), (register, 0x4048, 4)` | Integer addition |
| 139 | `0x3bf2bc` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 140 | `0x3bf2c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 141 | `0x3bf2cc` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x22f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 142 | `0x3bf2cc` | **CBRANCH** | `` | `(ram, 0x3bf2f8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 143 | `0x3bf2d4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b0, 4), (register, 0x4048, 4)` | Integer addition |
| 144 | `0x3bf2d8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 145 | `0x3bf2e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e0, 8)` | Load value from memory address |
| 146 | `0x3bf2e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x78c00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x3bf2e0` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x3bf2e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 149 | `0x3bf2e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x3bf2ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b9c0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 151 | `0x3bf2ec` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x3bf2f0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 153 | `0x3bf2f0` | **CBRANCH** | `` | `(ram, 0x3bf30c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 154 | `0x3bf2f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 155 | `0x3bf2f4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000170, 4)` | Zero-extend integer to a larger bit-width |
| 156 | `0x3bf2f4` | **CAST** | `(unique, 0x10000170, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 157 | `0x3bf2f8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 158 | `0x3bf2f8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x3bf2fc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 160 | `0x3bf2fc` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 161 | `0x3bf300` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Integer addition |
| 162 | `0x3bf304` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 163 | `0x3bf304` | **CBRANCH** | `` | `(ram, 0x3bf290, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 164 | `0x3bf30c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 165 | `0x3bf310` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 166 | `0x3bf310` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x3bf328` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppRVar11 | (unique, 0x24100, 8) | ? | — | 1149 | 1477 | 328 |
| ppRVar11 | (register, 0x4048, 8) | ? | — | 267 | 1467 | 1200 |
| ppRVar11 | (register, 0x4048, 8) | ? | — | 1149 | 1467 | 318 |
| ppRVar11 | (register, 0x4050, 8) | ? | — | 62 | 1475 | 1413 |
| ints | (register, 0x40a8, 8) | ? | — | 35 | 1464 | 1429 |
| iVar9 | (unique, 0x22f00, 4) | ? | — | 328 | 1307 | 979 |
| iVar9 | (register, 0x4048, 4) | ? | — | 243 | 1307 | 1064 |
| iVar9 | (register, 0x4048, 4) | ? | — | 1307 | 1309 | 2 |
| lVar10 | (register, 0x4048, 8) | ? | — | 91 | 1472 | 1381 |
| lVar10 | (register, 0x4048, 8) | ? | — | 63 | 1155 | 1092 |
| lVar10 | (register, 0x4048, 8) | ? | — | 91 | 1155 | 1064 |
| lVar10 | (register, 0x4048, 8) | ? | — | 381 | 1147 | 766 |
| lVar10 | (register, 0x4048, 8) | ? | — | 358 | 1147 | 789 |
| lVar10 | (register, 0x4048, 8) | ? | — | 389 | 1147 | 758 |
| local_44 | (unique, 0x23d00, 4) | ? | — | 404 | 1336 | 932 |
| local_44 | (unique, 0x78c00, 4) | ? | — | 518 | 1336 | 818 |
| local_44 | (unique, 0x78c00, 4) | ? | — | 244 | 1487 | 1243 |
| local_44 | (unique, 0x10000144, 4) | ? | — | 1340 | 1484 | 144 |
| local_44 | (unique, 0x10000148, 4) | ? | — | 1340 | 1485 | 145 |
| local_44 | (unique, 0x1000014c, 4) | ? | — | 1340 | 1486 | 146 |
| local_44 | (unique, 0x10000150, 4) | ? | — | 1341 | 1487 | 146 |
| local_44 | (register, 0x40b0, 4) | ? | — | 364 | 1224 | 860 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1341 | 1485 | 144 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1333 | 1340 | 7 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1333 | 1333 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1334 | 1336 | 2 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1334 | 1334 | 0 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 171 | 1264 | 1093 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 469 | 1251 | 782 |
| lVar14 | (register, 0x40b8, 8) | ? | — | 469 | 1478 | 1009 |
| lVar14 | (register, 0x40b8, 8) | ? | — | 357 | 1251 | 894 |
| lVar14 | (register, 0x40c0, 8) | ? | — | 171 | 1472 | 1301 |
| lVar14 | (register, 0x40c0, 8) | ? | — | 60 | 1264 | 1204 |
| iVar12 | (unique, 0x22f00, 4) | ? | — | 53 | 1282 | 1229 |
| iVar12 | (unique, 0x22f00, 4) | ? | — | 145 | 1283 | 1138 |
| iVar12 | (unique, 0x22f00, 4) | ? | — | 321 | 1305 | 984 |
| iVar12 | (register, 0x40b0, 4) | ? | — | 138 | 1283 | 1145 |
| iVar12 | (register, 0x40b0, 4) | ? | — | 188 | 1281 | 1093 |
| iVar12 | (register, 0x40b0, 4) | ? | — | 1281 | 1283 | 2 |
| iVar12 | (register, 0x40b8, 4) | ? | — | 321 | 1481 | 1160 |
| iVar12 | (register, 0x40b8, 4) | ? | — | 1304 | 1305 | 1 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 152 | 1256 | 1104 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 314 | 1237 | 923 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 450 | 1234 | 784 |
| lVar13 | (register, 0x40b0, 8) | ? | — | 248 | 1476 | 1228 |
| lVar13 | (register, 0x40b0, 8) | ? | — | 238 | 1237 | 999 |
| lVar13 | (register, 0x40b0, 8) | ? | — | 450 | 1480 | 1030 |
| lVar13 | (register, 0x40b0, 8) | ? | — | 355 | 1234 | 879 |
| lVar13 | (register, 0x40b8, 8) | ? | — | 152 | 1475 | 1323 |
| lVar13 | (register, 0x40b8, 8) | ? | — | 59 | 1256 | 1197 |
| iVar3 | (unique, 0x10000138, 4) | ? | — | 1328 | 1481 | 153 |
| iVar3 | (unique, 0x1000013c, 4) | ? | — | 1328 | 1482 | 154 |
| iVar3 | (unique, 0x10000140, 4) | ? | — | 1328 | 1483 | 155 |
| RVar4 | (register, 0x4000, 4) | ? | — | 131 | 138 | 7 |
| matList | (register, 0x4000, 8) | ? | — | 1218 | 1470 | 252 |
| matList | (register, 0x4098, 8) | ? | — | 476 | 1218 | 742 |
| matList | (register, 0x4098, 8) | ? | — | 510 | 1218 | 708 |
| lVar1 | (unique, 0xda00, 8) | ? | — | 381 | 1478 | 1097 |
| stream | (register, 0x4008, 8) | ? | — | 188 | 441 | 253 |
| iVar2 | (unique, 0x100000a6, 4) | ? | — | 280 | 1486 | 1206 |
| RVar7 | (unique, 0x48f00, 4) | ? | — | 133 | 1276 | 1143 |
| RVar7 | (unique, 0x49300, 4) | ? | — | 35 | 1275 | 1240 |
| RVar7 | (register, 0x4040, 4) | ? | — | 1275 | 1276 | 1 |
| RVar7 | (register, 0x4040, 4) | ? | — | 156 | 1276 | 1120 |
| uVar8 | (register, 0x4040, 8) | ? | — | 1095 | 1105 | 10 |
| uVar8 | (register, 0x4040, 8) | ? | — | 1104 | 1105 | 1 |
| uVar8 | (register, 0x4040, 8) | ? | — | 446 | 1104 | 658 |
| uVar8 | (register, 0x4040, 8) | ? | — | 310 | 1489 | 1179 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 131 | 1006 | 875 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 526 | 1006 | 480 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 85 | 1006 | 921 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 441 | 442 | 1 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 188 | 189 | 1 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 213 | 214 | 1 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 220 | 221 | 1 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 305 | 306 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| matList | RpMaterialList * | 3 |
| stream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| matList | RpMaterialList * | (register, 0x4000, 8) |
| pRVar5 | RpMaterial * | (register, 0x4000, 8) |
| pRVar5 | RpMaterial * | (register, 0x4000, 8) |
| pRVar5 | RpMaterial * | (register, 0x4000, 8) |
| pRVar5 | RpMaterial * | (register, 0x4000, 8) |
| pRVar6 | RwStream * | (register, 0x4000, 8) |
| pRVar6 | RwStream * | (register, 0x4000, 8) |
| pRVar6 | RwStream * | (register, 0x4000, 8) |
| pRVar6 | RwStream * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppRVar11 | (register, 0x4048, 8) | 0x3bf234 | LOAD@0x3bf234, PTRADD@0x3bf24c |
| iVar9 | (register, 0x4048, 4) | 0x3bf214 | INT_SEXT@0x3bf214, INT_ADD@0x3bf274 |
| lVar10 | (register, 0x4048, 8) | 0x3bf14c | SUBPIECE@0x3bf14c, INT_ADD@0x3bf154, INT_ADD@0x3bf15c |
| lVar10 | (register, 0x4048, 8) | 0x3bf298 | SUBPIECE@0x3bf298, INT_MULT@0x3bf2a8, INT_ADD@0x3bf2b0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x3bf234 | COPY@0x3bf23c |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x3bf254 | INDIRECT@0x3bf260 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x3bf2e0 | INDIRECT@0x3bf2ec |
| lVar14 | (register, 0x40b8, 8) | 0x3bf290 | INT_ADD@0x3bf2a8, INT_ADD@0x3bf300 |
| lVar14 | (register, 0x40c0, 8) | 0x3bf140 | INT_ADD@0x3bf154, INT_ADD@0x3bf198 |
| iVar12 | (register, 0x40b0, 4) | 0x3bf140 | INT_ADD@0x3bf188, MULTIEQUAL@0x3bf190 |
| iVar12 | (register, 0x40b0, 4) | 0x3bf1a0 | CALL@0x3bf1b8 |
| iVar12 | (register, 0x40b0, 4) | 0x3bf190 | MULTIEQUAL@0x3bf140, MULTIEQUAL@0x3bf1a0 |
| iVar12 | (register, 0x40b8, 4) | 0x3bf214 | COPY@0x3bf230, INT_ADD@0x3bf270 |
| lVar13 | (register, 0x40b0, 8) | 0x3bf214 | SUBPIECE@0x3bf218, INT_NOTEQUAL@0x3bf220, PTRADD@0x3bf22c, INT_ADD@0x3bf26c |
| lVar13 | (register, 0x40b0, 8) | 0x3bf290 | SUBPIECE@0x3bf294, PTRADD@0x3bf2ac, PTRADD@0x3bf2e8, INT_ADD@0x3bf2f8 |
| lVar13 | (register, 0x40b8, 8) | 0x3bf140 | SUBPIECE@0x3bf14c, PTRADD@0x3bf17c, PTRADD@0x3bf158, INT_ADD@0x3bf190 |
| iVar3 | (unique, 0x10000140, 4) | 0x3bf234 | COPY@0x3bf234 |
| matList | (register, 0x4098, 8) | 0x3bf310 | COPY@0x3bf310 |
| RVar7 | (register, 0x4040, 4) | 0x3bf140 | MULTIEQUAL@0x3bf190 |
| RVar7 | (register, 0x4040, 4) | 0x3bf190 | MULTIEQUAL@0x3bf140, INT_SEXT@0x3bf194 |
| uVar8 | (register, 0x4040, 8) | 0x3bf2f8 | MULTIEQUAL@0x3bf290, SUBPIECE@0x3bf2fc |
| uVar8 | (register, 0x4040, 8) | 0x3bf290 | MULTIEQUAL@0x3bf2f8 |
| pRVar5 | (register, 0x4000, 8) | 0x3bf180 | CALL@0x3bf180 |

### SSA Def-Use Graph

Nodes: 76 | Edges: 205

## Decompiler AST

Nodes: 369 | Edges: 368

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bf100 | — |
| block_1 | BlockNode | B1 | 0x3bf138 | — |
| block_2 | BlockNode | B2 | 0x3bf140 | — |
| block_3 | BlockNode | B3 | 0x3bf14c | — |
| block_4 | BlockNode | B4 | 0x3bf17c | — |
| block_5 | BlockNode | B5 | 0x3bf154 | — |
| block_6 | BlockNode | B6 | 0x3bf168 | — |
| block_7 | BlockNode | B7 | 0x3bf180 | — |
| block_8 | BlockNode | B8 | 0x3bf190 | — |
| block_9 | BlockNode | B9 | 0x3bf1a0 | — |
| block_10 | BlockNode | B10 | 0x3bf1c0 | — |
| block_11 | BlockNode | B11 | 0x3bf1e8 | — |
| block_12 | BlockNode | B12 | 0x3bf1fc | — |
| block_13 | BlockNode | B13 | 0x3bf208 | — |
| block_14 | BlockNode | B14 | 0x3bf214 | — |
| block_15 | BlockNode | B15 | 0x3bf224 | — |
| block_16 | BlockNode | B16 | 0x3bf234 | — |
| block_17 | BlockNode | B17 | 0x3bf240 | — |
| block_18 | BlockNode | B18 | 0x3bf254 | — |
| block_19 | BlockNode | B19 | 0x3bf268 | — |
| block_20 | BlockNode | B20 | 0x3bf280 | — |
| block_21 | BlockNode | B21 | 0x3bf288 | — |
| block_22 | BlockNode | B22 | 0x3bf290 | — |
| block_23 | BlockNode | B23 | 0x3bf298 | — |
| block_24 | BlockNode | B24 | 0x3bf2d4 | — |
| block_25 | BlockNode | B25 | 0x3bf2a0 | — |
| block_26 | BlockNode | B26 | 0x3bf2bc | — |
| block_27 | BlockNode | B27 | 0x3bf2e0 | — |
| block_28 | BlockNode | B28 | 0x3bf30c | — |
| block_29 | BlockNode | B29 | 0x3bf2f4 | — |
| block_30 | BlockNode | B30 | 0x3bf2f8 | — |
| block_31 | BlockNode | B31 | 0x3bf310 | — |
| stmt_0 | StmtNode | load | 0x3bf120 | 0 |
| expr_1 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3bf120 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3bf128 | 2 |
| expr_5 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x49300, 4), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3bf130 | 3 |
| expr_7 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4fd00, 4), (const, 0x10, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3bf134 | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x49300, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3bf134 | 5 |
| expr_11 | ExprNode | None (ram, 0x3bf1a0, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3bf138 | 6 |
| expr_13 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3bf13c | 7 |
| expr_15 | ExprNode | (register, 0x40c0, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_16 | StmtNode | load | 0x3bf140 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100000b8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3bf140 | 9 |
| expr_19 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3bf140 | 10 |
| expr_21 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3bf140 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (unique, 0x49300, 4), (register, 0x4040, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3bf140 | 12 |
| expr_25 | ExprNode | (register, 0x40b0, 4) (unique, 0x22f00, 4), (register, 0x40b0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3bf140 | 13 |
| expr_27 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3bf144 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3bf14c | 15 |
| expr_31 | ExprNode | (unique, 0x23d00, 4) (register, 0x40b8, 4), (register, 0x4048, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3bf14c | 16 |
| expr_33 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3bf14c | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3bf14c | 18 |
| expr_37 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3bf150 | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (unique, 0x23d00, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x3bf150 | 20 |
| expr_41 | ExprNode | None (ram, 0x3bf17c, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | load | 0x3bf154 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3bf154 | 22 |
| expr_45 | ExprNode | (unique, 0x100000f0, 8) (register, 0x40c0, 8), (register, 0x4048, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3bf154 | 23 |
| expr_47 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (unique, 0x100000f0, 8), (const, 0... | — | — |
| stmt_48 | StmtNode | load | 0x3bf158 | 24 |
| expr_49 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3bf158 | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x40b8, 8), (const, 0x8... | — | — |
| stmt_52 | StmtNode | assignment | 0x3bf15c | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3bf160 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4060, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x3bf164 | 28 |
| expr_57 | ExprNode | None (ram, 0x3bf14c, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3bf168 | 29 |
| expr_59 | ExprNode | (unique, 0x23d00, 4) (register, 0x40b8, 4), (register, 0x4048, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3bf168 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3bf16c | 31 |
| expr_63 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3bf174 | 32 |
| expr_65 | ExprNode | (unique, 0x2200, 1) (unique, 0x22f00, 4), (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x3bf174 | 33 |
| expr_67 | ExprNode | None (ram, 0x3bf190, 1), (unique, 0x2200, 1) | — | — |
| stmt_68 | StmtNode | load | 0x3bf17c | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3bf17c | 35 |
| expr_71 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x40b8, 8), (const, 0x8... | — | — |
| stmt_72 | StmtNode | call | 0x3bf180 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (ram, 0x32c3f0, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3bf180 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | load | 0x3bf184 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3bf188 | 39 |
| expr_79 | ExprNode | (unique, 0x23d00, 4) (register, 0x40b0, 4), (register, 0x4000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3bf18c | 40 |
| expr_81 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0xc, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3bf190 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3bf190 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3bf190 | 43 |
| expr_87 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3bf194 | 44 |
| expr_89 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3bf198 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3bf19c | 46 |
| expr_93 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0xb700, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x3bf19c | 47 |
| expr_95 | ExprNode | None (ram, 0x3bf140, 1), (unique, 0x2400, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x3bf1a0 | 48 |
| expr_97 | ExprNode | (register, 0x40b0, 4) (unique, 0x22f00, 4), (register, 0x40b0, 4) | — | — |
| stmt_98 | StmtNode | call | 0x3bf1b8 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x8,... | — | — |
| stmt_100 | StmtNode | assignment | 0x3bf1bc | 50 |
| expr_101 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x3bf1bc | 51 |
| expr_103 | ExprNode | None (ram, 0x3bf30c, 1), (unique, 0x31600, 1) | — | — |
| stmt_104 | StmtNode | load | 0x3bf1c0 | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3bf1d0 | 53 |
| expr_107 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3bf1d4 | 54 |
| expr_109 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4fd00, 4), (const, 0x4, 4) | — | — |
| stmt_110 | StmtNode | call | 0x3bf1e0 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1,... | — | — |
| stmt_112 | StmtNode | assignment | 0x3bf1e4 | 56 |
| expr_113 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x3bf1e4 | 57 |
| expr_115 | ExprNode | None (ram, 0x3bf30c, 1), (unique, 0x31600, 1) | — | — |
| stmt_116 | StmtNode | call | 0x3bf1f4 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (ram, 0x32e1b0, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_118 | StmtNode | assignment | 0x3bf1f8 | 59 |
| expr_119 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x3bf1f8 | 60 |
| expr_121 | ExprNode | None (ram, 0x3bf30c, 1), (unique, 0x31600, 1) | — | — |
| stmt_122 | StmtNode | load | 0x3bf1fc | 61 |
| expr_123 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3bf204 | 62 |
| expr_125 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x3bf204 | 63 |
| expr_127 | ExprNode | None (ram, 0x3bf310, 1), (unique, 0x2400, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x3bf208 | 64 |
| expr_129 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3bf20c | 65 |
| expr_131 | ExprNode | (register, 0x40b8, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3bf210 | 66 |
| expr_133 | ExprNode | (register, 0x4048, 4) (const, 0xffffffff, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3bf214 | 67 |
| expr_135 | ExprNode | (register, 0x40c0, 8) (register, 0x4048, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3bf214 | 68 |
| expr_137 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3bf214 | 69 |
| expr_139 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3bf214 | 70 |
| expr_141 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3bf218 | 71 |
| expr_143 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3bf218 | 72 |
| expr_145 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3bf220 | 73 |
| expr_147 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x3bf220 | 74 |
| expr_149 | ExprNode | None (ram, 0x3bf254, 1), (unique, 0x31600, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x3bf220 | 75 |
| expr_151 | ExprNode | (unique, 0x10000144, 4) (unique, 0x78c00, 4) | — | — |
| stmt_152 | StmtNode | load | 0x3bf224 | 76 |
| expr_153 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000c0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3bf224 | 77 |
| expr_155 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | load | 0x3bf22c | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3bf22c | 79 |
| expr_159 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x40b0, 8), (const, 0x8... | — | — |
| stmt_160 | StmtNode | assignment | 0x3bf230 | 80 |
| expr_161 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (register, 0x40c0, 8), (const, 0x... | — | — |
| stmt_162 | StmtNode | assignment | 0x3bf230 | 81 |
| expr_163 | ExprNode | (unique, 0x10000138, 4) (register, 0x40b8, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3bf230 | 82 |
| expr_165 | ExprNode | (unique, 0x10000150, 4) (unique, 0x78c00, 4) | — | — |
| stmt_166 | StmtNode | load | 0x3bf234 | 83 |
| expr_167 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3bf234 | 84 |
| expr_169 | ExprNode | (register, 0x4048, 8) (unique, 0x24100, 8), (register, 0x4048, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3bf234 | 85 |
| expr_171 | ExprNode | (unique, 0x10000140, 4) (unique, 0x10000138, 4), (unique, 0x1000013c, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3bf234 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffbc, 4) (unique, 0x10000150, 4), (unique, 0x1000014c, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3bf234 | 87 |
| expr_175 | ExprNode | (unique, 0x100000a6, 4) (unique, 0x10000140, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3bf238 | 88 |
| expr_177 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4040, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x3bf23c | 89 |
| expr_179 | ExprNode | None (ram, 0x3bf254, 1), (register, 0x108, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x3bf23c | 90 |
| expr_181 | ExprNode | (unique, 0x10000148, 4) (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3bf244 | 91 |
| expr_183 | ExprNode | (unique, 0x78c00, 4) (unique, 0x100000a6, 4), (const, 0xffffffff, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3bf248 | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (unique, 0x78c00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3bf24c | 93 |
| expr_187 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_188 | StmtNode | branch | 0x3bf250 | 94 |
| expr_189 | ExprNode | None (ram, 0x3bf234, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x3bf250 | 95 |
| expr_191 | ExprNode | (unique, 0x1000013c, 4) (unique, 0x78c00, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3bf250 | 96 |
| expr_193 | ExprNode | (unique, 0x1000014c, 4) (unique, 0x100000a6, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3bf254 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffbc, 4) (unique, 0x10000144, 4), (unique, 0x10000148, ... | — | — |
| stmt_196 | StmtNode | assignment | 0x3bf254 | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_198 | StmtNode | call | 0x3bf260 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 8) (ram, 0x32e1b0, 8), (register, 0x4008, 8), (unique, 0x2... | — | — |
| stmt_200 | StmtNode | assignment | 0x3bf260 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x131, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3bf264 | 101 |
| expr_203 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x3bf264 | 102 |
| expr_205 | ExprNode | None (ram, 0x3bf30c, 1), (unique, 0x31600, 1) | — | — |
| stmt_206 | StmtNode | load | 0x3bf268 | 103 |
| expr_207 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3bf268 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3bf26c | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3bf270 | 106 |
| expr_213 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3bf274 | 107 |
| expr_215 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3bf27c | 108 |
| expr_217 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x10000158, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x3bf27c | 109 |
| expr_219 | ExprNode | None (ram, 0x3bf214, 1), (unique, 0x2400, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x3bf27c | 110 |
| expr_221 | ExprNode | (unique, 0x10000158, 8) (register, 0x4040, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3bf284 | 111 |
| expr_223 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x3bf284 | 112 |
| expr_225 | ExprNode | None (ram, 0x3bf310, 1), (unique, 0x2400, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x3bf288 | 113 |
| expr_227 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3bf28c | 114 |
| expr_229 | ExprNode | (register, 0x40b8, 8) (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3bf290 | 115 |
| expr_231 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3bf290 | 116 |
| expr_233 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3bf290 | 117 |
| expr_235 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3bf290 | 118 |
| expr_237 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3bf294 | 119 |
| expr_239 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3bf298 | 120 |
| expr_241 | ExprNode | (unique, 0x23d00, 4) (register, 0x40b0, 4), (register, 0x4048, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3bf298 | 121 |
| expr_243 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3bf298 | 122 |
| expr_245 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3bf29c | 123 |
| expr_247 | ExprNode | (unique, 0x31500, 1) (unique, 0x23d00, 4), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x3bf29c | 124 |
| expr_249 | ExprNode | None (ram, 0x3bf2d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_250 | StmtNode | load | 0x3bf2a0 | 125 |
| expr_251 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100000d8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3bf2a0 | 126 |
| expr_253 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3bf2a8 | 127 |
| expr_255 | ExprNode | (unique, 0xda00, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3bf2a8 | 128 |
| expr_257 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000160, 8), (unique, 0x10000120, 8) | — | — |
| stmt_258 | StmtNode | load | 0x3bf2a8 | 129 |
| expr_259 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3bf2a8 | 130 |
| expr_261 | ExprNode | (unique, 0x10000120, 8) (unique, 0xda00, 8), (register, 0x40b8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3bf2a8 | 131 |
| expr_263 | ExprNode | (unique, 0x10000160, 8) (register, 0x4050, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3bf2a8 | 132 |
| expr_265 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000168, 8) | — | — |
| stmt_266 | StmtNode | load | 0x3bf2ac | 133 |
| expr_267 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3bf2ac | 134 |
| expr_269 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x40b0, 8), (const, 0x8... | — | — |
| stmt_270 | StmtNode | assignment | 0x3bf2b0 | 135 |
| expr_271 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3bf2b4 | 136 |
| expr_273 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4050, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x3bf2b8 | 137 |
| expr_275 | ExprNode | None (ram, 0x3bf298, 1), (register, 0x108, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x3bf2bc | 138 |
| expr_277 | ExprNode | (unique, 0x23d00, 4) (register, 0x40b0, 4), (register, 0x4048, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3bf2bc | 139 |
| expr_279 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3bf2c0 | 140 |
| expr_281 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3bf2cc | 141 |
| expr_283 | ExprNode | (unique, 0x2800, 1) (unique, 0x22f00, 4), (const, 0x1, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x3bf2cc | 142 |
| expr_285 | ExprNode | None (ram, 0x3bf2f8, 1), (unique, 0x2800, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x3bf2d4 | 143 |
| expr_287 | ExprNode | (unique, 0x23d00, 4) (register, 0x40b0, 4), (register, 0x4048, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3bf2d8 | 144 |
| expr_289 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_290 | StmtNode | load | 0x3bf2e0 | 145 |
| expr_291 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3bf2e0 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffbc, 4) (unique, 0x78c00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3bf2e0 | 147 |
| expr_295 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | load | 0x3bf2e8 | 148 |
| expr_297 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3bf2e8 | 149 |
| expr_299 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8... | — | — |
| stmt_300 | StmtNode | call | 0x3bf2ec | 150 |
| expr_301 | ExprNode | (register, 0x4000, 8) (ram, 0x31b9c0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_302 | StmtNode | assignment | 0x3bf2ec | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x1b9, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3bf2f0 | 152 |
| expr_305 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | branch | 0x3bf2f0 | 153 |
| expr_307 | ExprNode | None (ram, 0x3bf30c, 1), (unique, 0x31600, 1) | — | — |
| stmt_308 | StmtNode | load | 0x3bf2f4 | 154 |
| expr_309 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3bf2f4 | 155 |
| expr_311 | ExprNode | (register, 0x4040, 8) (unique, 0x10000170, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3bf2f4 | 156 |
| expr_313 | ExprNode | (unique, 0x10000170, 4) (unique, 0x48f00, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3bf2f8 | 157 |
| expr_315 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3bf2f8 | 158 |
| expr_317 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3bf2fc | 159 |
| expr_319 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3bf2fc | 160 |
| expr_321 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3bf300 | 161 |
| expr_323 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3bf304 | 162 |
| expr_325 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0xb700, 8) | — | — |
| stmt_326 | StmtNode | branch | 0x3bf304 | 163 |
| expr_327 | ExprNode | None (ram, 0x3bf290, 1), (unique, 0x2400, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x3bf30c | 164 |
| expr_329 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3bf310 | 165 |
| expr_331 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3bf310 | 166 |
| expr_333 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_334 | StmtNode | return | 0x3bf328 | 167 |
| expr_335 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bf120 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 1 | 0x3bf120 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x3bf128 | (unique, 0x4fd00, 4) = int_mult((unique, 0x49300, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x49300, 4), (const, 0x4, 4) | inferred |
| 3 | 0x3bf130 | (unique, 0x22f00, 4) = (unique, 0x4fd00, 4) + (const, 0x10, 4) | (unique, 0x22f00, 4) | (unique, 0x4fd00, 4), (const, 0x10, 4) | exact |
| 4 | 0x3bf134 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x49300, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x49300, 4) | inferred |
| 5 | 0x3bf134 | if ((unique, 0x2400, 1)) goto (ram, 0x3bf1a0, 1) |  | (ram, 0x3bf1a0, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x3bf138 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x3bf13c | (register, 0x40c0, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x40c0, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 8 | 0x3bf140 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100000b8, 8) | exact |
| 9 | 0x3bf140 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x3bf140 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x3bf140 | (register, 0x4040, 4) = phi((unique, 0x49300, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x49300, 4), (register, 0x4040, 4) | inferred |
| 12 | 0x3bf140 | (register, 0x40b0, 4) = phi((unique, 0x22f00, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (unique, 0x22f00, 4), (register, 0x40b0, 4) | inferred |
| 13 | 0x3bf140 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x3bf144 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x3bf14c | (unique, 0x23d00, 4) = (register, 0x40b8, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x40b8, 4), (register, 0x4048, 4) | exact |
| 16 | 0x3bf14c | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 17 | 0x3bf14c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 18 | 0x3bf14c | (register, 0x40b8, 4) = subpiece((register, 0x40b8, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 19 | 0x3bf150 | (unique, 0x31500, 1) = int_equal((unique, 0x23d00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x23d00, 4), (const, 0x0, 4) | inferred |
| 20 | 0x3bf150 | if ((unique, 0x31500, 1)) goto (ram, 0x3bf17c, 1) |  | (ram, 0x3bf17c, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x3bf154 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 22 | 0x3bf154 | (unique, 0x100000f0, 8) = (register, 0x40c0, 8) + (register, 0x4048, 8) | (unique, 0x100000f0, 8) | (register, 0x40c0, 8), (register, 0x4048, 8) | exact |
| 23 | 0x3bf154 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (unique, 0x100000f0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (unique, 0x100000f0, 8), (const, 0x8, 8) | inferred |
| 24 | 0x3bf158 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 25 | 0x3bf158 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 26 | 0x3bf15c | (register, 0x4048, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | exact |
| 27 | 0x3bf160 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4060, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4060, 8) | inferred |
| 28 | 0x3bf164 | if ((register, 0x108, 1)) goto (ram, 0x3bf14c, 1) |  | (ram, 0x3bf14c, 1), (register, 0x108, 1) | inferred |
| 29 | 0x3bf168 | (unique, 0x23d00, 4) = (register, 0x40b8, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x40b8, 4), (register, 0x4048, 4) | exact |
| 30 | 0x3bf168 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 31 | 0x3bf16c | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | exact |
| 32 | 0x3bf174 | (unique, 0x2200, 1) = int_sless((unique, 0x22f00, 4), (const, 0x1, 4)) | (unique, 0x2200, 1) | (unique, 0x22f00, 4), (const, 0x1, 4) | inferred |
| 33 | 0x3bf174 | if ((unique, 0x2200, 1)) goto (ram, 0x3bf190, 1) |  | (ram, 0x3bf190, 1), (unique, 0x2200, 1) | inferred |
| 34 | 0x3bf17c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 35 | 0x3bf17c | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 36 | 0x3bf180 | (register, 0x4000, 4) = (ram, 0x32c3f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32c3f0, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x3bf180 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x3bf184 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 39 | 0x3bf188 | (unique, 0x23d00, 4) = (register, 0x40b0, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (register, 0x40b0, 4), (register, 0x4000, 4) | exact |
| 40 | 0x3bf18c | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0xc, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0xc, 4) | exact |
| 41 | 0x3bf190 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 42 | 0x3bf190 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 43 | 0x3bf190 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 44 | 0x3bf194 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 45 | 0x3bf198 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 46 | 0x3bf19c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 47 | 0x3bf19c | if ((unique, 0x2400, 1)) goto (ram, 0x3bf140, 1) |  | (ram, 0x3bf140, 1), (unique, 0x2400, 1) | inferred |
| 48 | 0x3bf1a0 | (register, 0x40b0, 4) = phi((unique, 0x22f00, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (unique, 0x22f00, 4), (register, 0x40b0, 4) | inferred |
| 49 | 0x3bf1b8 | (register, 0x4000, 8) = (ram, 0x327010, 8)((register, 0x4008, 8), (const, 0x8, 4), (register, 0x40b0, 4), (const, 0x36003, 4), (const, 0xffff, 4)) | (register, 0x4000, 8) | (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x8, 4), (regist... | inferred |
| 50 | 0x3bf1bc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x3bf1bc | if ((unique, 0x31600, 1)) goto (ram, 0x3bf30c, 1) |  | (ram, 0x3bf30c, 1), (unique, 0x31600, 1) | inferred |
| 52 | 0x3bf1c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 53 | 0x3bf1d0 | (unique, 0x4fd00, 4) = int_mult((unique, 0x48f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 54 | 0x3bf1d4 | (unique, 0x22f00, 4) = (unique, 0x4fd00, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x4fd00, 4), (const, 0x4, 4) | exact |
| 55 | 0x3bf1e0 | (register, 0x4000, 8) = (ram, 0x327010, 8)((register, 0x4008, 8), (const, 0x1, 4), (unique, 0x22f00, 4), (const, 0x36003, 4), (const, 0xffff, 4)) | (register, 0x4000, 8) | (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1, 4), (unique... | inferred |
| 56 | 0x3bf1e4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x3bf1e4 | if ((unique, 0x31600, 1)) goto (ram, 0x3bf30c, 1) |  | (ram, 0x3bf30c, 1), (unique, 0x31600, 1) | inferred |
| 58 | 0x3bf1f4 | (register, 0x4000, 8) = (ram, 0x32e1b0, 8)((register, 0x4008, 8), (register, 0x40a8, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32e1b0, 8), (register, 0x4008, 8), (register, 0x40a8, 8), (... | inferred |
| 59 | 0x3bf1f8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x3bf1f8 | if ((unique, 0x31600, 1)) goto (ram, 0x3bf30c, 1) |  | (ram, 0x3bf30c, 1), (unique, 0x31600, 1) | inferred |
| 61 | 0x3bf1fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 62 | 0x3bf204 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 63 | 0x3bf204 | if ((unique, 0x2400, 1)) goto (ram, 0x3bf310, 1) |  | (ram, 0x3bf310, 1), (unique, 0x2400, 1) | inferred |
| 64 | 0x3bf208 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 65 | 0x3bf20c | (register, 0x40b8, 4) = copy((const, 0xfffffffe, 4)) | (register, 0x40b8, 4) | (const, 0xfffffffe, 4) | inferred |
| 66 | 0x3bf210 | (register, 0x4048, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4048, 4) | (const, 0xffffffff, 4) | inferred |
| 67 | 0x3bf214 | (register, 0x40c0, 8) = int_sext((register, 0x4048, 4)) | (register, 0x40c0, 8) | (register, 0x4048, 4) | inferred |
| 68 | 0x3bf214 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 69 | 0x3bf214 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 70 | 0x3bf214 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 71 | 0x3bf218 | (unique, 0x78c00, 4) = (register, 0x40b0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40b0, 4), (const, 0xffffffff, 4) | exact |
| 72 | 0x3bf218 | (register, 0x40b0, 4) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 73 | 0x3bf220 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 74 | 0x3bf220 | if ((unique, 0x31600, 1)) goto (ram, 0x3bf254, 1) |  | (ram, 0x3bf254, 1), (unique, 0x31600, 1) | inferred |
| 75 | 0x3bf220 | (unique, 0x10000144, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x10000144, 4) | (unique, 0x78c00, 4) | inferred |
| 76 | 0x3bf224 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000c0, 8) | exact |
| 77 | 0x3bf224 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x3bf22c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 79 | 0x3bf22c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 80 | 0x3bf230 | (unique, 0x24100, 8) = ptradd((register, 0x4048, 8), (register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 81 | 0x3bf230 | (unique, 0x10000138, 4) = copy((register, 0x40b8, 4)) | (unique, 0x10000138, 4) | (register, 0x40b8, 4) | inferred |
| 82 | 0x3bf230 | (unique, 0x10000150, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x10000150, 4) | (unique, 0x78c00, 4) | inferred |
| 83 | 0x3bf234 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 84 | 0x3bf234 | (register, 0x4048, 8) = phi((unique, 0x24100, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x24100, 8), (register, 0x4048, 8) | inferred |
| 85 | 0x3bf234 | (unique, 0x10000140, 4) = phi((unique, 0x10000138, 4), (unique, 0x1000013c, 4)) | (unique, 0x10000140, 4) | (unique, 0x10000138, 4), (unique, 0x1000013c, 4) | inferred |
| 86 | 0x3bf234 | (stack, 0xffffffffffffffbc, 4) = phi((unique, 0x10000150, 4), (unique, 0x1000014c, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x10000150, 4), (unique, 0x1000014c, 4) | inferred |
| 87 | 0x3bf234 | (unique, 0x100000a6, 4) = copy((unique, 0x10000140, 4)) | (unique, 0x100000a6, 4) | (unique, 0x10000140, 4) | inferred |
| 88 | 0x3bf238 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4040, 8) | inferred |
| 89 | 0x3bf23c | if ((register, 0x108, 1)) goto (ram, 0x3bf254, 1) |  | (ram, 0x3bf254, 1), (register, 0x108, 1) | inferred |
| 90 | 0x3bf23c | (unique, 0x10000148, 4) = copy((stack, 0xffffffffffffffbc, 4)) | (unique, 0x10000148, 4) | (stack, 0xffffffffffffffbc, 4) | inferred |
| 91 | 0x3bf244 | (unique, 0x78c00, 4) = (unique, 0x100000a6, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x100000a6, 4), (const, 0xffffffff, 4) | exact |
| 92 | 0x3bf248 | (register, 0x108, 1) = int_notequal((unique, 0x78c00, 4), (const, 0xfffffffe, 4)) | (register, 0x108, 1) | (unique, 0x78c00, 4), (const, 0xfffffffe, 4) | inferred |
| 93 | 0x3bf24c | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 94 | 0x3bf250 | if ((register, 0x108, 1)) goto (ram, 0x3bf234, 1) |  | (ram, 0x3bf234, 1), (register, 0x108, 1) | inferred |
| 95 | 0x3bf250 | (unique, 0x1000013c, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x1000013c, 4) | (unique, 0x78c00, 4) | inferred |
| 96 | 0x3bf250 | (unique, 0x1000014c, 4) = copy((unique, 0x100000a6, 4)) | (unique, 0x1000014c, 4) | (unique, 0x100000a6, 4) | inferred |
| 97 | 0x3bf254 | (stack, 0xffffffffffffffbc, 4) = phi((unique, 0x10000144, 4), (unique, 0x10000148, 4), (unique, 0x1000014c, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x10000144, 4), (unique, 0x10000148, 4), (unique, 0x100001... | inferred |
| 98 | 0x3bf254 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 99 | 0x3bf260 | (register, 0x4000, 8) = (ram, 0x32e1b0, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32e1b0, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 100 | 0x3bf260 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x131, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x131, 4) | inferred |
| 101 | 0x3bf264 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x3bf264 | if ((unique, 0x31600, 1)) goto (ram, 0x3bf30c, 1) |  | (ram, 0x3bf30c, 1), (unique, 0x31600, 1) | inferred |
| 103 | 0x3bf268 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 104 | 0x3bf268 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 105 | 0x3bf26c | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 106 | 0x3bf270 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 107 | 0x3bf274 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 108 | 0x3bf27c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x10000158, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x10000158, 8) | inferred |
| 109 | 0x3bf27c | if ((unique, 0x2400, 1)) goto (ram, 0x3bf214, 1) |  | (ram, 0x3bf214, 1), (unique, 0x2400, 1) | inferred |
| 110 | 0x3bf27c | (unique, 0x10000158, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000158, 8) | (register, 0x4040, 8) | inferred |
| 111 | 0x3bf284 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x4cd00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x4cd00, 4) | inferred |
| 112 | 0x3bf284 | if ((unique, 0x2400, 1)) goto (ram, 0x3bf310, 1) |  | (ram, 0x3bf310, 1), (unique, 0x2400, 1) | inferred |
| 113 | 0x3bf288 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 114 | 0x3bf28c | (register, 0x40b8, 8) = copy((const, 0xfffffffffffffff8, 8)) | (register, 0x40b8, 8) | (const, 0xfffffffffffffff8, 8) | inferred |
| 115 | 0x3bf290 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 116 | 0x3bf290 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 117 | 0x3bf290 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 118 | 0x3bf290 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 119 | 0x3bf294 | (register, 0x40b0, 4) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 120 | 0x3bf298 | (unique, 0x23d00, 4) = (register, 0x40b0, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x40b0, 4), (register, 0x4048, 4) | exact |
| 121 | 0x3bf298 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 122 | 0x3bf298 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 123 | 0x3bf29c | (unique, 0x31500, 1) = int_equal((unique, 0x23d00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x23d00, 4), (const, 0x0, 4) | inferred |
| 124 | 0x3bf29c | if ((unique, 0x31500, 1)) goto (ram, 0x3bf2d4, 1) |  | (ram, 0x3bf2d4, 1), (unique, 0x31500, 1) | inferred |
| 125 | 0x3bf2a0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100000d8, 8) | exact |
| 126 | 0x3bf2a0 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 127 | 0x3bf2a8 | (unique, 0xda00, 8) = int_mult((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 128 | 0x3bf2a8 | (unique, 0x10000168, 8) = (unique, 0x10000160, 8) + (unique, 0x10000120, 8) | (unique, 0x10000168, 8) | (unique, 0x10000160, 8), (unique, 0x10000120, 8) | exact |
| 129 | 0x3bf2a8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 130 | 0x3bf2a8 | (unique, 0x10000120, 8) = (unique, 0xda00, 8) + (register, 0x40b8, 8) | (unique, 0x10000120, 8) | (unique, 0xda00, 8), (register, 0x40b8, 8) | exact |
| 131 | 0x3bf2a8 | (unique, 0x10000160, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000160, 8) | (register, 0x4050, 8) | inferred |
| 132 | 0x3bf2a8 | (unique, 0xe300, 8) = cast((unique, 0x10000168, 8)) | (unique, 0xe300, 8) | (unique, 0x10000168, 8) | inferred |
| 133 | 0x3bf2ac | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 134 | 0x3bf2ac | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 135 | 0x3bf2b0 | (register, 0x4048, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | exact |
| 136 | 0x3bf2b4 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4050, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4050, 8) | inferred |
| 137 | 0x3bf2b8 | if ((register, 0x108, 1)) goto (ram, 0x3bf298, 1) |  | (ram, 0x3bf298, 1), (register, 0x108, 1) | inferred |
| 138 | 0x3bf2bc | (unique, 0x23d00, 4) = (register, 0x40b0, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x40b0, 4), (register, 0x4048, 4) | exact |
| 139 | 0x3bf2bc | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 140 | 0x3bf2c0 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | exact |
| 141 | 0x3bf2cc | (unique, 0x2800, 1) = int_sless((unique, 0x22f00, 4), (const, 0x1, 4)) | (unique, 0x2800, 1) | (unique, 0x22f00, 4), (const, 0x1, 4) | inferred |
| 142 | 0x3bf2cc | if ((unique, 0x2800, 1)) goto (ram, 0x3bf2f8, 1) |  | (ram, 0x3bf2f8, 1), (unique, 0x2800, 1) | inferred |
| 143 | 0x3bf2d4 | (unique, 0x23d00, 4) = (register, 0x40b0, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x40b0, 4), (register, 0x4048, 4) | exact |
| 144 | 0x3bf2d8 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0xffffffff, 4) | exact |
| 145 | 0x3bf2e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e0, 8) | exact |
| 146 | 0x3bf2e0 | (stack, 0xffffffffffffffbc, 4) = phi((unique, 0x78c00, 4), (unique, 0x23d00, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x78c00, 4), (unique, 0x23d00, 4) | inferred |
| 147 | 0x3bf2e0 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 148 | 0x3bf2e8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 149 | 0x3bf2e8 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 150 | 0x3bf2ec | (register, 0x4000, 8) = (ram, 0x31b9c0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31b9c0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 151 | 0x3bf2ec | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x1b9, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x1b9, 4) | inferred |
| 152 | 0x3bf2f0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 153 | 0x3bf2f0 | if ((unique, 0x31600, 1)) goto (ram, 0x3bf30c, 1) |  | (ram, 0x3bf30c, 1), (unique, 0x31600, 1) | inferred |
| 154 | 0x3bf2f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 155 | 0x3bf2f4 | (register, 0x4040, 8) = int_zext((unique, 0x10000170, 4)) | (register, 0x4040, 8) | (unique, 0x10000170, 4) | inferred |
| 156 | 0x3bf2f4 | (unique, 0x10000170, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000170, 4) | (unique, 0x48f00, 4) | inferred |
| 157 | 0x3bf2f8 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 158 | 0x3bf2f8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 159 | 0x3bf2fc | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 160 | 0x3bf2fc | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 161 | 0x3bf300 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | exact |
| 162 | 0x3bf304 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 163 | 0x3bf304 | if ((unique, 0x2400, 1)) goto (ram, 0x3bf290, 1) |  | (ram, 0x3bf290, 1), (unique, 0x2400, 1) | inferred |
| 164 | 0x3bf30c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 165 | 0x3bf310 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 166 | 0x3bf310 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)... | inferred |
| 167 | 0x3bf328 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x3bf100\n0x3bf134"]
    BB1["Block 1\n0x3bf138\n0x3bf13c"]
    BB2["Block 2\n0x3bf140\n0x3bf148"]
    BB3["Block 3\n0x3bf14c\n0x3bf150"]
    BB4["Block 4\n0x3bf17c\n0x3bf17c"]
    BB5["Block 5\n0x3bf154\n0x3bf164"]
    BB6["Block 6\n0x3bf168\n0x3bf174"]
    BB7["Block 7\n0x3bf180\n0x3bf18c"]
    BB8["Block 8\n0x3bf190\n0x3bf19c"]
    BB9["Block 9\n0x3bf1a0\n0x3bf1bc"]
    BB10["Block 10\n0x3bf1c0\n0x3bf1e4"]
    BB11["Block 11\n0x3bf1e8\n0x3bf1f8"]
    BB12["Block 12\n0x3bf1fc\n0x3bf204"]
    BB13["Block 13\n0x3bf208\n0x3bf210"]
    BB14["Block 14\n0x3bf214\n0x3bf220"]
    BB15["Block 15\n0x3bf224\n0x3bf230"]
    BB16["Block 16\n0x3bf234\n0x3bf23c"]
    BB17["Block 17\n0x3bf240\n0x3bf250"]
    BB18["Block 18\n0x3bf254\n0x3bf264"]
    BB19["Block 19\n0x3bf268\n0x3bf27c"]
    BB20["Block 20\n0x3bf280\n0x3bf284"]
    BB21["Block 21\n0x3bf288\n0x3bf28c"]
    BB22["Block 22\n0x3bf290\n0x3bf294"]
    BB23["Block 23\n0x3bf298\n0x3bf29c"]
    BB24["Block 24\n0x3bf2d4\n0x3bf2dc"]
    BB25["Block 25\n0x3bf2a0\n0x3bf2b8"]
    BB26["Block 26\n0x3bf2bc\n0x3bf2cc"]
    BB27["Block 27\n0x3bf2e0\n0x3bf2f0"]
    BB28["Block 28\n0x3bf30c\n0x3bf30c"]
    BB29["Block 29\n0x3bf2f4\n0x3bf2f4"]
    BB30["Block 30\n0x3bf2f8\n0x3bf304"]
    BB31["Block 31\n0x3bf310\n0x3bf328"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB2
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB28
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB28
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB28
    BB12 -->|"branch false"| BB31
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB16
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB28
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB14
    BB20 -->|"branch false"| BB31
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB27
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB23
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB31
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bf100 | 0x3bf134 | 0 | 2 |
| 1 | 0x3bf138 | 0x3bf13c | 1 | 1 |
| 2 | 0x3bf140 | 0x3bf148 | 2 | 1 |
| 3 | 0x3bf14c | 0x3bf150 | 2 | 2 |
| 4 | 0x3bf17c | 0x3bf17c | 1 | 1 |
| 5 | 0x3bf154 | 0x3bf164 | 1 | 2 |
| 6 | 0x3bf168 | 0x3bf174 | 1 | 2 |
| 7 | 0x3bf180 | 0x3bf18c | 2 | 1 |
| 8 | 0x3bf190 | 0x3bf19c | 2 | 2 |
| 9 | 0x3bf1a0 | 0x3bf1bc | 2 | 2 |
| 10 | 0x3bf1c0 | 0x3bf1e4 | 1 | 2 |
| 11 | 0x3bf1e8 | 0x3bf1f8 | 1 | 2 |
| 12 | 0x3bf1fc | 0x3bf204 | 1 | 2 |
| 13 | 0x3bf208 | 0x3bf210 | 1 | 1 |
| 14 | 0x3bf214 | 0x3bf220 | 2 | 2 |
| 15 | 0x3bf224 | 0x3bf230 | 1 | 1 |
| 16 | 0x3bf234 | 0x3bf23c | 2 | 2 |
| 17 | 0x3bf240 | 0x3bf250 | 1 | 2 |
| 18 | 0x3bf254 | 0x3bf264 | 3 | 2 |
| 19 | 0x3bf268 | 0x3bf27c | 1 | 2 |
| 20 | 0x3bf280 | 0x3bf284 | 1 | 2 |
| 21 | 0x3bf288 | 0x3bf28c | 1 | 1 |
| 22 | 0x3bf290 | 0x3bf294 | 2 | 1 |
| 23 | 0x3bf298 | 0x3bf29c | 2 | 2 |
| 24 | 0x3bf2d4 | 0x3bf2dc | 1 | 1 |
| 25 | 0x3bf2a0 | 0x3bf2b8 | 1 | 2 |
| 26 | 0x3bf2bc | 0x3bf2cc | 1 | 2 |
| 27 | 0x3bf2e0 | 0x3bf2f0 | 2 | 2 |
| 28 | 0x3bf30c | 0x3bf30c | 5 | 1 |
| 29 | 0x3bf2f4 | 0x3bf2f4 | 1 | 1 |
| 30 | 0x3bf2f8 | 0x3bf304 | 2 | 2 |
| 31 | 0x3bf310 | 0x3bf328 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 35 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x3bf100\n0x3bf137"]
    BB1["Block 1\n0x3bf138\n0x3bf13f"]
    BB2["Block 2\n0x3bf140\n0x3bf14b"]
    BB3["Block 3\n0x3bf14c\n0x3bf153"]
    BB4["Block 4\n0x3bf154\n0x3bf167"]
    BB5["Block 5\n0x3bf168\n0x3bf177"]
    BB6["Block 6\n0x3bf178\n0x3bf17b"]
    BB7["Block 7\n0x3bf17c\n0x3bf17f"]
    BB8["Block 8\n0x3bf180\n0x3bf18f"]
    BB9["Block 9\n0x3bf190\n0x3bf19f"]
    BB10["Block 10\n0x3bf1a0\n0x3bf1bf"]
    BB11["Block 11\n0x3bf1c0\n0x3bf1e7"]
    BB12["Block 12\n0x3bf1e8\n0x3bf1fb"]
    BB13["Block 13\n0x3bf1fc\n0x3bf207"]
    BB14["Block 14\n0x3bf208\n0x3bf213"]
    BB15["Block 15\n0x3bf214\n0x3bf223"]
    BB16["Block 16\n0x3bf224\n0x3bf233"]
    BB17["Block 17\n0x3bf234\n0x3bf23f"]
    BB18["Block 18\n0x3bf240\n0x3bf253"]
    BB19["Block 19\n0x3bf254\n0x3bf267"]
    BB20["Block 20\n0x3bf268\n0x3bf27f"]
    BB21["Block 21\n0x3bf280\n0x3bf287"]
    BB22["Block 22\n0x3bf288\n0x3bf28f"]
    BB23["Block 23\n0x3bf290\n0x3bf297"]
    BB24["Block 24\n0x3bf298\n0x3bf29f"]
    BB25["Block 25\n0x3bf2a0\n0x3bf2bb"]
    BB26["Block 26\n0x3bf2bc\n0x3bf2cf"]
    BB27["Block 27\n0x3bf2d0\n0x3bf2d3"]
    BB28["Block 28\n0x3bf2d4\n0x3bf2df"]
    BB29["Block 29\n0x3bf2e0\n0x3bf2f3"]
    BB30["Block 30\n0x3bf2f4\n0x3bf2f7"]
    BB31["Block 31\n0x3bf2f8\n0x3bf307"]
    BB32["Block 32\n0x3bf308\n0x3bf30b"]
    BB33["Block 33\n0x3bf30c\n0x3bf30f"]
    BB34["Block 34\n0x3bf310\n0x3bf32b"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB2
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB33
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB33
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB33
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB34
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB17
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB33
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB15
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB34
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB24
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB31
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB29
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB33
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB23
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB34
    BB33 -->|"FALL THROUGH"| BB34
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bf100 | 0x3bf137 | 14 |
| 1 | 0x3bf138 | 0x3bf13f | 2 |
| 2 | 0x3bf140 | 0x3bf14b | 3 |
| 3 | 0x3bf14c | 0x3bf153 | 2 |
| 4 | 0x3bf154 | 0x3bf167 | 5 |
| 5 | 0x3bf168 | 0x3bf177 | 4 |
| 6 | 0x3bf178 | 0x3bf17b | 1 |
| 7 | 0x3bf17c | 0x3bf17f | 1 |
| 8 | 0x3bf180 | 0x3bf18f | 4 |
| 9 | 0x3bf190 | 0x3bf19f | 4 |
| 10 | 0x3bf1a0 | 0x3bf1bf | 8 |
| 11 | 0x3bf1c0 | 0x3bf1e7 | 10 |
| 12 | 0x3bf1e8 | 0x3bf1fb | 5 |
| 13 | 0x3bf1fc | 0x3bf207 | 3 |
| 14 | 0x3bf208 | 0x3bf213 | 3 |
| 15 | 0x3bf214 | 0x3bf223 | 4 |
| 16 | 0x3bf224 | 0x3bf233 | 4 |
| 17 | 0x3bf234 | 0x3bf23f | 3 |
| 18 | 0x3bf240 | 0x3bf253 | 5 |
| 19 | 0x3bf254 | 0x3bf267 | 5 |
| 20 | 0x3bf268 | 0x3bf27f | 6 |
| 21 | 0x3bf280 | 0x3bf287 | 2 |
| 22 | 0x3bf288 | 0x3bf28f | 2 |
| 23 | 0x3bf290 | 0x3bf297 | 2 |
| 24 | 0x3bf298 | 0x3bf29f | 2 |
| 25 | 0x3bf2a0 | 0x3bf2bb | 7 |
| 26 | 0x3bf2bc | 0x3bf2cf | 5 |
| 27 | 0x3bf2d0 | 0x3bf2d3 | 1 |
| 28 | 0x3bf2d4 | 0x3bf2df | 3 |
| 29 | 0x3bf2e0 | 0x3bf2f3 | 5 |
| 30 | 0x3bf2f4 | 0x3bf2f7 | 1 |
| 31 | 0x3bf2f8 | 0x3bf307 | 4 |
| 32 | 0x3bf308 | 0x3bf30b | 1 |
| 33 | 0x3bf30c | 0x3bf30f | 1 |
| 34 | 0x3bf310 | 0x3bf32b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 3 | 7 |
| 3 | 8 |
| 0 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 14 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 23 | 27 |
| 9 | 28 |
| 27 | 29 |
| 23 | 30 |
| 9 | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | matList | RpMaterialList * |
| parameter | stream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c3f0, 8) |
| call_arg | callee: (ram, 0x327010, 8) |
| call_arg | callee: (ram, 0x327010, 8) |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| call_arg | callee: (ram, 0x31b9c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpMaterialListStreamWrite["_rpMaterialListStreamWrite"]
    _rpMaterialListStreamWrite_caller["_rpMaterialListStreamWrite"]
    _rpMaterialListStreamWrite_caller --> _rpMaterialListStreamWrite
    RpMaterialStreamGetSize_callee["RpMaterialStreamGetSize"]
    _rpMaterialListStreamWrite -->|"call"| RpMaterialStreamGetSize_callee
    _rwStreamWriteVersionedChunkHeader_callee["_rwStreamWriteVersionedChunkHeader"]
    _rpMaterialListStreamWrite -->|"call"| _rwStreamWriteVersionedChunkHeader_callee
    _rwStreamWriteVersionedChunkHeader_callee["_rwStreamWriteVersionedChunkHeader"]
    _rpMaterialListStreamWrite -->|"call"| _rwStreamWriteVersionedChunkHeader_callee
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    _rpMaterialListStreamWrite -->|"call"| RwStreamWriteInt32_callee
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    _rpMaterialListStreamWrite -->|"call"| RwStreamWriteInt32_callee
    RpMaterialStreamWrite_callee["RpMaterialStreamWrite"]
    _rpMaterialListStreamWrite -->|"call"| RpMaterialStreamWrite_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpMaterialListStreamWrite` | `—` | `0x3299f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpMaterialStreamGetSize` | `—` | `0x32c3f0` | `0x3bf180` | No | Yes | RpMaterialStreamGetSize |
| `_rwStreamWriteVersionedChunkHeader` | `—` | `0x327010` | `0x3bf1b8` | No | Yes | _rwStreamWriteVersionedChunkHeader |
| `_rwStreamWriteVersionedChunkHeader` | `—` | `0x327010` | `0x3bf1e0` | No | Yes | _rwStreamWriteVersionedChunkHeader |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x3bf1f4` | No | Yes | RwStreamWriteInt32 |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x3bf260` | No | Yes | RwStreamWriteInt32 |
| `RpMaterialStreamWrite` | `—` | `0x31b9c0` | `0x3bf2ec` | No | Yes | RpMaterialStreamWrite |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945da8` | — | — | DATA | No | Yes |
| `0x3299fc` | _rpMaterialListStreamWrite | — | COMPUTED_CALL | Yes | Yes |
| `0x86b140` | — | — | INDIRECTION | No | Yes |
| `0x898f30` | — | — | DATA | No | Yes |
