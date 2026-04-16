# Function: `_rwOpenGLImageFindRasterFormat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33e7a0` |
| **Signature** | `RwBool _rwOpenGLImageFindRasterFormat(void * pRaster, void * pImage, RwInt32 flags)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 128 |
| **Body Range** | `0x33e7a0` .. `0x33e99f` |

## Function Metadata

**Comment:**

baconvgl.cpp:1119
DWARF DIE: 106ef
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33e7a0
 * Signature: RwBool _rwOpenGLImageFindRasterFormat(void * pRaster, void * pImage, RwInt32 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwOpenGLGetRasterFormat @ 0x324020 | (global)
 * CALLEE: _rwOpenGLGetMaxSupportedTextureSize @ 0x321680 | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: long | long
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
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: uint | uint
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

/* baconvgl.cpp:1119
   DWARF DIE: 106ef
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rwOpenGLImageFindRasterFormat(void *pRaster,void *pImage,RwInt32 flags)

{
  RwBool RVar1;
  RwInt32 RVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  byte bVar9;
  int iVar7;
  int iVar8;
  long lVar10;
  RwError local_28;
  
                    /* Unresolved local var: RwRaster * rpRas@[???]
                       Unresolved local var: RwImage * ipImage@[???] */
  *(undefined4 *)((long)pRaster + 0x18) = *(undefined4 *)((long)pImage + 4);
  *(undefined4 *)((long)pRaster + 0x1c) = *(undefined4 *)((long)pImage + 8);
  *(undefined4 *)((long)pRaster + 0x20) = 0;
  RVar1 = _rwOpenGLGetRasterFormat((void *)0x0,pRaster,flags);
  if (RVar1 == 0) {
    return 0;
  }
  bVar9 = *(byte *)((long)pRaster + 0x2c);
  if (bVar9 - 1 < 2) {
    return 1;
  }
  if (bVar9 == 0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwInt32 maxTexSize@[???] */
    RVar2 = _rwOpenGLGetMaxSupportedTextureSize();
    if (RVar2 < *(int *)((long)pRaster + 0x18)) {
      *(RwInt32 *)((long)pRaster + 0x18) = RVar2;
    }
    if (*(int *)((long)pRaster + 0x1c) <= RVar2) {
      return 1;
    }
    *(RwInt32 *)((long)pRaster + 0x1c) = RVar2;
    return 1;
  }
  if (bVar9 != 4) {
                    /* Begin: lexical_block_2
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_28.pluginID = 0;
    local_28.errorCode = _rwerror(-0x7ffffff3);
    RwErrorSet(&local_28);
    return 0;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwInt32 maxTexSize@[???]
                       Unresolved local var: RwInt32 format@[???] */
  RVar2 = _rwOpenGLGetMaxSupportedTextureSize();
  iVar4 = *(int *)((long)pRaster + 0x18);
  if (RVar2 < *(int *)((long)pRaster + 0x18)) {
    *(RwInt32 *)((long)pRaster + 0x18) = RVar2;
    iVar4 = RVar2;
  }
  iVar3 = *(int *)((long)pRaster + 0x1c);
  if (RVar2 < *(int *)((long)pRaster + 0x1c)) {
    *(RwInt32 *)((long)pRaster + 0x1c) = RVar2;
    iVar3 = RVar2;
  }
  uVar5 = 0xffffffff;
                    /* Begin: inline RwInt32 OpenGLFindMSB(RwInt32 nInt)
                       Unresolved local var: RwInt32 nPos@[???] */
  for (; iVar4 != 0; iVar4 = iVar4 >> 1) {
    uVar5 = uVar5 + 1;
  }
  *(int *)((long)pRaster + 0x18) = 1 << (ulong)(uVar5 & 0x1f);
  uVar5 = 0xffffffff;
                    /* Begin: inline RwInt32 OpenGLFindMSB(RwInt32 nInt)
                       Unresolved local var: RwInt32 nPos@[???] */
  for (; iVar3 != 0; iVar3 = iVar3 >> 1) {
    uVar5 = uVar5 + 1;
  }
  *(int *)((long)pRaster + 0x1c) = 1 << (ulong)(uVar5 & 0x1f);
                    /* Begin: inline void OpenGLImageFindFormat(RwImage * image, RwInt32 * format)
                       Unresolved local var: RwInt32 width@[???]
                       Unresolved local var: RwInt32 height@[???]
                       Unresolved local var: RwUInt8 * pixels@[???]
                       Unresolved local var: RwInt32 depth@[???]
                       Unresolved local var: RwInt32 y@[???]
                       Unresolved local var: RwInt32 x@[???] */
  iVar4 = *(int *)((long)pImage + 4);
  iVar3 = *(int *)((long)pImage + 8);
  lVar6 = *(long *)((long)pImage + 0x18);
  if ((*(int *)((long)pImage + 0xc) == 4) || (*(int *)((long)pImage + 0xc) == 8)) {
                    /* Begin: lexical_block_0_2_0
                       Unresolved local var: RwRGBA * palette@[???] */
    if (0 < iVar3) {
      iVar7 = 0;
      do {
                    /* Begin: lexical_block_0_2_0_0 - Disjoint
                       Unresolved local var: RwUInt8 * currPixel@[???] */
        if (0 < iVar4) {
          lVar10 = 0;
          do {
            if (*(char *)(*(long *)((long)pImage + 0x20) + (ulong)*(byte *)(lVar6 + lVar10) * 4 + 3)
                != -1) goto LAB_0033e96c;
            lVar10 = lVar10 + 1;
          } while ((int)lVar10 < iVar4);
        }
        iVar7 = iVar7 + 1;
        lVar6 = lVar6 + *(int *)((long)pImage + 0x10);
      } while (iVar7 < iVar3);
    }
  }
  else if (0 < iVar3) {
    iVar7 = 0;
    do {
      if (0 < iVar4) {
        iVar8 = 0;
        lVar10 = 3;
        do {
          if (*(char *)(lVar6 + lVar10) != -1) goto LAB_0033e96c;
          iVar8 = iVar8 + 1;
          lVar10 = lVar10 + 4;
        } while (iVar8 < iVar4);
      }
      iVar7 = iVar7 + 1;
      lVar6 = lVar6 + *(int *)((long)pImage + 0x10);
      bVar9 = 6;
    } while (iVar7 < iVar3);
    goto LAB_0033e978;
  }
  bVar9 = 6;
LAB_0033e978:
  *(byte *)((long)pRaster + 0x2e) = bVar9 | (byte)((uint)flags >> 8) & 0x90;
  return 1;
LAB_0033e96c:
  bVar9 = 5;
  goto LAB_0033e978;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33e7b4` | **INT_ADD** | `(unique, 0x100000cb, 8)` | `(unique, 0x100000c3, 8), (const, 0x4, 8)` | Integer addition |
