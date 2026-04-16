# Function: `CharsetProcessString`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38a478` |
| **Signature** | `RwInt32 CharsetProcessString(RwChar * string, RwUInt32 length, RtCharset * charSet, RwInt32 x, RwInt32 y, RwIm2DVertex * vertices, RwImVertexIndex * indices, RwImVertexIndex indexOffset, RwBool hideSpaces)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 188 |
| **Body Range** | `0x38a478` .. `0x38a767` |

## Function Metadata

**Comment:**

chrprint.cpp:38
DWARF DIE: 15eccf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38a478
 * Signature: RwInt32 CharsetProcessString(RwChar * string, RwUInt32 length, RtCharset * charSet, RwInt32 x, RwInt32 y, RwIm2DVertex * vertices, RwImVertexIndex * indices, RwImVertexIndex indexOffset, RwBool hideSpaces)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rtCharsetAtariFontGet @ 0x324d90 | (global)
 * CALLEE: RwIm2DGetNearScreenZ @ 0x320300 | (global)
 * TYPE: RwChar * | RwChar
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RtCharset * | RtCharset
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwIm2DVertex * | RwIm2DVertex
 * TYPE: RwImVertexIndex * | RwImVertexIndex
 * TYPE: typedef RwImVertexIndex RxVertexIndex | typedef RwImVertexIndex RxVertexIndex
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: /DWARF/rtcharse.h/RtCharsetDesc
pack()
Structure RtCharsetDesc {
   0   RwInt32   4   width   ""
    | /DWARF/rtcharse.h/RtCharsetDesc
pack()
Structure RtCharsetDesc {
   0   RwInt32   4   width   ""
   4   RwInt32   4   height   ""
   8   RwInt32   4   width_internal   ""
   12   RwInt32   4   height_internal   ""
   16   RwInt32   4   count   ""
   20   RwInt32   4   tilewidth   ""
   24   RwInt32   4   tileheight   ""
}
Length: 28 Alignment: 4
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: float | float
 */

/* chrprint.cpp:38
   DWARF DIE: 15eccf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwInt32 CharsetProcessString
                  (RwChar *string,RwUInt32 length,RtCharset *charSet,RwInt32 x,RwInt32 y,
                  RwIm2DVertex *vertices,RwImVertexIndex *indices,RwImVertexIndex indexOffset,
                  RwBool hideSpaces)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  RwImVertexIndex RVar10;
  int iVar11;
  uint uVar12;
  ulong uVar13;
  long lVar14;
  RwIm2DVertex *pRVar15;
  ulong uVar16;
  RwIm2DVertex *pRVar17;
  ulong uVar18;
  RwIm2DVertex *pRVar19;
  long lVar20;
  RwIm2DVertex *pRVar21;
  ulong uVar22;
  RwReal RVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  int iVar27;
  int iVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  RtCharsetDesc local_90;
  int local_74;
  
                    /* Unresolved local var: RwChar[2] space@[???]
                       Unresolved local var: RwInt32 rasHeight@[???]
                       Unresolved local var: RtCharsetDesc desc@[???]
                       Unresolved local var: RwCamera * camera@[???]
                       Unresolved local var: RwRaster * dest@[???]
                       Unresolved local var: RwInt32 rasWidth@[???]
                       Unresolved local var: RwReal nearScreenZ@[???]
                       Unresolved local var: RwUInt32 numDrawnChars@[???]
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RwRect rectQuad@[???]
                       Unresolved local var: RwReal yScale@[???]
                       Unresolved local var: RwReal xScale@[???]
                       Unresolved local var: RwReal recipCamZ@[???]
                       Unresolved local var: RwReal fOffsetU@[???]
                       Unresolved local var: RwReal fOffsetV@[???]
                       Unresolved local var: RwUInt32 index@[???]
                       Unresolved local var: RwRect rectUV@[???]
                       Unresolved local var: RwInt32 chHeight@[???]
                       Unresolved local var: RwInt32 chWidth@[???]
                       Unresolved local var: RwUInt32 j@[???] */
  uVar16 = (ulong)length;
  _rtCharsetAtariFontGet(&local_90,&local_74);
  iVar27 = charSet->width;
  iVar28 = charSet->height;
  lVar20 = *(long *)RwEngineInstance;
  lVar14 = *(long *)(lVar20 + 0x80);
  local_74 = *(int *)(lVar14 + 0x1c);
  iVar4 = *(int *)(lVar14 + 0x18);
  RVar23 = RwIm2DGetNearScreenZ();
  if (hideSpaces == 0) {
    _ZZL20CharsetProcessStringPKcjP8RwRasteriiP14RwOpenGLVertexPttiE5space_0 = '\x01';
  }
  iVar11 = 0;
  if (length != 0) {
    iVar11 = 0;
    iVar1 = local_90.height + y;
    uVar12 = 0;
    if (_ZZL20CharsetProcessStringPKcjP8RwRasteriiP14RwOpenGLVertexPttiE5space_0 == '\0') {
      uVar12 = 0x20;
    }
    iVar2 = 0;
    if (-1 < y) {
      iVar2 = y;
    }
    iVar3 = iVar1;
    if (local_74 <= iVar1) {
      iVar3 = local_74 + -1;
    }
    fVar24 = 1.0 / (float)iVar28;
    fVar25 = 1.0 / (float)iVar27;
    fVar26 = 1.0 / *(float *)(lVar20 + 0xa8);
    do {
      if (uVar12 != *string) {
        iVar27 = local_90.width + x;
        if ((0 < iVar27) && (x < iVar4 && (y < local_74 && 0 < iVar1))) {
          uVar6 = *string - 0x20;
          uVar9 = 0;
          if (local_90.tilewidth != 0) {
            uVar9 = uVar6 / (uint)local_90.tilewidth;
          }
          iVar7 = local_90.height_internal * uVar9 - (y & y >> 0x1f);
          iVar28 = local_90.height_internal * uVar9 + local_90.height;
          if (local_74 <= iVar1) {
            iVar28 = ((local_74 + -1) - iVar2) + iVar7;
          }
          iVar5 = (uVar6 - uVar9 * local_90.tilewidth) * local_90.width_internal;
          uVar6 = 0;
          if (-1 < x) {
            uVar6 = x;
          }
          iVar8 = iVar5 - (x & x >> 0x1f);
          uVar13 = (ulong)(uint)(iVar11 * 4);
          iVar5 = iVar5 + local_90.width;
          if (iVar4 <= iVar27) {
            iVar5 = ((iVar4 + -1) - uVar6) + iVar8;
          }
          pRVar15 = vertices + uVar13;
          pRVar17 = vertices + (iVar11 << 2 | 1);
          fVar29 = fVar24 * 0.5 + (float)iVar7 * fVar24;
          fVar30 = fVar25 * 0.5 + (float)iVar8 * fVar25;
          fVar31 = fVar24 * 0.5 + (float)iVar28 * fVar24;
          pRVar21 = vertices + (iVar11 << 2 | 2);
          if (iVar4 <= iVar27) {
            iVar27 = iVar4 + -1;
          }
          pRVar15->s = fVar30;
          pRVar15->t = fVar29;
          pRVar17->s = fVar30;
          pRVar17->t = fVar31;
          fVar30 = fVar25 * 0.5 + (float)iVar5 * fVar25;
          pRVar21->s = fVar30;
          pRVar21->t = fVar31;
          pRVar19 = vertices + (iVar11 << 2 | 3);
          pRVar19->s = fVar30;
          pRVar19->t = fVar29;
          pRVar15->x = (float)(int)uVar6 + 0.5;
          pRVar15->y = (float)iVar2 + 0.5;
          pRVar17->x = (float)(int)uVar6 + 0.5;
          pRVar17->y = (float)iVar3 + 0.5;
          uVar18 = uVar13 | 1;
          pRVar21->x = (float)iVar27 + 0.5;
          pRVar21->y = (float)iVar3 + 0.5;
          uVar22 = uVar13 | 2;
          pRVar19->x = (float)iVar27 + 0.5;
          pRVar19->y = (float)iVar2 + 0.5;
          uVar13 = uVar13 | 3;
          RVar10 = (short)(iVar11 * 4) + indexOffset;
          uVar6 = iVar11 * 6;
          pRVar15->z = RVar23;
          pRVar15->rhw = fVar26;
          pRVar15->r = 0xff;
          pRVar15->g = 0xff;
          pRVar15->b = 0xff;
          pRVar15->a = 0xff;
          vertices[uVar18].z = RVar23;
          vertices[uVar18].rhw = fVar26;
          pRVar15 = vertices + uVar18;
          pRVar15->r = 0xff;
          pRVar15->g = 0xff;
          pRVar15->b = 0xff;
          pRVar15->a = 0xff;
          vertices[uVar22].z = RVar23;
          vertices[uVar22].rhw = fVar26;
          pRVar15 = vertices + uVar22;
          pRVar15->r = 0xff;
          pRVar15->g = 0xff;
          pRVar15->b = 0xff;
          pRVar15->a = 0xff;
          vertices[uVar13].z = RVar23;
          vertices[uVar13].rhw = fVar26;
          pRVar15 = vertices + uVar13;
          pRVar15->r = 0xff;
          pRVar15->g = 0xff;
          pRVar15->b = 0xff;
          pRVar15->a = 0xff;
          indices[uVar6] = RVar10;
          indices[iVar11 * 6 | 1] = RVar10 + 1;
          iVar11 = iVar11 + 1;
          indices[uVar6 + 2] = RVar10 + 2;
          indices[uVar6 + 3] = RVar10;
          indices[uVar6 + 4] = RVar10 + 2;
          indices[uVar6 + 5] = RVar10 + 3;
        }
      }
      string = string + 1;
      uVar16 = uVar16 - 1;
      x = x + local_90.width;
    } while (uVar16 != 0);
  }
  return iVar11;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38a478` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x38a4a0` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x38a4ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x38a4c8` | **CALL** | `` | `(ram, 0x324d90, 8), (register, 0x8, 8), (unique, 0x23700, 8)` | Direct function call |
