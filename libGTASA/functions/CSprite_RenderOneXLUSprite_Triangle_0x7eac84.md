# Function: `RenderOneXLUSprite_Triangle`

> **Qualified Name:** `CSprite::RenderOneXLUSprite_Triangle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7eac84` |
| **Signature** | `void RenderOneXLUSprite_Triangle(float ScreenX1, float ScreenY1, float ScreenX2, float ScreenY2, float ScreenX3, float ScreenY3, float ScreenZ, UInt8 R, UInt8 G, UInt8 B, Int16 Intensity16, float RecipZ, UInt8 Alpha)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite` |
| **Class** | `CSprite` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 81 |
| **Body Range** | `0x7eac84` .. `0x7eadc7` |

## Function Metadata

**Comment:**

Sprite.cpp:817
DWARF DIE: 129a614
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7eac84
 * Qualified namespace: CSprite
 * Class / struct (namespace): CSprite
 * Signature: void RenderOneXLUSprite_Triangle(float ScreenX1, float ScreenY1, float ScreenX2, float ScreenY2, float ScreenX3, float ScreenY3, float ScreenZ, UInt8 R, UInt8 G, UInt8 B, Int16 Intensity16, float RecipZ, UInt8 Alpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwIm2DRenderPrimitive_BUGFIX @ 0x31ad10 | (global)
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: float | float
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: uint | uint
 * TYPE: int | int
 */

/* Sprite.cpp:817
   DWARF DIE: 129a614
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CSprite::RenderOneXLUSprite_Triangle
               (float ScreenX1,float ScreenY1,float ScreenX2,float ScreenY2,float ScreenX3,
               float ScreenY3,float ScreenZ,UInt8 R,UInt8 G,UInt8 B,Int16 Intensity16,float RecipZ,
               UInt8 Alpha)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = (uint)B;
  uVar2 = (uint)G;
                    /* Unresolved local var: Int32 Multiplier@[???]
                       Unresolved local var: float ZBufferVal@[???]
                       Unresolved local var: RwRGBA col@[???] */
  uVar1 = (uint)R;
  if (ScreenZ < 2.3) {
    if (ScreenZ < 1.3) {
      return;
    }
    iVar4 = (int)((ScreenZ + -1.3) * 255.0);
    uVar1 = iVar4 * (uint)R >> 8;
    uVar2 = iVar4 * (uint)G >> 8;
    uVar3 = (uint)B * iVar4 >> 8;
    Intensity16 = (Int16)((uint)(Intensity16 * iVar4) >> 8);
  }
                    /* Begin: inline float GetZVal(float ScreenZ)
                       Unresolved local var: float zFar@[???]
                       Unresolved local var: float zNear@[???]
                       Unresolved local var: float zDiff@[???]
                       Unresolved local var: float WVal@[???]
                       Begin: inline float GetFarClipZ(void) */
                    /* Begin: inline float GetNearClipZ(void) */
  iVar4 = (int)Intensity16;
  verts[0].z = (((CDraw::ms_fFarClipZ + CDraw::ms_fFarClipZ) * CDraw::ms_fNearClipZ) /
                (CDraw::ms_fFarClipZ - CDraw::ms_fNearClipZ) -
               ((CDraw::ms_fFarClipZ + CDraw::ms_fNearClipZ) /
               (CDraw::ms_fFarClipZ - CDraw::ms_fNearClipZ)) * (ScreenZ * 0.95 + -1.0)) /
               (-(ScreenZ * 0.95) - -1.0);
  verts[0].r = (uchar)((uVar1 & 0xff) * iVar4 >> 8);
  verts[0].g = (uchar)((uVar2 & 0xff) * iVar4 >> 8);
  verts[0].b = (uchar)((uVar3 & 0xff) * iVar4 >> 8);
  verts[0].x = ScreenX1;
  verts[0].y = ScreenY1;
  verts[0].rhw = RecipZ;
  verts[0].a = Alpha;
  verts[1].x = ScreenX2;
  verts[1].y = ScreenY2;
  verts[1].z = verts[0].z;
  verts[1].rhw = RecipZ;
  verts[1].r = verts[0].r;
  verts[1].g = verts[0].g;
  verts[1].b = verts[0].b;
  verts[1].a = Alpha;
  verts[2].x = ScreenX3;
  verts[2].y = ScreenY3;
  verts[2].z = verts[0].z;
  verts[2].rhw = RecipZ;
  verts[2].r = verts[0].r;
  verts[2].g = verts[0].g;
  verts[2].b = verts[0].b;
  verts[2].a = Alpha;
  RwIm2DRenderPrimitive_BUGFIX(rwPRIMTYPETRILIST,verts,3);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7eac84` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x7eac84` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x7eac84` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(register, 0x4010, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x7eac8c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (const, 0x40133333, 4)` | Floating-point less-than |
| 4 | `0x7eac90` | **CBRANCH** | `` | `(ram, 0x7eacf4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7eac9c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (const, 0x3fa66666, 4)` | Floating-point less-than |
| 6 | `0x7eaca0` | **CBRANCH** | `` | `(ram, 0x7eaca8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7eaca4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x7eaca4` | **COPY** | `(ram, 0xe20714, 4)` | `(ram, 0xe20714, 4)` | Direct copy/assignment of a value |
| 9 | `0x7eaca4` | **COPY** | `(ram, 0xe20718, 4)` | `(ram, 0xe20718, 4)` | Direct copy/assignment of a value |
| 10 | `0x7eaca4` | **COPY** | `(ram, 0xe2071c, 4)` | `(ram, 0xe2071c, 4)` | Direct copy/assignment of a value |
| 11 | `0x7eaca4` | **COPY** | `(ram, 0xe20720, 4)` | `(ram, 0xe20720, 4)` | Direct copy/assignment of a value |
| 12 | `0x7eaca4` | **COPY** | `(ram, 0xe20724, 1)` | `(ram, 0xe20724, 1)` | Direct copy/assignment of a value |
| 13 | `0x7eaca4` | **COPY** | `(ram, 0xe20725, 1)` | `(ram, 0xe20725, 1)` | Direct copy/assignment of a value |
| 14 | `0x7eaca4` | **COPY** | `(ram, 0xe20726, 1)` | `(ram, 0xe20726, 1)` | Direct copy/assignment of a value |
| 15 | `0x7eaca4` | **COPY** | `(ram, 0xe20727, 1)` | `(ram, 0xe20727, 1)` | Direct copy/assignment of a value |
| 16 | `0x7eaca4` | **COPY** | `(ram, 0xe20730, 4)` | `(ram, 0xe20730, 4)` | Direct copy/assignment of a value |
| 17 | `0x7eaca4` | **COPY** | `(ram, 0xe20734, 4)` | `(ram, 0xe20734, 4)` | Direct copy/assignment of a value |
| 18 | `0x7eaca4` | **COPY** | `(ram, 0xe20738, 4)` | `(ram, 0xe20738, 4)` | Direct copy/assignment of a value |
| 19 | `0x7eaca4` | **COPY** | `(ram, 0xe2073c, 4)` | `(ram, 0xe2073c, 4)` | Direct copy/assignment of a value |
| 20 | `0x7eaca4` | **COPY** | `(ram, 0xe20740, 1)` | `(ram, 0xe20740, 1)` | Direct copy/assignment of a value |
| 21 | `0x7eaca4` | **COPY** | `(ram, 0xe20741, 1)` | `(ram, 0xe20741, 1)` | Direct copy/assignment of a value |
| 22 | `0x7eaca4` | **COPY** | `(ram, 0xe20742, 1)` | `(ram, 0xe20742, 1)` | Direct copy/assignment of a value |
| 23 | `0x7eaca4` | **COPY** | `(ram, 0xe20743, 1)` | `(ram, 0xe20743, 1)` | Direct copy/assignment of a value |
| 24 | `0x7eaca4` | **COPY** | `(ram, 0xe2074c, 4)` | `(ram, 0xe2074c, 4)` | Direct copy/assignment of a value |
| 25 | `0x7eaca4` | **COPY** | `(ram, 0xe20750, 4)` | `(ram, 0xe20750, 4)` | Direct copy/assignment of a value |
| 26 | `0x7eaca4` | **COPY** | `(ram, 0xe20754, 4)` | `(ram, 0xe20754, 4)` | Direct copy/assignment of a value |
| 27 | `0x7eaca4` | **COPY** | `(ram, 0xe20758, 4)` | `(ram, 0xe20758, 4)` | Direct copy/assignment of a value |
| 28 | `0x7eaca4` | **COPY** | `(ram, 0xe2075c, 1)` | `(ram, 0xe2075c, 1)` | Direct copy/assignment of a value |
| 29 | `0x7eaca4` | **COPY** | `(ram, 0xe2075d, 1)` | `(ram, 0xe2075d, 1)` | Direct copy/assignment of a value |
| 30 | `0x7eaca4` | **COPY** | `(ram, 0xe2075e, 1)` | `(ram, 0xe2075e, 1)` | Direct copy/assignment of a value |
| 31 | `0x7eaca4` | **COPY** | `(ram, 0xe2075f, 1)` | `(ram, 0xe2075f, 1)` | Direct copy/assignment of a value |
| 32 | `0x7eaca4` | **COPY** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4)` | Direct copy/assignment of a value |
| 33 | `0x7eaca4` | **COPY** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4)` | Direct copy/assignment of a value |
| 34 | `0x7eacbc` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x50c0, 4), (const, 0xbfa66666, 4)` | Floating-point addition |
| 35 | `0x7eacc4` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 36 | `0x7eaccc` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4018, 2)` | Sign-extend integer to a larger bit-width |
| 37 | `0x7eacd0` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5200, 4)` | P-code operation |
| 38 | `0x7eacd4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4060, 4), (register, 0x4048, 4)` | Integer multiplication |
| 39 | `0x7eacd4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 40 | `0x7eacd8` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4060, 4), (register, 0x4050, 4)` | Integer multiplication |
| 41 | `0x7eacd8` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 42 | `0x7eacdc` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (register, 0x4060, 4)` | Integer multiplication |
| 43 | `0x7eacdc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x4010, 1)` | Zero-extend integer to a larger bit-width |
| 44 | `0x7eace0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x7cb00, 4), (register, 0x4060, 4)` | Integer multiplication |
| 45 | `0x7eace4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x55e00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 46 | `0x7eace8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x55e00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 47 | `0x7eacec` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x55e00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 48 | `0x7eacf0` | **SUBPIECE** | `(unique, 0x50c00, 2)` | `(unique, 0x1000001f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 49 | `0x7eacf0` | **INT_RIGHT** | `(unique, 0x1000001f, 4)` | `(unique, 0x10000064, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 50 | `0x7eacf0` | **CAST** | `(unique, 0x10000064, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 51 | `0x7eacf4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x50c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x7eacf4` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (unique, 0x50c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x7eacf4` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (unique, 0x50c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x7eacf4` | **MULTIEQUAL** | `(register, 0x4018, 2)` | `(register, 0x4018, 2), (unique, 0x50c00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x7ead1c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | Floating-point addition |
| 56 | `0x7ead30` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef4, 4)` | Floating-point subtraction |
| 57 | `0x7ead34` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef4, 4)` | Floating-point addition |
| 58 | `0x7ead38` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (ram, 0xdc7ef4, 4)` | Floating-point multiplication |
| 59 | `0x7ead3c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 60 | `0x7ead40` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4018, 2)` | Sign-extend integer to a larger bit-width |
| 61 | `0x7ead44` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4008, 4), (const, 0xff, 4)` | Bitwise AND |
| 62 | `0x7ead48` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4010, 4), (const, 0xff, 4)` | Bitwise AND |
| 63 | `0x7ead4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (const, 0x3f733333, 4)` | Floating-point multiplication |
| 64 | `0x7ead4c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 65 | `0x7ead50` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point division |
| 66 | `0x7ead54` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point division |
| 67 | `0x7ead58` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (unique, 0x7cb00, 4)` | Integer multiplication |
| 68 | `0x7ead5c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (unique, 0x7cb00, 4)` | Integer multiplication |
| 69 | `0x7ead60` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (unique, 0x7cb00, 4)` | Integer multiplication |
| 70 | `0x7ead64` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x50c0, 4), (const, 0x3f733333, 4)` | Floating-point multiplication |
| 71 | `0x7ead64` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 72 | `0x7ead64` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199500, 4), (const, 0xbf800000, 4)` | Floating-point subtraction |
| 73 | `0x7ead68` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 74 | `0x7ead68` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 75 | `0x7ead80` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 76 | `0x7ead90` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000023, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 77 | `0x7ead90` | **INT_RIGHT** | `(unique, 0x10000023, 4)` | `(unique, 0x55e00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 78 | `0x7ead94` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000027, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 79 | `0x7ead94` | **INT_RIGHT** | `(unique, 0x10000027, 4)` | `(unique, 0x55e00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 80 | `0x7ead98` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000002b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 81 | `0x7ead98` | **INT_RIGHT** | `(unique, 0x1000002b, 4)` | `(unique, 0x55e00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 82 | `0x7eadc4` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x3, 4), (unique, 0x10000017, 8), (const,...` | Direct function call |
| 83 | `0x7eadc4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 84 | `0x7eadc4` | **INDIRECT** | `(ram, 0xe20714, 4)` | `(unique, 0x1000002f, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7eadc4` | **COPY** | `(ram, 0xe20714, 4)` | `(ram, 0xe20714, 4)` | Direct copy/assignment of a value |
| 86 | `0x7eadc4` | **INDIRECT** | `(ram, 0xe20718, 4)` | `(unique, 0x10000033, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7eadc4` | **COPY** | `(ram, 0xe20718, 4)` | `(ram, 0xe20718, 4)` | Direct copy/assignment of a value |
| 88 | `0x7eadc4` | **INDIRECT** | `(ram, 0xe2071c, 4)` | `(register, 0x5000, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7eadc4` | **COPY** | `(ram, 0xe2071c, 4)` | `(ram, 0xe2071c, 4)` | Direct copy/assignment of a value |
| 90 | `0x7eadc4` | **INDIRECT** | `(ram, 0xe20720, 4)` | `(unique, 0x10000037, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7eadc4` | **COPY** | `(ram, 0xe20720, 4)` | `(ram, 0xe20720, 4)` | Direct copy/assignment of a value |
| 92 | `0x7eadc4` | **INDIRECT** | `(ram, 0xe20724, 1)` | `(unique, 0x74700, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7eadc4` | **COPY** | `(ram, 0xe20724, 1)` | `(ram, 0xe20724, 1)` | Direct copy/assignment of a value |
| 94 | `0x7eadc4` | **INDIRECT** | `(ram, 0xe20725, 1)` | `(unique, 0x74700, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7eadc4` | **COPY** | `(ram, 0xe20725, 1)` | `(ram, 0xe20725, 1)` | Direct copy/assignment of a value |
| 96 | `0x7eadc4` | **INDIRECT** | `(ram, 0xe20726, 1)` | `(unique, 0x74700, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7eadc4` | **COPY** | `(ram, 0xe20726, 1)` | `(ram, 0xe20726, 1)` | Direct copy/assignment of a value |
| 98 | `0x7eadc4` | **INDIRECT** | `(ram, 0xe20727, 1)` | `(unique, 0x1000003b, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7eadc4` | **COPY** | `(ram, 0xe20727, 1)` | `(ram, 0xe20727, 1)` | Direct copy/assignment of a value |
| 100 | `0x7eadc4` | **INDIRECT** | `(ram, 0xe20730, 4)` | `(unique, 0x1000003c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7eadc4` | **COPY** | `(ram, 0xe20730, 4)` | `(ram, 0xe20730, 4)` | Direct copy/assignment of a value |
| 102 | `0x7eadc4` | **INDIRECT** | `(ram, 0xe20734, 4)` | `(unique, 0x10000040, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7eadc4` | **COPY** | `(ram, 0xe20734, 4)` | `(ram, 0xe20734, 4)` | Direct copy/assignment of a value |
| 104 | `0x7eadc4` | **INDIRECT** | `(ram, 0xe20738, 4)` | `(unique, 0x10000044, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7eadc4` | **COPY** | `(ram, 0xe20738, 4)` | `(ram, 0xe20738, 4)` | Direct copy/assignment of a value |
| 106 | `0x7eadc4` | **INDIRECT** | `(ram, 0xe2073c, 4)` | `(unique, 0x10000048, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7eadc4` | **COPY** | `(ram, 0xe2073c, 4)` | `(ram, 0xe2073c, 4)` | Direct copy/assignment of a value |
| 108 | `0x7eadc4` | **INDIRECT** | `(ram, 0xe20740, 1)` | `(unique, 0x1000004c, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7eadc4` | **COPY** | `(ram, 0xe20740, 1)` | `(ram, 0xe20740, 1)` | Direct copy/assignment of a value |
| 110 | `0x7eadc4` | **INDIRECT** | `(ram, 0xe20741, 1)` | `(unique, 0x1000004d, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7eadc4` | **COPY** | `(ram, 0xe20741, 1)` | `(ram, 0xe20741, 1)` | Direct copy/assignment of a value |
| 112 | `0x7eadc4` | **INDIRECT** | `(ram, 0xe20742, 1)` | `(unique, 0x1000004e, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7eadc4` | **COPY** | `(ram, 0xe20742, 1)` | `(ram, 0xe20742, 1)` | Direct copy/assignment of a value |
| 114 | `0x7eadc4` | **INDIRECT** | `(ram, 0xe20743, 1)` | `(unique, 0x1000004f, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7eadc4` | **COPY** | `(ram, 0xe20743, 1)` | `(ram, 0xe20743, 1)` | Direct copy/assignment of a value |
| 116 | `0x7eadc4` | **INDIRECT** | `(ram, 0xe2074c, 4)` | `(unique, 0x10000050, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7eadc4` | **COPY** | `(ram, 0xe2074c, 4)` | `(ram, 0xe2074c, 4)` | Direct copy/assignment of a value |
| 118 | `0x7eadc4` | **INDIRECT** | `(ram, 0xe20750, 4)` | `(unique, 0x10000054, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7eadc4` | **COPY** | `(ram, 0xe20750, 4)` | `(ram, 0xe20750, 4)` | Direct copy/assignment of a value |
| 120 | `0x7eadc4` | **INDIRECT** | `(ram, 0xe20754, 4)` | `(unique, 0x10000058, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7eadc4` | **COPY** | `(ram, 0xe20754, 4)` | `(ram, 0xe20754, 4)` | Direct copy/assignment of a value |
| 122 | `0x7eadc4` | **INDIRECT** | `(ram, 0xe20758, 4)` | `(unique, 0x1000005c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7eadc4` | **COPY** | `(ram, 0xe20758, 4)` | `(ram, 0xe20758, 4)` | Direct copy/assignment of a value |
| 124 | `0x7eadc4` | **INDIRECT** | `(ram, 0xe2075c, 1)` | `(unique, 0x10000060, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7eadc4` | **COPY** | `(ram, 0xe2075c, 1)` | `(ram, 0xe2075c, 1)` | Direct copy/assignment of a value |
| 126 | `0x7eadc4` | **INDIRECT** | `(ram, 0xe2075d, 1)` | `(unique, 0x10000061, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7eadc4` | **COPY** | `(ram, 0xe2075d, 1)` | `(ram, 0xe2075d, 1)` | Direct copy/assignment of a value |
| 128 | `0x7eadc4` | **INDIRECT** | `(ram, 0xe2075e, 1)` | `(unique, 0x10000062, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7eadc4` | **COPY** | `(ram, 0xe2075e, 1)` | `(ram, 0xe2075e, 1)` | Direct copy/assignment of a value |
| 130 | `0x7eadc4` | **INDIRECT** | `(ram, 0xe2075f, 1)` | `(unique, 0x10000063, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7eadc4` | **COPY** | `(ram, 0xe2075f, 1)` | `(ram, 0xe2075f, 1)` | Direct copy/assignment of a value |
| 132 | `0x7eadc4` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7eadc4` | **COPY** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4)` | Direct copy/assignment of a value |
| 134 | `0x7eadc4` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7eadc4` | **COPY** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4)` | Direct copy/assignment of a value |
| 136 | `0x7eadc4` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(const, 0x0, 8), (const, 0xe20714, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7eadc4` | **COPY** | `(unique, 0x1000002f, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 138 | `0x7eadc4` | **COPY** | `(unique, 0x10000033, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 139 | `0x7eadc4` | **COPY** | `(unique, 0x10000037, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 140 | `0x7eadc4` | **COPY** | `(unique, 0x1000003b, 1)` | `(register, 0x4020, 1)` | Direct copy/assignment of a value |
| 141 | `0x7eadc4` | **COPY** | `(unique, 0x1000003c, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 142 | `0x7eadc4` | **COPY** | `(unique, 0x10000040, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 143 | `0x7eadc4` | **COPY** | `(unique, 0x10000044, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 144 | `0x7eadc4` | **COPY** | `(unique, 0x10000048, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 145 | `0x7eadc4` | **COPY** | `(unique, 0x1000004c, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 146 | `0x7eadc4` | **COPY** | `(unique, 0x1000004d, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 147 | `0x7eadc4` | **COPY** | `(unique, 0x1000004e, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 148 | `0x7eadc4` | **COPY** | `(unique, 0x1000004f, 1)` | `(register, 0x4020, 1)` | Direct copy/assignment of a value |
| 149 | `0x7eadc4` | **COPY** | `(unique, 0x10000050, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 150 | `0x7eadc4` | **COPY** | `(unique, 0x10000054, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 151 | `0x7eadc4` | **COPY** | `(unique, 0x10000058, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 152 | `0x7eadc4` | **COPY** | `(unique, 0x1000005c, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 153 | `0x7eadc4` | **COPY** | `(unique, 0x10000060, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 154 | `0x7eadc4` | **COPY** | `(unique, 0x10000061, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 155 | `0x7eadc4` | **COPY** | `(unique, 0x10000062, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 156 | `0x7eadc4` | **COPY** | `(unique, 0x10000063, 1)` | `(register, 0x4020, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| TRUNC | P-code operation |
| INT_MULT | Integer multiplication |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| INT_AND | Bitwise AND |
| FLOAT_DIV | Floating-point division |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| B | (register, 0x4010, 1) | ? | — | 271 | 352 | 81 |
| G | (register, 0x4008, 1) | ? | — | 270 | 364 | 94 |
| RecipZ | (register, 0x50e0, 4) | ? | — | 593 | 606 | 13 |
| Intensity16 | (unique, 0x50c00, 2) | ? | — | 498 | 499 | 1 |
| Intensity16 | (register, 0x4018, 2) | ? | — | 168 | 499 | 331 |
| Intensity16 | (register, 0x4018, 2) | ? | — | 75 | 499 | 424 |
| Alpha | (register, 0x4020, 1) | ? | — | 594 | 610 | 16 |
| ScreenY1 | (register, 0x5020, 4) | ? | — | 592 | 592 | 0 |
| uVar3 | (unique, 0x50c00, 4) | ? | — | 91 | 480 | 389 |
| uVar3 | (register, 0x4010, 4) | ? | — | 172 | 480 | 308 |
| uVar3 | (register, 0x4010, 4) | ? | — | 271 | 480 | 209 |
| ScreenX1 | (register, 0x5000, 4) | ? | — | 591 | 591 | 0 |
| iVar4 | (unique, 0x7cb00, 4) | ? | — | 168 | 190 | 22 |
| iVar4 | (register, 0x4060, 4) | ? | — | 77 | 85 | 8 |
| ScreenY2 | (register, 0x5060, 4) | ? | — | 596 | 596 | 0 |
| uVar1 | (unique, 0x50c00, 4) | ? | — | 87 | 472 | 385 |
| uVar1 | (register, 0x4000, 4) | ? | — | 165 | 472 | 307 |
| uVar1 | (register, 0x4000, 4) | ? | — | 269 | 472 | 203 |
| ScreenX2 | (register, 0x5040, 4) | ? | — | 595 | 595 | 0 |
| uVar2 | (unique, 0x50c00, 4) | ? | — | 89 | 476 | 387 |
| uVar2 | (register, 0x4008, 4) | ? | — | 170 | 476 | 306 |
| uVar2 | (register, 0x4008, 4) | ? | — | 270 | 476 | 206 |
| ScreenY3 | (register, 0x50a0, 4) | ? | — | 604 | 604 | 0 |
| ScreenX3 | (register, 0x5080, 4) | ? | — | 603 | 603 | 0 |
| R | (register, 0x4000, 1) | ? | — | 269 | 356 | 87 |
| ScreenZ | (register, 0x50c0, 4) | ? | — | 60 | 458 | 398 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| B | typedef UInt8 uchar | 1 |
| G | typedef UInt8 uchar | 1 |
| RecipZ | float | 1 |
| Intensity16 | typedef Int16 sword | 3 |
| Alpha | typedef UInt8 uchar | 1 |
| ScreenY1 | float | 1 |
| ScreenX1 | float | 1 |
| ScreenY2 | float | 1 |
| ScreenX2 | float | 1 |
| ScreenY3 | float | 1 |
| ScreenX3 | float | 1 |
| R | typedef UInt8 uchar | 1 |
| ScreenZ | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| Intensity16 | (register, 0x4018, 2) | 0x7eacf4 | INT_SEXT@0x7ead40 |
| uVar3 | (register, 0x4010, 4) | 0x7eacf4 | INT_AND@0x7ead48 |
| uVar1 | (register, 0x4000, 4) | 0x7eacf4 | INT_AND@0x7ead3c |
| uVar2 | (register, 0x4008, 4) | 0x7eacf4 | INT_AND@0x7ead44 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 56

## Decompiler AST

Nodes: 320 | Edges: 319

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7eac84 | — |
| block_1 | BlockNode | B1 | 0x7eac94 | — |
| block_2 | BlockNode | B2 | 0x7eaca4 | — |
| block_3 | BlockNode | B3 | 0x7eaca8 | — |
| block_4 | BlockNode | B4 | 0x7eacf4 | — |
| stmt_0 | StmtNode | assignment | 0x7eac84 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7eac84 | 1 |
| expr_3 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7eac84 | 2 |
| expr_5 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7eac8c | 3 |
| expr_7 | ExprNode | (register, 0x100, 1) (register, 0x50c0, 4), (const, 0x40133333, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x7eac90 | 4 |
| expr_9 | ExprNode | None (ram, 0x7eacf4, 1), (register, 0x100, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7eac9c | 5 |
| expr_11 | ExprNode | (register, 0x100, 1) (register, 0x50c0, 4), (const, 0x3fa66666, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x7eaca0 | 6 |
| expr_13 | ExprNode | None (ram, 0x7eaca8, 1), (register, 0x100, 1) | — | — |
| stmt_14 | StmtNode | return | 0x7eaca4 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7eaca4 | 8 |
| expr_17 | ExprNode | (ram, 0xe20714, 4) (ram, 0xe20714, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7eaca4 | 9 |
| expr_19 | ExprNode | (ram, 0xe20718, 4) (ram, 0xe20718, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7eaca4 | 10 |
| expr_21 | ExprNode | (ram, 0xe2071c, 4) (ram, 0xe2071c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7eaca4 | 11 |
| expr_23 | ExprNode | (ram, 0xe20720, 4) (ram, 0xe20720, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7eaca4 | 12 |
| expr_25 | ExprNode | (ram, 0xe20724, 1) (ram, 0xe20724, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7eaca4 | 13 |
| expr_27 | ExprNode | (ram, 0xe20725, 1) (ram, 0xe20725, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7eaca4 | 14 |
| expr_29 | ExprNode | (ram, 0xe20726, 1) (ram, 0xe20726, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7eaca4 | 15 |
| expr_31 | ExprNode | (ram, 0xe20727, 1) (ram, 0xe20727, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7eaca4 | 16 |
| expr_33 | ExprNode | (ram, 0xe20730, 4) (ram, 0xe20730, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7eaca4 | 17 |
| expr_35 | ExprNode | (ram, 0xe20734, 4) (ram, 0xe20734, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7eaca4 | 18 |
| expr_37 | ExprNode | (ram, 0xe20738, 4) (ram, 0xe20738, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7eaca4 | 19 |
| expr_39 | ExprNode | (ram, 0xe2073c, 4) (ram, 0xe2073c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7eaca4 | 20 |
| expr_41 | ExprNode | (ram, 0xe20740, 1) (ram, 0xe20740, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7eaca4 | 21 |
| expr_43 | ExprNode | (ram, 0xe20741, 1) (ram, 0xe20741, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7eaca4 | 22 |
| expr_45 | ExprNode | (ram, 0xe20742, 1) (ram, 0xe20742, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7eaca4 | 23 |
| expr_47 | ExprNode | (ram, 0xe20743, 1) (ram, 0xe20743, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7eaca4 | 24 |
| expr_49 | ExprNode | (ram, 0xe2074c, 4) (ram, 0xe2074c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7eaca4 | 25 |
| expr_51 | ExprNode | (ram, 0xe20750, 4) (ram, 0xe20750, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7eaca4 | 26 |
| expr_53 | ExprNode | (ram, 0xe20754, 4) (ram, 0xe20754, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7eaca4 | 27 |
| expr_55 | ExprNode | (ram, 0xe20758, 4) (ram, 0xe20758, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7eaca4 | 28 |
| expr_57 | ExprNode | (ram, 0xe2075c, 1) (ram, 0xe2075c, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7eaca4 | 29 |
| expr_59 | ExprNode | (ram, 0xe2075d, 1) (ram, 0xe2075d, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7eaca4 | 30 |
| expr_61 | ExprNode | (ram, 0xe2075e, 1) (ram, 0xe2075e, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7eaca4 | 31 |
| expr_63 | ExprNode | (ram, 0xe2075f, 1) (ram, 0xe2075f, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7eaca4 | 32 |
| expr_65 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7eaca4 | 33 |
| expr_67 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7eacbc | 34 |
| expr_69 | ExprNode | (register, 0x5200, 4) (register, 0x50c0, 4), (const, 0xbfa66666, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7eacc4 | 35 |
| expr_71 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (const, 0x437f0000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7eaccc | 36 |
| expr_73 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4018, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x7eacd0 | 37 |
| expr_75 | ExprNode | (register, 0x4060, 4) (register, 0x5200, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7eacd4 | 38 |
| expr_77 | ExprNode | (unique, 0x55e00, 4) (register, 0x4060, 4), (register, 0x4048, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7eacd4 | 39 |
| expr_79 | ExprNode | (register, 0x4048, 4) (register, 0x4000, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x7eacd8 | 40 |
| expr_81 | ExprNode | (unique, 0x55e00, 4) (register, 0x4060, 4), (register, 0x4050, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7eacd8 | 41 |
| expr_83 | ExprNode | (register, 0x4050, 4) (register, 0x4008, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x7eacdc | 42 |
| expr_85 | ExprNode | (unique, 0x55e00, 4) (register, 0x4040, 4), (register, 0x4060, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7eacdc | 43 |
| expr_87 | ExprNode | (register, 0x4040, 4) (register, 0x4010, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x7eace0 | 44 |
| expr_89 | ExprNode | (unique, 0x55e00, 4) (unique, 0x7cb00, 4), (register, 0x4060, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7eace4 | 45 |
| expr_91 | ExprNode | (unique, 0x50c00, 4) (unique, 0x55e00, 4), (const, 0x8, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7eace8 | 46 |
| expr_93 | ExprNode | (unique, 0x50c00, 4) (unique, 0x55e00, 4), (const, 0x8, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7eacec | 47 |
| expr_95 | ExprNode | (unique, 0x50c00, 4) (unique, 0x55e00, 4), (const, 0x8, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7eacf0 | 48 |
| expr_97 | ExprNode | (unique, 0x50c00, 2) (unique, 0x1000001f, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7eacf0 | 49 |
| expr_99 | ExprNode | (unique, 0x1000001f, 4) (unique, 0x10000064, 4), (const, 0x8, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7eacf0 | 50 |
| expr_101 | ExprNode | (unique, 0x10000064, 4) (unique, 0x55e00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7eacf4 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (unique, 0x50c00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7eacf4 | 52 |
| expr_105 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (unique, 0x50c00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7eacf4 | 53 |
| expr_107 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (unique, 0x50c00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7eacf4 | 54 |
| expr_109 | ExprNode | (register, 0x4018, 2) (register, 0x4018, 2), (unique, 0x50c00, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x7ead1c | 55 |
| expr_111 | ExprNode | (register, 0x5080, 4) (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7ead30 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (ram, 0xdc7ef8, 4), (ram, 0xdc7ef4, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7ead34 | 57 |
| expr_115 | ExprNode | (register, 0x5060, 4) (ram, 0xdc7ef8, 4), (ram, 0xdc7ef4, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7ead38 | 58 |
| expr_117 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (ram, 0xdc7ef4, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7ead3c | 59 |
| expr_119 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7ead40 | 60 |
| expr_121 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4018, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x7ead44 | 61 |
| expr_123 | ExprNode | (unique, 0x24300, 4) (register, 0x4008, 4), (const, 0xff, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7ead48 | 62 |
| expr_125 | ExprNode | (unique, 0x24300, 4) (register, 0x4010, 4), (const, 0xff, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7ead4c | 63 |
| expr_127 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (const, 0x3f733333, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7ead4c | 64 |
| expr_129 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0xbf800000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7ead50 | 65 |
| expr_131 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7ead54 | 66 |
| expr_133 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7ead58 | 67 |
| expr_135 | ExprNode | (unique, 0x55e00, 4) (unique, 0x24300, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7ead5c | 68 |
| expr_137 | ExprNode | (unique, 0x55e00, 4) (unique, 0x24300, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7ead60 | 69 |
| expr_139 | ExprNode | (unique, 0x55e00, 4) (unique, 0x24300, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7ead64 | 70 |
| expr_141 | ExprNode | (unique, 0x199400, 4) (register, 0x50c0, 4), (const, 0x3f733333, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7ead64 | 71 |
| expr_143 | ExprNode | (unique, 0x199500, 4) (unique, 0x199400, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7ead64 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (unique, 0x199500, 4), (const, 0xbf800000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7ead68 | 73 |
| expr_147 | ExprNode | (unique, 0x190f00, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7ead68 | 74 |
| expr_149 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x190f00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7ead80 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7ead90 | 76 |
| expr_153 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000023, 4), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7ead90 | 77 |
| expr_155 | ExprNode | (unique, 0x10000023, 4) (unique, 0x55e00, 4), (const, 0x8, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7ead94 | 78 |
| expr_157 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000027, 4), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7ead94 | 79 |
| expr_159 | ExprNode | (unique, 0x10000027, 4) (unique, 0x55e00, 4), (const, 0x8, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7ead98 | 80 |
| expr_161 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000002b, 4), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7ead98 | 81 |
| expr_163 | ExprNode | (unique, 0x1000002b, 4) (unique, 0x55e00, 4), (const, 0x8, 4) | — | — |
| stmt_164 | StmtNode | call | 0x7eadc4 | 82 |
| expr_165 | ExprNode | None (ram, 0x31ad10, 8), (const, 0x3, 4), (unique, 0x10000017, 8), (const, 0x... | — | — |
| stmt_166 | StmtNode | return | 0x7eadc4 | 83 |
| expr_167 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7eadc4 | 84 |
| expr_169 | ExprNode | (ram, 0xe20714, 4) (unique, 0x1000002f, 4), (const, 0x10b, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7eadc4 | 85 |
| expr_171 | ExprNode | (ram, 0xe20714, 4) (ram, 0xe20714, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7eadc4 | 86 |
| expr_173 | ExprNode | (ram, 0xe20718, 4) (unique, 0x10000033, 4), (const, 0x10b, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7eadc4 | 87 |
| expr_175 | ExprNode | (ram, 0xe20718, 4) (ram, 0xe20718, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7eadc4 | 88 |
| expr_177 | ExprNode | (ram, 0xe2071c, 4) (register, 0x5000, 4), (const, 0x10b, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7eadc4 | 89 |
| expr_179 | ExprNode | (ram, 0xe2071c, 4) (ram, 0xe2071c, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7eadc4 | 90 |
| expr_181 | ExprNode | (ram, 0xe20720, 4) (unique, 0x10000037, 4), (const, 0x10b, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7eadc4 | 91 |
| expr_183 | ExprNode | (ram, 0xe20720, 4) (ram, 0xe20720, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7eadc4 | 92 |
| expr_185 | ExprNode | (ram, 0xe20724, 1) (unique, 0x74700, 1), (const, 0x10b, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7eadc4 | 93 |
| expr_187 | ExprNode | (ram, 0xe20724, 1) (ram, 0xe20724, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x7eadc4 | 94 |
| expr_189 | ExprNode | (ram, 0xe20725, 1) (unique, 0x74700, 1), (const, 0x10b, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7eadc4 | 95 |
| expr_191 | ExprNode | (ram, 0xe20725, 1) (ram, 0xe20725, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x7eadc4 | 96 |
| expr_193 | ExprNode | (ram, 0xe20726, 1) (unique, 0x74700, 1), (const, 0x10b, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7eadc4 | 97 |
| expr_195 | ExprNode | (ram, 0xe20726, 1) (ram, 0xe20726, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x7eadc4 | 98 |
| expr_197 | ExprNode | (ram, 0xe20727, 1) (unique, 0x1000003b, 1), (const, 0x10b, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7eadc4 | 99 |
| expr_199 | ExprNode | (ram, 0xe20727, 1) (ram, 0xe20727, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x7eadc4 | 100 |
| expr_201 | ExprNode | (ram, 0xe20730, 4) (unique, 0x1000003c, 4), (const, 0x10b, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7eadc4 | 101 |
| expr_203 | ExprNode | (ram, 0xe20730, 4) (ram, 0xe20730, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7eadc4 | 102 |
| expr_205 | ExprNode | (ram, 0xe20734, 4) (unique, 0x10000040, 4), (const, 0x10b, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7eadc4 | 103 |
| expr_207 | ExprNode | (ram, 0xe20734, 4) (ram, 0xe20734, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7eadc4 | 104 |
| expr_209 | ExprNode | (ram, 0xe20738, 4) (unique, 0x10000044, 4), (const, 0x10b, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7eadc4 | 105 |
| expr_211 | ExprNode | (ram, 0xe20738, 4) (ram, 0xe20738, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7eadc4 | 106 |
| expr_213 | ExprNode | (ram, 0xe2073c, 4) (unique, 0x10000048, 4), (const, 0x10b, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7eadc4 | 107 |
| expr_215 | ExprNode | (ram, 0xe2073c, 4) (ram, 0xe2073c, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7eadc4 | 108 |
| expr_217 | ExprNode | (ram, 0xe20740, 1) (unique, 0x1000004c, 1), (const, 0x10b, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7eadc4 | 109 |
| expr_219 | ExprNode | (ram, 0xe20740, 1) (ram, 0xe20740, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x7eadc4 | 110 |
| expr_221 | ExprNode | (ram, 0xe20741, 1) (unique, 0x1000004d, 1), (const, 0x10b, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7eadc4 | 111 |
| expr_223 | ExprNode | (ram, 0xe20741, 1) (ram, 0xe20741, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x7eadc4 | 112 |
| expr_225 | ExprNode | (ram, 0xe20742, 1) (unique, 0x1000004e, 1), (const, 0x10b, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7eadc4 | 113 |
| expr_227 | ExprNode | (ram, 0xe20742, 1) (ram, 0xe20742, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x7eadc4 | 114 |
| expr_229 | ExprNode | (ram, 0xe20743, 1) (unique, 0x1000004f, 1), (const, 0x10b, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7eadc4 | 115 |
| expr_231 | ExprNode | (ram, 0xe20743, 1) (ram, 0xe20743, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x7eadc4 | 116 |
| expr_233 | ExprNode | (ram, 0xe2074c, 4) (unique, 0x10000050, 4), (const, 0x10b, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7eadc4 | 117 |
| expr_235 | ExprNode | (ram, 0xe2074c, 4) (ram, 0xe2074c, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7eadc4 | 118 |
| expr_237 | ExprNode | (ram, 0xe20750, 4) (unique, 0x10000054, 4), (const, 0x10b, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7eadc4 | 119 |
| expr_239 | ExprNode | (ram, 0xe20750, 4) (ram, 0xe20750, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7eadc4 | 120 |
| expr_241 | ExprNode | (ram, 0xe20754, 4) (unique, 0x10000058, 4), (const, 0x10b, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7eadc4 | 121 |
| expr_243 | ExprNode | (ram, 0xe20754, 4) (ram, 0xe20754, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7eadc4 | 122 |
| expr_245 | ExprNode | (ram, 0xe20758, 4) (unique, 0x1000005c, 4), (const, 0x10b, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7eadc4 | 123 |
| expr_247 | ExprNode | (ram, 0xe20758, 4) (ram, 0xe20758, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7eadc4 | 124 |
| expr_249 | ExprNode | (ram, 0xe2075c, 1) (unique, 0x10000060, 1), (const, 0x10b, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7eadc4 | 125 |
| expr_251 | ExprNode | (ram, 0xe2075c, 1) (ram, 0xe2075c, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x7eadc4 | 126 |
| expr_253 | ExprNode | (ram, 0xe2075d, 1) (unique, 0x10000061, 1), (const, 0x10b, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7eadc4 | 127 |
| expr_255 | ExprNode | (ram, 0xe2075d, 1) (ram, 0xe2075d, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x7eadc4 | 128 |
| expr_257 | ExprNode | (ram, 0xe2075e, 1) (unique, 0x10000062, 1), (const, 0x10b, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7eadc4 | 129 |
| expr_259 | ExprNode | (ram, 0xe2075e, 1) (ram, 0xe2075e, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x7eadc4 | 130 |
| expr_261 | ExprNode | (ram, 0xe2075f, 1) (unique, 0x10000063, 1), (const, 0x10b, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7eadc4 | 131 |
| expr_263 | ExprNode | (ram, 0xe2075f, 1) (ram, 0xe2075f, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x7eadc4 | 132 |
| expr_265 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x10b, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7eadc4 | 133 |
| expr_267 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7eadc4 | 134 |
| expr_269 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x10b, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7eadc4 | 135 |
| expr_271 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7eadc4 | 136 |
| expr_273 | ExprNode | (unique, 0x10000017, 8) (const, 0x0, 8), (const, 0xe20714, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7eadc4 | 137 |
| expr_275 | ExprNode | (unique, 0x1000002f, 4) (register, 0x5000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7eadc4 | 138 |
| expr_277 | ExprNode | (unique, 0x10000033, 4) (register, 0x5020, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7eadc4 | 139 |
| expr_279 | ExprNode | (unique, 0x10000037, 4) (register, 0x50e0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7eadc4 | 140 |
| expr_281 | ExprNode | (unique, 0x1000003b, 1) (register, 0x4020, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x7eadc4 | 141 |
| expr_283 | ExprNode | (unique, 0x1000003c, 4) (register, 0x5040, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7eadc4 | 142 |
| expr_285 | ExprNode | (unique, 0x10000040, 4) (register, 0x5060, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7eadc4 | 143 |
| expr_287 | ExprNode | (unique, 0x10000044, 4) (register, 0x5000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7eadc4 | 144 |
| expr_289 | ExprNode | (unique, 0x10000048, 4) (register, 0x50e0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7eadc4 | 145 |
| expr_291 | ExprNode | (unique, 0x1000004c, 1) (unique, 0x74700, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x7eadc4 | 146 |
| expr_293 | ExprNode | (unique, 0x1000004d, 1) (unique, 0x74700, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x7eadc4 | 147 |
| expr_295 | ExprNode | (unique, 0x1000004e, 1) (unique, 0x74700, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x7eadc4 | 148 |
| expr_297 | ExprNode | (unique, 0x1000004f, 1) (register, 0x4020, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x7eadc4 | 149 |
| expr_299 | ExprNode | (unique, 0x10000050, 4) (register, 0x5080, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7eadc4 | 150 |
| expr_301 | ExprNode | (unique, 0x10000054, 4) (register, 0x50a0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7eadc4 | 151 |
| expr_303 | ExprNode | (unique, 0x10000058, 4) (register, 0x5000, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7eadc4 | 152 |
| expr_305 | ExprNode | (unique, 0x1000005c, 4) (register, 0x50e0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7eadc4 | 153 |
| expr_307 | ExprNode | (unique, 0x10000060, 1) (unique, 0x74700, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x7eadc4 | 154 |
| expr_309 | ExprNode | (unique, 0x10000061, 1) (unique, 0x74700, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x7eadc4 | 155 |
| expr_311 | ExprNode | (unique, 0x10000062, 1) (unique, 0x74700, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x7eadc4 | 156 |
| expr_313 | ExprNode | (unique, 0x10000063, 1) (register, 0x4020, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7eac84 | (register, 0x4000, 4) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 4) | (register, 0x4000, 1) | inferred |
| 1 | 0x7eac84 | (register, 0x4008, 4) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 4) | (register, 0x4008, 1) | inferred |
| 2 | 0x7eac84 | (register, 0x4010, 4) = int_zext((register, 0x4010, 1)) | (register, 0x4010, 4) | (register, 0x4010, 1) | inferred |
| 3 | 0x7eac8c | (register, 0x100, 1) = float_less((register, 0x50c0, 4), (const, 0x40133333, 4)) | (register, 0x100, 1) | (register, 0x50c0, 4), (const, 0x40133333, 4) | inferred |
| 4 | 0x7eac90 | if ((register, 0x100, 1)) goto (ram, 0x7eacf4, 1) |  | (ram, 0x7eacf4, 1), (register, 0x100, 1) | inferred |
| 5 | 0x7eac9c | (register, 0x100, 1) = float_less((register, 0x50c0, 4), (const, 0x3fa66666, 4)) | (register, 0x100, 1) | (register, 0x50c0, 4), (const, 0x3fa66666, 4) | inferred |
| 6 | 0x7eaca0 | if ((register, 0x100, 1)) goto (ram, 0x7eaca8, 1) |  | (ram, 0x7eaca8, 1), (register, 0x100, 1) | inferred |
| 7 | 0x7eaca4 | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x7eaca4 | (ram, 0xe20714, 4) = copy((ram, 0xe20714, 4)) | (ram, 0xe20714, 4) | (ram, 0xe20714, 4) | inferred |
| 9 | 0x7eaca4 | (ram, 0xe20718, 4) = copy((ram, 0xe20718, 4)) | (ram, 0xe20718, 4) | (ram, 0xe20718, 4) | inferred |
| 10 | 0x7eaca4 | (ram, 0xe2071c, 4) = copy((ram, 0xe2071c, 4)) | (ram, 0xe2071c, 4) | (ram, 0xe2071c, 4) | inferred |
| 11 | 0x7eaca4 | (ram, 0xe20720, 4) = copy((ram, 0xe20720, 4)) | (ram, 0xe20720, 4) | (ram, 0xe20720, 4) | inferred |
| 12 | 0x7eaca4 | (ram, 0xe20724, 1) = copy((ram, 0xe20724, 1)) | (ram, 0xe20724, 1) | (ram, 0xe20724, 1) | inferred |
| 13 | 0x7eaca4 | (ram, 0xe20725, 1) = copy((ram, 0xe20725, 1)) | (ram, 0xe20725, 1) | (ram, 0xe20725, 1) | inferred |
| 14 | 0x7eaca4 | (ram, 0xe20726, 1) = copy((ram, 0xe20726, 1)) | (ram, 0xe20726, 1) | (ram, 0xe20726, 1) | inferred |
| 15 | 0x7eaca4 | (ram, 0xe20727, 1) = copy((ram, 0xe20727, 1)) | (ram, 0xe20727, 1) | (ram, 0xe20727, 1) | inferred |
| 16 | 0x7eaca4 | (ram, 0xe20730, 4) = copy((ram, 0xe20730, 4)) | (ram, 0xe20730, 4) | (ram, 0xe20730, 4) | inferred |
| 17 | 0x7eaca4 | (ram, 0xe20734, 4) = copy((ram, 0xe20734, 4)) | (ram, 0xe20734, 4) | (ram, 0xe20734, 4) | inferred |
| 18 | 0x7eaca4 | (ram, 0xe20738, 4) = copy((ram, 0xe20738, 4)) | (ram, 0xe20738, 4) | (ram, 0xe20738, 4) | inferred |
| 19 | 0x7eaca4 | (ram, 0xe2073c, 4) = copy((ram, 0xe2073c, 4)) | (ram, 0xe2073c, 4) | (ram, 0xe2073c, 4) | inferred |
| 20 | 0x7eaca4 | (ram, 0xe20740, 1) = copy((ram, 0xe20740, 1)) | (ram, 0xe20740, 1) | (ram, 0xe20740, 1) | inferred |
| 21 | 0x7eaca4 | (ram, 0xe20741, 1) = copy((ram, 0xe20741, 1)) | (ram, 0xe20741, 1) | (ram, 0xe20741, 1) | inferred |
| 22 | 0x7eaca4 | (ram, 0xe20742, 1) = copy((ram, 0xe20742, 1)) | (ram, 0xe20742, 1) | (ram, 0xe20742, 1) | inferred |
| 23 | 0x7eaca4 | (ram, 0xe20743, 1) = copy((ram, 0xe20743, 1)) | (ram, 0xe20743, 1) | (ram, 0xe20743, 1) | inferred |
| 24 | 0x7eaca4 | (ram, 0xe2074c, 4) = copy((ram, 0xe2074c, 4)) | (ram, 0xe2074c, 4) | (ram, 0xe2074c, 4) | inferred |
| 25 | 0x7eaca4 | (ram, 0xe20750, 4) = copy((ram, 0xe20750, 4)) | (ram, 0xe20750, 4) | (ram, 0xe20750, 4) | inferred |
| 26 | 0x7eaca4 | (ram, 0xe20754, 4) = copy((ram, 0xe20754, 4)) | (ram, 0xe20754, 4) | (ram, 0xe20754, 4) | inferred |
| 27 | 0x7eaca4 | (ram, 0xe20758, 4) = copy((ram, 0xe20758, 4)) | (ram, 0xe20758, 4) | (ram, 0xe20758, 4) | inferred |
| 28 | 0x7eaca4 | (ram, 0xe2075c, 1) = copy((ram, 0xe2075c, 1)) | (ram, 0xe2075c, 1) | (ram, 0xe2075c, 1) | inferred |
| 29 | 0x7eaca4 | (ram, 0xe2075d, 1) = copy((ram, 0xe2075d, 1)) | (ram, 0xe2075d, 1) | (ram, 0xe2075d, 1) | inferred |
| 30 | 0x7eaca4 | (ram, 0xe2075e, 1) = copy((ram, 0xe2075e, 1)) | (ram, 0xe2075e, 1) | (ram, 0xe2075e, 1) | inferred |
| 31 | 0x7eaca4 | (ram, 0xe2075f, 1) = copy((ram, 0xe2075f, 1)) | (ram, 0xe2075f, 1) | (ram, 0xe2075f, 1) | inferred |
| 32 | 0x7eaca4 | (ram, 0xdc7ef4, 4) = copy((ram, 0xdc7ef4, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4) | inferred |
| 33 | 0x7eaca4 | (ram, 0xdc7ef8, 4) = copy((ram, 0xdc7ef8, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4) | inferred |
| 34 | 0x7eacbc | (register, 0x5200, 4) = float_add((register, 0x50c0, 4), (const, 0xbfa66666, 4)) | (register, 0x5200, 4) | (register, 0x50c0, 4), (const, 0xbfa66666, 4) | inferred |
| 35 | 0x7eacc4 | (register, 0x5200, 4) = float_mult((register, 0x5200, 4), (const, 0x437f0000, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (const, 0x437f0000, 4) | inferred |
| 36 | 0x7eaccc | (unique, 0x7cb00, 4) = int_sext((register, 0x4018, 2)) | (unique, 0x7cb00, 4) | (register, 0x4018, 2) | inferred |
| 37 | 0x7eacd0 | (register, 0x4060, 4) = trunc((register, 0x5200, 4)) | (register, 0x4060, 4) | (register, 0x5200, 4) | inferred |
| 38 | 0x7eacd4 | (unique, 0x55e00, 4) = int_mult((register, 0x4060, 4), (register, 0x4048, 4)) | (unique, 0x55e00, 4) | (register, 0x4060, 4), (register, 0x4048, 4) | inferred |
| 39 | 0x7eacd4 | (register, 0x4048, 4) = int_zext((register, 0x4000, 1)) | (register, 0x4048, 4) | (register, 0x4000, 1) | inferred |
| 40 | 0x7eacd8 | (unique, 0x55e00, 4) = int_mult((register, 0x4060, 4), (register, 0x4050, 4)) | (unique, 0x55e00, 4) | (register, 0x4060, 4), (register, 0x4050, 4) | inferred |
| 41 | 0x7eacd8 | (register, 0x4050, 4) = int_zext((register, 0x4008, 1)) | (register, 0x4050, 4) | (register, 0x4008, 1) | inferred |
| 42 | 0x7eacdc | (unique, 0x55e00, 4) = int_mult((register, 0x4040, 4), (register, 0x4060, 4)) | (unique, 0x55e00, 4) | (register, 0x4040, 4), (register, 0x4060, 4) | inferred |
| 43 | 0x7eacdc | (register, 0x4040, 4) = int_zext((register, 0x4010, 1)) | (register, 0x4040, 4) | (register, 0x4010, 1) | inferred |
| 44 | 0x7eace0 | (unique, 0x55e00, 4) = int_mult((unique, 0x7cb00, 4), (register, 0x4060, 4)) | (unique, 0x55e00, 4) | (unique, 0x7cb00, 4), (register, 0x4060, 4) | inferred |
| 45 | 0x7eace4 | (unique, 0x50c00, 4) = int_right((unique, 0x55e00, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x55e00, 4), (const, 0x8, 4) | inferred |
| 46 | 0x7eace8 | (unique, 0x50c00, 4) = int_right((unique, 0x55e00, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x55e00, 4), (const, 0x8, 4) | inferred |
| 47 | 0x7eacec | (unique, 0x50c00, 4) = int_right((unique, 0x55e00, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x55e00, 4), (const, 0x8, 4) | inferred |
| 48 | 0x7eacf0 | (unique, 0x50c00, 2) = subpiece((unique, 0x1000001f, 4), (const, 0x0, 4)) | (unique, 0x50c00, 2) | (unique, 0x1000001f, 4), (const, 0x0, 4) | inferred |
| 49 | 0x7eacf0 | (unique, 0x1000001f, 4) = int_right((unique, 0x10000064, 4), (const, 0x8, 4)) | (unique, 0x1000001f, 4) | (unique, 0x10000064, 4), (const, 0x8, 4) | inferred |
| 50 | 0x7eacf0 | (unique, 0x10000064, 4) = cast((unique, 0x55e00, 4)) | (unique, 0x10000064, 4) | (unique, 0x55e00, 4) | inferred |
| 51 | 0x7eacf4 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x50c00, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x50c00, 4) | inferred |
| 52 | 0x7eacf4 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (unique, 0x50c00, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (unique, 0x50c00, 4) | inferred |
| 53 | 0x7eacf4 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (unique, 0x50c00, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (unique, 0x50c00, 4) | inferred |
| 54 | 0x7eacf4 | (register, 0x4018, 2) = phi((register, 0x4018, 2), (unique, 0x50c00, 2)) | (register, 0x4018, 2) | (register, 0x4018, 2), (unique, 0x50c00, 2) | inferred |
| 55 | 0x7ead1c | (register, 0x5080, 4) = float_add((ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)) | (register, 0x5080, 4) | (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4) | inferred |
| 56 | 0x7ead30 | (register, 0x5020, 4) = float_sub((ram, 0xdc7ef8, 4), (ram, 0xdc7ef4, 4)) | (register, 0x5020, 4) | (ram, 0xdc7ef8, 4), (ram, 0xdc7ef4, 4) | inferred |
| 57 | 0x7ead34 | (register, 0x5060, 4) = float_add((ram, 0xdc7ef8, 4), (ram, 0xdc7ef4, 4)) | (register, 0x5060, 4) | (ram, 0xdc7ef8, 4), (ram, 0xdc7ef4, 4) | inferred |
| 58 | 0x7ead38 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (ram, 0xdc7ef4, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (ram, 0xdc7ef4, 4) | inferred |
| 59 | 0x7ead3c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 60 | 0x7ead40 | (unique, 0x7cb00, 4) = int_sext((register, 0x4018, 2)) | (unique, 0x7cb00, 4) | (register, 0x4018, 2) | inferred |
| 61 | 0x7ead44 | (unique, 0x24300, 4) = int_and((register, 0x4008, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4008, 4), (const, 0xff, 4) | inferred |
| 62 | 0x7ead48 | (unique, 0x24300, 4) = int_and((register, 0x4010, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4010, 4), (const, 0xff, 4) | inferred |
| 63 | 0x7ead4c | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (const, 0x3f733333, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (const, 0x3f733333, 4) | inferred |
| 64 | 0x7ead4c | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0xbf800000, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0xbf800000, 4) | inferred |
| 65 | 0x7ead50 | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 66 | 0x7ead54 | (register, 0x5020, 4) = float_div((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 67 | 0x7ead58 | (unique, 0x55e00, 4) = int_mult((unique, 0x24300, 4), (unique, 0x7cb00, 4)) | (unique, 0x55e00, 4) | (unique, 0x24300, 4), (unique, 0x7cb00, 4) | inferred |
| 68 | 0x7ead5c | (unique, 0x55e00, 4) = int_mult((unique, 0x24300, 4), (unique, 0x7cb00, 4)) | (unique, 0x55e00, 4) | (unique, 0x24300, 4), (unique, 0x7cb00, 4) | inferred |
| 69 | 0x7ead60 | (unique, 0x55e00, 4) = int_mult((unique, 0x24300, 4), (unique, 0x7cb00, 4)) | (unique, 0x55e00, 4) | (unique, 0x24300, 4), (unique, 0x7cb00, 4) | inferred |
| 70 | 0x7ead64 | (unique, 0x199400, 4) = float_mult((register, 0x50c0, 4), (const, 0x3f733333, 4)) | (unique, 0x199400, 4) | (register, 0x50c0, 4), (const, 0x3f733333, 4) | inferred |
| 71 | 0x7ead64 | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 72 | 0x7ead64 | (register, 0x5000, 4) = float_sub((unique, 0x199500, 4), (const, 0xbf800000, 4)) | (register, 0x5000, 4) | (unique, 0x199500, 4), (const, 0xbf800000, 4) | inferred |
| 73 | 0x7ead68 | (unique, 0x190f00, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (unique, 0x190f00, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 74 | 0x7ead68 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 75 | 0x7ead80 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 76 | 0x7ead90 | (unique, 0x74700, 1) = subpiece((unique, 0x10000023, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000023, 4), (const, 0x0, 4) | inferred |
| 77 | 0x7ead90 | (unique, 0x10000023, 4) = int_right((unique, 0x55e00, 4), (const, 0x8, 4)) | (unique, 0x10000023, 4) | (unique, 0x55e00, 4), (const, 0x8, 4) | inferred |
| 78 | 0x7ead94 | (unique, 0x74700, 1) = subpiece((unique, 0x10000027, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000027, 4), (const, 0x0, 4) | inferred |
| 79 | 0x7ead94 | (unique, 0x10000027, 4) = int_right((unique, 0x55e00, 4), (const, 0x8, 4)) | (unique, 0x10000027, 4) | (unique, 0x55e00, 4), (const, 0x8, 4) | inferred |
| 80 | 0x7ead98 | (unique, 0x74700, 1) = subpiece((unique, 0x1000002b, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x1000002b, 4), (const, 0x0, 4) | inferred |
| 81 | 0x7ead98 | (unique, 0x1000002b, 4) = int_right((unique, 0x55e00, 4), (const, 0x8, 4)) | (unique, 0x1000002b, 4) | (unique, 0x55e00, 4), (const, 0x8, 4) | inferred |
| 82 | 0x7eadc4 | (ram, 0x31ad10, 8)((const, 0x3, 4), (unique, 0x10000017, 8), (const, 0x3, 4)) |  | (ram, 0x31ad10, 8), (const, 0x3, 4), (unique, 0x10000017, 8), (cons... | inferred |
| 83 | 0x7eadc4 | return  |  | (const, 0x0, 8) | inferred |
| 84 | 0x7eadc4 | (ram, 0xe20714, 4) = indirect((unique, 0x1000002f, 4), (const, 0x10b, 4)) | (ram, 0xe20714, 4) | (unique, 0x1000002f, 4), (const, 0x10b, 4) | inferred |
| 85 | 0x7eadc4 | (ram, 0xe20714, 4) = copy((ram, 0xe20714, 4)) | (ram, 0xe20714, 4) | (ram, 0xe20714, 4) | inferred |
| 86 | 0x7eadc4 | (ram, 0xe20718, 4) = indirect((unique, 0x10000033, 4), (const, 0x10b, 4)) | (ram, 0xe20718, 4) | (unique, 0x10000033, 4), (const, 0x10b, 4) | inferred |
| 87 | 0x7eadc4 | (ram, 0xe20718, 4) = copy((ram, 0xe20718, 4)) | (ram, 0xe20718, 4) | (ram, 0xe20718, 4) | inferred |
| 88 | 0x7eadc4 | (ram, 0xe2071c, 4) = indirect((register, 0x5000, 4), (const, 0x10b, 4)) | (ram, 0xe2071c, 4) | (register, 0x5000, 4), (const, 0x10b, 4) | inferred |
| 89 | 0x7eadc4 | (ram, 0xe2071c, 4) = copy((ram, 0xe2071c, 4)) | (ram, 0xe2071c, 4) | (ram, 0xe2071c, 4) | inferred |
| 90 | 0x7eadc4 | (ram, 0xe20720, 4) = indirect((unique, 0x10000037, 4), (const, 0x10b, 4)) | (ram, 0xe20720, 4) | (unique, 0x10000037, 4), (const, 0x10b, 4) | inferred |
| 91 | 0x7eadc4 | (ram, 0xe20720, 4) = copy((ram, 0xe20720, 4)) | (ram, 0xe20720, 4) | (ram, 0xe20720, 4) | inferred |
| 92 | 0x7eadc4 | (ram, 0xe20724, 1) = indirect((unique, 0x74700, 1), (const, 0x10b, 4)) | (ram, 0xe20724, 1) | (unique, 0x74700, 1), (const, 0x10b, 4) | inferred |
| 93 | 0x7eadc4 | (ram, 0xe20724, 1) = copy((ram, 0xe20724, 1)) | (ram, 0xe20724, 1) | (ram, 0xe20724, 1) | inferred |
| 94 | 0x7eadc4 | (ram, 0xe20725, 1) = indirect((unique, 0x74700, 1), (const, 0x10b, 4)) | (ram, 0xe20725, 1) | (unique, 0x74700, 1), (const, 0x10b, 4) | inferred |
| 95 | 0x7eadc4 | (ram, 0xe20725, 1) = copy((ram, 0xe20725, 1)) | (ram, 0xe20725, 1) | (ram, 0xe20725, 1) | inferred |
| 96 | 0x7eadc4 | (ram, 0xe20726, 1) = indirect((unique, 0x74700, 1), (const, 0x10b, 4)) | (ram, 0xe20726, 1) | (unique, 0x74700, 1), (const, 0x10b, 4) | inferred |
| 97 | 0x7eadc4 | (ram, 0xe20726, 1) = copy((ram, 0xe20726, 1)) | (ram, 0xe20726, 1) | (ram, 0xe20726, 1) | inferred |
| 98 | 0x7eadc4 | (ram, 0xe20727, 1) = indirect((unique, 0x1000003b, 1), (const, 0x10b, 4)) | (ram, 0xe20727, 1) | (unique, 0x1000003b, 1), (const, 0x10b, 4) | inferred |
| 99 | 0x7eadc4 | (ram, 0xe20727, 1) = copy((ram, 0xe20727, 1)) | (ram, 0xe20727, 1) | (ram, 0xe20727, 1) | inferred |
| 100 | 0x7eadc4 | (ram, 0xe20730, 4) = indirect((unique, 0x1000003c, 4), (const, 0x10b, 4)) | (ram, 0xe20730, 4) | (unique, 0x1000003c, 4), (const, 0x10b, 4) | inferred |
| 101 | 0x7eadc4 | (ram, 0xe20730, 4) = copy((ram, 0xe20730, 4)) | (ram, 0xe20730, 4) | (ram, 0xe20730, 4) | inferred |
| 102 | 0x7eadc4 | (ram, 0xe20734, 4) = indirect((unique, 0x10000040, 4), (const, 0x10b, 4)) | (ram, 0xe20734, 4) | (unique, 0x10000040, 4), (const, 0x10b, 4) | inferred |
| 103 | 0x7eadc4 | (ram, 0xe20734, 4) = copy((ram, 0xe20734, 4)) | (ram, 0xe20734, 4) | (ram, 0xe20734, 4) | inferred |
| 104 | 0x7eadc4 | (ram, 0xe20738, 4) = indirect((unique, 0x10000044, 4), (const, 0x10b, 4)) | (ram, 0xe20738, 4) | (unique, 0x10000044, 4), (const, 0x10b, 4) | inferred |
| 105 | 0x7eadc4 | (ram, 0xe20738, 4) = copy((ram, 0xe20738, 4)) | (ram, 0xe20738, 4) | (ram, 0xe20738, 4) | inferred |
| 106 | 0x7eadc4 | (ram, 0xe2073c, 4) = indirect((unique, 0x10000048, 4), (const, 0x10b, 4)) | (ram, 0xe2073c, 4) | (unique, 0x10000048, 4), (const, 0x10b, 4) | inferred |
| 107 | 0x7eadc4 | (ram, 0xe2073c, 4) = copy((ram, 0xe2073c, 4)) | (ram, 0xe2073c, 4) | (ram, 0xe2073c, 4) | inferred |
| 108 | 0x7eadc4 | (ram, 0xe20740, 1) = indirect((unique, 0x1000004c, 1), (const, 0x10b, 4)) | (ram, 0xe20740, 1) | (unique, 0x1000004c, 1), (const, 0x10b, 4) | inferred |
| 109 | 0x7eadc4 | (ram, 0xe20740, 1) = copy((ram, 0xe20740, 1)) | (ram, 0xe20740, 1) | (ram, 0xe20740, 1) | inferred |
| 110 | 0x7eadc4 | (ram, 0xe20741, 1) = indirect((unique, 0x1000004d, 1), (const, 0x10b, 4)) | (ram, 0xe20741, 1) | (unique, 0x1000004d, 1), (const, 0x10b, 4) | inferred |
| 111 | 0x7eadc4 | (ram, 0xe20741, 1) = copy((ram, 0xe20741, 1)) | (ram, 0xe20741, 1) | (ram, 0xe20741, 1) | inferred |
| 112 | 0x7eadc4 | (ram, 0xe20742, 1) = indirect((unique, 0x1000004e, 1), (const, 0x10b, 4)) | (ram, 0xe20742, 1) | (unique, 0x1000004e, 1), (const, 0x10b, 4) | inferred |
| 113 | 0x7eadc4 | (ram, 0xe20742, 1) = copy((ram, 0xe20742, 1)) | (ram, 0xe20742, 1) | (ram, 0xe20742, 1) | inferred |
| 114 | 0x7eadc4 | (ram, 0xe20743, 1) = indirect((unique, 0x1000004f, 1), (const, 0x10b, 4)) | (ram, 0xe20743, 1) | (unique, 0x1000004f, 1), (const, 0x10b, 4) | inferred |
| 115 | 0x7eadc4 | (ram, 0xe20743, 1) = copy((ram, 0xe20743, 1)) | (ram, 0xe20743, 1) | (ram, 0xe20743, 1) | inferred |
| 116 | 0x7eadc4 | (ram, 0xe2074c, 4) = indirect((unique, 0x10000050, 4), (const, 0x10b, 4)) | (ram, 0xe2074c, 4) | (unique, 0x10000050, 4), (const, 0x10b, 4) | inferred |
| 117 | 0x7eadc4 | (ram, 0xe2074c, 4) = copy((ram, 0xe2074c, 4)) | (ram, 0xe2074c, 4) | (ram, 0xe2074c, 4) | inferred |
| 118 | 0x7eadc4 | (ram, 0xe20750, 4) = indirect((unique, 0x10000054, 4), (const, 0x10b, 4)) | (ram, 0xe20750, 4) | (unique, 0x10000054, 4), (const, 0x10b, 4) | inferred |
| 119 | 0x7eadc4 | (ram, 0xe20750, 4) = copy((ram, 0xe20750, 4)) | (ram, 0xe20750, 4) | (ram, 0xe20750, 4) | inferred |
| 120 | 0x7eadc4 | (ram, 0xe20754, 4) = indirect((unique, 0x10000058, 4), (const, 0x10b, 4)) | (ram, 0xe20754, 4) | (unique, 0x10000058, 4), (const, 0x10b, 4) | inferred |
| 121 | 0x7eadc4 | (ram, 0xe20754, 4) = copy((ram, 0xe20754, 4)) | (ram, 0xe20754, 4) | (ram, 0xe20754, 4) | inferred |
| 122 | 0x7eadc4 | (ram, 0xe20758, 4) = indirect((unique, 0x1000005c, 4), (const, 0x10b, 4)) | (ram, 0xe20758, 4) | (unique, 0x1000005c, 4), (const, 0x10b, 4) | inferred |
| 123 | 0x7eadc4 | (ram, 0xe20758, 4) = copy((ram, 0xe20758, 4)) | (ram, 0xe20758, 4) | (ram, 0xe20758, 4) | inferred |
| 124 | 0x7eadc4 | (ram, 0xe2075c, 1) = indirect((unique, 0x10000060, 1), (const, 0x10b, 4)) | (ram, 0xe2075c, 1) | (unique, 0x10000060, 1), (const, 0x10b, 4) | inferred |
| 125 | 0x7eadc4 | (ram, 0xe2075c, 1) = copy((ram, 0xe2075c, 1)) | (ram, 0xe2075c, 1) | (ram, 0xe2075c, 1) | inferred |
| 126 | 0x7eadc4 | (ram, 0xe2075d, 1) = indirect((unique, 0x10000061, 1), (const, 0x10b, 4)) | (ram, 0xe2075d, 1) | (unique, 0x10000061, 1), (const, 0x10b, 4) | inferred |
| 127 | 0x7eadc4 | (ram, 0xe2075d, 1) = copy((ram, 0xe2075d, 1)) | (ram, 0xe2075d, 1) | (ram, 0xe2075d, 1) | inferred |
| 128 | 0x7eadc4 | (ram, 0xe2075e, 1) = indirect((unique, 0x10000062, 1), (const, 0x10b, 4)) | (ram, 0xe2075e, 1) | (unique, 0x10000062, 1), (const, 0x10b, 4) | inferred |
| 129 | 0x7eadc4 | (ram, 0xe2075e, 1) = copy((ram, 0xe2075e, 1)) | (ram, 0xe2075e, 1) | (ram, 0xe2075e, 1) | inferred |
| 130 | 0x7eadc4 | (ram, 0xe2075f, 1) = indirect((unique, 0x10000063, 1), (const, 0x10b, 4)) | (ram, 0xe2075f, 1) | (unique, 0x10000063, 1), (const, 0x10b, 4) | inferred |
| 131 | 0x7eadc4 | (ram, 0xe2075f, 1) = copy((ram, 0xe2075f, 1)) | (ram, 0xe2075f, 1) | (ram, 0xe2075f, 1) | inferred |
| 132 | 0x7eadc4 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x10b, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x10b, 4) | inferred |
| 133 | 0x7eadc4 | (ram, 0xdc7ef4, 4) = copy((ram, 0xdc7ef4, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4) | inferred |
| 134 | 0x7eadc4 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x10b, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x10b, 4) | inferred |
| 135 | 0x7eadc4 | (ram, 0xdc7ef8, 4) = copy((ram, 0xdc7ef8, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4) | inferred |
| 136 | 0x7eadc4 | (unique, 0x10000017, 8) = ptrsub((const, 0x0, 8), (const, 0xe20714, 8)) | (unique, 0x10000017, 8) | (const, 0x0, 8), (const, 0xe20714, 8) | inferred |
| 137 | 0x7eadc4 | (unique, 0x1000002f, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000002f, 4) | (register, 0x5000, 4) | inferred |
| 138 | 0x7eadc4 | (unique, 0x10000033, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000033, 4) | (register, 0x5020, 4) | inferred |
| 139 | 0x7eadc4 | (unique, 0x10000037, 4) = copy((register, 0x50e0, 4)) | (unique, 0x10000037, 4) | (register, 0x50e0, 4) | inferred |
| 140 | 0x7eadc4 | (unique, 0x1000003b, 1) = copy((register, 0x4020, 1)) | (unique, 0x1000003b, 1) | (register, 0x4020, 1) | inferred |
| 141 | 0x7eadc4 | (unique, 0x1000003c, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000003c, 4) | (register, 0x5040, 4) | inferred |
| 142 | 0x7eadc4 | (unique, 0x10000040, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000040, 4) | (register, 0x5060, 4) | inferred |
| 143 | 0x7eadc4 | (unique, 0x10000044, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000044, 4) | (register, 0x5000, 4) | inferred |
| 144 | 0x7eadc4 | (unique, 0x10000048, 4) = copy((register, 0x50e0, 4)) | (unique, 0x10000048, 4) | (register, 0x50e0, 4) | inferred |
| 145 | 0x7eadc4 | (unique, 0x1000004c, 1) = copy((unique, 0x74700, 1)) | (unique, 0x1000004c, 1) | (unique, 0x74700, 1) | inferred |
| 146 | 0x7eadc4 | (unique, 0x1000004d, 1) = copy((unique, 0x74700, 1)) | (unique, 0x1000004d, 1) | (unique, 0x74700, 1) | inferred |
| 147 | 0x7eadc4 | (unique, 0x1000004e, 1) = copy((unique, 0x74700, 1)) | (unique, 0x1000004e, 1) | (unique, 0x74700, 1) | inferred |
| 148 | 0x7eadc4 | (unique, 0x1000004f, 1) = copy((register, 0x4020, 1)) | (unique, 0x1000004f, 1) | (register, 0x4020, 1) | inferred |
| 149 | 0x7eadc4 | (unique, 0x10000050, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000050, 4) | (register, 0x5080, 4) | inferred |
| 150 | 0x7eadc4 | (unique, 0x10000054, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000054, 4) | (register, 0x50a0, 4) | inferred |
| 151 | 0x7eadc4 | (unique, 0x10000058, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000058, 4) | (register, 0x5000, 4) | inferred |
| 152 | 0x7eadc4 | (unique, 0x1000005c, 4) = copy((register, 0x50e0, 4)) | (unique, 0x1000005c, 4) | (register, 0x50e0, 4) | inferred |
| 153 | 0x7eadc4 | (unique, 0x10000060, 1) = copy((unique, 0x74700, 1)) | (unique, 0x10000060, 1) | (unique, 0x74700, 1) | inferred |
| 154 | 0x7eadc4 | (unique, 0x10000061, 1) = copy((unique, 0x74700, 1)) | (unique, 0x10000061, 1) | (unique, 0x74700, 1) | inferred |
| 155 | 0x7eadc4 | (unique, 0x10000062, 1) = copy((unique, 0x74700, 1)) | (unique, 0x10000062, 1) | (unique, 0x74700, 1) | inferred |
| 156 | 0x7eadc4 | (unique, 0x10000063, 1) = copy((register, 0x4020, 1)) | (unique, 0x10000063, 1) | (register, 0x4020, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7eac84\n0x7eac90"]
    BB1["Block 1\n0x7eac94\n0x7eaca0"]
    BB2["Block 2\n0x7eaca4\n0x7eaca4"]
    BB3["Block 3\n0x7eaca8\n0x7eacf0"]
    BB4["Block 4\n0x7eacf4\n0x7eadc4"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7eac84 | 0x7eac90 | 0 | 2 |
| 1 | 0x7eac94 | 0x7eaca0 | 1 | 2 |
| 2 | 0x7eaca4 | 0x7eaca4 | 1 | 0 |
| 3 | 0x7eaca8 | 0x7eacf0 | 1 | 1 |
| 4 | 0x7eacf4 | 0x7eadc4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7eac84\n0x7eac93"]
    BB1["Block 1\n0x7eac94\n0x7eaca3"]
    BB2["Block 2\n0x7eaca4\n0x7eaca7"]
    BB3["Block 3\n0x7eaca8\n0x7eacf3"]
    BB4["Block 4\n0x7eacf4\n0x7eadc7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7eac84 | 0x7eac93 | 4 |
| 1 | 0x7eac94 | 0x7eaca3 | 4 |
| 2 | 0x7eaca4 | 0x7eaca7 | 1 |
| 3 | 0x7eaca8 | 0x7eacf3 | 19 |
| 4 | 0x7eacf4 | 0x7eadc7 | 53 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | B | typedef UInt8 uchar |
| parameter | G | typedef UInt8 uchar |
| parameter | RecipZ | float |
| parameter | Intensity16 | typedef Int16 sword |
| parameter | Alpha | typedef UInt8 uchar |
| parameter | ScreenY1 | float |
| parameter | ScreenX1 | float |
| parameter | ScreenY2 | float |
| parameter | ScreenX2 | float |
| parameter | ScreenY3 | float |
| parameter | ScreenX3 | float |
| parameter | R | typedef UInt8 uchar |
| parameter | ScreenZ | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31ad10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderOneXLUSprite_Triangle["RenderOneXLUSprite_Triangle"]
    RenderOneXLUSprite_Triangle_caller["RenderOneXLUSprite_Triangle"]
    RenderOneXLUSprite_Triangle_caller --> RenderOneXLUSprite_Triangle
    RwIm2DRenderPrimitive_BUGFIX_callee["RwIm2DRenderPrimitive_BUGFIX"]
    RenderOneXLUSprite_Triangle -->|"call"| RwIm2DRenderPrimitive_BUGFIX_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderOneXLUSprite_Triangle` | `CSprite` | `0x31d2e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwIm2DRenderPrimitive_BUGFIX` | `—` | `0x31ad10` | `0x7eadc4` | No | Yes | RwIm2DRenderPrimitive_BUGFIX |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fa20` | — | — | DATA | No | Yes |
| `0x31d2ec` | CSprite::RenderOneXLUSprite_Triangle | CSprite | COMPUTED_CALL | Yes | Yes |
| `0x886db8` | — | — | INDIRECTION | No | Yes |
| `0x90cbd8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83e000` | — | CSprite::RenderOneXLUSprite_Triangle | CSprite | DATA | Yes | Yes |

## Class Context: `CSprite`

```mermaid
classDiagram
    class CSprite {
        undefined ?
        RenderOneXLUSprite_Triangle()
        FlushSpriteBuffer()
        RenderOneXLUSprite()
        RenderBufferedOneXLUSprite_Rotate_Dimension()
        InitSpriteBuffer()
    }
    note "No inheritance relations found"
```