| 1 | `0x33e7b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x33e7b4` | **CAST** | `(unique, 0x100000c3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 3 | `0x33e7b4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000cb, 8)` | Type cast without changing bit representation |
| 4 | `0x33e7c4` | **INT_ADD** | `(unique, 0x100000db, 8)` | `(unique, 0x100000d3, 8), (const, 0x18, 8)` | Integer addition |
| 5 | `0x33e7c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 6 | `0x33e7c4` | **CAST** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 7 | `0x33e7c4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000db, 8)` | Type cast without changing bit representation |
| 8 | `0x33e7c8` | **INT_ADD** | `(unique, 0x100000eb, 8)` | `(unique, 0x100000e3, 8), (const, 0x8, 8)` | Integer addition |
| 9 | `0x33e7c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x33e7c8` | **CAST** | `(unique, 0x100000e3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 11 | `0x33e7c8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000eb, 8)` | Type cast without changing bit representation |
| 12 | `0x33e7d0` | **INT_ADD** | `(unique, 0x100000fb, 8)` | `(unique, 0x100000f3, 8), (const, 0x1c, 8)` | Integer addition |
| 13 | `0x33e7d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 14 | `0x33e7d0` | **INT_ADD** | `(unique, 0x1000010b, 8)` | `(unique, 0x10000103, 8), (const, 0x20, 8)` | Integer addition |
| 15 | `0x33e7d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x33e7d0` | **CAST** | `(unique, 0x100000f3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 17 | `0x33e7d0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100000fb, 8)` | Type cast without changing bit representation |
| 18 | `0x33e7d0` | **CAST** | `(unique, 0x10000103, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 19 | `0x33e7d0` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x1000010b, 8)` | Type cast without changing bit representation |
| 20 | `0x33e7d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324020, 8), (const, 0x0, 8), (register, 0x4000, 8), (register...` | Direct function call |
| 21 | `0x33e7d8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 22 | `0x33e7d8` | **CBRANCH** | `` | `(ram, 0x33e990, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 23 | `0x33e7dc` | **INT_ADD** | `(unique, 0x1000011b, 8)` | `(unique, 0x10000113, 8), (const, 0x2c, 8)` | Integer addition |
| 24 | `0x33e7dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x33e7dc` | **CAST** | `(unique, 0x10000113, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 26 | `0x33e7dc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000011b, 8)` | Type cast without changing bit representation |
| 27 | `0x33e7e0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 28 | `0x33e7e0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 29 | `0x33e7e4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 30 | `0x33e7e8` | **CBRANCH** | `` | `(ram, 0x33e98c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 31 | `0x33e7ec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 32 | `0x33e7ec` | **CBRANCH** | `` | `(ram, 0x33e8d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x33e7f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 34 | `0x33e7f4` | **CBRANCH** | `` | `(ram, 0x33e8f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x33e7f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321680, 8)` | Direct function call |
| 36 | `0x33e7fc` | **INT_ADD** | `(unique, 0x1000016b, 8)` | `(unique, 0x10000163, 8), (const, 0x18, 8)` | Integer addition |
| 37 | `0x33e7fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x33e7fc` | **CAST** | `(unique, 0x10000163, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 39 | `0x33e7fc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000016b, 8)` | Type cast without changing bit representation |
| 40 | `0x33e804` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 41 | `0x33e804` | **CBRANCH** | `` | `(ram, 0x33e810, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x33e804` | **COPY** | `(unique, 0x100000b3, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 43 | `0x33e80c` | **INT_ADD** | `(unique, 0x1000017b, 8)` | `(unique, 0x10000173, 8), (const, 0x18, 8)` | Integer addition |
| 44 | `0x33e80c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 45 | `0x33e80c` | **COPY** | `(unique, 0x100000b7, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 46 | `0x33e80c` | **CAST** | `(unique, 0x10000173, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 47 | `0x33e80c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000017b, 8)` | Type cast without changing bit representation |
| 48 | `0x33e810` | **INT_ADD** | `(unique, 0x1000018b, 8)` | `(unique, 0x10000183, 8), (const, 0x1c, 8)` | Integer addition |
| 49 | `0x33e810` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x33e810` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x100000b3, 4), (unique, 0x100000b7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x33e810` | **CAST** | `(unique, 0x10000183, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 52 | `0x33e810` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000018b, 8)` | Type cast without changing bit representation |
| 53 | `0x33e818` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 54 | `0x33e818` | **CBRANCH** | `` | `(ram, 0x33e824, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 55 | `0x33e818` | **COPY** | `(unique, 0x100000bb, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 56 | `0x33e820` | **INT_ADD** | `(unique, 0x1000019b, 8)` | `(unique, 0x10000193, 8), (const, 0x1c, 8)` | Integer addition |
| 57 | `0x33e820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 58 | `0x33e820` | **COPY** | `(unique, 0x100000bf, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 59 | `0x33e820` | **CAST** | `(unique, 0x10000193, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 60 | `0x33e820` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000019b, 8)` | Type cast without changing bit representation |
| 61 | `0x33e824` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100000bb, 4), (unique, 0x100000bf, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x33e824` | **COPY** | `(register, 0x4050, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 63 | `0x33e828` | **INT_NOTEQUAL** | `(unique, 0x1000008e, 1)` | `(unique, 0x1000008f, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 64 | `0x33e828` | **CBRANCH** | `` | `(ram, 0x33e838, 1), (unique, 0x1000008e, 1)` | Conditional branch based on boolean condition |
| 65 | `0x33e828` | **MULTIEQUAL** | `(unique, 0x1000008f, 4)` | `(register, 0x4048, 4), (unique, 0x26500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x33e828` | **MULTIEQUAL** | `(unique, 0x10000093, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x33e82c` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x1000008f, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 68 | `0x33e830` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000093, 4), (const, 0x1, 4)` | Integer addition |
| 69 | `0x33e83c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x10000093, 4), (const, 0x1f, 4)` | Bitwise AND |
| 70 | `0x33e83c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 71 | `0x33e83c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 72 | `0x33e840` | **INT_ADD** | `(unique, 0x100001ab, 8)` | `(unique, 0x100001a3, 8), (const, 0x18, 8)` | Integer addition |
| 73 | `0x33e840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x4f200, 4)` | Store value to memory address |
| 74 | `0x33e840` | **CAST** | `(unique, 0x100001a3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 75 | `0x33e840` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001ab, 8)` | Type cast without changing bit representation |
| 76 | `0x33e844` | **COPY** | `(register, 0x4050, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 77 | `0x33e848` | **INT_NOTEQUAL** | `(unique, 0x1000009b, 1)` | `(unique, 0x1000009c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 78 | `0x33e848` | **CBRANCH** | `` | `(ram, 0x33e858, 1), (unique, 0x1000009b, 1)` | Conditional branch based on boolean condition |
| 79 | `0x33e848` | **MULTIEQUAL** | `(unique, 0x1000009c, 4)` | `(register, 0x4040, 4), (unique, 0x26500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x33e848` | **MULTIEQUAL** | `(unique, 0x100000a0, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x33e84c` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x1000009c, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 82 | `0x33e850` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100000a0, 4), (const, 0x1, 4)` | Integer addition |
| 83 | `0x33e858` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x100000a0, 4), (const, 0x1f, 4)` | Bitwise AND |
| 84 | `0x33e858` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 85 | `0x33e858` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 86 | `0x33e85c` | **INT_ADD** | `(unique, 0x100001bb, 8)` | `(unique, 0x100001b3, 8), (const, 0x1c, 8)` | Integer addition |
| 87 | `0x33e85c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x4f200, 4)` | Store value to memory address |
| 88 | `0x33e85c` | **CAST** | `(unique, 0x100001b3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 89 | `0x33e85c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001bb, 8)` | Type cast without changing bit representation |
| 90 | `0x33e860` | **INT_ADD** | `(unique, 0x100001cb, 8)` | `(unique, 0x100001c3, 8), (const, 0xc, 8)` | Integer addition |
| 91 | `0x33e860` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 92 | `0x33e860` | **INT_ADD** | `(unique, 0x100001db, 8)` | `(unique, 0x100001d3, 8), (const, 0x10, 8)` | Integer addition |
| 93 | `0x33e860` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 94 | `0x33e860` | **CAST** | `(unique, 0x100001c3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 95 | `0x33e860` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100001cb, 8)` | Type cast without changing bit representation |
| 96 | `0x33e860` | **CAST** | `(unique, 0x100001d3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 97 | `0x33e860` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x100001db, 8)` | Type cast without changing bit representation |
| 98 | `0x33e864` | **INT_ADD** | `(unique, 0x100001eb, 8)` | `(unique, 0x100001e3, 8), (const, 0x4, 8)` | Integer addition |
| 99 | `0x33e864` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 100 | `0x33e864` | **INT_ADD** | `(unique, 0x100001fb, 8)` | `(unique, 0x100001f3, 8), (const, 0x8, 8)` | Integer addition |
| 101 | `0x33e864` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 102 | `0x33e864` | **CAST** | `(unique, 0x100001e3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 103 | `0x33e864` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100001eb, 8)` | Type cast without changing bit representation |
| 104 | `0x33e864` | **CAST** | `(unique, 0x100001f3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 105 | `0x33e864` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x100001fb, 8)` | Type cast without changing bit representation |
| 106 | `0x33e868` | **INT_ADD** | `(unique, 0x1000020b, 8)` | `(unique, 0x10000203, 8), (const, 0x18, 8)` | Integer addition |
| 107 | `0x33e868` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x33e868` | **CAST** | `(unique, 0x10000203, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 109 | `0x33e868` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000020b, 8)` | Type cast without changing bit representation |
| 110 | `0x33e86c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x47c00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 111 | `0x33e870` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x48000, 4)` | Sign-extend integer to a larger bit-width |
| 112 | `0x33e874` | **CBRANCH** | `` | `(ram, 0x33e880, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x33e878` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x47c00, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 114 | `0x33e87c` | **CBRANCH** | `` | `(ram, 0x33e91c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 115 | `0x33e884` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48000, 4)` | Signed integer less-than (<) |
| 116 | `0x33e884` | **CBRANCH** | `` | `(ram, 0x33e974, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 117 | `0x33e888` | **INT_ADD** | `(unique, 0x1000021b, 8)` | `(unique, 0x10000213, 8), (const, 0x20, 8)` | Integer addition |
| 118 | `0x33e888` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x33e888` | **CAST** | `(unique, 0x10000213, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 120 | `0x33e888` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000021b, 8)` | Type cast without changing bit representation |
| 121 | `0x33e88c` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 122 | `0x33e890` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x33e890` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x33e894` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x47c00, 4)` | Signed integer less-than (<) |
| 125 | `0x33e894` | **CBRANCH** | `` | `(ram, 0x33e8bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 126 | `0x33e898` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 127 | `0x33e89c` | **INT_ADD** | `(unique, 0x10000223, 8)` | `(register, 0x4058, 8), (register, 0x4070, 8)` | Integer addition |
| 128 | `0x33e89c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 129 | `0x33e89c` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 130 | `0x33e89c` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x33e89c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000223, 8)` | Type cast without changing bit representation |
| 132 | `0x33e8a0` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4078, 8), (const, 0x4, 8)` | Integer multiplication |
| 133 | `0x33e8a0` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4060, 8), (unique, 0x8800, 8)` | Integer addition |
| 134 | `0x33e8a4` | **INT_ADD** | `(unique, 0x1000022b, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8)` | Integer addition |
| 135 | `0x33e8a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 136 | `0x33e8a4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000022b, 8)` | Type cast without changing bit representation |
| 137 | `0x33e8a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 138 | `0x33e8ac` | **CBRANCH** | `` | `(ram, 0x33e96c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 139 | `0x33e8b0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 140 | `0x33e8b4` | **SUBPIECE** | `(register, 0x4070, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 141 | `0x33e8b8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4070, 4), (unique, 0x47c00, 4)` | Signed integer less-than (<) |
| 142 | `0x33e8b8` | **CBRANCH** | `` | `(ram, 0x33e89c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 143 | `0x33e8bc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4068, 4), (const, 0x1, 4)` | Integer addition |
| 144 | `0x33e8c4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8)` | Integer addition |
| 145 | `0x33e8c8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x48000, 4)` | Signed integer less-than (<) |
| 146 | `0x33e8c8` | **CBRANCH** | `` | `(ram, 0x33e890, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 147 | `0x33e8d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321680, 8)` | Direct function call |
| 148 | `0x33e8d4` | **INT_ADD** | `(unique, 0x1000012b, 8)` | `(unique, 0x10000123, 8), (const, 0x18, 8)` | Integer addition |
| 149 | `0x33e8d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 150 | `0x33e8d4` | **CAST** | `(unique, 0x10000123, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 151 | `0x33e8d4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000012b, 8)` | Type cast without changing bit representation |
| 152 | `0x33e8dc` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 153 | `0x33e8dc` | **CBRANCH** | `` | `(ram, 0x33e8e4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 154 | `0x33e8e0` | **INT_ADD** | `(unique, 0x1000013b, 8)` | `(unique, 0x10000133, 8), (const, 0x18, 8)` | Integer addition |
| 155 | `0x33e8e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 156 | `0x33e8e0` | **CAST** | `(unique, 0x10000133, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 157 | `0x33e8e0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000013b, 8)` | Type cast without changing bit representation |
| 158 | `0x33e8e4` | **INT_ADD** | `(unique, 0x1000014b, 8)` | `(unique, 0x10000143, 8), (const, 0x1c, 8)` | Integer addition |
| 159 | `0x33e8e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 160 | `0x33e8e4` | **CAST** | `(unique, 0x10000143, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 161 | `0x33e8e4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000014b, 8)` | Type cast without changing bit representation |
| 162 | `0x33e8ec` | **INT_SLESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Signed integer less-than-or-equal (<=) |
| 163 | `0x33e8ec` | **CBRANCH** | `` | `(ram, 0x33e98c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 164 | `0x33e8f0` | **INT_ADD** | `(unique, 0x1000015b, 8)` | `(unique, 0x10000153, 8), (const, 0x1c, 8)` | Integer addition |
| 165 | `0x33e8f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 166 | `0x33e8f0` | **CAST** | `(unique, 0x10000153, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 167 | `0x33e8f0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000015b, 8)` | Type cast without changing bit representation |
| 168 | `0x33e900` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 169 | `0x33e904` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x8000000d, 4)` | Direct function call |
| 170 | `0x33e904` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x33e90c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x33e910` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 173 | `0x33e910` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x33e910` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x4000, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x33e920` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48000, 4)` | Signed integer less-than (<) |
| 176 | `0x33e920` | **CBRANCH** | `` | `(ram, 0x33e974, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 177 | `0x33e924` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 178 | `0x33e928` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x33e928` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x33e92c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x47c00, 4)` | Signed integer less-than (<) |
| 181 | `0x33e92c` | **CBRANCH** | `` | `(ram, 0x33e954, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 182 | `0x33e930` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 183 | `0x33e934` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 184 | `0x33e938` | **INT_ADD** | `(unique, 0x10000233, 8)` | `(register, 0x4058, 8), (register, 0x4070, 8)` | Integer addition |
| 185 | `0x33e938` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 186 | `0x33e938` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x33e938` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x33e938` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000233, 8)` | Type cast without changing bit representation |
| 189 | `0x33e93c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 190 | `0x33e940` | **CBRANCH** | `` | `(ram, 0x33e96c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 191 | `0x33e944` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4068, 4), (const, 0x1, 4)` | Integer addition |
| 192 | `0x33e94c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x4, 8)` | Integer addition |
| 193 | `0x33e950` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Signed integer less-than (<) |
| 194 | `0x33e950` | **CBRANCH** | `` | `(ram, 0x33e938, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 195 | `0x33e954` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 196 | `0x33e958` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8)` | Integer addition |
| 197 | `0x33e960` | **COPY** | `(register, 0x4069, 1)` | `(const, 0x6, 1)` | Direct copy/assignment of a value |
| 198 | `0x33e964` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x48000, 4)` | Signed integer less-than (<) |
| 199 | `0x33e964` | **CBRANCH** | `` | `(ram, 0x33e928, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 200 | `0x33e96c` | **COPY** | `(register, 0x4069, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| 201 | `0x33e970` | **BRANCH** | `` | `(ram, 0x33e978, 1)` | Unconditional jump to target address |
| 202 | `0x33e974` | **COPY** | `(register, 0x4069, 1)` | `(const, 0x6, 1)` | Direct copy/assignment of a value |
| 203 | `0x33e978` | **MULTIEQUAL** | `(register, 0x4069, 1)` | `(register, 0x4069, 1), (register, 0x4069, 1), (register, 0x4069, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x33e97c` | **INT_AND** | `(unique, 0x1000007e, 1)` | `(unique, 0x1000007f, 1), (const, 0x90, 1)` | Bitwise AND |
| 205 | `0x33e980` | **INT_OR** | `(unique, 0x74700, 1)` | `(register, 0x4069, 1), (unique, 0x1000007e, 1)` | Bitwise OR |
| 206 | `0x33e988` | **INT_ADD** | `(unique, 0x10000247, 8)` | `(unique, 0x1000023f, 8), (const, 0x2e, 8)` | Integer addition |
| 207 | `0x33e988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 208 | `0x33e988` | **SUBPIECE** | `(unique, 0x1000007f, 1)` | `(unique, 0x100000af, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 209 | `0x33e988` | **INT_RIGHT** | `(unique, 0x100000af, 4)` | `(unique, 0x1000023b, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 210 | `0x33e988` | **CAST** | `(unique, 0x1000023b, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 211 | `0x33e988` | **CAST** | `(unique, 0x1000023f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 212 | `0x33e988` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000247, 8)` | Type cast without changing bit representation |
| 213 | `0x33e99c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 214 | `0x33e99c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 215 | `0x33e99c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 216 | `0x33e99c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 217 | `0x33e99c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 218 | `0x33e99c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 219 | `0x33e99c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 220 | `0x33e99c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 221 | `0x33e99c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 222 | `0x33e99c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 223 | `0x33e99c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 224 | `0x33e99c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 385 | 1276 | 891 |
| iVar8 | (register, 0x4068, 4) | ? | — | 385 | 1276 | 891 |
| iVar8 | (register, 0x4068, 4) | ? | — | 1275 | 1276 | 1 |
| bVar9 | (unique, 0x4a100, 1) | ? | — | 47 | 1002 | 955 |
| bVar9 | (register, 0x4069, 1) | ? | — | 306 | 1357 | 1051 |
| bVar9 | (register, 0x4069, 1) | ? | — | 1354 | 1357 | 3 |
| bVar9 | (register, 0x4069, 1) | ? | — | 1355 | 1357 | 2 |
| bVar9 | (register, 0x4069, 1) | ? | — | 1356 | 1357 | 1 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 259 | 1174 | 915 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 401 | 1171 | 770 |
| lVar10 | (register, 0x4070, 8) | ? | — | 230 | 1174 | 944 |
| lVar10 | (register, 0x4070, 8) | ? | — | 226 | 1174 | 948 |
| lVar10 | (register, 0x4070, 8) | ? | — | 367 | 1171 | 804 |
| lVar10 | (register, 0x4070, 8) | ? | — | 363 | 1171 | 808 |
| local_28 | (register, 0x4000, 4) | ? | — | 444 | 1309 | 865 |
| local_28 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1309 | 1309 | 0 |
| pRaster | (register, 0x4000, 8) | ? | — | 43 | 1434 | 1391 |
| pImage | (register, 0x4008, 8) | ? | — | 1386 | 1428 | 42 |
| flags | (register, 0x4010, 4) | ? | — | 43 | 1433 | 1390 |
| iVar4 | (unique, 0x26500, 4) | ? | — | 118 | 1359 | 1241 |
| iVar4 | (unique, 0x47c00, 4) | ? | — | 165 | 405 | 240 |
| iVar4 | (unique, 0x1000008f, 4) | ? | — | 116 | 1359 | 1243 |
| iVar4 | (unique, 0x100000b3, 4) | ? | — | 1220 | 1382 | 162 |
| iVar4 | (unique, 0x100000b7, 4) | ? | — | 1220 | 1383 | 163 |
| iVar4 | (register, 0x4048, 4) | ? | — | 1220 | 1359 | 139 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 123 | 1360 | 1237 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 144 | 1364 | 1220 |
| uVar5 | (unique, 0x10000093, 4) | ? | — | 123 | 1360 | 1237 |
| uVar5 | (unique, 0x100000a0, 4) | ? | — | 144 | 1364 | 1220 |
| uVar5 | (register, 0x4050, 4) | ? | — | 1236 | 1360 | 124 |
| uVar5 | (register, 0x4050, 4) | ? | — | 1241 | 1364 | 123 |
| lVar6 | (unique, 0x24100, 8) | ? | — | 417 | 1105 | 688 |
| lVar6 | (unique, 0x24100, 8) | ? | — | 293 | 1108 | 815 |
| lVar6 | (register, 0x4058, 8) | ? | — | 230 | 1108 | 878 |
| lVar6 | (register, 0x4058, 8) | ? | — | 367 | 1105 | 738 |
| lVar6 | (register, 0x4058, 8) | ? | — | 173 | 1108 | 935 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 277 | 1255 | 978 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 410 | 1272 | 862 |
| iVar7 | (register, 0x4060, 4) | ? | — | 410 | 1272 | 862 |
| iVar7 | (register, 0x4060, 4) | ? | — | 1271 | 1272 | 1 |
| iVar7 | (register, 0x4068, 4) | ? | — | 277 | 1255 | 978 |
| iVar7 | (register, 0x4068, 4) | ? | — | 1254 | 1255 | 1 |
| RVar1 | (register, 0x4000, 4) | ? | — | 43 | 44 | 1 |
| RVar2 | (register, 0x4000, 4) | ? | — | 460 | 494 | 34 |
| RVar2 | (register, 0x4000, 4) | ? | — | 78 | 1385 | 1307 |
| iVar3 | (unique, 0x26500, 4) | ? | — | 139 | 1363 | 1224 |
| iVar3 | (unique, 0x48000, 4) | ? | — | 168 | 433 | 265 |
| iVar3 | (unique, 0x1000009c, 4) | ? | — | 137 | 1363 | 1226 |
| iVar3 | (unique, 0x100000bb, 4) | ? | — | 1226 | 1384 | 158 |
| iVar3 | (unique, 0x100000bf, 4) | ? | — | 1226 | 1385 | 159 |
| iVar3 | (register, 0x4040, 4) | ? | — | 1226 | 1363 | 137 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pRaster | void * | 1 |
| pImage | void * | 1 |
| flags | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| local_28 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 4) |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar2 | typedef RwInt32 sdword | (register, 0x4000, 4) |
| RVar2 | typedef RwInt32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar8 | (register, 0x4068, 4) | 0x33e938 | INT_ADD@0x33e944 |
| bVar9 | (register, 0x4069, 1) | 0x33e978 | INT_OR@0x33e980 |
| lVar10 | (register, 0x4070, 8) | 0x33e89c | INT_ADD@0x33e89c, INT_ADD@0x33e8b0 |
| lVar10 | (register, 0x4070, 8) | 0x33e938 | INT_ADD@0x33e938, INT_ADD@0x33e94c |
| iVar4 | (unique, 0x1000008f, 4) | 0x33e828 | INT_NOTEQUAL@0x33e828, INT_SRIGHT@0x33e82c |
| iVar4 | (register, 0x4048, 4) | 0x33e810 | MULTIEQUAL@0x33e828 |
| uVar5 | (unique, 0x10000093, 4) | 0x33e828 | INT_ADD@0x33e830, INT_AND@0x33e83c |
| uVar5 | (unique, 0x100000a0, 4) | 0x33e848 | INT_ADD@0x33e850, INT_AND@0x33e858 |
| lVar6 | (register, 0x4058, 8) | 0x33e890 | INT_ADD@0x33e89c, INT_ADD@0x33e8c4 |
| lVar6 | (register, 0x4058, 8) | 0x33e928 | INT_ADD@0x33e938, INT_ADD@0x33e958 |
| iVar7 | (register, 0x4060, 4) | 0x33e928 | INT_ADD@0x33e954 |
| iVar7 | (register, 0x4068, 4) | 0x33e890 | INT_ADD@0x33e8bc |
| iVar3 | (unique, 0x1000009c, 4) | 0x33e848 | INT_NOTEQUAL@0x33e848, INT_SRIGHT@0x33e84c |
| iVar3 | (register, 0x4040, 4) | 0x33e824 | MULTIEQUAL@0x33e848 |

### SSA Def-Use Graph

Nodes: 51 | Edges: 149

## Decompiler AST

Nodes: 492 | Edges: 491

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33e7a0 | — |
| block_1 | BlockNode | B1 | 0x33e990 | — |
| block_2 | BlockNode | B2 | 0x33e7dc | — |
| block_3 | BlockNode | B3 | 0x33e98c | — |
| block_4 | BlockNode | B4 | 0x33e7ec | — |
| block_5 | BlockNode | B5 | 0x33e8d0 | — |
| block_6 | BlockNode | B6 | 0x33e8e0 | — |
| block_7 | BlockNode | B7 | 0x33e8e4 | — |
| block_8 | BlockNode | B8 | 0x33e8f0 | — |
| block_9 | BlockNode | B9 | 0x33e98c | — |
| block_10 | BlockNode | B10 | 0x33e7f0 | — |
| block_11 | BlockNode | B11 | 0x33e8f8 | — |
| block_12 | BlockNode | B12 | 0x33e7f8 | — |
| block_13 | BlockNode | B13 | 0x33e808 | — |
| block_14 | BlockNode | B14 | 0x33e810 | — |
| block_15 | BlockNode | B15 | 0x33e81c | — |
| block_16 | BlockNode | B16 | 0x33e824 | — |
| block_17 | BlockNode | B17 | 0x33e828 | — |
| block_18 | BlockNode | B18 | 0x33e82c | — |
| block_19 | BlockNode | B19 | 0x33e838 | — |
| block_20 | BlockNode | B20 | 0x33e848 | — |
| block_21 | BlockNode | B21 | 0x33e84c | — |
| block_22 | BlockNode | B22 | 0x33e858 | — |
| block_23 | BlockNode | B23 | 0x33e878 | — |
| block_24 | BlockNode | B24 | 0x33e880 | — |
| block_25 | BlockNode | B25 | 0x33e888 | — |
| block_26 | BlockNode | B26 | 0x33e890 | — |
| block_27 | BlockNode | B27 | 0x33e898 | — |
| block_28 | BlockNode | B28 | 0x33e89c | — |
| block_29 | BlockNode | B29 | 0x33e8b0 | — |
| block_30 | BlockNode | B30 | 0x33e8bc | — |
| block_31 | BlockNode | B31 | 0x33e91c | — |
| block_32 | BlockNode | B32 | 0x33e924 | — |
| block_33 | BlockNode | B33 | 0x33e928 | — |
| block_34 | BlockNode | B34 | 0x33e930 | — |
| block_35 | BlockNode | B35 | 0x33e938 | — |
| block_36 | BlockNode | B36 | 0x33e96c | — |
| block_37 | BlockNode | B37 | 0x33e944 | — |
| block_38 | BlockNode | B38 | 0x33e954 | — |
| block_39 | BlockNode | B39 | 0x33e974 | — |
| block_40 | BlockNode | B40 | 0x33e978 | — |
| stmt_0 | StmtNode | assignment | 0x33e7b4 | 0 |
| expr_1 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x100000c3, 8), (const, 0x4, 8) | — | — |
| stmt_2 | StmtNode | load | 0x33e7b4 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x33e7b4 | 2 |
| expr_5 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x33e7b4 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000cb, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x33e7c4 | 4 |
| expr_9 | ExprNode | (unique, 0x100000db, 8) (unique, 0x100000d3, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | store | 0x33e7c4 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x33e7c4 | 6 |
| expr_13 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x33e7c4 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000db, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x33e7c8 | 8 |
| expr_17 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x100000e3, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | load | 0x33e7c8 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x33e7c8 | 10 |
| expr_21 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x33e7c8 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000eb, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x33e7d0 | 12 |
| expr_25 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x100000f3, 8), (const, 0x1c, 8) | — | — |
| stmt_26 | StmtNode | store | 0x33e7d0 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x33e7d0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x10000103, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | store | 0x33e7d0 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x33e7d0 | 16 |
| expr_33 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x33e7d0 | 17 |
| expr_35 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000fb, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x33e7d0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000103, 8) (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x33e7d0 | 19 |
| expr_39 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000010b, 8) | — | — |
| stmt_40 | StmtNode | call | 0x33e7d4 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (ram, 0x324020, 8), (const, 0x0, 8), (register, 0x4000,... | — | — |
| stmt_42 | StmtNode | assignment | 0x33e7d8 | 21 |
| expr_43 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x33e7d8 | 22 |
| expr_45 | ExprNode | None (ram, 0x33e990, 1), (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x33e7dc | 23 |
| expr_47 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x10000113, 8), (const, 0x2c, 8) | — | — |
| stmt_48 | StmtNode | load | 0x33e7dc | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x33e7dc | 25 |
| expr_51 | ExprNode | (unique, 0x10000113, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x33e7dc | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000011b, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x33e7e0 | 27 |
| expr_55 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x33e7e0 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x33e7e4 | 29 |
| expr_59 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x33e7e8 | 30 |
| expr_61 | ExprNode | None (ram, 0x33e98c, 1), (register, 0x105, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x33e7ec | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x33e7ec | 32 |
| expr_65 | ExprNode | None (ram, 0x33e8d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x33e7f0 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x33e7f4 | 34 |
| expr_69 | ExprNode | None (ram, 0x33e8f8, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | call | 0x33e7f8 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (ram, 0x321680, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x33e7fc | 36 |
| expr_73 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x10000163, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | load | 0x33e7fc | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x33e7fc | 38 |
| expr_77 | ExprNode | (unique, 0x10000163, 8) (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x33e7fc | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016b, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x33e804 | 40 |
| expr_81 | ExprNode | (unique, 0x2b00, 1) (register, 0x4000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x33e804 | 41 |
| expr_83 | ExprNode | None (ram, 0x33e810, 1), (unique, 0x2b00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x33e804 | 42 |
| expr_85 | ExprNode | (unique, 0x100000b3, 4) (unique, 0x48f00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x33e80c | 43 |
| expr_87 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x10000173, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | store | 0x33e80c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x33e80c | 45 |
| expr_91 | ExprNode | (unique, 0x100000b7, 4) (register, 0x4000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x33e80c | 46 |
| expr_93 | ExprNode | (unique, 0x10000173, 8) (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x33e80c | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000017b, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x33e810 | 48 |
| expr_97 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x10000183, 8), (const, 0x1c, 8) | — | — |
| stmt_98 | StmtNode | load | 0x33e810 | 49 |
| expr_99 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x33e810 | 50 |
| expr_101 | ExprNode | (register, 0x4048, 4) (unique, 0x100000b3, 4), (unique, 0x100000b7, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x33e810 | 51 |
| expr_103 | ExprNode | (unique, 0x10000183, 8) (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x33e810 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018b, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x33e818 | 53 |
| expr_107 | ExprNode | (unique, 0x2b00, 1) (register, 0x4000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x33e818 | 54 |
| expr_109 | ExprNode | None (ram, 0x33e824, 1), (unique, 0x2b00, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x33e818 | 55 |
| expr_111 | ExprNode | (unique, 0x100000bb, 4) (unique, 0x48f00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x33e820 | 56 |
| expr_113 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x10000193, 8), (const, 0x1c, 8) | — | — |
| stmt_114 | StmtNode | store | 0x33e820 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x33e820 | 58 |
| expr_117 | ExprNode | (unique, 0x100000bf, 4) (register, 0x4000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x33e820 | 59 |
| expr_119 | ExprNode | (unique, 0x10000193, 8) (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x33e820 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019b, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x33e824 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 4) (unique, 0x100000bb, 4), (unique, 0x100000bf, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x33e824 | 62 |
| expr_125 | ExprNode | (register, 0x4050, 4) (const, 0xffffffff, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x33e828 | 63 |
| expr_127 | ExprNode | (unique, 0x1000008e, 1) (unique, 0x1000008f, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x33e828 | 64 |
| expr_129 | ExprNode | None (ram, 0x33e838, 1), (unique, 0x1000008e, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x33e828 | 65 |
| expr_131 | ExprNode | (unique, 0x1000008f, 4) (register, 0x4048, 4), (unique, 0x26500, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x33e828 | 66 |
| expr_133 | ExprNode | (unique, 0x10000093, 4) (register, 0x4050, 4), (unique, 0x22f00, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x33e82c | 67 |
| expr_135 | ExprNode | (unique, 0x26500, 4) (unique, 0x1000008f, 4), (const, 0x1, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x33e830 | 68 |
| expr_137 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000093, 4), (const, 0x1, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x33e83c | 69 |
| expr_139 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x10000093, 4), (const, 0x1f, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x33e83c | 70 |
| expr_141 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x33e83c | 71 |
| expr_143 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x33e840 | 72 |
| expr_145 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x100001a3, 8), (const, 0x18, 8) | — | — |
| stmt_146 | StmtNode | store | 0x33e840 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x4f200, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x33e840 | 74 |
| expr_149 | ExprNode | (unique, 0x100001a3, 8) (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x33e840 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ab, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x33e844 | 76 |
| expr_153 | ExprNode | (register, 0x4050, 4) (const, 0xffffffff, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x33e848 | 77 |
| expr_155 | ExprNode | (unique, 0x1000009b, 1) (unique, 0x1000009c, 4), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x33e848 | 78 |
| expr_157 | ExprNode | None (ram, 0x33e858, 1), (unique, 0x1000009b, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x33e848 | 79 |
| expr_159 | ExprNode | (unique, 0x1000009c, 4) (register, 0x4040, 4), (unique, 0x26500, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x33e848 | 80 |
| expr_161 | ExprNode | (unique, 0x100000a0, 4) (register, 0x4050, 4), (unique, 0x22f00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x33e84c | 81 |
| expr_163 | ExprNode | (unique, 0x26500, 4) (unique, 0x1000009c, 4), (const, 0x1, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x33e850 | 82 |
| expr_165 | ExprNode | (unique, 0x22f00, 4) (unique, 0x100000a0, 4), (const, 0x1, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x33e858 | 83 |
| expr_167 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x100000a0, 4), (const, 0x1f, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x33e858 | 84 |
| expr_169 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x33e858 | 85 |
| expr_171 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x33e85c | 86 |
| expr_173 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x100001b3, 8), (const, 0x1c, 8) | — | — |
| stmt_174 | StmtNode | store | 0x33e85c | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x4f200, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x33e85c | 88 |
| expr_177 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x33e85c | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001bb, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x33e860 | 90 |
| expr_181 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x100001c3, 8), (const, 0xc, 8) | — | — |
| stmt_182 | StmtNode | load | 0x33e860 | 91 |
| expr_183 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x33e860 | 92 |
| expr_185 | ExprNode | (unique, 0x100001db, 8) (unique, 0x100001d3, 8), (const, 0x10, 8) | — | — |
| stmt_186 | StmtNode | load | 0x33e860 | 93 |
| expr_187 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x33e860 | 94 |
| expr_189 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4008, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x33e860 | 95 |
| expr_191 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001cb, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x33e860 | 96 |
| expr_193 | ExprNode | (unique, 0x100001d3, 8) (register, 0x4008, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x33e860 | 97 |
| expr_195 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100001db, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x33e864 | 98 |
| expr_197 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x100001e3, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | load | 0x33e864 | 99 |
| expr_199 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x33e864 | 100 |
| expr_201 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x100001f3, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | load | 0x33e864 | 101 |
| expr_203 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x33e864 | 102 |
| expr_205 | ExprNode | (unique, 0x100001e3, 8) (register, 0x4008, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x33e864 | 103 |
| expr_207 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001eb, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x33e864 | 104 |
| expr_209 | ExprNode | (unique, 0x100001f3, 8) (register, 0x4008, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x33e864 | 105 |
| expr_211 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100001fb, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x33e868 | 106 |
| expr_213 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x10000203, 8), (const, 0x18, 8) | — | — |
| stmt_214 | StmtNode | load | 0x33e868 | 107 |
| expr_215 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x33e868 | 108 |
| expr_217 | ExprNode | (unique, 0x10000203, 8) (register, 0x4008, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x33e868 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020b, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x33e86c | 110 |
| expr_221 | ExprNode | (register, 0x108, 1) (unique, 0x47c00, 4), (const, 0x4, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x33e870 | 111 |
| expr_223 | ExprNode | (register, 0x4050, 8) (unique, 0x48000, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x33e874 | 112 |
| expr_225 | ExprNode | None (ram, 0x33e880, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x33e878 | 113 |
| expr_227 | ExprNode | (register, 0x108, 1) (unique, 0x47c00, 4), (const, 0x8, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x33e87c | 114 |
| expr_229 | ExprNode | None (ram, 0x33e91c, 1), (register, 0x108, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x33e884 | 115 |
| expr_231 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48000, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x33e884 | 116 |
| expr_233 | ExprNode | None (ram, 0x33e974, 1), (unique, 0x2400, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x33e888 | 117 |
| expr_235 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x10000213, 8), (const, 0x20, 8) | — | — |
| stmt_236 | StmtNode | load | 0x33e888 | 118 |
| expr_237 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x33e888 | 119 |
| expr_239 | ExprNode | (unique, 0x10000213, 8) (register, 0x4008, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x33e888 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021b, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x33e88c | 121 |
| expr_243 | ExprNode | (register, 0x4068, 4) (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x33e890 | 122 |
| expr_245 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x24100, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x33e890 | 123 |
| expr_247 | ExprNode | (register, 0x4068, 4) (register, 0x4068, 4), (unique, 0x22f00, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x33e894 | 124 |
| expr_249 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x47c00, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x33e894 | 125 |
| expr_251 | ExprNode | None (ram, 0x33e8bc, 1), (unique, 0x2400, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x33e898 | 126 |
| expr_253 | ExprNode | (register, 0x4070, 8) (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x33e89c | 127 |
| expr_255 | ExprNode | (unique, 0x10000223, 8) (register, 0x4058, 8), (register, 0x4070, 8) | — | — |
| stmt_256 | StmtNode | load | 0x33e89c | 128 |
| expr_257 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x33e89c | 129 |
| expr_259 | ExprNode | (register, 0x4078, 8) (unique, 0x4a300, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x33e89c | 130 |
| expr_261 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (unique, 0x23700, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x33e89c | 131 |
| expr_263 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000223, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x33e8a0 | 132 |
| expr_265 | ExprNode | (unique, 0x8800, 8) (register, 0x4078, 8), (const, 0x4, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x33e8a0 | 133 |
| expr_267 | ExprNode | (unique, 0x24100, 8) (register, 0x4060, 8), (unique, 0x8800, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x33e8a4 | 134 |
| expr_269 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x24100, 8), (const, 0x3, 8) | — | — |
| stmt_270 | StmtNode | load | 0x33e8a4 | 135 |
| expr_271 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x33e8a4 | 136 |
| expr_273 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000022b, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x33e8a8 | 137 |
| expr_275 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_276 | StmtNode | branch | 0x33e8ac | 138 |
| expr_277 | ExprNode | None (ram, 0x33e96c, 1), (register, 0x108, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x33e8b0 | 139 |
| expr_279 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x1, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x33e8b4 | 140 |
| expr_281 | ExprNode | (register, 0x4070, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x33e8b8 | 141 |
| expr_283 | ExprNode | (unique, 0x2400, 1) (register, 0x4070, 4), (unique, 0x47c00, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x33e8b8 | 142 |
| expr_285 | ExprNode | None (ram, 0x33e89c, 1), (unique, 0x2400, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x33e8bc | 143 |
| expr_287 | ExprNode | (unique, 0x22f00, 4) (register, 0x4068, 4), (const, 0x1, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x33e8c4 | 144 |
| expr_289 | ExprNode | (unique, 0x24100, 8) (register, 0x4058, 8), (register, 0x4050, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x33e8c8 | 145 |
| expr_291 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x48000, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x33e8c8 | 146 |
| expr_293 | ExprNode | None (ram, 0x33e890, 1), (unique, 0x2400, 1) | — | — |
| stmt_294 | StmtNode | call | 0x33e8d0 | 147 |
| expr_295 | ExprNode | (register, 0x4000, 4) (ram, 0x321680, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x33e8d4 | 148 |
| expr_297 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x10000123, 8), (const, 0x18, 8) | — | — |
| stmt_298 | StmtNode | load | 0x33e8d4 | 149 |
| expr_299 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x33e8d4 | 150 |
| expr_301 | ExprNode | (unique, 0x10000123, 8) (register, 0x4000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x33e8d4 | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012b, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x33e8dc | 152 |
| expr_305 | ExprNode | (unique, 0x2b00, 1) (register, 0x4000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x33e8dc | 153 |
| expr_307 | ExprNode | None (ram, 0x33e8e4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x33e8e0 | 154 |
| expr_309 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x10000133, 8), (const, 0x18, 8) | — | — |
| stmt_310 | StmtNode | store | 0x33e8e0 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x33e8e0 | 156 |
| expr_313 | ExprNode | (unique, 0x10000133, 8) (register, 0x4000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x33e8e0 | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013b, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x33e8e4 | 158 |
| expr_317 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x10000143, 8), (const, 0x1c, 8) | — | — |
| stmt_318 | StmtNode | load | 0x33e8e4 | 159 |
| expr_319 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x33e8e4 | 160 |
| expr_321 | ExprNode | (unique, 0x10000143, 8) (register, 0x4000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x33e8e4 | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014b, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x33e8ec | 162 |
| expr_325 | ExprNode | (unique, 0x2b00, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x33e8ec | 163 |
| expr_327 | ExprNode | None (ram, 0x33e98c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x33e8f0 | 164 |
| expr_329 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x10000153, 8), (const, 0x1c, 8) | — | — |
| stmt_330 | StmtNode | store | 0x33e8f0 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x33e8f0 | 166 |
| expr_333 | ExprNode | (unique, 0x10000153, 8) (register, 0x4000, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x33e8f0 | 167 |
| expr_335 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015b, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x33e900 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | call | 0x33e904 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x8000000d, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x33e904 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x1bc, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x33e90c | 171 |
| expr_343 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_344 | StmtNode | call | 0x33e910 | 172 |
| expr_345 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x33e910 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x1c7, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x33e910 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffdc, 4) (register, 0x4000, 4), (const, 0x1c7, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x33e920 | 175 |
| expr_351 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48000, 4) | — | — |
| stmt_352 | StmtNode | branch | 0x33e920 | 176 |
| expr_353 | ExprNode | None (ram, 0x33e974, 1), (unique, 0x2400, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x33e924 | 177 |
| expr_355 | ExprNode | (register, 0x4060, 4) (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x33e928 | 178 |
| expr_357 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x24100, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x33e928 | 179 |
| expr_359 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (unique, 0x22f00, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x33e92c | 180 |
| expr_361 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x47c00, 4) | — | — |
| stmt_362 | StmtNode | branch | 0x33e92c | 181 |
| expr_363 | ExprNode | None (ram, 0x33e954, 1), (unique, 0x2400, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x33e930 | 182 |
| expr_365 | ExprNode | (register, 0x4068, 4) (const, 0x0, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x33e934 | 183 |
| expr_367 | ExprNode | (register, 0x4070, 8) (const, 0x3, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x33e938 | 184 |
| expr_369 | ExprNode | (unique, 0x10000233, 8) (register, 0x4058, 8), (register, 0x4070, 8) | — | — |
| stmt_370 | StmtNode | load | 0x33e938 | 185 |
| expr_371 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x33e938 | 186 |
| expr_373 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (unique, 0x23700, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x33e938 | 187 |
| expr_375 | ExprNode | (register, 0x4068, 4) (register, 0x4068, 4), (unique, 0x22f00, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x33e938 | 188 |
| expr_377 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000233, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x33e93c | 189 |
| expr_379 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0xff, 1) | — | — |
| stmt_380 | StmtNode | branch | 0x33e940 | 190 |
| expr_381 | ExprNode | None (ram, 0x33e96c, 1), (register, 0x108, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x33e944 | 191 |
| expr_383 | ExprNode | (unique, 0x22f00, 4) (register, 0x4068, 4), (const, 0x1, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x33e94c | 192 |
| expr_385 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x4, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x33e950 | 193 |
| expr_387 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_388 | StmtNode | branch | 0x33e950 | 194 |
| expr_389 | ExprNode | None (ram, 0x33e938, 1), (unique, 0x2400, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x33e954 | 195 |
| expr_391 | ExprNode | (unique, 0x22f00, 4) (register, 0x4060, 4), (const, 0x1, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x33e958 | 196 |
| expr_393 | ExprNode | (unique, 0x24100, 8) (register, 0x4058, 8), (register, 0x4050, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x33e960 | 197 |
| expr_395 | ExprNode | (register, 0x4069, 1) (const, 0x6, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x33e964 | 198 |
| expr_397 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x48000, 4) | — | — |
| stmt_398 | StmtNode | branch | 0x33e964 | 199 |
| expr_399 | ExprNode | None (ram, 0x33e928, 1), (unique, 0x2400, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x33e96c | 200 |
| expr_401 | ExprNode | (register, 0x4069, 1) (const, 0x5, 1) | — | — |
| stmt_402 | StmtNode | branch | 0x33e970 | 201 |
| expr_403 | ExprNode | None (ram, 0x33e978, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x33e974 | 202 |
| expr_405 | ExprNode | (register, 0x4069, 1) (const, 0x6, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x33e978 | 203 |
| expr_407 | ExprNode | (register, 0x4069, 1) (register, 0x4069, 1), (register, 0x4069, 1), (register... | — | — |
| stmt_408 | StmtNode | assignment | 0x33e97c | 204 |
| expr_409 | ExprNode | (unique, 0x1000007e, 1) (unique, 0x1000007f, 1), (const, 0x90, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x33e980 | 205 |
| expr_411 | ExprNode | (unique, 0x74700, 1) (register, 0x4069, 1), (unique, 0x1000007e, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x33e988 | 206 |
| expr_413 | ExprNode | (unique, 0x10000247, 8) (unique, 0x1000023f, 8), (const, 0x2e, 8) | — | — |
| stmt_414 | StmtNode | store | 0x33e988 | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x33e988 | 208 |
| expr_417 | ExprNode | (unique, 0x1000007f, 1) (unique, 0x100000af, 4), (const, 0x0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x33e988 | 209 |
| expr_419 | ExprNode | (unique, 0x100000af, 4) (unique, 0x1000023b, 4), (const, 0x8, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x33e988 | 210 |
| expr_421 | ExprNode | (unique, 0x1000023b, 4) (register, 0x4010, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x33e988 | 211 |
| expr_423 | ExprNode | (unique, 0x1000023f, 8) (register, 0x4000, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x33e988 | 212 |
| expr_425 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000247, 8) | — | — |
| stmt_426 | StmtNode | return | 0x33e99c | 213 |
| expr_427 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x33e99c | 214 |
| expr_429 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x33e99c | 215 |
| expr_431 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_432 | StmtNode | return | 0x33e99c | 216 |
| expr_433 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x33e99c | 217 |
| expr_435 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_436 | StmtNode | return | 0x33e99c | 218 |
| expr_437 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x33e99c | 219 |
| expr_439 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_440 | StmtNode | return | 0x33e99c | 220 |
| expr_441 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x33e99c | 221 |
| expr_443 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_444 | StmtNode | return | 0x33e99c | 222 |
| expr_445 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x33e99c | 223 |
| expr_447 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_448 | StmtNode | return | 0x33e99c | 224 |
| expr_449 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33e7b4 | (unique, 0x100000cb, 8) = (unique, 0x100000c3, 8) + (const, 0x4, 8) | (unique, 0x100000cb, 8) | (unique, 0x100000c3, 8), (const, 0x4, 8) | exact |
| 1 | 0x33e7b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x33e7b4 | (unique, 0x100000c3, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000c3, 8) | (register, 0x4008, 8) | inferred |
| 3 | 0x33e7b4 | (unique, 0xc000, 8) = cast((unique, 0x100000cb, 8)) | (unique, 0xc000, 8) | (unique, 0x100000cb, 8) | inferred |
| 4 | 0x33e7c4 | (unique, 0x100000db, 8) = (unique, 0x100000d3, 8) + (const, 0x18, 8) | (unique, 0x100000db, 8) | (unique, 0x100000d3, 8), (const, 0x18, 8) | exact |
| 5 | 0x33e7c4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 6 | 0x33e7c4 | (unique, 0x100000d3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x33e7c4 | (unique, 0xc000, 8) = cast((unique, 0x100000db, 8)) | (unique, 0xc000, 8) | (unique, 0x100000db, 8) | inferred |
| 8 | 0x33e7c8 | (unique, 0x100000eb, 8) = (unique, 0x100000e3, 8) + (const, 0x8, 8) | (unique, 0x100000eb, 8) | (unique, 0x100000e3, 8), (const, 0x8, 8) | exact |
| 9 | 0x33e7c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x33e7c8 | (unique, 0x100000e3, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000e3, 8) | (register, 0x4008, 8) | inferred |
| 11 | 0x33e7c8 | (unique, 0xc000, 8) = cast((unique, 0x100000eb, 8)) | (unique, 0xc000, 8) | (unique, 0x100000eb, 8) | inferred |
| 12 | 0x33e7d0 | (unique, 0x100000fb, 8) = (unique, 0x100000f3, 8) + (const, 0x1c, 8) | (unique, 0x100000fb, 8) | (unique, 0x100000f3, 8), (const, 0x1c, 8) | exact |
| 13 | 0x33e7d0 | *((unique, 0xef00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | exact |
| 14 | 0x33e7d0 | (unique, 0x1000010b, 8) = (unique, 0x10000103, 8) + (const, 0x20, 8) | (unique, 0x1000010b, 8) | (unique, 0x10000103, 8), (const, 0x20, 8) | exact |
| 15 | 0x33e7d0 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 16 | 0x33e7d0 | (unique, 0x100000f3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000f3, 8) | (register, 0x4000, 8) | inferred |
| 17 | 0x33e7d0 | (unique, 0xef00, 8) = cast((unique, 0x100000fb, 8)) | (unique, 0xef00, 8) | (unique, 0x100000fb, 8) | inferred |
| 18 | 0x33e7d0 | (unique, 0x10000103, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000103, 8) | (register, 0x4000, 8) | inferred |
| 19 | 0x33e7d0 | (unique, 0x73e00, 8) = cast((unique, 0x1000010b, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000010b, 8) | inferred |
| 20 | 0x33e7d4 | (register, 0x4000, 4) = (ram, 0x324020, 8)((const, 0x0, 8), (register, 0x4000, 8), (register, 0x4010, 4)) | (register, 0x4000, 4) | (ram, 0x324020, 8), (const, 0x0, 8), (register, 0x4000, 8), (regist... | inferred |
| 21 | 0x33e7d8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 22 | 0x33e7d8 | if ((unique, 0x31500, 1)) goto (ram, 0x33e990, 1) |  | (ram, 0x33e990, 1), (unique, 0x31500, 1) | inferred |
| 23 | 0x33e7dc | (unique, 0x1000011b, 8) = (unique, 0x10000113, 8) + (const, 0x2c, 8) | (unique, 0x1000011b, 8) | (unique, 0x10000113, 8), (const, 0x2c, 8) | exact |
| 24 | 0x33e7dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x33e7dc | (unique, 0x10000113, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000113, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x33e7dc | (unique, 0xbc00, 8) = cast((unique, 0x1000011b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000011b, 8) | inferred |
| 27 | 0x33e7e0 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 28 | 0x33e7e0 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 29 | 0x33e7e4 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 30 | 0x33e7e8 | if ((register, 0x105, 1)) goto (ram, 0x33e98c, 1) |  | (ram, 0x33e98c, 1), (register, 0x105, 1) | inferred |
| 31 | 0x33e7ec | (unique, 0x31500, 1) = int_equal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 32 | 0x33e7ec | if ((unique, 0x31500, 1)) goto (ram, 0x33e8d0, 1) |  | (ram, 0x33e8d0, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x33e7f0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 34 | 0x33e7f4 | if ((register, 0x108, 1)) goto (ram, 0x33e8f8, 1) |  | (ram, 0x33e8f8, 1), (register, 0x108, 1) | inferred |
| 35 | 0x33e7f8 | (register, 0x4000, 4) = (ram, 0x321680, 8)() | (register, 0x4000, 4) | (ram, 0x321680, 8) | inferred |
| 36 | 0x33e7fc | (unique, 0x1000016b, 8) = (unique, 0x10000163, 8) + (const, 0x18, 8) | (unique, 0x1000016b, 8) | (unique, 0x10000163, 8), (const, 0x18, 8) | exact |
| 37 | 0x33e7fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x33e7fc | (unique, 0x10000163, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000163, 8) | (register, 0x4000, 8) | inferred |
| 39 | 0x33e7fc | (unique, 0xc000, 8) = cast((unique, 0x1000016b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016b, 8) | inferred |
| 40 | 0x33e804 | (unique, 0x2b00, 1) = int_sless((register, 0x4000, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |
| 41 | 0x33e804 | if ((unique, 0x2b00, 1)) goto (ram, 0x33e810, 1) |  | (ram, 0x33e810, 1), (unique, 0x2b00, 1) | inferred |
| 42 | 0x33e804 | (unique, 0x100000b3, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100000b3, 4) | (unique, 0x48f00, 4) | inferred |
| 43 | 0x33e80c | (unique, 0x1000017b, 8) = (unique, 0x10000173, 8) + (const, 0x18, 8) | (unique, 0x1000017b, 8) | (unique, 0x10000173, 8), (const, 0x18, 8) | exact |
| 44 | 0x33e80c | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 45 | 0x33e80c | (unique, 0x100000b7, 4) = copy((register, 0x4000, 4)) | (unique, 0x100000b7, 4) | (register, 0x4000, 4) | inferred |
| 46 | 0x33e80c | (unique, 0x10000173, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000173, 8) | (register, 0x4000, 8) | inferred |
| 47 | 0x33e80c | (unique, 0xc000, 8) = cast((unique, 0x1000017b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000017b, 8) | inferred |
| 48 | 0x33e810 | (unique, 0x1000018b, 8) = (unique, 0x10000183, 8) + (const, 0x1c, 8) | (unique, 0x1000018b, 8) | (unique, 0x10000183, 8), (const, 0x1c, 8) | exact |
| 49 | 0x33e810 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x33e810 | (register, 0x4048, 4) = phi((unique, 0x100000b3, 4), (unique, 0x100000b7, 4)) | (register, 0x4048, 4) | (unique, 0x100000b3, 4), (unique, 0x100000b7, 4) | inferred |
| 51 | 0x33e810 | (unique, 0x10000183, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000183, 8) | (register, 0x4000, 8) | inferred |
| 52 | 0x33e810 | (unique, 0xc000, 8) = cast((unique, 0x1000018b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018b, 8) | inferred |
| 53 | 0x33e818 | (unique, 0x2b00, 1) = int_sless((register, 0x4000, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |
| 54 | 0x33e818 | if ((unique, 0x2b00, 1)) goto (ram, 0x33e824, 1) |  | (ram, 0x33e824, 1), (unique, 0x2b00, 1) | inferred |
| 55 | 0x33e818 | (unique, 0x100000bb, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100000bb, 4) | (unique, 0x48f00, 4) | inferred |
| 56 | 0x33e820 | (unique, 0x1000019b, 8) = (unique, 0x10000193, 8) + (const, 0x1c, 8) | (unique, 0x1000019b, 8) | (unique, 0x10000193, 8), (const, 0x1c, 8) | exact |
| 57 | 0x33e820 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 58 | 0x33e820 | (unique, 0x100000bf, 4) = copy((register, 0x4000, 4)) | (unique, 0x100000bf, 4) | (register, 0x4000, 4) | inferred |
| 59 | 0x33e820 | (unique, 0x10000193, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000193, 8) | (register, 0x4000, 8) | inferred |
| 60 | 0x33e820 | (unique, 0xc000, 8) = cast((unique, 0x1000019b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019b, 8) | inferred |
| 61 | 0x33e824 | (register, 0x4040, 4) = phi((unique, 0x100000bb, 4), (unique, 0x100000bf, 4)) | (register, 0x4040, 4) | (unique, 0x100000bb, 4), (unique, 0x100000bf, 4) | inferred |
| 62 | 0x33e824 | (register, 0x4050, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4050, 4) | (const, 0xffffffff, 4) | inferred |
| 63 | 0x33e828 | (unique, 0x1000008e, 1) = int_notequal((unique, 0x1000008f, 4), (const, 0x0, 4)) | (unique, 0x1000008e, 1) | (unique, 0x1000008f, 4), (const, 0x0, 4) | inferred |
| 64 | 0x33e828 | if ((unique, 0x1000008e, 1)) goto (ram, 0x33e838, 1) |  | (ram, 0x33e838, 1), (unique, 0x1000008e, 1) | inferred |
| 65 | 0x33e828 | (unique, 0x1000008f, 4) = phi((register, 0x4048, 4), (unique, 0x26500, 4)) | (unique, 0x1000008f, 4) | (register, 0x4048, 4), (unique, 0x26500, 4) | inferred |
| 66 | 0x33e828 | (unique, 0x10000093, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (unique, 0x10000093, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 67 | 0x33e82c | (unique, 0x26500, 4) = int_sright((unique, 0x1000008f, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x1000008f, 4), (const, 0x1, 4) | inferred |
| 68 | 0x33e830 | (unique, 0x22f00, 4) = (unique, 0x10000093, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x10000093, 4), (const, 0x1, 4) | exact |
| 69 | 0x33e83c | (unique, 0x4ee00, 4) = int_and((unique, 0x10000093, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x10000093, 4), (const, 0x1f, 4) | inferred |
| 70 | 0x33e83c | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 71 | 0x33e83c | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 72 | 0x33e840 | (unique, 0x100001ab, 8) = (unique, 0x100001a3, 8) + (const, 0x18, 8) | (unique, 0x100001ab, 8) | (unique, 0x100001a3, 8), (const, 0x18, 8) | exact |
| 73 | 0x33e840 | *((unique, 0xc000, 8)) = (unique, 0x4f200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x4f200, 4) | exact |
| 74 | 0x33e840 | (unique, 0x100001a3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001a3, 8) | (register, 0x4000, 8) | inferred |
| 75 | 0x33e840 | (unique, 0xc000, 8) = cast((unique, 0x100001ab, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ab, 8) | inferred |
| 76 | 0x33e844 | (register, 0x4050, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4050, 4) | (const, 0xffffffff, 4) | inferred |
| 77 | 0x33e848 | (unique, 0x1000009b, 1) = int_notequal((unique, 0x1000009c, 4), (const, 0x0, 4)) | (unique, 0x1000009b, 1) | (unique, 0x1000009c, 4), (const, 0x0, 4) | inferred |
| 78 | 0x33e848 | if ((unique, 0x1000009b, 1)) goto (ram, 0x33e858, 1) |  | (ram, 0x33e858, 1), (unique, 0x1000009b, 1) | inferred |
| 79 | 0x33e848 | (unique, 0x1000009c, 4) = phi((register, 0x4040, 4), (unique, 0x26500, 4)) | (unique, 0x1000009c, 4) | (register, 0x4040, 4), (unique, 0x26500, 4) | inferred |
| 80 | 0x33e848 | (unique, 0x100000a0, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (unique, 0x100000a0, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 81 | 0x33e84c | (unique, 0x26500, 4) = int_sright((unique, 0x1000009c, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x1000009c, 4), (const, 0x1, 4) | inferred |
| 82 | 0x33e850 | (unique, 0x22f00, 4) = (unique, 0x100000a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x100000a0, 4), (const, 0x1, 4) | exact |
| 83 | 0x33e858 | (unique, 0x4ee00, 4) = int_and((unique, 0x100000a0, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x100000a0, 4), (const, 0x1f, 4) | inferred |
| 84 | 0x33e858 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 85 | 0x33e858 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 86 | 0x33e85c | (unique, 0x100001bb, 8) = (unique, 0x100001b3, 8) + (const, 0x1c, 8) | (unique, 0x100001bb, 8) | (unique, 0x100001b3, 8), (const, 0x1c, 8) | exact |
| 87 | 0x33e85c | *((unique, 0xc000, 8)) = (unique, 0x4f200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x4f200, 4) | exact |
| 88 | 0x33e85c | (unique, 0x100001b3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001b3, 8) | (register, 0x4000, 8) | inferred |
| 89 | 0x33e85c | (unique, 0xc000, 8) = cast((unique, 0x100001bb, 8)) | (unique, 0xc000, 8) | (unique, 0x100001bb, 8) | inferred |
| 90 | 0x33e860 | (unique, 0x100001cb, 8) = (unique, 0x100001c3, 8) + (const, 0xc, 8) | (unique, 0x100001cb, 8) | (unique, 0x100001c3, 8), (const, 0xc, 8) | exact |
| 91 | 0x33e860 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 92 | 0x33e860 | (unique, 0x100001db, 8) = (unique, 0x100001d3, 8) + (const, 0x10, 8) | (unique, 0x100001db, 8) | (unique, 0x100001d3, 8), (const, 0x10, 8) | exact |
| 93 | 0x33e860 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 94 | 0x33e860 | (unique, 0x100001c3, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001c3, 8) | (register, 0x4008, 8) | inferred |
| 95 | 0x33e860 | (unique, 0xef00, 8) = cast((unique, 0x100001cb, 8)) | (unique, 0xef00, 8) | (unique, 0x100001cb, 8) | inferred |
| 96 | 0x33e860 | (unique, 0x100001d3, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001d3, 8) | (register, 0x4008, 8) | inferred |
| 97 | 0x33e860 | (unique, 0x47f00, 8) = cast((unique, 0x100001db, 8)) | (unique, 0x47f00, 8) | (unique, 0x100001db, 8) | inferred |
| 98 | 0x33e864 | (unique, 0x100001eb, 8) = (unique, 0x100001e3, 8) + (const, 0x4, 8) | (unique, 0x100001eb, 8) | (unique, 0x100001e3, 8), (const, 0x4, 8) | exact |
| 99 | 0x33e864 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 100 | 0x33e864 | (unique, 0x100001fb, 8) = (unique, 0x100001f3, 8) + (const, 0x8, 8) | (unique, 0x100001fb, 8) | (unique, 0x100001f3, 8), (const, 0x8, 8) | exact |
| 101 | 0x33e864 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 102 | 0x33e864 | (unique, 0x100001e3, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001e3, 8) | (register, 0x4008, 8) | inferred |
| 103 | 0x33e864 | (unique, 0xef00, 8) = cast((unique, 0x100001eb, 8)) | (unique, 0xef00, 8) | (unique, 0x100001eb, 8) | inferred |
| 104 | 0x33e864 | (unique, 0x100001f3, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001f3, 8) | (register, 0x4008, 8) | inferred |
| 105 | 0x33e864 | (unique, 0x47f00, 8) = cast((unique, 0x100001fb, 8)) | (unique, 0x47f00, 8) | (unique, 0x100001fb, 8) | inferred |
| 106 | 0x33e868 | (unique, 0x1000020b, 8) = (unique, 0x10000203, 8) + (const, 0x18, 8) | (unique, 0x1000020b, 8) | (unique, 0x10000203, 8), (const, 0x18, 8) | exact |
| 107 | 0x33e868 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x33e868 | (unique, 0x10000203, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000203, 8) | (register, 0x4008, 8) | inferred |
| 109 | 0x33e868 | (unique, 0xc200, 8) = cast((unique, 0x1000020b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020b, 8) | inferred |
| 110 | 0x33e86c | (register, 0x108, 1) = int_equal((unique, 0x47c00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x47c00, 4), (const, 0x4, 4) | inferred |
| 111 | 0x33e870 | (register, 0x4050, 8) = int_sext((unique, 0x48000, 4)) | (register, 0x4050, 8) | (unique, 0x48000, 4) | inferred |
| 112 | 0x33e874 | if ((register, 0x108, 1)) goto (ram, 0x33e880, 1) |  | (ram, 0x33e880, 1), (register, 0x108, 1) | inferred |
| 113 | 0x33e878 | (register, 0x108, 1) = int_equal((unique, 0x47c00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x47c00, 4), (const, 0x8, 4) | inferred |
| 114 | 0x33e87c | if ((register, 0x108, 1)) goto (ram, 0x33e91c, 1) |  | (ram, 0x33e91c, 1), (register, 0x108, 1) | inferred |
| 115 | 0x33e884 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48000, 4) | inferred |
| 116 | 0x33e884 | if ((unique, 0x2400, 1)) goto (ram, 0x33e974, 1) |  | (ram, 0x33e974, 1), (unique, 0x2400, 1) | inferred |
| 117 | 0x33e888 | (unique, 0x1000021b, 8) = (unique, 0x10000213, 8) + (const, 0x20, 8) | (unique, 0x1000021b, 8) | (unique, 0x10000213, 8), (const, 0x20, 8) | exact |
| 118 | 0x33e888 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x33e888 | (unique, 0x10000213, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000213, 8) | (register, 0x4008, 8) | inferred |
| 120 | 0x33e888 | (unique, 0xc200, 8) = cast((unique, 0x1000021b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021b, 8) | inferred |
| 121 | 0x33e88c | (register, 0x4068, 4) = copy((const, 0x0, 4)) | (register, 0x4068, 4) | (const, 0x0, 4) | inferred |
| 122 | 0x33e890 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x24100, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x24100, 8) | inferred |
| 123 | 0x33e890 | (register, 0x4068, 4) = phi((register, 0x4068, 4), (unique, 0x22f00, 4)) | (register, 0x4068, 4) | (register, 0x4068, 4), (unique, 0x22f00, 4) | inferred |
| 124 | 0x33e894 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x47c00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x47c00, 4) | inferred |
| 125 | 0x33e894 | if ((unique, 0x2400, 1)) goto (ram, 0x33e8bc, 1) |  | (ram, 0x33e8bc, 1), (unique, 0x2400, 1) | inferred |
| 126 | 0x33e898 | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 127 | 0x33e89c | (unique, 0x10000223, 8) = (register, 0x4058, 8) + (register, 0x4070, 8) | (unique, 0x10000223, 8) | (register, 0x4058, 8), (register, 0x4070, 8) | exact |
| 128 | 0x33e89c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 129 | 0x33e89c | (register, 0x4078, 8) = int_zext((unique, 0x4a300, 1)) | (register, 0x4078, 8) | (unique, 0x4a300, 1) | inferred |
| 130 | 0x33e89c | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 131 | 0x33e89c | (unique, 0xe300, 8) = cast((unique, 0x10000223, 8)) | (unique, 0xe300, 8) | (unique, 0x10000223, 8) | inferred |
| 132 | 0x33e8a0 | (unique, 0x8800, 8) = int_mult((register, 0x4078, 8), (const, 0x4, 8)) | (unique, 0x8800, 8) | (register, 0x4078, 8), (const, 0x4, 8) | inferred |
| 133 | 0x33e8a0 | (unique, 0x24100, 8) = (register, 0x4060, 8) + (unique, 0x8800, 8) | (unique, 0x24100, 8) | (register, 0x4060, 8), (unique, 0x8800, 8) | exact |
| 134 | 0x33e8a4 | (unique, 0x1000022b, 8) = (unique, 0x24100, 8) + (const, 0x3, 8) | (unique, 0x1000022b, 8) | (unique, 0x24100, 8), (const, 0x3, 8) | exact |
| 135 | 0x33e8a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 136 | 0x33e8a4 | (unique, 0xbc00, 8) = cast((unique, 0x1000022b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000022b, 8) | inferred |
| 137 | 0x33e8a8 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 138 | 0x33e8ac | if ((register, 0x108, 1)) goto (ram, 0x33e96c, 1) |  | (ram, 0x33e96c, 1), (register, 0x108, 1) | inferred |
| 139 | 0x33e8b0 | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 140 | 0x33e8b4 | (register, 0x4070, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4070, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 141 | 0x33e8b8 | (unique, 0x2400, 1) = int_sless((register, 0x4070, 4), (unique, 0x47c00, 4)) | (unique, 0x2400, 1) | (register, 0x4070, 4), (unique, 0x47c00, 4) | inferred |
| 142 | 0x33e8b8 | if ((unique, 0x2400, 1)) goto (ram, 0x33e89c, 1) |  | (ram, 0x33e89c, 1), (unique, 0x2400, 1) | inferred |
| 143 | 0x33e8bc | (unique, 0x22f00, 4) = (register, 0x4068, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4068, 4), (const, 0x1, 4) | exact |
| 144 | 0x33e8c4 | (unique, 0x24100, 8) = (register, 0x4058, 8) + (register, 0x4050, 8) | (unique, 0x24100, 8) | (register, 0x4058, 8), (register, 0x4050, 8) | exact |
| 145 | 0x33e8c8 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x48000, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x48000, 4) | inferred |
| 146 | 0x33e8c8 | if ((unique, 0x2400, 1)) goto (ram, 0x33e890, 1) |  | (ram, 0x33e890, 1), (unique, 0x2400, 1) | inferred |
| 147 | 0x33e8d0 | (register, 0x4000, 4) = (ram, 0x321680, 8)() | (register, 0x4000, 4) | (ram, 0x321680, 8) | inferred |
| 148 | 0x33e8d4 | (unique, 0x1000012b, 8) = (unique, 0x10000123, 8) + (const, 0x18, 8) | (unique, 0x1000012b, 8) | (unique, 0x10000123, 8), (const, 0x18, 8) | exact |
| 149 | 0x33e8d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 150 | 0x33e8d4 | (unique, 0x10000123, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000123, 8) | (register, 0x4000, 8) | inferred |
| 151 | 0x33e8d4 | (unique, 0xc000, 8) = cast((unique, 0x1000012b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012b, 8) | inferred |
| 152 | 0x33e8dc | (unique, 0x2b00, 1) = int_sless((register, 0x4000, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |
| 153 | 0x33e8dc | if ((unique, 0x2b00, 1)) goto (ram, 0x33e8e4, 1) |  | (ram, 0x33e8e4, 1), (unique, 0x2b00, 1) | inferred |
| 154 | 0x33e8e0 | (unique, 0x1000013b, 8) = (unique, 0x10000133, 8) + (const, 0x18, 8) | (unique, 0x1000013b, 8) | (unique, 0x10000133, 8), (const, 0x18, 8) | exact |
| 155 | 0x33e8e0 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 156 | 0x33e8e0 | (unique, 0x10000133, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000133, 8) | (register, 0x4000, 8) | inferred |
| 157 | 0x33e8e0 | (unique, 0xc000, 8) = cast((unique, 0x1000013b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013b, 8) | inferred |
| 158 | 0x33e8e4 | (unique, 0x1000014b, 8) = (unique, 0x10000143, 8) + (const, 0x1c, 8) | (unique, 0x1000014b, 8) | (unique, 0x10000143, 8), (const, 0x1c, 8) | exact |
| 159 | 0x33e8e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 160 | 0x33e8e4 | (unique, 0x10000143, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000143, 8) | (register, 0x4000, 8) | inferred |
| 161 | 0x33e8e4 | (unique, 0xc000, 8) = cast((unique, 0x1000014b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014b, 8) | inferred |
| 162 | 0x33e8ec | (unique, 0x2b00, 1) = int_slessequal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (unique, 0x2b00, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 163 | 0x33e8ec | if ((unique, 0x2b00, 1)) goto (ram, 0x33e98c, 1) |  | (ram, 0x33e98c, 1), (unique, 0x2b00, 1) | inferred |
| 164 | 0x33e8f0 | (unique, 0x1000015b, 8) = (unique, 0x10000153, 8) + (const, 0x1c, 8) | (unique, 0x1000015b, 8) | (unique, 0x10000153, 8), (const, 0x1c, 8) | exact |
| 165 | 0x33e8f0 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 166 | 0x33e8f0 | (unique, 0x10000153, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000153, 8) | (register, 0x4000, 8) | inferred |
| 167 | 0x33e8f0 | (unique, 0xc000, 8) = cast((unique, 0x1000015b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015b, 8) | inferred |
| 168 | 0x33e900 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 169 | 0x33e904 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x8000000d, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x8000000d, 4) | inferred |
| 170 | 0x33e904 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x1bc, 4) | inferred |
| 171 | 0x33e90c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 172 | 0x33e910 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 173 | 0x33e910 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x1c7, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x1c7, 4) | inferred |
| 174 | 0x33e910 | (stack, 0xffffffffffffffdc, 4) = indirect((register, 0x4000, 4), (const, 0x1c7, 4)) | (stack, 0xffffffffffffffdc, 4) | (register, 0x4000, 4), (const, 0x1c7, 4) | inferred |
| 175 | 0x33e920 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48000, 4) | inferred |
| 176 | 0x33e920 | if ((unique, 0x2400, 1)) goto (ram, 0x33e974, 1) |  | (ram, 0x33e974, 1), (unique, 0x2400, 1) | inferred |
| 177 | 0x33e924 | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 178 | 0x33e928 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x24100, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x24100, 8) | inferred |
| 179 | 0x33e928 | (register, 0x4060, 4) = phi((register, 0x4060, 4), (unique, 0x22f00, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (unique, 0x22f00, 4) | inferred |
| 180 | 0x33e92c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x47c00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x47c00, 4) | inferred |
| 181 | 0x33e92c | if ((unique, 0x2400, 1)) goto (ram, 0x33e954, 1) |  | (ram, 0x33e954, 1), (unique, 0x2400, 1) | inferred |
| 182 | 0x33e930 | (register, 0x4068, 4) = copy((const, 0x0, 4)) | (register, 0x4068, 4) | (const, 0x0, 4) | inferred |
| 183 | 0x33e934 | (register, 0x4070, 8) = copy((const, 0x3, 8)) | (register, 0x4070, 8) | (const, 0x3, 8) | inferred |
| 184 | 0x33e938 | (unique, 0x10000233, 8) = (register, 0x4058, 8) + (register, 0x4070, 8) | (unique, 0x10000233, 8) | (register, 0x4058, 8), (register, 0x4070, 8) | exact |
| 185 | 0x33e938 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 186 | 0x33e938 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 187 | 0x33e938 | (register, 0x4068, 4) = phi((register, 0x4068, 4), (unique, 0x22f00, 4)) | (register, 0x4068, 4) | (register, 0x4068, 4), (unique, 0x22f00, 4) | inferred |
| 188 | 0x33e938 | (unique, 0xe300, 8) = cast((unique, 0x10000233, 8)) | (unique, 0xe300, 8) | (unique, 0x10000233, 8) | inferred |
| 189 | 0x33e93c | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0xff, 1) | inferred |
| 190 | 0x33e940 | if ((register, 0x108, 1)) goto (ram, 0x33e96c, 1) |  | (ram, 0x33e96c, 1), (register, 0x108, 1) | inferred |
| 191 | 0x33e944 | (unique, 0x22f00, 4) = (register, 0x4068, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4068, 4), (const, 0x1, 4) | exact |
| 192 | 0x33e94c | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x4, 8) | exact |
| 193 | 0x33e950 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 194 | 0x33e950 | if ((unique, 0x2400, 1)) goto (ram, 0x33e938, 1) |  | (ram, 0x33e938, 1), (unique, 0x2400, 1) | inferred |
| 195 | 0x33e954 | (unique, 0x22f00, 4) = (register, 0x4060, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4060, 4), (const, 0x1, 4) | exact |
| 196 | 0x33e958 | (unique, 0x24100, 8) = (register, 0x4058, 8) + (register, 0x4050, 8) | (unique, 0x24100, 8) | (register, 0x4058, 8), (register, 0x4050, 8) | exact |
| 197 | 0x33e960 | (register, 0x4069, 1) = copy((const, 0x6, 1)) | (register, 0x4069, 1) | (const, 0x6, 1) | inferred |
| 198 | 0x33e964 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x48000, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x48000, 4) | inferred |
| 199 | 0x33e964 | if ((unique, 0x2400, 1)) goto (ram, 0x33e928, 1) |  | (ram, 0x33e928, 1), (unique, 0x2400, 1) | inferred |
| 200 | 0x33e96c | (register, 0x4069, 1) = copy((const, 0x5, 1)) | (register, 0x4069, 1) | (const, 0x5, 1) | inferred |
| 201 | 0x33e970 | branch((ram, 0x33e978, 1)) |  | (ram, 0x33e978, 1) | inferred |
| 202 | 0x33e974 | (register, 0x4069, 1) = copy((const, 0x6, 1)) | (register, 0x4069, 1) | (const, 0x6, 1) | inferred |
| 203 | 0x33e978 | (register, 0x4069, 1) = phi((register, 0x4069, 1), (register, 0x4069, 1), (register, 0x4069, 1)) | (register, 0x4069, 1) | (register, 0x4069, 1), (register, 0x4069, 1), (register, 0x4069, 1) | inferred |
| 204 | 0x33e97c | (unique, 0x1000007e, 1) = int_and((unique, 0x1000007f, 1), (const, 0x90, 1)) | (unique, 0x1000007e, 1) | (unique, 0x1000007f, 1), (const, 0x90, 1) | inferred |
| 205 | 0x33e980 | (unique, 0x74700, 1) = int_or((register, 0x4069, 1), (unique, 0x1000007e, 1)) | (unique, 0x74700, 1) | (register, 0x4069, 1), (unique, 0x1000007e, 1) | inferred |
| 206 | 0x33e988 | (unique, 0x10000247, 8) = (unique, 0x1000023f, 8) + (const, 0x2e, 8) | (unique, 0x10000247, 8) | (unique, 0x1000023f, 8), (const, 0x2e, 8) | exact |
| 207 | 0x33e988 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 208 | 0x33e988 | (unique, 0x1000007f, 1) = subpiece((unique, 0x100000af, 4), (const, 0x0, 4)) | (unique, 0x1000007f, 1) | (unique, 0x100000af, 4), (const, 0x0, 4) | inferred |
| 209 | 0x33e988 | (unique, 0x100000af, 4) = int_right((unique, 0x1000023b, 4), (const, 0x8, 4)) | (unique, 0x100000af, 4) | (unique, 0x1000023b, 4), (const, 0x8, 4) | inferred |
| 210 | 0x33e988 | (unique, 0x1000023b, 4) = cast((register, 0x4010, 4)) | (unique, 0x1000023b, 4) | (register, 0x4010, 4) | inferred |
| 211 | 0x33e988 | (unique, 0x1000023f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000023f, 8) | (register, 0x4000, 8) | inferred |
| 212 | 0x33e988 | (unique, 0xbc00, 8) = cast((unique, 0x10000247, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000247, 8) | inferred |
| 213 | 0x33e99c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 214 | 0x33e99c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 215 | 0x33e99c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 216 | 0x33e99c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 217 | 0x33e99c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 218 | 0x33e99c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 219 | 0x33e99c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 220 | 0x33e99c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 221 | 0x33e99c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 222 | 0x33e99c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 223 | 0x33e99c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 224 | 0x33e99c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x33e7a0\n0x33e7d8"]
    BB1["Block 1\n0x33e990\n0x33e99c"]
    BB2["Block 2\n0x33e7dc\n0x33e7e8"]
    BB3["Block 3\n0x33e98c\n0x33e99c"]
    BB4["Block 4\n0x33e7ec\n0x33e7ec"]
    BB5["Block 5\n0x33e8d0\n0x33e8dc"]
    BB6["Block 6\n0x33e8e0\n0x33e8e0"]
    BB7["Block 7\n0x33e8e4\n0x33e8ec"]
    BB8["Block 8\n0x33e8f0\n0x33e99c"]
    BB9["Block 9\n0x33e98c\n0x33e99c"]
    BB10["Block 10\n0x33e7f0\n0x33e7f4"]
    BB11["Block 11\n0x33e8f8\n0x33e99c"]
    BB12["Block 12\n0x33e7f8\n0x33e804"]
    BB13["Block 13\n0x33e808\n0x33e80c"]
    BB14["Block 14\n0x33e810\n0x33e818"]
    BB15["Block 15\n0x33e81c\n0x33e820"]
    BB16["Block 16\n0x33e824\n0x33e828"]
    BB17["Block 17\n0x33e828\n0x33e828"]
    BB18["Block 18\n0x33e82c\n0x33e834"]
    BB19["Block 19\n0x33e838\n0x33e848"]
    BB20["Block 20\n0x33e848\n0x33e848"]
    BB21["Block 21\n0x33e84c\n0x33e854"]
    BB22["Block 22\n0x33e858\n0x33e874"]
    BB23["Block 23\n0x33e878\n0x33e87c"]
    BB24["Block 24\n0x33e880\n0x33e884"]
    BB25["Block 25\n0x33e888\n0x33e88c"]
    BB26["Block 26\n0x33e890\n0x33e894"]
    BB27["Block 27\n0x33e898\n0x33e898"]
    BB28["Block 28\n0x33e89c\n0x33e8ac"]
    BB29["Block 29\n0x33e8b0\n0x33e8b8"]
    BB30["Block 30\n0x33e8bc\n0x33e8c8"]
    BB31["Block 31\n0x33e91c\n0x33e920"]
    BB32["Block 32\n0x33e924\n0x33e924"]
    BB33["Block 33\n0x33e928\n0x33e92c"]
    BB34["Block 34\n0x33e930\n0x33e934"]
    BB35["Block 35\n0x33e938\n0x33e940"]
    BB36["Block 36\n0x33e96c\n0x33e970"]
    BB37["Block 37\n0x33e944\n0x33e950"]
    BB38["Block 38\n0x33e954\n0x33e964"]
    BB39["Block 39\n0x33e974\n0x33e974"]
    BB40["Block 40\n0x33e978\n0x33e99c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB17
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB20
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB31
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB39
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB36
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB28
    BB30 -->|"branch false"| BB39
    BB30 -->|"branch true"| BB26
    BB31 -->|"branch false"| BB39
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB38
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB40
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB35
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB33
    BB39 -->|"fallthrough"| BB40
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33e7a0 | 0x33e7d8 | 0 | 2 |
| 1 | 0x33e990 | 0x33e99c | 1 | 0 |
| 2 | 0x33e7dc | 0x33e7e8 | 1 | 2 |
| 3 | 0x33e98c | 0x33e99c | 1 | 0 |
| 4 | 0x33e7ec | 0x33e7ec | 1 | 2 |
| 5 | 0x33e8d0 | 0x33e8dc | 1 | 2 |
| 6 | 0x33e8e0 | 0x33e8e0 | 1 | 1 |
| 7 | 0x33e8e4 | 0x33e8ec | 2 | 2 |
| 8 | 0x33e8f0 | 0x33e99c | 1 | 0 |
| 9 | 0x33e98c | 0x33e99c | 1 | 0 |
| 10 | 0x33e7f0 | 0x33e7f4 | 1 | 2 |
| 11 | 0x33e8f8 | 0x33e99c | 1 | 0 |
| 12 | 0x33e7f8 | 0x33e804 | 1 | 2 |
| 13 | 0x33e808 | 0x33e80c | 1 | 1 |
| 14 | 0x33e810 | 0x33e818 | 2 | 2 |
| 15 | 0x33e81c | 0x33e820 | 1 | 1 |
| 16 | 0x33e824 | 0x33e828 | 2 | 1 |
| 17 | 0x33e828 | 0x33e828 | 2 | 2 |
| 18 | 0x33e82c | 0x33e834 | 1 | 1 |
| 19 | 0x33e838 | 0x33e848 | 1 | 1 |
| 20 | 0x33e848 | 0x33e848 | 2 | 2 |
| 21 | 0x33e84c | 0x33e854 | 1 | 1 |
| 22 | 0x33e858 | 0x33e874 | 1 | 2 |
| 23 | 0x33e878 | 0x33e87c | 1 | 2 |
| 24 | 0x33e880 | 0x33e884 | 2 | 2 |
| 25 | 0x33e888 | 0x33e88c | 1 | 1 |
| 26 | 0x33e890 | 0x33e894 | 2 | 2 |
| 27 | 0x33e898 | 0x33e898 | 1 | 1 |
| 28 | 0x33e89c | 0x33e8ac | 2 | 2 |
| 29 | 0x33e8b0 | 0x33e8b8 | 1 | 2 |
| 30 | 0x33e8bc | 0x33e8c8 | 2 | 2 |
| 31 | 0x33e91c | 0x33e920 | 1 | 2 |
| 32 | 0x33e924 | 0x33e924 | 1 | 1 |
| 33 | 0x33e928 | 0x33e92c | 2 | 2 |
| 34 | 0x33e930 | 0x33e934 | 1 | 1 |
| 35 | 0x33e938 | 0x33e940 | 2 | 2 |
| 36 | 0x33e96c | 0x33e970 | 2 | 1 |
| 37 | 0x33e944 | 0x33e950 | 1 | 2 |
| 38 | 0x33e954 | 0x33e964 | 2 | 2 |
| 39 | 0x33e974 | 0x33e974 | 3 | 1 |
| 40 | 0x33e978 | 0x33e99c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 40 | **Edges:** 63

```mermaid
flowchart TD
    BB0["Block 0\n0x33e7a0\n0x33e7db"]
    BB1["Block 1\n0x33e7dc\n0x33e7eb"]
    BB2["Block 2\n0x33e7ec\n0x33e7ef"]
    BB3["Block 3\n0x33e7f0\n0x33e7f7"]
    BB4["Block 4\n0x33e7f8\n0x33e807"]
    BB5["Block 5\n0x33e808\n0x33e80f"]
    BB6["Block 6\n0x33e810\n0x33e81b"]
    BB7["Block 7\n0x33e81c\n0x33e823"]
    BB8["Block 8\n0x33e824\n0x33e82b"]
    BB9["Block 9\n0x33e82c\n0x33e837"]
    BB10["Block 10\n0x33e838\n0x33e84b"]
    BB11["Block 11\n0x33e84c\n0x33e857"]
    BB12["Block 12\n0x33e858\n0x33e877"]
    BB13["Block 13\n0x33e878\n0x33e87f"]
    BB14["Block 14\n0x33e880\n0x33e887"]
    BB15["Block 15\n0x33e888\n0x33e88f"]
    BB16["Block 16\n0x33e890\n0x33e897"]
    BB17["Block 17\n0x33e898\n0x33e89b"]
    BB18["Block 18\n0x33e89c\n0x33e8af"]
    BB19["Block 19\n0x33e8b0\n0x33e8bb"]
    BB20["Block 20\n0x33e8bc\n0x33e8cb"]
    BB21["Block 21\n0x33e8cc\n0x33e8cf"]
    BB22["Block 22\n0x33e8d0\n0x33e8df"]
    BB23["Block 23\n0x33e8e0\n0x33e8e3"]
    BB24["Block 24\n0x33e8e4\n0x33e8ef"]
    BB25["Block 25\n0x33e8f0\n0x33e8f7"]
    BB26["Block 26\n0x33e8f8\n0x33e91b"]
    BB27["Block 27\n0x33e91c\n0x33e923"]
    BB28["Block 28\n0x33e924\n0x33e927"]
    BB29["Block 29\n0x33e928\n0x33e92f"]
    BB30["Block 30\n0x33e930\n0x33e937"]
    BB31["Block 31\n0x33e938\n0x33e943"]
    BB32["Block 32\n0x33e944\n0x33e953"]
    BB33["Block 33\n0x33e954\n0x33e967"]
    BB34["Block 34\n0x33e968\n0x33e96b"]
    BB35["Block 35\n0x33e96c\n0x33e973"]
    BB36["Block 36\n0x33e974\n0x33e977"]
    BB37["Block 37\n0x33e978\n0x33e98b"]
    BB38["Block 38\n0x33e98c\n0x33e98f"]
    BB39["Block 39\n0x33e990\n0x33e99f"]
    BB0 -->|"CONDITIONAL JUMP"| BB39
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB38
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB22
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB26
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB27
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB36
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB35
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB18
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB16
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB36
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB38
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB38
    BB26 -->|"UNCONDITIONAL JUMP"| BB39
    BB27 -->|"CONDITIONAL JUMP"| BB36
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB33
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB35
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB31
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB29
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB37
    BB35 -->|"UNCONDITIONAL JUMP"| BB37
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33e7a0 | 0x33e7db | 15 |
| 1 | 0x33e7dc | 0x33e7eb | 4 |
| 2 | 0x33e7ec | 0x33e7ef | 1 |
| 3 | 0x33e7f0 | 0x33e7f7 | 2 |
| 4 | 0x33e7f8 | 0x33e807 | 4 |
| 5 | 0x33e808 | 0x33e80f | 2 |
| 6 | 0x33e810 | 0x33e81b | 3 |
| 7 | 0x33e81c | 0x33e823 | 2 |
| 8 | 0x33e824 | 0x33e82b | 2 |
| 9 | 0x33e82c | 0x33e837 | 3 |
| 10 | 0x33e838 | 0x33e84b | 5 |
| 11 | 0x33e84c | 0x33e857 | 3 |
| 12 | 0x33e858 | 0x33e877 | 8 |
| 13 | 0x33e878 | 0x33e87f | 2 |
| 14 | 0x33e880 | 0x33e887 | 2 |
| 15 | 0x33e888 | 0x33e88f | 2 |
| 16 | 0x33e890 | 0x33e897 | 2 |
| 17 | 0x33e898 | 0x33e89b | 1 |
| 18 | 0x33e89c | 0x33e8af | 5 |
| 19 | 0x33e8b0 | 0x33e8bb | 3 |
| 20 | 0x33e8bc | 0x33e8cb | 4 |
| 21 | 0x33e8cc | 0x33e8cf | 1 |
| 22 | 0x33e8d0 | 0x33e8df | 4 |
| 23 | 0x33e8e0 | 0x33e8e3 | 1 |
| 24 | 0x33e8e4 | 0x33e8ef | 3 |
| 25 | 0x33e8f0 | 0x33e8f7 | 2 |
| 26 | 0x33e8f8 | 0x33e91b | 9 |
| 27 | 0x33e91c | 0x33e923 | 2 |
| 28 | 0x33e924 | 0x33e927 | 1 |
| 29 | 0x33e928 | 0x33e92f | 2 |
| 30 | 0x33e930 | 0x33e937 | 2 |
| 31 | 0x33e938 | 0x33e943 | 3 |
| 32 | 0x33e944 | 0x33e953 | 4 |
| 33 | 0x33e954 | 0x33e967 | 5 |
| 34 | 0x33e968 | 0x33e96b | 1 |
| 35 | 0x33e96c | 0x33e973 | 2 |
| 36 | 0x33e974 | 0x33e977 | 1 |
| 37 | 0x33e978 | 0x33e98b | 5 |
| 38 | 0x33e98c | 0x33e98f | 1 |
| 39 | 0x33e990 | 0x33e99f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 2 | 9 |
| 4 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 26 | 30 |
| 23 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 22 | 36 |
| 35 | 37 |
| 33 | 38 |
| 22 | 39 |
| 22 | 40 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pRaster | void * |
| parameter | pImage | void * |
| parameter | flags | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x324020, 8) |
| call_arg | callee: (ram, 0x321680, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x321680, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLImageFindRasterFormat["_rwOpenGLImageFindRasterFormat"]
    _rwOpenGLGetRasterFormat_callee["_rwOpenGLGetRasterFormat"]
    _rwOpenGLImageFindRasterFormat -->|"call"| _rwOpenGLGetRasterFormat_callee
    _rwOpenGLGetMaxSupportedTextureSize_callee["_rwOpenGLGetMaxSupportedTextureSize"]
    _rwOpenGLImageFindRasterFormat -->|"call"| _rwOpenGLGetMaxSupportedTextureSize_callee
    _rwOpenGLGetMaxSupportedTextureSize_callee["_rwOpenGLGetMaxSupportedTextureSize"]
    _rwOpenGLImageFindRasterFormat -->|"call"| _rwOpenGLGetMaxSupportedTextureSize_callee
    _rwerror_callee["_rwerror"]
    _rwOpenGLImageFindRasterFormat -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    _rwOpenGLImageFindRasterFormat -->|"call"| RwErrorSet_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwOpenGLGetRasterFormat` | `—` | `0x324020` | `0x33e7d4` | No | Yes | _rwOpenGLGetRasterFormat |
| `_rwOpenGLGetMaxSupportedTextureSize` | `—` | `0x321680` | `0x33e7f8` | No | Yes | _rwOpenGLGetMaxSupportedTextureSize |
| `_rwOpenGLGetMaxSupportedTextureSize` | `—` | `0x321680` | `0x33e8d0` | No | Yes | _rwOpenGLGetMaxSupportedTextureSize |
| `_rwerror` | `—` | `0x32c620` | `0x33e904` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x33e910` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x921fc8` | — | — | DATA | No | Yes |
| `0x866e80` | — | — | INDIRECTION | No | Yes |
| `0x8883f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _rwOpenGLImageFindRasterFormat | — | WRITE | Yes | Yes |
