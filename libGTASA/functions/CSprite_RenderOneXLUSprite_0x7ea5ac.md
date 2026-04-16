# Function: `RenderOneXLUSprite`

> **Qualified Name:** `CSprite::RenderOneXLUSprite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ea5ac` |
| **Signature** | `void RenderOneXLUSprite(float ScreenX, float ScreenY, float ScreenZ, float SizeX, float SizeY, UInt8 R, UInt8 G, UInt8 B, Int16 Intensity16, float RecipZ, UInt8 Alpha, bool8 FlipU, bool8 FlipV, float uvPad1, float uvPad2)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite` |
| **Class** | `CSprite` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 152 |
| **Body Range** | `0x7ea5ac` .. `0x7ea80b` |

## Function Metadata

**Comment:**

Sprite.cpp:499
DWARF DIE: 1299f42
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ea5ac
 * Qualified namespace: CSprite
 * Class / struct (namespace): CSprite
 * Signature: void RenderOneXLUSprite(float ScreenX, float ScreenY, float ScreenZ, float SizeX, float SizeY, UInt8 R, UInt8 G, UInt8 B, Int16 Intensity16, float RecipZ, UInt8 Alpha, bool8 FlipU, bool8 FlipV, float uvPad1, float uvPad2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwIm2DRenderPrimitive_BUGFIX @ 0x31ad10 | (global)
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: float | float
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: float[4] | float[4
 * TYPE: long | long
 * TYPE: int | int
 */

/* Sprite.cpp:499
   DWARF DIE: 1299f42
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CSprite::RenderOneXLUSprite
               (float ScreenX,float ScreenY,float ScreenZ,float SizeX,float SizeY,UInt8 R,UInt8 G,
               UInt8 B,Int16 Intensity16,float RecipZ,UInt8 Alpha,bool8 FlipU,bool8 FlipV,
               float uvPad1,float uvPad2)

{
  int iVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_50 [4];
  float local_40 [4];
  float local_30 [4];
  float local_20 [4];
  
                    /* Unresolved local var: RwReal[4] x@[DW_OP_fbreg: -16]
                       Unresolved local var: RwReal[4] y@[DW_OP_breg31(sp): +32]
                       Unresolved local var: RwReal[4] u@[DW_OP_breg31(sp): +16]
                       Unresolved local var: RwReal[4] v@[DW_OP_breg31(sp): 0]
                       Unresolved local var: float ZBufferVal@[???]
                       Unresolved local var: RwRGBA col@[???] */
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 count@[???] */
  fVar5 = ScreenX - SizeX;
  local_20[0] = fVar5;
  local_20[1] = fVar5;
  local_20[2] = ScreenX + SizeX;
  local_20[3] = ScreenX + SizeX;
  fVar3 = 1.0 - uvPad2;
  local_30[0] = ScreenY - SizeY;
  local_30[1] = ScreenY + SizeY;
  local_30[2] = ScreenY + SizeY;
  local_30[3] = ScreenY - SizeY;
  local_40[2] = fVar3;
  local_40[0] = uvPad1;
  if (FlipU != '\0') {
    local_40[2] = uvPad1;
    local_40[0] = fVar3;
  }
  local_50[1] = fVar3;
  local_50[0] = uvPad1;
  if (FlipV != '\0') {
    local_50[1] = uvPad1;
    local_50[0] = fVar3;
  }
  lVar2 = 0;
  fVar3 = (float)RsGlobal.screenWidth;
  fVar4 = (float)RsGlobal.screenHeight;
  local_50[2] = local_50[1];
  local_40[3] = local_40[2];
  local_50[3] = local_50[0];
  local_40[1] = local_40[0];
  do {
    if (fVar5 < 0.0) {
      *(float *)((long)local_40 + lVar2) = (fVar5 / SizeX) * -0.5;
      fVar5 = 0.0;
      *(undefined4 *)((long)local_20 + lVar2) = 0;
    }
    if (fVar3 < fVar5) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: float offset@[???] */
      *(float *)((long)local_40 + lVar2) = ((fVar5 - fVar3) * -0.5) / SizeX + 1.0;
      *(float *)((long)local_20 + lVar2) = fVar3;
    }
    fVar5 = *(float *)((long)local_30 + lVar2);
    if (fVar5 < 0.0) {
      *(float *)((long)local_50 + lVar2) = (fVar5 / SizeY) * -0.5;
      fVar5 = 0.0;
      *(undefined4 *)((long)local_30 + lVar2) = 0;
      verts[0].t = local_50[0];
      verts[1].t = local_50[1];
      verts[3].t = local_50[2];
      verts[2].t = local_50[3];
      verts[0].s = local_40[0];
      verts[1].s = local_40[1];
      verts[3].s = local_40[2];
      verts[2].s = local_40[3];
      verts[0].y = local_30[0];
      verts[1].y = local_30[1];
      verts[3].y = local_30[2];
      verts[2].y = local_30[3];
      verts[0].x = local_20[0];
      verts[1].x = local_20[1];
      verts[3].x = local_20[2];
      verts[2].x = local_20[3];
      if (fVar4 < 0.0) goto LAB_007ea6c4;
    }
    else {
      verts[0].t = local_50[0];
      verts[1].t = local_50[1];
      verts[3].t = local_50[2];
      verts[2].t = local_50[3];
      verts[0].s = local_40[0];
      verts[1].s = local_40[1];
      verts[3].s = local_40[2];
      verts[2].s = local_40[3];
      verts[0].y = local_30[0];
      verts[1].y = local_30[1];
      verts[3].y = local_30[2];
      verts[2].y = local_30[3];
      verts[0].x = local_20[0];
      verts[1].x = local_20[1];
      verts[3].x = local_20[2];
      verts[2].x = local_20[3];
      if (fVar4 < fVar5) {
LAB_007ea6c4:
                    /* Begin: lexical_block_0_1
                       Unresolved local var: float offset@[???] */
        *(float *)((long)local_50 + lVar2) = ((fVar5 - fVar4) * -0.5) / SizeY + 1.0;
        *(float *)((long)local_30 + lVar2) = fVar4;
        verts[0].t = local_50[0];
        verts[1].t = local_50[1];
        verts[3].t = local_50[2];
        verts[2].t = local_50[3];
        verts[0].s = local_40[0];
        verts[1].s = local_40[1];
        verts[3].s = local_40[2];
        verts[2].s = local_40[3];
        verts[0].y = local_30[0];
        verts[1].y = local_30[1];
        verts[3].y = local_30[2];
        verts[2].y = local_30[3];
        verts[0].x = local_20[0];
        verts[1].x = local_20[1];
        verts[3].x = local_20[2];
        verts[2].x = local_20[3];
      }
    }
    local_50[1] = verts[1].t;
    local_40[2] = verts[3].s;
    local_50[0] = verts[0].t;
    local_50[2] = verts[3].t;
    local_50[3] = verts[2].t;
    local_40[0] = verts[0].s;
    local_40[1] = verts[1].s;
    local_40[3] = verts[2].s;
    local_30[0] = verts[0].y;
    local_30[1] = verts[1].y;
    local_30[2] = verts[3].y;
    local_30[3] = verts[2].y;
    local_20[0] = verts[0].x;
    local_20[1] = verts[1].x;
    local_20[2] = verts[3].x;
    local_20[3] = verts[2].x;
    if (lVar2 == 0xc) {
                    /* Begin: inline float GetZVal(float ScreenZ)
                       Unresolved local var: float zFar@[???]
                       Unresolved local var: float zNear@[???]
                       Unresolved local var: float zDiff@[???]
                       Unresolved local var: float WVal@[???]
                       Begin: inline float GetFarClipZ(void) */
      iVar1 = (int)Intensity16;
                    /* Begin: inline float GetNearClipZ(void) */
      verts[0].r = (uchar)(iVar1 * (uint)R >> 8);
      verts[0].g = (uchar)(iVar1 * (uint)G >> 8);
      verts[0].b = (uchar)(iVar1 * (uint)B >> 8);
      verts[0].z = (((CDraw::ms_fFarClipZ + CDraw::ms_fFarClipZ) * CDraw::ms_fNearClipZ) /
                    (CDraw::ms_fFarClipZ - CDraw::ms_fNearClipZ) -
                   ((CDraw::ms_fFarClipZ + CDraw::ms_fNearClipZ) /
                   (CDraw::ms_fFarClipZ - CDraw::ms_fNearClipZ)) * (ScreenZ * 0.95 + -1.0)) /
                   (-(ScreenZ * 0.95) - -1.0);
      verts[0].rhw = RecipZ;
      verts[0].a = Alpha;
      verts[1].z = verts[0].z;
      verts[1].rhw = RecipZ;
      verts[1].r = verts[0].r;
      verts[1].g = verts[0].g;
      verts[1].b = verts[0].b;
      verts[1].a = Alpha;
      verts[2].z = verts[0].z;
      verts[2].rhw = RecipZ;
      verts[2].r = verts[0].r;
      verts[2].g = verts[0].g;
      verts[2].b = verts[0].b;
      verts[2].a = Alpha;
      verts[3].z = verts[0].z;
      verts[3].rhw = RecipZ;
      verts[3].r = verts[0].r;
      verts[3].g = verts[0].g;
      verts[3].b = verts[0].b;
      verts[3].a = Alpha;
      RwIm2DRenderPrimitive_BUGFIX(rwPRIMTYPETRISTRIP,verts,4);
      return;
    }
    fVar5 = *(float *)((long)local_20 + lVar2 + 4);
    lVar2 = lVar2 + 4;
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ea5b8` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1 | `0x7ea5bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 2 | `0x7ea5c0` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 3 | `0x7ea5c0` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 4 | `0x7ea5c4` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 5 | `0x7ea5c4` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 6 | `0x7ea5d0` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 7 | `0x7ea5d4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |
| 8 | `0x7ea5d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x7ea5e0` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(const, 0x3f800000, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 10 | `0x7ea5e4` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x5220, 4)` | Direct copy/assignment of a value |
| 11 | `0x7ea5e4` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 12 | `0x7ea5e8` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 13 | `0x7ea5e8` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x5220, 4)` | Direct copy/assignment of a value |
| 14 | `0x7ea5ec` | **CBRANCH** | `` | `(ram, 0x7ea5f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7ea5ec` | **COPY** | `(unique, 0x100002ba, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 16 | `0x7ea5ec` | **COPY** | `(unique, 0x10000333, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 17 | `0x7ea5f4` | **COPY** | `(unique, 0x100002be, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 18 | `0x7ea5f4` | **COPY** | `(unique, 0x10000337, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 19 | `0x7ea5f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4030, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 20 | `0x7ea5f8` | **MULTIEQUAL** | `(register, 0x5220, 4)` | `(unique, 0x100002ba, 4), (unique, 0x100002be, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x7ea5f8` | **MULTIEQUAL** | `(unique, 0x10000062, 4)` | `(unique, 0x10000333, 4), (unique, 0x10000337, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x7ea600` | **CBRANCH** | `` | `(ram, 0x7ea604, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x7ea600` | **COPY** | `(unique, 0x100002b2, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 24 | `0x7ea600` | **COPY** | `(unique, 0x100002c2, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 25 | `0x7ea604` | **COPY** | `(unique, 0x100002b6, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 26 | `0x7ea604` | **COPY** | `(unique, 0x100002c6, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 27 | `0x7ea608` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(unique, 0x100002b2, 4), (unique, 0x100002b6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x7ea608` | **MULTIEQUAL** | `(unique, 0x1000004c, 4)` | `(unique, 0x100002c2, 4), (unique, 0x100002c6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x7ea614` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 30 | `0x7ea628` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 31 | `0x7ea62c` | **INT2FLOAT** | `(register, 0x50e0, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 32 | `0x7ea634` | **FLOAT_LESS** | `(unique, 0x100001ce, 1)` | `(unique, 0x100001b2, 4), (const, 0x0, 4)` | Floating-point less-than |
| 33 | `0x7ea638` | **CBRANCH** | `` | `(ram, 0x7ea668, 1), (unique, 0x100001ce, 1)` | Conditional branch based on boolean condition |
| 34 | `0x7ea638` | **MULTIEQUAL** | `(unique, 0x100001b2, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x7ea638` | **MULTIEQUAL** | `(unique, 0x100001b6, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x7ea638` | **MULTIEQUAL** | `(unique, 0x100001be, 4)` | `(register, 0x50c0, 4), (unique, 0x1000044b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x7ea638` | **MULTIEQUAL** | `(unique, 0x100001c2, 4)` | `(unique, 0x1000033f, 4), (unique, 0x10000457, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x7ea638` | **MULTIEQUAL** | `(unique, 0x100001c6, 4)` | `(register, 0x5220, 4), (unique, 0x1000044f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x7ea638` | **MULTIEQUAL** | `(unique, 0x100001ca, 4)` | `(unique, 0x1000034b, 4), (unique, 0x10000467, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x7ea638` | **MULTIEQUAL** | `(unique, 0x100001cf, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x1000047b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x7ea638` | **MULTIEQUAL** | `(unique, 0x100001d3, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x1000047f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x7ea638` | **MULTIEQUAL** | `(unique, 0x100001d7, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x10000483, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x7ea638` | **MULTIEQUAL** | `(unique, 0x100001db, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x10000487, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x7ea638` | **MULTIEQUAL** | `(unique, 0x100001df, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x1000046b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x7ea638` | **MULTIEQUAL** | `(unique, 0x100001e3, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x1000046f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x7ea638` | **MULTIEQUAL** | `(unique, 0x100001e7, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x10000473, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x7ea638` | **MULTIEQUAL** | `(unique, 0x100001eb, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x10000477, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x7ea638` | **MULTIEQUAL** | `(unique, 0x100001ef, 4)` | `(unique, 0x1000004c, 4), (unique, 0x10000453, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x7ea638` | **MULTIEQUAL** | `(unique, 0x100001f3, 4)` | `(unique, 0x10000377, 4), (unique, 0x1000045b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x7ea638` | **MULTIEQUAL** | `(unique, 0x100001f7, 4)` | `(unique, 0x10000062, 4), (unique, 0x1000045f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x7ea638` | **MULTIEQUAL** | `(unique, 0x100001fb, 4)` | `(unique, 0x10000383, 4), (unique, 0x10000463, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x7ea638` | **COPY** | `(unique, 0x1000033f, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 53 | `0x7ea638` | **COPY** | `(unique, 0x1000034b, 4)` | `(register, 0x5220, 4)` | Direct copy/assignment of a value |
| 54 | `0x7ea638` | **COPY** | `(unique, 0x10000377, 4)` | `(unique, 0x1000004c, 4)` | Direct copy/assignment of a value |
| 55 | `0x7ea638` | **COPY** | `(unique, 0x10000383, 4)` | `(unique, 0x10000062, 4)` | Direct copy/assignment of a value |
| 56 | `0x7ea644` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x7ea644` | **INT_ADD** | `(unique, 0x1000024a, 8)` | `(unique, 0x100001b6, 8), (const, 0x4, 8)` | Integer addition |
| 58 | `0x7ea644` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7ea644` | **INT_ADD** | `(unique, 0x10000523, 8)` | `(unique, 0x1000051b, 8), (unique, 0x1000024a, 8)` | Integer addition |
| 60 | `0x7ea644` | **CAST** | `(unique, 0x1000051b, 8)` | `(unique, 0x10000252, 8)` | Type cast without changing bit representation |
| 61 | `0x7ea644` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000523, 8)` | Type cast without changing bit representation |
| 62 | `0x7ea648` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001b6, 8), (const, 0x4, 8)` | Integer addition |
| 63 | `0x7ea654` | **FLOAT_DIV** | `(register, 0x5200, 4)` | `(unique, 0x100001b2, 4), (register, 0x5060, 4)` | Floating-point division |
| 64 | `0x7ea658` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 65 | `0x7ea65c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5200, 4)` | Store value to memory address |
| 66 | `0x7ea65c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100001f7, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7ea65c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100001fb, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7ea65c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100001c6, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7ea65c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100001ca, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7ea65c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100001df, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7ea65c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100001e3, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7ea65c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100001e7, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7ea65c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100001eb, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7ea65c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100001cf, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7ea65c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100001d3, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7ea65c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100001d7, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7ea65c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100001db, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7ea65c` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7ea65c` | **INT_ADD** | `(unique, 0x10000493, 8)` | `(unique, 0x1000048b, 8), (unique, 0x100001b6, 8)` | Integer addition |
| 80 | `0x7ea65c` | **CAST** | `(unique, 0x1000048b, 8)` | `(unique, 0x100000ca, 8)` | Type cast without changing bit representation |
| 81 | `0x7ea65c` | **CAST** | `(unique, 0x284300, 8)` | `(unique, 0x10000493, 8)` | Type cast without changing bit representation |
| 82 | `0x7ea660` | **COPY** | `(register, 0x5200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 83 | `0x7ea664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 84 | `0x7ea664` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7ea664` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7ea664` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7ea664` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7ea664` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7ea664` | **INT_ADD** | `(unique, 0x100004a3, 8)` | `(unique, 0x1000049b, 8), (unique, 0x100001b6, 8)` | Integer addition |
| 90 | `0x7ea664` | **CAST** | `(unique, 0x1000049b, 8)` | `(unique, 0x10000272, 8)` | Type cast without changing bit representation |
| 91 | `0x7ea664` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100004a3, 8)` | Type cast without changing bit representation |
| 92 | `0x7ea668` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(unique, 0x100001b2, 4), (register, 0x5200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x7ea668` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100001f7, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x7ea668` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100001fb, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x7ea668` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100001c6, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x7ea668` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100001ca, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x7ea668` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100001df, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x7ea668` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100001e3, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x7ea668` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100001e7, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x7ea668` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100001eb, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x7ea668` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100001cf, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x7ea668` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100001d3, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x7ea668` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100001d7, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x7ea668` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100001db, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x7ea66c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x50c0, 4), (register, 0x5200, 4)` | Floating-point less-than |
| 106 | `0x7ea66c` | **CBRANCH** | `` | `(ram, 0x7ea688, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 107 | `0x7ea670` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 108 | `0x7ea674` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 109 | `0x7ea678` | **FLOAT_DIV** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5060, 4)` | Floating-point division |
| 110 | `0x7ea67c` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 111 | `0x7ea680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5200, 4)` | Store value to memory address |
| 112 | `0x7ea680` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7ea680` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7ea680` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7ea680` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7ea680` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7ea680` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7ea680` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7ea680` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7ea680` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7ea680` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7ea680` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7ea680` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7ea680` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7ea680` | **INT_ADD** | `(unique, 0x100004b3, 8)` | `(unique, 0x100004ab, 8), (unique, 0x100001b6, 8)` | Integer addition |
| 126 | `0x7ea680` | **CAST** | `(unique, 0x100004ab, 8)` | `(unique, 0x100000fa, 8)` | Type cast without changing bit representation |
| 127 | `0x7ea680` | **CAST** | `(unique, 0x284300, 8)` | `(unique, 0x100004b3, 8)` | Type cast without changing bit representation |
| 128 | `0x7ea684` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 129 | `0x7ea684` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7ea684` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7ea684` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7ea684` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7ea684` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7ea684` | **INT_ADD** | `(unique, 0x100004c3, 8)` | `(unique, 0x100004bb, 8), (unique, 0x100001b6, 8)` | Integer addition |
| 135 | `0x7ea684` | **CAST** | `(unique, 0x100004bb, 8)` | `(unique, 0x10000292, 8)` | Type cast without changing bit representation |
| 136 | `0x7ea684` | **CAST** | `(unique, 0x284300, 8)` | `(unique, 0x100004c3, 8)` | Type cast without changing bit representation |
| 137 | `0x7ea688` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 138 | `0x7ea688` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x7ea688` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x7ea688` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x7ea688` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x7ea688` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x7ea688` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x7ea688` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x7ea688` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x7ea688` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x7ea688` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x7ea688` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x7ea688` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x7ea688` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7ea688` | **INT_ADD** | `(unique, 0x100004d3, 8)` | `(unique, 0x100004cb, 8), (unique, 0x100001b6, 8)` | Integer addition |
| 152 | `0x7ea688` | **CAST** | `(unique, 0x100004cb, 8)` | `(unique, 0x1000012a, 8)` | Type cast without changing bit representation |
| 153 | `0x7ea688` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100004d3, 8)` | Type cast without changing bit representation |
| 154 | `0x7ea68c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5200, 4), (const, 0x0, 4)` | Floating-point less-than |
| 155 | `0x7ea690` | **CBRANCH** | `` | `(ram, 0x7ea6a8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 156 | `0x7ea698` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x50e0, 4), (register, 0x5200, 4)` | Floating-point less-than |
| 157 | `0x7ea698` | **CBRANCH** | `` | `(ram, 0x7ea6c4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 158 | `0x7ea698` | **COPY** | `(unique, 0x1000038f, 4)` | `(unique, 0x100001ef, 4)` | Direct copy/assignment of a value |
| 159 | `0x7ea698` | **COPY** | `(unique, 0x1000039b, 4)` | `(unique, 0x100001be, 4)` | Direct copy/assignment of a value |
| 160 | `0x7ea698` | **COPY** | `(unique, 0x100003a7, 4)` | `(unique, 0x100001c2, 4)` | Direct copy/assignment of a value |
| 161 | `0x7ea698` | **COPY** | `(unique, 0x100003b3, 4)` | `(unique, 0x100001f3, 4)` | Direct copy/assignment of a value |
| 162 | `0x7ea698` | **COPY** | `(unique, 0x100003bf, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| 163 | `0x7ea698` | **COPY** | `(unique, 0x100003cb, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| 164 | `0x7ea698` | **COPY** | `(unique, 0x100003d7, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| 165 | `0x7ea698` | **COPY** | `(unique, 0x100003e3, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| 166 | `0x7ea698` | **COPY** | `(unique, 0x100003ef, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| 167 | `0x7ea698` | **COPY** | `(unique, 0x100003fb, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| 168 | `0x7ea698` | **COPY** | `(unique, 0x10000407, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| 169 | `0x7ea698` | **COPY** | `(unique, 0x10000413, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| 170 | `0x7ea698` | **COPY** | `(unique, 0x1000041f, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| 171 | `0x7ea698` | **COPY** | `(unique, 0x1000042b, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| 172 | `0x7ea698` | **COPY** | `(unique, 0x10000437, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| 173 | `0x7ea698` | **COPY** | `(unique, 0x10000443, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 174 | `0x7ea6a8` | **FLOAT_DIV** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5080, 4)` | Floating-point division |
| 175 | `0x7ea6ac` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 176 | `0x7ea6b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5200, 4)` | Store value to memory address |
| 177 | `0x7ea6b0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100001ef, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7ea6b0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100001be, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7ea6b0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100001c2, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7ea6b0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100001f3, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7ea6b0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7ea6b0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7ea6b0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7ea6b0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7ea6b0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7ea6b0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7ea6b0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7ea6b0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7ea6b0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7ea6b0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7ea6b0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7ea6b0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7ea6b0` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x7ea6b0` | **INT_ADD** | `(unique, 0x100004e3, 8)` | `(unique, 0x100004db, 8), (unique, 0x100001b6, 8)` | Integer addition |
| 195 | `0x7ea6b0` | **CAST** | `(unique, 0x100004db, 8)` | `(unique, 0x10000142, 8)` | Type cast without changing bit representation |
| 196 | `0x7ea6b0` | **CAST** | `(unique, 0x284300, 8)` | `(unique, 0x100004e3, 8)` | Type cast without changing bit representation |
| 197 | `0x7ea6b4` | **COPY** | `(register, 0x5200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 198 | `0x7ea6b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 199 | `0x7ea6b8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7ea6b8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7ea6b8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7ea6b8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7ea6b8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7ea6b8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7ea6b8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7ea6b8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7ea6b8` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x7ea6b8` | **INT_ADD** | `(unique, 0x100004f3, 8)` | `(unique, 0x100004eb, 8), (unique, 0x100001b6, 8)` | Integer addition |
| 209 | `0x7ea6b8` | **CAST** | `(unique, 0x100004eb, 8)` | `(unique, 0x1000015a, 8)` | Type cast without changing bit representation |
| 210 | `0x7ea6b8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100004f3, 8)` | Type cast without changing bit representation |
| 211 | `0x7ea6c0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x50e0, 4), (const, 0x0, 4)` | Floating-point less-than |
| 212 | `0x7ea6c0` | **CBRANCH** | `` | `(ram, 0x7ea69c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 213 | `0x7ea6c0` | **COPY** | `(unique, 0x10000393, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Direct copy/assignment of a value |
| 214 | `0x7ea6c0` | **COPY** | `(unique, 0x1000039f, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Direct copy/assignment of a value |
| 215 | `0x7ea6c0` | **COPY** | `(unique, 0x100003ab, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| 216 | `0x7ea6c0` | **COPY** | `(unique, 0x100003b7, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| 217 | `0x7ea6c0` | **COPY** | `(unique, 0x100003c3, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| 218 | `0x7ea6c0` | **COPY** | `(unique, 0x100003cf, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| 219 | `0x7ea6c0` | **COPY** | `(unique, 0x100003db, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| 220 | `0x7ea6c0` | **COPY** | `(unique, 0x100003e7, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| 221 | `0x7ea6c0` | **COPY** | `(unique, 0x100003f3, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| 222 | `0x7ea6c0` | **COPY** | `(unique, 0x100003ff, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| 223 | `0x7ea6c0` | **COPY** | `(unique, 0x1000040b, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| 224 | `0x7ea6c0` | **COPY** | `(unique, 0x10000417, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| 225 | `0x7ea6c0` | **COPY** | `(unique, 0x10000423, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| 226 | `0x7ea6c0` | **COPY** | `(unique, 0x1000042f, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| 227 | `0x7ea6c0` | **COPY** | `(unique, 0x1000043b, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| 228 | `0x7ea6c0` | **COPY** | `(unique, 0x10000447, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 229 | `0x7ea6c4` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 230 | `0x7ea6c4` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x7ea6c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100001ef, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x7ea6c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100001be, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x7ea6c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100001c2, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x7ea6c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100001f3, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x7ea6c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x7ea6c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x7ea6c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x7ea6c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x7ea6c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x7ea6c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x7ea6c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x7ea6c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x7ea6c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x7ea6c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x7ea6c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x7ea6c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x7ea6c8` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 248 | `0x7ea6cc` | **FLOAT_DIV** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5080, 4)` | Floating-point division |
| 249 | `0x7ea6d0` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 250 | `0x7ea6d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5200, 4)` | Store value to memory address |
| 251 | `0x7ea6d4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7ea6d4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7ea6d4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7ea6d4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7ea6d4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7ea6d4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7ea6d4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7ea6d4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7ea6d4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7ea6d4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7ea6d4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7ea6d4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7ea6d4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7ea6d4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7ea6d4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7ea6d4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7ea6d4` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x7ea6d4` | **INT_ADD** | `(unique, 0x10000503, 8)` | `(unique, 0x100004fb, 8), (unique, 0x100001b6, 8)` | Integer addition |
| 269 | `0x7ea6d4` | **CAST** | `(unique, 0x100004fb, 8)` | `(unique, 0x10000172, 8)` | Type cast without changing bit representation |
| 270 | `0x7ea6d4` | **CAST** | `(unique, 0x284300, 8)` | `(unique, 0x10000503, 8)` | Type cast without changing bit representation |
| 271 | `0x7ea6d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 272 | `0x7ea6d8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7ea6d8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7ea6d8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7ea6d8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7ea6d8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7ea6d8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7ea6d8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7ea6d8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7ea6d8` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x7ea6d8` | **INT_ADD** | `(unique, 0x10000513, 8)` | `(unique, 0x1000050b, 8), (unique, 0x100001b6, 8)` | Integer addition |
| 282 | `0x7ea6d8` | **CAST** | `(unique, 0x1000050b, 8)` | `(unique, 0x1000018a, 8)` | Type cast without changing bit representation |
| 283 | `0x7ea6d8` | **CAST** | `(unique, 0x284300, 8)` | `(unique, 0x10000513, 8)` | Type cast without changing bit representation |
| 284 | `0x7ea6dc` | **INT_EQUAL** | `(unique, 0x100001ff, 1)` | `(unique, 0x100001b6, 8), (const, 0xc, 8)` | Integer equality comparison (==) |
| 285 | `0x7ea6e0` | **CBRANCH** | `` | `(ram, 0x7ea640, 1), (unique, 0x100001ff, 1)` | Conditional branch based on boolean condition |
| 286 | `0x7ea6e0` | **MULTIEQUAL** | `(unique, 0x10000200, 4)` | `(unique, 0x1000038b, 4), (unique, 0x1000038f, 4), (unique, 0x10000393...` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x7ea6e0` | **MULTIEQUAL** | `(unique, 0x10000204, 4)` | `(unique, 0x10000397, 4), (unique, 0x1000039b, 4), (unique, 0x1000039f...` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x7ea6e0` | **MULTIEQUAL** | `(unique, 0x10000208, 4)` | `(unique, 0x100003a3, 4), (unique, 0x100003a7, 4), (unique, 0x100003ab...` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x7ea6e0` | **MULTIEQUAL** | `(unique, 0x1000020c, 4)` | `(unique, 0x100003af, 4), (unique, 0x100003b3, 4), (unique, 0x100003b7...` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x7ea6e0` | **MULTIEQUAL** | `(unique, 0x10000210, 4)` | `(unique, 0x100003bb, 4), (unique, 0x100003bf, 4), (unique, 0x100003c3...` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x7ea6e0` | **MULTIEQUAL** | `(unique, 0x10000214, 4)` | `(unique, 0x100003c7, 4), (unique, 0x100003cb, 4), (unique, 0x100003cf...` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x7ea6e0` | **MULTIEQUAL** | `(unique, 0x10000218, 4)` | `(unique, 0x100003d3, 4), (unique, 0x100003d7, 4), (unique, 0x100003db...` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x7ea6e0` | **MULTIEQUAL** | `(unique, 0x1000021c, 4)` | `(unique, 0x100003df, 4), (unique, 0x100003e3, 4), (unique, 0x100003e7...` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x7ea6e0` | **MULTIEQUAL** | `(unique, 0x10000220, 4)` | `(unique, 0x100003eb, 4), (unique, 0x100003ef, 4), (unique, 0x100003f3...` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x7ea6e0` | **MULTIEQUAL** | `(unique, 0x10000224, 4)` | `(unique, 0x100003f7, 4), (unique, 0x100003fb, 4), (unique, 0x100003ff...` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x7ea6e0` | **MULTIEQUAL** | `(unique, 0x10000228, 4)` | `(unique, 0x10000403, 4), (unique, 0x10000407, 4), (unique, 0x1000040b...` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x7ea6e0` | **MULTIEQUAL** | `(unique, 0x1000022c, 4)` | `(unique, 0x1000040f, 4), (unique, 0x10000413, 4), (unique, 0x10000417...` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x7ea6e0` | **MULTIEQUAL** | `(unique, 0x10000230, 4)` | `(unique, 0x1000041b, 4), (unique, 0x1000041f, 4), (unique, 0x10000423...` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x7ea6e0` | **MULTIEQUAL** | `(unique, 0x10000234, 4)` | `(unique, 0x10000427, 4), (unique, 0x1000042b, 4), (unique, 0x1000042f...` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x7ea6e0` | **MULTIEQUAL** | `(unique, 0x10000238, 4)` | `(unique, 0x10000433, 4), (unique, 0x10000437, 4), (unique, 0x1000043b...` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x7ea6e0` | **MULTIEQUAL** | `(unique, 0x1000023c, 4)` | `(unique, 0x1000043f, 4), (unique, 0x10000443, 4), (unique, 0x10000447...` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x7ea6e0` | **COPY** | `(unique, 0x1000038b, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Direct copy/assignment of a value |
| 303 | `0x7ea6e0` | **COPY** | `(unique, 0x10000397, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Direct copy/assignment of a value |
| 304 | `0x7ea6e0` | **COPY** | `(unique, 0x100003a3, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| 305 | `0x7ea6e0` | **COPY** | `(unique, 0x100003af, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| 306 | `0x7ea6e0` | **COPY** | `(unique, 0x100003bb, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| 307 | `0x7ea6e0` | **COPY** | `(unique, 0x100003c7, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| 308 | `0x7ea6e0` | **COPY** | `(unique, 0x100003d3, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| 309 | `0x7ea6e0` | **COPY** | `(unique, 0x100003df, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| 310 | `0x7ea6e0` | **COPY** | `(unique, 0x100003eb, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| 311 | `0x7ea6e0` | **COPY** | `(unique, 0x100003f7, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| 312 | `0x7ea6e0` | **COPY** | `(unique, 0x10000403, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| 313 | `0x7ea6e0` | **COPY** | `(unique, 0x1000040f, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| 314 | `0x7ea6e0` | **COPY** | `(unique, 0x1000041b, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| 315 | `0x7ea6e0` | **COPY** | `(unique, 0x10000427, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| 316 | `0x7ea6e0` | **COPY** | `(unique, 0x10000433, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| 317 | `0x7ea6e0` | **COPY** | `(unique, 0x1000043f, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 318 | `0x7ea6e0` | **COPY** | `(unique, 0x1000044b, 4)` | `(unique, 0x10000204, 4)` | Direct copy/assignment of a value |
| 319 | `0x7ea6e0` | **COPY** | `(unique, 0x1000044f, 4)` | `(unique, 0x10000218, 4)` | Direct copy/assignment of a value |
| 320 | `0x7ea6e0` | **COPY** | `(unique, 0x10000453, 4)` | `(unique, 0x10000200, 4)` | Direct copy/assignment of a value |
| 321 | `0x7ea6e0` | **COPY** | `(unique, 0x10000457, 4)` | `(unique, 0x10000208, 4)` | Direct copy/assignment of a value |
| 322 | `0x7ea6e0` | **COPY** | `(unique, 0x1000045b, 4)` | `(unique, 0x1000020c, 4)` | Direct copy/assignment of a value |
| 323 | `0x7ea6e0` | **COPY** | `(unique, 0x1000045f, 4)` | `(unique, 0x10000210, 4)` | Direct copy/assignment of a value |
| 324 | `0x7ea6e0` | **COPY** | `(unique, 0x10000463, 4)` | `(unique, 0x10000214, 4)` | Direct copy/assignment of a value |
| 325 | `0x7ea6e0` | **COPY** | `(unique, 0x10000467, 4)` | `(unique, 0x1000021c, 4)` | Direct copy/assignment of a value |
| 326 | `0x7ea6e0` | **COPY** | `(unique, 0x1000046b, 4)` | `(unique, 0x10000220, 4)` | Direct copy/assignment of a value |
| 327 | `0x7ea6e0` | **COPY** | `(unique, 0x1000046f, 4)` | `(unique, 0x10000224, 4)` | Direct copy/assignment of a value |
| 328 | `0x7ea6e0` | **COPY** | `(unique, 0x10000473, 4)` | `(unique, 0x10000228, 4)` | Direct copy/assignment of a value |
| 329 | `0x7ea6e0` | **COPY** | `(unique, 0x10000477, 4)` | `(unique, 0x1000022c, 4)` | Direct copy/assignment of a value |
| 330 | `0x7ea6e0` | **COPY** | `(unique, 0x1000047b, 4)` | `(unique, 0x10000230, 4)` | Direct copy/assignment of a value |
| 331 | `0x7ea6e0` | **COPY** | `(unique, 0x1000047f, 4)` | `(unique, 0x10000234, 4)` | Direct copy/assignment of a value |
| 332 | `0x7ea6e0` | **COPY** | `(unique, 0x10000483, 4)` | `(unique, 0x10000238, 4)` | Direct copy/assignment of a value |
| 333 | `0x7ea6e0` | **COPY** | `(unique, 0x10000487, 4)` | `(unique, 0x1000023c, 4)` | Direct copy/assignment of a value |
| 334 | `0x7ea6f8` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4018, 2)` | Sign-extend integer to a larger bit-width |
| 335 | `0x7ea710` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x7cb00, 4), (register, 0x4078, 4)` | Integer multiplication |
| 336 | `0x7ea710` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 337 | `0x7ea714` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x7cb00, 4), (register, 0x4088, 4)` | Integer multiplication |
| 338 | `0x7ea714` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 339 | `0x7ea728` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x7cb00, 4), (register, 0x4090, 4)` | Integer multiplication |
| 340 | `0x7ea728` | **INT_ZEXT** | `(register, 0x4090, 4)` | `(register, 0x4010, 1)` | Zero-extend integer to a larger bit-width |
| 341 | `0x7ea744` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef4, 4)` | Floating-point subtraction |
| 342 | `0x7ea748` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef4, 4)` | Floating-point addition |
| 343 | `0x7ea74c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | Floating-point addition |
| 344 | `0x7ea754` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100002a6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 345 | `0x7ea754` | **INT_RIGHT** | `(unique, 0x100002a6, 4)` | `(unique, 0x55e00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 346 | `0x7ea764` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100002aa, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 347 | `0x7ea764` | **INT_RIGHT** | `(unique, 0x100002aa, 4)` | `(unique, 0x55e00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 348 | `0x7ea774` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100002ae, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 349 | `0x7ea774` | **INT_RIGHT** | `(unique, 0x100002ae, 4)` | `(unique, 0x55e00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 350 | `0x7ea7a4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xdc7ef4, 4)` | Floating-point multiplication |
| 351 | `0x7ea7a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f733333, 4)` | Floating-point multiplication |
| 352 | `0x7ea7a8` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(unique, 0x176400, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 353 | `0x7ea7ac` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5040, 4), (const, 0x3f733333, 4)` | Floating-point multiplication |
| 354 | `0x7ea7ac` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 355 | `0x7ea7ac` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199500, 4), (const, 0xbf800000, 4)` | Floating-point subtraction |
| 356 | `0x7ea7b0` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5200, 4), (register, 0x50c0, 4)` | Floating-point division |
| 357 | `0x7ea7b4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point division |
| 358 | `0x7ea7b8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 359 | `0x7ea7b8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 360 | `0x7ea7bc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 361 | `0x7ea7fc` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x1000006a, 8), (const,...` | Direct function call |
| 362 | `0x7ea7fc` | **INDIRECT** | `(ram, 0xe20714, 4)` | `(unique, 0x10000230, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7ea7fc` | **INDIRECT** | `(ram, 0xe20718, 4)` | `(unique, 0x10000220, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7ea7fc` | **INDIRECT** | `(ram, 0xe2071c, 4)` | `(register, 0x5000, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x7ea7fc` | **INDIRECT** | `(ram, 0xe20720, 4)` | `(unique, 0x100002ca, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7ea7fc` | **INDIRECT** | `(ram, 0xe20724, 1)` | `(unique, 0x74700, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7ea7fc` | **INDIRECT** | `(ram, 0xe20725, 1)` | `(unique, 0x74700, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7ea7fc` | **INDIRECT** | `(ram, 0xe20726, 1)` | `(unique, 0x74700, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7ea7fc` | **INDIRECT** | `(ram, 0xe20727, 1)` | `(unique, 0x100002ce, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7ea7fc` | **INDIRECT** | `(ram, 0xe20728, 4)` | `(unique, 0x10000210, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7ea7fc` | **INDIRECT** | `(ram, 0xe2072c, 4)` | `(unique, 0x10000200, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7ea7fc` | **INDIRECT** | `(ram, 0xe20730, 4)` | `(unique, 0x10000234, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7ea7fc` | **INDIRECT** | `(ram, 0xe20734, 4)` | `(unique, 0x10000224, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x7ea7fc` | **INDIRECT** | `(ram, 0xe20738, 4)` | `(unique, 0x100002cf, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7ea7fc` | **INDIRECT** | `(ram, 0xe2073c, 4)` | `(unique, 0x100002d3, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x7ea7fc` | **INDIRECT** | `(ram, 0xe20740, 1)` | `(unique, 0x100002d7, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7ea7fc` | **INDIRECT** | `(ram, 0xe20741, 1)` | `(unique, 0x100002d8, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x7ea7fc` | **INDIRECT** | `(ram, 0xe20742, 1)` | `(unique, 0x100002d9, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7ea7fc` | **INDIRECT** | `(ram, 0xe20743, 1)` | `(unique, 0x100002da, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7ea7fc` | **INDIRECT** | `(ram, 0xe20744, 4)` | `(unique, 0x10000214, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7ea7fc` | **INDIRECT** | `(ram, 0xe20748, 4)` | `(unique, 0x10000204, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7ea7fc` | **INDIRECT** | `(ram, 0xe2074c, 4)` | `(unique, 0x1000023c, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7ea7fc` | **INDIRECT** | `(ram, 0xe20750, 4)` | `(unique, 0x1000022c, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x7ea7fc` | **INDIRECT** | `(ram, 0xe20754, 4)` | `(unique, 0x100002db, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x7ea7fc` | **INDIRECT** | `(ram, 0xe20758, 4)` | `(unique, 0x100002df, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7ea7fc` | **INDIRECT** | `(ram, 0xe2075c, 1)` | `(unique, 0x100002e3, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7ea7fc` | **INDIRECT** | `(ram, 0xe2075d, 1)` | `(unique, 0x100002e4, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7ea7fc` | **INDIRECT** | `(ram, 0xe2075e, 1)` | `(unique, 0x100002e5, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7ea7fc` | **INDIRECT** | `(ram, 0xe2075f, 1)` | `(unique, 0x100002e6, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7ea7fc` | **INDIRECT** | `(ram, 0xe20760, 4)` | `(unique, 0x1000021c, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7ea7fc` | **INDIRECT** | `(ram, 0xe20764, 4)` | `(unique, 0x1000020c, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x7ea7fc` | **INDIRECT** | `(ram, 0xe20768, 4)` | `(unique, 0x10000238, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x7ea7fc` | **INDIRECT** | `(ram, 0xe2076c, 4)` | `(unique, 0x10000228, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x7ea7fc` | **INDIRECT** | `(ram, 0xe20770, 4)` | `(unique, 0x100002e7, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x7ea7fc` | **INDIRECT** | `(ram, 0xe20774, 4)` | `(unique, 0x100002eb, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x7ea7fc` | **INDIRECT** | `(ram, 0xe20778, 1)` | `(unique, 0x100002ef, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7ea7fc` | **INDIRECT** | `(ram, 0xe20779, 1)` | `(unique, 0x100002f0, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7ea7fc` | **INDIRECT** | `(ram, 0xe2077a, 1)` | `(unique, 0x100002f1, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x7ea7fc` | **INDIRECT** | `(ram, 0xe2077b, 1)` | `(unique, 0x100002f2, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x7ea7fc` | **INDIRECT** | `(ram, 0xe2077c, 4)` | `(unique, 0x10000218, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7ea7fc` | **INDIRECT** | `(ram, 0xe20780, 4)` | `(unique, 0x10000208, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7ea7fc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000453, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7ea7fc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x1000044b, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7ea7fc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000457, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7ea7fc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x1000045b, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7ea7fc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x1000045f, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7ea7fc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000463, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7ea7fc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x1000044f, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7ea7fc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000467, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7ea7fc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x1000046b, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7ea7fc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000046f, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7ea7fc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000473, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x7ea7fc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000477, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7ea7fc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000047b, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7ea7fc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000047f, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7ea7fc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000483, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7ea7fc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000487, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7ea7fc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7ea7fc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7ea7fc` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7ea7fc` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x7ea7fc` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(const, 0x0, 8), (const, 0xe20714, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x7ea7fc` | **COPY** | `(unique, 0x100002ca, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 424 | `0x7ea7fc` | **COPY** | `(unique, 0x100002ce, 1)` | `(register, 0x4020, 1)` | Direct copy/assignment of a value |
| 425 | `0x7ea7fc` | **COPY** | `(unique, 0x100002cf, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 426 | `0x7ea7fc` | **COPY** | `(unique, 0x100002d3, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 427 | `0x7ea7fc` | **COPY** | `(unique, 0x100002d7, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 428 | `0x7ea7fc` | **COPY** | `(unique, 0x100002d8, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 429 | `0x7ea7fc` | **COPY** | `(unique, 0x100002d9, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 430 | `0x7ea7fc` | **COPY** | `(unique, 0x100002da, 1)` | `(register, 0x4020, 1)` | Direct copy/assignment of a value |
| 431 | `0x7ea7fc` | **COPY** | `(unique, 0x100002db, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 432 | `0x7ea7fc` | **COPY** | `(unique, 0x100002df, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 433 | `0x7ea7fc` | **COPY** | `(unique, 0x100002e3, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 434 | `0x7ea7fc` | **COPY** | `(unique, 0x100002e4, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 435 | `0x7ea7fc` | **COPY** | `(unique, 0x100002e5, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 436 | `0x7ea7fc` | **COPY** | `(unique, 0x100002e6, 1)` | `(register, 0x4020, 1)` | Direct copy/assignment of a value |
| 437 | `0x7ea7fc` | **COPY** | `(unique, 0x100002e7, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 438 | `0x7ea7fc` | **COPY** | `(unique, 0x100002eb, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 439 | `0x7ea7fc` | **COPY** | `(unique, 0x100002ef, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 440 | `0x7ea7fc` | **COPY** | `(unique, 0x100002f0, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 441 | `0x7ea7fc` | **COPY** | `(unique, 0x100002f1, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 442 | `0x7ea7fc` | **COPY** | `(unique, 0x100002f2, 1)` | `(register, 0x4020, 1)` | Direct copy/assignment of a value |
| 443 | `0x7ea808` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 444 | `0x7ea808` | **COPY** | `(ram, 0xe20714, 4)` | `(ram, 0xe20714, 4)` | Direct copy/assignment of a value |
| 445 | `0x7ea808` | **COPY** | `(ram, 0xe20718, 4)` | `(ram, 0xe20718, 4)` | Direct copy/assignment of a value |
| 446 | `0x7ea808` | **COPY** | `(ram, 0xe2071c, 4)` | `(ram, 0xe2071c, 4)` | Direct copy/assignment of a value |
| 447 | `0x7ea808` | **COPY** | `(ram, 0xe20720, 4)` | `(ram, 0xe20720, 4)` | Direct copy/assignment of a value |
| 448 | `0x7ea808` | **COPY** | `(ram, 0xe20724, 1)` | `(ram, 0xe20724, 1)` | Direct copy/assignment of a value |
| 449 | `0x7ea808` | **COPY** | `(ram, 0xe20725, 1)` | `(ram, 0xe20725, 1)` | Direct copy/assignment of a value |
| 450 | `0x7ea808` | **COPY** | `(ram, 0xe20726, 1)` | `(ram, 0xe20726, 1)` | Direct copy/assignment of a value |
| 451 | `0x7ea808` | **COPY** | `(ram, 0xe20727, 1)` | `(ram, 0xe20727, 1)` | Direct copy/assignment of a value |
| 452 | `0x7ea808` | **COPY** | `(ram, 0xe20728, 4)` | `(ram, 0xe20728, 4)` | Direct copy/assignment of a value |
| 453 | `0x7ea808` | **COPY** | `(ram, 0xe2072c, 4)` | `(ram, 0xe2072c, 4)` | Direct copy/assignment of a value |
| 454 | `0x7ea808` | **COPY** | `(ram, 0xe20730, 4)` | `(ram, 0xe20730, 4)` | Direct copy/assignment of a value |
| 455 | `0x7ea808` | **COPY** | `(ram, 0xe20734, 4)` | `(ram, 0xe20734, 4)` | Direct copy/assignment of a value |
| 456 | `0x7ea808` | **COPY** | `(ram, 0xe20738, 4)` | `(ram, 0xe20738, 4)` | Direct copy/assignment of a value |
| 457 | `0x7ea808` | **COPY** | `(ram, 0xe2073c, 4)` | `(ram, 0xe2073c, 4)` | Direct copy/assignment of a value |
| 458 | `0x7ea808` | **COPY** | `(ram, 0xe20740, 1)` | `(ram, 0xe20740, 1)` | Direct copy/assignment of a value |
| 459 | `0x7ea808` | **COPY** | `(ram, 0xe20741, 1)` | `(ram, 0xe20741, 1)` | Direct copy/assignment of a value |
| 460 | `0x7ea808` | **COPY** | `(ram, 0xe20742, 1)` | `(ram, 0xe20742, 1)` | Direct copy/assignment of a value |
| 461 | `0x7ea808` | **COPY** | `(ram, 0xe20743, 1)` | `(ram, 0xe20743, 1)` | Direct copy/assignment of a value |
| 462 | `0x7ea808` | **COPY** | `(ram, 0xe20744, 4)` | `(ram, 0xe20744, 4)` | Direct copy/assignment of a value |
| 463 | `0x7ea808` | **COPY** | `(ram, 0xe20748, 4)` | `(ram, 0xe20748, 4)` | Direct copy/assignment of a value |
| 464 | `0x7ea808` | **COPY** | `(ram, 0xe2074c, 4)` | `(ram, 0xe2074c, 4)` | Direct copy/assignment of a value |
| 465 | `0x7ea808` | **COPY** | `(ram, 0xe20750, 4)` | `(ram, 0xe20750, 4)` | Direct copy/assignment of a value |
| 466 | `0x7ea808` | **COPY** | `(ram, 0xe20754, 4)` | `(ram, 0xe20754, 4)` | Direct copy/assignment of a value |
| 467 | `0x7ea808` | **COPY** | `(ram, 0xe20758, 4)` | `(ram, 0xe20758, 4)` | Direct copy/assignment of a value |
| 468 | `0x7ea808` | **COPY** | `(ram, 0xe2075c, 1)` | `(ram, 0xe2075c, 1)` | Direct copy/assignment of a value |
| 469 | `0x7ea808` | **COPY** | `(ram, 0xe2075d, 1)` | `(ram, 0xe2075d, 1)` | Direct copy/assignment of a value |
| 470 | `0x7ea808` | **COPY** | `(ram, 0xe2075e, 1)` | `(ram, 0xe2075e, 1)` | Direct copy/assignment of a value |
| 471 | `0x7ea808` | **COPY** | `(ram, 0xe2075f, 1)` | `(ram, 0xe2075f, 1)` | Direct copy/assignment of a value |
| 472 | `0x7ea808` | **COPY** | `(ram, 0xe20760, 4)` | `(ram, 0xe20760, 4)` | Direct copy/assignment of a value |
| 473 | `0x7ea808` | **COPY** | `(ram, 0xe20764, 4)` | `(ram, 0xe20764, 4)` | Direct copy/assignment of a value |
| 474 | `0x7ea808` | **COPY** | `(ram, 0xe20768, 4)` | `(ram, 0xe20768, 4)` | Direct copy/assignment of a value |
| 475 | `0x7ea808` | **COPY** | `(ram, 0xe2076c, 4)` | `(ram, 0xe2076c, 4)` | Direct copy/assignment of a value |
| 476 | `0x7ea808` | **COPY** | `(ram, 0xe20770, 4)` | `(ram, 0xe20770, 4)` | Direct copy/assignment of a value |
| 477 | `0x7ea808` | **COPY** | `(ram, 0xe20774, 4)` | `(ram, 0xe20774, 4)` | Direct copy/assignment of a value |
| 478 | `0x7ea808` | **COPY** | `(ram, 0xe20778, 1)` | `(ram, 0xe20778, 1)` | Direct copy/assignment of a value |
| 479 | `0x7ea808` | **COPY** | `(ram, 0xe20779, 1)` | `(ram, 0xe20779, 1)` | Direct copy/assignment of a value |
| 480 | `0x7ea808` | **COPY** | `(ram, 0xe2077a, 1)` | `(ram, 0xe2077a, 1)` | Direct copy/assignment of a value |
| 481 | `0x7ea808` | **COPY** | `(ram, 0xe2077b, 1)` | `(ram, 0xe2077b, 1)` | Direct copy/assignment of a value |
| 482 | `0x7ea808` | **COPY** | `(ram, 0xe2077c, 4)` | `(ram, 0xe2077c, 4)` | Direct copy/assignment of a value |
| 483 | `0x7ea808` | **COPY** | `(ram, 0xe20780, 4)` | `(ram, 0xe20780, 4)` | Direct copy/assignment of a value |
| 484 | `0x7ea808` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 485 | `0x7ea808` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 486 | `0x7ea808` | **COPY** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4)` | Direct copy/assignment of a value |
| 487 | `0x7ea808` | **COPY** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT2FLOAT | P-code operation |
| FLOAT_LESS | Floating-point less-than |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Intensity16 | (register, 0x4018, 2) | ? | — | 341 | 341 | 0 |
| B | (register, 0x4010, 1) | ? | — | 1042 | 1042 | 0 |
| Alpha | (register, 0x4020, 1) | ? | — | 2441 | 2459 | 18 |
| RecipZ | (register, 0x50a0, 4) | ? | — | 2440 | 2455 | 15 |
| FlipV | (register, 0x4030, 1) | ? | — | 100 | 100 | 0 |
| FlipU | (register, 0x4028, 1) | ? | — | 50 | 50 | 0 |
| local_50 | (unique, 0x1000004c, 4) | ? | — | 1238 | 2493 | 1255 |
| local_50 | (unique, 0x100001ef, 4) | ? | — | 1926 | 2499 | 573 |
| local_50 | (unique, 0x100002c2, 4) | ? | — | 1238 | 2438 | 1200 |
| local_50 | (unique, 0x100002c6, 4) | ? | — | 1238 | 2439 | 1201 |
| local_50 | (unique, 0x10000453, 4) | ? | — | 1919 | 2548 | 629 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1926 | 2500 | 574 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1924 | 1931 | 7 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1924 | 2498 | 574 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1919 | 1919 | 0 |
| uvPad2 | (register, 0x50e0, 4) | ? | — | 57 | 57 | 0 |
| uvPad1 | (register, 0x50c0, 4) | ? | — | 2435 | 2476 | 41 |
| local_30 | (unique, 0x100001df, 4) | ? | — | 2064 | 2388 | 324 |
| local_30 | (unique, 0x1000046b, 4) | ? | — | 2063 | 2554 | 491 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 63 | 2388 | 2325 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 2064 | 2079 | 15 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 2066 | 2080 | 14 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 2066 | 2080 | 14 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 2070 | 2523 | 453 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 2070 | 2071 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 2071 | 2524 | 453 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 2068 | 2075 | 7 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 2068 | 2069 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 2069 | 2522 | 453 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 2063 | 2063 | 0 |
| local_40 | (unique, 0x10000062, 4) | ? | — | 2263 | 2496 | 233 |
| local_40 | (unique, 0x100001f7, 4) | ? | — | 1992 | 2394 | 402 |
| local_40 | (unique, 0x10000333, 4) | ? | — | 2263 | 2476 | 213 |
| local_40 | (unique, 0x10000337, 4) | ? | — | 2263 | 2477 | 214 |
| local_40 | (unique, 0x1000045f, 4) | ? | — | 1991 | 2551 | 560 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1992 | 2007 | 15 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1994 | 2008 | 14 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1994 | 2008 | 14 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1998 | 2511 | 513 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1998 | 2512 | 514 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1996 | 2003 | 7 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1996 | 2510 | 514 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1991 | 1991 | 0 |
| local_20 | (unique, 0x100001cf, 4) | ? | — | 2136 | 2384 | 248 |
| local_20 | (unique, 0x1000047b, 4) | ? | — | 2135 | 2558 | 423 |
| local_20 | (stack, 0xffffffffffffffe0, 4) | ? | — | 25 | 2384 | 2359 |
| local_20 | (stack, 0xffffffffffffffe0, 4) | ? | — | 2136 | 2137 | 1 |
| local_20 | (stack, 0xffffffffffffffe0, 4) | ? | — | 2137 | 2151 | 14 |
| local_20 | (stack, 0xffffffffffffffe0, 4) | ? | — | 2138 | 2152 | 14 |
| local_20 | (stack, 0xffffffffffffffe0, 4) | ? | — | 2138 | 2139 | 1 |
| local_20 | (stack, 0xffffffffffffffe0, 4) | ? | — | 2139 | 2152 | 13 |
| local_20 | (stack, 0xffffffffffffffe0, 4) | ? | — | 2142 | 2535 | 393 |
| local_20 | (stack, 0xffffffffffffffe0, 4) | ? | — | 2142 | 2143 | 1 |
| local_20 | (stack, 0xffffffffffffffe0, 4) | ? | — | 2143 | 2536 | 393 |
| local_20 | (stack, 0xffffffffffffffe0, 4) | ? | — | 2140 | 2147 | 7 |
| local_20 | (stack, 0xffffffffffffffe0, 4) | ? | — | 2140 | 2141 | 1 |
| local_20 | (stack, 0xffffffffffffffe0, 4) | ? | — | 2141 | 2534 | 393 |
| local_20 | (stack, 0xffffffffffffffe0, 4) | ? | — | 2135 | 2135 | 0 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 636 | 2378 | 1742 |
| lVar2 | (unique, 0x100001b6, 8) | ? | — | 636 | 2426 | 1790 |
| lVar2 | (register, 0x4040, 8) | ? | — | 153 | 2378 | 2225 |
| fVar3 | (register, 0x50c0, 4) | ? | — | 174 | 267 | 93 |
| fVar3 | (register, 0x50e0, 4) | ? | — | 57 | 2477 | 2420 |
| fVar4 | (register, 0x50e0, 4) | ? | — | 179 | 732 | 553 |
| fVar5 | (unique, 0x100001b2, 4) | ? | — | 201 | 2377 | 2176 |
| fVar5 | (register, 0x5200, 4) | ? | — | 240 | 1092 | 852 |
| fVar5 | (register, 0x5200, 4) | ? | — | 215 | 1092 | 877 |
| fVar5 | (register, 0x5200, 4) | ? | — | 14 | 2377 | 2363 |
| fVar5 | (register, 0x5200, 4) | ? | — | 628 | 2377 | 1749 |
| fVar5 | (register, 0x5200, 4) | ? | — | 655 | 1089 | 434 |
| fVar5 | (register, 0x5200, 4) | ? | — | 270 | 1177 | 907 |
| fVar5 | (register, 0x5200, 4) | ? | — | 707 | 1089 | 382 |
| ScreenX | (register, 0x5000, 4) | ? | — | 14 | 19 | 5 |
| ScreenZ | (register, 0x5040, 4) | ? | — | 522 | 524 | 2 |
| ScreenY | (register, 0x5020, 4) | ? | — | 38 | 43 | 5 |
| iVar1 | (unique, 0x7cb00, 4) | ? | — | 341 | 381 | 40 |
| SizeY | (register, 0x5080, 4) | ? | — | 38 | 693 | 655 |
| SizeX | (register, 0x5060, 4) | ? | — | 14 | 252 | 238 |
| G | (register, 0x4008, 1) | ? | — | 1034 | 1034 | 0 |
| R | (register, 0x4000, 1) | ? | — | 1016 | 1016 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Intensity16 | typedef Int16 sword | 1 |
| B | typedef UInt8 uchar | 1 |
| Alpha | typedef UInt8 uchar | 1 |
| RecipZ | float | 1 |
| FlipV | typedef bool8 uchar | 1 |
| FlipU | typedef bool8 uchar | 1 |
| uvPad2 | float | 1 |
| uvPad1 | float | 1 |
| ScreenX | float | 1 |
| ScreenZ | float | 1 |
| ScreenY | float | 1 |
| SizeY | float | 1 |
| SizeX | float | 1 |
| G | typedef UInt8 uchar | 1 |
| R | typedef UInt8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_50 | (unique, 0x1000004c, 4) | 0x7ea608 | COPY@0x7ea638, MULTIEQUAL@0x7ea638 |
| local_50 | (unique, 0x100001ef, 4) | 0x7ea638 | INDIRECT@0x7ea6b0, COPY@0x7ea698, MULTIEQUAL@0x7ea6c4 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x7ea6c4 | INDIRECT@0x7ea6d4 |
| local_30 | (unique, 0x100001df, 4) | 0x7ea638 | INDIRECT@0x7ea65c, MULTIEQUAL@0x7ea668 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | 0x7ea668 | INDIRECT@0x7ea680, MULTIEQUAL@0x7ea688 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | 0x7ea688 | INDIRECT@0x7ea6b0, COPY@0x7ea698, MULTIEQUAL@0x7ea6c4 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | 0x7ea6c4 | INDIRECT@0x7ea6d4 |
| local_40 | (unique, 0x10000062, 4) | 0x7ea5f8 | COPY@0x7ea638, MULTIEQUAL@0x7ea638 |
| local_40 | (unique, 0x100001f7, 4) | 0x7ea638 | INDIRECT@0x7ea65c, MULTIEQUAL@0x7ea668 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x7ea668 | INDIRECT@0x7ea680, MULTIEQUAL@0x7ea688 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x7ea688 | INDIRECT@0x7ea6b0, COPY@0x7ea698, MULTIEQUAL@0x7ea6c4 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x7ea6c4 | INDIRECT@0x7ea6d4 |
| local_20 | (unique, 0x100001cf, 4) | 0x7ea638 | INDIRECT@0x7ea65c, MULTIEQUAL@0x7ea668 |
| local_20 | (stack, 0xffffffffffffffe0, 4) | 0x7ea668 | INDIRECT@0x7ea680, MULTIEQUAL@0x7ea688 |
| local_20 | (stack, 0xffffffffffffffe0, 4) | 0x7ea688 | INDIRECT@0x7ea6b0, COPY@0x7ea698, MULTIEQUAL@0x7ea6c4 |
| local_20 | (stack, 0xffffffffffffffe0, 4) | 0x7ea6c4 | INDIRECT@0x7ea6d4 |
| lVar2 | (unique, 0x100001b6, 8) | 0x7ea638 | INT_ADD@0x7ea65c, INT_ADD@0x7ea664, INT_ADD@0x7ea680, INT_ADD@0x7ea684, INT_ADD@0x7ea68... |
| fVar5 | (unique, 0x100001b2, 4) | 0x7ea638 | FLOAT_LESS@0x7ea634, FLOAT_DIV@0x7ea654, MULTIEQUAL@0x7ea668 |
| fVar5 | (register, 0x5200, 4) | 0x7ea668 | FLOAT_LESS@0x7ea66c, FLOAT_SUB@0x7ea670 |
| fVar5 | (register, 0x5200, 4) | 0x7ea6c4 | FLOAT_SUB@0x7ea6c4 |

### SSA Def-Use Graph

Nodes: 80 | Edges: 212

## Decompiler AST

Nodes: 993 | Edges: 992

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ea5ac | — |
| block_1 | BlockNode | B1 | 0x7ea5ec | — |
| block_2 | BlockNode | B2 | 0x7ea5f8 | — |
| block_3 | BlockNode | B3 | 0x7ea600 | — |
| block_4 | BlockNode | B4 | 0x7ea608 | — |
| block_5 | BlockNode | B5 | 0x7ea638 | — |
| block_6 | BlockNode | B6 | 0x7ea654 | — |
| block_7 | BlockNode | B7 | 0x7ea668 | — |
| block_8 | BlockNode | B8 | 0x7ea670 | — |
| block_9 | BlockNode | B9 | 0x7ea688 | — |
| block_10 | BlockNode | B10 | 0x7ea6a8 | — |
| block_11 | BlockNode | B11 | 0x7ea694 | — |
| block_12 | BlockNode | B12 | 0x7ea6c4 | — |
| block_13 | BlockNode | B13 | 0x7ea6e0 | — |
| block_14 | BlockNode | B14 | 0x7ea6e4 | — |
| block_15 | BlockNode | B15 | 0x7ea640 | — |
| stmt_0 | StmtNode | assignment | 0x7ea5b8 | 0 |
| expr_1 | ExprNode | (register, 0x5200, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7ea5bc | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7ea5c0 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffe0, 4) (register, 0x5200, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7ea5c0 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffe4, 4) (register, 0x5200, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7ea5c4 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffe8, 4) (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7ea5c4 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffec, 4) (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7ea5d0 | 6 |
| expr_13 | ExprNode | (register, 0x5220, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7ea5d4 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7ea5d8 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4028, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7ea5e0 | 9 |
| expr_19 | ExprNode | (register, 0x50e0, 4) (const, 0x3f800000, 4), (register, 0x50e0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7ea5e4 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffd0, 4) (register, 0x5220, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7ea5e4 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffd4, 4) (register, 0x5020, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7ea5e8 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffd8, 4) (register, 0x5020, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7ea5e8 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffdc, 4) (register, 0x5220, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x7ea5ec | 14 |
| expr_29 | ExprNode | None (ram, 0x7ea5f0, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7ea5ec | 15 |
| expr_31 | ExprNode | (unique, 0x100002ba, 4) (register, 0x50e0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7ea5ec | 16 |
| expr_33 | ExprNode | (unique, 0x10000333, 4) (register, 0x50c0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7ea5f4 | 17 |
| expr_35 | ExprNode | (unique, 0x100002be, 4) (register, 0x50c0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7ea5f4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000337, 4) (register, 0x50e0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7ea5f8 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4030, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7ea5f8 | 20 |
| expr_41 | ExprNode | (register, 0x5220, 4) (unique, 0x100002ba, 4), (unique, 0x100002be, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7ea5f8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000062, 4) (unique, 0x10000333, 4), (unique, 0x10000337, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x7ea600 | 22 |
| expr_45 | ExprNode | None (ram, 0x7ea604, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7ea600 | 23 |
| expr_47 | ExprNode | (unique, 0x100002b2, 4) (register, 0x50e0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7ea600 | 24 |
| expr_49 | ExprNode | (unique, 0x100002c2, 4) (register, 0x50c0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7ea604 | 25 |
| expr_51 | ExprNode | (unique, 0x100002b6, 4) (register, 0x50c0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7ea604 | 26 |
| expr_53 | ExprNode | (unique, 0x100002c6, 4) (register, 0x50e0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7ea608 | 27 |
| expr_55 | ExprNode | (register, 0x50c0, 4) (unique, 0x100002b2, 4), (unique, 0x100002b6, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7ea608 | 28 |
| expr_57 | ExprNode | (unique, 0x1000004c, 4) (unique, 0x100002c2, 4), (unique, 0x100002c6, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7ea614 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7ea628 | 30 |
| expr_61 | ExprNode | (register, 0x50c0, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7ea62c | 31 |
| expr_63 | ExprNode | (register, 0x50e0, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7ea634 | 32 |
| expr_65 | ExprNode | (unique, 0x100001ce, 1) (unique, 0x100001b2, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x7ea638 | 33 |
| expr_67 | ExprNode | None (ram, 0x7ea668, 1), (unique, 0x100001ce, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7ea638 | 34 |
| expr_69 | ExprNode | (unique, 0x100001b2, 4) (register, 0x5200, 4), (register, 0x5200, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7ea638 | 35 |
| expr_71 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7ea638 | 36 |
| expr_73 | ExprNode | (unique, 0x100001be, 4) (register, 0x50c0, 4), (unique, 0x1000044b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7ea638 | 37 |
| expr_75 | ExprNode | (unique, 0x100001c2, 4) (unique, 0x1000033f, 4), (unique, 0x10000457, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7ea638 | 38 |
| expr_77 | ExprNode | (unique, 0x100001c6, 4) (register, 0x5220, 4), (unique, 0x1000044f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7ea638 | 39 |
| expr_79 | ExprNode | (unique, 0x100001ca, 4) (unique, 0x1000034b, 4), (unique, 0x10000467, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7ea638 | 40 |
| expr_81 | ExprNode | (unique, 0x100001cf, 4) (stack, 0xffffffffffffffe0, 4), (unique, 0x1000047b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7ea638 | 41 |
| expr_83 | ExprNode | (unique, 0x100001d3, 4) (stack, 0xffffffffffffffe4, 4), (unique, 0x1000047f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7ea638 | 42 |
| expr_85 | ExprNode | (unique, 0x100001d7, 4) (stack, 0xffffffffffffffe8, 4), (unique, 0x10000483, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7ea638 | 43 |
| expr_87 | ExprNode | (unique, 0x100001db, 4) (stack, 0xffffffffffffffec, 4), (unique, 0x10000487, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7ea638 | 44 |
| expr_89 | ExprNode | (unique, 0x100001df, 4) (stack, 0xffffffffffffffd0, 4), (unique, 0x1000046b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7ea638 | 45 |
| expr_91 | ExprNode | (unique, 0x100001e3, 4) (stack, 0xffffffffffffffd4, 4), (unique, 0x1000046f, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7ea638 | 46 |
| expr_93 | ExprNode | (unique, 0x100001e7, 4) (stack, 0xffffffffffffffd8, 4), (unique, 0x10000473, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7ea638 | 47 |
| expr_95 | ExprNode | (unique, 0x100001eb, 4) (stack, 0xffffffffffffffdc, 4), (unique, 0x10000477, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7ea638 | 48 |
| expr_97 | ExprNode | (unique, 0x100001ef, 4) (unique, 0x1000004c, 4), (unique, 0x10000453, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7ea638 | 49 |
| expr_99 | ExprNode | (unique, 0x100001f3, 4) (unique, 0x10000377, 4), (unique, 0x1000045b, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7ea638 | 50 |
| expr_101 | ExprNode | (unique, 0x100001f7, 4) (unique, 0x10000062, 4), (unique, 0x1000045f, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7ea638 | 51 |
| expr_103 | ExprNode | (unique, 0x100001fb, 4) (unique, 0x10000383, 4), (unique, 0x10000463, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7ea638 | 52 |
| expr_105 | ExprNode | (unique, 0x1000033f, 4) (register, 0x50c0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7ea638 | 53 |
| expr_107 | ExprNode | (unique, 0x1000034b, 4) (register, 0x5220, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7ea638 | 54 |
| expr_109 | ExprNode | (unique, 0x10000377, 4) (unique, 0x1000004c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7ea638 | 55 |
| expr_111 | ExprNode | (unique, 0x10000383, 4) (unique, 0x10000062, 4) | — | — |
| stmt_112 | StmtNode | load | 0x7ea644 | 56 |
| expr_113 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7ea644 | 57 |
| expr_115 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x100001b6, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7ea644 | 58 |
| expr_117 | ExprNode | (unique, 0x10000252, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7ea644 | 59 |
| expr_119 | ExprNode | (unique, 0x10000523, 8) (unique, 0x1000051b, 8), (unique, 0x1000024a, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7ea644 | 60 |
| expr_121 | ExprNode | (unique, 0x1000051b, 8) (unique, 0x10000252, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7ea644 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000523, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7ea648 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001b6, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7ea654 | 63 |
| expr_127 | ExprNode | (register, 0x5200, 4) (unique, 0x100001b2, 4), (register, 0x5060, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7ea658 | 64 |
| expr_129 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (const, 0xbf000000, 4) | — | — |
| stmt_130 | StmtNode | store | 0x7ea65c | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5200, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7ea65c | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffc0, 4) (unique, 0x100001f7, 4), (const, 0xd5, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7ea65c | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffc4, 4) (unique, 0x100001fb, 4), (const, 0xd5, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7ea65c | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x100001c6, 4), (const, 0xd5, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7ea65c | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffcc, 4) (unique, 0x100001ca, 4), (const, 0xd5, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7ea65c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffd0, 4) (unique, 0x100001df, 4), (const, 0xd5, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7ea65c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffd4, 4) (unique, 0x100001e3, 4), (const, 0xd5, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7ea65c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x100001e7, 4), (const, 0xd5, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7ea65c | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffdc, 4) (unique, 0x100001eb, 4), (const, 0xd5, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7ea65c | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffe0, 4) (unique, 0x100001cf, 4), (const, 0xd5, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7ea65c | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffe4, 4) (unique, 0x100001d3, 4), (const, 0xd5, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7ea65c | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffe8, 4) (unique, 0x100001d7, 4), (const, 0xd5, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7ea65c | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffec, 4) (unique, 0x100001db, 4), (const, 0xd5, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7ea65c | 78 |
| expr_157 | ExprNode | (unique, 0x100000ca, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7ea65c | 79 |
| expr_159 | ExprNode | (unique, 0x10000493, 8) (unique, 0x1000048b, 8), (unique, 0x100001b6, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7ea65c | 80 |
| expr_161 | ExprNode | (unique, 0x1000048b, 8) (unique, 0x100000ca, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7ea65c | 81 |
| expr_163 | ExprNode | (unique, 0x284300, 8) (unique, 0x10000493, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7ea660 | 82 |
| expr_165 | ExprNode | (register, 0x5200, 4) (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | store | 0x7ea664 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7ea664 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffe0, 4) (stack, 0xffffffffffffffe0, 4), (const, 0xe2, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7ea664 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffe4, 4) (stack, 0xffffffffffffffe4, 4), (const, 0xe2, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7ea664 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0xe2, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7ea664 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0xe2, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7ea664 | 88 |
| expr_177 | ExprNode | (unique, 0x10000272, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7ea664 | 89 |
| expr_179 | ExprNode | (unique, 0x100004a3, 8) (unique, 0x1000049b, 8), (unique, 0x100001b6, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7ea664 | 90 |
| expr_181 | ExprNode | (unique, 0x1000049b, 8) (unique, 0x10000272, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7ea664 | 91 |
| expr_183 | ExprNode | (unique, 0xe300, 8) (unique, 0x100004a3, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7ea668 | 92 |
| expr_185 | ExprNode | (register, 0x5200, 4) (unique, 0x100001b2, 4), (register, 0x5200, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7ea668 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffc0, 4) (unique, 0x100001f7, 4), (stack, 0xfffffffffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x7ea668 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffc4, 4) (unique, 0x100001fb, 4), (stack, 0xfffffffffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x7ea668 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x100001c6, 4), (stack, 0xfffffffffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x7ea668 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffcc, 4) (unique, 0x100001ca, 4), (stack, 0xfffffffffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x7ea668 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffd0, 4) (unique, 0x100001df, 4), (stack, 0xfffffffffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x7ea668 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffd4, 4) (unique, 0x100001e3, 4), (stack, 0xfffffffffff... | — | — |
| stmt_198 | StmtNode | assignment | 0x7ea668 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x100001e7, 4), (stack, 0xfffffffffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x7ea668 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffdc, 4) (unique, 0x100001eb, 4), (stack, 0xfffffffffff... | — | — |
| stmt_202 | StmtNode | assignment | 0x7ea668 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffe0, 4) (unique, 0x100001cf, 4), (stack, 0xfffffffffff... | — | — |
| stmt_204 | StmtNode | assignment | 0x7ea668 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffe4, 4) (unique, 0x100001d3, 4), (stack, 0xfffffffffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x7ea668 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffe8, 4) (unique, 0x100001d7, 4), (stack, 0xfffffffffff... | — | — |
| stmt_208 | StmtNode | assignment | 0x7ea668 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffec, 4) (unique, 0x100001db, 4), (stack, 0xfffffffffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x7ea66c | 105 |
| expr_211 | ExprNode | (unique, 0x2b00, 1) (register, 0x50c0, 4), (register, 0x5200, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x7ea66c | 106 |
| expr_213 | ExprNode | None (ram, 0x7ea688, 1), (unique, 0x2b00, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x7ea670 | 107 |
| expr_215 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x50c0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7ea674 | 108 |
| expr_217 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (const, 0xbf000000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7ea678 | 109 |
| expr_219 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x5060, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7ea67c | 110 |
| expr_221 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (const, 0x3f800000, 4) | — | — |
| stmt_222 | StmtNode | store | 0x7ea680 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5200, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7ea680 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x108, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7ea680 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x108, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7ea680 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x108, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7ea680 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x108, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7ea680 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x108, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7ea680 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x108, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7ea680 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x108, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7ea680 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x108, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7ea680 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffe0, 4) (stack, 0xffffffffffffffe0, 4), (const, 0x108, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7ea680 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffe4, 4) (stack, 0xffffffffffffffe4, 4), (const, 0x108, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7ea680 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x108, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7ea680 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x108, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7ea680 | 124 |
| expr_249 | ExprNode | (unique, 0x100000fa, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7ea680 | 125 |
| expr_251 | ExprNode | (unique, 0x100004b3, 8) (unique, 0x100004ab, 8), (unique, 0x100001b6, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7ea680 | 126 |
| expr_253 | ExprNode | (unique, 0x100004ab, 8) (unique, 0x100000fa, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7ea680 | 127 |
| expr_255 | ExprNode | (unique, 0x284300, 8) (unique, 0x100004b3, 8) | — | — |
| stmt_256 | StmtNode | store | 0x7ea684 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50c0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7ea684 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffe0, 4) (stack, 0xffffffffffffffe0, 4), (const, 0x10b, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7ea684 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffe4, 4) (stack, 0xffffffffffffffe4, 4), (const, 0x10b, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7ea684 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x10b, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7ea684 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x10b, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7ea684 | 133 |
| expr_267 | ExprNode | (unique, 0x10000292, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7ea684 | 134 |
| expr_269 | ExprNode | (unique, 0x100004c3, 8) (unique, 0x100004bb, 8), (unique, 0x100001b6, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7ea684 | 135 |
| expr_271 | ExprNode | (unique, 0x100004bb, 8) (unique, 0x10000292, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7ea684 | 136 |
| expr_273 | ExprNode | (unique, 0x284300, 8) (unique, 0x100004c3, 8) | — | — |
| stmt_274 | StmtNode | load | 0x7ea688 | 137 |
| expr_275 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7ea688 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_278 | StmtNode | assignment | 0x7ea688 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x7ea688 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_282 | StmtNode | assignment | 0x7ea688 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x7ea688 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (stack, 0xffff... | — | — |
| stmt_286 | StmtNode | assignment | 0x7ea688 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x7ea688 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_290 | StmtNode | assignment | 0x7ea688 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_292 | StmtNode | assignment | 0x7ea688 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffe0, 4) (stack, 0xffffffffffffffe0, 4), (stack, 0xffff... | — | — |
| stmt_294 | StmtNode | assignment | 0x7ea688 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffe4, 4) (stack, 0xffffffffffffffe4, 4), (stack, 0xffff... | — | — |
| stmt_296 | StmtNode | assignment | 0x7ea688 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (stack, 0xffff... | — | — |
| stmt_298 | StmtNode | assignment | 0x7ea688 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (stack, 0xffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x7ea688 | 150 |
| expr_301 | ExprNode | (unique, 0x1000012a, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7ea688 | 151 |
| expr_303 | ExprNode | (unique, 0x100004d3, 8) (unique, 0x100004cb, 8), (unique, 0x100001b6, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7ea688 | 152 |
| expr_305 | ExprNode | (unique, 0x100004cb, 8) (unique, 0x1000012a, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7ea688 | 153 |
| expr_307 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100004d3, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7ea68c | 154 |
| expr_309 | ExprNode | (register, 0x100, 1) (register, 0x5200, 4), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x7ea690 | 155 |
| expr_311 | ExprNode | None (ram, 0x7ea6a8, 1), (register, 0x100, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x7ea698 | 156 |
| expr_313 | ExprNode | (unique, 0x2800, 1) (register, 0x50e0, 4), (register, 0x5200, 4) | — | — |
| stmt_314 | StmtNode | branch | 0x7ea698 | 157 |
| expr_315 | ExprNode | None (ram, 0x7ea6c4, 1), (unique, 0x2800, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x7ea698 | 158 |
| expr_317 | ExprNode | (unique, 0x1000038f, 4) (unique, 0x100001ef, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7ea698 | 159 |
| expr_319 | ExprNode | (unique, 0x1000039b, 4) (unique, 0x100001be, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7ea698 | 160 |
| expr_321 | ExprNode | (unique, 0x100003a7, 4) (unique, 0x100001c2, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7ea698 | 161 |
| expr_323 | ExprNode | (unique, 0x100003b3, 4) (unique, 0x100001f3, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7ea698 | 162 |
| expr_325 | ExprNode | (unique, 0x100003bf, 4) (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7ea698 | 163 |
| expr_327 | ExprNode | (unique, 0x100003cb, 4) (stack, 0xffffffffffffffc4, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7ea698 | 164 |
| expr_329 | ExprNode | (unique, 0x100003d7, 4) (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7ea698 | 165 |
| expr_331 | ExprNode | (unique, 0x100003e3, 4) (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7ea698 | 166 |
| expr_333 | ExprNode | (unique, 0x100003ef, 4) (stack, 0xffffffffffffffd0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7ea698 | 167 |
| expr_335 | ExprNode | (unique, 0x100003fb, 4) (stack, 0xffffffffffffffd4, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7ea698 | 168 |
| expr_337 | ExprNode | (unique, 0x10000407, 4) (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7ea698 | 169 |
| expr_339 | ExprNode | (unique, 0x10000413, 4) (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7ea698 | 170 |
| expr_341 | ExprNode | (unique, 0x1000041f, 4) (stack, 0xffffffffffffffe0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7ea698 | 171 |
| expr_343 | ExprNode | (unique, 0x1000042b, 4) (stack, 0xffffffffffffffe4, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7ea698 | 172 |
| expr_345 | ExprNode | (unique, 0x10000437, 4) (stack, 0xffffffffffffffe8, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7ea698 | 173 |
| expr_347 | ExprNode | (unique, 0x10000443, 4) (stack, 0xffffffffffffffec, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7ea6a8 | 174 |
| expr_349 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x5080, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7ea6ac | 175 |
| expr_351 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (const, 0xbf000000, 4) | — | — |
| stmt_352 | StmtNode | store | 0x7ea6b0 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5200, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7ea6b0 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x100001ef, 4), (const, 0x2c1, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7ea6b0 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffb4, 4) (unique, 0x100001be, 4), (const, 0x2c1, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7ea6b0 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x100001c2, 4), (const, 0x2c1, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7ea6b0 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffbc, 4) (unique, 0x100001f3, 4), (const, 0x2c1, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7ea6b0 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x2c1, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7ea6b0 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x2c1, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7ea6b0 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x2c1, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7ea6b0 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x2c1, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7ea6b0 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x2c1, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7ea6b0 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x2c1, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7ea6b0 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x2c1, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7ea6b0 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x2c1, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7ea6b0 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffe0, 4) (stack, 0xffffffffffffffe0, 4), (const, 0x2c1, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7ea6b0 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffffe4, 4) (stack, 0xffffffffffffffe4, 4), (const, 0x2c1, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7ea6b0 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x2c1, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7ea6b0 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x2c1, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7ea6b0 | 193 |
| expr_387 | ExprNode | (unique, 0x10000142, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7ea6b0 | 194 |
| expr_389 | ExprNode | (unique, 0x100004e3, 8) (unique, 0x100004db, 8), (unique, 0x100001b6, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7ea6b0 | 195 |
| expr_391 | ExprNode | (unique, 0x100004db, 8) (unique, 0x10000142, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7ea6b0 | 196 |
| expr_393 | ExprNode | (unique, 0x284300, 8) (unique, 0x100004e3, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7ea6b4 | 197 |
| expr_395 | ExprNode | (register, 0x5200, 4) (const, 0x0, 4) | — | — |
| stmt_396 | StmtNode | store | 0x7ea6b8 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7ea6b8 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x2ce, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7ea6b8 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x2ce, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7ea6b8 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x2ce, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7ea6b8 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x2ce, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7ea6b8 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffffe0, 4) (stack, 0xffffffffffffffe0, 4), (const, 0x2ce, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7ea6b8 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffffe4, 4) (stack, 0xffffffffffffffe4, 4), (const, 0x2ce, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7ea6b8 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x2ce, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7ea6b8 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x2ce, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7ea6b8 | 207 |
| expr_415 | ExprNode | (unique, 0x1000015a, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7ea6b8 | 208 |
| expr_417 | ExprNode | (unique, 0x100004f3, 8) (unique, 0x100004eb, 8), (unique, 0x100001b6, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7ea6b8 | 209 |
| expr_419 | ExprNode | (unique, 0x100004eb, 8) (unique, 0x1000015a, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7ea6b8 | 210 |
| expr_421 | ExprNode | (unique, 0xe300, 8) (unique, 0x100004f3, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7ea6c0 | 211 |
| expr_423 | ExprNode | (unique, 0x2b00, 1) (register, 0x50e0, 4), (const, 0x0, 4) | — | — |
| stmt_424 | StmtNode | branch | 0x7ea6c0 | 212 |
| expr_425 | ExprNode | None (ram, 0x7ea69c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x7ea6c0 | 213 |
| expr_427 | ExprNode | (unique, 0x10000393, 4) (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7ea6c0 | 214 |
| expr_429 | ExprNode | (unique, 0x1000039f, 4) (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7ea6c0 | 215 |
| expr_431 | ExprNode | (unique, 0x100003ab, 4) (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7ea6c0 | 216 |
| expr_433 | ExprNode | (unique, 0x100003b7, 4) (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7ea6c0 | 217 |
| expr_435 | ExprNode | (unique, 0x100003c3, 4) (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7ea6c0 | 218 |
| expr_437 | ExprNode | (unique, 0x100003cf, 4) (stack, 0xffffffffffffffc4, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7ea6c0 | 219 |
| expr_439 | ExprNode | (unique, 0x100003db, 4) (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7ea6c0 | 220 |
| expr_441 | ExprNode | (unique, 0x100003e7, 4) (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7ea6c0 | 221 |
| expr_443 | ExprNode | (unique, 0x100003f3, 4) (stack, 0xffffffffffffffd0, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7ea6c0 | 222 |
| expr_445 | ExprNode | (unique, 0x100003ff, 4) (stack, 0xffffffffffffffd4, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7ea6c0 | 223 |
| expr_447 | ExprNode | (unique, 0x1000040b, 4) (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7ea6c0 | 224 |
| expr_449 | ExprNode | (unique, 0x10000417, 4) (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7ea6c0 | 225 |
| expr_451 | ExprNode | (unique, 0x10000423, 4) (stack, 0xffffffffffffffe0, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7ea6c0 | 226 |
| expr_453 | ExprNode | (unique, 0x1000042f, 4) (stack, 0xffffffffffffffe4, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7ea6c0 | 227 |
| expr_455 | ExprNode | (unique, 0x1000043b, 4) (stack, 0xffffffffffffffe8, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7ea6c0 | 228 |
| expr_457 | ExprNode | (unique, 0x10000447, 4) (stack, 0xffffffffffffffec, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7ea6c4 | 229 |
| expr_459 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x50e0, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7ea6c4 | 230 |
| expr_461 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x5200, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7ea6c4 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x100001ef, 4), (stack, 0xfffffffffff... | — | — |
| stmt_464 | StmtNode | assignment | 0x7ea6c4 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffffb4, 4) (unique, 0x100001be, 4), (stack, 0xfffffffffff... | — | — |
| stmt_466 | StmtNode | assignment | 0x7ea6c4 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x100001c2, 4), (stack, 0xfffffffffff... | — | — |
| stmt_468 | StmtNode | assignment | 0x7ea6c4 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffffbc, 4) (unique, 0x100001f3, 4), (stack, 0xfffffffffff... | — | — |
| stmt_470 | StmtNode | assignment | 0x7ea6c4 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_472 | StmtNode | assignment | 0x7ea6c4 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_474 | StmtNode | assignment | 0x7ea6c4 | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_476 | StmtNode | assignment | 0x7ea6c4 | 238 |
| expr_477 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_478 | StmtNode | assignment | 0x7ea6c4 | 239 |
| expr_479 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (stack, 0xffff... | — | — |
| stmt_480 | StmtNode | assignment | 0x7ea6c4 | 240 |
| expr_481 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_482 | StmtNode | assignment | 0x7ea6c4 | 241 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ea5b8 | (register, 0x5200, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5200, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 1 | 0x7ea5bc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 2 | 0x7ea5c0 | (stack, 0xffffffffffffffe0, 4) = copy((register, 0x5200, 4)) | (stack, 0xffffffffffffffe0, 4) | (register, 0x5200, 4) | inferred |
| 3 | 0x7ea5c0 | (stack, 0xffffffffffffffe4, 4) = copy((register, 0x5200, 4)) | (stack, 0xffffffffffffffe4, 4) | (register, 0x5200, 4) | inferred |
| 4 | 0x7ea5c4 | (stack, 0xffffffffffffffe8, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffffe8, 4) | (register, 0x5000, 4) | inferred |
| 5 | 0x7ea5c4 | (stack, 0xffffffffffffffec, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffffec, 4) | (register, 0x5000, 4) | inferred |
| 6 | 0x7ea5d0 | (register, 0x5220, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5220, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 7 | 0x7ea5d4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 8 | 0x7ea5d8 | (register, 0x108, 1) = int_notequal((register, 0x4028, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4028, 1), (const, 0x0, 1) | inferred |
| 9 | 0x7ea5e0 | (register, 0x50e0, 4) = float_sub((const, 0x3f800000, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (const, 0x3f800000, 4), (register, 0x50e0, 4) | inferred |
| 10 | 0x7ea5e4 | (stack, 0xffffffffffffffd0, 4) = copy((register, 0x5220, 4)) | (stack, 0xffffffffffffffd0, 4) | (register, 0x5220, 4) | inferred |
| 11 | 0x7ea5e4 | (stack, 0xffffffffffffffd4, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffffd4, 4) | (register, 0x5020, 4) | inferred |
| 12 | 0x7ea5e8 | (stack, 0xffffffffffffffd8, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffffd8, 4) | (register, 0x5020, 4) | inferred |
| 13 | 0x7ea5e8 | (stack, 0xffffffffffffffdc, 4) = copy((register, 0x5220, 4)) | (stack, 0xffffffffffffffdc, 4) | (register, 0x5220, 4) | inferred |
| 14 | 0x7ea5ec | if ((register, 0x108, 1)) goto (ram, 0x7ea5f0, 1) |  | (ram, 0x7ea5f0, 1), (register, 0x108, 1) | inferred |
| 15 | 0x7ea5ec | (unique, 0x100002ba, 4) = copy((register, 0x50e0, 4)) | (unique, 0x100002ba, 4) | (register, 0x50e0, 4) | inferred |
| 16 | 0x7ea5ec | (unique, 0x10000333, 4) = copy((register, 0x50c0, 4)) | (unique, 0x10000333, 4) | (register, 0x50c0, 4) | inferred |
| 17 | 0x7ea5f4 | (unique, 0x100002be, 4) = copy((register, 0x50c0, 4)) | (unique, 0x100002be, 4) | (register, 0x50c0, 4) | inferred |
| 18 | 0x7ea5f4 | (unique, 0x10000337, 4) = copy((register, 0x50e0, 4)) | (unique, 0x10000337, 4) | (register, 0x50e0, 4) | inferred |
| 19 | 0x7ea5f8 | (register, 0x108, 1) = int_notequal((register, 0x4030, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4030, 1), (const, 0x0, 1) | inferred |
| 20 | 0x7ea5f8 | (register, 0x5220, 4) = phi((unique, 0x100002ba, 4), (unique, 0x100002be, 4)) | (register, 0x5220, 4) | (unique, 0x100002ba, 4), (unique, 0x100002be, 4) | inferred |
| 21 | 0x7ea5f8 | (unique, 0x10000062, 4) = phi((unique, 0x10000333, 4), (unique, 0x10000337, 4)) | (unique, 0x10000062, 4) | (unique, 0x10000333, 4), (unique, 0x10000337, 4) | inferred |
| 22 | 0x7ea600 | if ((register, 0x108, 1)) goto (ram, 0x7ea604, 1) |  | (ram, 0x7ea604, 1), (register, 0x108, 1) | inferred |
| 23 | 0x7ea600 | (unique, 0x100002b2, 4) = copy((register, 0x50e0, 4)) | (unique, 0x100002b2, 4) | (register, 0x50e0, 4) | inferred |
| 24 | 0x7ea600 | (unique, 0x100002c2, 4) = copy((register, 0x50c0, 4)) | (unique, 0x100002c2, 4) | (register, 0x50c0, 4) | inferred |
| 25 | 0x7ea604 | (unique, 0x100002b6, 4) = copy((register, 0x50c0, 4)) | (unique, 0x100002b6, 4) | (register, 0x50c0, 4) | inferred |
| 26 | 0x7ea604 | (unique, 0x100002c6, 4) = copy((register, 0x50e0, 4)) | (unique, 0x100002c6, 4) | (register, 0x50e0, 4) | inferred |
| 27 | 0x7ea608 | (register, 0x50c0, 4) = phi((unique, 0x100002b2, 4), (unique, 0x100002b6, 4)) | (register, 0x50c0, 4) | (unique, 0x100002b2, 4), (unique, 0x100002b6, 4) | inferred |
| 28 | 0x7ea608 | (unique, 0x1000004c, 4) = phi((unique, 0x100002c2, 4), (unique, 0x100002c6, 4)) | (unique, 0x1000004c, 4) | (unique, 0x100002c2, 4), (unique, 0x100002c6, 4) | inferred |
| 29 | 0x7ea614 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 30 | 0x7ea628 | (register, 0x50c0, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x50c0, 4) | (ram, 0xd9b328, 4) | inferred |
| 31 | 0x7ea62c | (register, 0x50e0, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x50e0, 4) | (ram, 0xd9b32c, 4) | inferred |
| 32 | 0x7ea634 | (unique, 0x100001ce, 1) = float_less((unique, 0x100001b2, 4), (const, 0x0, 4)) | (unique, 0x100001ce, 1) | (unique, 0x100001b2, 4), (const, 0x0, 4) | inferred |
| 33 | 0x7ea638 | if ((unique, 0x100001ce, 1)) goto (ram, 0x7ea668, 1) |  | (ram, 0x7ea668, 1), (unique, 0x100001ce, 1) | inferred |
| 34 | 0x7ea638 | (unique, 0x100001b2, 4) = phi((register, 0x5200, 4), (register, 0x5200, 4)) | (unique, 0x100001b2, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 35 | 0x7ea638 | (unique, 0x100001b6, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (unique, 0x100001b6, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 36 | 0x7ea638 | (unique, 0x100001be, 4) = phi((register, 0x50c0, 4), (unique, 0x1000044b, 4)) | (unique, 0x100001be, 4) | (register, 0x50c0, 4), (unique, 0x1000044b, 4) | inferred |
| 37 | 0x7ea638 | (unique, 0x100001c2, 4) = phi((unique, 0x1000033f, 4), (unique, 0x10000457, 4)) | (unique, 0x100001c2, 4) | (unique, 0x1000033f, 4), (unique, 0x10000457, 4) | inferred |
| 38 | 0x7ea638 | (unique, 0x100001c6, 4) = phi((register, 0x5220, 4), (unique, 0x1000044f, 4)) | (unique, 0x100001c6, 4) | (register, 0x5220, 4), (unique, 0x1000044f, 4) | inferred |
| 39 | 0x7ea638 | (unique, 0x100001ca, 4) = phi((unique, 0x1000034b, 4), (unique, 0x10000467, 4)) | (unique, 0x100001ca, 4) | (unique, 0x1000034b, 4), (unique, 0x10000467, 4) | inferred |
| 40 | 0x7ea638 | (unique, 0x100001cf, 4) = phi((stack, 0xffffffffffffffe0, 4), (unique, 0x1000047b, 4)) | (unique, 0x100001cf, 4) | (stack, 0xffffffffffffffe0, 4), (unique, 0x1000047b, 4) | inferred |
| 41 | 0x7ea638 | (unique, 0x100001d3, 4) = phi((stack, 0xffffffffffffffe4, 4), (unique, 0x1000047f, 4)) | (unique, 0x100001d3, 4) | (stack, 0xffffffffffffffe4, 4), (unique, 0x1000047f, 4) | inferred |
| 42 | 0x7ea638 | (unique, 0x100001d7, 4) = phi((stack, 0xffffffffffffffe8, 4), (unique, 0x10000483, 4)) | (unique, 0x100001d7, 4) | (stack, 0xffffffffffffffe8, 4), (unique, 0x10000483, 4) | inferred |
| 43 | 0x7ea638 | (unique, 0x100001db, 4) = phi((stack, 0xffffffffffffffec, 4), (unique, 0x10000487, 4)) | (unique, 0x100001db, 4) | (stack, 0xffffffffffffffec, 4), (unique, 0x10000487, 4) | inferred |
| 44 | 0x7ea638 | (unique, 0x100001df, 4) = phi((stack, 0xffffffffffffffd0, 4), (unique, 0x1000046b, 4)) | (unique, 0x100001df, 4) | (stack, 0xffffffffffffffd0, 4), (unique, 0x1000046b, 4) | inferred |
| 45 | 0x7ea638 | (unique, 0x100001e3, 4) = phi((stack, 0xffffffffffffffd4, 4), (unique, 0x1000046f, 4)) | (unique, 0x100001e3, 4) | (stack, 0xffffffffffffffd4, 4), (unique, 0x1000046f, 4) | inferred |
| 46 | 0x7ea638 | (unique, 0x100001e7, 4) = phi((stack, 0xffffffffffffffd8, 4), (unique, 0x10000473, 4)) | (unique, 0x100001e7, 4) | (stack, 0xffffffffffffffd8, 4), (unique, 0x10000473, 4) | inferred |
| 47 | 0x7ea638 | (unique, 0x100001eb, 4) = phi((stack, 0xffffffffffffffdc, 4), (unique, 0x10000477, 4)) | (unique, 0x100001eb, 4) | (stack, 0xffffffffffffffdc, 4), (unique, 0x10000477, 4) | inferred |
| 48 | 0x7ea638 | (unique, 0x100001ef, 4) = phi((unique, 0x1000004c, 4), (unique, 0x10000453, 4)) | (unique, 0x100001ef, 4) | (unique, 0x1000004c, 4), (unique, 0x10000453, 4) | inferred |
| 49 | 0x7ea638 | (unique, 0x100001f3, 4) = phi((unique, 0x10000377, 4), (unique, 0x1000045b, 4)) | (unique, 0x100001f3, 4) | (unique, 0x10000377, 4), (unique, 0x1000045b, 4) | inferred |
| 50 | 0x7ea638 | (unique, 0x100001f7, 4) = phi((unique, 0x10000062, 4), (unique, 0x1000045f, 4)) | (unique, 0x100001f7, 4) | (unique, 0x10000062, 4), (unique, 0x1000045f, 4) | inferred |
| 51 | 0x7ea638 | (unique, 0x100001fb, 4) = phi((unique, 0x10000383, 4), (unique, 0x10000463, 4)) | (unique, 0x100001fb, 4) | (unique, 0x10000383, 4), (unique, 0x10000463, 4) | inferred |
| 52 | 0x7ea638 | (unique, 0x1000033f, 4) = copy((register, 0x50c0, 4)) | (unique, 0x1000033f, 4) | (register, 0x50c0, 4) | inferred |
| 53 | 0x7ea638 | (unique, 0x1000034b, 4) = copy((register, 0x5220, 4)) | (unique, 0x1000034b, 4) | (register, 0x5220, 4) | inferred |
| 54 | 0x7ea638 | (unique, 0x10000377, 4) = copy((unique, 0x1000004c, 4)) | (unique, 0x10000377, 4) | (unique, 0x1000004c, 4) | inferred |
| 55 | 0x7ea638 | (unique, 0x10000383, 4) = copy((unique, 0x10000062, 4)) | (unique, 0x10000383, 4) | (unique, 0x10000062, 4) | inferred |
| 56 | 0x7ea644 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x7ea644 | (unique, 0x1000024a, 8) = (unique, 0x100001b6, 8) + (const, 0x4, 8) | (unique, 0x1000024a, 8) | (unique, 0x100001b6, 8), (const, 0x4, 8) | exact |
| 58 | 0x7ea644 | (unique, 0x10000252, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (unique, 0x10000252, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 59 | 0x7ea644 | (unique, 0x10000523, 8) = (unique, 0x1000051b, 8) + (unique, 0x1000024a, 8) | (unique, 0x10000523, 8) | (unique, 0x1000051b, 8), (unique, 0x1000024a, 8) | exact |
| 60 | 0x7ea644 | (unique, 0x1000051b, 8) = cast((unique, 0x10000252, 8)) | (unique, 0x1000051b, 8) | (unique, 0x10000252, 8) | inferred |
| 61 | 0x7ea644 | (unique, 0xc000, 8) = cast((unique, 0x10000523, 8)) | (unique, 0xc000, 8) | (unique, 0x10000523, 8) | inferred |
| 62 | 0x7ea648 | (unique, 0x23700, 8) = (unique, 0x100001b6, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (unique, 0x100001b6, 8), (const, 0x4, 8) | exact |
| 63 | 0x7ea654 | (register, 0x5200, 4) = float_div((unique, 0x100001b2, 4), (register, 0x5060, 4)) | (register, 0x5200, 4) | (unique, 0x100001b2, 4), (register, 0x5060, 4) | inferred |
| 64 | 0x7ea658 | (register, 0x5200, 4) = float_mult((register, 0x5200, 4), (const, 0xbf000000, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (const, 0xbf000000, 4) | inferred |
| 65 | 0x7ea65c | *((unique, 0x284300, 8)) = (register, 0x5200, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5200, 4) | exact |
| 66 | 0x7ea65c | (stack, 0xffffffffffffffc0, 4) = indirect((unique, 0x100001f7, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffffc0, 4) | (unique, 0x100001f7, 4), (const, 0xd5, 4) | inferred |
| 67 | 0x7ea65c | (stack, 0xffffffffffffffc4, 4) = indirect((unique, 0x100001fb, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffffc4, 4) | (unique, 0x100001fb, 4), (const, 0xd5, 4) | inferred |
| 68 | 0x7ea65c | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x100001c6, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x100001c6, 4), (const, 0xd5, 4) | inferred |
| 69 | 0x7ea65c | (stack, 0xffffffffffffffcc, 4) = indirect((unique, 0x100001ca, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffffcc, 4) | (unique, 0x100001ca, 4), (const, 0xd5, 4) | inferred |
| 70 | 0x7ea65c | (stack, 0xffffffffffffffd0, 4) = indirect((unique, 0x100001df, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffffd0, 4) | (unique, 0x100001df, 4), (const, 0xd5, 4) | inferred |
| 71 | 0x7ea65c | (stack, 0xffffffffffffffd4, 4) = indirect((unique, 0x100001e3, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffffd4, 4) | (unique, 0x100001e3, 4), (const, 0xd5, 4) | inferred |
| 72 | 0x7ea65c | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x100001e7, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x100001e7, 4), (const, 0xd5, 4) | inferred |
| 73 | 0x7ea65c | (stack, 0xffffffffffffffdc, 4) = indirect((unique, 0x100001eb, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffffdc, 4) | (unique, 0x100001eb, 4), (const, 0xd5, 4) | inferred |
| 74 | 0x7ea65c | (stack, 0xffffffffffffffe0, 4) = indirect((unique, 0x100001cf, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffffe0, 4) | (unique, 0x100001cf, 4), (const, 0xd5, 4) | inferred |
| 75 | 0x7ea65c | (stack, 0xffffffffffffffe4, 4) = indirect((unique, 0x100001d3, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffffe4, 4) | (unique, 0x100001d3, 4), (const, 0xd5, 4) | inferred |
| 76 | 0x7ea65c | (stack, 0xffffffffffffffe8, 4) = indirect((unique, 0x100001d7, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffffe8, 4) | (unique, 0x100001d7, 4), (const, 0xd5, 4) | inferred |
| 77 | 0x7ea65c | (stack, 0xffffffffffffffec, 4) = indirect((unique, 0x100001db, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffffec, 4) | (unique, 0x100001db, 4), (const, 0xd5, 4) | inferred |
| 78 | 0x7ea65c | (unique, 0x100000ca, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x100000ca, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 79 | 0x7ea65c | (unique, 0x10000493, 8) = (unique, 0x1000048b, 8) + (unique, 0x100001b6, 8) | (unique, 0x10000493, 8) | (unique, 0x1000048b, 8), (unique, 0x100001b6, 8) | exact |
| 80 | 0x7ea65c | (unique, 0x1000048b, 8) = cast((unique, 0x100000ca, 8)) | (unique, 0x1000048b, 8) | (unique, 0x100000ca, 8) | inferred |
| 81 | 0x7ea65c | (unique, 0x284300, 8) = cast((unique, 0x10000493, 8)) | (unique, 0x284300, 8) | (unique, 0x10000493, 8) | inferred |
| 82 | 0x7ea660 | (register, 0x5200, 4) = copy((const, 0x0, 4)) | (register, 0x5200, 4) | (const, 0x0, 4) | inferred |
| 83 | 0x7ea664 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 84 | 0x7ea664 | (stack, 0xffffffffffffffe0, 4) = indirect((stack, 0xffffffffffffffe0, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffffe0, 4) | (stack, 0xffffffffffffffe0, 4), (const, 0xe2, 4) | inferred |
| 85 | 0x7ea664 | (stack, 0xffffffffffffffe4, 4) = indirect((stack, 0xffffffffffffffe4, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffffe4, 4) | (stack, 0xffffffffffffffe4, 4), (const, 0xe2, 4) | inferred |
| 86 | 0x7ea664 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0xe2, 4) | inferred |
| 87 | 0x7ea664 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0xe2, 4) | inferred |
| 88 | 0x7ea664 | (unique, 0x10000272, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (unique, 0x10000272, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 89 | 0x7ea664 | (unique, 0x100004a3, 8) = (unique, 0x1000049b, 8) + (unique, 0x100001b6, 8) | (unique, 0x100004a3, 8) | (unique, 0x1000049b, 8), (unique, 0x100001b6, 8) | exact |
| 90 | 0x7ea664 | (unique, 0x1000049b, 8) = cast((unique, 0x10000272, 8)) | (unique, 0x1000049b, 8) | (unique, 0x10000272, 8) | inferred |
| 91 | 0x7ea664 | (unique, 0xe300, 8) = cast((unique, 0x100004a3, 8)) | (unique, 0xe300, 8) | (unique, 0x100004a3, 8) | inferred |
| 92 | 0x7ea668 | (register, 0x5200, 4) = phi((unique, 0x100001b2, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (unique, 0x100001b2, 4), (register, 0x5200, 4) | inferred |
| 93 | 0x7ea668 | (stack, 0xffffffffffffffc0, 4) = phi((unique, 0x100001f7, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (unique, 0x100001f7, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 94 | 0x7ea668 | (stack, 0xffffffffffffffc4, 4) = phi((unique, 0x100001fb, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (unique, 0x100001fb, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 95 | 0x7ea668 | (stack, 0xffffffffffffffc8, 4) = phi((unique, 0x100001c6, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x100001c6, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 96 | 0x7ea668 | (stack, 0xffffffffffffffcc, 4) = phi((unique, 0x100001ca, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (unique, 0x100001ca, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 97 | 0x7ea668 | (stack, 0xffffffffffffffd0, 4) = phi((unique, 0x100001df, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 4) | (unique, 0x100001df, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 98 | 0x7ea668 | (stack, 0xffffffffffffffd4, 4) = phi((unique, 0x100001e3, 4), (stack, 0xffffffffffffffd4, 4)) | (stack, 0xffffffffffffffd4, 4) | (unique, 0x100001e3, 4), (stack, 0xffffffffffffffd4, 4) | inferred |
| 99 | 0x7ea668 | (stack, 0xffffffffffffffd8, 4) = phi((unique, 0x100001e7, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x100001e7, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 100 | 0x7ea668 | (stack, 0xffffffffffffffdc, 4) = phi((unique, 0x100001eb, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (unique, 0x100001eb, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 101 | 0x7ea668 | (stack, 0xffffffffffffffe0, 4) = phi((unique, 0x100001cf, 4), (stack, 0xffffffffffffffe0, 4)) | (stack, 0xffffffffffffffe0, 4) | (unique, 0x100001cf, 4), (stack, 0xffffffffffffffe0, 4) | inferred |
| 102 | 0x7ea668 | (stack, 0xffffffffffffffe4, 4) = phi((unique, 0x100001d3, 4), (stack, 0xffffffffffffffe4, 4)) | (stack, 0xffffffffffffffe4, 4) | (unique, 0x100001d3, 4), (stack, 0xffffffffffffffe4, 4) | inferred |
| 103 | 0x7ea668 | (stack, 0xffffffffffffffe8, 4) = phi((unique, 0x100001d7, 4), (stack, 0xffffffffffffffe8, 4)) | (stack, 0xffffffffffffffe8, 4) | (unique, 0x100001d7, 4), (stack, 0xffffffffffffffe8, 4) | inferred |
| 104 | 0x7ea668 | (stack, 0xffffffffffffffec, 4) = phi((unique, 0x100001db, 4), (stack, 0xffffffffffffffec, 4)) | (stack, 0xffffffffffffffec, 4) | (unique, 0x100001db, 4), (stack, 0xffffffffffffffec, 4) | inferred |
| 105 | 0x7ea66c | (unique, 0x2b00, 1) = float_less((register, 0x50c0, 4), (register, 0x5200, 4)) | (unique, 0x2b00, 1) | (register, 0x50c0, 4), (register, 0x5200, 4) | inferred |
| 106 | 0x7ea66c | if ((unique, 0x2b00, 1)) goto (ram, 0x7ea688, 1) |  | (ram, 0x7ea688, 1), (unique, 0x2b00, 1) | inferred |
| 107 | 0x7ea670 | (register, 0x5200, 4) = float_sub((register, 0x5200, 4), (register, 0x50c0, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x50c0, 4) | inferred |
| 108 | 0x7ea674 | (register, 0x5200, 4) = float_mult((register, 0x5200, 4), (const, 0xbf000000, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (const, 0xbf000000, 4) | inferred |
| 109 | 0x7ea678 | (register, 0x5200, 4) = float_div((register, 0x5200, 4), (register, 0x5060, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5060, 4) | inferred |
| 110 | 0x7ea67c | (register, 0x5200, 4) = float_add((register, 0x5200, 4), (const, 0x3f800000, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (const, 0x3f800000, 4) | inferred |
| 111 | 0x7ea680 | *((unique, 0x284300, 8)) = (register, 0x5200, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5200, 4) | exact |
| 112 | 0x7ea680 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x108, 4) | inferred |
| 113 | 0x7ea680 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x108, 4) | inferred |
| 114 | 0x7ea680 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x108, 4) | inferred |
| 115 | 0x7ea680 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x108, 4) | inferred |
| 116 | 0x7ea680 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x108, 4) | inferred |
| 117 | 0x7ea680 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x108, 4) | inferred |
| 118 | 0x7ea680 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x108, 4) | inferred |
| 119 | 0x7ea680 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x108, 4) | inferred |
| 120 | 0x7ea680 | (stack, 0xffffffffffffffe0, 4) = indirect((stack, 0xffffffffffffffe0, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffffe0, 4) | (stack, 0xffffffffffffffe0, 4), (const, 0x108, 4) | inferred |
| 121 | 0x7ea680 | (stack, 0xffffffffffffffe4, 4) = indirect((stack, 0xffffffffffffffe4, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffffe4, 4) | (stack, 0xffffffffffffffe4, 4), (const, 0x108, 4) | inferred |
| 122 | 0x7ea680 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x108, 4) | inferred |
| 123 | 0x7ea680 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x108, 4) | inferred |
| 124 | 0x7ea680 | (unique, 0x100000fa, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x100000fa, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 125 | 0x7ea680 | (unique, 0x100004b3, 8) = (unique, 0x100004ab, 8) + (unique, 0x100001b6, 8) | (unique, 0x100004b3, 8) | (unique, 0x100004ab, 8), (unique, 0x100001b6, 8) | exact |
| 126 | 0x7ea680 | (unique, 0x100004ab, 8) = cast((unique, 0x100000fa, 8)) | (unique, 0x100004ab, 8) | (unique, 0x100000fa, 8) | inferred |
| 127 | 0x7ea680 | (unique, 0x284300, 8) = cast((unique, 0x100004b3, 8)) | (unique, 0x284300, 8) | (unique, 0x100004b3, 8) | inferred |
| 128 | 0x7ea684 | *((unique, 0x284300, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50c0, 4) | exact |
| 129 | 0x7ea684 | (stack, 0xffffffffffffffe0, 4) = indirect((stack, 0xffffffffffffffe0, 4), (const, 0x10b, 4)) | (stack, 0xffffffffffffffe0, 4) | (stack, 0xffffffffffffffe0, 4), (const, 0x10b, 4) | inferred |
| 130 | 0x7ea684 | (stack, 0xffffffffffffffe4, 4) = indirect((stack, 0xffffffffffffffe4, 4), (const, 0x10b, 4)) | (stack, 0xffffffffffffffe4, 4) | (stack, 0xffffffffffffffe4, 4), (const, 0x10b, 4) | inferred |
| 131 | 0x7ea684 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x10b, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x10b, 4) | inferred |
| 132 | 0x7ea684 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x10b, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x10b, 4) | inferred |
| 133 | 0x7ea684 | (unique, 0x10000292, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (unique, 0x10000292, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 134 | 0x7ea684 | (unique, 0x100004c3, 8) = (unique, 0x100004bb, 8) + (unique, 0x100001b6, 8) | (unique, 0x100004c3, 8) | (unique, 0x100004bb, 8), (unique, 0x100001b6, 8) | exact |
| 135 | 0x7ea684 | (unique, 0x100004bb, 8) = cast((unique, 0x10000292, 8)) | (unique, 0x100004bb, 8) | (unique, 0x10000292, 8) | inferred |
| 136 | 0x7ea684 | (unique, 0x284300, 8) = cast((unique, 0x100004c3, 8)) | (unique, 0x284300, 8) | (unique, 0x100004c3, 8) | inferred |
| 137 | 0x7ea688 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 138 | 0x7ea688 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 139 | 0x7ea688 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 140 | 0x7ea688 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 141 | 0x7ea688 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 142 | 0x7ea688 | (stack, 0xffffffffffffffd0, 4) = phi((stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 143 | 0x7ea688 | (stack, 0xffffffffffffffd4, 4) = phi((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4) | inferred |
| 144 | 0x7ea688 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 145 | 0x7ea688 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 146 | 0x7ea688 | (stack, 0xffffffffffffffe0, 4) = phi((stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe0, 4)) | (stack, 0xffffffffffffffe0, 4) | (stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe0, 4) | inferred |
| 147 | 0x7ea688 | (stack, 0xffffffffffffffe4, 4) = phi((stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe4, 4)) | (stack, 0xffffffffffffffe4, 4) | (stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe4, 4) | inferred |
| 148 | 0x7ea688 | (stack, 0xffffffffffffffe8, 4) = phi((stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe8, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe8, 4) | inferred |
| 149 | 0x7ea688 | (stack, 0xffffffffffffffec, 4) = phi((stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffec, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffec, 4) | inferred |
| 150 | 0x7ea688 | (unique, 0x1000012a, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x1000012a, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 151 | 0x7ea688 | (unique, 0x100004d3, 8) = (unique, 0x100004cb, 8) + (unique, 0x100001b6, 8) | (unique, 0x100004d3, 8) | (unique, 0x100004cb, 8), (unique, 0x100001b6, 8) | exact |
| 152 | 0x7ea688 | (unique, 0x100004cb, 8) = cast((unique, 0x1000012a, 8)) | (unique, 0x100004cb, 8) | (unique, 0x1000012a, 8) | inferred |
| 153 | 0x7ea688 | (unique, 0x1a5b00, 8) = cast((unique, 0x100004d3, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100004d3, 8) | inferred |
| 154 | 0x7ea68c | (register, 0x100, 1) = float_less((register, 0x5200, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5200, 4), (const, 0x0, 4) | inferred |
| 155 | 0x7ea690 | if ((register, 0x100, 1)) goto (ram, 0x7ea6a8, 1) |  | (ram, 0x7ea6a8, 1), (register, 0x100, 1) | inferred |
| 156 | 0x7ea698 | (unique, 0x2800, 1) = float_less((register, 0x50e0, 4), (register, 0x5200, 4)) | (unique, 0x2800, 1) | (register, 0x50e0, 4), (register, 0x5200, 4) | inferred |
| 157 | 0x7ea698 | if ((unique, 0x2800, 1)) goto (ram, 0x7ea6c4, 1) |  | (ram, 0x7ea6c4, 1), (unique, 0x2800, 1) | inferred |
| 158 | 0x7ea698 | (unique, 0x1000038f, 4) = copy((unique, 0x100001ef, 4)) | (unique, 0x1000038f, 4) | (unique, 0x100001ef, 4) | inferred |
| 159 | 0x7ea698 | (unique, 0x1000039b, 4) = copy((unique, 0x100001be, 4)) | (unique, 0x1000039b, 4) | (unique, 0x100001be, 4) | inferred |
| 160 | 0x7ea698 | (unique, 0x100003a7, 4) = copy((unique, 0x100001c2, 4)) | (unique, 0x100003a7, 4) | (unique, 0x100001c2, 4) | inferred |
| 161 | 0x7ea698 | (unique, 0x100003b3, 4) = copy((unique, 0x100001f3, 4)) | (unique, 0x100003b3, 4) | (unique, 0x100001f3, 4) | inferred |
| 162 | 0x7ea698 | (unique, 0x100003bf, 4) = copy((stack, 0xffffffffffffffc0, 4)) | (unique, 0x100003bf, 4) | (stack, 0xffffffffffffffc0, 4) | inferred |
| 163 | 0x7ea698 | (unique, 0x100003cb, 4) = copy((stack, 0xffffffffffffffc4, 4)) | (unique, 0x100003cb, 4) | (stack, 0xffffffffffffffc4, 4) | inferred |
| 164 | 0x7ea698 | (unique, 0x100003d7, 4) = copy((stack, 0xffffffffffffffc8, 4)) | (unique, 0x100003d7, 4) | (stack, 0xffffffffffffffc8, 4) | inferred |
| 165 | 0x7ea698 | (unique, 0x100003e3, 4) = copy((stack, 0xffffffffffffffcc, 4)) | (unique, 0x100003e3, 4) | (stack, 0xffffffffffffffcc, 4) | inferred |
| 166 | 0x7ea698 | (unique, 0x100003ef, 4) = copy((stack, 0xffffffffffffffd0, 4)) | (unique, 0x100003ef, 4) | (stack, 0xffffffffffffffd0, 4) | inferred |
| 167 | 0x7ea698 | (unique, 0x100003fb, 4) = copy((stack, 0xffffffffffffffd4, 4)) | (unique, 0x100003fb, 4) | (stack, 0xffffffffffffffd4, 4) | inferred |
| 168 | 0x7ea698 | (unique, 0x10000407, 4) = copy((stack, 0xffffffffffffffd8, 4)) | (unique, 0x10000407, 4) | (stack, 0xffffffffffffffd8, 4) | inferred |
| 169 | 0x7ea698 | (unique, 0x10000413, 4) = copy((stack, 0xffffffffffffffdc, 4)) | (unique, 0x10000413, 4) | (stack, 0xffffffffffffffdc, 4) | inferred |
| 170 | 0x7ea698 | (unique, 0x1000041f, 4) = copy((stack, 0xffffffffffffffe0, 4)) | (unique, 0x1000041f, 4) | (stack, 0xffffffffffffffe0, 4) | inferred |
| 171 | 0x7ea698 | (unique, 0x1000042b, 4) = copy((stack, 0xffffffffffffffe4, 4)) | (unique, 0x1000042b, 4) | (stack, 0xffffffffffffffe4, 4) | inferred |
| 172 | 0x7ea698 | (unique, 0x10000437, 4) = copy((stack, 0xffffffffffffffe8, 4)) | (unique, 0x10000437, 4) | (stack, 0xffffffffffffffe8, 4) | inferred |
| 173 | 0x7ea698 | (unique, 0x10000443, 4) = copy((stack, 0xffffffffffffffec, 4)) | (unique, 0x10000443, 4) | (stack, 0xffffffffffffffec, 4) | inferred |
| 174 | 0x7ea6a8 | (register, 0x5200, 4) = float_div((register, 0x5200, 4), (register, 0x5080, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5080, 4) | inferred |
| 175 | 0x7ea6ac | (register, 0x5200, 4) = float_mult((register, 0x5200, 4), (const, 0xbf000000, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (const, 0xbf000000, 4) | inferred |
| 176 | 0x7ea6b0 | *((unique, 0x284300, 8)) = (register, 0x5200, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5200, 4) | exact |
| 177 | 0x7ea6b0 | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x100001ef, 4), (const, 0x2c1, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x100001ef, 4), (const, 0x2c1, 4) | inferred |
| 178 | 0x7ea6b0 | (stack, 0xffffffffffffffb4, 4) = indirect((unique, 0x100001be, 4), (const, 0x2c1, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x100001be, 4), (const, 0x2c1, 4) | inferred |
| 179 | 0x7ea6b0 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x100001c2, 4), (const, 0x2c1, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x100001c2, 4), (const, 0x2c1, 4) | inferred |
| 180 | 0x7ea6b0 | (stack, 0xffffffffffffffbc, 4) = indirect((unique, 0x100001f3, 4), (const, 0x2c1, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x100001f3, 4), (const, 0x2c1, 4) | inferred |
| 181 | 0x7ea6b0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x2c1, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x2c1, 4) | inferred |
| 182 | 0x7ea6b0 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x2c1, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x2c1, 4) | inferred |
| 183 | 0x7ea6b0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x2c1, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x2c1, 4) | inferred |
| 184 | 0x7ea6b0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x2c1, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x2c1, 4) | inferred |
| 185 | 0x7ea6b0 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x2c1, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x2c1, 4) | inferred |
| 186 | 0x7ea6b0 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x2c1, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x2c1, 4) | inferred |
| 187 | 0x7ea6b0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x2c1, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x2c1, 4) | inferred |
| 188 | 0x7ea6b0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x2c1, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x2c1, 4) | inferred |
| 189 | 0x7ea6b0 | (stack, 0xffffffffffffffe0, 4) = indirect((stack, 0xffffffffffffffe0, 4), (const, 0x2c1, 4)) | (stack, 0xffffffffffffffe0, 4) | (stack, 0xffffffffffffffe0, 4), (const, 0x2c1, 4) | inferred |
| 190 | 0x7ea6b0 | (stack, 0xffffffffffffffe4, 4) = indirect((stack, 0xffffffffffffffe4, 4), (const, 0x2c1, 4)) | (stack, 0xffffffffffffffe4, 4) | (stack, 0xffffffffffffffe4, 4), (const, 0x2c1, 4) | inferred |
| 191 | 0x7ea6b0 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x2c1, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x2c1, 4) | inferred |
| 192 | 0x7ea6b0 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x2c1, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x2c1, 4) | inferred |
| 193 | 0x7ea6b0 | (unique, 0x10000142, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x10000142, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 194 | 0x7ea6b0 | (unique, 0x100004e3, 8) = (unique, 0x100004db, 8) + (unique, 0x100001b6, 8) | (unique, 0x100004e3, 8) | (unique, 0x100004db, 8), (unique, 0x100001b6, 8) | exact |
| 195 | 0x7ea6b0 | (unique, 0x100004db, 8) = cast((unique, 0x10000142, 8)) | (unique, 0x100004db, 8) | (unique, 0x10000142, 8) | inferred |
| 196 | 0x7ea6b0 | (unique, 0x284300, 8) = cast((unique, 0x100004e3, 8)) | (unique, 0x284300, 8) | (unique, 0x100004e3, 8) | inferred |
| 197 | 0x7ea6b4 | (register, 0x5200, 4) = copy((const, 0x0, 4)) | (register, 0x5200, 4) | (const, 0x0, 4) | inferred |
| 198 | 0x7ea6b8 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 199 | 0x7ea6b8 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x2ce, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x2ce, 4) | inferred |
| 200 | 0x7ea6b8 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x2ce, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x2ce, 4) | inferred |
| 201 | 0x7ea6b8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x2ce, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x2ce, 4) | inferred |
| 202 | 0x7ea6b8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x2ce, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x2ce, 4) | inferred |
| 203 | 0x7ea6b8 | (stack, 0xffffffffffffffe0, 4) = indirect((stack, 0xffffffffffffffe0, 4), (const, 0x2ce, 4)) | (stack, 0xffffffffffffffe0, 4) | (stack, 0xffffffffffffffe0, 4), (const, 0x2ce, 4) | inferred |
| 204 | 0x7ea6b8 | (stack, 0xffffffffffffffe4, 4) = indirect((stack, 0xffffffffffffffe4, 4), (const, 0x2ce, 4)) | (stack, 0xffffffffffffffe4, 4) | (stack, 0xffffffffffffffe4, 4), (const, 0x2ce, 4) | inferred |
| 205 | 0x7ea6b8 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x2ce, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x2ce, 4) | inferred |
| 206 | 0x7ea6b8 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x2ce, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x2ce, 4) | inferred |
| 207 | 0x7ea6b8 | (unique, 0x1000015a, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x1000015a, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 208 | 0x7ea6b8 | (unique, 0x100004f3, 8) = (unique, 0x100004eb, 8) + (unique, 0x100001b6, 8) | (unique, 0x100004f3, 8) | (unique, 0x100004eb, 8), (unique, 0x100001b6, 8) | exact |
| 209 | 0x7ea6b8 | (unique, 0x100004eb, 8) = cast((unique, 0x1000015a, 8)) | (unique, 0x100004eb, 8) | (unique, 0x1000015a, 8) | inferred |
| 210 | 0x7ea6b8 | (unique, 0xe300, 8) = cast((unique, 0x100004f3, 8)) | (unique, 0xe300, 8) | (unique, 0x100004f3, 8) | inferred |
| 211 | 0x7ea6c0 | (unique, 0x2b00, 1) = float_less((register, 0x50e0, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x50e0, 4), (const, 0x0, 4) | inferred |
| 212 | 0x7ea6c0 | if ((unique, 0x2b00, 1)) goto (ram, 0x7ea69c, 1) |  | (ram, 0x7ea69c, 1), (unique, 0x2b00, 1) | inferred |
| 213 | 0x7ea6c0 | (unique, 0x10000393, 4) = copy((stack, 0xffffffffffffffb0, 4)) | (unique, 0x10000393, 4) | (stack, 0xffffffffffffffb0, 4) | inferred |
| 214 | 0x7ea6c0 | (unique, 0x1000039f, 4) = copy((stack, 0xffffffffffffffb4, 4)) | (unique, 0x1000039f, 4) | (stack, 0xffffffffffffffb4, 4) | inferred |
| 215 | 0x7ea6c0 | (unique, 0x100003ab, 4) = copy((stack, 0xffffffffffffffb8, 4)) | (unique, 0x100003ab, 4) | (stack, 0xffffffffffffffb8, 4) | inferred |
| 216 | 0x7ea6c0 | (unique, 0x100003b7, 4) = copy((stack, 0xffffffffffffffbc, 4)) | (unique, 0x100003b7, 4) | (stack, 0xffffffffffffffbc, 4) | inferred |
| 217 | 0x7ea6c0 | (unique, 0x100003c3, 4) = copy((stack, 0xffffffffffffffc0, 4)) | (unique, 0x100003c3, 4) | (stack, 0xffffffffffffffc0, 4) | inferred |
| 218 | 0x7ea6c0 | (unique, 0x100003cf, 4) = copy((stack, 0xffffffffffffffc4, 4)) | (unique, 0x100003cf, 4) | (stack, 0xffffffffffffffc4, 4) | inferred |
| 219 | 0x7ea6c0 | (unique, 0x100003db, 4) = copy((stack, 0xffffffffffffffc8, 4)) | (unique, 0x100003db, 4) | (stack, 0xffffffffffffffc8, 4) | inferred |
| 220 | 0x7ea6c0 | (unique, 0x100003e7, 4) = copy((stack, 0xffffffffffffffcc, 4)) | (unique, 0x100003e7, 4) | (stack, 0xffffffffffffffcc, 4) | inferred |
| 221 | 0x7ea6c0 | (unique, 0x100003f3, 4) = copy((stack, 0xffffffffffffffd0, 4)) | (unique, 0x100003f3, 4) | (stack, 0xffffffffffffffd0, 4) | inferred |
| 222 | 0x7ea6c0 | (unique, 0x100003ff, 4) = copy((stack, 0xffffffffffffffd4, 4)) | (unique, 0x100003ff, 4) | (stack, 0xffffffffffffffd4, 4) | inferred |
| 223 | 0x7ea6c0 | (unique, 0x1000040b, 4) = copy((stack, 0xffffffffffffffd8, 4)) | (unique, 0x1000040b, 4) | (stack, 0xffffffffffffffd8, 4) | inferred |
| 224 | 0x7ea6c0 | (unique, 0x10000417, 4) = copy((stack, 0xffffffffffffffdc, 4)) | (unique, 0x10000417, 4) | (stack, 0xffffffffffffffdc, 4) | inferred |
| 225 | 0x7ea6c0 | (unique, 0x10000423, 4) = copy((stack, 0xffffffffffffffe0, 4)) | (unique, 0x10000423, 4) | (stack, 0xffffffffffffffe0, 4) | inferred |
| 226 | 0x7ea6c0 | (unique, 0x1000042f, 4) = copy((stack, 0xffffffffffffffe4, 4)) | (unique, 0x1000042f, 4) | (stack, 0xffffffffffffffe4, 4) | inferred |
| 227 | 0x7ea6c0 | (unique, 0x1000043b, 4) = copy((stack, 0xffffffffffffffe8, 4)) | (unique, 0x1000043b, 4) | (stack, 0xffffffffffffffe8, 4) | inferred |
| 228 | 0x7ea6c0 | (unique, 0x10000447, 4) = copy((stack, 0xffffffffffffffec, 4)) | (unique, 0x10000447, 4) | (stack, 0xffffffffffffffec, 4) | inferred |
| 229 | 0x7ea6c4 | (register, 0x5200, 4) = float_sub((register, 0x5200, 4), (register, 0x50e0, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x50e0, 4) | inferred |
| 230 | 0x7ea6c4 | (register, 0x5200, 4) = phi((register, 0x5200, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 231 | 0x7ea6c4 | (stack, 0xffffffffffffffb0, 4) = phi((unique, 0x100001ef, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x100001ef, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 232 | 0x7ea6c4 | (stack, 0xffffffffffffffb4, 4) = phi((unique, 0x100001be, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x100001be, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 233 | 0x7ea6c4 | (stack, 0xffffffffffffffb8, 4) = phi((unique, 0x100001c2, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x100001c2, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 234 | 0x7ea6c4 | (stack, 0xffffffffffffffbc, 4) = phi((unique, 0x100001f3, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x100001f3, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 235 | 0x7ea6c4 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 236 | 0x7ea6c4 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 237 | 0x7ea6c4 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 238 | 0x7ea6c4 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 239 | 0x7ea6c4 | (stack, 0xffffffffffffffd0, 4) = phi((stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 240 | 0x7ea6c4 | (stack, 0xffffffffffffffd4, 4) = phi((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4) | inferred |
| 241 | 0x7ea6c4 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 242 | 0x7ea6c4 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 243 | 0x7ea6c4 | (stack, 0xffffffffffffffe0, 4) = phi((stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe0, 4)) | (stack, 0xffffffffffffffe0, 4) | (stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe0, 4) | inferred |
| 244 | 0x7ea6c4 | (stack, 0xffffffffffffffe4, 4) = phi((stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe4, 4)) | (stack, 0xffffffffffffffe4, 4) | (stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe4, 4) | inferred |
| 245 | 0x7ea6c4 | (stack, 0xffffffffffffffe8, 4) = phi((stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe8, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe8, 4) | inferred |
| 246 | 0x7ea6c4 | (stack, 0xffffffffffffffec, 4) = phi((stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffec, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffec, 4) | inferred |
| 247 | 0x7ea6c8 | (register, 0x5200, 4) = float_mult((register, 0x5200, 4), (const, 0xbf000000, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (const, 0xbf000000, 4) | inferred |
| 248 | 0x7ea6cc | (register, 0x5200, 4) = float_div((register, 0x5200, 4), (register, 0x5080, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5080, 4) | inferred |
| 249 | 0x7ea6d0 | (register, 0x5200, 4) = float_add((register, 0x5200, 4), (const, 0x3f800000, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (const, 0x3f800000, 4) | inferred |
| 250 | 0x7ea6d4 | *((unique, 0x284300, 8)) = (register, 0x5200, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5200, 4) | exact |
| 251 | 0x7ea6d4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x2a5, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x2a5, 4) | inferred |
| 252 | 0x7ea6d4 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x2a5, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x2a5, 4) | inferred |
| 253 | 0x7ea6d4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x2a5, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x2a5, 4) | inferred |
| 254 | 0x7ea6d4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x2a5, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x2a5, 4) | inferred |
| 255 | 0x7ea6d4 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x2a5, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x2a5, 4) | inferred |
| 256 | 0x7ea6d4 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x2a5, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x2a5, 4) | inferred |
| 257 | 0x7ea6d4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x2a5, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x2a5, 4) | inferred |
| 258 | 0x7ea6d4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x2a5, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x2a5, 4) | inferred |
| 259 | 0x7ea6d4 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x2a5, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x2a5, 4) | inferred |
| 260 | 0x7ea6d4 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x2a5, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x2a5, 4) | inferred |
| 261 | 0x7ea6d4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x2a5, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x2a5, 4) | inferred |
| 262 | 0x7ea6d4 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x2a5, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x2a5, 4) | inferred |
| 263 | 0x7ea6d4 | (stack, 0xffffffffffffffe0, 4) = indirect((stack, 0xffffffffffffffe0, 4), (const, 0x2a5, 4)) | (stack, 0xffffffffffffffe0, 4) | (stack, 0xffffffffffffffe0, 4), (const, 0x2a5, 4) | inferred |
| 264 | 0x7ea6d4 | (stack, 0xffffffffffffffe4, 4) = indirect((stack, 0xffffffffffffffe4, 4), (const, 0x2a5, 4)) | (stack, 0xffffffffffffffe4, 4) | (stack, 0xffffffffffffffe4, 4), (const, 0x2a5, 4) | inferred |
| 265 | 0x7ea6d4 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x2a5, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x2a5, 4) | inferred |
| 266 | 0x7ea6d4 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x2a5, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x2a5, 4) | inferred |
| 267 | 0x7ea6d4 | (unique, 0x10000172, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x10000172, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 268 | 0x7ea6d4 | (unique, 0x10000503, 8) = (unique, 0x100004fb, 8) + (unique, 0x100001b6, 8) | (unique, 0x10000503, 8) | (unique, 0x100004fb, 8), (unique, 0x100001b6, 8) | exact |
| 269 | 0x7ea6d4 | (unique, 0x100004fb, 8) = cast((unique, 0x10000172, 8)) | (unique, 0x100004fb, 8) | (unique, 0x10000172, 8) | inferred |
| 270 | 0x7ea6d4 | (unique, 0x284300, 8) = cast((unique, 0x10000503, 8)) | (unique, 0x284300, 8) | (unique, 0x10000503, 8) | inferred |
| 271 | 0x7ea6d8 | *((unique, 0x284300, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50e0, 4) | exact |
| 272 | 0x7ea6d8 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x2a8, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x2a8, 4) | inferred |
| 273 | 0x7ea6d8 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x2a8, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x2a8, 4) | inferred |
| 274 | 0x7ea6d8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x2a8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x2a8, 4) | inferred |
| 275 | 0x7ea6d8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x2a8, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x2a8, 4) | inferred |
| 276 | 0x7ea6d8 | (stack, 0xffffffffffffffe0, 4) = indirect((stack, 0xffffffffffffffe0, 4), (const, 0x2a8, 4)) | (stack, 0xffffffffffffffe0, 4) | (stack, 0xffffffffffffffe0, 4), (const, 0x2a8, 4) | inferred |
| 277 | 0x7ea6d8 | (stack, 0xffffffffffffffe4, 4) = indirect((stack, 0xffffffffffffffe4, 4), (const, 0x2a8, 4)) | (stack, 0xffffffffffffffe4, 4) | (stack, 0xffffffffffffffe4, 4), (const, 0x2a8, 4) | inferred |
| 278 | 0x7ea6d8 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x2a8, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x2a8, 4) | inferred |
| 279 | 0x7ea6d8 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x2a8, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x2a8, 4) | inferred |
| 280 | 0x7ea6d8 | (unique, 0x1000018a, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x1000018a, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 281 | 0x7ea6d8 | (unique, 0x10000513, 8) = (unique, 0x1000050b, 8) + (unique, 0x100001b6, 8) | (unique, 0x10000513, 8) | (unique, 0x1000050b, 8), (unique, 0x100001b6, 8) | exact |
| 282 | 0x7ea6d8 | (unique, 0x1000050b, 8) = cast((unique, 0x1000018a, 8)) | (unique, 0x1000050b, 8) | (unique, 0x1000018a, 8) | inferred |
| 283 | 0x7ea6d8 | (unique, 0x284300, 8) = cast((unique, 0x10000513, 8)) | (unique, 0x284300, 8) | (unique, 0x10000513, 8) | inferred |
| 284 | 0x7ea6dc | (unique, 0x100001ff, 1) = int_equal((unique, 0x100001b6, 8), (const, 0xc, 8)) | (unique, 0x100001ff, 1) | (unique, 0x100001b6, 8), (const, 0xc, 8) | inferred |
| 285 | 0x7ea6e0 | if ((unique, 0x100001ff, 1)) goto (ram, 0x7ea640, 1) |  | (ram, 0x7ea640, 1), (unique, 0x100001ff, 1) | inferred |
| 286 | 0x7ea6e0 | (unique, 0x10000200, 4) = phi((unique, 0x1000038b, 4), (unique, 0x1000038f, 4), (unique, 0x10000393, 4)) | (unique, 0x10000200, 4) | (unique, 0x1000038b, 4), (unique, 0x1000038f, 4), (unique, 0x100003... | inferred |
| 287 | 0x7ea6e0 | (unique, 0x10000204, 4) = phi((unique, 0x10000397, 4), (unique, 0x1000039b, 4), (unique, 0x1000039f, 4)) | (unique, 0x10000204, 4) | (unique, 0x10000397, 4), (unique, 0x1000039b, 4), (unique, 0x100003... | inferred |
| 288 | 0x7ea6e0 | (unique, 0x10000208, 4) = phi((unique, 0x100003a3, 4), (unique, 0x100003a7, 4), (unique, 0x100003ab, 4)) | (unique, 0x10000208, 4) | (unique, 0x100003a3, 4), (unique, 0x100003a7, 4), (unique, 0x100003... | inferred |
| 289 | 0x7ea6e0 | (unique, 0x1000020c, 4) = phi((unique, 0x100003af, 4), (unique, 0x100003b3, 4), (unique, 0x100003b7, 4)) | (unique, 0x1000020c, 4) | (unique, 0x100003af, 4), (unique, 0x100003b3, 4), (unique, 0x100003... | inferred |
| 290 | 0x7ea6e0 | (unique, 0x10000210, 4) = phi((unique, 0x100003bb, 4), (unique, 0x100003bf, 4), (unique, 0x100003c3, 4)) | (unique, 0x10000210, 4) | (unique, 0x100003bb, 4), (unique, 0x100003bf, 4), (unique, 0x100003... | inferred |
| 291 | 0x7ea6e0 | (unique, 0x10000214, 4) = phi((unique, 0x100003c7, 4), (unique, 0x100003cb, 4), (unique, 0x100003cf, 4)) | (unique, 0x10000214, 4) | (unique, 0x100003c7, 4), (unique, 0x100003cb, 4), (unique, 0x100003... | inferred |
| 292 | 0x7ea6e0 | (unique, 0x10000218, 4) = phi((unique, 0x100003d3, 4), (unique, 0x100003d7, 4), (unique, 0x100003db, 4)) | (unique, 0x10000218, 4) | (unique, 0x100003d3, 4), (unique, 0x100003d7, 4), (unique, 0x100003... | inferred |
| 293 | 0x7ea6e0 | (unique, 0x1000021c, 4) = phi((unique, 0x100003df, 4), (unique, 0x100003e3, 4), (unique, 0x100003e7, 4)) | (unique, 0x1000021c, 4) | (unique, 0x100003df, 4), (unique, 0x100003e3, 4), (unique, 0x100003... | inferred |
| 294 | 0x7ea6e0 | (unique, 0x10000220, 4) = phi((unique, 0x100003eb, 4), (unique, 0x100003ef, 4), (unique, 0x100003f3, 4)) | (unique, 0x10000220, 4) | (unique, 0x100003eb, 4), (unique, 0x100003ef, 4), (unique, 0x100003... | inferred |
| 295 | 0x7ea6e0 | (unique, 0x10000224, 4) = phi((unique, 0x100003f7, 4), (unique, 0x100003fb, 4), (unique, 0x100003ff, 4)) | (unique, 0x10000224, 4) | (unique, 0x100003f7, 4), (unique, 0x100003fb, 4), (unique, 0x100003... | inferred |
| 296 | 0x7ea6e0 | (unique, 0x10000228, 4) = phi((unique, 0x10000403, 4), (unique, 0x10000407, 4), (unique, 0x1000040b, 4)) | (unique, 0x10000228, 4) | (unique, 0x10000403, 4), (unique, 0x10000407, 4), (unique, 0x100004... | inferred |
| 297 | 0x7ea6e0 | (unique, 0x1000022c, 4) = phi((unique, 0x1000040f, 4), (unique, 0x10000413, 4), (unique, 0x10000417, 4)) | (unique, 0x1000022c, 4) | (unique, 0x1000040f, 4), (unique, 0x10000413, 4), (unique, 0x100004... | inferred |
| 298 | 0x7ea6e0 | (unique, 0x10000230, 4) = phi((unique, 0x1000041b, 4), (unique, 0x1000041f, 4), (unique, 0x10000423, 4)) | (unique, 0x10000230, 4) | (unique, 0x1000041b, 4), (unique, 0x1000041f, 4), (unique, 0x100004... | inferred |
| 299 | 0x7ea6e0 | (unique, 0x10000234, 4) = phi((unique, 0x10000427, 4), (unique, 0x1000042b, 4), (unique, 0x1000042f, 4)) | (unique, 0x10000234, 4) | (unique, 0x10000427, 4), (unique, 0x1000042b, 4), (unique, 0x100004... | inferred |
| 300 | 0x7ea6e0 | (unique, 0x10000238, 4) = phi((unique, 0x10000433, 4), (unique, 0x10000437, 4), (unique, 0x1000043b, 4)) | (unique, 0x10000238, 4) | (unique, 0x10000433, 4), (unique, 0x10000437, 4), (unique, 0x100004... | inferred |
| 301 | 0x7ea6e0 | (unique, 0x1000023c, 4) = phi((unique, 0x1000043f, 4), (unique, 0x10000443, 4), (unique, 0x10000447, 4)) | (unique, 0x1000023c, 4) | (unique, 0x1000043f, 4), (unique, 0x10000443, 4), (unique, 0x100004... | inferred |
| 302 | 0x7ea6e0 | (unique, 0x1000038b, 4) = copy((stack, 0xffffffffffffffb0, 4)) | (unique, 0x1000038b, 4) | (stack, 0xffffffffffffffb0, 4) | inferred |
| 303 | 0x7ea6e0 | (unique, 0x10000397, 4) = copy((stack, 0xffffffffffffffb4, 4)) | (unique, 0x10000397, 4) | (stack, 0xffffffffffffffb4, 4) | inferred |
| 304 | 0x7ea6e0 | (unique, 0x100003a3, 4) = copy((stack, 0xffffffffffffffb8, 4)) | (unique, 0x100003a3, 4) | (stack, 0xffffffffffffffb8, 4) | inferred |
| 305 | 0x7ea6e0 | (unique, 0x100003af, 4) = copy((stack, 0xffffffffffffffbc, 4)) | (unique, 0x100003af, 4) | (stack, 0xffffffffffffffbc, 4) | inferred |
| 306 | 0x7ea6e0 | (unique, 0x100003bb, 4) = copy((stack, 0xffffffffffffffc0, 4)) | (unique, 0x100003bb, 4) | (stack, 0xffffffffffffffc0, 4) | inferred |
| 307 | 0x7ea6e0 | (unique, 0x100003c7, 4) = copy((stack, 0xffffffffffffffc4, 4)) | (unique, 0x100003c7, 4) | (stack, 0xffffffffffffffc4, 4) | inferred |
| 308 | 0x7ea6e0 | (unique, 0x100003d3, 4) = copy((stack, 0xffffffffffffffc8, 4)) | (unique, 0x100003d3, 4) | (stack, 0xffffffffffffffc8, 4) | inferred |
| 309 | 0x7ea6e0 | (unique, 0x100003df, 4) = copy((stack, 0xffffffffffffffcc, 4)) | (unique, 0x100003df, 4) | (stack, 0xffffffffffffffcc, 4) | inferred |
| 310 | 0x7ea6e0 | (unique, 0x100003eb, 4) = copy((stack, 0xffffffffffffffd0, 4)) | (unique, 0x100003eb, 4) | (stack, 0xffffffffffffffd0, 4) | inferred |
| 311 | 0x7ea6e0 | (unique, 0x100003f7, 4) = copy((stack, 0xffffffffffffffd4, 4)) | (unique, 0x100003f7, 4) | (stack, 0xffffffffffffffd4, 4) | inferred |
| 312 | 0x7ea6e0 | (unique, 0x10000403, 4) = copy((stack, 0xffffffffffffffd8, 4)) | (unique, 0x10000403, 4) | (stack, 0xffffffffffffffd8, 4) | inferred |
| 313 | 0x7ea6e0 | (unique, 0x1000040f, 4) = copy((stack, 0xffffffffffffffdc, 4)) | (unique, 0x1000040f, 4) | (stack, 0xffffffffffffffdc, 4) | inferred |
| 314 | 0x7ea6e0 | (unique, 0x1000041b, 4) = copy((stack, 0xffffffffffffffe0, 4)) | (unique, 0x1000041b, 4) | (stack, 0xffffffffffffffe0, 4) | inferred |
| 315 | 0x7ea6e0 | (unique, 0x10000427, 4) = copy((stack, 0xffffffffffffffe4, 4)) | (unique, 0x10000427, 4) | (stack, 0xffffffffffffffe4, 4) | inferred |
| 316 | 0x7ea6e0 | (unique, 0x10000433, 4) = copy((stack, 0xffffffffffffffe8, 4)) | (unique, 0x10000433, 4) | (stack, 0xffffffffffffffe8, 4) | inferred |
| 317 | 0x7ea6e0 | (unique, 0x1000043f, 4) = copy((stack, 0xffffffffffffffec, 4)) | (unique, 0x1000043f, 4) | (stack, 0xffffffffffffffec, 4) | inferred |
| 318 | 0x7ea6e0 | (unique, 0x1000044b, 4) = copy((unique, 0x10000204, 4)) | (unique, 0x1000044b, 4) | (unique, 0x10000204, 4) | inferred |
| 319 | 0x7ea6e0 | (unique, 0x1000044f, 4) = copy((unique, 0x10000218, 4)) | (unique, 0x1000044f, 4) | (unique, 0x10000218, 4) | inferred |
| 320 | 0x7ea6e0 | (unique, 0x10000453, 4) = copy((unique, 0x10000200, 4)) | (unique, 0x10000453, 4) | (unique, 0x10000200, 4) | inferred |
| 321 | 0x7ea6e0 | (unique, 0x10000457, 4) = copy((unique, 0x10000208, 4)) | (unique, 0x10000457, 4) | (unique, 0x10000208, 4) | inferred |
| 322 | 0x7ea6e0 | (unique, 0x1000045b, 4) = copy((unique, 0x1000020c, 4)) | (unique, 0x1000045b, 4) | (unique, 0x1000020c, 4) | inferred |
| 323 | 0x7ea6e0 | (unique, 0x1000045f, 4) = copy((unique, 0x10000210, 4)) | (unique, 0x1000045f, 4) | (unique, 0x10000210, 4) | inferred |
| 324 | 0x7ea6e0 | (unique, 0x10000463, 4) = copy((unique, 0x10000214, 4)) | (unique, 0x10000463, 4) | (unique, 0x10000214, 4) | inferred |
| 325 | 0x7ea6e0 | (unique, 0x10000467, 4) = copy((unique, 0x1000021c, 4)) | (unique, 0x10000467, 4) | (unique, 0x1000021c, 4) | inferred |
| 326 | 0x7ea6e0 | (unique, 0x1000046b, 4) = copy((unique, 0x10000220, 4)) | (unique, 0x1000046b, 4) | (unique, 0x10000220, 4) | inferred |
| 327 | 0x7ea6e0 | (unique, 0x1000046f, 4) = copy((unique, 0x10000224, 4)) | (unique, 0x1000046f, 4) | (unique, 0x10000224, 4) | inferred |
| 328 | 0x7ea6e0 | (unique, 0x10000473, 4) = copy((unique, 0x10000228, 4)) | (unique, 0x10000473, 4) | (unique, 0x10000228, 4) | inferred |
| 329 | 0x7ea6e0 | (unique, 0x10000477, 4) = copy((unique, 0x1000022c, 4)) | (unique, 0x10000477, 4) | (unique, 0x1000022c, 4) | inferred |
| 330 | 0x7ea6e0 | (unique, 0x1000047b, 4) = copy((unique, 0x10000230, 4)) | (unique, 0x1000047b, 4) | (unique, 0x10000230, 4) | inferred |
| 331 | 0x7ea6e0 | (unique, 0x1000047f, 4) = copy((unique, 0x10000234, 4)) | (unique, 0x1000047f, 4) | (unique, 0x10000234, 4) | inferred |
| 332 | 0x7ea6e0 | (unique, 0x10000483, 4) = copy((unique, 0x10000238, 4)) | (unique, 0x10000483, 4) | (unique, 0x10000238, 4) | inferred |
| 333 | 0x7ea6e0 | (unique, 0x10000487, 4) = copy((unique, 0x1000023c, 4)) | (unique, 0x10000487, 4) | (unique, 0x1000023c, 4) | inferred |
| 334 | 0x7ea6f8 | (unique, 0x7cb00, 4) = int_sext((register, 0x4018, 2)) | (unique, 0x7cb00, 4) | (register, 0x4018, 2) | inferred |
| 335 | 0x7ea710 | (unique, 0x55e00, 4) = int_mult((unique, 0x7cb00, 4), (register, 0x4078, 4)) | (unique, 0x55e00, 4) | (unique, 0x7cb00, 4), (register, 0x4078, 4) | inferred |
| 336 | 0x7ea710 | (register, 0x4078, 4) = int_zext((register, 0x4000, 1)) | (register, 0x4078, 4) | (register, 0x4000, 1) | inferred |
| 337 | 0x7ea714 | (unique, 0x55e00, 4) = int_mult((unique, 0x7cb00, 4), (register, 0x4088, 4)) | (unique, 0x55e00, 4) | (unique, 0x7cb00, 4), (register, 0x4088, 4) | inferred |
| 338 | 0x7ea714 | (register, 0x4088, 4) = int_zext((register, 0x4008, 1)) | (register, 0x4088, 4) | (register, 0x4008, 1) | inferred |
| 339 | 0x7ea728 | (unique, 0x55e00, 4) = int_mult((unique, 0x7cb00, 4), (register, 0x4090, 4)) | (unique, 0x55e00, 4) | (unique, 0x7cb00, 4), (register, 0x4090, 4) | inferred |
| 340 | 0x7ea728 | (register, 0x4090, 4) = int_zext((register, 0x4010, 1)) | (register, 0x4090, 4) | (register, 0x4010, 1) | inferred |
| 341 | 0x7ea744 | (register, 0x50c0, 4) = float_sub((ram, 0xdc7ef8, 4), (ram, 0xdc7ef4, 4)) | (register, 0x50c0, 4) | (ram, 0xdc7ef8, 4), (ram, 0xdc7ef4, 4) | inferred |
| 342 | 0x7ea748 | (register, 0x5200, 4) = float_add((ram, 0xdc7ef8, 4), (ram, 0xdc7ef4, 4)) | (register, 0x5200, 4) | (ram, 0xdc7ef8, 4), (ram, 0xdc7ef4, 4) | inferred |
| 343 | 0x7ea74c | (register, 0x5000, 4) = float_add((ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)) | (register, 0x5000, 4) | (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4) | inferred |
| 344 | 0x7ea754 | (unique, 0x74700, 1) = subpiece((unique, 0x100002a6, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x100002a6, 4), (const, 0x0, 4) | inferred |
| 345 | 0x7ea754 | (unique, 0x100002a6, 4) = int_right((unique, 0x55e00, 4), (const, 0x8, 4)) | (unique, 0x100002a6, 4) | (unique, 0x55e00, 4), (const, 0x8, 4) | inferred |
| 346 | 0x7ea764 | (unique, 0x74700, 1) = subpiece((unique, 0x100002aa, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x100002aa, 4), (const, 0x0, 4) | inferred |
| 347 | 0x7ea764 | (unique, 0x100002aa, 4) = int_right((unique, 0x55e00, 4), (const, 0x8, 4)) | (unique, 0x100002aa, 4) | (unique, 0x55e00, 4), (const, 0x8, 4) | inferred |
| 348 | 0x7ea774 | (unique, 0x74700, 1) = subpiece((unique, 0x100002ae, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x100002ae, 4), (const, 0x0, 4) | inferred |
| 349 | 0x7ea774 | (unique, 0x100002ae, 4) = int_right((unique, 0x55e00, 4), (const, 0x8, 4)) | (unique, 0x100002ae, 4) | (unique, 0x55e00, 4), (const, 0x8, 4) | inferred |
| 350 | 0x7ea7a4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (ram, 0xdc7ef4, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xdc7ef4, 4) | inferred |
| 351 | 0x7ea7a8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f733333, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3f733333, 4) | inferred |
| 352 | 0x7ea7a8 | (register, 0x50e0, 4) = float_add((unique, 0x176400, 4), (const, 0xbf800000, 4)) | (register, 0x50e0, 4) | (unique, 0x176400, 4), (const, 0xbf800000, 4) | inferred |
| 353 | 0x7ea7ac | (unique, 0x199400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f733333, 4)) | (unique, 0x199400, 4) | (register, 0x5040, 4), (const, 0x3f733333, 4) | inferred |
| 354 | 0x7ea7ac | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 355 | 0x7ea7ac | (register, 0x5040, 4) = float_sub((unique, 0x199500, 4), (const, 0xbf800000, 4)) | (register, 0x5040, 4) | (unique, 0x199500, 4), (const, 0xbf800000, 4) | inferred |
| 356 | 0x7ea7b0 | (register, 0x5060, 4) = float_div((register, 0x5200, 4), (register, 0x50c0, 4)) | (register, 0x5060, 4) | (register, 0x5200, 4), (register, 0x50c0, 4) | inferred |
| 357 | 0x7ea7b4 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x50c0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 358 | 0x7ea7b8 | (unique, 0x190f00, 4) = float_mult((register, 0x5060, 4), (register, 0x50e0, 4)) | (unique, 0x190f00, 4) | (register, 0x5060, 4), (register, 0x50e0, 4) | inferred |
| 359 | 0x7ea7b8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 360 | 0x7ea7bc | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 361 | 0x7ea7fc | (ram, 0x31ad10, 8)((const, 0x4, 4), (unique, 0x1000006a, 8), (const, 0x4, 4)) |  | (ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x1000006a, 8), (cons... | inferred |
| 362 | 0x7ea7fc | (ram, 0xe20714, 4) = indirect((unique, 0x10000230, 4), (const, 0x25c, 4)) | (ram, 0xe20714, 4) | (unique, 0x10000230, 4), (const, 0x25c, 4) | inferred |
| 363 | 0x7ea7fc | (ram, 0xe20718, 4) = indirect((unique, 0x10000220, 4), (const, 0x25c, 4)) | (ram, 0xe20718, 4) | (unique, 0x10000220, 4), (const, 0x25c, 4) | inferred |
| 364 | 0x7ea7fc | (ram, 0xe2071c, 4) = indirect((register, 0x5000, 4), (const, 0x25c, 4)) | (ram, 0xe2071c, 4) | (register, 0x5000, 4), (const, 0x25c, 4) | inferred |
| 365 | 0x7ea7fc | (ram, 0xe20720, 4) = indirect((unique, 0x100002ca, 4), (const, 0x25c, 4)) | (ram, 0xe20720, 4) | (unique, 0x100002ca, 4), (const, 0x25c, 4) | inferred |
| 366 | 0x7ea7fc | (ram, 0xe20724, 1) = indirect((unique, 0x74700, 1), (const, 0x25c, 4)) | (ram, 0xe20724, 1) | (unique, 0x74700, 1), (const, 0x25c, 4) | inferred |
| 367 | 0x7ea7fc | (ram, 0xe20725, 1) = indirect((unique, 0x74700, 1), (const, 0x25c, 4)) | (ram, 0xe20725, 1) | (unique, 0x74700, 1), (const, 0x25c, 4) | inferred |
| 368 | 0x7ea7fc | (ram, 0xe20726, 1) = indirect((unique, 0x74700, 1), (const, 0x25c, 4)) | (ram, 0xe20726, 1) | (unique, 0x74700, 1), (const, 0x25c, 4) | inferred |
| 369 | 0x7ea7fc | (ram, 0xe20727, 1) = indirect((unique, 0x100002ce, 1), (const, 0x25c, 4)) | (ram, 0xe20727, 1) | (unique, 0x100002ce, 1), (const, 0x25c, 4) | inferred |
| 370 | 0x7ea7fc | (ram, 0xe20728, 4) = indirect((unique, 0x10000210, 4), (const, 0x25c, 4)) | (ram, 0xe20728, 4) | (unique, 0x10000210, 4), (const, 0x25c, 4) | inferred |
| 371 | 0x7ea7fc | (ram, 0xe2072c, 4) = indirect((unique, 0x10000200, 4), (const, 0x25c, 4)) | (ram, 0xe2072c, 4) | (unique, 0x10000200, 4), (const, 0x25c, 4) | inferred |
| 372 | 0x7ea7fc | (ram, 0xe20730, 4) = indirect((unique, 0x10000234, 4), (const, 0x25c, 4)) | (ram, 0xe20730, 4) | (unique, 0x10000234, 4), (const, 0x25c, 4) | inferred |
| 373 | 0x7ea7fc | (ram, 0xe20734, 4) = indirect((unique, 0x10000224, 4), (const, 0x25c, 4)) | (ram, 0xe20734, 4) | (unique, 0x10000224, 4), (const, 0x25c, 4) | inferred |
| 374 | 0x7ea7fc | (ram, 0xe20738, 4) = indirect((unique, 0x100002cf, 4), (const, 0x25c, 4)) | (ram, 0xe20738, 4) | (unique, 0x100002cf, 4), (const, 0x25c, 4) | inferred |
| 375 | 0x7ea7fc | (ram, 0xe2073c, 4) = indirect((unique, 0x100002d3, 4), (const, 0x25c, 4)) | (ram, 0xe2073c, 4) | (unique, 0x100002d3, 4), (const, 0x25c, 4) | inferred |
| 376 | 0x7ea7fc | (ram, 0xe20740, 1) = indirect((unique, 0x100002d7, 1), (const, 0x25c, 4)) | (ram, 0xe20740, 1) | (unique, 0x100002d7, 1), (const, 0x25c, 4) | inferred |
| 377 | 0x7ea7fc | (ram, 0xe20741, 1) = indirect((unique, 0x100002d8, 1), (const, 0x25c, 4)) | (ram, 0xe20741, 1) | (unique, 0x100002d8, 1), (const, 0x25c, 4) | inferred |
| 378 | 0x7ea7fc | (ram, 0xe20742, 1) = indirect((unique, 0x100002d9, 1), (const, 0x25c, 4)) | (ram, 0xe20742, 1) | (unique, 0x100002d9, 1), (const, 0x25c, 4) | inferred |
| 379 | 0x7ea7fc | (ram, 0xe20743, 1) = indirect((unique, 0x100002da, 1), (const, 0x25c, 4)) | (ram, 0xe20743, 1) | (unique, 0x100002da, 1), (const, 0x25c, 4) | inferred |
| 380 | 0x7ea7fc | (ram, 0xe20744, 4) = indirect((unique, 0x10000214, 4), (const, 0x25c, 4)) | (ram, 0xe20744, 4) | (unique, 0x10000214, 4), (const, 0x25c, 4) | inferred |
| 381 | 0x7ea7fc | (ram, 0xe20748, 4) = indirect((unique, 0x10000204, 4), (const, 0x25c, 4)) | (ram, 0xe20748, 4) | (unique, 0x10000204, 4), (const, 0x25c, 4) | inferred |
| 382 | 0x7ea7fc | (ram, 0xe2074c, 4) = indirect((unique, 0x1000023c, 4), (const, 0x25c, 4)) | (ram, 0xe2074c, 4) | (unique, 0x1000023c, 4), (const, 0x25c, 4) | inferred |
| 383 | 0x7ea7fc | (ram, 0xe20750, 4) = indirect((unique, 0x1000022c, 4), (const, 0x25c, 4)) | (ram, 0xe20750, 4) | (unique, 0x1000022c, 4), (const, 0x25c, 4) | inferred |
| 384 | 0x7ea7fc | (ram, 0xe20754, 4) = indirect((unique, 0x100002db, 4), (const, 0x25c, 4)) | (ram, 0xe20754, 4) | (unique, 0x100002db, 4), (const, 0x25c, 4) | inferred |
| 385 | 0x7ea7fc | (ram, 0xe20758, 4) = indirect((unique, 0x100002df, 4), (const, 0x25c, 4)) | (ram, 0xe20758, 4) | (unique, 0x100002df, 4), (const, 0x25c, 4) | inferred |
| 386 | 0x7ea7fc | (ram, 0xe2075c, 1) = indirect((unique, 0x100002e3, 1), (const, 0x25c, 4)) | (ram, 0xe2075c, 1) | (unique, 0x100002e3, 1), (const, 0x25c, 4) | inferred |
| 387 | 0x7ea7fc | (ram, 0xe2075d, 1) = indirect((unique, 0x100002e4, 1), (const, 0x25c, 4)) | (ram, 0xe2075d, 1) | (unique, 0x100002e4, 1), (const, 0x25c, 4) | inferred |
| 388 | 0x7ea7fc | (ram, 0xe2075e, 1) = indirect((unique, 0x100002e5, 1), (const, 0x25c, 4)) | (ram, 0xe2075e, 1) | (unique, 0x100002e5, 1), (const, 0x25c, 4) | inferred |
| 389 | 0x7ea7fc | (ram, 0xe2075f, 1) = indirect((unique, 0x100002e6, 1), (const, 0x25c, 4)) | (ram, 0xe2075f, 1) | (unique, 0x100002e6, 1), (const, 0x25c, 4) | inferred |
| 390 | 0x7ea7fc | (ram, 0xe20760, 4) = indirect((unique, 0x1000021c, 4), (const, 0x25c, 4)) | (ram, 0xe20760, 4) | (unique, 0x1000021c, 4), (const, 0x25c, 4) | inferred |
| 391 | 0x7ea7fc | (ram, 0xe20764, 4) = indirect((unique, 0x1000020c, 4), (const, 0x25c, 4)) | (ram, 0xe20764, 4) | (unique, 0x1000020c, 4), (const, 0x25c, 4) | inferred |
| 392 | 0x7ea7fc | (ram, 0xe20768, 4) = indirect((unique, 0x10000238, 4), (const, 0x25c, 4)) | (ram, 0xe20768, 4) | (unique, 0x10000238, 4), (const, 0x25c, 4) | inferred |
| 393 | 0x7ea7fc | (ram, 0xe2076c, 4) = indirect((unique, 0x10000228, 4), (const, 0x25c, 4)) | (ram, 0xe2076c, 4) | (unique, 0x10000228, 4), (const, 0x25c, 4) | inferred |
| 394 | 0x7ea7fc | (ram, 0xe20770, 4) = indirect((unique, 0x100002e7, 4), (const, 0x25c, 4)) | (ram, 0xe20770, 4) | (unique, 0x100002e7, 4), (const, 0x25c, 4) | inferred |
| 395 | 0x7ea7fc | (ram, 0xe20774, 4) = indirect((unique, 0x100002eb, 4), (const, 0x25c, 4)) | (ram, 0xe20774, 4) | (unique, 0x100002eb, 4), (const, 0x25c, 4) | inferred |
| 396 | 0x7ea7fc | (ram, 0xe20778, 1) = indirect((unique, 0x100002ef, 1), (const, 0x25c, 4)) | (ram, 0xe20778, 1) | (unique, 0x100002ef, 1), (const, 0x25c, 4) | inferred |
| 397 | 0x7ea7fc | (ram, 0xe20779, 1) = indirect((unique, 0x100002f0, 1), (const, 0x25c, 4)) | (ram, 0xe20779, 1) | (unique, 0x100002f0, 1), (const, 0x25c, 4) | inferred |
| 398 | 0x7ea7fc | (ram, 0xe2077a, 1) = indirect((unique, 0x100002f1, 1), (const, 0x25c, 4)) | (ram, 0xe2077a, 1) | (unique, 0x100002f1, 1), (const, 0x25c, 4) | inferred |
| 399 | 0x7ea7fc | (ram, 0xe2077b, 1) = indirect((unique, 0x100002f2, 1), (const, 0x25c, 4)) | (ram, 0xe2077b, 1) | (unique, 0x100002f2, 1), (const, 0x25c, 4) | inferred |
| 400 | 0x7ea7fc | (ram, 0xe2077c, 4) = indirect((unique, 0x10000218, 4), (const, 0x25c, 4)) | (ram, 0xe2077c, 4) | (unique, 0x10000218, 4), (const, 0x25c, 4) | inferred |
| 401 | 0x7ea7fc | (ram, 0xe20780, 4) = indirect((unique, 0x10000208, 4), (const, 0x25c, 4)) | (ram, 0xe20780, 4) | (unique, 0x10000208, 4), (const, 0x25c, 4) | inferred |
| 402 | 0x7ea7fc | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x10000453, 4), (const, 0x25c, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x10000453, 4), (const, 0x25c, 4) | inferred |
| 403 | 0x7ea7fc | (stack, 0xffffffffffffffb4, 4) = indirect((unique, 0x1000044b, 4), (const, 0x25c, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x1000044b, 4), (const, 0x25c, 4) | inferred |
| 404 | 0x7ea7fc | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x10000457, 4), (const, 0x25c, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x10000457, 4), (const, 0x25c, 4) | inferred |
| 405 | 0x7ea7fc | (stack, 0xffffffffffffffbc, 4) = indirect((unique, 0x1000045b, 4), (const, 0x25c, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x1000045b, 4), (const, 0x25c, 4) | inferred |
| 406 | 0x7ea7fc | (stack, 0xffffffffffffffc0, 4) = indirect((unique, 0x1000045f, 4), (const, 0x25c, 4)) | (stack, 0xffffffffffffffc0, 4) | (unique, 0x1000045f, 4), (const, 0x25c, 4) | inferred |
| 407 | 0x7ea7fc | (stack, 0xffffffffffffffc4, 4) = indirect((unique, 0x10000463, 4), (const, 0x25c, 4)) | (stack, 0xffffffffffffffc4, 4) | (unique, 0x10000463, 4), (const, 0x25c, 4) | inferred |
| 408 | 0x7ea7fc | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x1000044f, 4), (const, 0x25c, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x1000044f, 4), (const, 0x25c, 4) | inferred |
| 409 | 0x7ea7fc | (stack, 0xffffffffffffffcc, 4) = indirect((unique, 0x10000467, 4), (const, 0x25c, 4)) | (stack, 0xffffffffffffffcc, 4) | (unique, 0x10000467, 4), (const, 0x25c, 4) | inferred |
| 410 | 0x7ea7fc | (stack, 0xffffffffffffffd0, 4) = indirect((unique, 0x1000046b, 4), (const, 0x25c, 4)) | (stack, 0xffffffffffffffd0, 4) | (unique, 0x1000046b, 4), (const, 0x25c, 4) | inferred |
| 411 | 0x7ea7fc | (stack, 0xffffffffffffffd4, 4) = indirect((unique, 0x1000046f, 4), (const, 0x25c, 4)) | (stack, 0xffffffffffffffd4, 4) | (unique, 0x1000046f, 4), (const, 0x25c, 4) | inferred |
| 412 | 0x7ea7fc | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x10000473, 4), (const, 0x25c, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x10000473, 4), (const, 0x25c, 4) | inferred |
| 413 | 0x7ea7fc | (stack, 0xffffffffffffffdc, 4) = indirect((unique, 0x10000477, 4), (const, 0x25c, 4)) | (stack, 0xffffffffffffffdc, 4) | (unique, 0x10000477, 4), (const, 0x25c, 4) | inferred |
| 414 | 0x7ea7fc | (stack, 0xffffffffffffffe0, 4) = indirect((unique, 0x1000047b, 4), (const, 0x25c, 4)) | (stack, 0xffffffffffffffe0, 4) | (unique, 0x1000047b, 4), (const, 0x25c, 4) | inferred |
| 415 | 0x7ea7fc | (stack, 0xffffffffffffffe4, 4) = indirect((unique, 0x1000047f, 4), (const, 0x25c, 4)) | (stack, 0xffffffffffffffe4, 4) | (unique, 0x1000047f, 4), (const, 0x25c, 4) | inferred |
| 416 | 0x7ea7fc | (stack, 0xffffffffffffffe8, 4) = indirect((unique, 0x10000483, 4), (const, 0x25c, 4)) | (stack, 0xffffffffffffffe8, 4) | (unique, 0x10000483, 4), (const, 0x25c, 4) | inferred |
| 417 | 0x7ea7fc | (stack, 0xffffffffffffffec, 4) = indirect((unique, 0x10000487, 4), (const, 0x25c, 4)) | (stack, 0xffffffffffffffec, 4) | (unique, 0x10000487, 4), (const, 0x25c, 4) | inferred |
| 418 | 0x7ea7fc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x25c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x25c, 4) | inferred |
| 419 | 0x7ea7fc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x25c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x25c, 4) | inferred |
| 420 | 0x7ea7fc | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x25c, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x25c, 4) | inferred |
| 421 | 0x7ea7fc | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x25c, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x25c, 4) | inferred |
| 422 | 0x7ea7fc | (unique, 0x1000006a, 8) = ptrsub((const, 0x0, 8), (const, 0xe20714, 8)) | (unique, 0x1000006a, 8) | (const, 0x0, 8), (const, 0xe20714, 8) | inferred |
| 423 | 0x7ea7fc | (unique, 0x100002ca, 4) = copy((register, 0x50a0, 4)) | (unique, 0x100002ca, 4) | (register, 0x50a0, 4) | inferred |
| 424 | 0x7ea7fc | (unique, 0x100002ce, 1) = copy((register, 0x4020, 1)) | (unique, 0x100002ce, 1) | (register, 0x4020, 1) | inferred |
| 425 | 0x7ea7fc | (unique, 0x100002cf, 4) = copy((register, 0x5000, 4)) | (unique, 0x100002cf, 4) | (register, 0x5000, 4) | inferred |
| 426 | 0x7ea7fc | (unique, 0x100002d3, 4) = copy((register, 0x50a0, 4)) | (unique, 0x100002d3, 4) | (register, 0x50a0, 4) | inferred |
| 427 | 0x7ea7fc | (unique, 0x100002d7, 1) = copy((unique, 0x74700, 1)) | (unique, 0x100002d7, 1) | (unique, 0x74700, 1) | inferred |
| 428 | 0x7ea7fc | (unique, 0x100002d8, 1) = copy((unique, 0x74700, 1)) | (unique, 0x100002d8, 1) | (unique, 0x74700, 1) | inferred |
| 429 | 0x7ea7fc | (unique, 0x100002d9, 1) = copy((unique, 0x74700, 1)) | (unique, 0x100002d9, 1) | (unique, 0x74700, 1) | inferred |
| 430 | 0x7ea7fc | (unique, 0x100002da, 1) = copy((register, 0x4020, 1)) | (unique, 0x100002da, 1) | (register, 0x4020, 1) | inferred |
| 431 | 0x7ea7fc | (unique, 0x100002db, 4) = copy((register, 0x5000, 4)) | (unique, 0x100002db, 4) | (register, 0x5000, 4) | inferred |
| 432 | 0x7ea7fc | (unique, 0x100002df, 4) = copy((register, 0x50a0, 4)) | (unique, 0x100002df, 4) | (register, 0x50a0, 4) | inferred |
| 433 | 0x7ea7fc | (unique, 0x100002e3, 1) = copy((unique, 0x74700, 1)) | (unique, 0x100002e3, 1) | (unique, 0x74700, 1) | inferred |
| 434 | 0x7ea7fc | (unique, 0x100002e4, 1) = copy((unique, 0x74700, 1)) | (unique, 0x100002e4, 1) | (unique, 0x74700, 1) | inferred |
| 435 | 0x7ea7fc | (unique, 0x100002e5, 1) = copy((unique, 0x74700, 1)) | (unique, 0x100002e5, 1) | (unique, 0x74700, 1) | inferred |
| 436 | 0x7ea7fc | (unique, 0x100002e6, 1) = copy((register, 0x4020, 1)) | (unique, 0x100002e6, 1) | (register, 0x4020, 1) | inferred |
| 437 | 0x7ea7fc | (unique, 0x100002e7, 4) = copy((register, 0x5000, 4)) | (unique, 0x100002e7, 4) | (register, 0x5000, 4) | inferred |
| 438 | 0x7ea7fc | (unique, 0x100002eb, 4) = copy((register, 0x50a0, 4)) | (unique, 0x100002eb, 4) | (register, 0x50a0, 4) | inferred |
| 439 | 0x7ea7fc | (unique, 0x100002ef, 1) = copy((unique, 0x74700, 1)) | (unique, 0x100002ef, 1) | (unique, 0x74700, 1) | inferred |
| 440 | 0x7ea7fc | (unique, 0x100002f0, 1) = copy((unique, 0x74700, 1)) | (unique, 0x100002f0, 1) | (unique, 0x74700, 1) | inferred |
| 441 | 0x7ea7fc | (unique, 0x100002f1, 1) = copy((unique, 0x74700, 1)) | (unique, 0x100002f1, 1) | (unique, 0x74700, 1) | inferred |
| 442 | 0x7ea7fc | (unique, 0x100002f2, 1) = copy((register, 0x4020, 1)) | (unique, 0x100002f2, 1) | (register, 0x4020, 1) | inferred |
| 443 | 0x7ea808 | return  |  | (const, 0x0, 8) | inferred |
| 444 | 0x7ea808 | (ram, 0xe20714, 4) = copy((ram, 0xe20714, 4)) | (ram, 0xe20714, 4) | (ram, 0xe20714, 4) | inferred |
| 445 | 0x7ea808 | (ram, 0xe20718, 4) = copy((ram, 0xe20718, 4)) | (ram, 0xe20718, 4) | (ram, 0xe20718, 4) | inferred |
| 446 | 0x7ea808 | (ram, 0xe2071c, 4) = copy((ram, 0xe2071c, 4)) | (ram, 0xe2071c, 4) | (ram, 0xe2071c, 4) | inferred |
| 447 | 0x7ea808 | (ram, 0xe20720, 4) = copy((ram, 0xe20720, 4)) | (ram, 0xe20720, 4) | (ram, 0xe20720, 4) | inferred |
| 448 | 0x7ea808 | (ram, 0xe20724, 1) = copy((ram, 0xe20724, 1)) | (ram, 0xe20724, 1) | (ram, 0xe20724, 1) | inferred |
| 449 | 0x7ea808 | (ram, 0xe20725, 1) = copy((ram, 0xe20725, 1)) | (ram, 0xe20725, 1) | (ram, 0xe20725, 1) | inferred |
| 450 | 0x7ea808 | (ram, 0xe20726, 1) = copy((ram, 0xe20726, 1)) | (ram, 0xe20726, 1) | (ram, 0xe20726, 1) | inferred |
| 451 | 0x7ea808 | (ram, 0xe20727, 1) = copy((ram, 0xe20727, 1)) | (ram, 0xe20727, 1) | (ram, 0xe20727, 1) | inferred |
| 452 | 0x7ea808 | (ram, 0xe20728, 4) = copy((ram, 0xe20728, 4)) | (ram, 0xe20728, 4) | (ram, 0xe20728, 4) | inferred |
| 453 | 0x7ea808 | (ram, 0xe2072c, 4) = copy((ram, 0xe2072c, 4)) | (ram, 0xe2072c, 4) | (ram, 0xe2072c, 4) | inferred |
| 454 | 0x7ea808 | (ram, 0xe20730, 4) = copy((ram, 0xe20730, 4)) | (ram, 0xe20730, 4) | (ram, 0xe20730, 4) | inferred |
| 455 | 0x7ea808 | (ram, 0xe20734, 4) = copy((ram, 0xe20734, 4)) | (ram, 0xe20734, 4) | (ram, 0xe20734, 4) | inferred |
| 456 | 0x7ea808 | (ram, 0xe20738, 4) = copy((ram, 0xe20738, 4)) | (ram, 0xe20738, 4) | (ram, 0xe20738, 4) | inferred |
| 457 | 0x7ea808 | (ram, 0xe2073c, 4) = copy((ram, 0xe2073c, 4)) | (ram, 0xe2073c, 4) | (ram, 0xe2073c, 4) | inferred |
| 458 | 0x7ea808 | (ram, 0xe20740, 1) = copy((ram, 0xe20740, 1)) | (ram, 0xe20740, 1) | (ram, 0xe20740, 1) | inferred |
| 459 | 0x7ea808 | (ram, 0xe20741, 1) = copy((ram, 0xe20741, 1)) | (ram, 0xe20741, 1) | (ram, 0xe20741, 1) | inferred |
| 460 | 0x7ea808 | (ram, 0xe20742, 1) = copy((ram, 0xe20742, 1)) | (ram, 0xe20742, 1) | (ram, 0xe20742, 1) | inferred |
| 461 | 0x7ea808 | (ram, 0xe20743, 1) = copy((ram, 0xe20743, 1)) | (ram, 0xe20743, 1) | (ram, 0xe20743, 1) | inferred |
| 462 | 0x7ea808 | (ram, 0xe20744, 4) = copy((ram, 0xe20744, 4)) | (ram, 0xe20744, 4) | (ram, 0xe20744, 4) | inferred |
| 463 | 0x7ea808 | (ram, 0xe20748, 4) = copy((ram, 0xe20748, 4)) | (ram, 0xe20748, 4) | (ram, 0xe20748, 4) | inferred |
| 464 | 0x7ea808 | (ram, 0xe2074c, 4) = copy((ram, 0xe2074c, 4)) | (ram, 0xe2074c, 4) | (ram, 0xe2074c, 4) | inferred |
| 465 | 0x7ea808 | (ram, 0xe20750, 4) = copy((ram, 0xe20750, 4)) | (ram, 0xe20750, 4) | (ram, 0xe20750, 4) | inferred |
| 466 | 0x7ea808 | (ram, 0xe20754, 4) = copy((ram, 0xe20754, 4)) | (ram, 0xe20754, 4) | (ram, 0xe20754, 4) | inferred |
| 467 | 0x7ea808 | (ram, 0xe20758, 4) = copy((ram, 0xe20758, 4)) | (ram, 0xe20758, 4) | (ram, 0xe20758, 4) | inferred |
| 468 | 0x7ea808 | (ram, 0xe2075c, 1) = copy((ram, 0xe2075c, 1)) | (ram, 0xe2075c, 1) | (ram, 0xe2075c, 1) | inferred |
| 469 | 0x7ea808 | (ram, 0xe2075d, 1) = copy((ram, 0xe2075d, 1)) | (ram, 0xe2075d, 1) | (ram, 0xe2075d, 1) | inferred |
| 470 | 0x7ea808 | (ram, 0xe2075e, 1) = copy((ram, 0xe2075e, 1)) | (ram, 0xe2075e, 1) | (ram, 0xe2075e, 1) | inferred |
| 471 | 0x7ea808 | (ram, 0xe2075f, 1) = copy((ram, 0xe2075f, 1)) | (ram, 0xe2075f, 1) | (ram, 0xe2075f, 1) | inferred |
| 472 | 0x7ea808 | (ram, 0xe20760, 4) = copy((ram, 0xe20760, 4)) | (ram, 0xe20760, 4) | (ram, 0xe20760, 4) | inferred |
| 473 | 0x7ea808 | (ram, 0xe20764, 4) = copy((ram, 0xe20764, 4)) | (ram, 0xe20764, 4) | (ram, 0xe20764, 4) | inferred |
| 474 | 0x7ea808 | (ram, 0xe20768, 4) = copy((ram, 0xe20768, 4)) | (ram, 0xe20768, 4) | (ram, 0xe20768, 4) | inferred |
| 475 | 0x7ea808 | (ram, 0xe2076c, 4) = copy((ram, 0xe2076c, 4)) | (ram, 0xe2076c, 4) | (ram, 0xe2076c, 4) | inferred |
| 476 | 0x7ea808 | (ram, 0xe20770, 4) = copy((ram, 0xe20770, 4)) | (ram, 0xe20770, 4) | (ram, 0xe20770, 4) | inferred |
| 477 | 0x7ea808 | (ram, 0xe20774, 4) = copy((ram, 0xe20774, 4)) | (ram, 0xe20774, 4) | (ram, 0xe20774, 4) | inferred |
| 478 | 0x7ea808 | (ram, 0xe20778, 1) = copy((ram, 0xe20778, 1)) | (ram, 0xe20778, 1) | (ram, 0xe20778, 1) | inferred |
| 479 | 0x7ea808 | (ram, 0xe20779, 1) = copy((ram, 0xe20779, 1)) | (ram, 0xe20779, 1) | (ram, 0xe20779, 1) | inferred |
| 480 | 0x7ea808 | (ram, 0xe2077a, 1) = copy((ram, 0xe2077a, 1)) | (ram, 0xe2077a, 1) | (ram, 0xe2077a, 1) | inferred |
| 481 | 0x7ea808 | (ram, 0xe2077b, 1) = copy((ram, 0xe2077b, 1)) | (ram, 0xe2077b, 1) | (ram, 0xe2077b, 1) | inferred |
| 482 | 0x7ea808 | (ram, 0xe2077c, 4) = copy((ram, 0xe2077c, 4)) | (ram, 0xe2077c, 4) | (ram, 0xe2077c, 4) | inferred |
| 483 | 0x7ea808 | (ram, 0xe20780, 4) = copy((ram, 0xe20780, 4)) | (ram, 0xe20780, 4) | (ram, 0xe20780, 4) | inferred |
| 484 | 0x7ea808 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 485 | 0x7ea808 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 486 | 0x7ea808 | (ram, 0xdc7ef4, 4) = copy((ram, 0xdc7ef4, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4) | inferred |
| 487 | 0x7ea808 | (ram, 0xdc7ef8, 4) = copy((ram, 0xdc7ef8, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined4 | local | 0 | 0 | 0 |
| -28 | local_1c | undefined4 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x7ea5ac\n0x7ea5ec"]
    BB1["Block 1\n0x7ea5ec\n0x7ea5f4"]
    BB2["Block 2\n0x7ea5f8\n0x7ea600"]
    BB3["Block 3\n0x7ea600\n0x7ea604"]
    BB4["Block 4\n0x7ea608\n0x7ea638"]
    BB5["Block 5\n0x7ea638\n0x7ea638"]
    BB6["Block 6\n0x7ea654\n0x7ea664"]
    BB7["Block 7\n0x7ea668\n0x7ea66c"]
    BB8["Block 8\n0x7ea670\n0x7ea684"]
    BB9["Block 9\n0x7ea688\n0x7ea690"]
    BB10["Block 10\n0x7ea6a8\n0x7ea6c0"]
    BB11["Block 11\n0x7ea694\n0x7ea698"]
    BB12["Block 12\n0x7ea6c4\n0x7ea6e0"]
    BB13["Block 13\n0x7ea6e0\n0x7ea6e0"]
    BB14["Block 14\n0x7ea6e4\n0x7ea808"]
    BB15["Block 15\n0x7ea640\n0x7ea650"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ea5ac | 0x7ea5ec | 0 | 2 |
| 1 | 0x7ea5ec | 0x7ea5f4 | 1 | 1 |
| 2 | 0x7ea5f8 | 0x7ea600 | 2 | 2 |
| 3 | 0x7ea600 | 0x7ea604 | 1 | 1 |
| 4 | 0x7ea608 | 0x7ea638 | 2 | 1 |
| 5 | 0x7ea638 | 0x7ea638 | 2 | 2 |
| 6 | 0x7ea654 | 0x7ea664 | 1 | 1 |
| 7 | 0x7ea668 | 0x7ea66c | 2 | 2 |
| 8 | 0x7ea670 | 0x7ea684 | 1 | 1 |
| 9 | 0x7ea688 | 0x7ea690 | 2 | 2 |
| 10 | 0x7ea6a8 | 0x7ea6c0 | 1 | 2 |
| 11 | 0x7ea694 | 0x7ea698 | 1 | 2 |
| 12 | 0x7ea6c4 | 0x7ea6e0 | 2 | 1 |
| 13 | 0x7ea6e0 | 0x7ea6e0 | 3 | 2 |
| 14 | 0x7ea6e4 | 0x7ea808 | 1 | 0 |
| 15 | 0x7ea640 | 0x7ea650 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x7ea5ac\n0x7ea63b"]
    BB1["Block 1\n0x7ea63c\n0x7ea63f"]
    BB2["Block 2\n0x7ea640\n0x7ea653"]
    BB3["Block 3\n0x7ea654\n0x7ea667"]
    BB4["Block 4\n0x7ea668\n0x7ea66f"]
    BB5["Block 5\n0x7ea670\n0x7ea687"]
    BB6["Block 6\n0x7ea688\n0x7ea693"]
    BB7["Block 7\n0x7ea694\n0x7ea69b"]
    BB8["Block 8\n0x7ea69c\n0x7ea6a3"]
    BB9["Block 9\n0x7ea6a4\n0x7ea6a7"]
    BB10["Block 10\n0x7ea6a8\n0x7ea6c3"]
    BB11["Block 11\n0x7ea6c4\n0x7ea6e3"]
    BB12["Block 12\n0x7ea6e4\n0x7ea80b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"CONDITIONAL JUMP"| BB8
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB2
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ea5ac | 0x7ea63b | 36 |
| 1 | 0x7ea63c | 0x7ea63f | 1 |
| 2 | 0x7ea640 | 0x7ea653 | 5 |
| 3 | 0x7ea654 | 0x7ea667 | 5 |
| 4 | 0x7ea668 | 0x7ea66f | 2 |
| 5 | 0x7ea670 | 0x7ea687 | 6 |
| 6 | 0x7ea688 | 0x7ea693 | 3 |
| 7 | 0x7ea694 | 0x7ea69b | 2 |
| 8 | 0x7ea69c | 0x7ea6a3 | 2 |
| 9 | 0x7ea6a4 | 0x7ea6a7 | 1 |
| 10 | 0x7ea6a8 | 0x7ea6c3 | 7 |
| 11 | 0x7ea6c4 | 0x7ea6e3 | 8 |
| 12 | 0x7ea6e4 | 0x7ea80b | 74 |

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
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |
| 9 | 13 |
| 13 | 14 |
| 13 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Intensity16 | typedef Int16 sword |
| parameter | B | typedef UInt8 uchar |
| parameter | Alpha | typedef UInt8 uchar |
| parameter | RecipZ | float |
| parameter | FlipV | typedef bool8 uchar |
| parameter | FlipU | typedef bool8 uchar |
| parameter | uvPad2 | float |
| parameter | uvPad1 | float |
| parameter | ScreenX | float |
| parameter | ScreenZ | float |
| parameter | ScreenY | float |
| parameter | SizeY | float |
| parameter | SizeX | float |
| parameter | G | typedef UInt8 uchar |
| parameter | R | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| call_arg | callee: (ram, 0x31ad10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderOneXLUSprite["RenderOneXLUSprite"]
    RenderOneXLUSprite_caller["RenderOneXLUSprite"]
    RenderOneXLUSprite_caller --> RenderOneXLUSprite
    RwIm2DRenderPrimitive_BUGFIX_callee["RwIm2DRenderPrimitive_BUGFIX"]
    RenderOneXLUSprite -->|"call"| RwIm2DRenderPrimitive_BUGFIX_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderOneXLUSprite` | `CSprite` | `0x3226c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwIm2DRenderPrimitive_BUGFIX` | `—` | `0x31ad10` | `0x7ea7fc` | No | Yes | RwIm2DRenderPrimitive_BUGFIX |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942410` | — | — | DATA | No | Yes |
| `0x3226cc` | CSprite::RenderOneXLUSprite | CSprite | COMPUTED_CALL | Yes | Yes |
| `0x886da8` | — | — | INDIRECTION | No | Yes |
| `0x90cb70` | — | — | DATA | No | Yes |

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