| 4 | `0x38a4c8` | **INDIRECT** | `(ram, 0x99b080, 1)` | `(ram, 0x99b080, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x38a4c8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x38a4c8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x38a4c8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x38a4c8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x38a4c8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x38a4c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x38a4d4` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 12 | `0x38a4d4` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 13 | `0x38a4d4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x38a4d4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x38a4dc` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0x100003d2, 8)` | Load value from memory address |
| 16 | `0x38a4dc` | **CAST** | `(unique, 0x100003d2, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 17 | `0x38a4e0` | **INT_ADD** | `(unique, 0x100003da, 8)` | `(register, 0x40e0, 8), (const, 0x80, 8)` | Integer addition |
| 18 | `0x38a4e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x38a4e0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003da, 8)` | Type cast without changing bit representation |
| 20 | `0x38a4e4` | **INT_ADD** | `(unique, 0x100003e2, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Integer addition |
| 21 | `0x38a4e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x38a4e4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003e2, 8)` | Type cast without changing bit representation |
| 23 | `0x38a4ec` | **INT_ADD** | `(unique, 0x100003ea, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 24 | `0x38a4ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x38a4ec` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003ea, 8)` | Type cast without changing bit representation |
| 26 | `0x38a4f0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320300, 8)` | Direct function call |
| 27 | `0x38a4f0` | **INDIRECT** | `(ram, 0x99b080, 1)` | `(ram, 0x99b080, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x38a4f0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x38a4f0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x38a4f0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x38a4f0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x38a4f0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x38a4f0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x48f00, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x38a4f0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x38a4f4` | **INT_ADD** | `(unique, 0x100003f2, 8)` | `(register, 0x40e0, 8), (const, 0xa8, 8)` | Integer addition |
| 36 | `0x38a4f4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x38a4f4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003f2, 8)` | Type cast without changing bit representation |
| 38 | `0x38a4f8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 39 | `0x38a4f8` | **CBRANCH** | `` | `(ram, 0x38a508, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 40 | `0x38a510` | **COPY** | `(ram, 0x99b080, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 41 | `0x38a518` | **INT_NOTEQUAL** | `(unique, 0x1000031b, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 42 | `0x38a518` | **CBRANCH** | `` | `(ram, 0x38a744, 1), (unique, 0x1000031b, 1)` | Conditional branch based on boolean condition |
| 43 | `0x38a518` | **COPY** | `(unique, 0x1000031c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 44 | `0x38a518` | **MULTIEQUAL** | `(unique, 0x10000320, 1)` | `(ram, 0x99b080, 1), (ram, 0x99b080, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x38a51c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 46 | `0x38a530` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000320, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 47 | `0x38a534` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(stack, 0xffffffffffffff74, 4), (register, 0x4020, 4)` | Integer addition |
| 48 | `0x38a538` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 49 | `0x38a538` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x38a538` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3b200, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x38a538` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 52 | `0x38a54c` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (register, 0x4020, 4)` | Signed integer less-than (<) |
| 53 | `0x38a55c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 54 | `0x38a560` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 55 | `0x38a560` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 56 | `0x38a560` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100003ca, 4), (unique, 0x100003ce, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x38a560` | **COPY** | `(unique, 0x100003ca, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 58 | `0x38a560` | **COPY** | `(unique, 0x100003ce, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 59 | `0x38a568` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x5120, 4)` | P-code operation |
| 60 | `0x38a570` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x5100, 4)` | P-code operation |
| 61 | `0x38a574` | **INT2FLOAT** | `(register, 0x50e0, 4)` | `(unique, 0x3b200, 4)` | P-code operation |
| 62 | `0x38a578` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 63 | `0x38a57c` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(stack, 0xffffffffffffff8c, 4), (unique, 0x23d00, 4)` | Signed integer less-than-or-equal (<=) |
| 64 | `0x38a57c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 65 | `0x38a57c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100003c2, 4), (unique, 0x100003c6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x38a57c` | **COPY** | `(unique, 0x100003c2, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 67 | `0x38a57c` | **COPY** | `(unique, 0x100003c6, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 68 | `0x38a584` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point division |
| 69 | `0x38a588` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point division |
| 70 | `0x38a58c` | **INT2FLOAT** | `(register, 0x5200, 4)` | `(unique, 0x3b200, 4)` | P-code operation |
| 71 | `0x38a590` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(register, 0x4020, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 72 | `0x38a590` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4020, 4), (unique, 0x8100, 4)` | Bitwise AND |
| 73 | `0x38a594` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 74 | `0x38a5a4` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point division |
| 75 | `0x38a5a8` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 76 | `0x38a5ac` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 77 | `0x38a5b0` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 78 | `0x38a5b4` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 79 | `0x38a5bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 80 | `0x38a5bc` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(register, 0x40c8, 8), (register, 0x4088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x38a5bc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x38a5bc` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x38a5bc` | **MULTIEQUAL** | `(unique, 0x1000003a, 4)` | `(register, 0x4018, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x38a5bc` | **MULTIEQUAL** | `(ram, 0x99b080, 1)` | `(unique, 0x10000320, 1), (ram, 0x99b080, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x38a5bc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x38a5c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (register, 0x4038, 4)` | Integer inequality comparison (!=) |
| 87 | `0x38a5c0` | **INT_ZEXT** | `(register, 0x4038, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 88 | `0x38a5c4` | **CBRANCH** | `` | `(ram, 0x38a734, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x38a5c8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(stack, 0xffffffffffffff70, 4), (unique, 0x1000003a, 4)` | Integer addition |
| 90 | `0x38a5d0` | **INT_SLESS** | `(unique, 0x5600, 1)` | `(unique, 0x1000003a, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 91 | `0x38a5d8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 92 | `0x38a5d8` | **CBRANCH** | `` | `(ram, 0x38a734, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 93 | `0x38a5e0` | **CBRANCH** | `` | `(ram, 0x38a734, 1), (unique, 0x100000e5, 1)` | Conditional branch based on boolean condition |
| 94 | `0x38a5e0` | **INT_SLESS** | `(unique, 0x100000a9, 1)` | `(register, 0x4020, 4), (stack, 0xffffffffffffff8c, 4)` | Signed integer less-than (<) |
| 95 | `0x38a5e0` | **INT_SLESS** | `(unique, 0x100000aa, 1)` | `(const, 0x0, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 96 | `0x38a5e0` | **BOOL_AND** | `(unique, 0x100000e5, 1)` | `(unique, 0x5600, 1), (unique, 0x100000e7, 1)` | Boolean AND |
| 97 | `0x38a5e0` | **BOOL_AND** | `(unique, 0x100000e7, 1)` | `(unique, 0x100000a9, 1), (unique, 0x100000aa, 1)` | Boolean AND |
| 98 | `0x38a5e4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4038, 4), (const, 0x20, 4)` | Integer subtraction |
| 99 | `0x38a5e8` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 100 | `0x38a5e8` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(stack, 0xffffffffffffff84, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 101 | `0x38a5e8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 102 | `0x38a5e8` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x78c00, 4), (unique, 0x100003fa, 4)` | Unsigned integer division |
| 103 | `0x38a5e8` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x38a5e8` | **CAST** | `(unique, 0x100003fa, 4)` | `(stack, 0xffffffffffffff84, 4)` | Type cast without changing bit representation |
| 105 | `0x38a5ec` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (stack, 0xffffffffffffff84, 4)` | Integer multiplication |
| 106 | `0x38a5ec` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x78c00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 107 | `0x38a5f0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(stack, 0xffffffffffffff7c, 4), (unique, 0x82b00, 4)` | Integer multiplication |
| 108 | `0x38a5f4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x55e00, 4), (stack, 0xffffffffffffff74, 4)` | Integer addition |
| 109 | `0x38a5f8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x55e00, 4), (unique, 0x24900, 4)` | Integer subtraction |
| 110 | `0x38a600` | **INT2FLOAT** | `(register, 0x5220, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 111 | `0x38a604` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (unique, 0x79a00, 4)` | Integer addition |
| 112 | `0x38a608` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(stack, 0xffffffffffffff8c, 4), (unique, 0x23d00, 4)` | Signed integer less-than-or-equal (<=) |
| 113 | `0x38a608` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 114 | `0x38a608` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100003ba, 4), (unique, 0x100003be, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x38a608` | **COPY** | `(unique, 0x100003ba, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 116 | `0x38a608` | **COPY** | `(unique, 0x100003be, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 117 | `0x38a60c` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x1000003a, 4)` | Signed integer less-than (<) |
| 118 | `0x38a610` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x1000003a, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 119 | `0x38a610` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x1000003a, 4), (unique, 0x8100, 4)` | Bitwise AND |
| 120 | `0x38a614` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x55700, 4), (stack, 0xffffffffffffff78, 4)` | Integer multiplication |
| 121 | `0x38a618` | **INT2FLOAT** | `(register, 0x5260, 4)` | `(unique, 0x3b200, 4)` | P-code operation |
| 122 | `0x38a61c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 123 | `0x38a61c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 124 | `0x38a61c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100003b2, 4), (unique, 0x100003b6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x38a61c` | **COPY** | `(unique, 0x100003b2, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 126 | `0x38a61c` | **COPY** | `(unique, 0x100003b6, 4)` | `(unique, 0x1000003a, 4)` | Direct copy/assignment of a value |
| 127 | `0x38a620` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x55e00, 4), (unique, 0x24900, 4)` | Integer subtraction |
| 128 | `0x38a624` | **INT2FLOAT** | `(register, 0x5280, 4)` | `(unique, 0x100003fe, 4)` | P-code operation |
| 129 | `0x38a624` | **CAST** | `(unique, 0x100003fe, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 130 | `0x38a628` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 131 | `0x38a630` | **INT2FLOAT** | `(register, 0x5240, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 132 | `0x38a634` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (unique, 0x79a00, 4)` | Integer addition |
| 133 | `0x38a638` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x55e00, 4), (stack, 0xffffffffffffff70, 4)` | Integer addition |
| 134 | `0x38a640` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer multiplication |
| 135 | `0x38a640` | **INT_ZEXT** | `(register, 0x4038, 8)` | `(unique, 0x10000402, 4)` | Zero-extend integer to a larger bit-width |
| 136 | `0x38a640` | **CAST** | `(unique, 0x10000402, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 137 | `0x38a648` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x48f00, 4), (unique, 0x23d00, 4)` | Signed integer less-than-or-equal (<=) |
| 138 | `0x38a648` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 139 | `0x38a648` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100003aa, 4), (unique, 0x100003ae, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x38a648` | **COPY** | `(unique, 0x100003aa, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 141 | `0x38a648` | **COPY** | `(unique, 0x100003ae, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 142 | `0x38a64c` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x10000072, 4), (const, 0x1, 4)` | Bitwise OR |
| 143 | `0x38a64c` | **INT_LEFT** | `(unique, 0x10000072, 4)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Left bit shift |
| 144 | `0x38a654` | **INT2FLOAT** | `(register, 0x52a0, 4)` | `(unique, 0x3b200, 4)` | P-code operation |
| 145 | `0x38a658` | **PTRADD** | `(register, 0x40b8, 8)` | `(register, 0x4028, 8), (register, 0x4038, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x38a65c` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x1000007e, 4), (const, 0x2, 4)` | Bitwise OR |
| 147 | `0x38a65c` | **INT_LEFT** | `(unique, 0x1000007e, 4)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Left bit shift |
| 148 | `0x38a660` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x28400, 4)` | Zero-extend integer to a larger bit-width |
| 149 | `0x38a660` | **PTRADD** | `(register, 0x40c8, 8)` | `(register, 0x4028, 8), (unique, 0x83300, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x38a664` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 151 | `0x38a664` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 152 | `0x38a668` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 153 | `0x38a668` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 154 | `0x38a66c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 155 | `0x38a66c` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 156 | `0x38a670` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x28400, 4)` | Zero-extend integer to a larger bit-width |
| 157 | `0x38a670` | **PTRADD** | `(register, 0x40e0, 8)` | `(register, 0x4028, 8), (unique, 0x83300, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x38a674` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x48f00, 4), (unique, 0x23d00, 4)` | Signed integer less-than-or-equal (<=) |
| 159 | `0x38a674` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 160 | `0x38a674` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100003a2, 4), (unique, 0x100003a6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x38a674` | **COPY** | `(unique, 0x100003a2, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 162 | `0x38a674` | **COPY** | `(unique, 0x100003a6, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 163 | `0x38a678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5240, 4)` | Store value to memory address |
| 164 | `0x38a678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5220, 4)` | Store value to memory address |
| 165 | `0x38a678` | **INDIRECT** | `(ram, 0x99b080, 1)` | `(ram, 0x99b080, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x38a678` | **INDIRECT** | `(ram, 0x99b080, 1)` | `(ram, 0x99b080, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x38a678` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x38a678` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x38a678` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40b8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x38a678` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x38a67c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5240, 4)` | Store value to memory address |
| 172 | `0x38a67c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5260, 4)` | Store value to memory address |
| 173 | `0x38a67c` | **INDIRECT** | `(ram, 0x99b080, 1)` | `(ram, 0x99b080, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x38a67c` | **INDIRECT** | `(ram, 0x99b080, 1)` | `(ram, 0x99b080, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x38a67c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x38a67c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x38a67c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40c8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x38a67c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x40c8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x38a680` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 180 | `0x38a680` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 181 | `0x38a684` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x1000008a, 4), (const, 0x3, 4)` | Bitwise OR |
| 182 | `0x38a684` | **INT_LEFT** | `(unique, 0x1000008a, 4)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Left bit shift |
| 183 | `0x38a688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5240, 4)` | Store value to memory address |
| 184 | `0x38a688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5260, 4)` | Store value to memory address |
| 185 | `0x38a688` | **INDIRECT** | `(ram, 0x99b080, 1)` | `(ram, 0x99b080, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x38a688` | **INDIRECT** | `(ram, 0x99b080, 1)` | `(ram, 0x99b080, 1), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x38a688` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x38a688` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x38a688` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40e0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x38a688` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x40e0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x38a68c` | **INT2FLOAT** | `(register, 0x5260, 4)` | `(unique, 0x3b200, 4)` | P-code operation |
| 192 | `0x38a690` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x28400, 4)` | Zero-extend integer to a larger bit-width |
| 193 | `0x38a690` | **PTRADD** | `(register, 0x40d8, 8)` | `(register, 0x4028, 8), (unique, 0x83300, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x38a694` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 195 | `0x38a698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5240, 4)` | Store value to memory address |
| 196 | `0x38a698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5220, 4)` | Store value to memory address |
| 197 | `0x38a698` | **INDIRECT** | `(ram, 0x99b080, 1)` | `(ram, 0x99b080, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x38a698` | **INDIRECT** | `(ram, 0x99b080, 1)` | `(ram, 0x99b080, 1), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x38a698` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x38a698` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x38a698` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40d8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x38a698` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x40d8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x38a69c` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5260, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 204 | `0x38a6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000173, 8), (register, 0x5280, 4)` | Store value to memory address |
| 205 | `0x38a6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 206 | `0x38a6a8` | **INDIRECT** | `(ram, 0x99b080, 1)` | `(ram, 0x99b080, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x38a6a8` | **INDIRECT** | `(ram, 0x99b080, 1)` | `(ram, 0x99b080, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x38a6a8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x38a6a8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x38a6a8` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x38a6a8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x38a6ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000183, 8), (register, 0x5280, 4)` | Store value to memory address |
| 213 | `0x38a6ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5200, 4)` | Store value to memory address |
| 214 | `0x38a6ac` | **INDIRECT** | `(ram, 0x99b080, 1)` | `(ram, 0x99b080, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x38a6ac` | **INDIRECT** | `(ram, 0x99b080, 1)` | `(ram, 0x99b080, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x38a6ac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x38a6ac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x38a6ac` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x38a6ac` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x40c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x38a6b0` | **INT_OR** | `(register, 0x40c8, 8)` | `(register, 0x4038, 8), (const, 0x1, 8)` | Bitwise OR |
| 221 | `0x38a6b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000193, 8), (register, 0x5220, 4)` | Store value to memory address |
| 222 | `0x38a6b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5200, 4)` | Store value to memory address |
| 223 | `0x38a6b4` | **INDIRECT** | `(ram, 0x99b080, 1)` | `(ram, 0x99b080, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x38a6b4` | **INDIRECT** | `(ram, 0x99b080, 1)` | `(ram, 0x99b080, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x38a6b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x38a6b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x38a6b4` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x38a6b4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x40e0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x38a6b8` | **INT_OR** | `(register, 0x40e0, 8)` | `(register, 0x4038, 8), (const, 0x2, 8)` | Bitwise OR |
| 230 | `0x38a6bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a3, 8), (register, 0x5220, 4)` | Store value to memory address |
| 231 | `0x38a6bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 232 | `0x38a6bc` | **INDIRECT** | `(ram, 0x99b080, 1)` | `(ram, 0x99b080, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x38a6bc` | **INDIRECT** | `(ram, 0x99b080, 1)` | `(ram, 0x99b080, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x38a6bc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x38a6bc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x38a6bc` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x38a6bc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x40d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x38a6c0` | **INT_OR** | `(register, 0x40d8, 8)` | `(register, 0x4038, 8), (const, 0x3, 8)` | Bitwise OR |
| 239 | `0x38a6c4` | **INT_ADD** | `(unique, 0x100000d3, 2)` | `(unique, 0x100000ef, 2), (register, 0x4038, 2)` | Integer addition |
| 240 | `0x38a6c8` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x10000096, 4), (const, 0x1, 4)` | Bitwise OR |
| 241 | `0x38a6c8` | **INT_MULT** | `(unique, 0x10000096, 4)` | `(register, 0x4000, 4), (const, 0x6, 4)` | Integer multiplication |
| 242 | `0x38a6cc` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4000, 4), (const, 0x6, 4)` | Integer multiplication |
| 243 | `0x38a6dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 244 | `0x38a6dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 245 | `0x38a6dc` | **INDIRECT** | `(ram, 0x99b080, 1)` | `(ram, 0x99b080, 1), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x38a6dc` | **INDIRECT** | `(ram, 0x99b080, 1)` | `(ram, 0x99b080, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x38a6dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x38a6dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x38a6dc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x38a6dc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x40b8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x38a6e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000322, 8), (const, 0xff, 1)` | Store value to memory address |
| 252 | `0x38a6e0` | **INDIRECT** | `(ram, 0x99b080, 1)` | `(ram, 0x99b080, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x38a6e0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x38a6e0` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(register, 0x40b8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x38a6e0` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(register, 0x40b8, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x38a6e0` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(register, 0x40b8, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x38a6e0` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(register, 0x40b8, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x38a6e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000032a, 8), (const, 0xff, 1)` | Store value to memory address |
| 259 | `0x38a6e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000332, 8), (const, 0xff, 1)` | Store value to memory address |
| 260 | `0x38a6e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000033a, 8), (const, 0xff, 1)` | Store value to memory address |
| 261 | `0x38a6e4` | **INT_ADD** | `(unique, 0x74c00, 2)` | `(unique, 0x100000d3, 2), (const, 0x1, 2)` | Integer addition |
| 262 | `0x38a6e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 263 | `0x38a6e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 264 | `0x38a6e8` | **INDIRECT** | `(ram, 0x99b080, 1)` | `(ram, 0x99b080, 1), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x38a6e8` | **INDIRECT** | `(ram, 0x99b080, 1)` | `(ram, 0x99b080, 1), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x38a6e8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x38a6e8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x38a6e8` | **PTRADD** | `(unique, 0x1000025b, 8)` | `(register, 0x4028, 8), (register, 0x40c8, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x38a6e8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000025b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x38a6e8` | **PTRADD** | `(unique, 0x1000026b, 8)` | `(register, 0x4028, 8), (register, 0x40c8, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x38a6e8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000026b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x38a6ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000342, 8), (const, 0xff, 1)` | Store value to memory address |
| 273 | `0x38a6ec` | **INDIRECT** | `(ram, 0x99b080, 1)` | `(ram, 0x99b080, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x38a6ec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x38a6ec` | **PTRADD** | `(unique, 0x1000027b, 8)` | `(register, 0x4028, 8), (register, 0x40c8, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x38a6ec` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(unique, 0x1000027b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x38a6ec` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(unique, 0x1000027b, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x38a6ec` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(unique, 0x1000027b, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x38a6ec` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(unique, 0x1000027b, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x38a6ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000034a, 8), (const, 0xff, 1)` | Store value to memory address |
| 281 | `0x38a6ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000352, 8), (const, 0xff, 1)` | Store value to memory address |
| 282 | `0x38a6ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000035a, 8), (const, 0xff, 1)` | Store value to memory address |
| 283 | `0x38a6f0` | **INT_ADD** | `(unique, 0x74c00, 2)` | `(unique, 0x100000d3, 2), (const, 0x2, 2)` | Integer addition |
| 284 | `0x38a6f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 285 | `0x38a6f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 286 | `0x38a6f4` | **INDIRECT** | `(ram, 0x99b080, 1)` | `(ram, 0x99b080, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x38a6f4` | **INDIRECT** | `(ram, 0x99b080, 1)` | `(ram, 0x99b080, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x38a6f4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x38a6f4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x38a6f4` | **PTRADD** | `(unique, 0x1000028b, 8)` | `(register, 0x4028, 8), (register, 0x40e0, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 291 | `0x38a6f4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000028b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x38a6f4` | **PTRADD** | `(unique, 0x1000029b, 8)` | `(register, 0x4028, 8), (register, 0x40e0, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x38a6f4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000029b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x38a6f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000362, 8), (const, 0xff, 1)` | Store value to memory address |
| 295 | `0x38a6f8` | **INDIRECT** | `(ram, 0x99b080, 1)` | `(ram, 0x99b080, 1), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x38a6f8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x38a6f8` | **PTRADD** | `(unique, 0x100002ab, 8)` | `(register, 0x4028, 8), (register, 0x40e0, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x38a6f8` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(unique, 0x100002ab, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x38a6f8` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(unique, 0x100002ab, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x38a6f8` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(unique, 0x100002ab, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x38a6f8` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(unique, 0x100002ab, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x38a6f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000036a, 8), (const, 0xff, 1)` | Store value to memory address |
| 303 | `0x38a6f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000372, 8), (const, 0xff, 1)` | Store value to memory address |
| 304 | `0x38a6f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000037a, 8), (const, 0xff, 1)` | Store value to memory address |
| 305 | `0x38a6fc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x2, 4)` | Integer addition |
| 306 | `0x38a700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 307 | `0x38a700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 308 | `0x38a700` | **INDIRECT** | `(ram, 0x99b080, 1)` | `(ram, 0x99b080, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x38a700` | **INDIRECT** | `(ram, 0x99b080, 1)` | `(ram, 0x99b080, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x38a700` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x38a700` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x38a700` | **PTRADD** | `(unique, 0x100002bb, 8)` | `(register, 0x4028, 8), (register, 0x40d8, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 313 | `0x38a700` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x38a700` | **PTRADD** | `(unique, 0x100002cb, 8)` | `(register, 0x4028, 8), (register, 0x40d8, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 315 | `0x38a700` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100002cb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x38a704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000382, 8), (const, 0xff, 1)` | Store value to memory address |
| 317 | `0x38a704` | **INDIRECT** | `(ram, 0x99b080, 1)` | `(ram, 0x99b080, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x38a704` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x38a704` | **PTRADD** | `(unique, 0x100002db, 8)` | `(register, 0x4028, 8), (register, 0x40d8, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x38a704` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(unique, 0x100002db, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x38a704` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(unique, 0x100002db, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x38a704` | **PTRSUB** | `(unique, 0x10000392, 8)` | `(unique, 0x100002db, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x38a704` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(unique, 0x100002db, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x38a704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000038a, 8), (const, 0xff, 1)` | Store value to memory address |
| 325 | `0x38a704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000392, 8), (const, 0xff, 1)` | Store value to memory address |
| 326 | `0x38a704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000039a, 8), (const, 0xff, 1)` | Store value to memory address |
| 327 | `0x38a708` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Integer addition |
| 328 | `0x38a70c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 329 | `0x38a70c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100000d3, 2)` | Store value to memory address |
| 330 | `0x38a70c` | **INDIRECT** | `(ram, 0x99b080, 1)` | `(ram, 0x99b080, 1), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x38a70c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x38a70c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4030, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 333 | `0x38a710` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x28400, 4)` | Zero-extend integer to a larger bit-width |
| 334 | `0x38a710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 335 | `0x38a710` | **INDIRECT** | `(ram, 0x99b080, 1)` | `(ram, 0x99b080, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x38a710` | **SUBPIECE** | `(unique, 0x100000ef, 2)` | `(unique, 0x4fd00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 337 | `0x38a710` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x38a710` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4030, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 339 | `0x38a714` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x4, 4)` | Integer addition |
| 340 | `0x38a718` | **INT_ADD** | `(unique, 0x74c00, 2)` | `(unique, 0x100000d3, 2), (const, 0x3, 2)` | Integer addition |
| 341 | `0x38a71c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x5, 4)` | Integer addition |
| 342 | `0x38a720` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 343 | `0x38a724` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 344 | `0x38a724` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 345 | `0x38a724` | **INDIRECT** | `(ram, 0x99b080, 1)` | `(ram, 0x99b080, 1), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x38a724` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x38a724` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4030, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x38a728` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 349 | `0x38a728` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100000d3, 2)` | Store value to memory address |
| 350 | `0x38a728` | **INDIRECT** | `(ram, 0x99b080, 1)` | `(ram, 0x99b080, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x38a728` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x38a728` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4030, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x38a72c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 354 | `0x38a72c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 355 | `0x38a72c` | **INDIRECT** | `(ram, 0x99b080, 1)` | `(ram, 0x99b080, 1), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x38a72c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x38a72c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4030, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 358 | `0x38a730` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 359 | `0x38a730` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 360 | `0x38a730` | **INDIRECT** | `(ram, 0x99b080, 1)` | `(ram, 0x99b080, 1), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x38a730` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x38a730` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4030, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 363 | `0x38a734` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x38a734` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x38a734` | **MULTIEQUAL** | `(ram, 0x99b080, 1)` | `(ram, 0x99b080, 1), (ram, 0x99b080, 1), (ram, 0x99b080, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x38a734` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x38a738` | **INT_SUB** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (const, 0x1, 8)` | Integer subtraction |
| 368 | `0x38a73c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x1000003a, 4), (stack, 0xffffffffffffff70, 4)` | Integer addition |
| 369 | `0x38a740` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 370 | `0x38a740` | **CBRANCH** | `` | `(ram, 0x38a5bc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 371 | `0x38a744` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x1000031c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x38a744` | **MULTIEQUAL** | `(ram, 0x99b080, 1)` | `(ram, 0x99b080, 1), (unique, 0x10000320, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x38a744` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x38a764` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 375 | `0x38a764` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 376 | `0x38a764` | **COPY** | `(ram, 0x99b080, 1)` | `(ram, 0x99b080, 1)` | Direct copy/assignment of a value |
| 377 | `0x38a764` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| INT2FLOAT | P-code operation |
| INT_SUB | Integer subtraction |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| FLOAT_DIV | Floating-point division |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_AND | Bitwise AND |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| BOOL_AND | Boolean AND |
| INT_DIV | Unsigned integer division |
| INT_MULT | Integer multiplication |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| string | (unique, 0x23700, 8) | ? | — | 822 | 1300 | 478 |
| string | (register, 0x4000, 8) | ? | — | 1300 | 1300 | 0 |
| string | (register, 0x40b0, 8) | ? | — | 359 | 1300 | 941 |
| length | (register, 0x4008, 4) | ? | — | 51 | 843 | 792 |
| charSet | (register, 0x4010, 8) | ? | — | 1945 | 1946 | 1 |
| x | (unique, 0x23d00, 4) | ? | — | 830 | 1714 | 884 |
| x | (unique, 0x1000003a, 4) | ? | — | 374 | 2049 | 1675 |
| x | (register, 0x4018, 4) | ? | — | 1714 | 1714 | 0 |
| y | (register, 0x4020, 4) | ? | — | 197 | 2055 | 1858 |
| vertices | (register, 0x4028, 8) | ? | — | 1947 | 2004 | 57 |
| indices | (register, 0x4030, 8) | ? | — | 2006 | 2011 | 5 |
| indexOffset | (register, 0x4038, 2) | ? | — | 674 | 674 | 0 |
| hideSpaces | (stack, 0x0, 4) | ? | — | 106 | 106 | 0 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 316 | 991 | 675 |
| iVar3 | (unique, 0x100003c2, 4) | ? | — | 991 | 2052 | 1061 |
| iVar3 | (unique, 0x100003c6, 4) | ? | — | 991 | 2053 | 1062 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 96 | 584 | 488 |
| iVar1 | (unique, 0x23d00, 4) | ? | — | 197 | 2052 | 1855 |
| iVar2 | (unique, 0x3b200, 4) | ? | — | 289 | 992 | 703 |
| iVar2 | (unique, 0x100003ca, 4) | ? | — | 992 | 2054 | 1062 |
| iVar2 | (unique, 0x100003ce, 4) | ? | — | 992 | 2055 | 1063 |
| iVar7 | (unique, 0x79a00, 4) | ? | — | 424 | 443 | 19 |
| iVar8 | (unique, 0x79a00, 4) | ? | — | 478 | 496 | 18 |
| iVar5 | (unique, 0x3b200, 4) | ? | — | 544 | 986 | 442 |
| iVar5 | (unique, 0x55e00, 4) | ? | — | 465 | 503 | 38 |
| iVar5 | (unique, 0x100003aa, 4) | ? | — | 986 | 2046 | 1060 |
| iVar5 | (unique, 0x100003ae, 4) | ? | — | 986 | 2047 | 1061 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 485 | 2062 | 1577 |
| uVar6 | (unique, 0x4fd00, 4) | ? | — | 695 | 784 | 89 |
| uVar6 | (unique, 0x78c00, 4) | ? | — | 405 | 413 | 8 |
| uVar6 | (unique, 0x100003b2, 4) | ? | — | 987 | 2048 | 1061 |
| uVar6 | (unique, 0x100003b6, 4) | ? | — | 987 | 2049 | 1062 |
| iVar11 | (unique, 0x22f00, 4) | ? | — | 791 | 1680 | 889 |
| iVar11 | (unique, 0x1000031c, 4) | ? | — | 1678 | 2013 | 335 |
| iVar11 | (register, 0x4000, 4) | ? | — | 1113 | 1678 | 565 |
| iVar11 | (register, 0x4000, 4) | ? | — | 1678 | 1682 | 4 |
| iVar11 | (register, 0x4000, 4) | ? | — | 516 | 1763 | 1247 |
| iVar11 | (register, 0x4000, 4) | ? | — | 1677 | 1682 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1845 | 1845 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1845 | 1846 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 374 | 1846 | 1472 |
| uVar12 | (unique, 0x3b200, 4) | ? | — | 365 | 993 | 628 |
| uVar12 | (unique, 0x3b200, 4) | ? | — | 203 | 993 | 790 |
| uVar12 | (register, 0x4010, 4) | ? | — | 993 | 1134 | 141 |
| uVar9 | (unique, 0x82b00, 4) | ? | — | 412 | 1038 | 626 |
| uVar9 | (unique, 0x82b00, 4) | ? | — | 407 | 1038 | 631 |
| uVar9 | (unique, 0x82b00, 4) | ? | — | 410 | 1038 | 628 |
| RVar10 | (unique, 0x100000d3, 2) | ? | — | 674 | 806 | 132 |
| local_74 | (unique, 0x48f00, 4) | ? | — | 91 | 1856 | 1765 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 257 | 1856 | 1599 |
| pRVar15 | (unique, 0x1000027b, 8) | ? | — | 1992 | 2026 | 34 |
| pRVar15 | (unique, 0x100002ab, 8) | ? | — | 1998 | 2033 | 35 |
| pRVar15 | (unique, 0x100002db, 8) | ? | — | 2004 | 2040 | 36 |
| pRVar15 | (register, 0x40b8, 8) | ? | — | 1947 | 2019 | 72 |
| uVar16 | (register, 0x4088, 8) | ? | — | 826 | 1276 | 450 |
| uVar16 | (register, 0x4088, 8) | ? | — | 826 | 1276 | 450 |
| uVar16 | (register, 0x40c8, 8) | ? | — | 51 | 1276 | 1225 |
| uVar13 | (register, 0x4038, 8) | ? | — | 517 | 1947 | 1430 |
| uVar13 | (register, 0x40d8, 8) | ? | — | 670 | 2004 | 1334 |
| lVar14 | (register, 0x4040, 8) | ? | — | 89 | 95 | 6 |
| pRVar19 | (register, 0x40d8, 8) | ? | — | 1956 | 1966 | 10 |
| lVar20 | (register, 0x40e0, 8) | ? | — | 87 | 100 | 13 |
| pRVar17 | (register, 0x40c8, 8) | ? | — | 1948 | 1962 | 14 |
| uVar18 | (register, 0x40c8, 8) | ? | — | 660 | 1992 | 1332 |
| RVar23 | (register, 0x5000, 4) | ? | — | 99 | 743 | 644 |
| fVar24 | (register, 0x5040, 4) | ? | — | 306 | 578 | 272 |
| pRVar21 | (register, 0x40e0, 8) | ? | — | 1949 | 1964 | 15 |
| uVar22 | (register, 0x40e0, 8) | ? | — | 665 | 1998 | 1333 |
| iVar27 | (unique, 0x23d00, 4) | ? | — | 374 | 2044 | 1670 |
| iVar27 | (unique, 0x3b200, 4) | ? | — | 620 | 984 | 364 |
| iVar27 | (unique, 0x100003a2, 4) | ? | — | 984 | 2044 | 1060 |
| iVar27 | (unique, 0x100003a6, 4) | ? | — | 984 | 2045 | 1061 |
| iVar27 | (register, 0x5100, 4) | ? | — | 73 | 284 | 211 |
| iVar28 | (unique, 0x3b200, 4) | ? | — | 467 | 988 | 521 |
| iVar28 | (unique, 0x100003ba, 4) | ? | — | 988 | 2050 | 1062 |
| iVar28 | (unique, 0x100003be, 4) | ? | — | 988 | 2051 | 1063 |
| iVar28 | (register, 0x5120, 4) | ? | — | 79 | 274 | 195 |
| fVar25 | (register, 0x5060, 4) | ? | — | 311 | 597 | 286 |
| fVar26 | (register, 0x5080, 4) | ? | — | 332 | 745 | 413 |
| fVar31 | (register, 0x5260, 4) | ? | — | 579 | 619 | 40 |
| fVar29 | (register, 0x5220, 4) | ? | — | 575 | 637 | 62 |
| fVar30 | (register, 0x5240, 4) | ? | — | 577 | 594 | 17 |
| fVar30 | (register, 0x5240, 4) | ? | — | 598 | 635 | 37 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| string | RwChar * | 3 |
| length | typedef RwUInt32 dword | 1 |
| charSet | RtCharset * | 1 |
| x | typedef RwInt32 sdword | 3 |
| y | typedef RwInt32 sdword | 1 |
| vertices | RwIm2DVertex * | 1 |
| indices | RwImVertexIndex * | 1 |
| indexOffset | typedef RwImVertexIndex RxVertexIndex | 1 |
| hideSpaces | typedef RwBool RwInt32 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar11 | int | (register, 0x4000, 4) |
| iVar11 | int | (register, 0x4000, 4) |
| iVar11 | int | (register, 0x4000, 4) |
| iVar11 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| string | (register, 0x40b0, 8) | 0x38a5bc | LOAD@0x38a5bc, PTRADD@0x38a734 |
| x | (unique, 0x1000003a, 4) | 0x38a5bc | INT_ADD@0x38a5c8, INT_SLESS@0x38a5d0, INT_SLESS@0x38a60c, INT_SRIGHT@0x38a610, INT_AND@... |
| iVar3 | (unique, 0x3b200, 4) | 0x38a57c | INT2FLOAT@0x38a58c |
| iVar2 | (unique, 0x3b200, 4) | 0x38a560 | INT2FLOAT@0x38a574, INT_SUB@0x38a578 |
| iVar5 | (unique, 0x3b200, 4) | 0x38a648 | INT2FLOAT@0x38a654 |
| uVar6 | (unique, 0x3b200, 4) | 0x38a61c | CAST@0x38a624, INT_SUB@0x38a628 |
| iVar11 | (register, 0x4000, 4) | 0x38a744 | COPY@0x38a764 |
| iVar11 | (register, 0x4000, 4) | 0x38a734 | MULTIEQUAL@0x38a5bc, MULTIEQUAL@0x38a744 |
| iVar11 | (register, 0x4000, 4) | 0x38a5bc | INT_MULT@0x38a640, INT_LEFT@0x38a64c, INT_LEFT@0x38a65c, INT_LEFT@0x38a684, INT_MULT@0x... |
| uVar12 | (unique, 0x3b200, 4) | 0x38a538 | INT_NOTEQUAL@0x38a5c0 |
| uVar9 | (unique, 0x82b00, 4) | 0x38a5e8 | INT_MULT@0x38a5ec, INT_MULT@0x38a5f0 |
| uVar16 | (register, 0x4088, 8) | 0x38a5bc | INT_SUB@0x38a738 |
| iVar27 | (unique, 0x3b200, 4) | 0x38a674 | INT2FLOAT@0x38a68c |
| iVar28 | (unique, 0x3b200, 4) | 0x38a608 | INT2FLOAT@0x38a618 |

### SSA Def-Use Graph

Nodes: 83 | Edges: 279

## Decompiler AST

Nodes: 783 | Edges: 782

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38a478 | — |
| block_1 | BlockNode | B1 | 0x38a508 | — |
| block_2 | BlockNode | B2 | 0x38a518 | — |
| block_3 | BlockNode | B3 | 0x38a51c | — |
| block_4 | BlockNode | B4 | 0x38a538 | — |
| block_5 | BlockNode | B5 | 0x38a538 | — |
| block_6 | BlockNode | B6 | 0x38a560 | — |
| block_7 | BlockNode | B7 | 0x38a560 | — |
| block_8 | BlockNode | B8 | 0x38a57c | — |
| block_9 | BlockNode | B9 | 0x38a57c | — |
| block_10 | BlockNode | B10 | 0x38a5bc | — |
| block_11 | BlockNode | B11 | 0x38a5c8 | — |
| block_12 | BlockNode | B12 | 0x38a5dc | — |
| block_13 | BlockNode | B13 | 0x38a5e4 | — |
| block_14 | BlockNode | B14 | 0x38a5e8 | — |
| block_15 | BlockNode | B15 | 0x38a5e8 | — |
| block_16 | BlockNode | B16 | 0x38a608 | — |
| block_17 | BlockNode | B17 | 0x38a608 | — |
| block_18 | BlockNode | B18 | 0x38a61c | — |
| block_19 | BlockNode | B19 | 0x38a61c | — |
| block_20 | BlockNode | B20 | 0x38a648 | — |
| block_21 | BlockNode | B21 | 0x38a648 | — |
| block_22 | BlockNode | B22 | 0x38a674 | — |
| block_23 | BlockNode | B23 | 0x38a674 | — |
| block_24 | BlockNode | B24 | 0x38a734 | — |
| block_25 | BlockNode | B25 | 0x38a744 | — |
| stmt_0 | StmtNode | assignment | 0x38a478 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x38a4a0 | 1 |
| expr_3 | ExprNode | (register, 0x40c8, 8) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x38a4ac | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | — | — |
| stmt_6 | StmtNode | call | 0x38a4c8 | 3 |
| expr_7 | ExprNode | None (ram, 0x324d90, 8), (register, 0x8, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x38a4c8 | 4 |
| expr_9 | ExprNode | (ram, 0x99b080, 1) (ram, 0x99b080, 1), (const, 0x44, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x38a4c8 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x44, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x38a4c8 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x44, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x38a4c8 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x44, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x38a4c8 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x44, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x38a4c8 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x44, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x38a4c8 | 10 |
| expr_21 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x44, 4) | — | — |
| stmt_22 | StmtNode | load | 0x38a4d4 | 11 |
| expr_23 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_24 | StmtNode | load | 0x38a4d4 | 12 |
| expr_25 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x38a4d4 | 13 |
| expr_27 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x38a4d4 | 14 |
| expr_29 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4010, 8), (const, 0x1c, 8) | — | — |
| stmt_30 | StmtNode | load | 0x38a4dc | 15 |
| expr_31 | ExprNode | (register, 0x40e0, 8) (const, 0x1b1, 4), (unique, 0x100003d2, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x38a4dc | 16 |
| expr_33 | ExprNode | (unique, 0x100003d2, 8) (ram, 0x99a358, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x38a4e0 | 17 |
| expr_35 | ExprNode | (unique, 0x100003da, 8) (register, 0x40e0, 8), (const, 0x80, 8) | — | — |
| stmt_36 | StmtNode | load | 0x38a4e0 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x38a4e0 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003da, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x38a4e4 | 20 |
| expr_41 | ExprNode | (unique, 0x100003e2, 8) (register, 0x4040, 8), (const, 0x1c, 8) | — | — |
| stmt_42 | StmtNode | load | 0x38a4e4 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x38a4e4 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003e2, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x38a4ec | 23 |
| expr_47 | ExprNode | (unique, 0x100003ea, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | load | 0x38a4ec | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x38a4ec | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003ea, 8) | — | — |
| stmt_52 | StmtNode | call | 0x38a4f0 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (ram, 0x320300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x38a4f0 | 27 |
| expr_55 | ExprNode | (ram, 0x99b080, 1) (ram, 0x99b080, 1), (const, 0x63, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x38a4f0 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x63, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x38a4f0 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x63, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x38a4f0 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x63, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x38a4f0 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x63, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x38a4f0 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x63, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x38a4f0 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff8c, 4) (unique, 0x48f00, 4), (const, 0x63, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x38a4f0 | 34 |
| expr_69 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x63, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x38a4f4 | 35 |
| expr_71 | ExprNode | (unique, 0x100003f2, 8) (register, 0x40e0, 8), (const, 0xa8, 8) | — | — |
| stmt_72 | StmtNode | load | 0x38a4f4 | 36 |
| expr_73 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x38a4f4 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003f2, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x38a4f8 | 38 |
| expr_77 | ExprNode | (unique, 0x31500, 1) (stack, 0x0, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x38a4f8 | 39 |
| expr_79 | ExprNode | None (ram, 0x38a508, 1), (unique, 0x31500, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x38a510 | 40 |
| expr_81 | ExprNode | (ram, 0x99b080, 1) (const, 0x1, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x38a518 | 41 |
| expr_83 | ExprNode | (unique, 0x1000031b, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x38a518 | 42 |
| expr_85 | ExprNode | None (ram, 0x38a744, 1), (unique, 0x1000031b, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x38a518 | 43 |
| expr_87 | ExprNode | (unique, 0x1000031c, 4) (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x38a518 | 44 |
| expr_89 | ExprNode | (unique, 0x10000320, 1) (ram, 0x99b080, 1), (ram, 0x99b080, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x38a51c | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x38a530 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (unique, 0x10000320, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x38a534 | 47 |
| expr_95 | ExprNode | (unique, 0x23d00, 4) (stack, 0xffffffffffffff74, 4), (register, 0x4020, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x38a538 | 48 |
| expr_97 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x38a538 | 49 |
| expr_99 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x38a538 | 50 |
| expr_101 | ExprNode | (unique, 0x3b200, 4) (unique, 0x3b200, 4), (register, 0x4010, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x38a538 | 51 |
| expr_103 | ExprNode | (register, 0x4010, 4) (const, 0x20, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x38a54c | 52 |
| expr_105 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (register, 0x4020, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x38a55c | 53 |
| expr_107 | ExprNode | (unique, 0x78c00, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xffffffff, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x38a560 | 54 |
| expr_109 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x38a560 | 55 |
| expr_111 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x38a560 | 56 |
| expr_113 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100003ca, 4), (unique, 0x100003ce, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x38a560 | 57 |
| expr_115 | ExprNode | (unique, 0x100003ca, 4) (unique, 0x3b200, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x38a560 | 58 |
| expr_117 | ExprNode | (unique, 0x100003ce, 4) (register, 0x4020, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x38a568 | 59 |
| expr_119 | ExprNode | (register, 0x5040, 4) (register, 0x5120, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x38a570 | 60 |
| expr_121 | ExprNode | (register, 0x5060, 4) (register, 0x5100, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x38a574 | 61 |
| expr_123 | ExprNode | (register, 0x50e0, 4) (unique, 0x3b200, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x38a578 | 62 |
| expr_125 | ExprNode | (unique, 0x79a00, 4) (unique, 0x78c00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x38a57c | 63 |
| expr_127 | ExprNode | (unique, 0x3d00, 1) (stack, 0xffffffffffffff8c, 4), (unique, 0x23d00, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x38a57c | 64 |
| expr_129 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x38a57c | 65 |
| expr_131 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100003c2, 4), (unique, 0x100003c6, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x38a57c | 66 |
| expr_133 | ExprNode | (unique, 0x100003c2, 4) (unique, 0x23d00, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x38a57c | 67 |
| expr_135 | ExprNode | (unique, 0x100003c6, 4) (unique, 0x78c00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x38a584 | 68 |
| expr_137 | ExprNode | (register, 0x5040, 4) (const, 0x3f800000, 4), (register, 0x5040, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x38a588 | 69 |
| expr_139 | ExprNode | (register, 0x5060, 4) (const, 0x3f800000, 4), (register, 0x5060, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x38a58c | 70 |
| expr_141 | ExprNode | (register, 0x5200, 4) (unique, 0x3b200, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x38a590 | 71 |
| expr_143 | ExprNode | (unique, 0x8100, 4) (register, 0x4020, 4), (const, 0x1f, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x38a590 | 72 |
| expr_145 | ExprNode | (unique, 0x24900, 4) (register, 0x4020, 4), (unique, 0x8100, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x38a594 | 73 |
| expr_147 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x38a5a4 | 74 |
| expr_149 | ExprNode | (register, 0x5080, 4) (const, 0x3f800000, 4), (register, 0x5080, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x38a5a8 | 75 |
| expr_151 | ExprNode | (register, 0x50a0, 4) (register, 0x5060, 4), (const, 0x3f000000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x38a5ac | 76 |
| expr_153 | ExprNode | (register, 0x50c0, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x38a5b0 | 77 |
| expr_155 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x38a5b4 | 78 |
| expr_157 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (const, 0x3f000000, 4) | — | — |
| stmt_158 | StmtNode | load | 0x38a5bc | 79 |
| expr_159 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x38a5bc | 80 |
| expr_161 | ExprNode | (register, 0x4088, 8) (register, 0x40c8, 8), (register, 0x4088, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x38a5bc | 81 |
| expr_163 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x38a5bc | 82 |
| expr_165 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x38a5bc | 83 |
| expr_167 | ExprNode | (unique, 0x1000003a, 4) (register, 0x4018, 4), (unique, 0x23d00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x38a5bc | 84 |
| expr_169 | ExprNode | (ram, 0x99b080, 1) (unique, 0x10000320, 1), (ram, 0x99b080, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x38a5bc | 85 |
| expr_171 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x38a5c0 | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 4), (register, 0x4038, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x38a5c0 | 87 |
| expr_175 | ExprNode | (register, 0x4038, 4) (unique, 0x4a100, 1) | — | — |
| stmt_176 | StmtNode | branch | 0x38a5c4 | 88 |
| expr_177 | ExprNode | None (ram, 0x38a734, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x38a5c8 | 89 |
| expr_179 | ExprNode | (unique, 0x23d00, 4) (stack, 0xffffffffffffff70, 4), (unique, 0x1000003a, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x38a5d0 | 90 |
| expr_181 | ExprNode | (unique, 0x5600, 1) (unique, 0x1000003a, 4), (unique, 0x48f00, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x38a5d8 | 91 |
| expr_183 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x23d00, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x38a5d8 | 92 |
| expr_185 | ExprNode | None (ram, 0x38a734, 1), (unique, 0x2400, 1) | — | — |
| stmt_186 | StmtNode | branch | 0x38a5e0 | 93 |
| expr_187 | ExprNode | None (ram, 0x38a734, 1), (unique, 0x100000e5, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x38a5e0 | 94 |
| expr_189 | ExprNode | (unique, 0x100000a9, 1) (register, 0x4020, 4), (stack, 0xffffffffffffff8c, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x38a5e0 | 95 |
| expr_191 | ExprNode | (unique, 0x100000aa, 1) (const, 0x0, 4), (unique, 0x23d00, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x38a5e0 | 96 |
| expr_193 | ExprNode | (unique, 0x100000e5, 1) (unique, 0x5600, 1), (unique, 0x100000e7, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x38a5e0 | 97 |
| expr_195 | ExprNode | (unique, 0x100000e7, 1) (unique, 0x100000a9, 1), (unique, 0x100000aa, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x38a5e4 | 98 |
| expr_197 | ExprNode | (unique, 0x78c00, 4) (register, 0x4038, 4), (const, 0x20, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x38a5e8 | 99 |
| expr_199 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x38a5e8 | 100 |
| expr_201 | ExprNode | (unique, 0x82c00, 1) (stack, 0xffffffffffffff84, 4), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x38a5e8 | 101 |
| expr_203 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x38a5e8 | 102 |
| expr_205 | ExprNode | (unique, 0x82b00, 4) (unique, 0x78c00, 4), (unique, 0x100003fa, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x38a5e8 | 103 |
| expr_207 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x38a5e8 | 104 |
| expr_209 | ExprNode | (unique, 0x100003fa, 4) (stack, 0xffffffffffffff84, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x38a5ec | 105 |
| expr_211 | ExprNode | (unique, 0x55500, 4) (unique, 0x82b00, 4), (stack, 0xffffffffffffff84, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x38a5ec | 106 |
| expr_213 | ExprNode | (unique, 0x55700, 4) (unique, 0x78c00, 4), (unique, 0x55500, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x38a5f0 | 107 |
| expr_215 | ExprNode | (unique, 0x55e00, 4) (stack, 0xffffffffffffff7c, 4), (unique, 0x82b00, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x38a5f4 | 108 |
| expr_217 | ExprNode | (unique, 0x23d00, 4) (unique, 0x55e00, 4), (stack, 0xffffffffffffff74, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x38a5f8 | 109 |
| expr_219 | ExprNode | (unique, 0x79a00, 4) (unique, 0x55e00, 4), (unique, 0x24900, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x38a600 | 110 |
| expr_221 | ExprNode | (register, 0x5220, 4) (unique, 0x79a00, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x38a604 | 111 |
| expr_223 | ExprNode | (unique, 0x23d00, 4) (unique, 0x79a00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x38a608 | 112 |
| expr_225 | ExprNode | (unique, 0x3d00, 1) (stack, 0xffffffffffffff8c, 4), (unique, 0x23d00, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x38a608 | 113 |
| expr_227 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x38a608 | 114 |
| expr_229 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100003ba, 4), (unique, 0x100003be, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x38a608 | 115 |
| expr_231 | ExprNode | (unique, 0x100003ba, 4) (unique, 0x23d00, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x38a608 | 116 |
| expr_233 | ExprNode | (unique, 0x100003be, 4) (unique, 0x23d00, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x38a60c | 117 |
| expr_235 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x1000003a, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x38a610 | 118 |
| expr_237 | ExprNode | (unique, 0x8100, 4) (unique, 0x1000003a, 4), (const, 0x1f, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x38a610 | 119 |
| expr_239 | ExprNode | (unique, 0x24900, 4) (unique, 0x1000003a, 4), (unique, 0x8100, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x38a614 | 120 |
| expr_241 | ExprNode | (unique, 0x55e00, 4) (unique, 0x55700, 4), (stack, 0xffffffffffffff78, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x38a618 | 121 |
| expr_243 | ExprNode | (register, 0x5260, 4) (unique, 0x3b200, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x38a61c | 122 |
| expr_245 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x38a61c | 123 |
| expr_247 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x38a61c | 124 |
| expr_249 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100003b2, 4), (unique, 0x100003b6, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x38a61c | 125 |
| expr_251 | ExprNode | (unique, 0x100003b2, 4) (unique, 0x3b200, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x38a61c | 126 |
| expr_253 | ExprNode | (unique, 0x100003b6, 4) (unique, 0x1000003a, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x38a620 | 127 |
| expr_255 | ExprNode | (unique, 0x79a00, 4) (unique, 0x55e00, 4), (unique, 0x24900, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x38a624 | 128 |
| expr_257 | ExprNode | (register, 0x5280, 4) (unique, 0x100003fe, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x38a624 | 129 |
| expr_259 | ExprNode | (unique, 0x100003fe, 4) (unique, 0x3b200, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x38a628 | 130 |
| expr_261 | ExprNode | (unique, 0x79a00, 4) (unique, 0x78c00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x38a630 | 131 |
| expr_263 | ExprNode | (register, 0x5240, 4) (unique, 0x79a00, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x38a634 | 132 |
| expr_265 | ExprNode | (unique, 0x23d00, 4) (unique, 0x79a00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x38a638 | 133 |
| expr_267 | ExprNode | (unique, 0x23d00, 4) (unique, 0x55e00, 4), (stack, 0xffffffffffffff70, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x38a640 | 134 |
| expr_269 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4000, 4), (const, 0x4, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x38a640 | 135 |
| expr_271 | ExprNode | (register, 0x4038, 8) (unique, 0x10000402, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x38a640 | 136 |
| expr_273 | ExprNode | (unique, 0x10000402, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x38a648 | 137 |
| expr_275 | ExprNode | (unique, 0x3d00, 1) (unique, 0x48f00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x38a648 | 138 |
| expr_277 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x38a648 | 139 |
| expr_279 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100003aa, 4), (unique, 0x100003ae, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x38a648 | 140 |
| expr_281 | ExprNode | (unique, 0x100003aa, 4) (unique, 0x23d00, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x38a648 | 141 |
| expr_283 | ExprNode | (unique, 0x100003ae, 4) (unique, 0x23d00, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x38a64c | 142 |
| expr_285 | ExprNode | (unique, 0x28400, 4) (unique, 0x10000072, 4), (const, 0x1, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x38a64c | 143 |
| expr_287 | ExprNode | (unique, 0x10000072, 4) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x38a654 | 144 |
| expr_289 | ExprNode | (register, 0x52a0, 4) (unique, 0x3b200, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x38a658 | 145 |
| expr_291 | ExprNode | (register, 0x40b8, 8) (register, 0x4028, 8), (register, 0x4038, 8), (const, 0... | — | — |
| stmt_292 | StmtNode | assignment | 0x38a65c | 146 |
| expr_293 | ExprNode | (unique, 0x28400, 4) (unique, 0x1000007e, 4), (const, 0x2, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x38a65c | 147 |
| expr_295 | ExprNode | (unique, 0x1000007e, 4) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x38a660 | 148 |
| expr_297 | ExprNode | (unique, 0x83300, 8) (unique, 0x28400, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x38a660 | 149 |
| expr_299 | ExprNode | (register, 0x40c8, 8) (register, 0x4028, 8), (unique, 0x83300, 8), (const, 0x... | — | — |
| stmt_300 | StmtNode | assignment | 0x38a664 | 150 |
| expr_301 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (register, 0x5040, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x38a664 | 151 |
| expr_303 | ExprNode | (register, 0x5220, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x38a668 | 152 |
| expr_305 | ExprNode | (unique, 0x176400, 4) (register, 0x5240, 4), (register, 0x5060, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x38a668 | 153 |
| expr_307 | ExprNode | (register, 0x5240, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x38a66c | 154 |
| expr_309 | ExprNode | (unique, 0x176400, 4) (register, 0x5260, 4), (register, 0x5040, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x38a66c | 155 |
| expr_311 | ExprNode | (register, 0x5260, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x38a670 | 156 |
| expr_313 | ExprNode | (unique, 0x83300, 8) (unique, 0x28400, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x38a670 | 157 |
| expr_315 | ExprNode | (register, 0x40e0, 8) (register, 0x4028, 8), (unique, 0x83300, 8), (const, 0x... | — | — |
| stmt_316 | StmtNode | assignment | 0x38a674 | 158 |
| expr_317 | ExprNode | (unique, 0x3d00, 1) (unique, 0x48f00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x38a674 | 159 |
| expr_319 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x38a674 | 160 |
| expr_321 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100003a2, 4), (unique, 0x100003a6, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x38a674 | 161 |
| expr_323 | ExprNode | (unique, 0x100003a2, 4) (unique, 0x23d00, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x38a674 | 162 |
| expr_325 | ExprNode | (unique, 0x100003a6, 4) (unique, 0x78c00, 4) | — | — |
| stmt_326 | StmtNode | store | 0x38a678 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5240, 4) | — | — |
| stmt_328 | StmtNode | store | 0x38a678 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5220, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x38a678 | 165 |
| expr_331 | ExprNode | (ram, 0x99b080, 1) (ram, 0x99b080, 1), (const, 0x24e, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x38a678 | 166 |
| expr_333 | ExprNode | (ram, 0x99b080, 1) (ram, 0x99b080, 1), (const, 0x250, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x38a678 | 167 |
| expr_335 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x24e, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x38a678 | 168 |
| expr_337 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x250, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x38a678 | 169 |
| expr_339 | ExprNode | (unique, 0xef00, 8) (register, 0x40b8, 8), (const, 0x14, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x38a678 | 170 |
| expr_341 | ExprNode | (unique, 0x282500, 8) (register, 0x40b8, 8), (const, 0x18, 8) | — | — |
| stmt_342 | StmtNode | store | 0x38a67c | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5240, 4) | — | — |
| stmt_344 | StmtNode | store | 0x38a67c | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5260, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x38a67c | 173 |
| expr_347 | ExprNode | (ram, 0x99b080, 1) (ram, 0x99b080, 1), (const, 0x252, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x38a67c | 174 |
| expr_349 | ExprNode | (ram, 0x99b080, 1) (ram, 0x99b080, 1), (const, 0x254, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x38a67c | 175 |
| expr_351 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x252, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x38a67c | 176 |
| expr_353 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x254, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x38a67c | 177 |
| expr_355 | ExprNode | (unique, 0xef00, 8) (register, 0x40c8, 8), (const, 0x14, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x38a67c | 178 |
| expr_357 | ExprNode | (unique, 0x282500, 8) (register, 0x40c8, 8), (const, 0x18, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x38a680 | 179 |
| expr_359 | ExprNode | (unique, 0x176400, 4) (register, 0x52a0, 4), (register, 0x5060, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x38a680 | 180 |
| expr_361 | ExprNode | (register, 0x5240, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x38a684 | 181 |
| expr_363 | ExprNode | (unique, 0x28400, 4) (unique, 0x1000008a, 4), (const, 0x3, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x38a684 | 182 |
| expr_365 | ExprNode | (unique, 0x1000008a, 4) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_366 | StmtNode | store | 0x38a688 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5240, 4) | — | — |
| stmt_368 | StmtNode | store | 0x38a688 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5260, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x38a688 | 185 |
| expr_371 | ExprNode | (ram, 0x99b080, 1) (ram, 0x99b080, 1), (const, 0x269, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x38a688 | 186 |
| expr_373 | ExprNode | (ram, 0x99b080, 1) (ram, 0x99b080, 1), (const, 0x26b, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x38a688 | 187 |
| expr_375 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x269, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x38a688 | 188 |
| expr_377 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x26b, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x38a688 | 189 |
| expr_379 | ExprNode | (unique, 0xef00, 8) (register, 0x40e0, 8), (const, 0x14, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x38a688 | 190 |
| expr_381 | ExprNode | (unique, 0x282500, 8) (register, 0x40e0, 8), (const, 0x18, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x38a68c | 191 |
| expr_383 | ExprNode | (register, 0x5260, 4) (unique, 0x3b200, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x38a690 | 192 |
| expr_385 | ExprNode | (unique, 0x83300, 8) (unique, 0x28400, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x38a690 | 193 |
| expr_387 | ExprNode | (register, 0x40d8, 8) (register, 0x4028, 8), (unique, 0x83300, 8), (const, 0x... | — | — |
| stmt_388 | StmtNode | assignment | 0x38a694 | 194 |
| expr_389 | ExprNode | (register, 0x5280, 4) (register, 0x5280, 4), (const, 0x3f000000, 4) | — | — |
| stmt_390 | StmtNode | store | 0x38a698 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5240, 4) | — | — |
| stmt_392 | StmtNode | store | 0x38a698 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5220, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x38a698 | 197 |
| expr_395 | ExprNode | (ram, 0x99b080, 1) (ram, 0x99b080, 1), (const, 0x27b, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x38a698 | 198 |
| expr_397 | ExprNode | (ram, 0x99b080, 1) (ram, 0x99b080, 1), (const, 0x27d, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x38a698 | 199 |
| expr_399 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x27b, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x38a698 | 200 |
| expr_401 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x27d, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x38a698 | 201 |
| expr_403 | ExprNode | (unique, 0xef00, 8) (register, 0x40d8, 8), (const, 0x14, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x38a698 | 202 |
| expr_405 | ExprNode | (unique, 0x282500, 8) (register, 0x40d8, 8), (const, 0x18, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x38a69c | 203 |
| expr_407 | ExprNode | (register, 0x5220, 4) (register, 0x5260, 4), (const, 0x3f000000, 4) | — | — |
| stmt_408 | StmtNode | store | 0x38a6a8 | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000173, 8), (register, 0x5280, 4) | — | — |
| stmt_410 | StmtNode | store | 0x38a6a8 | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x38a6a8 | 206 |
| expr_413 | ExprNode | (ram, 0x99b080, 1) (ram, 0x99b080, 1), (const, 0x28d, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x38a6a8 | 207 |
| expr_415 | ExprNode | (ram, 0x99b080, 1) (ram, 0x99b080, 1), (const, 0x28f, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x38a6a8 | 208 |
| expr_417 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x28d, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x38a6a8 | 209 |
| expr_419 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x28f, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x38a6a8 | 210 |
| expr_421 | ExprNode | (unique, 0x10000173, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x38a6a8 | 211 |
| expr_423 | ExprNode | (unique, 0x282500, 8) (register, 0x40b8, 8), (const, 0x4, 8) | — | — |
| stmt_424 | StmtNode | store | 0x38a6ac | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000183, 8), (register, 0x5280, 4) | — | — |
| stmt_426 | StmtNode | store | 0x38a6ac | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5200, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x38a6ac | 214 |
| expr_429 | ExprNode | (ram, 0x99b080, 1) (ram, 0x99b080, 1), (const, 0x291, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x38a6ac | 215 |
| expr_431 | ExprNode | (ram, 0x99b080, 1) (ram, 0x99b080, 1), (const, 0x293, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x38a6ac | 216 |
| expr_433 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x291, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x38a6ac | 217 |
| expr_435 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x293, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x38a6ac | 218 |
| expr_437 | ExprNode | (unique, 0x10000183, 8) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x38a6ac | 219 |
| expr_439 | ExprNode | (unique, 0x282500, 8) (register, 0x40c8, 8), (const, 0x4, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x38a6b0 | 220 |
| expr_441 | ExprNode | (register, 0x40c8, 8) (register, 0x4038, 8), (const, 0x1, 8) | — | — |
| stmt_442 | StmtNode | store | 0x38a6b4 | 221 |
| expr_443 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000193, 8), (register, 0x5220, 4) | — | — |
| stmt_444 | StmtNode | store | 0x38a6b4 | 222 |
| expr_445 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5200, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x38a6b4 | 223 |
| expr_447 | ExprNode | (ram, 0x99b080, 1) (ram, 0x99b080, 1), (const, 0x296, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x38a6b4 | 224 |
| expr_449 | ExprNode | (ram, 0x99b080, 1) (ram, 0x99b080, 1), (const, 0x298, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x38a6b4 | 225 |
| expr_451 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x296, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x38a6b4 | 226 |
| expr_453 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x298, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x38a6b4 | 227 |
| expr_455 | ExprNode | (unique, 0x10000193, 8) (register, 0x40e0, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x38a6b4 | 228 |
| expr_457 | ExprNode | (unique, 0x282500, 8) (register, 0x40e0, 8), (const, 0x4, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x38a6b8 | 229 |
| expr_459 | ExprNode | (register, 0x40e0, 8) (register, 0x4038, 8), (const, 0x2, 8) | — | — |
| stmt_460 | StmtNode | store | 0x38a6bc | 230 |
| expr_461 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a3, 8), (register, 0x5220, 4) | — | — |
| stmt_462 | StmtNode | store | 0x38a6bc | 231 |
| expr_463 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x38a6bc | 232 |
| expr_465 | ExprNode | (ram, 0x99b080, 1) (ram, 0x99b080, 1), (const, 0x29b, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x38a6bc | 233 |
| expr_467 | ExprNode | (ram, 0x99b080, 1) (ram, 0x99b080, 1), (const, 0x29d, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x38a6bc | 234 |
| expr_469 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x29b, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x38a6bc | 235 |
| expr_471 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x29d, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x38a6bc | 236 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38a478 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x38a4a0 | (register, 0x40c8, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40c8, 8) | (register, 0x4008, 4) | inferred |
| 2 | 0x38a4ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff8c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | inferred |
| 3 | 0x38a4c8 | (ram, 0x324d90, 8)((register, 0x8, 8), (unique, 0x23700, 8)) |  | (ram, 0x324d90, 8), (register, 0x8, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x38a4c8 | (ram, 0x99b080, 1) = indirect((ram, 0x99b080, 1), (const, 0x44, 4)) | (ram, 0x99b080, 1) | (ram, 0x99b080, 1), (const, 0x44, 4) | inferred |
| 5 | 0x38a4c8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x44, 4) | inferred |
| 6 | 0x38a4c8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x44, 4) | inferred |
| 7 | 0x38a4c8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x44, 4) | inferred |
| 8 | 0x38a4c8 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x44, 4) | inferred |
| 9 | 0x38a4c8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x44, 4) | inferred |
| 10 | 0x38a4c8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x44, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x44, 4) | inferred |
| 11 | 0x38a4d4 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 12 | 0x38a4d4 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 13 | 0x38a4d4 | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x18, 8) | inferred |
| 14 | 0x38a4d4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4010, 8), (const, 0x1c, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0x1c, 8) | inferred |
| 15 | 0x38a4dc | (register, 0x40e0, 8) = *((const, 0x1b1, 4)) | (register, 0x40e0, 8) | (const, 0x1b1, 4), (unique, 0x100003d2, 8) | exact |
| 16 | 0x38a4dc | (unique, 0x100003d2, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100003d2, 8) | (ram, 0x99a358, 8) | inferred |
| 17 | 0x38a4e0 | (unique, 0x100003da, 8) = (register, 0x40e0, 8) + (const, 0x80, 8) | (unique, 0x100003da, 8) | (register, 0x40e0, 8), (const, 0x80, 8) | exact |
| 18 | 0x38a4e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x38a4e0 | (unique, 0xc200, 8) = cast((unique, 0x100003da, 8)) | (unique, 0xc200, 8) | (unique, 0x100003da, 8) | inferred |
| 20 | 0x38a4e4 | (unique, 0x100003e2, 8) = (register, 0x4040, 8) + (const, 0x1c, 8) | (unique, 0x100003e2, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | exact |
| 21 | 0x38a4e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x38a4e4 | (unique, 0xc000, 8) = cast((unique, 0x100003e2, 8)) | (unique, 0xc000, 8) | (unique, 0x100003e2, 8) | inferred |
| 23 | 0x38a4ec | (unique, 0x100003ea, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x100003ea, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 24 | 0x38a4ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x38a4ec | (unique, 0xc000, 8) = cast((unique, 0x100003ea, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ea, 8) | inferred |
| 26 | 0x38a4f0 | (register, 0x5000, 4) = (ram, 0x320300, 8)() | (register, 0x5000, 4) | (ram, 0x320300, 8) | inferred |
| 27 | 0x38a4f0 | (ram, 0x99b080, 1) = indirect((ram, 0x99b080, 1), (const, 0x63, 4)) | (ram, 0x99b080, 1) | (ram, 0x99b080, 1), (const, 0x63, 4) | inferred |
| 28 | 0x38a4f0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x63, 4) | inferred |
| 29 | 0x38a4f0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x63, 4) | inferred |
| 30 | 0x38a4f0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x63, 4) | inferred |
| 31 | 0x38a4f0 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x63, 4) | inferred |
| 32 | 0x38a4f0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x63, 4) | inferred |
| 33 | 0x38a4f0 | (stack, 0xffffffffffffff8c, 4) = indirect((unique, 0x48f00, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x48f00, 4), (const, 0x63, 4) | inferred |
| 34 | 0x38a4f0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x63, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x63, 4) | inferred |
| 35 | 0x38a4f4 | (unique, 0x100003f2, 8) = (register, 0x40e0, 8) + (const, 0xa8, 8) | (unique, 0x100003f2, 8) | (register, 0x40e0, 8), (const, 0xa8, 8) | exact |
| 36 | 0x38a4f4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x38a4f4 | (unique, 0xc000, 8) = cast((unique, 0x100003f2, 8)) | (unique, 0xc000, 8) | (unique, 0x100003f2, 8) | inferred |
| 38 | 0x38a4f8 | (unique, 0x31500, 1) = int_equal((stack, 0x0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0x0, 4), (const, 0x0, 4) | inferred |
| 39 | 0x38a4f8 | if ((unique, 0x31500, 1)) goto (ram, 0x38a508, 1) |  | (ram, 0x38a508, 1), (unique, 0x31500, 1) | inferred |
| 40 | 0x38a510 | (ram, 0x99b080, 1) = copy((const, 0x1, 1)) | (ram, 0x99b080, 1) | (const, 0x1, 1) | inferred |
| 41 | 0x38a518 | (unique, 0x1000031b, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x1000031b, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 42 | 0x38a518 | if ((unique, 0x1000031b, 1)) goto (ram, 0x38a744, 1) |  | (ram, 0x38a744, 1), (unique, 0x1000031b, 1) | inferred |
| 43 | 0x38a518 | (unique, 0x1000031c, 4) = copy((const, 0x0, 4)) | (unique, 0x1000031c, 4) | (const, 0x0, 4) | inferred |
| 44 | 0x38a518 | (unique, 0x10000320, 1) = phi((ram, 0x99b080, 1), (ram, 0x99b080, 1)) | (unique, 0x10000320, 1) | (ram, 0x99b080, 1), (ram, 0x99b080, 1) | inferred |
| 45 | 0x38a51c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 46 | 0x38a530 | (register, 0x108, 1) = int_equal((unique, 0x10000320, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x10000320, 1), (const, 0x0, 1) | inferred |
| 47 | 0x38a534 | (unique, 0x23d00, 4) = (stack, 0xffffffffffffff74, 4) + (register, 0x4020, 4) | (unique, 0x23d00, 4) | (stack, 0xffffffffffffff74, 4), (register, 0x4020, 4) | exact |
| 48 | 0x38a538 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 49 | 0x38a538 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 50 | 0x38a538 | (unique, 0x3b200, 4) = phi((unique, 0x3b200, 4), (register, 0x4010, 4)) | (unique, 0x3b200, 4) | (unique, 0x3b200, 4), (register, 0x4010, 4) | inferred |
| 51 | 0x38a538 | (register, 0x4010, 4) = copy((const, 0x20, 4)) | (register, 0x4010, 4) | (const, 0x20, 4) | inferred |
| 52 | 0x38a54c | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4020, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (register, 0x4020, 4) | inferred |
| 53 | 0x38a55c | (unique, 0x78c00, 4) = (stack, 0xffffffffffffff8c, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xffffffff, 4) | exact |
| 54 | 0x38a560 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 55 | 0x38a560 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 56 | 0x38a560 | (unique, 0x3b200, 4) = phi((unique, 0x100003ca, 4), (unique, 0x100003ce, 4)) | (unique, 0x3b200, 4) | (unique, 0x100003ca, 4), (unique, 0x100003ce, 4) | inferred |
| 57 | 0x38a560 | (unique, 0x100003ca, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100003ca, 4) | (unique, 0x3b200, 4) | inferred |
| 58 | 0x38a560 | (unique, 0x100003ce, 4) = copy((register, 0x4020, 4)) | (unique, 0x100003ce, 4) | (register, 0x4020, 4) | inferred |
| 59 | 0x38a568 | (register, 0x5040, 4) = int2float((register, 0x5120, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4) | inferred |
| 60 | 0x38a570 | (register, 0x5060, 4) = int2float((register, 0x5100, 4)) | (register, 0x5060, 4) | (register, 0x5100, 4) | inferred |
| 61 | 0x38a574 | (register, 0x50e0, 4) = int2float((unique, 0x3b200, 4)) | (register, 0x50e0, 4) | (unique, 0x3b200, 4) | inferred |
| 62 | 0x38a578 | (unique, 0x79a00, 4) = (unique, 0x78c00, 4) - (unique, 0x3b200, 4) | (unique, 0x79a00, 4) | (unique, 0x78c00, 4), (unique, 0x3b200, 4) | exact |
| 63 | 0x38a57c | (unique, 0x3d00, 1) = int_slessequal((stack, 0xffffffffffffff8c, 4), (unique, 0x23d00, 4)) | (unique, 0x3d00, 1) | (stack, 0xffffffffffffff8c, 4), (unique, 0x23d00, 4) | inferred |
| 64 | 0x38a57c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 65 | 0x38a57c | (unique, 0x3b200, 4) = phi((unique, 0x100003c2, 4), (unique, 0x100003c6, 4)) | (unique, 0x3b200, 4) | (unique, 0x100003c2, 4), (unique, 0x100003c6, 4) | inferred |
| 66 | 0x38a57c | (unique, 0x100003c2, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x100003c2, 4) | (unique, 0x23d00, 4) | inferred |
| 67 | 0x38a57c | (unique, 0x100003c6, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x100003c6, 4) | (unique, 0x78c00, 4) | inferred |
| 68 | 0x38a584 | (register, 0x5040, 4) = float_div((const, 0x3f800000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 69 | 0x38a588 | (register, 0x5060, 4) = float_div((const, 0x3f800000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (const, 0x3f800000, 4), (register, 0x5060, 4) | inferred |
| 70 | 0x38a58c | (register, 0x5200, 4) = int2float((unique, 0x3b200, 4)) | (register, 0x5200, 4) | (unique, 0x3b200, 4) | inferred |
| 71 | 0x38a590 | (unique, 0x8100, 4) = int_sright((register, 0x4020, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (register, 0x4020, 4), (const, 0x1f, 4) | inferred |
| 72 | 0x38a590 | (unique, 0x24900, 4) = int_and((register, 0x4020, 4), (unique, 0x8100, 4)) | (unique, 0x24900, 4) | (register, 0x4020, 4), (unique, 0x8100, 4) | inferred |
| 73 | 0x38a594 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 74 | 0x38a5a4 | (register, 0x5080, 4) = float_div((const, 0x3f800000, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (const, 0x3f800000, 4), (register, 0x5080, 4) | inferred |
| 75 | 0x38a5a8 | (register, 0x50a0, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 76 | 0x38a5ac | (register, 0x50c0, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x50c0, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 77 | 0x38a5b0 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (const, 0x3f000000, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (const, 0x3f000000, 4) | inferred |
| 78 | 0x38a5b4 | (register, 0x5200, 4) = float_add((register, 0x5200, 4), (const, 0x3f000000, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (const, 0x3f000000, 4) | inferred |
| 79 | 0x38a5bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 80 | 0x38a5bc | (register, 0x4088, 8) = phi((register, 0x40c8, 8), (register, 0x4088, 8)) | (register, 0x4088, 8) | (register, 0x40c8, 8), (register, 0x4088, 8) | inferred |
| 81 | 0x38a5bc | (register, 0x40b0, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 82 | 0x38a5bc | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 83 | 0x38a5bc | (unique, 0x1000003a, 4) = phi((register, 0x4018, 4), (unique, 0x23d00, 4)) | (unique, 0x1000003a, 4) | (register, 0x4018, 4), (unique, 0x23d00, 4) | inferred |
| 84 | 0x38a5bc | (ram, 0x99b080, 1) = phi((unique, 0x10000320, 1), (ram, 0x99b080, 1)) | (ram, 0x99b080, 1) | (unique, 0x10000320, 1), (ram, 0x99b080, 1) | inferred |
| 85 | 0x38a5bc | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 86 | 0x38a5c0 | (register, 0x108, 1) = int_notequal((unique, 0x3b200, 4), (register, 0x4038, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (register, 0x4038, 4) | inferred |
| 87 | 0x38a5c0 | (register, 0x4038, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4038, 4) | (unique, 0x4a100, 1) | inferred |
| 88 | 0x38a5c4 | if ((register, 0x108, 1)) goto (ram, 0x38a734, 1) |  | (ram, 0x38a734, 1), (register, 0x108, 1) | inferred |
| 89 | 0x38a5c8 | (unique, 0x23d00, 4) = (stack, 0xffffffffffffff70, 4) + (unique, 0x1000003a, 4) | (unique, 0x23d00, 4) | (stack, 0xffffffffffffff70, 4), (unique, 0x1000003a, 4) | exact |
| 90 | 0x38a5d0 | (unique, 0x5600, 1) = int_sless((unique, 0x1000003a, 4), (unique, 0x48f00, 4)) | (unique, 0x5600, 1) | (unique, 0x1000003a, 4), (unique, 0x48f00, 4) | inferred |
| 91 | 0x38a5d8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x23d00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x23d00, 4) | inferred |
| 92 | 0x38a5d8 | if ((unique, 0x2400, 1)) goto (ram, 0x38a734, 1) |  | (ram, 0x38a734, 1), (unique, 0x2400, 1) | inferred |
| 93 | 0x38a5e0 | if ((unique, 0x100000e5, 1)) goto (ram, 0x38a734, 1) |  | (ram, 0x38a734, 1), (unique, 0x100000e5, 1) | inferred |
| 94 | 0x38a5e0 | (unique, 0x100000a9, 1) = int_sless((register, 0x4020, 4), (stack, 0xffffffffffffff8c, 4)) | (unique, 0x100000a9, 1) | (register, 0x4020, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 95 | 0x38a5e0 | (unique, 0x100000aa, 1) = int_sless((const, 0x0, 4), (unique, 0x23d00, 4)) | (unique, 0x100000aa, 1) | (const, 0x0, 4), (unique, 0x23d00, 4) | inferred |
| 96 | 0x38a5e0 | (unique, 0x100000e5, 1) = bool_and((unique, 0x5600, 1), (unique, 0x100000e7, 1)) | (unique, 0x100000e5, 1) | (unique, 0x5600, 1), (unique, 0x100000e7, 1) | inferred |
| 97 | 0x38a5e0 | (unique, 0x100000e7, 1) = bool_and((unique, 0x100000a9, 1), (unique, 0x100000aa, 1)) | (unique, 0x100000e7, 1) | (unique, 0x100000a9, 1), (unique, 0x100000aa, 1) | inferred |
| 98 | 0x38a5e4 | (unique, 0x78c00, 4) = (register, 0x4038, 4) - (const, 0x20, 4) | (unique, 0x78c00, 4) | (register, 0x4038, 4), (const, 0x20, 4) | exact |
| 99 | 0x38a5e8 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 100 | 0x38a5e8 | (unique, 0x82c00, 1) = int_notequal((stack, 0xffffffffffffff84, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (stack, 0xffffffffffffff84, 4), (const, 0x0, 4) | inferred |
| 101 | 0x38a5e8 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 102 | 0x38a5e8 | (unique, 0x82b00, 4) = int_div((unique, 0x78c00, 4), (unique, 0x100003fa, 4)) | (unique, 0x82b00, 4) | (unique, 0x78c00, 4), (unique, 0x100003fa, 4) | inferred |
| 103 | 0x38a5e8 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 104 | 0x38a5e8 | (unique, 0x100003fa, 4) = cast((stack, 0xffffffffffffff84, 4)) | (unique, 0x100003fa, 4) | (stack, 0xffffffffffffff84, 4) | inferred |
| 105 | 0x38a5ec | (unique, 0x55500, 4) = int_mult((unique, 0x82b00, 4), (stack, 0xffffffffffffff84, 4)) | (unique, 0x55500, 4) | (unique, 0x82b00, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 106 | 0x38a5ec | (unique, 0x55700, 4) = (unique, 0x78c00, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x78c00, 4), (unique, 0x55500, 4) | exact |
| 107 | 0x38a5f0 | (unique, 0x55e00, 4) = int_mult((stack, 0xffffffffffffff7c, 4), (unique, 0x82b00, 4)) | (unique, 0x55e00, 4) | (stack, 0xffffffffffffff7c, 4), (unique, 0x82b00, 4) | inferred |
| 108 | 0x38a5f4 | (unique, 0x23d00, 4) = (unique, 0x55e00, 4) + (stack, 0xffffffffffffff74, 4) | (unique, 0x23d00, 4) | (unique, 0x55e00, 4), (stack, 0xffffffffffffff74, 4) | exact |
| 109 | 0x38a5f8 | (unique, 0x79a00, 4) = (unique, 0x55e00, 4) - (unique, 0x24900, 4) | (unique, 0x79a00, 4) | (unique, 0x55e00, 4), (unique, 0x24900, 4) | exact |
| 110 | 0x38a600 | (register, 0x5220, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x5220, 4) | (unique, 0x79a00, 4) | inferred |
| 111 | 0x38a604 | (unique, 0x23d00, 4) = (unique, 0x79a00, 4) + (unique, 0x79a00, 4) | (unique, 0x23d00, 4) | (unique, 0x79a00, 4), (unique, 0x79a00, 4) | exact |
| 112 | 0x38a608 | (unique, 0x3d00, 1) = int_slessequal((stack, 0xffffffffffffff8c, 4), (unique, 0x23d00, 4)) | (unique, 0x3d00, 1) | (stack, 0xffffffffffffff8c, 4), (unique, 0x23d00, 4) | inferred |
| 113 | 0x38a608 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 114 | 0x38a608 | (unique, 0x3b200, 4) = phi((unique, 0x100003ba, 4), (unique, 0x100003be, 4)) | (unique, 0x3b200, 4) | (unique, 0x100003ba, 4), (unique, 0x100003be, 4) | inferred |
| 115 | 0x38a608 | (unique, 0x100003ba, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x100003ba, 4) | (unique, 0x23d00, 4) | inferred |
| 116 | 0x38a608 | (unique, 0x100003be, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x100003be, 4) | (unique, 0x23d00, 4) | inferred |
| 117 | 0x38a60c | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x1000003a, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x1000003a, 4) | inferred |
| 118 | 0x38a610 | (unique, 0x8100, 4) = int_sright((unique, 0x1000003a, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x1000003a, 4), (const, 0x1f, 4) | inferred |
| 119 | 0x38a610 | (unique, 0x24900, 4) = int_and((unique, 0x1000003a, 4), (unique, 0x8100, 4)) | (unique, 0x24900, 4) | (unique, 0x1000003a, 4), (unique, 0x8100, 4) | inferred |
| 120 | 0x38a614 | (unique, 0x55e00, 4) = int_mult((unique, 0x55700, 4), (stack, 0xffffffffffffff78, 4)) | (unique, 0x55e00, 4) | (unique, 0x55700, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 121 | 0x38a618 | (register, 0x5260, 4) = int2float((unique, 0x3b200, 4)) | (register, 0x5260, 4) | (unique, 0x3b200, 4) | inferred |
| 122 | 0x38a61c | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 123 | 0x38a61c | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 124 | 0x38a61c | (unique, 0x3b200, 4) = phi((unique, 0x100003b2, 4), (unique, 0x100003b6, 4)) | (unique, 0x3b200, 4) | (unique, 0x100003b2, 4), (unique, 0x100003b6, 4) | inferred |
| 125 | 0x38a61c | (unique, 0x100003b2, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100003b2, 4) | (unique, 0x3b200, 4) | inferred |
| 126 | 0x38a61c | (unique, 0x100003b6, 4) = copy((unique, 0x1000003a, 4)) | (unique, 0x100003b6, 4) | (unique, 0x1000003a, 4) | inferred |
| 127 | 0x38a620 | (unique, 0x79a00, 4) = (unique, 0x55e00, 4) - (unique, 0x24900, 4) | (unique, 0x79a00, 4) | (unique, 0x55e00, 4), (unique, 0x24900, 4) | exact |
| 128 | 0x38a624 | (register, 0x5280, 4) = int2float((unique, 0x100003fe, 4)) | (register, 0x5280, 4) | (unique, 0x100003fe, 4) | inferred |
| 129 | 0x38a624 | (unique, 0x100003fe, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x100003fe, 4) | (unique, 0x3b200, 4) | inferred |
| 130 | 0x38a628 | (unique, 0x79a00, 4) = (unique, 0x78c00, 4) - (unique, 0x3b200, 4) | (unique, 0x79a00, 4) | (unique, 0x78c00, 4), (unique, 0x3b200, 4) | exact |
| 131 | 0x38a630 | (register, 0x5240, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x5240, 4) | (unique, 0x79a00, 4) | inferred |
| 132 | 0x38a634 | (unique, 0x23d00, 4) = (unique, 0x79a00, 4) + (unique, 0x79a00, 4) | (unique, 0x23d00, 4) | (unique, 0x79a00, 4), (unique, 0x79a00, 4) | exact |
| 133 | 0x38a638 | (unique, 0x23d00, 4) = (unique, 0x55e00, 4) + (stack, 0xffffffffffffff70, 4) | (unique, 0x23d00, 4) | (unique, 0x55e00, 4), (stack, 0xffffffffffffff70, 4) | exact |
| 134 | 0x38a640 | (unique, 0x4fd00, 4) = int_mult((register, 0x4000, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 135 | 0x38a640 | (register, 0x4038, 8) = int_zext((unique, 0x10000402, 4)) | (register, 0x4038, 8) | (unique, 0x10000402, 4) | inferred |
| 136 | 0x38a640 | (unique, 0x10000402, 4) = cast((unique, 0x4fd00, 4)) | (unique, 0x10000402, 4) | (unique, 0x4fd00, 4) | inferred |
| 137 | 0x38a648 | (unique, 0x3d00, 1) = int_slessequal((unique, 0x48f00, 4), (unique, 0x23d00, 4)) | (unique, 0x3d00, 1) | (unique, 0x48f00, 4), (unique, 0x23d00, 4) | inferred |
| 138 | 0x38a648 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 139 | 0x38a648 | (unique, 0x3b200, 4) = phi((unique, 0x100003aa, 4), (unique, 0x100003ae, 4)) | (unique, 0x3b200, 4) | (unique, 0x100003aa, 4), (unique, 0x100003ae, 4) | inferred |
| 140 | 0x38a648 | (unique, 0x100003aa, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x100003aa, 4) | (unique, 0x23d00, 4) | inferred |
| 141 | 0x38a648 | (unique, 0x100003ae, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x100003ae, 4) | (unique, 0x23d00, 4) | inferred |
| 142 | 0x38a64c | (unique, 0x28400, 4) = int_or((unique, 0x10000072, 4), (const, 0x1, 4)) | (unique, 0x28400, 4) | (unique, 0x10000072, 4), (const, 0x1, 4) | inferred |
| 143 | 0x38a64c | (unique, 0x10000072, 4) = int_left((register, 0x4000, 4), (const, 0x2, 4)) | (unique, 0x10000072, 4) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 144 | 0x38a654 | (register, 0x52a0, 4) = int2float((unique, 0x3b200, 4)) | (register, 0x52a0, 4) | (unique, 0x3b200, 4) | inferred |
| 145 | 0x38a658 | (register, 0x40b8, 8) = ptradd((register, 0x4028, 8), (register, 0x4038, 8), (const, 0x1c, 8)) | (register, 0x40b8, 8) | (register, 0x4028, 8), (register, 0x4038, 8), (const, 0x1c, 8) | inferred |
| 146 | 0x38a65c | (unique, 0x28400, 4) = int_or((unique, 0x1000007e, 4), (const, 0x2, 4)) | (unique, 0x28400, 4) | (unique, 0x1000007e, 4), (const, 0x2, 4) | inferred |
| 147 | 0x38a65c | (unique, 0x1000007e, 4) = int_left((register, 0x4000, 4), (const, 0x2, 4)) | (unique, 0x1000007e, 4) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 148 | 0x38a660 | (unique, 0x83300, 8) = int_zext((unique, 0x28400, 4)) | (unique, 0x83300, 8) | (unique, 0x28400, 4) | inferred |
| 149 | 0x38a660 | (register, 0x40c8, 8) = ptradd((register, 0x4028, 8), (unique, 0x83300, 8), (const, 0x1c, 8)) | (register, 0x40c8, 8) | (register, 0x4028, 8), (unique, 0x83300, 8), (const, 0x1c, 8) | inferred |
| 150 | 0x38a664 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x5040, 4) | inferred |
| 151 | 0x38a664 | (register, 0x5220, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 152 | 0x38a668 | (unique, 0x176400, 4) = float_mult((register, 0x5240, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5240, 4), (register, 0x5060, 4) | inferred |
| 153 | 0x38a668 | (register, 0x5240, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5240, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 154 | 0x38a66c | (unique, 0x176400, 4) = float_mult((register, 0x5260, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5260, 4), (register, 0x5040, 4) | inferred |
| 155 | 0x38a66c | (register, 0x5260, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5260, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 156 | 0x38a670 | (unique, 0x83300, 8) = int_zext((unique, 0x28400, 4)) | (unique, 0x83300, 8) | (unique, 0x28400, 4) | inferred |
| 157 | 0x38a670 | (register, 0x40e0, 8) = ptradd((register, 0x4028, 8), (unique, 0x83300, 8), (const, 0x1c, 8)) | (register, 0x40e0, 8) | (register, 0x4028, 8), (unique, 0x83300, 8), (const, 0x1c, 8) | inferred |
| 158 | 0x38a674 | (unique, 0x3d00, 1) = int_slessequal((unique, 0x48f00, 4), (unique, 0x23d00, 4)) | (unique, 0x3d00, 1) | (unique, 0x48f00, 4), (unique, 0x23d00, 4) | inferred |
| 159 | 0x38a674 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 160 | 0x38a674 | (unique, 0x3b200, 4) = phi((unique, 0x100003a2, 4), (unique, 0x100003a6, 4)) | (unique, 0x3b200, 4) | (unique, 0x100003a2, 4), (unique, 0x100003a6, 4) | inferred |
| 161 | 0x38a674 | (unique, 0x100003a2, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x100003a2, 4) | (unique, 0x23d00, 4) | inferred |
| 162 | 0x38a674 | (unique, 0x100003a6, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x100003a6, 4) | (unique, 0x78c00, 4) | inferred |
| 163 | 0x38a678 | *((unique, 0xef00, 8)) = (register, 0x5240, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5240, 4) | exact |
| 164 | 0x38a678 | *((unique, 0x282500, 8)) = (register, 0x5220, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5220, 4) | exact |
| 165 | 0x38a678 | (ram, 0x99b080, 1) = indirect((ram, 0x99b080, 1), (const, 0x24e, 4)) | (ram, 0x99b080, 1) | (ram, 0x99b080, 1), (const, 0x24e, 4) | inferred |
| 166 | 0x38a678 | (ram, 0x99b080, 1) = indirect((ram, 0x99b080, 1), (const, 0x250, 4)) | (ram, 0x99b080, 1) | (ram, 0x99b080, 1), (const, 0x250, 4) | inferred |
| 167 | 0x38a678 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x24e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x24e, 4) | inferred |
| 168 | 0x38a678 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x250, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x250, 4) | inferred |
| 169 | 0x38a678 | (unique, 0xef00, 8) = ptrsub((register, 0x40b8, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x40b8, 8), (const, 0x14, 8) | inferred |
| 170 | 0x38a678 | (unique, 0x282500, 8) = ptrsub((register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0x282500, 8) | (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 171 | 0x38a67c | *((unique, 0xef00, 8)) = (register, 0x5240, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5240, 4) | exact |
| 172 | 0x38a67c | *((unique, 0x282500, 8)) = (register, 0x5260, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5260, 4) | exact |
| 173 | 0x38a67c | (ram, 0x99b080, 1) = indirect((ram, 0x99b080, 1), (const, 0x252, 4)) | (ram, 0x99b080, 1) | (ram, 0x99b080, 1), (const, 0x252, 4) | inferred |
| 174 | 0x38a67c | (ram, 0x99b080, 1) = indirect((ram, 0x99b080, 1), (const, 0x254, 4)) | (ram, 0x99b080, 1) | (ram, 0x99b080, 1), (const, 0x254, 4) | inferred |
| 175 | 0x38a67c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x252, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x252, 4) | inferred |
| 176 | 0x38a67c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x254, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x254, 4) | inferred |
| 177 | 0x38a67c | (unique, 0xef00, 8) = ptrsub((register, 0x40c8, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x40c8, 8), (const, 0x14, 8) | inferred |
| 178 | 0x38a67c | (unique, 0x282500, 8) = ptrsub((register, 0x40c8, 8), (const, 0x18, 8)) | (unique, 0x282500, 8) | (register, 0x40c8, 8), (const, 0x18, 8) | inferred |
| 179 | 0x38a680 | (unique, 0x176400, 4) = float_mult((register, 0x52a0, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x52a0, 4), (register, 0x5060, 4) | inferred |
| 180 | 0x38a680 | (register, 0x5240, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5240, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 181 | 0x38a684 | (unique, 0x28400, 4) = int_or((unique, 0x1000008a, 4), (const, 0x3, 4)) | (unique, 0x28400, 4) | (unique, 0x1000008a, 4), (const, 0x3, 4) | inferred |
| 182 | 0x38a684 | (unique, 0x1000008a, 4) = int_left((register, 0x4000, 4), (const, 0x2, 4)) | (unique, 0x1000008a, 4) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 183 | 0x38a688 | *((unique, 0xef00, 8)) = (register, 0x5240, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5240, 4) | exact |
| 184 | 0x38a688 | *((unique, 0x282500, 8)) = (register, 0x5260, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5260, 4) | exact |
| 185 | 0x38a688 | (ram, 0x99b080, 1) = indirect((ram, 0x99b080, 1), (const, 0x269, 4)) | (ram, 0x99b080, 1) | (ram, 0x99b080, 1), (const, 0x269, 4) | inferred |
| 186 | 0x38a688 | (ram, 0x99b080, 1) = indirect((ram, 0x99b080, 1), (const, 0x26b, 4)) | (ram, 0x99b080, 1) | (ram, 0x99b080, 1), (const, 0x26b, 4) | inferred |
| 187 | 0x38a688 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x269, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x269, 4) | inferred |
| 188 | 0x38a688 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x26b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x26b, 4) | inferred |
| 189 | 0x38a688 | (unique, 0xef00, 8) = ptrsub((register, 0x40e0, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x40e0, 8), (const, 0x14, 8) | inferred |
| 190 | 0x38a688 | (unique, 0x282500, 8) = ptrsub((register, 0x40e0, 8), (const, 0x18, 8)) | (unique, 0x282500, 8) | (register, 0x40e0, 8), (const, 0x18, 8) | inferred |
| 191 | 0x38a68c | (register, 0x5260, 4) = int2float((unique, 0x3b200, 4)) | (register, 0x5260, 4) | (unique, 0x3b200, 4) | inferred |
| 192 | 0x38a690 | (unique, 0x83300, 8) = int_zext((unique, 0x28400, 4)) | (unique, 0x83300, 8) | (unique, 0x28400, 4) | inferred |
| 193 | 0x38a690 | (register, 0x40d8, 8) = ptradd((register, 0x4028, 8), (unique, 0x83300, 8), (const, 0x1c, 8)) | (register, 0x40d8, 8) | (register, 0x4028, 8), (unique, 0x83300, 8), (const, 0x1c, 8) | inferred |
| 194 | 0x38a694 | (register, 0x5280, 4) = float_add((register, 0x5280, 4), (const, 0x3f000000, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (const, 0x3f000000, 4) | inferred |
| 195 | 0x38a698 | *((unique, 0xef00, 8)) = (register, 0x5240, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5240, 4) | exact |
| 196 | 0x38a698 | *((unique, 0x282500, 8)) = (register, 0x5220, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5220, 4) | exact |
| 197 | 0x38a698 | (ram, 0x99b080, 1) = indirect((ram, 0x99b080, 1), (const, 0x27b, 4)) | (ram, 0x99b080, 1) | (ram, 0x99b080, 1), (const, 0x27b, 4) | inferred |
| 198 | 0x38a698 | (ram, 0x99b080, 1) = indirect((ram, 0x99b080, 1), (const, 0x27d, 4)) | (ram, 0x99b080, 1) | (ram, 0x99b080, 1), (const, 0x27d, 4) | inferred |
| 199 | 0x38a698 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x27b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x27b, 4) | inferred |
| 200 | 0x38a698 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x27d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x27d, 4) | inferred |
| 201 | 0x38a698 | (unique, 0xef00, 8) = ptrsub((register, 0x40d8, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x40d8, 8), (const, 0x14, 8) | inferred |
| 202 | 0x38a698 | (unique, 0x282500, 8) = ptrsub((register, 0x40d8, 8), (const, 0x18, 8)) | (unique, 0x282500, 8) | (register, 0x40d8, 8), (const, 0x18, 8) | inferred |
| 203 | 0x38a69c | (register, 0x5220, 4) = float_add((register, 0x5260, 4), (const, 0x3f000000, 4)) | (register, 0x5220, 4) | (register, 0x5260, 4), (const, 0x3f000000, 4) | inferred |
| 204 | 0x38a6a8 | *((unique, 0x10000173, 8)) = (register, 0x5280, 4) |  | (const, 0x1b1, 4), (unique, 0x10000173, 8), (register, 0x5280, 4) | exact |
| 205 | 0x38a6a8 | *((unique, 0x282500, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4) | exact |
| 206 | 0x38a6a8 | (ram, 0x99b080, 1) = indirect((ram, 0x99b080, 1), (const, 0x28d, 4)) | (ram, 0x99b080, 1) | (ram, 0x99b080, 1), (const, 0x28d, 4) | inferred |
| 207 | 0x38a6a8 | (ram, 0x99b080, 1) = indirect((ram, 0x99b080, 1), (const, 0x28f, 4)) | (ram, 0x99b080, 1) | (ram, 0x99b080, 1), (const, 0x28f, 4) | inferred |
| 208 | 0x38a6a8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x28d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x28d, 4) | inferred |
| 209 | 0x38a6a8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x28f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x28f, 4) | inferred |
| 210 | 0x38a6a8 | (unique, 0x10000173, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 211 | 0x38a6a8 | (unique, 0x282500, 8) = ptrsub((register, 0x40b8, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x40b8, 8), (const, 0x4, 8) | inferred |
| 212 | 0x38a6ac | *((unique, 0x10000183, 8)) = (register, 0x5280, 4) |  | (const, 0x1b1, 4), (unique, 0x10000183, 8), (register, 0x5280, 4) | exact |
| 213 | 0x38a6ac | *((unique, 0x282500, 8)) = (register, 0x5200, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5200, 4) | exact |
| 214 | 0x38a6ac | (ram, 0x99b080, 1) = indirect((ram, 0x99b080, 1), (const, 0x291, 4)) | (ram, 0x99b080, 1) | (ram, 0x99b080, 1), (const, 0x291, 4) | inferred |
| 215 | 0x38a6ac | (ram, 0x99b080, 1) = indirect((ram, 0x99b080, 1), (const, 0x293, 4)) | (ram, 0x99b080, 1) | (ram, 0x99b080, 1), (const, 0x293, 4) | inferred |
| 216 | 0x38a6ac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x291, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x291, 4) | inferred |
| 217 | 0x38a6ac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x293, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x293, 4) | inferred |
| 218 | 0x38a6ac | (unique, 0x10000183, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 219 | 0x38a6ac | (unique, 0x282500, 8) = ptrsub((register, 0x40c8, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x40c8, 8), (const, 0x4, 8) | inferred |
| 220 | 0x38a6b0 | (register, 0x40c8, 8) = int_or((register, 0x4038, 8), (const, 0x1, 8)) | (register, 0x40c8, 8) | (register, 0x4038, 8), (const, 0x1, 8) | inferred |
| 221 | 0x38a6b4 | *((unique, 0x10000193, 8)) = (register, 0x5220, 4) |  | (const, 0x1b1, 4), (unique, 0x10000193, 8), (register, 0x5220, 4) | exact |
| 222 | 0x38a6b4 | *((unique, 0x282500, 8)) = (register, 0x5200, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5200, 4) | exact |
| 223 | 0x38a6b4 | (ram, 0x99b080, 1) = indirect((ram, 0x99b080, 1), (const, 0x296, 4)) | (ram, 0x99b080, 1) | (ram, 0x99b080, 1), (const, 0x296, 4) | inferred |
| 224 | 0x38a6b4 | (ram, 0x99b080, 1) = indirect((ram, 0x99b080, 1), (const, 0x298, 4)) | (ram, 0x99b080, 1) | (ram, 0x99b080, 1), (const, 0x298, 4) | inferred |
| 225 | 0x38a6b4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x296, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x296, 4) | inferred |
| 226 | 0x38a6b4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x298, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x298, 4) | inferred |
| 227 | 0x38a6b4 | (unique, 0x10000193, 8) = ptrsub((register, 0x40e0, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (register, 0x40e0, 8), (const, 0x0, 8) | inferred |
| 228 | 0x38a6b4 | (unique, 0x282500, 8) = ptrsub((register, 0x40e0, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x40e0, 8), (const, 0x4, 8) | inferred |
| 229 | 0x38a6b8 | (register, 0x40e0, 8) = int_or((register, 0x4038, 8), (const, 0x2, 8)) | (register, 0x40e0, 8) | (register, 0x4038, 8), (const, 0x2, 8) | inferred |
| 230 | 0x38a6bc | *((unique, 0x100001a3, 8)) = (register, 0x5220, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a3, 8), (register, 0x5220, 4) | exact |
| 231 | 0x38a6bc | *((unique, 0x282500, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4) | exact |
| 232 | 0x38a6bc | (ram, 0x99b080, 1) = indirect((ram, 0x99b080, 1), (const, 0x29b, 4)) | (ram, 0x99b080, 1) | (ram, 0x99b080, 1), (const, 0x29b, 4) | inferred |
| 233 | 0x38a6bc | (ram, 0x99b080, 1) = indirect((ram, 0x99b080, 1), (const, 0x29d, 4)) | (ram, 0x99b080, 1) | (ram, 0x99b080, 1), (const, 0x29d, 4) | inferred |
| 234 | 0x38a6bc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x29b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x29b, 4) | inferred |
| 235 | 0x38a6bc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x29d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x29d, 4) | inferred |
| 236 | 0x38a6bc | (unique, 0x100001a3, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 237 | 0x38a6bc | (unique, 0x282500, 8) = ptrsub((register, 0x40d8, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x40d8, 8), (const, 0x4, 8) | inferred |
| 238 | 0x38a6c0 | (register, 0x40d8, 8) = int_or((register, 0x4038, 8), (const, 0x3, 8)) | (register, 0x40d8, 8) | (register, 0x4038, 8), (const, 0x3, 8) | inferred |
| 239 | 0x38a6c4 | (unique, 0x100000d3, 2) = (unique, 0x100000ef, 2) + (register, 0x4038, 2) | (unique, 0x100000d3, 2) | (unique, 0x100000ef, 2), (register, 0x4038, 2) | exact |
| 240 | 0x38a6c8 | (unique, 0x28400, 4) = int_or((unique, 0x10000096, 4), (const, 0x1, 4)) | (unique, 0x28400, 4) | (unique, 0x10000096, 4), (const, 0x1, 4) | inferred |
| 241 | 0x38a6c8 | (unique, 0x10000096, 4) = int_mult((register, 0x4000, 4), (const, 0x6, 4)) | (unique, 0x10000096, 4) | (register, 0x4000, 4), (const, 0x6, 4) | inferred |
| 242 | 0x38a6cc | (unique, 0x4fd00, 4) = int_mult((register, 0x4000, 4), (const, 0x6, 4)) | (unique, 0x4fd00, 4) | (register, 0x4000, 4), (const, 0x6, 4) | inferred |
| 243 | 0x38a6dc | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 244 | 0x38a6dc | *((unique, 0x282500, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | exact |
| 245 | 0x38a6dc | (ram, 0x99b080, 1) = indirect((ram, 0x99b080, 1), (const, 0x2c0, 4)) | (ram, 0x99b080, 1) | (ram, 0x99b080, 1), (const, 0x2c0, 4) | inferred |
| 246 | 0x38a6dc | (ram, 0x99b080, 1) = indirect((ram, 0x99b080, 1), (const, 0x2c2, 4)) | (ram, 0x99b080, 1) | (ram, 0x99b080, 1), (const, 0x2c2, 4) | inferred |
| 247 | 0x38a6dc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2c0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2c0, 4) | inferred |
| 248 | 0x38a6dc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2c2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2c2, 4) | inferred |
| 249 | 0x38a6dc | (unique, 0xef00, 8) = ptrsub((register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 250 | 0x38a6dc | (unique, 0x282500, 8) = ptrsub((register, 0x40b8, 8), (const, 0xc, 8)) | (unique, 0x282500, 8) | (register, 0x40b8, 8), (const, 0xc, 8) | inferred |
| 251 | 0x38a6e0 | *((unique, 0x10000322, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x10000322, 8), (const, 0xff, 1) | exact |
| 252 | 0x38a6e0 | (ram, 0x99b080, 1) = indirect((ram, 0x99b080, 1), (const, 0x2c4, 4)) | (ram, 0x99b080, 1) | (ram, 0x99b080, 1), (const, 0x2c4, 4) | inferred |
| 253 | 0x38a6e0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2c4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2c4, 4) | inferred |
| 254 | 0x38a6e0 | (unique, 0x10000322, 8) = ptrsub((register, 0x40b8, 8), (const, 0x10, 8)) | (unique, 0x10000322, 8) | (register, 0x40b8, 8), (const, 0x10, 8) | inferred |
| 255 | 0x38a6e0 | (unique, 0x1000032a, 8) = ptrsub((register, 0x40b8, 8), (const, 0x11, 8)) | (unique, 0x1000032a, 8) | (register, 0x40b8, 8), (const, 0x11, 8) | inferred |
| 256 | 0x38a6e0 | (unique, 0x10000332, 8) = ptrsub((register, 0x40b8, 8), (const, 0x12, 8)) | (unique, 0x10000332, 8) | (register, 0x40b8, 8), (const, 0x12, 8) | inferred |
| 257 | 0x38a6e0 | (unique, 0x1000033a, 8) = ptrsub((register, 0x40b8, 8), (const, 0x13, 8)) | (unique, 0x1000033a, 8) | (register, 0x40b8, 8), (const, 0x13, 8) | inferred |
| 258 | 0x38a6e0 | *((unique, 0x1000032a, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x1000032a, 8), (const, 0xff, 1) | exact |
| 259 | 0x38a6e0 | *((unique, 0x10000332, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x10000332, 8), (const, 0xff, 1) | exact |
| 260 | 0x38a6e0 | *((unique, 0x1000033a, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x1000033a, 8), (const, 0xff, 1) | exact |
| 261 | 0x38a6e4 | (unique, 0x74c00, 2) = (unique, 0x100000d3, 2) + (const, 0x1, 2) | (unique, 0x74c00, 2) | (unique, 0x100000d3, 2), (const, 0x1, 2) | exact |
| 262 | 0x38a6e8 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 263 | 0x38a6e8 | *((unique, 0x282500, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | exact |
| 264 | 0x38a6e8 | (ram, 0x99b080, 1) = indirect((ram, 0x99b080, 1), (const, 0x2cd, 4)) | (ram, 0x99b080, 1) | (ram, 0x99b080, 1), (const, 0x2cd, 4) | inferred |
| 265 | 0x38a6e8 | (ram, 0x99b080, 1) = indirect((ram, 0x99b080, 1), (const, 0x2cf, 4)) | (ram, 0x99b080, 1) | (ram, 0x99b080, 1), (const, 0x2cf, 4) | inferred |
| 266 | 0x38a6e8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2cd, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2cd, 4) | inferred |
| 267 | 0x38a6e8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2cf, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2cf, 4) | inferred |
| 268 | 0x38a6e8 | (unique, 0x1000025b, 8) = ptradd((register, 0x4028, 8), (register, 0x40c8, 8), (const, 0x1c, 8)) | (unique, 0x1000025b, 8) | (register, 0x4028, 8), (register, 0x40c8, 8), (const, 0x1c, 8) | inferred |
| 269 | 0x38a6e8 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000025b, 8), (const, 0x8, 8) | inferred |
| 270 | 0x38a6e8 | (unique, 0x1000026b, 8) = ptradd((register, 0x4028, 8), (register, 0x40c8, 8), (const, 0x1c, 8)) | (unique, 0x1000026b, 8) | (register, 0x4028, 8), (register, 0x40c8, 8), (const, 0x1c, 8) | inferred |
| 271 | 0x38a6e8 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000026b, 8), (const, 0xc, 8)) | (unique, 0x282500, 8) | (unique, 0x1000026b, 8), (const, 0xc, 8) | inferred |
| 272 | 0x38a6ec | *((unique, 0x10000342, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x10000342, 8), (const, 0xff, 1) | exact |
| 273 | 0x38a6ec | (ram, 0x99b080, 1) = indirect((ram, 0x99b080, 1), (const, 0x2d1, 4)) | (ram, 0x99b080, 1) | (ram, 0x99b080, 1), (const, 0x2d1, 4) | inferred |
| 274 | 0x38a6ec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2d1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2d1, 4) | inferred |
| 275 | 0x38a6ec | (unique, 0x1000027b, 8) = ptradd((register, 0x4028, 8), (register, 0x40c8, 8), (const, 0x1c, 8)) | (unique, 0x1000027b, 8) | (register, 0x4028, 8), (register, 0x40c8, 8), (const, 0x1c, 8) | inferred |
| 276 | 0x38a6ec | (unique, 0x10000342, 8) = ptrsub((unique, 0x1000027b, 8), (const, 0x10, 8)) | (unique, 0x10000342, 8) | (unique, 0x1000027b, 8), (const, 0x10, 8) | inferred |
| 277 | 0x38a6ec | (unique, 0x1000034a, 8) = ptrsub((unique, 0x1000027b, 8), (const, 0x11, 8)) | (unique, 0x1000034a, 8) | (unique, 0x1000027b, 8), (const, 0x11, 8) | inferred |
| 278 | 0x38a6ec | (unique, 0x10000352, 8) = ptrsub((unique, 0x1000027b, 8), (const, 0x12, 8)) | (unique, 0x10000352, 8) | (unique, 0x1000027b, 8), (const, 0x12, 8) | inferred |
| 279 | 0x38a6ec | (unique, 0x1000035a, 8) = ptrsub((unique, 0x1000027b, 8), (const, 0x13, 8)) | (unique, 0x1000035a, 8) | (unique, 0x1000027b, 8), (const, 0x13, 8) | inferred |
| 280 | 0x38a6ec | *((unique, 0x1000034a, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x1000034a, 8), (const, 0xff, 1) | exact |
| 281 | 0x38a6ec | *((unique, 0x10000352, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x10000352, 8), (const, 0xff, 1) | exact |
| 282 | 0x38a6ec | *((unique, 0x1000035a, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x1000035a, 8), (const, 0xff, 1) | exact |
| 283 | 0x38a6f0 | (unique, 0x74c00, 2) = (unique, 0x100000d3, 2) + (const, 0x2, 2) | (unique, 0x74c00, 2) | (unique, 0x100000d3, 2), (const, 0x2, 2) | exact |
| 284 | 0x38a6f4 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 285 | 0x38a6f4 | *((unique, 0x282500, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | exact |
| 286 | 0x38a6f4 | (ram, 0x99b080, 1) = indirect((ram, 0x99b080, 1), (const, 0x2da, 4)) | (ram, 0x99b080, 1) | (ram, 0x99b080, 1), (const, 0x2da, 4) | inferred |
| 287 | 0x38a6f4 | (ram, 0x99b080, 1) = indirect((ram, 0x99b080, 1), (const, 0x2dc, 4)) | (ram, 0x99b080, 1) | (ram, 0x99b080, 1), (const, 0x2dc, 4) | inferred |
| 288 | 0x38a6f4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2da, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2da, 4) | inferred |
| 289 | 0x38a6f4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2dc, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2dc, 4) | inferred |
| 290 | 0x38a6f4 | (unique, 0x1000028b, 8) = ptradd((register, 0x4028, 8), (register, 0x40e0, 8), (const, 0x1c, 8)) | (unique, 0x1000028b, 8) | (register, 0x4028, 8), (register, 0x40e0, 8), (const, 0x1c, 8) | inferred |
| 291 | 0x38a6f4 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000028b, 8), (const, 0x8, 8) | inferred |
| 292 | 0x38a6f4 | (unique, 0x1000029b, 8) = ptradd((register, 0x4028, 8), (register, 0x40e0, 8), (const, 0x1c, 8)) | (unique, 0x1000029b, 8) | (register, 0x4028, 8), (register, 0x40e0, 8), (const, 0x1c, 8) | inferred |
| 293 | 0x38a6f4 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0xc, 8)) | (unique, 0x282500, 8) | (unique, 0x1000029b, 8), (const, 0xc, 8) | inferred |
| 294 | 0x38a6f8 | *((unique, 0x10000362, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x10000362, 8), (const, 0xff, 1) | exact |
| 295 | 0x38a6f8 | (ram, 0x99b080, 1) = indirect((ram, 0x99b080, 1), (const, 0x2de, 4)) | (ram, 0x99b080, 1) | (ram, 0x99b080, 1), (const, 0x2de, 4) | inferred |
| 296 | 0x38a6f8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2de, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2de, 4) | inferred |
| 297 | 0x38a6f8 | (unique, 0x100002ab, 8) = ptradd((register, 0x4028, 8), (register, 0x40e0, 8), (const, 0x1c, 8)) | (unique, 0x100002ab, 8) | (register, 0x4028, 8), (register, 0x40e0, 8), (const, 0x1c, 8) | inferred |
| 298 | 0x38a6f8 | (unique, 0x10000362, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0x10, 8)) | (unique, 0x10000362, 8) | (unique, 0x100002ab, 8), (const, 0x10, 8) | inferred |
| 299 | 0x38a6f8 | (unique, 0x1000036a, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0x11, 8)) | (unique, 0x1000036a, 8) | (unique, 0x100002ab, 8), (const, 0x11, 8) | inferred |
| 300 | 0x38a6f8 | (unique, 0x10000372, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0x12, 8)) | (unique, 0x10000372, 8) | (unique, 0x100002ab, 8), (const, 0x12, 8) | inferred |
| 301 | 0x38a6f8 | (unique, 0x1000037a, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0x13, 8)) | (unique, 0x1000037a, 8) | (unique, 0x100002ab, 8), (const, 0x13, 8) | inferred |
| 302 | 0x38a6f8 | *((unique, 0x1000036a, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x1000036a, 8), (const, 0xff, 1) | exact |
| 303 | 0x38a6f8 | *((unique, 0x10000372, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x10000372, 8), (const, 0xff, 1) | exact |
| 304 | 0x38a6f8 | *((unique, 0x1000037a, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x1000037a, 8), (const, 0xff, 1) | exact |
| 305 | 0x38a6fc | (unique, 0x22f00, 4) = (unique, 0x4fd00, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x4fd00, 4), (const, 0x2, 4) | exact |
| 306 | 0x38a700 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 307 | 0x38a700 | *((unique, 0x282500, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | exact |
| 308 | 0x38a700 | (ram, 0x99b080, 1) = indirect((ram, 0x99b080, 1), (const, 0x2e7, 4)) | (ram, 0x99b080, 1) | (ram, 0x99b080, 1), (const, 0x2e7, 4) | inferred |
| 309 | 0x38a700 | (ram, 0x99b080, 1) = indirect((ram, 0x99b080, 1), (const, 0x2e9, 4)) | (ram, 0x99b080, 1) | (ram, 0x99b080, 1), (const, 0x2e9, 4) | inferred |
| 310 | 0x38a700 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2e7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2e7, 4) | inferred |
| 311 | 0x38a700 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2e9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2e9, 4) | inferred |
| 312 | 0x38a700 | (unique, 0x100002bb, 8) = ptradd((register, 0x4028, 8), (register, 0x40d8, 8), (const, 0x1c, 8)) | (unique, 0x100002bb, 8) | (register, 0x4028, 8), (register, 0x40d8, 8), (const, 0x1c, 8) | inferred |
| 313 | 0x38a700 | (unique, 0xef00, 8) = ptrsub((unique, 0x100002bb, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100002bb, 8), (const, 0x8, 8) | inferred |
| 314 | 0x38a700 | (unique, 0x100002cb, 8) = ptradd((register, 0x4028, 8), (register, 0x40d8, 8), (const, 0x1c, 8)) | (unique, 0x100002cb, 8) | (register, 0x4028, 8), (register, 0x40d8, 8), (const, 0x1c, 8) | inferred |
| 315 | 0x38a700 | (unique, 0x282500, 8) = ptrsub((unique, 0x100002cb, 8), (const, 0xc, 8)) | (unique, 0x282500, 8) | (unique, 0x100002cb, 8), (const, 0xc, 8) | inferred |
| 316 | 0x38a704 | *((unique, 0x10000382, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x10000382, 8), (const, 0xff, 1) | exact |
| 317 | 0x38a704 | (ram, 0x99b080, 1) = indirect((ram, 0x99b080, 1), (const, 0x2eb, 4)) | (ram, 0x99b080, 1) | (ram, 0x99b080, 1), (const, 0x2eb, 4) | inferred |
| 318 | 0x38a704 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2eb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2eb, 4) | inferred |
| 319 | 0x38a704 | (unique, 0x100002db, 8) = ptradd((register, 0x4028, 8), (register, 0x40d8, 8), (const, 0x1c, 8)) | (unique, 0x100002db, 8) | (register, 0x4028, 8), (register, 0x40d8, 8), (const, 0x1c, 8) | inferred |
| 320 | 0x38a704 | (unique, 0x10000382, 8) = ptrsub((unique, 0x100002db, 8), (const, 0x10, 8)) | (unique, 0x10000382, 8) | (unique, 0x100002db, 8), (const, 0x10, 8) | inferred |
| 321 | 0x38a704 | (unique, 0x1000038a, 8) = ptrsub((unique, 0x100002db, 8), (const, 0x11, 8)) | (unique, 0x1000038a, 8) | (unique, 0x100002db, 8), (const, 0x11, 8) | inferred |
| 322 | 0x38a704 | (unique, 0x10000392, 8) = ptrsub((unique, 0x100002db, 8), (const, 0x12, 8)) | (unique, 0x10000392, 8) | (unique, 0x100002db, 8), (const, 0x12, 8) | inferred |
| 323 | 0x38a704 | (unique, 0x1000039a, 8) = ptrsub((unique, 0x100002db, 8), (const, 0x13, 8)) | (unique, 0x1000039a, 8) | (unique, 0x100002db, 8), (const, 0x13, 8) | inferred |
| 324 | 0x38a704 | *((unique, 0x1000038a, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x1000038a, 8), (const, 0xff, 1) | exact |
| 325 | 0x38a704 | *((unique, 0x10000392, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x10000392, 8), (const, 0xff, 1) | exact |
| 326 | 0x38a704 | *((unique, 0x1000039a, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x1000039a, 8), (const, 0xff, 1) | exact |
| 327 | 0x38a708 | (unique, 0x22f00, 4) = (unique, 0x4fd00, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | exact |
| 328 | 0x38a70c | (unique, 0xab00, 8) = int_zext((unique, 0x4fd00, 4)) | (unique, 0xab00, 8) | (unique, 0x4fd00, 4) | inferred |
| 329 | 0x38a70c | *((unique, 0xe300, 8)) = (unique, 0x100000d3, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100000d3, 2) | exact |
| 330 | 0x38a70c | (ram, 0x99b080, 1) = indirect((ram, 0x99b080, 1), (const, 0x2f8, 4)) | (ram, 0x99b080, 1) | (ram, 0x99b080, 1), (const, 0x2f8, 4) | inferred |
| 331 | 0x38a70c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2f8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2f8, 4) | inferred |
| 332 | 0x38a70c | (unique, 0xe300, 8) = ptradd((register, 0x4030, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4030, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 333 | 0x38a710 | (unique, 0xab00, 8) = int_zext((unique, 0x28400, 4)) | (unique, 0xab00, 8) | (unique, 0x28400, 4) | inferred |
| 334 | 0x38a710 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 335 | 0x38a710 | (ram, 0x99b080, 1) = indirect((ram, 0x99b080, 1), (const, 0x2fe, 4)) | (ram, 0x99b080, 1) | (ram, 0x99b080, 1), (const, 0x2fe, 4) | inferred |
| 336 | 0x38a710 | (unique, 0x100000ef, 2) = subpiece((unique, 0x4fd00, 4), (const, 0x0, 4)) | (unique, 0x100000ef, 2) | (unique, 0x4fd00, 4), (const, 0x0, 4) | inferred |
| 337 | 0x38a710 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2fe, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2fe, 4) | inferred |
| 338 | 0x38a710 | (unique, 0xe300, 8) = ptradd((register, 0x4030, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4030, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 339 | 0x38a714 | (unique, 0x22f00, 4) = (unique, 0x4fd00, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x4fd00, 4), (const, 0x4, 4) | exact |
| 340 | 0x38a718 | (unique, 0x74c00, 2) = (unique, 0x100000d3, 2) + (const, 0x3, 2) | (unique, 0x74c00, 2) | (unique, 0x100000d3, 2), (const, 0x3, 2) | exact |
| 341 | 0x38a71c | (unique, 0x22f00, 4) = (unique, 0x4fd00, 4) + (const, 0x5, 4) | (unique, 0x22f00, 4) | (unique, 0x4fd00, 4), (const, 0x5, 4) | exact |
| 342 | 0x38a720 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 343 | 0x38a724 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 344 | 0x38a724 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 345 | 0x38a724 | (ram, 0x99b080, 1) = indirect((ram, 0x99b080, 1), (const, 0x320, 4)) | (ram, 0x99b080, 1) | (ram, 0x99b080, 1), (const, 0x320, 4) | inferred |
| 346 | 0x38a724 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x320, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x320, 4) | inferred |
| 347 | 0x38a724 | (unique, 0xe300, 8) = ptradd((register, 0x4030, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4030, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 348 | 0x38a728 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 349 | 0x38a728 | *((unique, 0xe300, 8)) = (unique, 0x100000d3, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100000d3, 2) | exact |
| 350 | 0x38a728 | (ram, 0x99b080, 1) = indirect((ram, 0x99b080, 1), (const, 0x326, 4)) | (ram, 0x99b080, 1) | (ram, 0x99b080, 1), (const, 0x326, 4) | inferred |
| 351 | 0x38a728 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x326, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x326, 4) | inferred |
| 352 | 0x38a728 | (unique, 0xe300, 8) = ptradd((register, 0x4030, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4030, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 353 | 0x38a72c | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 354 | 0x38a72c | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 355 | 0x38a72c | (ram, 0x99b080, 1) = indirect((ram, 0x99b080, 1), (const, 0x32c, 4)) | (ram, 0x99b080, 1) | (ram, 0x99b080, 1), (const, 0x32c, 4) | inferred |
| 356 | 0x38a72c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x32c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x32c, 4) | inferred |
| 357 | 0x38a72c | (unique, 0xe300, 8) = ptradd((register, 0x4030, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4030, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 358 | 0x38a730 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 359 | 0x38a730 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 360 | 0x38a730 | (ram, 0x99b080, 1) = indirect((ram, 0x99b080, 1), (const, 0x332, 4)) | (ram, 0x99b080, 1) | (ram, 0x99b080, 1), (const, 0x332, 4) | inferred |
| 361 | 0x38a730 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x332, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x332, 4) | inferred |
| 362 | 0x38a730 | (unique, 0xe300, 8) = ptradd((register, 0x4030, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4030, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 363 | 0x38a734 | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 364 | 0x38a734 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x22f00, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |
| 365 | 0x38a734 | (ram, 0x99b080, 1) = phi((ram, 0x99b080, 1), (ram, 0x99b080, 1), (ram, 0x99b080, 1), (ram, 0x99b080, 1)) | (ram, 0x99b080, 1) | (ram, 0x99b080, 1), (ram, 0x99b080, 1), (ram, 0x99b080, 1), (ram, 0... | inferred |
| 366 | 0x38a734 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 367 | 0x38a738 | (register, 0x4088, 8) = (register, 0x4088, 8) - (const, 0x1, 8) | (register, 0x4088, 8) | (register, 0x4088, 8), (const, 0x1, 8) | exact |
| 368 | 0x38a73c | (unique, 0x23d00, 4) = (unique, 0x1000003a, 4) + (stack, 0xffffffffffffff70, 4) | (unique, 0x23d00, 4) | (unique, 0x1000003a, 4), (stack, 0xffffffffffffff70, 4) | exact |
| 369 | 0x38a740 | (unique, 0x31400, 1) = int_notequal((register, 0x4088, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4088, 8), (const, 0x0, 8) | inferred |
| 370 | 0x38a740 | if ((unique, 0x31400, 1)) goto (ram, 0x38a5bc, 1) |  | (ram, 0x38a5bc, 1), (unique, 0x31400, 1) | inferred |
| 371 | 0x38a744 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x1000031c, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x1000031c, 4) | inferred |
| 372 | 0x38a744 | (ram, 0x99b080, 1) = phi((ram, 0x99b080, 1), (unique, 0x10000320, 1)) | (ram, 0x99b080, 1) | (ram, 0x99b080, 1), (unique, 0x10000320, 1) | inferred |
| 373 | 0x38a744 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 374 | 0x38a764 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 375 | 0x38a764 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 376 | 0x38a764 | (ram, 0x99b080, 1) = copy((ram, 0x99b080, 1)) | (ram, 0x99b080, 1) | (ram, 0x99b080, 1) | inferred |
| 377 | 0x38a764 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | hideSpaces | typedef RwBool RwInt32 | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x38a478\n0x38a4f8"]
    BB1["Block 1\n0x38a508\n0x38a518"]
    BB2["Block 2\n0x38a518\n0x38a518"]
    BB3["Block 3\n0x38a51c\n0x38a538"]
    BB4["Block 4\n0x38a538\n0x38a538"]
    BB5["Block 5\n0x38a538\n0x38a560"]
    BB6["Block 6\n0x38a560\n0x38a560"]
    BB7["Block 7\n0x38a560\n0x38a57c"]
    BB8["Block 8\n0x38a57c\n0x38a57c"]
    BB9["Block 9\n0x38a57c\n0x38a5b8"]
    BB10["Block 10\n0x38a5bc\n0x38a5c4"]
    BB11["Block 11\n0x38a5c8\n0x38a5d8"]
    BB12["Block 12\n0x38a5dc\n0x38a5e0"]
    BB13["Block 13\n0x38a5e4\n0x38a5e8"]
    BB14["Block 14\n0x38a5e8\n0x38a5e8"]
    BB15["Block 15\n0x38a5e8\n0x38a608"]
    BB16["Block 16\n0x38a608\n0x38a608"]
    BB17["Block 17\n0x38a608\n0x38a61c"]
    BB18["Block 18\n0x38a61c\n0x38a61c"]
    BB19["Block 19\n0x38a61c\n0x38a648"]
    BB20["Block 20\n0x38a648\n0x38a648"]
    BB21["Block 21\n0x38a648\n0x38a674"]
    BB22["Block 22\n0x38a674\n0x38a674"]
    BB23["Block 23\n0x38a674\n0x38a730"]
    BB24["Block 24\n0x38a734\n0x38a740"]
    BB25["Block 25\n0x38a744\n0x38a764"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB25
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB24
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB24
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB24
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38a478 | 0x38a4f8 | 0 | 2 |
| 1 | 0x38a508 | 0x38a518 | 1 | 1 |
| 2 | 0x38a518 | 0x38a518 | 2 | 2 |
| 3 | 0x38a51c | 0x38a538 | 1 | 2 |
| 4 | 0x38a538 | 0x38a538 | 1 | 1 |
| 5 | 0x38a538 | 0x38a560 | 2 | 2 |
| 6 | 0x38a560 | 0x38a560 | 1 | 1 |
| 7 | 0x38a560 | 0x38a57c | 2 | 2 |
| 8 | 0x38a57c | 0x38a57c | 1 | 1 |
| 9 | 0x38a57c | 0x38a5b8 | 2 | 1 |
| 10 | 0x38a5bc | 0x38a5c4 | 2 | 2 |
| 11 | 0x38a5c8 | 0x38a5d8 | 1 | 2 |
| 12 | 0x38a5dc | 0x38a5e0 | 1 | 2 |
| 13 | 0x38a5e4 | 0x38a5e8 | 1 | 2 |
| 14 | 0x38a5e8 | 0x38a5e8 | 1 | 1 |
| 15 | 0x38a5e8 | 0x38a608 | 2 | 2 |
| 16 | 0x38a608 | 0x38a608 | 1 | 1 |
| 17 | 0x38a608 | 0x38a61c | 2 | 2 |
| 18 | 0x38a61c | 0x38a61c | 1 | 1 |
| 19 | 0x38a61c | 0x38a648 | 2 | 2 |
| 20 | 0x38a648 | 0x38a648 | 1 | 1 |
| 21 | 0x38a648 | 0x38a674 | 2 | 2 |
| 22 | 0x38a674 | 0x38a674 | 1 | 1 |
| 23 | 0x38a674 | 0x38a730 | 2 | 1 |
| 24 | 0x38a734 | 0x38a740 | 4 | 2 |
| 25 | 0x38a744 | 0x38a764 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x38a478\n0x38a4fb"]
    BB1["Block 1\n0x38a4fc\n0x38a503"]
    BB2["Block 2\n0x38a504\n0x38a507"]
    BB3["Block 3\n0x38a508\n0x38a51b"]
    BB4["Block 4\n0x38a51c\n0x38a5bb"]
    BB5["Block 5\n0x38a5bc\n0x38a5c7"]
    BB6["Block 6\n0x38a5c8\n0x38a5db"]
    BB7["Block 7\n0x38a5dc\n0x38a5e3"]
    BB8["Block 8\n0x38a5e4\n0x38a733"]
    BB9["Block 9\n0x38a734\n0x38a743"]
    BB10["Block 10\n0x38a744\n0x38a767"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB10
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB5
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38a478 | 0x38a4fb | 33 |
| 1 | 0x38a4fc | 0x38a503 | 2 |
| 2 | 0x38a504 | 0x38a507 | 1 |
| 3 | 0x38a508 | 0x38a51b | 5 |
| 4 | 0x38a51c | 0x38a5bb | 40 |
| 5 | 0x38a5bc | 0x38a5c7 | 3 |
| 6 | 0x38a5c8 | 0x38a5db | 5 |
| 7 | 0x38a5dc | 0x38a5e3 | 2 |
| 8 | 0x38a5e4 | 0x38a733 | 84 |
| 9 | 0x38a734 | 0x38a743 | 4 |
| 10 | 0x38a744 | 0x38a767 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | string | RwChar * |
| parameter | length | typedef RwUInt32 dword |
| parameter | charSet | RtCharset * |
| parameter | x | typedef RwInt32 sdword |
| parameter | y | typedef RwInt32 sdword |
| parameter | vertices | RwIm2DVertex * |
| parameter | indices | RwImVertexIndex * |
| parameter | indexOffset | typedef RwImVertexIndex RxVertexIndex |
| parameter | hideSpaces | typedef RwBool RwInt32 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324d90, 8) |
| call_arg | callee: (ram, 0x320300, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000173, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000183, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000193, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x100001a3, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000322, 8) |
| global_write | addr: (unique, 0x1000032a, 8) |
| global_write | addr: (unique, 0x10000332, 8) |
| global_write | addr: (unique, 0x1000033a, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000342, 8) |
| global_write | addr: (unique, 0x1000034a, 8) |
| global_write | addr: (unique, 0x10000352, 8) |
| global_write | addr: (unique, 0x1000035a, 8) |

## Call Graph

```mermaid
flowchart LR
    CharsetProcessString["CharsetProcessString"]
    RtCharsetPrint_caller["RtCharsetPrint"]
    RtCharsetPrint_caller --> CharsetProcessString
    RtCharsetPrintBuffered_caller["RtCharsetPrintBuffered"]
    RtCharsetPrintBuffered_caller --> CharsetProcessString
    _rtCharsetAtariFontGet_callee["_rtCharsetAtariFontGet"]
    CharsetProcessString -->|"call"| _rtCharsetAtariFontGet_callee
    RwIm2DGetNearScreenZ_callee["RwIm2DGetNearScreenZ"]
    CharsetProcessString -->|"call"| RwIm2DGetNearScreenZ_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RtCharsetPrint` | `—` | `0x38a768` |
| `RtCharsetPrintBuffered` | `—` | `0x38a308` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rtCharsetAtariFontGet` | `—` | `0x324d90` | `0x38a4c8` | No | Yes | _rtCharsetAtariFontGet |
| `RwIm2DGetNearScreenZ` | `—` | `0x320300` | `0x38a4f0` | No | Yes | RwIm2DGetNearScreenZ |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x869a88` | — | — | INDIRECTION | No | Yes |
| `0x8933d8` | — | — | DATA | No | Yes |
| `0x38a3dc` | RtCharsetPrintBuffered | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38a43c` | RtCharsetPrintBuffered | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38a818` | RtCharsetPrint | — | UNCONDITIONAL_CALL | Yes | Yes |
