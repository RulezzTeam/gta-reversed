# Function: `RtTileDefaultArchive`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b7ffc` |
| **Signature** | `RwImage * RtTileDefaultArchive(RwImage * image, RwInt32 x, RwInt32 y, void * pData)` |
| **Return Type** | `RwImage *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 84 |
| **Body Range** | `0x3b7ffc` .. `0x3b814b` |

## Function Metadata

**Comment:**

rttilerd.cpp:800
DWARF DIE: 1a31ad
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b7ffc
 * Signature: RwImage * RtTileDefaultArchive(RwImage * image, RwInt32 x, RwInt32 y, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamWrite @ 0x320450 | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: RwImage * | RwImage
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: void * | void
 */

/* rttilerd.cpp:800
   DWARF DIE: 1a31ad
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwImage * RtTileDefaultArchive(RwImage *image,RwInt32 x,RwInt32 y,void *pData)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  RwUInt8 *pRVar6;
  RwUInt8 *pRVar7;
  int iVar8;
  RwUInt8 *pRVar9;
  int iVar10;
  RwUInt8 *pRVar11;
  
  if (pData == (void *)0x0) {
    return image;
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: RtTileGlobalVars * tkGlobals@[???]
                       Unresolved local var: RwInt32 j@[???]
                       Unresolved local var: RwChar * out@[???]
                       Unresolved local var: RwChar * in@[???]
                       Unresolved local var: RwInt32 outStride@[???]
                       Unresolved local var: RwInt32 iY@[???]
                       Unresolved local var: RwInt32 i@[???]
                       Unresolved local var: RwChar * outPix@[???]
                       Unresolved local var: RwInt32 iX@[???]
                       Unresolved local var: RwInt32 inStride@[???]
                       Unresolved local var: RwRGBA * inPix@[???] */
  iVar5 = *(int *)((long)pData + 0x28);
  if ((x < iVar5) && (0 < *(int *)((long)pData + 0x24))) {
    iVar1 = *(int *)((long)pData + 0x20);
    iVar2 = *(int *)((long)pData + 0x18);
    pRVar6 = image->cpPixels;
    iVar3 = image->stride;
    iVar5 = 0;
    pRVar7 = (RwUInt8 *)(*(long *)((long)pData + 0x40) + (long)(x * iVar1 * 3));
    iVar4 = *(int *)((long)pData + 0x24) * y;
    do {
      if (iVar1 < 1) {
        iVar10 = *(int *)pData;
      }
      else {
        iVar8 = 0;
        pRVar9 = pRVar6 + 2;
        pRVar11 = pRVar7;
        do {
          *pRVar11 = *pRVar9;
          pRVar11[1] = pRVar9[-1];
          pRVar11[2] = pRVar9[-2];
          iVar10 = *(int *)pData;
          if ((iVar10 == 1) && (*(int *)((long)pData + 0x34) < iVar1 * x + iVar8))
          goto LAB_003b8080;
          iVar8 = iVar8 + 1;
          pRVar9 = pRVar9 + 4;
          pRVar11 = pRVar11 + 3;
        } while (iVar8 < *(int *)((long)pData + 0x20));
      }
      if (iVar10 == 1) {
LAB_003b8080:
        if (*(int *)((long)pData + 0x38) < iVar4) goto LAB_003b810c;
      }
      pRVar7 = pRVar7 + (long)iVar2 * 3;
      pRVar6 = pRVar6 + iVar3;
      iVar5 = iVar5 + 1;
      if (*(int *)((long)pData + 0x24) <= iVar5) goto LAB_003b810c;
      iVar1 = *(int *)((long)pData + 0x20);
      iVar4 = iVar4 + 1;
    } while( true );
  }
LAB_003b8110:
  if (iVar5 + -1 <= x) {
    RwStreamWrite(*(RwStream **)((long)pData + 0x10),*(void **)((long)pData + 0x40),
                  *(RwUInt32 *)((long)pData + 0x30));
    memset(*(void **)((long)pData + 0x40),0,(long)*(int *)((long)pData + 0x30));
  }
  return image;
LAB_003b810c:
  iVar5 = *(int *)((long)pData + 0x28);
  goto LAB_003b8110;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b8010` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3b8010` | **CBRANCH** | `` | `(ram, 0x3b813c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3b8014` | **INT_ADD** | `(unique, 0x10000094, 8)` | `(unique, 0x1000008c, 8), (const, 0x28, 8)` | Integer addition |
| 3 | `0x3b8014` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x3b8014` | **CAST** | `(unique, 0x1000008c, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 5 | `0x3b8014` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000094, 8)` | Type cast without changing bit representation |
| 6 | `0x3b801c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4008, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 7 | `0x3b801c` | **CBRANCH** | `` | `(ram, 0x3b8110, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3b8020` | **INT_ADD** | `(unique, 0x100000a4, 8)` | `(unique, 0x1000009c, 8), (const, 0x24, 8)` | Integer addition |
| 9 | `0x3b8020` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x3b8020` | **CAST** | `(unique, 0x1000009c, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 11 | `0x3b8020` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000a4, 8)` | Type cast without changing bit representation |
| 12 | `0x3b8028` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 13 | `0x3b8028` | **CBRANCH** | `` | `(ram, 0x3b8110, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3b802c` | **INT_ADD** | `(unique, 0x100000b4, 8)` | `(unique, 0x100000ac, 8), (const, 0x20, 8)` | Integer addition |
| 15 | `0x3b802c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x3b802c` | **CAST** | `(unique, 0x100000ac, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 17 | `0x3b802c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000b4, 8)` | Type cast without changing bit representation |
| 18 | `0x3b8030` | **INT_ADD** | `(unique, 0x100000c4, 8)` | `(unique, 0x100000bc, 8), (const, 0x18, 8)` | Integer addition |
| 19 | `0x3b8030` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x3b8030` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 21 | `0x3b8030` | **CAST** | `(unique, 0x100000bc, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 22 | `0x3b8030` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000c4, 8)` | Type cast without changing bit representation |
| 23 | `0x3b8034` | **INT_ADD** | `(unique, 0x100000d4, 8)` | `(unique, 0x100000cc, 8), (const, 0x40, 8)` | Integer addition |
| 24 | `0x3b8034` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x3b8034` | **CAST** | `(unique, 0x100000cc, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 26 | `0x3b8034` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000d4, 8)` | Type cast without changing bit representation |
| 27 | `0x3b8038` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x3b8038` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3b803c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x3b803c` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x3b803c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3b8040` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4008, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 33 | `0x3b8044` | **INT_MULT** | `(unique, 0x1000004a, 4)` | `(unique, 0x55e00, 4), (const, 0x3, 4)` | Integer multiplication |
| 34 | `0x3b8048` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 35 | `0x3b804c` | **INT_MULT** | `(unique, 0x10000042, 8)` | `(register, 0x4058, 8), (const, 0x3, 8)` | Integer multiplication |
| 36 | `0x3b8050` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000004a, 4)` | Sign-extend integer to a larger bit-width |
| 37 | `0x3b8050` | **INT_ADD** | `(unique, 0x100000dc, 8)` | `(register, 0x4060, 8), (unique, 0xb700, 8)` | Integer addition |
| 38 | `0x3b8050` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100000dc, 8)` | Type cast without changing bit representation |
| 39 | `0x3b8054` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer multiplication |
| 40 | `0x3b805c` | **INT_SLESS** | `(unique, 0x1000006d, 1)` | `(unique, 0x10000055, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 41 | `0x3b805c` | **CBRANCH** | `` | `(ram, 0x3b80ac, 1), (unique, 0x1000006d, 1)` | Conditional branch based on boolean condition |
| 42 | `0x3b805c` | **MULTIEQUAL** | `(unique, 0x10000055, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x3b805c` | **MULTIEQUAL** | `(unique, 0x10000059, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x3b805c` | **MULTIEQUAL** | `(unique, 0x10000061, 8)` | `(unique, 0x22800, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x3b805c` | **MULTIEQUAL** | `(unique, 0x10000069, 4)` | `(unique, 0x55e00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x3b805c` | **MULTIEQUAL** | `(unique, 0x1000006e, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x3b8060` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000010c, 8)` | Load value from memory address |
| 48 | `0x3b8060` | **CAST** | `(unique, 0x1000010c, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 49 | `0x3b8064` | **PTRADD** | `(register, 0x4060, 8)` | `(unique, 0x10000061, 8), (unique, 0x10000042, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x3b8064` | **MULTIEQUAL** | `(register, 0x4088, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x3b8068` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4088, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 52 | `0x3b806c` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000059, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x3b8070` | **CBRANCH** | `` | `(ram, 0x3b8080, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x3b8080` | **INT_ADD** | `(unique, 0x1000011c, 8)` | `(unique, 0x10000114, 8), (const, 0x38, 8)` | Integer addition |
| 55 | `0x3b8080` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x3b8080` | **CAST** | `(unique, 0x10000114, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 57 | `0x3b8080` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000011c, 8)` | Type cast without changing bit representation |
| 58 | `0x3b8088` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (unique, 0x10000069, 4)` | Signed integer less-than (<) |
| 59 | `0x3b8088` | **CBRANCH** | `` | `(ram, 0x3b810c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 60 | `0x3b808c` | **INT_ADD** | `(unique, 0x1000012c, 8)` | `(unique, 0x10000124, 8), (const, 0x24, 8)` | Integer addition |
| 61 | `0x3b808c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x3b808c` | **CAST** | `(unique, 0x10000124, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 63 | `0x3b808c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000012c, 8)` | Type cast without changing bit representation |
| 64 | `0x3b8090` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000006e, 4), (const, 0x1, 4)` | Integer addition |
| 65 | `0x3b8098` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Signed integer less-than-or-equal (<=) |
| 66 | `0x3b8098` | **CBRANCH** | `` | `(ram, 0x3b810c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 67 | `0x3b809c` | **INT_ADD** | `(unique, 0x1000014c, 8)` | `(unique, 0x10000144, 8), (const, 0x20, 8)` | Integer addition |
| 68 | `0x3b809c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x3b809c` | **CAST** | `(unique, 0x10000144, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 70 | `0x3b809c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000014c, 8)` | Type cast without changing bit representation |
| 71 | `0x3b80a0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000069, 4), (const, 0x1, 4)` | Integer addition |
| 72 | `0x3b80ac` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 73 | `0x3b80b0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x10000055, 4), (register, 0x4008, 4)` | Integer multiplication |
| 74 | `0x3b80b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000059, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x3b80b8` | **COPY** | `(unique, 0x10000084, 8)` | `(unique, 0x10000061, 8)` | Direct copy/assignment of a value |
| 76 | `0x3b80bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 77 | `0x3b80bc` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x3b80bc` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x10000084, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x3b80bc` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x3b80c0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4090, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 81 | `0x3b80c4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x3b80c4` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 83 | `0x3b80c8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4090, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x3b80c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 85 | `0x3b80cc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x3b80cc` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 87 | `0x3b80d0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4090, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x3b80d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 89 | `0x3b80d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e4, 8)` | Load value from memory address |
| 90 | `0x3b80d4` | **CAST** | `(unique, 0x100000e4, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 91 | `0x3b80d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 92 | `0x3b80dc` | **CBRANCH** | `` | `(ram, 0x3b80f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x3b80e0` | **INT_ADD** | `(unique, 0x100000f4, 8)` | `(unique, 0x100000ec, 8), (const, 0x34, 8)` | Integer addition |
| 94 | `0x3b80e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 95 | `0x3b80e0` | **CAST** | `(unique, 0x100000ec, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 96 | `0x3b80e0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000f4, 8)` | Type cast without changing bit representation |
| 97 | `0x3b80e4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x55e00, 4), (register, 0x4070, 4)` | Integer addition |
| 98 | `0x3b80ec` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 99 | `0x3b80ec` | **CBRANCH** | `` | `(ram, 0x3b8078, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 100 | `0x3b80f0` | **INT_ADD** | `(unique, 0x10000104, 8)` | `(unique, 0x100000fc, 8), (const, 0x20, 8)` | Integer addition |
| 101 | `0x3b80f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 102 | `0x3b80f0` | **CAST** | `(unique, 0x100000fc, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 103 | `0x3b80f0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000104, 8)` | Type cast without changing bit representation |
| 104 | `0x3b80f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4070, 4), (const, 0x1, 4)` | Integer addition |
| 105 | `0x3b80f8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x3b80fc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4090, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x3b8104` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 108 | `0x3b8104` | **CBRANCH** | `` | `(ram, 0x3b80bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 109 | `0x3b810c` | **INT_ADD** | `(unique, 0x1000013c, 8)` | `(unique, 0x10000134, 8), (const, 0x28, 8)` | Integer addition |
| 110 | `0x3b810c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 111 | `0x3b810c` | **CAST** | `(unique, 0x10000134, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 112 | `0x3b810c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000013c, 8)` | Type cast without changing bit representation |
| 113 | `0x3b8110` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer addition |
| 114 | `0x3b8110` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x3b8118` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x78c00, 4), (register, 0x4008, 4)` | Signed integer less-than-or-equal (<=) |
| 116 | `0x3b8118` | **CBRANCH** | `` | `(ram, 0x3b813c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 117 | `0x3b811c` | **INT_ADD** | `(unique, 0x1000015c, 8)` | `(unique, 0x10000154, 8), (const, 0x10, 8)` | Integer addition |
| 118 | `0x3b811c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x3b811c` | **CAST** | `(unique, 0x10000154, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 120 | `0x3b811c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000015c, 8)` | Type cast without changing bit representation |
| 121 | `0x3b8120` | **INT_ADD** | `(unique, 0x1000016c, 8)` | `(unique, 0x10000164, 8), (const, 0x40, 8)` | Integer addition |
| 122 | `0x3b8120` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 123 | `0x3b8120` | **CAST** | `(unique, 0x10000164, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 124 | `0x3b8120` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000016c, 8)` | Type cast without changing bit representation |
| 125 | `0x3b8124` | **INT_ADD** | `(unique, 0x1000017c, 8)` | `(unique, 0x10000174, 8), (const, 0x30, 8)` | Integer addition |
| 126 | `0x3b8124` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 127 | `0x3b8124` | **CAST** | `(unique, 0x10000174, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 128 | `0x3b8124` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000017c, 8)` | Type cast without changing bit representation |
| 129 | `0x3b8128` | **CALL** | `` | `(ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 130 | `0x3b812c` | **INT_ADD** | `(unique, 0x1000018c, 8)` | `(unique, 0x10000184, 8), (const, 0x40, 8)` | Integer addition |
| 131 | `0x3b812c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 132 | `0x3b812c` | **CAST** | `(unique, 0x10000184, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 133 | `0x3b812c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000018c, 8)` | Type cast without changing bit representation |
| 134 | `0x3b8130` | **INT_ADD** | `(unique, 0x1000019c, 8)` | `(unique, 0x10000194, 8), (const, 0x30, 8)` | Integer addition |
| 135 | `0x3b8130` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 136 | `0x3b8130` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 137 | `0x3b8130` | **CAST** | `(unique, 0x10000194, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 138 | `0x3b8130` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000019c, 8)` | Type cast without changing bit representation |
| 139 | `0x3b8138` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 140 | `0x3b8140` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 141 | `0x3b8140` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 142 | `0x3b8148` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 143 | `0x3b8148` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_MULT | Integer multiplication |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (unique, 0x4cd00, 4) | ? | — | 57 | 58 | 1 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 54 | 1063 | 1009 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 163 | 1063 | 900 |
| iVar1 | (unique, 0x10000055, 4) | ? | — | 110 | 1063 | 953 |
| iVar4 | (unique, 0x22f00, 4) | ? | — | 168 | 1066 | 898 |
| iVar4 | (unique, 0x55e00, 4) | ? | — | 96 | 1066 | 970 |
| iVar4 | (unique, 0x10000069, 4) | ? | — | 168 | 1066 | 898 |
| image | (register, 0x4000, 8) | ? | — | 361 | 1073 | 712 |
| iVar3 | (unique, 0x4cd00, 4) | ? | — | 64 | 65 | 1 |
| x | (register, 0x4008, 4) | ? | — | 36 | 335 | 299 |
| pRVar6 | (unique, 0x10000059, 8) | ? | — | 135 | 1064 | 929 |
| pRVar6 | (register, 0x4048, 8) | ? | — | 62 | 1064 | 1002 |
| pRVar6 | (register, 0x4048, 8) | ? | — | 135 | 1064 | 929 |
| y | (register, 0x4010, 4) | ? | — | 96 | 96 | 0 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 147 | 1068 | 921 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 24 | 984 | 960 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 320 | 984 | 664 |
| iVar5 | (unique, 0x1000006e, 4) | ? | — | 147 | 1068 | 921 |
| iVar5 | (register, 0x4040, 4) | ? | — | 322 | 984 | 662 |
| iVar5 | (register, 0x4040, 4) | ? | — | 994 | 1068 | 74 |
| pData | (register, 0x4018, 8) | ? | — | 21 | 1109 | 1088 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 259 | 1019 | 760 |
| iVar8 | (register, 0x4070, 4) | ? | — | 236 | 1019 | 783 |
| iVar8 | (register, 0x4070, 4) | ? | — | 1018 | 1019 | 1 |
| pRVar7 | (unique, 0x22800, 8) | ? | — | 1065 | 1086 | 21 |
| pRVar7 | (unique, 0x10000061, 8) | ? | — | 118 | 1075 | 957 |
| pRVar7 | (register, 0x4060, 8) | ? | — | 118 | 1065 | 947 |
| iVar10 | (unique, 0x48f00, 4) | ? | — | 113 | 1010 | 897 |
| iVar10 | (unique, 0x48f00, 4) | ? | — | 216 | 1010 | 794 |
| iVar10 | (register, 0x4088, 4) | ? | — | 127 | 1010 | 883 |
| pRVar9 | (unique, 0x23700, 8) | ? | — | 192 | 940 | 748 |
| pRVar9 | (unique, 0x23700, 8) | ? | — | 266 | 940 | 674 |
| pRVar9 | (register, 0x4080, 8) | ? | — | 198 | 940 | 742 |
| pRVar11 | (unique, 0x23700, 8) | ? | — | 273 | 971 | 698 |
| pRVar11 | (unique, 0x10000084, 8) | ? | — | 971 | 1075 | 104 |
| pRVar11 | (register, 0x4090, 8) | ? | — | 202 | 971 | 769 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| image | RwImage * | 1 |
| x | typedef RwInt32 sdword | 1 |
| y | typedef RwInt32 sdword | 1 |
| pData | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| image | RwImage * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x10000055, 4) | 0x3b805c | INT_SLESS@0x3b805c, INT_MULT@0x3b80b0 |
| iVar4 | (unique, 0x10000069, 4) | 0x3b805c | INT_SLESS@0x3b8088, INT_ADD@0x3b80a0 |
| pRVar6 | (unique, 0x10000059, 8) | 0x3b805c | PTRADD@0x3b80b4, PTRADD@0x3b806c |
| iVar5 | (unique, 0x1000006e, 4) | 0x3b805c | INT_ADD@0x3b8090 |
| iVar5 | (register, 0x4040, 4) | 0x3b8110 | INT_ADD@0x3b8110 |
| iVar8 | (register, 0x4070, 4) | 0x3b80bc | INT_ADD@0x3b80e4, INT_ADD@0x3b80f4 |
| pRVar7 | (unique, 0x10000061, 8) | 0x3b805c | COPY@0x3b80b8, PTRADD@0x3b8064 |
| iVar10 | (register, 0x4088, 4) | 0x3b8064 | INT_EQUAL@0x3b8068 |
| pRVar9 | (register, 0x4080, 8) | 0x3b80bc | LOAD@0x3b80bc, PTRADD@0x3b80c4, PTRADD@0x3b80cc, PTRADD@0x3b80f8 |
| pRVar11 | (register, 0x4090, 8) | 0x3b80bc | STORE@0x3b80c0, PTRADD@0x3b80c8, PTRADD@0x3b80d0, PTRADD@0x3b80fc |

### SSA Def-Use Graph

Nodes: 36 | Edges: 109

## Decompiler AST

Nodes: 308 | Edges: 307

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b7ffc | — |
| block_1 | BlockNode | B1 | 0x3b813c | — |
| block_2 | BlockNode | B2 | 0x3b8014 | — |
| block_3 | BlockNode | B3 | 0x3b8020 | — |
| block_4 | BlockNode | B4 | 0x3b802c | — |
| block_5 | BlockNode | B5 | 0x3b805c | — |
| block_6 | BlockNode | B6 | 0x3b80ac | — |
| block_7 | BlockNode | B7 | 0x3b80bc | — |
| block_8 | BlockNode | B8 | 0x3b80e0 | — |
| block_9 | BlockNode | B9 | 0x3b80f0 | — |
| block_10 | BlockNode | B10 | 0x3b8060 | — |
| block_11 | BlockNode | B11 | 0x3b8064 | — |
| block_12 | BlockNode | B12 | 0x3b8080 | — |
| block_13 | BlockNode | B13 | 0x3b808c | — |
| block_14 | BlockNode | B14 | 0x3b810c | — |
| block_15 | BlockNode | B15 | 0x3b809c | — |
| block_16 | BlockNode | B16 | 0x3b8110 | — |
| block_17 | BlockNode | B17 | 0x3b811c | — |
| block_18 | BlockNode | B18 | 0x3b813c | — |
| stmt_0 | StmtNode | assignment | 0x3b8010 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3b8010 | 1 |
| expr_3 | ExprNode | None (ram, 0x3b813c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b8014 | 2 |
| expr_5 | ExprNode | (unique, 0x10000094, 8) (unique, 0x1000008c, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3b8014 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3b8014 | 4 |
| expr_9 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4018, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3b8014 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000094, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3b801c | 6 |
| expr_13 | ExprNode | (unique, 0x2b00, 1) (register, 0x4008, 4), (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x3b801c | 7 |
| expr_15 | ExprNode | None (ram, 0x3b8110, 1), (unique, 0x2b00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3b8020 | 8 |
| expr_17 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x1000009c, 8), (const, 0x24, 8) | — | — |
| stmt_18 | StmtNode | load | 0x3b8020 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b8020 | 10 |
| expr_21 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4018, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3b8020 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3b8028 | 12 |
| expr_25 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x3b8028 | 13 |
| expr_27 | ExprNode | None (ram, 0x3b8110, 1), (unique, 0x2400, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3b802c | 14 |
| expr_29 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x100000ac, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | load | 0x3b802c | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3b802c | 16 |
| expr_33 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4018, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3b802c | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3b8030 | 18 |
| expr_37 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x100000bc, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | load | 0x3b8030 | 19 |
| expr_39 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3b8030 | 20 |
| expr_41 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3b8030 | 21 |
| expr_43 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4018, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3b8030 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3b8034 | 23 |
| expr_47 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x100000cc, 8), (const, 0x40, 8) | — | — |
| stmt_48 | StmtNode | load | 0x3b8034 | 24 |
| expr_49 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3b8034 | 25 |
| expr_51 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4018, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3b8034 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d4, 8) | — | — |
| stmt_54 | StmtNode | load | 0x3b8038 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3b8038 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | load | 0x3b803c | 29 |
| expr_59 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3b803c | 30 |
| expr_61 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3b803c | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3b8040 | 32 |
| expr_65 | ExprNode | (unique, 0x55e00, 4) (register, 0x4008, 4), (unique, 0x48f00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3b8044 | 33 |
| expr_67 | ExprNode | (unique, 0x1000004a, 4) (unique, 0x55e00, 4), (const, 0x3, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3b8048 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3b804c | 35 |
| expr_71 | ExprNode | (unique, 0x10000042, 8) (register, 0x4058, 8), (const, 0x3, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3b8050 | 36 |
| expr_73 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000004a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3b8050 | 37 |
| expr_75 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4060, 8), (unique, 0xb700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3b8050 | 38 |
| expr_77 | ExprNode | (unique, 0x22800, 8) (unique, 0x100000dc, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3b8054 | 39 |
| expr_79 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3b805c | 40 |
| expr_81 | ExprNode | (unique, 0x1000006d, 1) (unique, 0x10000055, 4), (const, 0x1, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x3b805c | 41 |
| expr_83 | ExprNode | None (ram, 0x3b80ac, 1), (unique, 0x1000006d, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x3b805c | 42 |
| expr_85 | ExprNode | (unique, 0x10000055, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3b805c | 43 |
| expr_87 | ExprNode | (unique, 0x10000059, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3b805c | 44 |
| expr_89 | ExprNode | (unique, 0x10000061, 8) (unique, 0x22800, 8), (register, 0x4060, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3b805c | 45 |
| expr_91 | ExprNode | (unique, 0x10000069, 4) (unique, 0x55e00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3b805c | 46 |
| expr_93 | ExprNode | (unique, 0x1000006e, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_94 | StmtNode | load | 0x3b8060 | 47 |
| expr_95 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000010c, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3b8060 | 48 |
| expr_97 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4018, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3b8064 | 49 |
| expr_99 | ExprNode | (register, 0x4060, 8) (unique, 0x10000061, 8), (unique, 0x10000042, 8), (cons... | — | — |
| stmt_100 | StmtNode | assignment | 0x3b8064 | 50 |
| expr_101 | ExprNode | (register, 0x4088, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3b8068 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (register, 0x4088, 4), (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3b806c | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (unique, 0x10000059, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_106 | StmtNode | branch | 0x3b8070 | 53 |
| expr_107 | ExprNode | None (ram, 0x3b8080, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x3b8080 | 54 |
| expr_109 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x10000114, 8), (const, 0x38, 8) | — | — |
| stmt_110 | StmtNode | load | 0x3b8080 | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3b8080 | 56 |
| expr_113 | ExprNode | (unique, 0x10000114, 8) (register, 0x4018, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3b8080 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011c, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3b8088 | 58 |
| expr_117 | ExprNode | (unique, 0x2800, 1) (unique, 0x48f00, 4), (unique, 0x10000069, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x3b8088 | 59 |
| expr_119 | ExprNode | None (ram, 0x3b810c, 1), (unique, 0x2800, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x3b808c | 60 |
| expr_121 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x10000124, 8), (const, 0x24, 8) | — | — |
| stmt_122 | StmtNode | load | 0x3b808c | 61 |
| expr_123 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3b808c | 62 |
| expr_125 | ExprNode | (unique, 0x10000124, 8) (register, 0x4018, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3b808c | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012c, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3b8090 | 64 |
| expr_129 | ExprNode | (unique, 0x22f00, 4) (unique, 0x1000006e, 4), (const, 0x1, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3b8098 | 65 |
| expr_131 | ExprNode | (unique, 0x2200, 1) (unique, 0x48f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x3b8098 | 66 |
| expr_133 | ExprNode | None (ram, 0x3b810c, 1), (unique, 0x2200, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x3b809c | 67 |
| expr_135 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x10000144, 8), (const, 0x20, 8) | — | — |
| stmt_136 | StmtNode | load | 0x3b809c | 68 |
| expr_137 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3b809c | 69 |
| expr_139 | ExprNode | (unique, 0x10000144, 8) (register, 0x4018, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3b809c | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014c, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3b80a0 | 71 |
| expr_143 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000069, 4), (const, 0x1, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3b80ac | 72 |
| expr_145 | ExprNode | (register, 0x4070, 4) (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3b80b0 | 73 |
| expr_147 | ExprNode | (unique, 0x55e00, 4) (unique, 0x10000055, 4), (register, 0x4008, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3b80b4 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000059, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3b80b8 | 75 |
| expr_151 | ExprNode | (unique, 0x10000084, 8) (unique, 0x10000061, 8) | — | — |
| stmt_152 | StmtNode | load | 0x3b80bc | 76 |
| expr_153 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4080, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3b80bc | 77 |
| expr_155 | ExprNode | (register, 0x4080, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3b80bc | 78 |
| expr_157 | ExprNode | (register, 0x4090, 8) (unique, 0x10000084, 8), (unique, 0x23700, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3b80bc | 79 |
| expr_159 | ExprNode | (register, 0x4070, 4) (register, 0x4070, 4), (unique, 0x22f00, 4) | — | — |
| stmt_160 | StmtNode | store | 0x3b80c0 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (register, 0x4090, 8), (unique, 0x4a100, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x3b80c4 | 81 |
| expr_163 | ExprNode | (unique, 0xcb00, 8) (register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_164 | StmtNode | load | 0x3b80c4 | 82 |
| expr_165 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3b80c8 | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (register, 0x4090, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_168 | StmtNode | store | 0x3b80c8 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x3b80cc | 85 |
| expr_171 | ExprNode | (unique, 0xcb00, 8) (register, 0x4080, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_172 | StmtNode | load | 0x3b80cc | 86 |
| expr_173 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3b80d0 | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (register, 0x4090, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_176 | StmtNode | store | 0x3b80d0 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_178 | StmtNode | load | 0x3b80d4 | 89 |
| expr_179 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000e4, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3b80d4 | 90 |
| expr_181 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4018, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3b80d8 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x3b80dc | 92 |
| expr_185 | ExprNode | None (ram, 0x3b80f0, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x3b80e0 | 93 |
| expr_187 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x100000ec, 8), (const, 0x34, 8) | — | — |
| stmt_188 | StmtNode | load | 0x3b80e0 | 94 |
| expr_189 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3b80e0 | 95 |
| expr_191 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4018, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3b80e0 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f4, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3b80e4 | 97 |
| expr_195 | ExprNode | (unique, 0x23d00, 4) (unique, 0x55e00, 4), (register, 0x4070, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3b80ec | 98 |
| expr_197 | ExprNode | (unique, 0x2800, 1) (unique, 0x48f00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x3b80ec | 99 |
| expr_199 | ExprNode | None (ram, 0x3b8078, 1), (unique, 0x2800, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x3b80f0 | 100 |
| expr_201 | ExprNode | (unique, 0x10000104, 8) (unique, 0x100000fc, 8), (const, 0x20, 8) | — | — |
| stmt_202 | StmtNode | load | 0x3b80f0 | 101 |
| expr_203 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3b80f0 | 102 |
| expr_205 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4018, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3b80f0 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000104, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3b80f4 | 104 |
| expr_209 | ExprNode | (unique, 0x22f00, 4) (register, 0x4070, 4), (const, 0x1, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3b80f8 | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (register, 0x4080, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3b80fc | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (register, 0x4090, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3b8104 | 107 |
| expr_215 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x3b8104 | 108 |
| expr_217 | ExprNode | None (ram, 0x3b80bc, 1), (unique, 0x2400, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x3b810c | 109 |
| expr_219 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x10000134, 8), (const, 0x28, 8) | — | — |
| stmt_220 | StmtNode | load | 0x3b810c | 110 |
| expr_221 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3b810c | 111 |
| expr_223 | ExprNode | (unique, 0x10000134, 8) (register, 0x4018, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3b810c | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013c, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3b8110 | 113 |
| expr_227 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0xffffffff, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3b8110 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x... | — | — |
| stmt_230 | StmtNode | assignment | 0x3b8118 | 115 |
| expr_231 | ExprNode | (unique, 0x2800, 1) (unique, 0x78c00, 4), (register, 0x4008, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x3b8118 | 116 |
| expr_233 | ExprNode | None (ram, 0x3b813c, 1), (unique, 0x2800, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x3b811c | 117 |
| expr_235 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x10000154, 8), (const, 0x10, 8) | — | — |
| stmt_236 | StmtNode | load | 0x3b811c | 118 |
| expr_237 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3b811c | 119 |
| expr_239 | ExprNode | (unique, 0x10000154, 8) (register, 0x4018, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3b811c | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015c, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3b8120 | 121 |
| expr_243 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x10000164, 8), (const, 0x40, 8) | — | — |
| stmt_244 | StmtNode | load | 0x3b8120 | 122 |
| expr_245 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3b8120 | 123 |
| expr_247 | ExprNode | (unique, 0x10000164, 8) (register, 0x4018, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3b8120 | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016c, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3b8124 | 125 |
| expr_251 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x10000174, 8), (const, 0x30, 8) | — | — |
| stmt_252 | StmtNode | load | 0x3b8124 | 126 |
| expr_253 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3b8124 | 127 |
| expr_255 | ExprNode | (unique, 0x10000174, 8) (register, 0x4018, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3b8124 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000017c, 8) | — | — |
| stmt_258 | StmtNode | call | 0x3b8128 | 129 |
| expr_259 | ExprNode | None (ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_260 | StmtNode | assignment | 0x3b812c | 130 |
| expr_261 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x10000184, 8), (const, 0x40, 8) | — | — |
| stmt_262 | StmtNode | load | 0x3b812c | 131 |
| expr_263 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3b812c | 132 |
| expr_265 | ExprNode | (unique, 0x10000184, 8) (register, 0x4018, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3b812c | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018c, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3b8130 | 134 |
| expr_269 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x10000194, 8), (const, 0x30, 8) | — | — |
| stmt_270 | StmtNode | load | 0x3b8130 | 135 |
| expr_271 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3b8130 | 136 |
| expr_273 | ExprNode | (register, 0x4010, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3b8130 | 137 |
| expr_275 | ExprNode | (unique, 0x10000194, 8) (register, 0x4018, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3b8130 | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019c, 8) | — | — |
| stmt_278 | StmtNode | call | 0x3b8138 | 139 |
| expr_279 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_280 | StmtNode | assignment | 0x3b8140 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3b8140 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_284 | StmtNode | return | 0x3b8148 | 142 |
| expr_285 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_286 | StmtNode | return | 0x3b8148 | 143 |
| expr_287 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b8010 | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3b8010 | if ((unique, 0x31600, 1)) goto (ram, 0x3b813c, 1) |  | (ram, 0x3b813c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3b8014 | (unique, 0x10000094, 8) = (unique, 0x1000008c, 8) + (const, 0x28, 8) | (unique, 0x10000094, 8) | (unique, 0x1000008c, 8), (const, 0x28, 8) | exact |
| 3 | 0x3b8014 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x3b8014 | (unique, 0x1000008c, 8) = cast((register, 0x4018, 8)) | (unique, 0x1000008c, 8) | (register, 0x4018, 8) | inferred |
| 5 | 0x3b8014 | (unique, 0xc000, 8) = cast((unique, 0x10000094, 8)) | (unique, 0xc000, 8) | (unique, 0x10000094, 8) | inferred |
| 6 | 0x3b801c | (unique, 0x2b00, 1) = int_sless((register, 0x4008, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4008, 4), (unique, 0x48f00, 4) | inferred |
| 7 | 0x3b801c | if ((unique, 0x2b00, 1)) goto (ram, 0x3b8110, 1) |  | (ram, 0x3b8110, 1), (unique, 0x2b00, 1) | inferred |
| 8 | 0x3b8020 | (unique, 0x100000a4, 8) = (unique, 0x1000009c, 8) + (const, 0x24, 8) | (unique, 0x100000a4, 8) | (unique, 0x1000009c, 8), (const, 0x24, 8) | exact |
| 9 | 0x3b8020 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x3b8020 | (unique, 0x1000009c, 8) = cast((register, 0x4018, 8)) | (unique, 0x1000009c, 8) | (register, 0x4018, 8) | inferred |
| 11 | 0x3b8020 | (unique, 0xc000, 8) = cast((unique, 0x100000a4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a4, 8) | inferred |
| 12 | 0x3b8028 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 13 | 0x3b8028 | if ((unique, 0x2400, 1)) goto (ram, 0x3b8110, 1) |  | (ram, 0x3b8110, 1), (unique, 0x2400, 1) | inferred |
| 14 | 0x3b802c | (unique, 0x100000b4, 8) = (unique, 0x100000ac, 8) + (const, 0x20, 8) | (unique, 0x100000b4, 8) | (unique, 0x100000ac, 8), (const, 0x20, 8) | exact |
| 15 | 0x3b802c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x3b802c | (unique, 0x100000ac, 8) = cast((register, 0x4018, 8)) | (unique, 0x100000ac, 8) | (register, 0x4018, 8) | inferred |
| 17 | 0x3b802c | (unique, 0xc000, 8) = cast((unique, 0x100000b4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b4, 8) | inferred |
| 18 | 0x3b8030 | (unique, 0x100000c4, 8) = (unique, 0x100000bc, 8) + (const, 0x18, 8) | (unique, 0x100000c4, 8) | (unique, 0x100000bc, 8), (const, 0x18, 8) | exact |
| 19 | 0x3b8030 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x3b8030 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 21 | 0x3b8030 | (unique, 0x100000bc, 8) = cast((register, 0x4018, 8)) | (unique, 0x100000bc, 8) | (register, 0x4018, 8) | inferred |
| 22 | 0x3b8030 | (unique, 0xc000, 8) = cast((unique, 0x100000c4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c4, 8) | inferred |
| 23 | 0x3b8034 | (unique, 0x100000d4, 8) = (unique, 0x100000cc, 8) + (const, 0x40, 8) | (unique, 0x100000d4, 8) | (unique, 0x100000cc, 8), (const, 0x40, 8) | exact |
| 24 | 0x3b8034 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x3b8034 | (unique, 0x100000cc, 8) = cast((register, 0x4018, 8)) | (unique, 0x100000cc, 8) | (register, 0x4018, 8) | inferred |
| 26 | 0x3b8034 | (unique, 0xc200, 8) = cast((unique, 0x100000d4, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d4, 8) | inferred |
| 27 | 0x3b8038 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x3b8038 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 29 | 0x3b803c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x3b803c | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 31 | 0x3b803c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 32 | 0x3b8040 | (unique, 0x55e00, 4) = int_mult((register, 0x4008, 4), (unique, 0x48f00, 4)) | (unique, 0x55e00, 4) | (register, 0x4008, 4), (unique, 0x48f00, 4) | inferred |
| 33 | 0x3b8044 | (unique, 0x1000004a, 4) = int_mult((unique, 0x55e00, 4), (const, 0x3, 4)) | (unique, 0x1000004a, 4) | (unique, 0x55e00, 4), (const, 0x3, 4) | inferred |
| 34 | 0x3b8048 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 35 | 0x3b804c | (unique, 0x10000042, 8) = int_mult((register, 0x4058, 8), (const, 0x3, 8)) | (unique, 0x10000042, 8) | (register, 0x4058, 8), (const, 0x3, 8) | inferred |
| 36 | 0x3b8050 | (unique, 0xb700, 8) = int_sext((unique, 0x1000004a, 4)) | (unique, 0xb700, 8) | (unique, 0x1000004a, 4) | inferred |
| 37 | 0x3b8050 | (unique, 0x100000dc, 8) = (register, 0x4060, 8) + (unique, 0xb700, 8) | (unique, 0x100000dc, 8) | (register, 0x4060, 8), (unique, 0xb700, 8) | exact |
| 38 | 0x3b8050 | (unique, 0x22800, 8) = cast((unique, 0x100000dc, 8)) | (unique, 0x22800, 8) | (unique, 0x100000dc, 8) | inferred |
| 39 | 0x3b8054 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (register, 0x4010, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 40 | 0x3b805c | (unique, 0x1000006d, 1) = int_sless((unique, 0x10000055, 4), (const, 0x1, 4)) | (unique, 0x1000006d, 1) | (unique, 0x10000055, 4), (const, 0x1, 4) | inferred |
| 41 | 0x3b805c | if ((unique, 0x1000006d, 1)) goto (ram, 0x3b80ac, 1) |  | (ram, 0x3b80ac, 1), (unique, 0x1000006d, 1) | inferred |
| 42 | 0x3b805c | (unique, 0x10000055, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x10000055, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 43 | 0x3b805c | (unique, 0x10000059, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (unique, 0x10000059, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 44 | 0x3b805c | (unique, 0x10000061, 8) = phi((unique, 0x22800, 8), (register, 0x4060, 8)) | (unique, 0x10000061, 8) | (unique, 0x22800, 8), (register, 0x4060, 8) | inferred |
| 45 | 0x3b805c | (unique, 0x10000069, 4) = phi((unique, 0x55e00, 4), (unique, 0x22f00, 4)) | (unique, 0x10000069, 4) | (unique, 0x55e00, 4), (unique, 0x22f00, 4) | inferred |
| 46 | 0x3b805c | (unique, 0x1000006e, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (unique, 0x1000006e, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 47 | 0x3b8060 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000010c, 8) | exact |
| 48 | 0x3b8060 | (unique, 0x1000010c, 8) = cast((register, 0x4018, 8)) | (unique, 0x1000010c, 8) | (register, 0x4018, 8) | inferred |
| 49 | 0x3b8064 | (register, 0x4060, 8) = ptradd((unique, 0x10000061, 8), (unique, 0x10000042, 8), (const, 0x1, 8)) | (register, 0x4060, 8) | (unique, 0x10000061, 8), (unique, 0x10000042, 8), (const, 0x1, 8) | inferred |
| 50 | 0x3b8064 | (register, 0x4088, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4088, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 51 | 0x3b8068 | (register, 0x108, 1) = int_equal((register, 0x4088, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4088, 4), (const, 0x1, 4) | inferred |
| 52 | 0x3b806c | (register, 0x4048, 8) = ptradd((unique, 0x10000059, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (unique, 0x10000059, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 53 | 0x3b8070 | if ((register, 0x108, 1)) goto (ram, 0x3b8080, 1) |  | (ram, 0x3b8080, 1), (register, 0x108, 1) | inferred |
| 54 | 0x3b8080 | (unique, 0x1000011c, 8) = (unique, 0x10000114, 8) + (const, 0x38, 8) | (unique, 0x1000011c, 8) | (unique, 0x10000114, 8), (const, 0x38, 8) | exact |
| 55 | 0x3b8080 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x3b8080 | (unique, 0x10000114, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000114, 8) | (register, 0x4018, 8) | inferred |
| 57 | 0x3b8080 | (unique, 0xc000, 8) = cast((unique, 0x1000011c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011c, 8) | inferred |
| 58 | 0x3b8088 | (unique, 0x2800, 1) = int_sless((unique, 0x48f00, 4), (unique, 0x10000069, 4)) | (unique, 0x2800, 1) | (unique, 0x48f00, 4), (unique, 0x10000069, 4) | inferred |
| 59 | 0x3b8088 | if ((unique, 0x2800, 1)) goto (ram, 0x3b810c, 1) |  | (ram, 0x3b810c, 1), (unique, 0x2800, 1) | inferred |
| 60 | 0x3b808c | (unique, 0x1000012c, 8) = (unique, 0x10000124, 8) + (const, 0x24, 8) | (unique, 0x1000012c, 8) | (unique, 0x10000124, 8), (const, 0x24, 8) | exact |
| 61 | 0x3b808c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x3b808c | (unique, 0x10000124, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000124, 8) | (register, 0x4018, 8) | inferred |
| 63 | 0x3b808c | (unique, 0xc000, 8) = cast((unique, 0x1000012c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012c, 8) | inferred |
| 64 | 0x3b8090 | (unique, 0x22f00, 4) = (unique, 0x1000006e, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x1000006e, 4), (const, 0x1, 4) | exact |
| 65 | 0x3b8098 | (unique, 0x2200, 1) = int_slessequal((unique, 0x48f00, 4), (unique, 0x22f00, 4)) | (unique, 0x2200, 1) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | inferred |
| 66 | 0x3b8098 | if ((unique, 0x2200, 1)) goto (ram, 0x3b810c, 1) |  | (ram, 0x3b810c, 1), (unique, 0x2200, 1) | inferred |
| 67 | 0x3b809c | (unique, 0x1000014c, 8) = (unique, 0x10000144, 8) + (const, 0x20, 8) | (unique, 0x1000014c, 8) | (unique, 0x10000144, 8), (const, 0x20, 8) | exact |
| 68 | 0x3b809c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x3b809c | (unique, 0x10000144, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000144, 8) | (register, 0x4018, 8) | inferred |
| 70 | 0x3b809c | (unique, 0xc000, 8) = cast((unique, 0x1000014c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014c, 8) | inferred |
| 71 | 0x3b80a0 | (unique, 0x22f00, 4) = (unique, 0x10000069, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x10000069, 4), (const, 0x1, 4) | exact |
| 72 | 0x3b80ac | (register, 0x4070, 4) = copy((const, 0x0, 4)) | (register, 0x4070, 4) | (const, 0x0, 4) | inferred |
| 73 | 0x3b80b0 | (unique, 0x55e00, 4) = int_mult((unique, 0x10000055, 4), (register, 0x4008, 4)) | (unique, 0x55e00, 4) | (unique, 0x10000055, 4), (register, 0x4008, 4) | inferred |
| 74 | 0x3b80b4 | (unique, 0x23700, 8) = ptradd((unique, 0x10000059, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000059, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 75 | 0x3b80b8 | (unique, 0x10000084, 8) = copy((unique, 0x10000061, 8)) | (unique, 0x10000084, 8) | (unique, 0x10000061, 8) | inferred |
| 76 | 0x3b80bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4080, 8) | exact |
| 77 | 0x3b80bc | (register, 0x4080, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4080, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 78 | 0x3b80bc | (register, 0x4090, 8) = phi((unique, 0x10000084, 8), (unique, 0x23700, 8)) | (register, 0x4090, 8) | (unique, 0x10000084, 8), (unique, 0x23700, 8) | inferred |
| 79 | 0x3b80bc | (register, 0x4070, 4) = phi((register, 0x4070, 4), (unique, 0x22f00, 4)) | (register, 0x4070, 4) | (register, 0x4070, 4), (unique, 0x22f00, 4) | inferred |
| 80 | 0x3b80c0 | *((register, 0x4090, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (register, 0x4090, 8), (unique, 0x4a100, 1) | exact |
| 81 | 0x3b80c4 | (unique, 0xcb00, 8) = ptradd((register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 82 | 0x3b80c4 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 83 | 0x3b80c8 | (unique, 0xbc00, 8) = ptradd((register, 0x4090, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4090, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 84 | 0x3b80c8 | *((unique, 0xbc00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4d400, 1) | exact |
| 85 | 0x3b80cc | (unique, 0xcb00, 8) = ptradd((register, 0x4080, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4080, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 86 | 0x3b80cc | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 87 | 0x3b80d0 | (unique, 0xbc00, 8) = ptradd((register, 0x4090, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4090, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 88 | 0x3b80d0 | *((unique, 0xbc00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4d400, 1) | exact |
| 89 | 0x3b80d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000e4, 8) | exact |
| 90 | 0x3b80d4 | (unique, 0x100000e4, 8) = cast((register, 0x4018, 8)) | (unique, 0x100000e4, 8) | (register, 0x4018, 8) | inferred |
| 91 | 0x3b80d8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 92 | 0x3b80dc | if ((register, 0x108, 1)) goto (ram, 0x3b80f0, 1) |  | (ram, 0x3b80f0, 1), (register, 0x108, 1) | inferred |
| 93 | 0x3b80e0 | (unique, 0x100000f4, 8) = (unique, 0x100000ec, 8) + (const, 0x34, 8) | (unique, 0x100000f4, 8) | (unique, 0x100000ec, 8), (const, 0x34, 8) | exact |
| 94 | 0x3b80e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 95 | 0x3b80e0 | (unique, 0x100000ec, 8) = cast((register, 0x4018, 8)) | (unique, 0x100000ec, 8) | (register, 0x4018, 8) | inferred |
| 96 | 0x3b80e0 | (unique, 0xc000, 8) = cast((unique, 0x100000f4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f4, 8) | inferred |
| 97 | 0x3b80e4 | (unique, 0x23d00, 4) = (unique, 0x55e00, 4) + (register, 0x4070, 4) | (unique, 0x23d00, 4) | (unique, 0x55e00, 4), (register, 0x4070, 4) | exact |
| 98 | 0x3b80ec | (unique, 0x2800, 1) = int_sless((unique, 0x48f00, 4), (unique, 0x23d00, 4)) | (unique, 0x2800, 1) | (unique, 0x48f00, 4), (unique, 0x23d00, 4) | inferred |
| 99 | 0x3b80ec | if ((unique, 0x2800, 1)) goto (ram, 0x3b8078, 1) |  | (ram, 0x3b8078, 1), (unique, 0x2800, 1) | inferred |
| 100 | 0x3b80f0 | (unique, 0x10000104, 8) = (unique, 0x100000fc, 8) + (const, 0x20, 8) | (unique, 0x10000104, 8) | (unique, 0x100000fc, 8), (const, 0x20, 8) | exact |
| 101 | 0x3b80f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 102 | 0x3b80f0 | (unique, 0x100000fc, 8) = cast((register, 0x4018, 8)) | (unique, 0x100000fc, 8) | (register, 0x4018, 8) | inferred |
| 103 | 0x3b80f0 | (unique, 0xc000, 8) = cast((unique, 0x10000104, 8)) | (unique, 0xc000, 8) | (unique, 0x10000104, 8) | inferred |
| 104 | 0x3b80f4 | (unique, 0x22f00, 4) = (register, 0x4070, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4070, 4), (const, 0x1, 4) | exact |
| 105 | 0x3b80f8 | (unique, 0x23700, 8) = ptradd((register, 0x4080, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4080, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 106 | 0x3b80fc | (unique, 0x23700, 8) = ptradd((register, 0x4090, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4090, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 107 | 0x3b8104 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 108 | 0x3b8104 | if ((unique, 0x2400, 1)) goto (ram, 0x3b80bc, 1) |  | (ram, 0x3b80bc, 1), (unique, 0x2400, 1) | inferred |
| 109 | 0x3b810c | (unique, 0x1000013c, 8) = (unique, 0x10000134, 8) + (const, 0x28, 8) | (unique, 0x1000013c, 8) | (unique, 0x10000134, 8), (const, 0x28, 8) | exact |
| 110 | 0x3b810c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 111 | 0x3b810c | (unique, 0x10000134, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000134, 8) | (register, 0x4018, 8) | inferred |
| 112 | 0x3b810c | (unique, 0xc000, 8) = cast((unique, 0x1000013c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013c, 8) | inferred |
| 113 | 0x3b8110 | (unique, 0x78c00, 4) = (register, 0x4040, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0xffffffff, 4) | exact |
| 114 | 0x3b8110 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 115 | 0x3b8118 | (unique, 0x2800, 1) = int_slessequal((unique, 0x78c00, 4), (register, 0x4008, 4)) | (unique, 0x2800, 1) | (unique, 0x78c00, 4), (register, 0x4008, 4) | inferred |
| 116 | 0x3b8118 | if ((unique, 0x2800, 1)) goto (ram, 0x3b813c, 1) |  | (ram, 0x3b813c, 1), (unique, 0x2800, 1) | inferred |
| 117 | 0x3b811c | (unique, 0x1000015c, 8) = (unique, 0x10000154, 8) + (const, 0x10, 8) | (unique, 0x1000015c, 8) | (unique, 0x10000154, 8), (const, 0x10, 8) | exact |
| 118 | 0x3b811c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x3b811c | (unique, 0x10000154, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000154, 8) | (register, 0x4018, 8) | inferred |
| 120 | 0x3b811c | (unique, 0xc200, 8) = cast((unique, 0x1000015c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015c, 8) | inferred |
| 121 | 0x3b8120 | (unique, 0x1000016c, 8) = (unique, 0x10000164, 8) + (const, 0x40, 8) | (unique, 0x1000016c, 8) | (unique, 0x10000164, 8), (const, 0x40, 8) | exact |
| 122 | 0x3b8120 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 123 | 0x3b8120 | (unique, 0x10000164, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000164, 8) | (register, 0x4018, 8) | inferred |
| 124 | 0x3b8120 | (unique, 0xc200, 8) = cast((unique, 0x1000016c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016c, 8) | inferred |
| 125 | 0x3b8124 | (unique, 0x1000017c, 8) = (unique, 0x10000174, 8) + (const, 0x30, 8) | (unique, 0x1000017c, 8) | (unique, 0x10000174, 8), (const, 0x30, 8) | exact |
| 126 | 0x3b8124 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 127 | 0x3b8124 | (unique, 0x10000174, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000174, 8) | (register, 0x4018, 8) | inferred |
| 128 | 0x3b8124 | (unique, 0xc000, 8) = cast((unique, 0x1000017c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000017c, 8) | inferred |
| 129 | 0x3b8128 | (ram, 0x320450, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x48f00, 4)) |  | (ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 130 | 0x3b812c | (unique, 0x1000018c, 8) = (unique, 0x10000184, 8) + (const, 0x40, 8) | (unique, 0x1000018c, 8) | (unique, 0x10000184, 8), (const, 0x40, 8) | exact |
| 131 | 0x3b812c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 132 | 0x3b812c | (unique, 0x10000184, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000184, 8) | (register, 0x4018, 8) | inferred |
| 133 | 0x3b812c | (unique, 0xc200, 8) = cast((unique, 0x1000018c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018c, 8) | inferred |
| 134 | 0x3b8130 | (unique, 0x1000019c, 8) = (unique, 0x10000194, 8) + (const, 0x30, 8) | (unique, 0x1000019c, 8) | (unique, 0x10000194, 8), (const, 0x30, 8) | exact |
| 135 | 0x3b8130 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 136 | 0x3b8130 | (register, 0x4010, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4010, 8) | (unique, 0x4cd00, 4) | inferred |
| 137 | 0x3b8130 | (unique, 0x10000194, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000194, 8) | (register, 0x4018, 8) | inferred |
| 138 | 0x3b8130 | (unique, 0xc000, 8) = cast((unique, 0x1000019c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019c, 8) | inferred |
| 139 | 0x3b8138 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4010, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 140 | 0x3b8140 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 141 | 0x3b8140 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 142 | 0x3b8148 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 143 | 0x3b8148 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x3b7ffc\n0x3b8010"]
    BB1["Block 1\n0x3b813c\n0x3b8148"]
    BB2["Block 2\n0x3b8014\n0x3b801c"]
    BB3["Block 3\n0x3b8020\n0x3b8028"]
    BB4["Block 4\n0x3b802c\n0x3b805c"]
    BB5["Block 5\n0x3b805c\n0x3b805c"]
    BB6["Block 6\n0x3b80ac\n0x3b80b8"]
    BB7["Block 7\n0x3b80bc\n0x3b80dc"]
    BB8["Block 8\n0x3b80e0\n0x3b80ec"]
    BB9["Block 9\n0x3b80f0\n0x3b8104"]
    BB10["Block 10\n0x3b8060\n0x3b8060"]
    BB11["Block 11\n0x3b8064\n0x3b8070"]
    BB12["Block 12\n0x3b8080\n0x3b8088"]
    BB13["Block 13\n0x3b808c\n0x3b8098"]
    BB14["Block 14\n0x3b810c\n0x3b810c"]
    BB15["Block 15\n0x3b809c\n0x3b80a8"]
    BB16["Block 16\n0x3b8110\n0x3b8118"]
    BB17["Block 17\n0x3b811c\n0x3b8138"]
    BB18["Block 18\n0x3b813c\n0x3b8148"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB18
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB10
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB7
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB5
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b7ffc | 0x3b8010 | 0 | 2 |
| 1 | 0x3b813c | 0x3b8148 | 1 | 0 |
| 2 | 0x3b8014 | 0x3b801c | 1 | 2 |
| 3 | 0x3b8020 | 0x3b8028 | 1 | 2 |
| 4 | 0x3b802c | 0x3b805c | 1 | 1 |
| 5 | 0x3b805c | 0x3b805c | 2 | 2 |
| 6 | 0x3b80ac | 0x3b80b8 | 1 | 1 |
| 7 | 0x3b80bc | 0x3b80dc | 2 | 2 |
| 8 | 0x3b80e0 | 0x3b80ec | 1 | 2 |
| 9 | 0x3b80f0 | 0x3b8104 | 2 | 2 |
| 10 | 0x3b8060 | 0x3b8060 | 1 | 1 |
| 11 | 0x3b8064 | 0x3b8070 | 2 | 2 |
| 12 | 0x3b8080 | 0x3b8088 | 2 | 2 |
| 13 | 0x3b808c | 0x3b8098 | 2 | 2 |
| 14 | 0x3b810c | 0x3b810c | 2 | 1 |
| 15 | 0x3b809c | 0x3b80a8 | 1 | 1 |
| 16 | 0x3b8110 | 0x3b8118 | 3 | 2 |
| 17 | 0x3b811c | 0x3b8138 | 1 | 1 |
| 18 | 0x3b813c | 0x3b8148 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x3b7ffc\n0x3b8013"]
    BB1["Block 1\n0x3b8014\n0x3b801f"]
    BB2["Block 2\n0x3b8020\n0x3b802b"]
    BB3["Block 3\n0x3b802c\n0x3b805f"]
    BB4["Block 4\n0x3b8060\n0x3b8063"]
    BB5["Block 5\n0x3b8064\n0x3b8073"]
    BB6["Block 6\n0x3b8074\n0x3b8077"]
    BB7["Block 7\n0x3b8078\n0x3b807f"]
    BB8["Block 8\n0x3b8080\n0x3b808b"]
    BB9["Block 9\n0x3b808c\n0x3b809b"]
    BB10["Block 10\n0x3b809c\n0x3b80ab"]
    BB11["Block 11\n0x3b80ac\n0x3b80bb"]
    BB12["Block 12\n0x3b80bc\n0x3b80df"]
    BB13["Block 13\n0x3b80e0\n0x3b80ef"]
    BB14["Block 14\n0x3b80f0\n0x3b8107"]
    BB15["Block 15\n0x3b8108\n0x3b810b"]
    BB16["Block 16\n0x3b810c\n0x3b810f"]
    BB17["Block 17\n0x3b8110\n0x3b811b"]
    BB18["Block 18\n0x3b811c\n0x3b813b"]
    BB19["Block 19\n0x3b813c\n0x3b814b"]
    BB0 -->|"CONDITIONAL JUMP"| BB19
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB17
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB17
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB4
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB7
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB12
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB5
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b7ffc | 0x3b8013 | 6 |
| 1 | 0x3b8014 | 0x3b801f | 3 |
| 2 | 0x3b8020 | 0x3b802b | 3 |
| 3 | 0x3b802c | 0x3b805f | 13 |
| 4 | 0x3b8060 | 0x3b8063 | 1 |
| 5 | 0x3b8064 | 0x3b8073 | 4 |
| 6 | 0x3b8074 | 0x3b8077 | 1 |
| 7 | 0x3b8078 | 0x3b807f | 2 |
| 8 | 0x3b8080 | 0x3b808b | 3 |
| 9 | 0x3b808c | 0x3b809b | 4 |
| 10 | 0x3b809c | 0x3b80ab | 4 |
| 11 | 0x3b80ac | 0x3b80bb | 4 |
| 12 | 0x3b80bc | 0x3b80df | 9 |
| 13 | 0x3b80e0 | 0x3b80ef | 4 |
| 14 | 0x3b80f0 | 0x3b8107 | 6 |
| 15 | 0x3b8108 | 0x3b810b | 1 |
| 16 | 0x3b810c | 0x3b810f | 1 |
| 17 | 0x3b8110 | 0x3b811b | 3 |
| 18 | 0x3b811c | 0x3b813b | 8 |
| 19 | 0x3b813c | 0x3b814b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 5 | 10 |
| 5 | 11 |
| 5 | 12 |
| 5 | 13 |
| 5 | 14 |
| 13 | 15 |
| 2 | 16 |
| 16 | 17 |
| 0 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | image | RwImage * |
| parameter | x | typedef RwInt32 sdword |
| parameter | y | typedef RwInt32 sdword |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4090, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtTileDefaultArchive["RtTileDefaultArchive"]
    RwStreamWrite_callee["RwStreamWrite"]
    RtTileDefaultArchive -->|"call"| RwStreamWrite_callee
    memset_callee["memset"]
    RtTileDefaultArchive -->|"call"| memset_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamWrite` | `—` | `0x320450` | `0x3b8128` | No | Yes | RwStreamWrite |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3b8138` | No | Yes | memset |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94abf0` | — | — | DATA | No | Yes |
| `0x86ac28` | — | — | INDIRECTION | No | Yes |
| `0x897ba8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RtTileDefaultArchive | — | WRITE | Yes | Yes |
