# Function: `AddToBuffer`

> **Qualified Name:** `CSprite2d::AddToBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ecf5c` |
| **Signature** | `void AddToBuffer(CRect * Rectangle, CRGBA * rgba, float tu1, float tv1, float tu2, float tv2, float tu3, float tv3, float tu4, float tv4)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite2d` |
| **Class** | `CSprite2d` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 204 |
| **Body Range** | `0x7ecf5c` .. `0x7ed28b` |

## Function Metadata

**Comment:**

sprite2d.cpp:286
DWARF DIE: 129fcd3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ecf5c
 * Qualified namespace: CSprite2d
 * Class / struct (namespace): CSprite2d
 * Signature: void AddToBuffer(CRect * Rectangle, CRGBA * rgba, float tu1, float tv1, float tu2, float tv2, float tu3, float tv3, float tu4, float tv4)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm2DRenderIndexedPrimitive_BUGFIX @ 0x31f760 | (global)
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: typedef RwImVertexIndex RxVertexIndex | typedef RwImVertexIndex RxVertexIndex
 * TYPE: uchar | uchar
 * TYPE: CRGBA * | CRGBA
 * TYPE: CRect * | CRect
 */

/* sprite2d.cpp:286
   DWARF DIE: 129fcd3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CSprite2d::AddToBuffer
               (CRect *Rectangle,CRGBA *rgba,float tu1,float tv1,float tu2,float tv2,float tu3,
               float tv3,float tu4,float tv4)

{
  int iVar1;
  uchar uVar2;
  RwImVertexIndex RVar3;
  float fVar4;
  float fVar5;
  long lVar6;
  long lVar7;
  
                    /* Begin: inline void SetVertices(RwIm2DVertex * pVerts, CRect * Rectangle,
                       CRGBA * TopLeftrgba, CRGBA * TopRightrgba, CRGBA * BottomLeftrgba, CRGBA *
                       BottomRightrgba, float tu1, float tv1, float tu2, float tv2, float tu3, float
                       tv3, float tu4, float tv4)
                       Unresolved local var: float fNearScreenZ@[???] */
  lVar6 = (long)nextBufferVertex;
  TempVertexBuffer.m_2d[lVar6].x = Rectangle->left;
  fVar5 = NearScreenZ;
  TempVertexBuffer.m_2d[lVar6].y = Rectangle->bottom;
  fVar4 = RecipNearClip;
  TempVertexBuffer.m_2d[lVar6].z = fVar5;
  TempVertexBuffer.m_2d[lVar6].rhw = fVar4;
  TempVertexBuffer.m_2d[lVar6].s = tu1;
  TempVertexBuffer.m_2d[lVar6].t = tv1;
  TempVertexBuffer.m_2d[lVar6].r = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
  TempVertexBuffer.m_2d[lVar6].g = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
  TempVertexBuffer.m_2d[lVar6].b = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
  TempVertexBuffer.m_2d[lVar6].a = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
  TempVertexBuffer.m_2d[lVar6 + 1].x = Rectangle->right;
  TempVertexBuffer.m_2d[lVar6 + 1].y = Rectangle->bottom;
  TempVertexBuffer.m_2d[lVar6 + 1].z = fVar5;
  TempVertexBuffer.m_2d[lVar6 + 1].rhw = fVar4;
  TempVertexBuffer.m_2d[lVar6 + 1].s = tu2;
  TempVertexBuffer.m_2d[lVar6 + 1].t = tv2;
  TempVertexBuffer.m_2d[lVar6 + 1].r = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
  TempVertexBuffer.m_2d[lVar6 + 1].g = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
  TempVertexBuffer.m_2d[lVar6 + 1].b = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
  TempVertexBuffer.m_2d[lVar6 + 1].a = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
  TempVertexBuffer.m_2d[lVar6 + 2].x = Rectangle->right;
  TempVertexBuffer.m_2d[lVar6 + 2].y = Rectangle->top;
  TempVertexBuffer.m_2d[lVar6 + 2].z = fVar5;
  TempVertexBuffer.m_2d[lVar6 + 2].rhw = fVar4;
  TempVertexBuffer.m_2d[lVar6 + 2].s = tu4;
  TempVertexBuffer.m_2d[lVar6 + 2].t = tv4;
  TempVertexBuffer.m_2d[lVar6 + 2].r = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
  TempVertexBuffer.m_2d[lVar6 + 2].g = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
  TempVertexBuffer.m_2d[lVar6 + 2].b = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
  TempVertexBuffer.m_2d[lVar6 + 2].a = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
  TempVertexBuffer.m_2d[lVar6 + 3].x = Rectangle->left;
  TempVertexBuffer.m_2d[lVar6 + 3].y = Rectangle->top;
  TempVertexBuffer.m_2d[lVar6 + 3].z = fVar5;
  TempVertexBuffer.m_2d[lVar6 + 3].rhw = fVar4;
  TempVertexBuffer.m_2d[lVar6 + 3].s = tu3;
  TempVertexBuffer.m_2d[lVar6 + 3].t = tv3;
  TempVertexBuffer.m_2d[lVar6 + 3].r = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
  TempVertexBuffer.m_2d[lVar6 + 3].g = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
  TempVertexBuffer.m_2d[lVar6 + 3].b = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
  lVar7 = (long)nextBufferIndex;
  RVar3 = (RwImVertexIndex)nextBufferVertex;
                    /* Begin: inline void AddTrilistIndices(RwImVertexIndex * pIndices,
                       RwImVertexIndex baseIndex) */
  uVar2 = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
  TempBufferRenderIndexList[lVar7 + 1] = RVar3 + 1;
  TempBufferRenderIndexList[lVar7 + 3] = RVar3 + 3;
  TempBufferRenderIndexList[lVar7 + 2] = RVar3 + 2;
  TempBufferRenderIndexList[lVar7 + 5] = RVar3 + 2;
  nextBufferIndex = nextBufferIndex + 6;
  TempBufferRenderIndexList[lVar7] = RVar3;
  TempBufferRenderIndexList[lVar7 + 4] = RVar3;
                    /* Begin: inline bool IsVertexBufferFull(void) */
  iVar1 = nextBufferVertex + 4;
  TempVertexBuffer.m_2d[lVar6 + 3].a = uVar2;
  if ((-4 < nextBufferVertex) && (0xff4 < lVar7 || 0x7f8 < nextBufferVertex)) {
    nextBufferVertex = iVar1;
                    /* Begin: inline void RenderVertexBuffer(void) */
    RwRenderStateSet(rwRENDERSTATETEXTUREFILTER,(void *)0x2);
    RwIm2DRenderIndexedPrimitive_BUGFIX
              (rwPRIMTYPETRILIST,TempVertexBuffer.m_2d,nextBufferVertex,TempBufferRenderIndexList,
               nextBufferIndex);
    nextBufferVertex = 0;
    nextBufferIndex = 0;
    iVar1 = nextBufferVertex;
  }
  nextBufferVertex = iVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ecf80` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xe2086c, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x7ecf88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000328, 8)` | Load value from memory address |
| 2 | `0x7ecf88` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7ecf98` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7ecf98` | **PTRSUB** | `(unique, 0x100005c8, 8)` | `(unique, 0x10000038, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7ecf98` | **PTRADD** | `(unique, 0x23a00, 8)` | `(unique, 0x100005c8, 8), (register, 0x4048, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x7ecf9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 7 | `0x7ecf9c` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7ecf9c` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7ecf9c` | **INDIRECT** | `(ram, 0xe2086c, 4)` | `(ram, 0xe2086c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7ecf9c` | **INDIRECT** | `(ram, 0xe20870, 4)` | `(ram, 0xe20870, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7ecf9c` | **PTRSUB** | `(unique, 0x10000e00, 8)` | `(unique, 0x23a00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7ecf9c` | **COPY** | `(unique, 0x10000f84, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 13 | `0x7ecfa0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x7ecfa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7ecfb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 16 | `0x7ecfb0` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7ecfb0` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7ecfb0` | **INDIRECT** | `(ram, 0xe2086c, 4)` | `(ram, 0xe2086c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7ecfb0` | **INDIRECT** | `(ram, 0xe20870, 4)` | `(ram, 0xe20870, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7ecfb0` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7ecfb0` | **PTRSUB** | `(unique, 0x100005e0, 8)` | `(unique, 0x10000058, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7ecfb0` | **PTRADD** | `(unique, 0x100009d8, 8)` | `(unique, 0x100005e0, 8), (register, 0x4048, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x7ecfb0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100009d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7ecfb0` | **COPY** | `(unique, 0x10000f80, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 25 | `0x7ecfcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000f84, 4)` | Store value to memory address |
| 26 | `0x7ecfcc` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7ecfcc` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7ecfcc` | **INDIRECT** | `(ram, 0xe2086c, 4)` | `(ram, 0xe2086c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7ecfcc` | **INDIRECT** | `(ram, 0xe20870, 4)` | `(ram, 0xe20870, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7ecfcc` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7ecfcc` | **PTRSUB** | `(unique, 0x100005f8, 8)` | `(unique, 0x10000068, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7ecfcc` | **PTRADD** | `(unique, 0x100009e8, 8)` | `(unique, 0x100005f8, 8), (register, 0x4048, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x7ecfcc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100009e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7ecfd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000f80, 4)` | Store value to memory address |
| 35 | `0x7ecfd8` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7ecfd8` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7ecfd8` | **INDIRECT** | `(ram, 0xe2086c, 4)` | `(ram, 0xe2086c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7ecfd8` | **INDIRECT** | `(ram, 0xe20870, 4)` | `(ram, 0xe20870, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7ecfd8` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7ecfd8` | **PTRSUB** | `(unique, 0x10000610, 8)` | `(unique, 0x10000078, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7ecfd8` | **PTRADD** | `(unique, 0x100009f8, 8)` | `(unique, 0x10000610, 8), (register, 0x4048, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x7ecfd8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100009f8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7ecfe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 44 | `0x7ecfe4` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7ecfe4` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7ecfe4` | **INDIRECT** | `(ram, 0xe2086c, 4)` | `(ram, 0xe2086c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7ecfe4` | **INDIRECT** | `(ram, 0xe20870, 4)` | `(ram, 0xe20870, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7ecfe4` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7ecfe4` | **PTRSUB** | `(unique, 0x10000628, 8)` | `(unique, 0x100000c8, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7ecfe4` | **PTRADD** | `(unique, 0x10000a08, 8)` | `(unique, 0x10000628, 8), (register, 0x4048, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x7ecfe4` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x10000a08, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7ecfe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4)` | Store value to memory address |
| 53 | `0x7ecfe8` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7ecfe8` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7ecfe8` | **INDIRECT** | `(ram, 0xe2086c, 4)` | `(ram, 0xe2086c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7ecfe8` | **INDIRECT** | `(ram, 0xe20870, 4)` | `(ram, 0xe20870, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7ecfe8` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7ecfe8` | **PTRSUB** | `(unique, 0x10000640, 8)` | `(unique, 0x100000d8, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7ecfe8` | **PTRADD** | `(unique, 0x10000a18, 8)` | `(unique, 0x10000640, 8), (register, 0x4048, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x7ecfe8` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x10000a18, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7ecfec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000f00, 8)` | Load value from memory address |
| 62 | `0x7ecfec` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7ecfec` | **PTRSUB** | `(unique, 0x10000a28, 8)` | `(unique, 0x10000368, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7ecfec` | **PTRSUB** | `(unique, 0x10000e08, 8)` | `(unique, 0x10000a28, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7ecfec` | **PTRSUB** | `(unique, 0x10000f00, 8)` | `(unique, 0x10000f9c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7ecfec` | **PTRSUB** | `(unique, 0x10000f9c, 8)` | `(unique, 0x10000e08, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x7ecffc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 68 | `0x7ecffc` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7ecffc` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7ecffc` | **INDIRECT** | `(ram, 0xe2086c, 4)` | `(ram, 0xe2086c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7ecffc` | **INDIRECT** | `(ram, 0xe20870, 4)` | `(ram, 0xe20870, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7ecffc` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7ecffc` | **PTRSUB** | `(unique, 0x10000658, 8)` | `(unique, 0x10000088, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7ecffc` | **PTRADD** | `(unique, 0x10000a30, 8)` | `(unique, 0x10000658, 8), (register, 0x4048, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x7ecffc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000a30, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7ed000` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 77 | `0x7ed000` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7ed000` | **PTRSUB** | `(unique, 0x10000a40, 8)` | `(unique, 0x10000378, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7ed000` | **PTRSUB** | `(unique, 0x10000e10, 8)` | `(unique, 0x10000a40, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7ed000` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000fa4, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7ed000` | **PTRSUB** | `(unique, 0x10000fa4, 8)` | `(unique, 0x10000e10, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x7ed010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 83 | `0x7ed010` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7ed010` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7ed010` | **INDIRECT** | `(ram, 0xe2086c, 4)` | `(ram, 0xe2086c, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7ed010` | **INDIRECT** | `(ram, 0xe20870, 4)` | `(ram, 0xe20870, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7ed010` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7ed010` | **PTRSUB** | `(unique, 0x10000670, 8)` | `(unique, 0x10000098, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7ed010` | **PTRADD** | `(unique, 0x10000a50, 8)` | `(unique, 0x10000670, 8), (register, 0x4048, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x7ed010` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000a50, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7ed014` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 92 | `0x7ed014` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7ed014` | **PTRSUB** | `(unique, 0x10000a60, 8)` | `(unique, 0x10000390, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7ed014` | **PTRSUB** | `(unique, 0x10000e20, 8)` | `(unique, 0x10000a60, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7ed014` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000fac, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7ed014` | **PTRSUB** | `(unique, 0x10000fac, 8)` | `(unique, 0x10000e20, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 97 | `0x7ed024` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 98 | `0x7ed024` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7ed024` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7ed024` | **INDIRECT** | `(ram, 0xe2086c, 4)` | `(ram, 0xe2086c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7ed024` | **INDIRECT** | `(ram, 0xe20870, 4)` | `(ram, 0xe20870, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7ed024` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7ed024` | **PTRSUB** | `(unique, 0x10000688, 8)` | `(unique, 0x100000a8, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7ed024` | **PTRADD** | `(unique, 0x10000a70, 8)` | `(unique, 0x10000688, 8), (register, 0x4048, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x7ed024` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000a70, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7ed028` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 107 | `0x7ed028` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7ed028` | **PTRSUB** | `(unique, 0x10000a80, 8)` | `(unique, 0x100003a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7ed028` | **PTRSUB** | `(unique, 0x10000e30, 8)` | `(unique, 0x10000a80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7ed028` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000fb4, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7ed028` | **PTRSUB** | `(unique, 0x10000fb4, 8)` | `(unique, 0x10000e30, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 112 | `0x7ed034` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 113 | `0x7ed034` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7ed034` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7ed034` | **INDIRECT** | `(ram, 0xe2086c, 4)` | `(ram, 0xe2086c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7ed034` | **INDIRECT** | `(ram, 0xe20870, 4)` | `(ram, 0xe20870, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7ed034` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7ed034` | **PTRSUB** | `(unique, 0x100006a0, 8)` | `(unique, 0x100000b8, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7ed034` | **PTRADD** | `(unique, 0x10000a90, 8)` | `(unique, 0x100006a0, 8), (register, 0x4048, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x7ed034` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000a90, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7ed038` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 122 | `0x7ed038` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7ed044` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e40, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 124 | `0x7ed044` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7ed044` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7ed044` | **INDIRECT** | `(ram, 0xe2086c, 4)` | `(ram, 0xe2086c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7ed044` | **INDIRECT** | `(ram, 0xe20870, 4)` | `(ram, 0xe20870, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7ed044` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7ed044` | **PTRSUB** | `(unique, 0x100006b8, 8)` | `(unique, 0x100000e8, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7ed044` | **INT_ADD** | `(unique, 0x10000aa0, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 131 | `0x7ed044` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100006b8, 8), (unique, 0x10000aa0, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x7ed044` | **PTRSUB** | `(unique, 0x10000e40, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7ed048` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 134 | `0x7ed048` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7ed054` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 136 | `0x7ed054` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7ed054` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7ed054` | **INDIRECT** | `(ram, 0xe2086c, 4)` | `(ram, 0xe2086c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7ed054` | **INDIRECT** | `(ram, 0xe20870, 4)` | `(ram, 0xe20870, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7ed054` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7ed054` | **PTRSUB** | `(unique, 0x100006d0, 8)` | `(unique, 0x100000f8, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7ed054` | **INT_ADD** | `(unique, 0x10000ab0, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 143 | `0x7ed054` | **PTRADD** | `(unique, 0x10000ab8, 8)` | `(unique, 0x100006d0, 8), (unique, 0x10000ab0, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x7ed054` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000ab8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7ed068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000f84, 4)` | Store value to memory address |
| 146 | `0x7ed068` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7ed068` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7ed068` | **INDIRECT** | `(ram, 0xe2086c, 4)` | `(ram, 0xe2086c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7ed068` | **INDIRECT** | `(ram, 0xe20870, 4)` | `(ram, 0xe20870, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7ed068` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7ed068` | **PTRSUB** | `(unique, 0x100006e8, 8)` | `(unique, 0x10000108, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7ed068` | **INT_ADD** | `(unique, 0x10000ac8, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 153 | `0x7ed068` | **PTRADD** | `(unique, 0x10000ad0, 8)` | `(unique, 0x100006e8, 8), (unique, 0x10000ac8, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x7ed068` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000ad0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7ed070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000f80, 4)` | Store value to memory address |
| 156 | `0x7ed070` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7ed070` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7ed070` | **INDIRECT** | `(ram, 0xe2086c, 4)` | `(ram, 0xe2086c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7ed070` | **INDIRECT** | `(ram, 0xe20870, 4)` | `(ram, 0xe20870, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7ed070` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7ed070` | **PTRSUB** | `(unique, 0x10000700, 8)` | `(unique, 0x10000118, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7ed070` | **INT_ADD** | `(unique, 0x10000ae0, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 163 | `0x7ed070` | **PTRADD** | `(unique, 0x10000ae8, 8)` | `(unique, 0x10000700, 8), (unique, 0x10000ae0, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x7ed070` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000ae8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7ed080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5040, 4)` | Store value to memory address |
| 166 | `0x7ed080` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7ed080` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7ed080` | **INDIRECT** | `(ram, 0xe2086c, 4)` | `(ram, 0xe2086c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7ed080` | **INDIRECT** | `(ram, 0xe20870, 4)` | `(ram, 0xe20870, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7ed080` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x7ed080` | **PTRSUB** | `(unique, 0x10000718, 8)` | `(unique, 0x10000168, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x7ed080` | **INT_ADD** | `(unique, 0x10000af8, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 173 | `0x7ed080` | **PTRADD** | `(unique, 0x10000b00, 8)` | `(unique, 0x10000718, 8), (unique, 0x10000af8, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x7ed080` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x10000b00, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7ed084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5060, 4)` | Store value to memory address |
| 176 | `0x7ed084` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7ed084` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7ed084` | **INDIRECT** | `(ram, 0xe2086c, 4)` | `(ram, 0xe2086c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7ed084` | **INDIRECT** | `(ram, 0xe20870, 4)` | `(ram, 0xe20870, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7ed084` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x7ed084` | **PTRSUB** | `(unique, 0x10000730, 8)` | `(unique, 0x10000178, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x7ed084` | **INT_ADD** | `(unique, 0x10000b10, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 183 | `0x7ed084` | **PTRADD** | `(unique, 0x10000b18, 8)` | `(unique, 0x10000730, 8), (unique, 0x10000b10, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x7ed084` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x10000b18, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7ed088` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000f20, 8)` | Load value from memory address |
| 186 | `0x7ed088` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x7ed088` | **PTRSUB** | `(unique, 0x10000b28, 8)` | `(unique, 0x10000400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x7ed088` | **PTRSUB** | `(unique, 0x10000e48, 8)` | `(unique, 0x10000b28, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7ed088` | **PTRSUB** | `(unique, 0x10000f20, 8)` | `(unique, 0x10000fbc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7ed088` | **PTRSUB** | `(unique, 0x10000fbc, 8)` | `(unique, 0x10000e48, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 191 | `0x7ed094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 192 | `0x7ed094` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7ed094` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7ed094` | **INDIRECT** | `(ram, 0xe2086c, 4)` | `(ram, 0xe2086c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7ed094` | **INDIRECT** | `(ram, 0xe20870, 4)` | `(ram, 0xe20870, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7ed094` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x7ed094` | **PTRSUB** | `(unique, 0x10000748, 8)` | `(unique, 0x10000128, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x7ed094` | **INT_ADD** | `(unique, 0x10000b30, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 199 | `0x7ed094` | **PTRADD** | `(unique, 0x10000b38, 8)` | `(unique, 0x10000748, 8), (unique, 0x10000b30, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x7ed094` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000b38, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x7ed098` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 202 | `0x7ed098` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x7ed098` | **PTRSUB** | `(unique, 0x10000b48, 8)` | `(unique, 0x10000410, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x7ed098` | **PTRSUB** | `(unique, 0x10000e50, 8)` | `(unique, 0x10000b48, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x7ed098` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000fc4, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x7ed098` | **PTRSUB** | `(unique, 0x10000fc4, 8)` | `(unique, 0x10000e50, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 207 | `0x7ed0a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 208 | `0x7ed0a4` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7ed0a4` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7ed0a4` | **INDIRECT** | `(ram, 0xe2086c, 4)` | `(ram, 0xe2086c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7ed0a4` | **INDIRECT** | `(ram, 0xe20870, 4)` | `(ram, 0xe20870, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7ed0a4` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x7ed0a4` | **PTRSUB** | `(unique, 0x10000760, 8)` | `(unique, 0x10000138, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x7ed0a4` | **INT_ADD** | `(unique, 0x10000b58, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 215 | `0x7ed0a4` | **PTRADD** | `(unique, 0x10000b60, 8)` | `(unique, 0x10000760, 8), (unique, 0x10000b58, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x7ed0a4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000b60, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x7ed0a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 218 | `0x7ed0a8` | **PTRSUB** | `(unique, 0x10000428, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x7ed0a8` | **PTRSUB** | `(unique, 0x10000b70, 8)` | `(unique, 0x10000428, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x7ed0a8` | **PTRSUB** | `(unique, 0x10000e60, 8)` | `(unique, 0x10000b70, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x7ed0a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000fcc, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x7ed0a8` | **PTRSUB** | `(unique, 0x10000fcc, 8)` | `(unique, 0x10000e60, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 223 | `0x7ed0b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 224 | `0x7ed0b4` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7ed0b4` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7ed0b4` | **INDIRECT** | `(ram, 0xe2086c, 4)` | `(ram, 0xe2086c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7ed0b4` | **INDIRECT** | `(ram, 0xe20870, 4)` | `(ram, 0xe20870, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7ed0b4` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x7ed0b4` | **PTRSUB** | `(unique, 0x10000778, 8)` | `(unique, 0x10000148, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x7ed0b4` | **INT_ADD** | `(unique, 0x10000b80, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 231 | `0x7ed0b4` | **PTRADD** | `(unique, 0x10000b88, 8)` | `(unique, 0x10000778, 8), (unique, 0x10000b80, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x7ed0b4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000b88, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x7ed0b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 234 | `0x7ed0b8` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x7ed0b8` | **PTRSUB** | `(unique, 0x10000b98, 8)` | `(unique, 0x10000440, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x7ed0b8` | **PTRSUB** | `(unique, 0x10000e70, 8)` | `(unique, 0x10000b98, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x7ed0b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000fd4, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x7ed0b8` | **PTRSUB** | `(unique, 0x10000fd4, 8)` | `(unique, 0x10000e70, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 239 | `0x7ed0c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 240 | `0x7ed0c4` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7ed0c4` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7ed0c4` | **INDIRECT** | `(ram, 0xe2086c, 4)` | `(ram, 0xe2086c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7ed0c4` | **INDIRECT** | `(ram, 0xe20870, 4)` | `(ram, 0xe20870, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7ed0c4` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x7ed0c4` | **PTRSUB** | `(unique, 0x10000790, 8)` | `(unique, 0x10000158, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x7ed0c4` | **INT_ADD** | `(unique, 0x10000ba8, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 247 | `0x7ed0c4` | **PTRADD** | `(unique, 0x10000bb0, 8)` | `(unique, 0x10000790, 8), (unique, 0x10000ba8, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x7ed0c4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000bb0, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x7ed0c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 250 | `0x7ed0c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x7ed0d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e80, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 252 | `0x7ed0d4` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7ed0d4` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7ed0d4` | **INDIRECT** | `(ram, 0xe2086c, 4)` | `(ram, 0xe2086c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7ed0d4` | **INDIRECT** | `(ram, 0xe20870, 4)` | `(ram, 0xe20870, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7ed0d4` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x7ed0d4` | **PTRSUB** | `(unique, 0x100007a8, 8)` | `(unique, 0x10000188, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x7ed0d4` | **INT_ADD** | `(unique, 0x10000bc0, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Integer addition |
| 259 | `0x7ed0d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100007a8, 8), (unique, 0x10000bc0, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x7ed0d4` | **PTRSUB** | `(unique, 0x10000e80, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x7ed0d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 262 | `0x7ed0d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x7ed0e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 264 | `0x7ed0e4` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7ed0e4` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7ed0e4` | **INDIRECT** | `(ram, 0xe2086c, 4)` | `(ram, 0xe2086c, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7ed0e4` | **INDIRECT** | `(ram, 0xe20870, 4)` | `(ram, 0xe20870, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7ed0e4` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x7ed0e4` | **PTRSUB** | `(unique, 0x100007c0, 8)` | `(unique, 0x10000198, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x7ed0e4` | **INT_ADD** | `(unique, 0x10000bd0, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Integer addition |
| 271 | `0x7ed0e4` | **PTRADD** | `(unique, 0x10000bd8, 8)` | `(unique, 0x100007c0, 8), (unique, 0x10000bd0, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x7ed0e4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000bd8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x7ed0f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000f84, 4)` | Store value to memory address |
| 274 | `0x7ed0f8` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7ed0f8` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7ed0f8` | **INDIRECT** | `(ram, 0xe2086c, 4)` | `(ram, 0xe2086c, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7ed0f8` | **INDIRECT** | `(ram, 0xe20870, 4)` | `(ram, 0xe20870, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7ed0f8` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x7ed0f8` | **PTRSUB** | `(unique, 0x100007d8, 8)` | `(unique, 0x100001a8, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x7ed0f8` | **INT_ADD** | `(unique, 0x10000be8, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Integer addition |
| 281 | `0x7ed0f8` | **PTRADD** | `(unique, 0x10000bf0, 8)` | `(unique, 0x100007d8, 8), (unique, 0x10000be8, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x7ed0f8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000bf0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x7ed100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000f80, 4)` | Store value to memory address |
| 284 | `0x7ed100` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7ed100` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7ed100` | **INDIRECT** | `(ram, 0xe2086c, 4)` | `(ram, 0xe2086c, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7ed100` | **INDIRECT** | `(ram, 0xe20870, 4)` | `(ram, 0xe20870, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7ed100` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x7ed100` | **PTRSUB** | `(unique, 0x100007f0, 8)` | `(unique, 0x100001b8, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x7ed100` | **INT_ADD** | `(unique, 0x10000c00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Integer addition |
| 291 | `0x7ed100` | **PTRADD** | `(unique, 0x10000c08, 8)` | `(unique, 0x100007f0, 8), (unique, 0x10000c00, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x7ed100` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000c08, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x7ed110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 294 | `0x7ed110` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7ed110` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x7ed110` | **INDIRECT** | `(ram, 0xe2086c, 4)` | `(ram, 0xe2086c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7ed110` | **INDIRECT** | `(ram, 0xe20870, 4)` | `(ram, 0xe20870, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7ed110` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x7ed110` | **PTRSUB** | `(unique, 0x10000808, 8)` | `(unique, 0x10000208, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x7ed110` | **INT_ADD** | `(unique, 0x10000c18, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Integer addition |
| 301 | `0x7ed110` | **PTRADD** | `(unique, 0x10000c20, 8)` | `(unique, 0x10000808, 8), (unique, 0x10000c18, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x7ed110` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x10000c20, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x7ed114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 304 | `0x7ed114` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7ed114` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7ed114` | **INDIRECT** | `(ram, 0xe2086c, 4)` | `(ram, 0xe2086c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7ed114` | **INDIRECT** | `(ram, 0xe20870, 4)` | `(ram, 0xe20870, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7ed114` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x7ed114` | **PTRSUB** | `(unique, 0x10000820, 8)` | `(unique, 0x10000218, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x7ed114` | **INT_ADD** | `(unique, 0x10000c30, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Integer addition |
| 311 | `0x7ed114` | **PTRADD** | `(unique, 0x10000c38, 8)` | `(unique, 0x10000820, 8), (unique, 0x10000c30, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x7ed114` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x10000c38, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x7ed118` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000f40, 8)` | Load value from memory address |
| 314 | `0x7ed118` | **PTRSUB** | `(unique, 0x10000498, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x7ed118` | **PTRSUB** | `(unique, 0x10000c48, 8)` | `(unique, 0x10000498, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x7ed118` | **PTRSUB** | `(unique, 0x10000e88, 8)` | `(unique, 0x10000c48, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x7ed118` | **PTRSUB** | `(unique, 0x10000f40, 8)` | `(unique, 0x10000fdc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x7ed118` | **PTRSUB** | `(unique, 0x10000fdc, 8)` | `(unique, 0x10000e88, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 319 | `0x7ed124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 320 | `0x7ed124` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7ed124` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7ed124` | **INDIRECT** | `(ram, 0xe2086c, 4)` | `(ram, 0xe2086c, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7ed124` | **INDIRECT** | `(ram, 0xe20870, 4)` | `(ram, 0xe20870, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7ed124` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x7ed124` | **PTRSUB** | `(unique, 0x10000838, 8)` | `(unique, 0x100001c8, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x7ed124` | **INT_ADD** | `(unique, 0x10000c50, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Integer addition |
| 327 | `0x7ed124` | **PTRADD** | `(unique, 0x10000c58, 8)` | `(unique, 0x10000838, 8), (unique, 0x10000c50, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 328 | `0x7ed124` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000c58, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x7ed128` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 330 | `0x7ed128` | **PTRSUB** | `(unique, 0x100004a8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x7ed128` | **PTRSUB** | `(unique, 0x10000c68, 8)` | `(unique, 0x100004a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x7ed128` | **PTRSUB** | `(unique, 0x10000e90, 8)` | `(unique, 0x10000c68, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x7ed128` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000fe4, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x7ed128` | **PTRSUB** | `(unique, 0x10000fe4, 8)` | `(unique, 0x10000e90, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 335 | `0x7ed134` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 336 | `0x7ed134` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7ed134` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7ed134` | **INDIRECT** | `(ram, 0xe2086c, 4)` | `(ram, 0xe2086c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7ed134` | **INDIRECT** | `(ram, 0xe20870, 4)` | `(ram, 0xe20870, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7ed134` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x7ed134` | **PTRSUB** | `(unique, 0x10000850, 8)` | `(unique, 0x100001d8, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x7ed134` | **INT_ADD** | `(unique, 0x10000c78, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Integer addition |
| 343 | `0x7ed134` | **PTRADD** | `(unique, 0x10000c80, 8)` | `(unique, 0x10000850, 8), (unique, 0x10000c78, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 344 | `0x7ed134` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000c80, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x7ed138` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 346 | `0x7ed138` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x7ed138` | **PTRSUB** | `(unique, 0x10000c90, 8)` | `(unique, 0x100004c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x7ed138` | **PTRSUB** | `(unique, 0x10000ea0, 8)` | `(unique, 0x10000c90, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x7ed138` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000fec, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x7ed138` | **PTRSUB** | `(unique, 0x10000fec, 8)` | `(unique, 0x10000ea0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 351 | `0x7ed144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 352 | `0x7ed144` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7ed144` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7ed144` | **INDIRECT** | `(ram, 0xe2086c, 4)` | `(ram, 0xe2086c, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7ed144` | **INDIRECT** | `(ram, 0xe20870, 4)` | `(ram, 0xe20870, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7ed144` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x7ed144` | **PTRSUB** | `(unique, 0x10000868, 8)` | `(unique, 0x100001e8, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x7ed144` | **INT_ADD** | `(unique, 0x10000ca0, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Integer addition |
| 359 | `0x7ed144` | **PTRADD** | `(unique, 0x10000ca8, 8)` | `(unique, 0x10000868, 8), (unique, 0x10000ca0, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 360 | `0x7ed144` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000ca8, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x7ed148` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 362 | `0x7ed148` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x7ed148` | **PTRSUB** | `(unique, 0x10000cb8, 8)` | `(unique, 0x100004d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x7ed148` | **PTRSUB** | `(unique, 0x10000eb0, 8)` | `(unique, 0x10000cb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x7ed148` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ff4, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x7ed148` | **PTRSUB** | `(unique, 0x10000ff4, 8)` | `(unique, 0x10000eb0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 367 | `0x7ed154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 368 | `0x7ed154` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7ed154` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7ed154` | **INDIRECT** | `(ram, 0xe2086c, 4)` | `(ram, 0xe2086c, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7ed154` | **INDIRECT** | `(ram, 0xe20870, 4)` | `(ram, 0xe20870, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7ed154` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x7ed154` | **PTRSUB** | `(unique, 0x10000880, 8)` | `(unique, 0x100001f8, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x7ed154` | **INT_ADD** | `(unique, 0x10000cc8, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Integer addition |
| 375 | `0x7ed154` | **PTRADD** | `(unique, 0x10000cd0, 8)` | `(unique, 0x10000880, 8), (unique, 0x10000cc8, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 376 | `0x7ed154` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000cd0, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x7ed158` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100004f0, 8)` | Load value from memory address |
| 378 | `0x7ed158` | **PTRSUB** | `(unique, 0x100004f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x7ed164` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ec0, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 380 | `0x7ed164` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7ed164` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7ed164` | **INDIRECT** | `(ram, 0xe2086c, 4)` | `(ram, 0xe2086c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7ed164` | **INDIRECT** | `(ram, 0xe20870, 4)` | `(ram, 0xe20870, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x7ed164` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x7ed164` | **PTRSUB** | `(unique, 0x10000898, 8)` | `(unique, 0x10000228, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x7ed164` | **INT_ADD** | `(unique, 0x10000ce0, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Integer addition |
| 387 | `0x7ed164` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000898, 8), (unique, 0x10000ce0, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 388 | `0x7ed164` | **PTRSUB** | `(unique, 0x10000ec0, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x7ed168` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 390 | `0x7ed168` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x7ed174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 392 | `0x7ed174` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x7ed174` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x7ed174` | **INDIRECT** | `(ram, 0xe2086c, 4)` | `(ram, 0xe2086c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x7ed174` | **INDIRECT** | `(ram, 0xe20870, 4)` | `(ram, 0xe20870, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x7ed174` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x7ed174` | **PTRSUB** | `(unique, 0x100008b0, 8)` | `(unique, 0x10000238, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x7ed174` | **INT_ADD** | `(unique, 0x10000cf0, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Integer addition |
| 399 | `0x7ed174` | **PTRADD** | `(unique, 0x10000cf8, 8)` | `(unique, 0x100008b0, 8), (unique, 0x10000cf0, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 400 | `0x7ed174` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000cf8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x7ed180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000f84, 4)` | Store value to memory address |
| 402 | `0x7ed180` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7ed180` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7ed180` | **INDIRECT** | `(ram, 0xe2086c, 4)` | `(ram, 0xe2086c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7ed180` | **INDIRECT** | `(ram, 0xe20870, 4)` | `(ram, 0xe20870, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7ed180` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x7ed180` | **PTRSUB** | `(unique, 0x100008c8, 8)` | `(unique, 0x10000248, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x7ed180` | **INT_ADD** | `(unique, 0x10000d08, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Integer addition |
| 409 | `0x7ed180` | **PTRADD** | `(unique, 0x10000d10, 8)` | `(unique, 0x100008c8, 8), (unique, 0x10000d08, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 410 | `0x7ed180` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000d10, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x7ed194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000f80, 4)` | Store value to memory address |
| 412 | `0x7ed194` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x7ed194` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7ed194` | **INDIRECT** | `(ram, 0xe2086c, 4)` | `(ram, 0xe2086c, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7ed194` | **INDIRECT** | `(ram, 0xe20870, 4)` | `(ram, 0xe20870, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7ed194` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x7ed194` | **PTRSUB** | `(unique, 0x100008e0, 8)` | `(unique, 0x10000258, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x7ed194` | **INT_ADD** | `(unique, 0x10000d20, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Integer addition |
| 419 | `0x7ed194` | **PTRADD** | `(unique, 0x10000d28, 8)` | `(unique, 0x100008e0, 8), (unique, 0x10000d20, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 420 | `0x7ed194` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000d28, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x7ed198` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5080, 4)` | Store value to memory address |
| 422 | `0x7ed198` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x7ed198` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x7ed198` | **INDIRECT** | `(ram, 0xe2086c, 4)` | `(ram, 0xe2086c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x7ed198` | **INDIRECT** | `(ram, 0xe20870, 4)` | `(ram, 0xe20870, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x7ed198` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x7ed198` | **PTRSUB** | `(unique, 0x100008f8, 8)` | `(unique, 0x100002a8, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x7ed198` | **INT_ADD** | `(unique, 0x10000d38, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Integer addition |
| 429 | `0x7ed198` | **PTRADD** | `(unique, 0x10000d40, 8)` | `(unique, 0x100008f8, 8), (unique, 0x10000d38, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 430 | `0x7ed198` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x10000d40, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x7ed19c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 432 | `0x7ed19c` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7ed19c` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7ed19c` | **INDIRECT** | `(ram, 0xe2086c, 4)` | `(ram, 0xe2086c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x7ed19c` | **INDIRECT** | `(ram, 0xe20870, 4)` | `(ram, 0xe20870, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7ed19c` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x7ed19c` | **PTRSUB** | `(unique, 0x10000910, 8)` | `(unique, 0x100002b8, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x7ed19c` | **INT_ADD** | `(unique, 0x10000d50, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Integer addition |
| 439 | `0x7ed19c` | **PTRADD** | `(unique, 0x10000d58, 8)` | `(unique, 0x10000910, 8), (unique, 0x10000d50, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 440 | `0x7ed19c` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x10000d58, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x7ed1a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000f60, 8)` | Load value from memory address |
| 442 | `0x7ed1a0` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x7ed1a0` | **PTRSUB** | `(unique, 0x10000d68, 8)` | `(unique, 0x10000530, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x7ed1a0` | **PTRSUB** | `(unique, 0x10000ec8, 8)` | `(unique, 0x10000d68, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x7ed1a0` | **PTRSUB** | `(unique, 0x10000f60, 8)` | `(unique, 0x10000ffc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x7ed1a0` | **PTRSUB** | `(unique, 0x10000ffc, 8)` | `(unique, 0x10000ec8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 447 | `0x7ed1b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 448 | `0x7ed1b0` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x7ed1b0` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x7ed1b0` | **INDIRECT** | `(ram, 0xe2086c, 4)` | `(ram, 0xe2086c, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x7ed1b0` | **INDIRECT** | `(ram, 0xe20870, 4)` | `(ram, 0xe20870, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7ed1b0` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x7ed1b0` | **PTRSUB** | `(unique, 0x10000928, 8)` | `(unique, 0x10000268, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x7ed1b0` | **INT_ADD** | `(unique, 0x10000d70, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Integer addition |
| 455 | `0x7ed1b0` | **PTRADD** | `(unique, 0x10000d78, 8)` | `(unique, 0x10000928, 8), (unique, 0x10000d70, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 456 | `0x7ed1b0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000d78, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x7ed1b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 458 | `0x7ed1b4` | **PTRSUB** | `(unique, 0x10000540, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x7ed1b4` | **PTRSUB** | `(unique, 0x10000d88, 8)` | `(unique, 0x10000540, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x7ed1b4` | **PTRSUB** | `(unique, 0x10000ed0, 8)` | `(unique, 0x10000d88, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x7ed1b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001004, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x7ed1b4` | **PTRSUB** | `(unique, 0x10001004, 8)` | `(unique, 0x10000ed0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 463 | `0x7ed1c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 464 | `0x7ed1c4` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x7ed1c4` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x7ed1c4` | **INDIRECT** | `(ram, 0xe2086c, 4)` | `(ram, 0xe2086c, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x7ed1c4` | **INDIRECT** | `(ram, 0xe20870, 4)` | `(ram, 0xe20870, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x7ed1c4` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x7ed1c4` | **PTRSUB** | `(unique, 0x10000940, 8)` | `(unique, 0x10000278, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x7ed1c4` | **INT_ADD** | `(unique, 0x10000d98, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Integer addition |
| 471 | `0x7ed1c4` | **PTRADD** | `(unique, 0x10000da0, 8)` | `(unique, 0x10000940, 8), (unique, 0x10000d98, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 472 | `0x7ed1c4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000da0, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x7ed1c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 474 | `0x7ed1c8` | **PTRSUB** | `(unique, 0x10000558, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x7ed1c8` | **PTRSUB** | `(unique, 0x10000db0, 8)` | `(unique, 0x10000558, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x7ed1c8` | **PTRSUB** | `(unique, 0x10000ee0, 8)` | `(unique, 0x10000db0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x7ed1c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000100c, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x7ed1c8` | **PTRSUB** | `(unique, 0x1000100c, 8)` | `(unique, 0x10000ee0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 479 | `0x7ed1d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 480 | `0x7ed1d4` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x7ed1d4` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x7ed1d4` | **INDIRECT** | `(ram, 0xe20870, 4)` | `(ram, 0xe20870, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x7ed1d4` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x7ed1d4` | **PTRSUB** | `(unique, 0x10000958, 8)` | `(unique, 0x10000288, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x7ed1d4` | **INT_ADD** | `(unique, 0x10000dc0, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Integer addition |
| 486 | `0x7ed1d4` | **PTRADD** | `(unique, 0x10000dc8, 8)` | `(unique, 0x10000958, 8), (unique, 0x10000dc0, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 487 | `0x7ed1d4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000dc8, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x7ed1dc` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0xe20870, 4)` | Sign-extend integer to a larger bit-width |
| 489 | `0x7ed1e4` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x10000022, 2), (const, 0x1, 2)` | Integer addition |
| 490 | `0x7ed1e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 491 | `0x7ed1e8` | **PTRSUB** | `(unique, 0x10000570, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x7ed1e8` | **PTRSUB** | `(unique, 0x10000dd8, 8)` | `(unique, 0x10000570, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x7ed1e8` | **PTRSUB** | `(unique, 0x10000ef0, 8)` | `(unique, 0x10000dd8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x7ed1e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001014, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x7ed1e8` | **PTRSUB** | `(unique, 0x10001014, 8)` | `(unique, 0x10000ef0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 496 | `0x7ed1f0` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x7ed1f0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100002c8, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 498 | `0x7ed1f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 499 | `0x7ed1f4` | **SUBPIECE** | `(unique, 0x10000022, 2)` | `(ram, 0xe2086c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 500 | `0x7ed1f4` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x7ed1f4` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x7ed1f4` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x7ed1f4` | **INT_ADD** | `(unique, 0x10000968, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 504 | `0x7ed1f4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100002d8, 8), (unique, 0x10000968, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 505 | `0x7ed1f8` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x10000022, 2), (const, 0x3, 2)` | Integer addition |
| 506 | `0x7ed1fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 507 | `0x7ed1fc` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x7ed1fc` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x7ed1fc` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x7ed1fc` | **INT_ADD** | `(unique, 0x10000978, 8)` | `(register, 0x4050, 8), (const, 0x3, 8)` | Integer addition |
| 511 | `0x7ed1fc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100002f8, 8), (unique, 0x10000978, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 512 | `0x7ed200` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x10000022, 2), (const, 0x2, 2)` | Integer addition |
| 513 | `0x7ed204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 514 | `0x7ed204` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x7ed204` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x7ed204` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x7ed204` | **INT_ADD** | `(unique, 0x10000988, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer addition |
| 518 | `0x7ed204` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100002e8, 8), (unique, 0x10000988, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 519 | `0x7ed208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 520 | `0x7ed208` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x7ed208` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x7ed208` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x7ed208` | **INT_ADD** | `(unique, 0x10000998, 8)` | `(register, 0x4050, 8), (const, 0x5, 8)` | Integer addition |
| 524 | `0x7ed208` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000318, 8), (unique, 0x10000998, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 525 | `0x7ed210` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe20870, 4), (const, 0x6, 4)` | Integer addition |
| 526 | `0x7ed214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x10000022, 2)` | Store value to memory address |
| 527 | `0x7ed214` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x7ed214` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x7ed218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000022, 2)` | Store value to memory address |
| 530 | `0x7ed218` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x7ed218` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x7ed218` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x7ed218` | **INT_ADD** | `(unique, 0x100009a8, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer addition |
| 534 | `0x7ed218` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000308, 8), (unique, 0x100009a8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 535 | `0x7ed234` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe2086c, 4), (const, 0x4, 4)` | Integer addition |
| 536 | `0x7ed238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 537 | `0x7ed238` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x7ed238` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x7ed238` | **INDIRECT** | `(ram, 0xe20870, 4)` | `(unique, 0x22f00, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x7ed238` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x7ed238` | **PTRSUB** | `(unique, 0x100009c0, 8)` | `(unique, 0x10000298, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x7ed238` | **INT_ADD** | `(unique, 0x10000de8, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Integer addition |
| 543 | `0x7ed238` | **PTRADD** | `(unique, 0x10000df0, 8)` | `(unique, 0x100009c0, 8), (unique, 0x10000de8, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 544 | `0x7ed238` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000df0, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x7ed240` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0xfffffffc, 4), (ram, 0xe2086c, 4)` | Signed integer less-than (<) |
| 546 | `0x7ed240` | **CBRANCH** | `` | `(ram, 0x7ed27c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 547 | `0x7ed240` | **COPY** | `(unique, 0x10000f8c, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 548 | `0x7ed248` | **CBRANCH** | `` | `(ram, 0x7ed27c, 1), (unique, 0x10000035, 1)` | Conditional branch based on boolean condition |
| 549 | `0x7ed248` | **INT_SLESS** | `(unique, 0x1000002e, 1)` | `(const, 0xff4, 8), (register, 0x4050, 8)` | Signed integer less-than (<) |
| 550 | `0x7ed248` | **INT_SLESS** | `(unique, 0x1000002f, 1)` | `(const, 0x7f8, 4), (ram, 0xe2086c, 4)` | Signed integer less-than (<) |
| 551 | `0x7ed248` | **BOOL_OR** | `(unique, 0x10000035, 1)` | `(unique, 0x1000002e, 1), (unique, 0x1000002f, 1)` | Boolean OR |
| 552 | `0x7ed248` | **COPY** | `(unique, 0x10000f90, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 553 | `0x7ed254` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8)` | Direct function call |
| 554 | `0x7ed254` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x7ed254` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x7ed254` | **INDIRECT** | `(ram, 0xe2086c, 4)` | `(unique, 0x10000f88, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x7ed254` | **INDIRECT** | `(ram, 0xe20870, 4)` | `(ram, 0xe20870, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x7ed254` | **COPY** | `(unique, 0x10000f88, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 559 | `0x7ed270` | **CALL** | `` | `(ram, 0x31f760, 8), (const, 0x3, 4), (unique, 0x10000050, 8), (ram, 0...` | Direct function call |
| 560 | `0x7ed270` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x7ed270` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x7ed270` | **INDIRECT** | `(ram, 0xe2086c, 4)` | `(ram, 0xe2086c, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x7ed270` | **INDIRECT** | `(ram, 0xe20870, 4)` | `(ram, 0xe20870, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x7ed270` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x7ed270` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x7ed270` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0x10000048, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x7ed274` | **COPY** | `(ram, 0xe2086c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 568 | `0x7ed278` | **COPY** | `(ram, 0xe20870, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 569 | `0x7ed278` | **COPY** | `(unique, 0x10000f94, 4)` | `(ram, 0xe2086c, 4)` | Direct copy/assignment of a value |
| 570 | `0x7ed27c` | **MULTIEQUAL** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (ram, 0xe20864, 4), (ram, 0xe20864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x7ed27c` | **MULTIEQUAL** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (ram, 0xe20868, 4), (ram, 0xe20868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x7ed27c` | **MULTIEQUAL** | `(unique, 0x10000f98, 4)` | `(unique, 0x10000f8c, 4), (unique, 0x10000f90, 4), (unique, 0x10000f94...` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x7ed27c` | **MULTIEQUAL** | `(ram, 0xe20870, 4)` | `(ram, 0xe20870, 4), (ram, 0xe20870, 4), (ram, 0xe20870, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x7ed27c` | **COPY** | `(ram, 0xe2086c, 4)` | `(unique, 0x10000f98, 4)` | Direct copy/assignment of a value |
| 575 | `0x7ed288` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 576 | `0x7ed288` | **COPY** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 577 | `0x7ed288` | **COPY** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 578 | `0x7ed288` | **COPY** | `(ram, 0xe2086c, 4)` | `(ram, 0xe2086c, 4)` | Direct copy/assignment of a value |
| 579 | `0x7ed288` | **COPY** | `(ram, 0xe20870, 4)` | `(ram, 0xe20870, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_OR | Boolean OR |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar5 | (unique, 0x10000f84, 4) | ? | — | 87 | 1698 | 1611 |
| fVar4 | (unique, 0x10000f80, 4) | ? | — | 97 | 1697 | 1600 |
| lVar7 | (register, 0x4050, 8) | ? | — | 492 | 1510 | 1018 |
| lVar6 | (register, 0x4048, 8) | ? | — | 32 | 1646 | 1614 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 599 | 1701 | 1102 |
| iVar1 | (unique, 0x10000f8c, 4) | ? | — | 1157 | 1700 | 543 |
| iVar1 | (unique, 0x10000f90, 4) | ? | — | 1157 | 1701 | 544 |
| iVar1 | (unique, 0x10000f94, 4) | ? | — | 1157 | 1702 | 545 |
| iVar1 | (unique, 0x10000f98, 4) | ? | — | 1157 | 1703 | 546 |
| RVar3 | (unique, 0x10000022, 2) | ? | — | 498 | 977 | 479 |
| uVar2 | (unique, 0x4a100, 1) | ? | — | 503 | 608 | 105 |
| rgba | (register, 0x4008, 8) | ? | — | 1310 | 1375 | 65 |
| Rectangle | (register, 0x4000, 8) | ? | — | 1302 | 1361 | 59 |
| tv1 | (register, 0x5020, 4) | ? | — | 107 | 107 | 0 |
| tu1 | (register, 0x5000, 4) | ? | — | 104 | 104 | 0 |
| tv2 | (register, 0x5060, 4) | ? | — | 224 | 224 | 0 |
| tu2 | (register, 0x5040, 4) | ? | — | 221 | 221 | 0 |
| tv3 | (register, 0x50a0, 4) | ? | — | 444 | 444 | 0 |
| tu3 | (register, 0x5080, 4) | ? | — | 441 | 441 | 0 |
| tv4 | (register, 0x50e0, 4) | ? | — | 336 | 336 | 0 |
| tu4 | (register, 0x50c0, 4) | ? | — | 333 | 333 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| rgba | CRGBA * | 1 |
| Rectangle | CRect * | 1 |
| tv1 | float | 1 |
| tu1 | float | 1 |
| tv2 | float | 1 |
| tu2 | float | 1 |
| tv3 | float | 1 |
| tu3 | float | 1 |
| tv4 | float | 1 |
| tu4 | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x10000f98, 4) | 0x7ed27c | COPY@0x7ed27c |

### SSA Def-Use Graph

Nodes: 21 | Edges: 111

## Decompiler AST

Nodes: 1165 | Edges: 1164

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ecf5c | — |
| block_1 | BlockNode | B1 | 0x7ed244 | — |
| block_2 | BlockNode | B2 | 0x7ed24c | — |
| block_3 | BlockNode | B3 | 0x7ed27c | — |
| stmt_0 | StmtNode | assignment | 0x7ecf80 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0xe2086c, 4) | — | — |
| stmt_2 | StmtNode | load | 0x7ecf88 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000328, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7ecf88 | 2 |
| expr_5 | ExprNode | (unique, 0x10000328, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7ecf98 | 3 |
| expr_7 | ExprNode | (unique, 0x10000038, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7ecf98 | 4 |
| expr_9 | ExprNode | (unique, 0x100005c8, 8) (unique, 0x10000038, 8), (const, 0x12000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7ecf98 | 5 |
| expr_11 | ExprNode | (unique, 0x23a00, 8) (unique, 0x100005c8, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_12 | StmtNode | store | 0x7ecf9c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7ecf9c | 7 |
| expr_15 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x34, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7ecf9c | 8 |
| expr_17 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x34, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7ecf9c | 9 |
| expr_19 | ExprNode | (ram, 0xe2086c, 4) (ram, 0xe2086c, 4), (const, 0x34, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7ecf9c | 10 |
| expr_21 | ExprNode | (ram, 0xe20870, 4) (ram, 0xe20870, 4), (const, 0x34, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7ecf9c | 11 |
| expr_23 | ExprNode | (unique, 0x10000e00, 8) (unique, 0x23a00, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7ecf9c | 12 |
| expr_25 | ExprNode | (unique, 0x10000f84, 4) (ram, 0xe20868, 4) | — | — |
| stmt_26 | StmtNode | load | 0x7ecfa0 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7ecfa0 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_30 | StmtNode | store | 0x7ecfb0 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7ecfb0 | 16 |
| expr_33 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x44, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7ecfb0 | 17 |
| expr_35 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x44, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7ecfb0 | 18 |
| expr_37 | ExprNode | (ram, 0xe2086c, 4) (ram, 0xe2086c, 4), (const, 0x44, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7ecfb0 | 19 |
| expr_39 | ExprNode | (ram, 0xe20870, 4) (ram, 0xe20870, 4), (const, 0x44, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7ecfb0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000058, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7ecfb0 | 21 |
| expr_43 | ExprNode | (unique, 0x100005e0, 8) (unique, 0x10000058, 8), (const, 0x12000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7ecfb0 | 22 |
| expr_45 | ExprNode | (unique, 0x100009d8, 8) (unique, 0x100005e0, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_46 | StmtNode | assignment | 0x7ecfb0 | 23 |
| expr_47 | ExprNode | (unique, 0xe300, 8) (unique, 0x100009d8, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7ecfb0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000f80, 4) (ram, 0xe20864, 4) | — | — |
| stmt_50 | StmtNode | store | 0x7ecfcc | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000f84, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7ecfcc | 26 |
| expr_53 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x57, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7ecfcc | 27 |
| expr_55 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x57, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7ecfcc | 28 |
| expr_57 | ExprNode | (ram, 0xe2086c, 4) (ram, 0xe2086c, 4), (const, 0x57, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7ecfcc | 29 |
| expr_59 | ExprNode | (ram, 0xe20870, 4) (ram, 0xe20870, 4), (const, 0x57, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7ecfcc | 30 |
| expr_61 | ExprNode | (unique, 0x10000068, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7ecfcc | 31 |
| expr_63 | ExprNode | (unique, 0x100005f8, 8) (unique, 0x10000068, 8), (const, 0x12000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7ecfcc | 32 |
| expr_65 | ExprNode | (unique, 0x100009e8, 8) (unique, 0x100005f8, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_66 | StmtNode | assignment | 0x7ecfcc | 33 |
| expr_67 | ExprNode | (unique, 0xe300, 8) (unique, 0x100009e8, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | store | 0x7ecfd8 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000f80, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7ecfd8 | 35 |
| expr_71 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x61, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7ecfd8 | 36 |
| expr_73 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x61, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7ecfd8 | 37 |
| expr_75 | ExprNode | (ram, 0xe2086c, 4) (ram, 0xe2086c, 4), (const, 0x61, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7ecfd8 | 38 |
| expr_77 | ExprNode | (ram, 0xe20870, 4) (ram, 0xe20870, 4), (const, 0x61, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7ecfd8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000078, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7ecfd8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000610, 8) (unique, 0x10000078, 8), (const, 0x12000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7ecfd8 | 41 |
| expr_83 | ExprNode | (unique, 0x100009f8, 8) (unique, 0x10000610, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_84 | StmtNode | assignment | 0x7ecfd8 | 42 |
| expr_85 | ExprNode | (unique, 0xe300, 8) (unique, 0x100009f8, 8), (const, 0xc, 8) | — | — |
| stmt_86 | StmtNode | store | 0x7ecfe4 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7ecfe4 | 44 |
| expr_89 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x68, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7ecfe4 | 45 |
| expr_91 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x68, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7ecfe4 | 46 |
| expr_93 | ExprNode | (ram, 0xe2086c, 4) (ram, 0xe2086c, 4), (const, 0x68, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7ecfe4 | 47 |
| expr_95 | ExprNode | (ram, 0xe20870, 4) (ram, 0xe20870, 4), (const, 0x68, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7ecfe4 | 48 |
| expr_97 | ExprNode | (unique, 0x100000c8, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7ecfe4 | 49 |
| expr_99 | ExprNode | (unique, 0x10000628, 8) (unique, 0x100000c8, 8), (const, 0x12000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7ecfe4 | 50 |
| expr_101 | ExprNode | (unique, 0x10000a08, 8) (unique, 0x10000628, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_102 | StmtNode | assignment | 0x7ecfe4 | 51 |
| expr_103 | ExprNode | (unique, 0x284300, 8) (unique, 0x10000a08, 8), (const, 0x14, 8) | — | — |
| stmt_104 | StmtNode | store | 0x7ecfe8 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7ecfe8 | 53 |
| expr_107 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x6b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7ecfe8 | 54 |
| expr_109 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x6b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7ecfe8 | 55 |
| expr_111 | ExprNode | (ram, 0xe2086c, 4) (ram, 0xe2086c, 4), (const, 0x6b, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7ecfe8 | 56 |
| expr_113 | ExprNode | (ram, 0xe20870, 4) (ram, 0xe20870, 4), (const, 0x6b, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7ecfe8 | 57 |
| expr_115 | ExprNode | (unique, 0x100000d8, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7ecfe8 | 58 |
| expr_117 | ExprNode | (unique, 0x10000640, 8) (unique, 0x100000d8, 8), (const, 0x12000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7ecfe8 | 59 |
| expr_119 | ExprNode | (unique, 0x10000a18, 8) (unique, 0x10000640, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_120 | StmtNode | assignment | 0x7ecfe8 | 60 |
| expr_121 | ExprNode | (unique, 0x284300, 8) (unique, 0x10000a18, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | load | 0x7ecfec | 61 |
| expr_123 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000f00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7ecfec | 62 |
| expr_125 | ExprNode | (unique, 0x10000368, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7ecfec | 63 |
| expr_127 | ExprNode | (unique, 0x10000a28, 8) (unique, 0x10000368, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7ecfec | 64 |
| expr_129 | ExprNode | (unique, 0x10000e08, 8) (unique, 0x10000a28, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7ecfec | 65 |
| expr_131 | ExprNode | (unique, 0x10000f00, 8) (unique, 0x10000f9c, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7ecfec | 66 |
| expr_133 | ExprNode | (unique, 0x10000f9c, 8) (unique, 0x10000e08, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | store | 0x7ecffc | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x7ecffc | 68 |
| expr_137 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x79, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7ecffc | 69 |
| expr_139 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x79, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7ecffc | 70 |
| expr_141 | ExprNode | (ram, 0xe2086c, 4) (ram, 0xe2086c, 4), (const, 0x79, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7ecffc | 71 |
| expr_143 | ExprNode | (ram, 0xe20870, 4) (ram, 0xe20870, 4), (const, 0x79, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7ecffc | 72 |
| expr_145 | ExprNode | (unique, 0x10000088, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7ecffc | 73 |
| expr_147 | ExprNode | (unique, 0x10000658, 8) (unique, 0x10000088, 8), (const, 0x12000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7ecffc | 74 |
| expr_149 | ExprNode | (unique, 0x10000a30, 8) (unique, 0x10000658, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_150 | StmtNode | assignment | 0x7ecffc | 75 |
| expr_151 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000a30, 8), (const, 0x10, 8) | — | — |
| stmt_152 | StmtNode | load | 0x7ed000 | 76 |
| expr_153 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7ed000 | 77 |
| expr_155 | ExprNode | (unique, 0x10000378, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7ed000 | 78 |
| expr_157 | ExprNode | (unique, 0x10000a40, 8) (unique, 0x10000378, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7ed000 | 79 |
| expr_159 | ExprNode | (unique, 0x10000e10, 8) (unique, 0x10000a40, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7ed000 | 80 |
| expr_161 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000fa4, 8), (const, 0x1, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7ed000 | 81 |
| expr_163 | ExprNode | (unique, 0x10000fa4, 8) (unique, 0x10000e10, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | store | 0x7ed010 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x7ed010 | 83 |
| expr_167 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x89, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7ed010 | 84 |
| expr_169 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x89, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7ed010 | 85 |
| expr_171 | ExprNode | (ram, 0xe2086c, 4) (ram, 0xe2086c, 4), (const, 0x89, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7ed010 | 86 |
| expr_173 | ExprNode | (ram, 0xe20870, 4) (ram, 0xe20870, 4), (const, 0x89, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7ed010 | 87 |
| expr_175 | ExprNode | (unique, 0x10000098, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7ed010 | 88 |
| expr_177 | ExprNode | (unique, 0x10000670, 8) (unique, 0x10000098, 8), (const, 0x12000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7ed010 | 89 |
| expr_179 | ExprNode | (unique, 0x10000a50, 8) (unique, 0x10000670, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_180 | StmtNode | assignment | 0x7ed010 | 90 |
| expr_181 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000a50, 8), (const, 0x11, 8) | — | — |
| stmt_182 | StmtNode | load | 0x7ed014 | 91 |
| expr_183 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7ed014 | 92 |
| expr_185 | ExprNode | (unique, 0x10000390, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7ed014 | 93 |
| expr_187 | ExprNode | (unique, 0x10000a60, 8) (unique, 0x10000390, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7ed014 | 94 |
| expr_189 | ExprNode | (unique, 0x10000e20, 8) (unique, 0x10000a60, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7ed014 | 95 |
| expr_191 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000fac, 8), (const, 0x2, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7ed014 | 96 |
| expr_193 | ExprNode | (unique, 0x10000fac, 8) (unique, 0x10000e20, 8), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | store | 0x7ed024 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x7ed024 | 98 |
| expr_197 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x97, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7ed024 | 99 |
| expr_199 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x97, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7ed024 | 100 |
| expr_201 | ExprNode | (ram, 0xe2086c, 4) (ram, 0xe2086c, 4), (const, 0x97, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7ed024 | 101 |
| expr_203 | ExprNode | (ram, 0xe20870, 4) (ram, 0xe20870, 4), (const, 0x97, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7ed024 | 102 |
| expr_205 | ExprNode | (unique, 0x100000a8, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7ed024 | 103 |
| expr_207 | ExprNode | (unique, 0x10000688, 8) (unique, 0x100000a8, 8), (const, 0x12000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7ed024 | 104 |
| expr_209 | ExprNode | (unique, 0x10000a70, 8) (unique, 0x10000688, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_210 | StmtNode | assignment | 0x7ed024 | 105 |
| expr_211 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000a70, 8), (const, 0x12, 8) | — | — |
| stmt_212 | StmtNode | load | 0x7ed028 | 106 |
| expr_213 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7ed028 | 107 |
| expr_215 | ExprNode | (unique, 0x100003a8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7ed028 | 108 |
| expr_217 | ExprNode | (unique, 0x10000a80, 8) (unique, 0x100003a8, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7ed028 | 109 |
| expr_219 | ExprNode | (unique, 0x10000e30, 8) (unique, 0x10000a80, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7ed028 | 110 |
| expr_221 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000fb4, 8), (const, 0x3, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7ed028 | 111 |
| expr_223 | ExprNode | (unique, 0x10000fb4, 8) (unique, 0x10000e30, 8), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | store | 0x7ed034 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x7ed034 | 113 |
| expr_227 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0xa4, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7ed034 | 114 |
| expr_229 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0xa4, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7ed034 | 115 |
| expr_231 | ExprNode | (ram, 0xe2086c, 4) (ram, 0xe2086c, 4), (const, 0xa4, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7ed034 | 116 |
| expr_233 | ExprNode | (ram, 0xe20870, 4) (ram, 0xe20870, 4), (const, 0xa4, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7ed034 | 117 |
| expr_235 | ExprNode | (unique, 0x100000b8, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7ed034 | 118 |
| expr_237 | ExprNode | (unique, 0x100006a0, 8) (unique, 0x100000b8, 8), (const, 0x12000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7ed034 | 119 |
| expr_239 | ExprNode | (unique, 0x10000a90, 8) (unique, 0x100006a0, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_240 | StmtNode | assignment | 0x7ed034 | 120 |
| expr_241 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000a90, 8), (const, 0x13, 8) | — | — |
| stmt_242 | StmtNode | load | 0x7ed038 | 121 |
| expr_243 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7ed038 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | store | 0x7ed044 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000e40, 8), (unique, 0x48f00, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7ed044 | 124 |
| expr_249 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0xb1, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7ed044 | 125 |
| expr_251 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0xb1, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7ed044 | 126 |
| expr_253 | ExprNode | (ram, 0xe2086c, 4) (ram, 0xe2086c, 4), (const, 0xb1, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7ed044 | 127 |
| expr_255 | ExprNode | (ram, 0xe20870, 4) (ram, 0xe20870, 4), (const, 0xb1, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7ed044 | 128 |
| expr_257 | ExprNode | (unique, 0x100000e8, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7ed044 | 129 |
| expr_259 | ExprNode | (unique, 0x100006b8, 8) (unique, 0x100000e8, 8), (const, 0x12000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7ed044 | 130 |
| expr_261 | ExprNode | (unique, 0x10000aa0, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7ed044 | 131 |
| expr_263 | ExprNode | (unique, 0xe300, 8) (unique, 0x100006b8, 8), (unique, 0x10000aa0, 8), (const,... | — | — |
| stmt_264 | StmtNode | assignment | 0x7ed044 | 132 |
| expr_265 | ExprNode | (unique, 0x10000e40, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | load | 0x7ed048 | 133 |
| expr_267 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7ed048 | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_270 | StmtNode | store | 0x7ed054 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7ed054 | 136 |
| expr_273 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0xbe, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7ed054 | 137 |
| expr_275 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0xbe, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7ed054 | 138 |
| expr_277 | ExprNode | (ram, 0xe2086c, 4) (ram, 0xe2086c, 4), (const, 0xbe, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7ed054 | 139 |
| expr_279 | ExprNode | (ram, 0xe20870, 4) (ram, 0xe20870, 4), (const, 0xbe, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7ed054 | 140 |
| expr_281 | ExprNode | (unique, 0x100000f8, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7ed054 | 141 |
| expr_283 | ExprNode | (unique, 0x100006d0, 8) (unique, 0x100000f8, 8), (const, 0x12000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7ed054 | 142 |
| expr_285 | ExprNode | (unique, 0x10000ab0, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7ed054 | 143 |
| expr_287 | ExprNode | (unique, 0x10000ab8, 8) (unique, 0x100006d0, 8), (unique, 0x10000ab0, 8), (co... | — | — |
| stmt_288 | StmtNode | assignment | 0x7ed054 | 144 |
| expr_289 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000ab8, 8), (const, 0x4, 8) | — | — |
| stmt_290 | StmtNode | store | 0x7ed068 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000f84, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7ed068 | 146 |
| expr_293 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0xcc, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7ed068 | 147 |
| expr_295 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0xcc, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7ed068 | 148 |
| expr_297 | ExprNode | (ram, 0xe2086c, 4) (ram, 0xe2086c, 4), (const, 0xcc, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7ed068 | 149 |
| expr_299 | ExprNode | (ram, 0xe20870, 4) (ram, 0xe20870, 4), (const, 0xcc, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7ed068 | 150 |
| expr_301 | ExprNode | (unique, 0x10000108, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7ed068 | 151 |
| expr_303 | ExprNode | (unique, 0x100006e8, 8) (unique, 0x10000108, 8), (const, 0x12000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7ed068 | 152 |
| expr_305 | ExprNode | (unique, 0x10000ac8, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7ed068 | 153 |
| expr_307 | ExprNode | (unique, 0x10000ad0, 8) (unique, 0x100006e8, 8), (unique, 0x10000ac8, 8), (co... | — | — |
| stmt_308 | StmtNode | assignment | 0x7ed068 | 154 |
| expr_309 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000ad0, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | store | 0x7ed070 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000f80, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7ed070 | 156 |
| expr_313 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0xd3, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7ed070 | 157 |
| expr_315 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0xd3, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7ed070 | 158 |
| expr_317 | ExprNode | (ram, 0xe2086c, 4) (ram, 0xe2086c, 4), (const, 0xd3, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7ed070 | 159 |
| expr_319 | ExprNode | (ram, 0xe20870, 4) (ram, 0xe20870, 4), (const, 0xd3, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7ed070 | 160 |
| expr_321 | ExprNode | (unique, 0x10000118, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7ed070 | 161 |
| expr_323 | ExprNode | (unique, 0x10000700, 8) (unique, 0x10000118, 8), (const, 0x12000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7ed070 | 162 |
| expr_325 | ExprNode | (unique, 0x10000ae0, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7ed070 | 163 |
| expr_327 | ExprNode | (unique, 0x10000ae8, 8) (unique, 0x10000700, 8), (unique, 0x10000ae0, 8), (co... | — | — |
| stmt_328 | StmtNode | assignment | 0x7ed070 | 164 |
| expr_329 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000ae8, 8), (const, 0xc, 8) | — | — |
| stmt_330 | StmtNode | store | 0x7ed080 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5040, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7ed080 | 166 |
| expr_333 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0xdd, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7ed080 | 167 |
| expr_335 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0xdd, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7ed080 | 168 |
| expr_337 | ExprNode | (ram, 0xe2086c, 4) (ram, 0xe2086c, 4), (const, 0xdd, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7ed080 | 169 |
| expr_339 | ExprNode | (ram, 0xe20870, 4) (ram, 0xe20870, 4), (const, 0xdd, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7ed080 | 170 |
| expr_341 | ExprNode | (unique, 0x10000168, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7ed080 | 171 |
| expr_343 | ExprNode | (unique, 0x10000718, 8) (unique, 0x10000168, 8), (const, 0x12000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7ed080 | 172 |
| expr_345 | ExprNode | (unique, 0x10000af8, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7ed080 | 173 |
| expr_347 | ExprNode | (unique, 0x10000b00, 8) (unique, 0x10000718, 8), (unique, 0x10000af8, 8), (co... | — | — |
| stmt_348 | StmtNode | assignment | 0x7ed080 | 174 |
| expr_349 | ExprNode | (unique, 0x284300, 8) (unique, 0x10000b00, 8), (const, 0x14, 8) | — | — |
| stmt_350 | StmtNode | store | 0x7ed084 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5060, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7ed084 | 176 |
| expr_353 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0xe0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7ed084 | 177 |
| expr_355 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0xe0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7ed084 | 178 |
| expr_357 | ExprNode | (ram, 0xe2086c, 4) (ram, 0xe2086c, 4), (const, 0xe0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7ed084 | 179 |
| expr_359 | ExprNode | (ram, 0xe20870, 4) (ram, 0xe20870, 4), (const, 0xe0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7ed084 | 180 |
| expr_361 | ExprNode | (unique, 0x10000178, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7ed084 | 181 |
| expr_363 | ExprNode | (unique, 0x10000730, 8) (unique, 0x10000178, 8), (const, 0x12000, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7ed084 | 182 |
| expr_365 | ExprNode | (unique, 0x10000b10, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7ed084 | 183 |
| expr_367 | ExprNode | (unique, 0x10000b18, 8) (unique, 0x10000730, 8), (unique, 0x10000b10, 8), (co... | — | — |
| stmt_368 | StmtNode | assignment | 0x7ed084 | 184 |
| expr_369 | ExprNode | (unique, 0x284300, 8) (unique, 0x10000b18, 8), (const, 0x18, 8) | — | — |
| stmt_370 | StmtNode | load | 0x7ed088 | 185 |
| expr_371 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000f20, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7ed088 | 186 |
| expr_373 | ExprNode | (unique, 0x10000400, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7ed088 | 187 |
| expr_375 | ExprNode | (unique, 0x10000b28, 8) (unique, 0x10000400, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7ed088 | 188 |
| expr_377 | ExprNode | (unique, 0x10000e48, 8) (unique, 0x10000b28, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7ed088 | 189 |
| expr_379 | ExprNode | (unique, 0x10000f20, 8) (unique, 0x10000fbc, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7ed088 | 190 |
| expr_381 | ExprNode | (unique, 0x10000fbc, 8) (unique, 0x10000e48, 8), (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | store | 0x7ed094 | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x7ed094 | 192 |
| expr_385 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0xed, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7ed094 | 193 |
| expr_387 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0xed, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7ed094 | 194 |
| expr_389 | ExprNode | (ram, 0xe2086c, 4) (ram, 0xe2086c, 4), (const, 0xed, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7ed094 | 195 |
| expr_391 | ExprNode | (ram, 0xe20870, 4) (ram, 0xe20870, 4), (const, 0xed, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7ed094 | 196 |
| expr_393 | ExprNode | (unique, 0x10000128, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7ed094 | 197 |
| expr_395 | ExprNode | (unique, 0x10000748, 8) (unique, 0x10000128, 8), (const, 0x12000, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7ed094 | 198 |
| expr_397 | ExprNode | (unique, 0x10000b30, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7ed094 | 199 |
| expr_399 | ExprNode | (unique, 0x10000b38, 8) (unique, 0x10000748, 8), (unique, 0x10000b30, 8), (co... | — | — |
| stmt_400 | StmtNode | assignment | 0x7ed094 | 200 |
| expr_401 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000b38, 8), (const, 0x10, 8) | — | — |
| stmt_402 | StmtNode | load | 0x7ed098 | 201 |
| expr_403 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7ed098 | 202 |
| expr_405 | ExprNode | (unique, 0x10000410, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7ed098 | 203 |
| expr_407 | ExprNode | (unique, 0x10000b48, 8) (unique, 0x10000410, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7ed098 | 204 |
| expr_409 | ExprNode | (unique, 0x10000e50, 8) (unique, 0x10000b48, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7ed098 | 205 |
| expr_411 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000fc4, 8), (const, 0x1, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7ed098 | 206 |
| expr_413 | ExprNode | (unique, 0x10000fc4, 8) (unique, 0x10000e50, 8), (const, 0x0, 4) | — | — |
| stmt_414 | StmtNode | store | 0x7ed0a4 | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x7ed0a4 | 208 |
| expr_417 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0xfa, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7ed0a4 | 209 |
| expr_419 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0xfa, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7ed0a4 | 210 |
| expr_421 | ExprNode | (ram, 0xe2086c, 4) (ram, 0xe2086c, 4), (const, 0xfa, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7ed0a4 | 211 |
| expr_423 | ExprNode | (ram, 0xe20870, 4) (ram, 0xe20870, 4), (const, 0xfa, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7ed0a4 | 212 |
| expr_425 | ExprNode | (unique, 0x10000138, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x7ed0a4 | 213 |
| expr_427 | ExprNode | (unique, 0x10000760, 8) (unique, 0x10000138, 8), (const, 0x12000, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7ed0a4 | 214 |
| expr_429 | ExprNode | (unique, 0x10000b58, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x7ed0a4 | 215 |
| expr_431 | ExprNode | (unique, 0x10000b60, 8) (unique, 0x10000760, 8), (unique, 0x10000b58, 8), (co... | — | — |
| stmt_432 | StmtNode | assignment | 0x7ed0a4 | 216 |
| expr_433 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000b60, 8), (const, 0x11, 8) | — | — |
| stmt_434 | StmtNode | load | 0x7ed0a8 | 217 |
| expr_435 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7ed0a8 | 218 |
| expr_437 | ExprNode | (unique, 0x10000428, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7ed0a8 | 219 |
| expr_439 | ExprNode | (unique, 0x10000b70, 8) (unique, 0x10000428, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7ed0a8 | 220 |
| expr_441 | ExprNode | (unique, 0x10000e60, 8) (unique, 0x10000b70, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7ed0a8 | 221 |
| expr_443 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000fcc, 8), (const, 0x2, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7ed0a8 | 222 |
| expr_445 | ExprNode | (unique, 0x10000fcc, 8) (unique, 0x10000e60, 8), (const, 0x0, 4) | — | — |
| stmt_446 | StmtNode | store | 0x7ed0b4 | 223 |
| expr_447 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x7ed0b4 | 224 |
| expr_449 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x107, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7ed0b4 | 225 |
| expr_451 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x107, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7ed0b4 | 226 |
| expr_453 | ExprNode | (ram, 0xe2086c, 4) (ram, 0xe2086c, 4), (const, 0x107, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7ed0b4 | 227 |
| expr_455 | ExprNode | (ram, 0xe20870, 4) (ram, 0xe20870, 4), (const, 0x107, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7ed0b4 | 228 |
| expr_457 | ExprNode | (unique, 0x10000148, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x7ed0b4 | 229 |
| expr_459 | ExprNode | (unique, 0x10000778, 8) (unique, 0x10000148, 8), (const, 0x12000, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x7ed0b4 | 230 |
| expr_461 | ExprNode | (unique, 0x10000b80, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x7ed0b4 | 231 |
| expr_463 | ExprNode | (unique, 0x10000b88, 8) (unique, 0x10000778, 8), (unique, 0x10000b80, 8), (co... | — | — |
| stmt_464 | StmtNode | assignment | 0x7ed0b4 | 232 |
| expr_465 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000b88, 8), (const, 0x12, 8) | — | — |
| stmt_466 | StmtNode | load | 0x7ed0b8 | 233 |
| expr_467 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x7ed0b8 | 234 |
| expr_469 | ExprNode | (unique, 0x10000440, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x7ed0b8 | 235 |
| expr_471 | ExprNode | (unique, 0x10000b98, 8) (unique, 0x10000440, 8), (const, 0x0, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x7ed0b8 | 236 |
| expr_473 | ExprNode | (unique, 0x10000e70, 8) (unique, 0x10000b98, 8), (const, 0x0, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x7ed0b8 | 237 |
| expr_475 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000fd4, 8), (const, 0x3, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x7ed0b8 | 238 |
| expr_477 | ExprNode | (unique, 0x10000fd4, 8) (unique, 0x10000e70, 8), (const, 0x0, 4) | — | — |
| stmt_478 | StmtNode | store | 0x7ed0c4 | 239 |
| expr_479 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1) | — | — |
| stmt_480 | StmtNode | assignment | 0x7ed0c4 | 240 |
| expr_481 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x114, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x7ed0c4 | 241 |
| expr_483 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x114, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x7ed0c4 | 242 |
| expr_485 | ExprNode | (ram, 0xe2086c, 4) (ram, 0xe2086c, 4), (const, 0x114, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x7ed0c4 | 243 |
| expr_487 | ExprNode | (ram, 0xe20870, 4) (ram, 0xe20870, 4), (const, 0x114, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x7ed0c4 | 244 |
| expr_489 | ExprNode | (unique, 0x10000158, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_490 | StmtNode | assignment | 0x7ed0c4 | 245 |
| expr_491 | ExprNode | (unique, 0x10000790, 8) (unique, 0x10000158, 8), (const, 0x12000, 8) | — | — |
| stmt_492 | StmtNode | assignment | 0x7ed0c4 | 246 |
| expr_493 | ExprNode | (unique, 0x10000ba8, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_494 | StmtNode | assignment | 0x7ed0c4 | 247 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ecf80 | (register, 0x4048, 8) = int_sext((ram, 0xe2086c, 4)) | (register, 0x4048, 8) | (ram, 0xe2086c, 4) | inferred |
| 1 | 0x7ecf88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000328, 8) | exact |
| 2 | 0x7ecf88 | (unique, 0x10000328, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000328, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7ecf98 | (unique, 0x10000038, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000038, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 4 | 0x7ecf98 | (unique, 0x100005c8, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x12000, 8)) | (unique, 0x100005c8, 8) | (unique, 0x10000038, 8), (const, 0x12000, 8) | inferred |
| 5 | 0x7ecf98 | (unique, 0x23a00, 8) = ptradd((unique, 0x100005c8, 8), (register, 0x4048, 8), (const, 0x1c, 8)) | (unique, 0x23a00, 8) | (unique, 0x100005c8, 8), (register, 0x4048, 8), (const, 0x1c, 8) | inferred |
| 6 | 0x7ecf9c | *((unique, 0x10000e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000e00, 8), (unique, 0x48f00, 4) | exact |
| 7 | 0x7ecf9c | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x34, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x34, 4) | inferred |
| 8 | 0x7ecf9c | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x34, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x34, 4) | inferred |
| 9 | 0x7ecf9c | (ram, 0xe2086c, 4) = indirect((ram, 0xe2086c, 4), (const, 0x34, 4)) | (ram, 0xe2086c, 4) | (ram, 0xe2086c, 4), (const, 0x34, 4) | inferred |
| 10 | 0x7ecf9c | (ram, 0xe20870, 4) = indirect((ram, 0xe20870, 4), (const, 0x34, 4)) | (ram, 0xe20870, 4) | (ram, 0xe20870, 4), (const, 0x34, 4) | inferred |
| 11 | 0x7ecf9c | (unique, 0x10000e00, 8) = ptrsub((unique, 0x23a00, 8), (const, 0x0, 8)) | (unique, 0x10000e00, 8) | (unique, 0x23a00, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7ecf9c | (unique, 0x10000f84, 4) = copy((ram, 0xe20868, 4)) | (unique, 0x10000f84, 4) | (ram, 0xe20868, 4) | inferred |
| 13 | 0x7ecfa0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x7ecfa0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 15 | 0x7ecfb0 | *((unique, 0xe300, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4) | exact |
| 16 | 0x7ecfb0 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x44, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x44, 4) | inferred |
| 17 | 0x7ecfb0 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x44, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x44, 4) | inferred |
| 18 | 0x7ecfb0 | (ram, 0xe2086c, 4) = indirect((ram, 0xe2086c, 4), (const, 0x44, 4)) | (ram, 0xe2086c, 4) | (ram, 0xe2086c, 4), (const, 0x44, 4) | inferred |
| 19 | 0x7ecfb0 | (ram, 0xe20870, 4) = indirect((ram, 0xe20870, 4), (const, 0x44, 4)) | (ram, 0xe20870, 4) | (ram, 0xe20870, 4), (const, 0x44, 4) | inferred |
| 20 | 0x7ecfb0 | (unique, 0x10000058, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000058, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 21 | 0x7ecfb0 | (unique, 0x100005e0, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x12000, 8)) | (unique, 0x100005e0, 8) | (unique, 0x10000058, 8), (const, 0x12000, 8) | inferred |
| 22 | 0x7ecfb0 | (unique, 0x100009d8, 8) = ptradd((unique, 0x100005e0, 8), (register, 0x4048, 8), (const, 0x1c, 8)) | (unique, 0x100009d8, 8) | (unique, 0x100005e0, 8), (register, 0x4048, 8), (const, 0x1c, 8) | inferred |
| 23 | 0x7ecfb0 | (unique, 0xe300, 8) = ptrsub((unique, 0x100009d8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100009d8, 8), (const, 0x4, 8) | inferred |
| 24 | 0x7ecfb0 | (unique, 0x10000f80, 4) = copy((ram, 0xe20864, 4)) | (unique, 0x10000f80, 4) | (ram, 0xe20864, 4) | inferred |
| 25 | 0x7ecfcc | *((unique, 0xe300, 8)) = (unique, 0x10000f84, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000f84, 4) | exact |
| 26 | 0x7ecfcc | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x57, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x57, 4) | inferred |
| 27 | 0x7ecfcc | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x57, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x57, 4) | inferred |
| 28 | 0x7ecfcc | (ram, 0xe2086c, 4) = indirect((ram, 0xe2086c, 4), (const, 0x57, 4)) | (ram, 0xe2086c, 4) | (ram, 0xe2086c, 4), (const, 0x57, 4) | inferred |
| 29 | 0x7ecfcc | (ram, 0xe20870, 4) = indirect((ram, 0xe20870, 4), (const, 0x57, 4)) | (ram, 0xe20870, 4) | (ram, 0xe20870, 4), (const, 0x57, 4) | inferred |
| 30 | 0x7ecfcc | (unique, 0x10000068, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000068, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 31 | 0x7ecfcc | (unique, 0x100005f8, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x12000, 8)) | (unique, 0x100005f8, 8) | (unique, 0x10000068, 8), (const, 0x12000, 8) | inferred |
| 32 | 0x7ecfcc | (unique, 0x100009e8, 8) = ptradd((unique, 0x100005f8, 8), (register, 0x4048, 8), (const, 0x1c, 8)) | (unique, 0x100009e8, 8) | (unique, 0x100005f8, 8), (register, 0x4048, 8), (const, 0x1c, 8) | inferred |
| 33 | 0x7ecfcc | (unique, 0xe300, 8) = ptrsub((unique, 0x100009e8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100009e8, 8), (const, 0x8, 8) | inferred |
| 34 | 0x7ecfd8 | *((unique, 0xe300, 8)) = (unique, 0x10000f80, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000f80, 4) | exact |
| 35 | 0x7ecfd8 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x61, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x61, 4) | inferred |
| 36 | 0x7ecfd8 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x61, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x61, 4) | inferred |
| 37 | 0x7ecfd8 | (ram, 0xe2086c, 4) = indirect((ram, 0xe2086c, 4), (const, 0x61, 4)) | (ram, 0xe2086c, 4) | (ram, 0xe2086c, 4), (const, 0x61, 4) | inferred |
| 38 | 0x7ecfd8 | (ram, 0xe20870, 4) = indirect((ram, 0xe20870, 4), (const, 0x61, 4)) | (ram, 0xe20870, 4) | (ram, 0xe20870, 4), (const, 0x61, 4) | inferred |
| 39 | 0x7ecfd8 | (unique, 0x10000078, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000078, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 40 | 0x7ecfd8 | (unique, 0x10000610, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x12000, 8)) | (unique, 0x10000610, 8) | (unique, 0x10000078, 8), (const, 0x12000, 8) | inferred |
| 41 | 0x7ecfd8 | (unique, 0x100009f8, 8) = ptradd((unique, 0x10000610, 8), (register, 0x4048, 8), (const, 0x1c, 8)) | (unique, 0x100009f8, 8) | (unique, 0x10000610, 8), (register, 0x4048, 8), (const, 0x1c, 8) | inferred |
| 42 | 0x7ecfd8 | (unique, 0xe300, 8) = ptrsub((unique, 0x100009f8, 8), (const, 0xc, 8)) | (unique, 0xe300, 8) | (unique, 0x100009f8, 8), (const, 0xc, 8) | inferred |
| 43 | 0x7ecfe4 | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 44 | 0x7ecfe4 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x68, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x68, 4) | inferred |
| 45 | 0x7ecfe4 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x68, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x68, 4) | inferred |
| 46 | 0x7ecfe4 | (ram, 0xe2086c, 4) = indirect((ram, 0xe2086c, 4), (const, 0x68, 4)) | (ram, 0xe2086c, 4) | (ram, 0xe2086c, 4), (const, 0x68, 4) | inferred |
| 47 | 0x7ecfe4 | (ram, 0xe20870, 4) = indirect((ram, 0xe20870, 4), (const, 0x68, 4)) | (ram, 0xe20870, 4) | (ram, 0xe20870, 4), (const, 0x68, 4) | inferred |
| 48 | 0x7ecfe4 | (unique, 0x100000c8, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100000c8, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 49 | 0x7ecfe4 | (unique, 0x10000628, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x12000, 8)) | (unique, 0x10000628, 8) | (unique, 0x100000c8, 8), (const, 0x12000, 8) | inferred |
| 50 | 0x7ecfe4 | (unique, 0x10000a08, 8) = ptradd((unique, 0x10000628, 8), (register, 0x4048, 8), (const, 0x1c, 8)) | (unique, 0x10000a08, 8) | (unique, 0x10000628, 8), (register, 0x4048, 8), (const, 0x1c, 8) | inferred |
| 51 | 0x7ecfe4 | (unique, 0x284300, 8) = ptrsub((unique, 0x10000a08, 8), (const, 0x14, 8)) | (unique, 0x284300, 8) | (unique, 0x10000a08, 8), (const, 0x14, 8) | inferred |
| 52 | 0x7ecfe8 | *((unique, 0x284300, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4) | exact |
| 53 | 0x7ecfe8 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x6b, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x6b, 4) | inferred |
| 54 | 0x7ecfe8 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x6b, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x6b, 4) | inferred |
| 55 | 0x7ecfe8 | (ram, 0xe2086c, 4) = indirect((ram, 0xe2086c, 4), (const, 0x6b, 4)) | (ram, 0xe2086c, 4) | (ram, 0xe2086c, 4), (const, 0x6b, 4) | inferred |
| 56 | 0x7ecfe8 | (ram, 0xe20870, 4) = indirect((ram, 0xe20870, 4), (const, 0x6b, 4)) | (ram, 0xe20870, 4) | (ram, 0xe20870, 4), (const, 0x6b, 4) | inferred |
| 57 | 0x7ecfe8 | (unique, 0x100000d8, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100000d8, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 58 | 0x7ecfe8 | (unique, 0x10000640, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x12000, 8)) | (unique, 0x10000640, 8) | (unique, 0x100000d8, 8), (const, 0x12000, 8) | inferred |
| 59 | 0x7ecfe8 | (unique, 0x10000a18, 8) = ptradd((unique, 0x10000640, 8), (register, 0x4048, 8), (const, 0x1c, 8)) | (unique, 0x10000a18, 8) | (unique, 0x10000640, 8), (register, 0x4048, 8), (const, 0x1c, 8) | inferred |
| 60 | 0x7ecfe8 | (unique, 0x284300, 8) = ptrsub((unique, 0x10000a18, 8), (const, 0x18, 8)) | (unique, 0x284300, 8) | (unique, 0x10000a18, 8), (const, 0x18, 8) | inferred |
| 61 | 0x7ecfec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000f00, 8) | exact |
| 62 | 0x7ecfec | (unique, 0x10000368, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000368, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7ecfec | (unique, 0x10000a28, 8) = ptrsub((unique, 0x10000368, 8), (const, 0x0, 8)) | (unique, 0x10000a28, 8) | (unique, 0x10000368, 8), (const, 0x0, 8) | inferred |
| 64 | 0x7ecfec | (unique, 0x10000e08, 8) = ptrsub((unique, 0x10000a28, 8), (const, 0x0, 8)) | (unique, 0x10000e08, 8) | (unique, 0x10000a28, 8), (const, 0x0, 8) | inferred |
| 65 | 0x7ecfec | (unique, 0x10000f00, 8) = ptrsub((unique, 0x10000f9c, 8), (const, 0x0, 8)) | (unique, 0x10000f00, 8) | (unique, 0x10000f9c, 8), (const, 0x0, 8) | inferred |
| 66 | 0x7ecfec | (unique, 0x10000f9c, 8) = ptrsub((unique, 0x10000e08, 8), (const, 0x0, 4)) | (unique, 0x10000f9c, 8) | (unique, 0x10000e08, 8), (const, 0x0, 4) | inferred |
| 67 | 0x7ecffc | *((unique, 0xe300, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1) | exact |
| 68 | 0x7ecffc | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x79, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x79, 4) | inferred |
| 69 | 0x7ecffc | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x79, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x79, 4) | inferred |
| 70 | 0x7ecffc | (ram, 0xe2086c, 4) = indirect((ram, 0xe2086c, 4), (const, 0x79, 4)) | (ram, 0xe2086c, 4) | (ram, 0xe2086c, 4), (const, 0x79, 4) | inferred |
| 71 | 0x7ecffc | (ram, 0xe20870, 4) = indirect((ram, 0xe20870, 4), (const, 0x79, 4)) | (ram, 0xe20870, 4) | (ram, 0xe20870, 4), (const, 0x79, 4) | inferred |
| 72 | 0x7ecffc | (unique, 0x10000088, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000088, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 73 | 0x7ecffc | (unique, 0x10000658, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x12000, 8)) | (unique, 0x10000658, 8) | (unique, 0x10000088, 8), (const, 0x12000, 8) | inferred |
| 74 | 0x7ecffc | (unique, 0x10000a30, 8) = ptradd((unique, 0x10000658, 8), (register, 0x4048, 8), (const, 0x1c, 8)) | (unique, 0x10000a30, 8) | (unique, 0x10000658, 8), (register, 0x4048, 8), (const, 0x1c, 8) | inferred |
| 75 | 0x7ecffc | (unique, 0xe300, 8) = ptrsub((unique, 0x10000a30, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000a30, 8), (const, 0x10, 8) | inferred |
| 76 | 0x7ed000 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 77 | 0x7ed000 | (unique, 0x10000378, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000378, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 78 | 0x7ed000 | (unique, 0x10000a40, 8) = ptrsub((unique, 0x10000378, 8), (const, 0x0, 8)) | (unique, 0x10000a40, 8) | (unique, 0x10000378, 8), (const, 0x0, 8) | inferred |
| 79 | 0x7ed000 | (unique, 0x10000e10, 8) = ptrsub((unique, 0x10000a40, 8), (const, 0x0, 8)) | (unique, 0x10000e10, 8) | (unique, 0x10000a40, 8), (const, 0x0, 8) | inferred |
| 80 | 0x7ed000 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000fa4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000fa4, 8), (const, 0x1, 8) | inferred |
| 81 | 0x7ed000 | (unique, 0x10000fa4, 8) = ptrsub((unique, 0x10000e10, 8), (const, 0x0, 4)) | (unique, 0x10000fa4, 8) | (unique, 0x10000e10, 8), (const, 0x0, 4) | inferred |
| 82 | 0x7ed010 | *((unique, 0xe300, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1) | exact |
| 83 | 0x7ed010 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x89, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x89, 4) | inferred |
| 84 | 0x7ed010 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x89, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x89, 4) | inferred |
| 85 | 0x7ed010 | (ram, 0xe2086c, 4) = indirect((ram, 0xe2086c, 4), (const, 0x89, 4)) | (ram, 0xe2086c, 4) | (ram, 0xe2086c, 4), (const, 0x89, 4) | inferred |
| 86 | 0x7ed010 | (ram, 0xe20870, 4) = indirect((ram, 0xe20870, 4), (const, 0x89, 4)) | (ram, 0xe20870, 4) | (ram, 0xe20870, 4), (const, 0x89, 4) | inferred |
| 87 | 0x7ed010 | (unique, 0x10000098, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000098, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 88 | 0x7ed010 | (unique, 0x10000670, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x12000, 8)) | (unique, 0x10000670, 8) | (unique, 0x10000098, 8), (const, 0x12000, 8) | inferred |
| 89 | 0x7ed010 | (unique, 0x10000a50, 8) = ptradd((unique, 0x10000670, 8), (register, 0x4048, 8), (const, 0x1c, 8)) | (unique, 0x10000a50, 8) | (unique, 0x10000670, 8), (register, 0x4048, 8), (const, 0x1c, 8) | inferred |
| 90 | 0x7ed010 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000a50, 8), (const, 0x11, 8)) | (unique, 0xe300, 8) | (unique, 0x10000a50, 8), (const, 0x11, 8) | inferred |
| 91 | 0x7ed014 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 92 | 0x7ed014 | (unique, 0x10000390, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000390, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 93 | 0x7ed014 | (unique, 0x10000a60, 8) = ptrsub((unique, 0x10000390, 8), (const, 0x0, 8)) | (unique, 0x10000a60, 8) | (unique, 0x10000390, 8), (const, 0x0, 8) | inferred |
| 94 | 0x7ed014 | (unique, 0x10000e20, 8) = ptrsub((unique, 0x10000a60, 8), (const, 0x0, 8)) | (unique, 0x10000e20, 8) | (unique, 0x10000a60, 8), (const, 0x0, 8) | inferred |
| 95 | 0x7ed014 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000fac, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000fac, 8), (const, 0x2, 8) | inferred |
| 96 | 0x7ed014 | (unique, 0x10000fac, 8) = ptrsub((unique, 0x10000e20, 8), (const, 0x0, 4)) | (unique, 0x10000fac, 8) | (unique, 0x10000e20, 8), (const, 0x0, 4) | inferred |
| 97 | 0x7ed024 | *((unique, 0xe300, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1) | exact |
| 98 | 0x7ed024 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x97, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x97, 4) | inferred |
| 99 | 0x7ed024 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x97, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x97, 4) | inferred |
| 100 | 0x7ed024 | (ram, 0xe2086c, 4) = indirect((ram, 0xe2086c, 4), (const, 0x97, 4)) | (ram, 0xe2086c, 4) | (ram, 0xe2086c, 4), (const, 0x97, 4) | inferred |
| 101 | 0x7ed024 | (ram, 0xe20870, 4) = indirect((ram, 0xe20870, 4), (const, 0x97, 4)) | (ram, 0xe20870, 4) | (ram, 0xe20870, 4), (const, 0x97, 4) | inferred |
| 102 | 0x7ed024 | (unique, 0x100000a8, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100000a8, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 103 | 0x7ed024 | (unique, 0x10000688, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x12000, 8)) | (unique, 0x10000688, 8) | (unique, 0x100000a8, 8), (const, 0x12000, 8) | inferred |
| 104 | 0x7ed024 | (unique, 0x10000a70, 8) = ptradd((unique, 0x10000688, 8), (register, 0x4048, 8), (const, 0x1c, 8)) | (unique, 0x10000a70, 8) | (unique, 0x10000688, 8), (register, 0x4048, 8), (const, 0x1c, 8) | inferred |
| 105 | 0x7ed024 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000a70, 8), (const, 0x12, 8)) | (unique, 0xe300, 8) | (unique, 0x10000a70, 8), (const, 0x12, 8) | inferred |
| 106 | 0x7ed028 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 107 | 0x7ed028 | (unique, 0x100003a8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003a8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 108 | 0x7ed028 | (unique, 0x10000a80, 8) = ptrsub((unique, 0x100003a8, 8), (const, 0x0, 8)) | (unique, 0x10000a80, 8) | (unique, 0x100003a8, 8), (const, 0x0, 8) | inferred |
| 109 | 0x7ed028 | (unique, 0x10000e30, 8) = ptrsub((unique, 0x10000a80, 8), (const, 0x0, 8)) | (unique, 0x10000e30, 8) | (unique, 0x10000a80, 8), (const, 0x0, 8) | inferred |
| 110 | 0x7ed028 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000fb4, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000fb4, 8), (const, 0x3, 8) | inferred |
| 111 | 0x7ed028 | (unique, 0x10000fb4, 8) = ptrsub((unique, 0x10000e30, 8), (const, 0x0, 4)) | (unique, 0x10000fb4, 8) | (unique, 0x10000e30, 8), (const, 0x0, 4) | inferred |
| 112 | 0x7ed034 | *((unique, 0xe300, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1) | exact |
| 113 | 0x7ed034 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0xa4, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0xa4, 4) | inferred |
| 114 | 0x7ed034 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0xa4, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0xa4, 4) | inferred |
| 115 | 0x7ed034 | (ram, 0xe2086c, 4) = indirect((ram, 0xe2086c, 4), (const, 0xa4, 4)) | (ram, 0xe2086c, 4) | (ram, 0xe2086c, 4), (const, 0xa4, 4) | inferred |
| 116 | 0x7ed034 | (ram, 0xe20870, 4) = indirect((ram, 0xe20870, 4), (const, 0xa4, 4)) | (ram, 0xe20870, 4) | (ram, 0xe20870, 4), (const, 0xa4, 4) | inferred |
| 117 | 0x7ed034 | (unique, 0x100000b8, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100000b8, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 118 | 0x7ed034 | (unique, 0x100006a0, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x12000, 8)) | (unique, 0x100006a0, 8) | (unique, 0x100000b8, 8), (const, 0x12000, 8) | inferred |
| 119 | 0x7ed034 | (unique, 0x10000a90, 8) = ptradd((unique, 0x100006a0, 8), (register, 0x4048, 8), (const, 0x1c, 8)) | (unique, 0x10000a90, 8) | (unique, 0x100006a0, 8), (register, 0x4048, 8), (const, 0x1c, 8) | inferred |
| 120 | 0x7ed034 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000a90, 8), (const, 0x13, 8)) | (unique, 0xe300, 8) | (unique, 0x10000a90, 8), (const, 0x13, 8) | inferred |
| 121 | 0x7ed038 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 122 | 0x7ed038 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 123 | 0x7ed044 | *((unique, 0x10000e40, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000e40, 8), (unique, 0x48f00, 4) | exact |
| 124 | 0x7ed044 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0xb1, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0xb1, 4) | inferred |
| 125 | 0x7ed044 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0xb1, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0xb1, 4) | inferred |
| 126 | 0x7ed044 | (ram, 0xe2086c, 4) = indirect((ram, 0xe2086c, 4), (const, 0xb1, 4)) | (ram, 0xe2086c, 4) | (ram, 0xe2086c, 4), (const, 0xb1, 4) | inferred |
| 127 | 0x7ed044 | (ram, 0xe20870, 4) = indirect((ram, 0xe20870, 4), (const, 0xb1, 4)) | (ram, 0xe20870, 4) | (ram, 0xe20870, 4), (const, 0xb1, 4) | inferred |
| 128 | 0x7ed044 | (unique, 0x100000e8, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100000e8, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 129 | 0x7ed044 | (unique, 0x100006b8, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x12000, 8)) | (unique, 0x100006b8, 8) | (unique, 0x100000e8, 8), (const, 0x12000, 8) | inferred |
| 130 | 0x7ed044 | (unique, 0x10000aa0, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x10000aa0, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 131 | 0x7ed044 | (unique, 0xe300, 8) = ptradd((unique, 0x100006b8, 8), (unique, 0x10000aa0, 8), (const, 0x1c, 8)) | (unique, 0xe300, 8) | (unique, 0x100006b8, 8), (unique, 0x10000aa0, 8), (const, 0x1c, 8) | inferred |
| 132 | 0x7ed044 | (unique, 0x10000e40, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000e40, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 133 | 0x7ed048 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 134 | 0x7ed048 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 135 | 0x7ed054 | *((unique, 0xe300, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4) | exact |
| 136 | 0x7ed054 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0xbe, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0xbe, 4) | inferred |
| 137 | 0x7ed054 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0xbe, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0xbe, 4) | inferred |
| 138 | 0x7ed054 | (ram, 0xe2086c, 4) = indirect((ram, 0xe2086c, 4), (const, 0xbe, 4)) | (ram, 0xe2086c, 4) | (ram, 0xe2086c, 4), (const, 0xbe, 4) | inferred |
| 139 | 0x7ed054 | (ram, 0xe20870, 4) = indirect((ram, 0xe20870, 4), (const, 0xbe, 4)) | (ram, 0xe20870, 4) | (ram, 0xe20870, 4), (const, 0xbe, 4) | inferred |
| 140 | 0x7ed054 | (unique, 0x100000f8, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100000f8, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 141 | 0x7ed054 | (unique, 0x100006d0, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x12000, 8)) | (unique, 0x100006d0, 8) | (unique, 0x100000f8, 8), (const, 0x12000, 8) | inferred |
| 142 | 0x7ed054 | (unique, 0x10000ab0, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x10000ab0, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 143 | 0x7ed054 | (unique, 0x10000ab8, 8) = ptradd((unique, 0x100006d0, 8), (unique, 0x10000ab0, 8), (const, 0x1c, 8)) | (unique, 0x10000ab8, 8) | (unique, 0x100006d0, 8), (unique, 0x10000ab0, 8), (const, 0x1c, 8) | inferred |
| 144 | 0x7ed054 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000ab8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000ab8, 8), (const, 0x4, 8) | inferred |
| 145 | 0x7ed068 | *((unique, 0xe300, 8)) = (unique, 0x10000f84, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000f84, 4) | exact |
| 146 | 0x7ed068 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0xcc, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0xcc, 4) | inferred |
| 147 | 0x7ed068 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0xcc, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0xcc, 4) | inferred |
| 148 | 0x7ed068 | (ram, 0xe2086c, 4) = indirect((ram, 0xe2086c, 4), (const, 0xcc, 4)) | (ram, 0xe2086c, 4) | (ram, 0xe2086c, 4), (const, 0xcc, 4) | inferred |
| 149 | 0x7ed068 | (ram, 0xe20870, 4) = indirect((ram, 0xe20870, 4), (const, 0xcc, 4)) | (ram, 0xe20870, 4) | (ram, 0xe20870, 4), (const, 0xcc, 4) | inferred |
| 150 | 0x7ed068 | (unique, 0x10000108, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000108, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 151 | 0x7ed068 | (unique, 0x100006e8, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x12000, 8)) | (unique, 0x100006e8, 8) | (unique, 0x10000108, 8), (const, 0x12000, 8) | inferred |
| 152 | 0x7ed068 | (unique, 0x10000ac8, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x10000ac8, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 153 | 0x7ed068 | (unique, 0x10000ad0, 8) = ptradd((unique, 0x100006e8, 8), (unique, 0x10000ac8, 8), (const, 0x1c, 8)) | (unique, 0x10000ad0, 8) | (unique, 0x100006e8, 8), (unique, 0x10000ac8, 8), (const, 0x1c, 8) | inferred |
| 154 | 0x7ed068 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000ad0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000ad0, 8), (const, 0x8, 8) | inferred |
| 155 | 0x7ed070 | *((unique, 0xe300, 8)) = (unique, 0x10000f80, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000f80, 4) | exact |
| 156 | 0x7ed070 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0xd3, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0xd3, 4) | inferred |
| 157 | 0x7ed070 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0xd3, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0xd3, 4) | inferred |
| 158 | 0x7ed070 | (ram, 0xe2086c, 4) = indirect((ram, 0xe2086c, 4), (const, 0xd3, 4)) | (ram, 0xe2086c, 4) | (ram, 0xe2086c, 4), (const, 0xd3, 4) | inferred |
| 159 | 0x7ed070 | (ram, 0xe20870, 4) = indirect((ram, 0xe20870, 4), (const, 0xd3, 4)) | (ram, 0xe20870, 4) | (ram, 0xe20870, 4), (const, 0xd3, 4) | inferred |
| 160 | 0x7ed070 | (unique, 0x10000118, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000118, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 161 | 0x7ed070 | (unique, 0x10000700, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x12000, 8)) | (unique, 0x10000700, 8) | (unique, 0x10000118, 8), (const, 0x12000, 8) | inferred |
| 162 | 0x7ed070 | (unique, 0x10000ae0, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x10000ae0, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 163 | 0x7ed070 | (unique, 0x10000ae8, 8) = ptradd((unique, 0x10000700, 8), (unique, 0x10000ae0, 8), (const, 0x1c, 8)) | (unique, 0x10000ae8, 8) | (unique, 0x10000700, 8), (unique, 0x10000ae0, 8), (const, 0x1c, 8) | inferred |
| 164 | 0x7ed070 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000ae8, 8), (const, 0xc, 8)) | (unique, 0xe300, 8) | (unique, 0x10000ae8, 8), (const, 0xc, 8) | inferred |
| 165 | 0x7ed080 | *((unique, 0x284300, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5040, 4) | exact |
| 166 | 0x7ed080 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0xdd, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0xdd, 4) | inferred |
| 167 | 0x7ed080 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0xdd, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0xdd, 4) | inferred |
| 168 | 0x7ed080 | (ram, 0xe2086c, 4) = indirect((ram, 0xe2086c, 4), (const, 0xdd, 4)) | (ram, 0xe2086c, 4) | (ram, 0xe2086c, 4), (const, 0xdd, 4) | inferred |
| 169 | 0x7ed080 | (ram, 0xe20870, 4) = indirect((ram, 0xe20870, 4), (const, 0xdd, 4)) | (ram, 0xe20870, 4) | (ram, 0xe20870, 4), (const, 0xdd, 4) | inferred |
| 170 | 0x7ed080 | (unique, 0x10000168, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000168, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 171 | 0x7ed080 | (unique, 0x10000718, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x12000, 8)) | (unique, 0x10000718, 8) | (unique, 0x10000168, 8), (const, 0x12000, 8) | inferred |
| 172 | 0x7ed080 | (unique, 0x10000af8, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x10000af8, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 173 | 0x7ed080 | (unique, 0x10000b00, 8) = ptradd((unique, 0x10000718, 8), (unique, 0x10000af8, 8), (const, 0x1c, 8)) | (unique, 0x10000b00, 8) | (unique, 0x10000718, 8), (unique, 0x10000af8, 8), (const, 0x1c, 8) | inferred |
| 174 | 0x7ed080 | (unique, 0x284300, 8) = ptrsub((unique, 0x10000b00, 8), (const, 0x14, 8)) | (unique, 0x284300, 8) | (unique, 0x10000b00, 8), (const, 0x14, 8) | inferred |
| 175 | 0x7ed084 | *((unique, 0x284300, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5060, 4) | exact |
| 176 | 0x7ed084 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0xe0, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0xe0, 4) | inferred |
| 177 | 0x7ed084 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0xe0, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0xe0, 4) | inferred |
| 178 | 0x7ed084 | (ram, 0xe2086c, 4) = indirect((ram, 0xe2086c, 4), (const, 0xe0, 4)) | (ram, 0xe2086c, 4) | (ram, 0xe2086c, 4), (const, 0xe0, 4) | inferred |
| 179 | 0x7ed084 | (ram, 0xe20870, 4) = indirect((ram, 0xe20870, 4), (const, 0xe0, 4)) | (ram, 0xe20870, 4) | (ram, 0xe20870, 4), (const, 0xe0, 4) | inferred |
| 180 | 0x7ed084 | (unique, 0x10000178, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000178, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 181 | 0x7ed084 | (unique, 0x10000730, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x12000, 8)) | (unique, 0x10000730, 8) | (unique, 0x10000178, 8), (const, 0x12000, 8) | inferred |
| 182 | 0x7ed084 | (unique, 0x10000b10, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x10000b10, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 183 | 0x7ed084 | (unique, 0x10000b18, 8) = ptradd((unique, 0x10000730, 8), (unique, 0x10000b10, 8), (const, 0x1c, 8)) | (unique, 0x10000b18, 8) | (unique, 0x10000730, 8), (unique, 0x10000b10, 8), (const, 0x1c, 8) | inferred |
| 184 | 0x7ed084 | (unique, 0x284300, 8) = ptrsub((unique, 0x10000b18, 8), (const, 0x18, 8)) | (unique, 0x284300, 8) | (unique, 0x10000b18, 8), (const, 0x18, 8) | inferred |
| 185 | 0x7ed088 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000f20, 8) | exact |
| 186 | 0x7ed088 | (unique, 0x10000400, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000400, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 187 | 0x7ed088 | (unique, 0x10000b28, 8) = ptrsub((unique, 0x10000400, 8), (const, 0x0, 8)) | (unique, 0x10000b28, 8) | (unique, 0x10000400, 8), (const, 0x0, 8) | inferred |
| 188 | 0x7ed088 | (unique, 0x10000e48, 8) = ptrsub((unique, 0x10000b28, 8), (const, 0x0, 8)) | (unique, 0x10000e48, 8) | (unique, 0x10000b28, 8), (const, 0x0, 8) | inferred |
| 189 | 0x7ed088 | (unique, 0x10000f20, 8) = ptrsub((unique, 0x10000fbc, 8), (const, 0x0, 8)) | (unique, 0x10000f20, 8) | (unique, 0x10000fbc, 8), (const, 0x0, 8) | inferred |
| 190 | 0x7ed088 | (unique, 0x10000fbc, 8) = ptrsub((unique, 0x10000e48, 8), (const, 0x0, 4)) | (unique, 0x10000fbc, 8) | (unique, 0x10000e48, 8), (const, 0x0, 4) | inferred |
| 191 | 0x7ed094 | *((unique, 0xe300, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1) | exact |
| 192 | 0x7ed094 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0xed, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0xed, 4) | inferred |
| 193 | 0x7ed094 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0xed, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0xed, 4) | inferred |
| 194 | 0x7ed094 | (ram, 0xe2086c, 4) = indirect((ram, 0xe2086c, 4), (const, 0xed, 4)) | (ram, 0xe2086c, 4) | (ram, 0xe2086c, 4), (const, 0xed, 4) | inferred |
| 195 | 0x7ed094 | (ram, 0xe20870, 4) = indirect((ram, 0xe20870, 4), (const, 0xed, 4)) | (ram, 0xe20870, 4) | (ram, 0xe20870, 4), (const, 0xed, 4) | inferred |
| 196 | 0x7ed094 | (unique, 0x10000128, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000128, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 197 | 0x7ed094 | (unique, 0x10000748, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x12000, 8)) | (unique, 0x10000748, 8) | (unique, 0x10000128, 8), (const, 0x12000, 8) | inferred |
| 198 | 0x7ed094 | (unique, 0x10000b30, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x10000b30, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 199 | 0x7ed094 | (unique, 0x10000b38, 8) = ptradd((unique, 0x10000748, 8), (unique, 0x10000b30, 8), (const, 0x1c, 8)) | (unique, 0x10000b38, 8) | (unique, 0x10000748, 8), (unique, 0x10000b30, 8), (const, 0x1c, 8) | inferred |
| 200 | 0x7ed094 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000b38, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000b38, 8), (const, 0x10, 8) | inferred |
| 201 | 0x7ed098 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 202 | 0x7ed098 | (unique, 0x10000410, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000410, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 203 | 0x7ed098 | (unique, 0x10000b48, 8) = ptrsub((unique, 0x10000410, 8), (const, 0x0, 8)) | (unique, 0x10000b48, 8) | (unique, 0x10000410, 8), (const, 0x0, 8) | inferred |
| 204 | 0x7ed098 | (unique, 0x10000e50, 8) = ptrsub((unique, 0x10000b48, 8), (const, 0x0, 8)) | (unique, 0x10000e50, 8) | (unique, 0x10000b48, 8), (const, 0x0, 8) | inferred |
| 205 | 0x7ed098 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000fc4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000fc4, 8), (const, 0x1, 8) | inferred |
| 206 | 0x7ed098 | (unique, 0x10000fc4, 8) = ptrsub((unique, 0x10000e50, 8), (const, 0x0, 4)) | (unique, 0x10000fc4, 8) | (unique, 0x10000e50, 8), (const, 0x0, 4) | inferred |
| 207 | 0x7ed0a4 | *((unique, 0xe300, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1) | exact |
| 208 | 0x7ed0a4 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0xfa, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0xfa, 4) | inferred |
| 209 | 0x7ed0a4 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0xfa, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0xfa, 4) | inferred |
| 210 | 0x7ed0a4 | (ram, 0xe2086c, 4) = indirect((ram, 0xe2086c, 4), (const, 0xfa, 4)) | (ram, 0xe2086c, 4) | (ram, 0xe2086c, 4), (const, 0xfa, 4) | inferred |
| 211 | 0x7ed0a4 | (ram, 0xe20870, 4) = indirect((ram, 0xe20870, 4), (const, 0xfa, 4)) | (ram, 0xe20870, 4) | (ram, 0xe20870, 4), (const, 0xfa, 4) | inferred |
| 212 | 0x7ed0a4 | (unique, 0x10000138, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000138, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 213 | 0x7ed0a4 | (unique, 0x10000760, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x12000, 8)) | (unique, 0x10000760, 8) | (unique, 0x10000138, 8), (const, 0x12000, 8) | inferred |
| 214 | 0x7ed0a4 | (unique, 0x10000b58, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x10000b58, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 215 | 0x7ed0a4 | (unique, 0x10000b60, 8) = ptradd((unique, 0x10000760, 8), (unique, 0x10000b58, 8), (const, 0x1c, 8)) | (unique, 0x10000b60, 8) | (unique, 0x10000760, 8), (unique, 0x10000b58, 8), (const, 0x1c, 8) | inferred |
| 216 | 0x7ed0a4 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000b60, 8), (const, 0x11, 8)) | (unique, 0xe300, 8) | (unique, 0x10000b60, 8), (const, 0x11, 8) | inferred |
| 217 | 0x7ed0a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 218 | 0x7ed0a8 | (unique, 0x10000428, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000428, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 219 | 0x7ed0a8 | (unique, 0x10000b70, 8) = ptrsub((unique, 0x10000428, 8), (const, 0x0, 8)) | (unique, 0x10000b70, 8) | (unique, 0x10000428, 8), (const, 0x0, 8) | inferred |
| 220 | 0x7ed0a8 | (unique, 0x10000e60, 8) = ptrsub((unique, 0x10000b70, 8), (const, 0x0, 8)) | (unique, 0x10000e60, 8) | (unique, 0x10000b70, 8), (const, 0x0, 8) | inferred |
| 221 | 0x7ed0a8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000fcc, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000fcc, 8), (const, 0x2, 8) | inferred |
| 222 | 0x7ed0a8 | (unique, 0x10000fcc, 8) = ptrsub((unique, 0x10000e60, 8), (const, 0x0, 4)) | (unique, 0x10000fcc, 8) | (unique, 0x10000e60, 8), (const, 0x0, 4) | inferred |
| 223 | 0x7ed0b4 | *((unique, 0xe300, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1) | exact |
| 224 | 0x7ed0b4 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x107, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x107, 4) | inferred |
| 225 | 0x7ed0b4 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x107, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x107, 4) | inferred |
| 226 | 0x7ed0b4 | (ram, 0xe2086c, 4) = indirect((ram, 0xe2086c, 4), (const, 0x107, 4)) | (ram, 0xe2086c, 4) | (ram, 0xe2086c, 4), (const, 0x107, 4) | inferred |
| 227 | 0x7ed0b4 | (ram, 0xe20870, 4) = indirect((ram, 0xe20870, 4), (const, 0x107, 4)) | (ram, 0xe20870, 4) | (ram, 0xe20870, 4), (const, 0x107, 4) | inferred |
| 228 | 0x7ed0b4 | (unique, 0x10000148, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000148, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 229 | 0x7ed0b4 | (unique, 0x10000778, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x12000, 8)) | (unique, 0x10000778, 8) | (unique, 0x10000148, 8), (const, 0x12000, 8) | inferred |
| 230 | 0x7ed0b4 | (unique, 0x10000b80, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x10000b80, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 231 | 0x7ed0b4 | (unique, 0x10000b88, 8) = ptradd((unique, 0x10000778, 8), (unique, 0x10000b80, 8), (const, 0x1c, 8)) | (unique, 0x10000b88, 8) | (unique, 0x10000778, 8), (unique, 0x10000b80, 8), (const, 0x1c, 8) | inferred |
| 232 | 0x7ed0b4 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000b88, 8), (const, 0x12, 8)) | (unique, 0xe300, 8) | (unique, 0x10000b88, 8), (const, 0x12, 8) | inferred |
| 233 | 0x7ed0b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 234 | 0x7ed0b8 | (unique, 0x10000440, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000440, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 235 | 0x7ed0b8 | (unique, 0x10000b98, 8) = ptrsub((unique, 0x10000440, 8), (const, 0x0, 8)) | (unique, 0x10000b98, 8) | (unique, 0x10000440, 8), (const, 0x0, 8) | inferred |
| 236 | 0x7ed0b8 | (unique, 0x10000e70, 8) = ptrsub((unique, 0x10000b98, 8), (const, 0x0, 8)) | (unique, 0x10000e70, 8) | (unique, 0x10000b98, 8), (const, 0x0, 8) | inferred |
| 237 | 0x7ed0b8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000fd4, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000fd4, 8), (const, 0x3, 8) | inferred |
| 238 | 0x7ed0b8 | (unique, 0x10000fd4, 8) = ptrsub((unique, 0x10000e70, 8), (const, 0x0, 4)) | (unique, 0x10000fd4, 8) | (unique, 0x10000e70, 8), (const, 0x0, 4) | inferred |
| 239 | 0x7ed0c4 | *((unique, 0xe300, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1) | exact |
| 240 | 0x7ed0c4 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x114, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x114, 4) | inferred |
| 241 | 0x7ed0c4 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x114, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x114, 4) | inferred |
| 242 | 0x7ed0c4 | (ram, 0xe2086c, 4) = indirect((ram, 0xe2086c, 4), (const, 0x114, 4)) | (ram, 0xe2086c, 4) | (ram, 0xe2086c, 4), (const, 0x114, 4) | inferred |
| 243 | 0x7ed0c4 | (ram, 0xe20870, 4) = indirect((ram, 0xe20870, 4), (const, 0x114, 4)) | (ram, 0xe20870, 4) | (ram, 0xe20870, 4), (const, 0x114, 4) | inferred |
| 244 | 0x7ed0c4 | (unique, 0x10000158, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000158, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 245 | 0x7ed0c4 | (unique, 0x10000790, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x12000, 8)) | (unique, 0x10000790, 8) | (unique, 0x10000158, 8), (const, 0x12000, 8) | inferred |
| 246 | 0x7ed0c4 | (unique, 0x10000ba8, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x10000ba8, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 247 | 0x7ed0c4 | (unique, 0x10000bb0, 8) = ptradd((unique, 0x10000790, 8), (unique, 0x10000ba8, 8), (const, 0x1c, 8)) | (unique, 0x10000bb0, 8) | (unique, 0x10000790, 8), (unique, 0x10000ba8, 8), (const, 0x1c, 8) | inferred |
| 248 | 0x7ed0c4 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000bb0, 8), (const, 0x13, 8)) | (unique, 0xe300, 8) | (unique, 0x10000bb0, 8), (const, 0x13, 8) | inferred |
| 249 | 0x7ed0c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 250 | 0x7ed0c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 251 | 0x7ed0d4 | *((unique, 0x10000e80, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000e80, 8), (unique, 0x48f00, 4) | exact |
| 252 | 0x7ed0d4 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x121, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x121, 4) | inferred |
| 253 | 0x7ed0d4 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x121, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x121, 4) | inferred |
| 254 | 0x7ed0d4 | (ram, 0xe2086c, 4) = indirect((ram, 0xe2086c, 4), (const, 0x121, 4)) | (ram, 0xe2086c, 4) | (ram, 0xe2086c, 4), (const, 0x121, 4) | inferred |
| 255 | 0x7ed0d4 | (ram, 0xe20870, 4) = indirect((ram, 0xe20870, 4), (const, 0x121, 4)) | (ram, 0xe20870, 4) | (ram, 0xe20870, 4), (const, 0x121, 4) | inferred |
| 256 | 0x7ed0d4 | (unique, 0x10000188, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000188, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 257 | 0x7ed0d4 | (unique, 0x100007a8, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x12000, 8)) | (unique, 0x100007a8, 8) | (unique, 0x10000188, 8), (const, 0x12000, 8) | inferred |
| 258 | 0x7ed0d4 | (unique, 0x10000bc0, 8) = (register, 0x4048, 8) + (const, 0x2, 8) | (unique, 0x10000bc0, 8) | (register, 0x4048, 8), (const, 0x2, 8) | exact |
| 259 | 0x7ed0d4 | (unique, 0xe300, 8) = ptradd((unique, 0x100007a8, 8), (unique, 0x10000bc0, 8), (const, 0x1c, 8)) | (unique, 0xe300, 8) | (unique, 0x100007a8, 8), (unique, 0x10000bc0, 8), (const, 0x1c, 8) | inferred |
| 260 | 0x7ed0d4 | (unique, 0x10000e80, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000e80, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 261 | 0x7ed0d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 262 | 0x7ed0d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 263 | 0x7ed0e4 | *((unique, 0xe300, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4) | exact |
| 264 | 0x7ed0e4 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x12e, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x12e, 4) | inferred |
| 265 | 0x7ed0e4 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x12e, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x12e, 4) | inferred |
| 266 | 0x7ed0e4 | (ram, 0xe2086c, 4) = indirect((ram, 0xe2086c, 4), (const, 0x12e, 4)) | (ram, 0xe2086c, 4) | (ram, 0xe2086c, 4), (const, 0x12e, 4) | inferred |
| 267 | 0x7ed0e4 | (ram, 0xe20870, 4) = indirect((ram, 0xe20870, 4), (const, 0x12e, 4)) | (ram, 0xe20870, 4) | (ram, 0xe20870, 4), (const, 0x12e, 4) | inferred |
| 268 | 0x7ed0e4 | (unique, 0x10000198, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000198, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 269 | 0x7ed0e4 | (unique, 0x100007c0, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x12000, 8)) | (unique, 0x100007c0, 8) | (unique, 0x10000198, 8), (const, 0x12000, 8) | inferred |
| 270 | 0x7ed0e4 | (unique, 0x10000bd0, 8) = (register, 0x4048, 8) + (const, 0x2, 8) | (unique, 0x10000bd0, 8) | (register, 0x4048, 8), (const, 0x2, 8) | exact |
| 271 | 0x7ed0e4 | (unique, 0x10000bd8, 8) = ptradd((unique, 0x100007c0, 8), (unique, 0x10000bd0, 8), (const, 0x1c, 8)) | (unique, 0x10000bd8, 8) | (unique, 0x100007c0, 8), (unique, 0x10000bd0, 8), (const, 0x1c, 8) | inferred |
| 272 | 0x7ed0e4 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000bd8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000bd8, 8), (const, 0x4, 8) | inferred |
| 273 | 0x7ed0f8 | *((unique, 0xe300, 8)) = (unique, 0x10000f84, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000f84, 4) | exact |
| 274 | 0x7ed0f8 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x13c, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x13c, 4) | inferred |
| 275 | 0x7ed0f8 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x13c, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x13c, 4) | inferred |
| 276 | 0x7ed0f8 | (ram, 0xe2086c, 4) = indirect((ram, 0xe2086c, 4), (const, 0x13c, 4)) | (ram, 0xe2086c, 4) | (ram, 0xe2086c, 4), (const, 0x13c, 4) | inferred |
| 277 | 0x7ed0f8 | (ram, 0xe20870, 4) = indirect((ram, 0xe20870, 4), (const, 0x13c, 4)) | (ram, 0xe20870, 4) | (ram, 0xe20870, 4), (const, 0x13c, 4) | inferred |
| 278 | 0x7ed0f8 | (unique, 0x100001a8, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100001a8, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 279 | 0x7ed0f8 | (unique, 0x100007d8, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x12000, 8)) | (unique, 0x100007d8, 8) | (unique, 0x100001a8, 8), (const, 0x12000, 8) | inferred |
| 280 | 0x7ed0f8 | (unique, 0x10000be8, 8) = (register, 0x4048, 8) + (const, 0x2, 8) | (unique, 0x10000be8, 8) | (register, 0x4048, 8), (const, 0x2, 8) | exact |
| 281 | 0x7ed0f8 | (unique, 0x10000bf0, 8) = ptradd((unique, 0x100007d8, 8), (unique, 0x10000be8, 8), (const, 0x1c, 8)) | (unique, 0x10000bf0, 8) | (unique, 0x100007d8, 8), (unique, 0x10000be8, 8), (const, 0x1c, 8) | inferred |
| 282 | 0x7ed0f8 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000bf0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000bf0, 8), (const, 0x8, 8) | inferred |
| 283 | 0x7ed100 | *((unique, 0xe300, 8)) = (unique, 0x10000f80, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000f80, 4) | exact |
| 284 | 0x7ed100 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x143, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x143, 4) | inferred |
| 285 | 0x7ed100 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x143, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x143, 4) | inferred |
| 286 | 0x7ed100 | (ram, 0xe2086c, 4) = indirect((ram, 0xe2086c, 4), (const, 0x143, 4)) | (ram, 0xe2086c, 4) | (ram, 0xe2086c, 4), (const, 0x143, 4) | inferred |
| 287 | 0x7ed100 | (ram, 0xe20870, 4) = indirect((ram, 0xe20870, 4), (const, 0x143, 4)) | (ram, 0xe20870, 4) | (ram, 0xe20870, 4), (const, 0x143, 4) | inferred |
| 288 | 0x7ed100 | (unique, 0x100001b8, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100001b8, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 289 | 0x7ed100 | (unique, 0x100007f0, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x12000, 8)) | (unique, 0x100007f0, 8) | (unique, 0x100001b8, 8), (const, 0x12000, 8) | inferred |
| 290 | 0x7ed100 | (unique, 0x10000c00, 8) = (register, 0x4048, 8) + (const, 0x2, 8) | (unique, 0x10000c00, 8) | (register, 0x4048, 8), (const, 0x2, 8) | exact |
| 291 | 0x7ed100 | (unique, 0x10000c08, 8) = ptradd((unique, 0x100007f0, 8), (unique, 0x10000c00, 8), (const, 0x1c, 8)) | (unique, 0x10000c08, 8) | (unique, 0x100007f0, 8), (unique, 0x10000c00, 8), (const, 0x1c, 8) | inferred |
| 292 | 0x7ed100 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000c08, 8), (const, 0xc, 8)) | (unique, 0xe300, 8) | (unique, 0x10000c08, 8), (const, 0xc, 8) | inferred |
| 293 | 0x7ed110 | *((unique, 0x284300, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50c0, 4) | exact |
| 294 | 0x7ed110 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x14d, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x14d, 4) | inferred |
| 295 | 0x7ed110 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x14d, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x14d, 4) | inferred |
| 296 | 0x7ed110 | (ram, 0xe2086c, 4) = indirect((ram, 0xe2086c, 4), (const, 0x14d, 4)) | (ram, 0xe2086c, 4) | (ram, 0xe2086c, 4), (const, 0x14d, 4) | inferred |
| 297 | 0x7ed110 | (ram, 0xe20870, 4) = indirect((ram, 0xe20870, 4), (const, 0x14d, 4)) | (ram, 0xe20870, 4) | (ram, 0xe20870, 4), (const, 0x14d, 4) | inferred |
| 298 | 0x7ed110 | (unique, 0x10000208, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000208, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 299 | 0x7ed110 | (unique, 0x10000808, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x12000, 8)) | (unique, 0x10000808, 8) | (unique, 0x10000208, 8), (const, 0x12000, 8) | inferred |
| 300 | 0x7ed110 | (unique, 0x10000c18, 8) = (register, 0x4048, 8) + (const, 0x2, 8) | (unique, 0x10000c18, 8) | (register, 0x4048, 8), (const, 0x2, 8) | exact |
| 301 | 0x7ed110 | (unique, 0x10000c20, 8) = ptradd((unique, 0x10000808, 8), (unique, 0x10000c18, 8), (const, 0x1c, 8)) | (unique, 0x10000c20, 8) | (unique, 0x10000808, 8), (unique, 0x10000c18, 8), (const, 0x1c, 8) | inferred |
| 302 | 0x7ed110 | (unique, 0x284300, 8) = ptrsub((unique, 0x10000c20, 8), (const, 0x14, 8)) | (unique, 0x284300, 8) | (unique, 0x10000c20, 8), (const, 0x14, 8) | inferred |
| 303 | 0x7ed114 | *((unique, 0x284300, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50e0, 4) | exact |
| 304 | 0x7ed114 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x150, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x150, 4) | inferred |
| 305 | 0x7ed114 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x150, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x150, 4) | inferred |
| 306 | 0x7ed114 | (ram, 0xe2086c, 4) = indirect((ram, 0xe2086c, 4), (const, 0x150, 4)) | (ram, 0xe2086c, 4) | (ram, 0xe2086c, 4), (const, 0x150, 4) | inferred |
| 307 | 0x7ed114 | (ram, 0xe20870, 4) = indirect((ram, 0xe20870, 4), (const, 0x150, 4)) | (ram, 0xe20870, 4) | (ram, 0xe20870, 4), (const, 0x150, 4) | inferred |
| 308 | 0x7ed114 | (unique, 0x10000218, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000218, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 309 | 0x7ed114 | (unique, 0x10000820, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x12000, 8)) | (unique, 0x10000820, 8) | (unique, 0x10000218, 8), (const, 0x12000, 8) | inferred |
| 310 | 0x7ed114 | (unique, 0x10000c30, 8) = (register, 0x4048, 8) + (const, 0x2, 8) | (unique, 0x10000c30, 8) | (register, 0x4048, 8), (const, 0x2, 8) | exact |
| 311 | 0x7ed114 | (unique, 0x10000c38, 8) = ptradd((unique, 0x10000820, 8), (unique, 0x10000c30, 8), (const, 0x1c, 8)) | (unique, 0x10000c38, 8) | (unique, 0x10000820, 8), (unique, 0x10000c30, 8), (const, 0x1c, 8) | inferred |
| 312 | 0x7ed114 | (unique, 0x284300, 8) = ptrsub((unique, 0x10000c38, 8), (const, 0x18, 8)) | (unique, 0x284300, 8) | (unique, 0x10000c38, 8), (const, 0x18, 8) | inferred |
| 313 | 0x7ed118 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000f40, 8) | exact |
| 314 | 0x7ed118 | (unique, 0x10000498, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000498, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 315 | 0x7ed118 | (unique, 0x10000c48, 8) = ptrsub((unique, 0x10000498, 8), (const, 0x0, 8)) | (unique, 0x10000c48, 8) | (unique, 0x10000498, 8), (const, 0x0, 8) | inferred |
| 316 | 0x7ed118 | (unique, 0x10000e88, 8) = ptrsub((unique, 0x10000c48, 8), (const, 0x0, 8)) | (unique, 0x10000e88, 8) | (unique, 0x10000c48, 8), (const, 0x0, 8) | inferred |
| 317 | 0x7ed118 | (unique, 0x10000f40, 8) = ptrsub((unique, 0x10000fdc, 8), (const, 0x0, 8)) | (unique, 0x10000f40, 8) | (unique, 0x10000fdc, 8), (const, 0x0, 8) | inferred |
| 318 | 0x7ed118 | (unique, 0x10000fdc, 8) = ptrsub((unique, 0x10000e88, 8), (const, 0x0, 4)) | (unique, 0x10000fdc, 8) | (unique, 0x10000e88, 8), (const, 0x0, 4) | inferred |
| 319 | 0x7ed124 | *((unique, 0xe300, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1) | exact |
| 320 | 0x7ed124 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x15d, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x15d, 4) | inferred |
| 321 | 0x7ed124 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x15d, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x15d, 4) | inferred |
| 322 | 0x7ed124 | (ram, 0xe2086c, 4) = indirect((ram, 0xe2086c, 4), (const, 0x15d, 4)) | (ram, 0xe2086c, 4) | (ram, 0xe2086c, 4), (const, 0x15d, 4) | inferred |
| 323 | 0x7ed124 | (ram, 0xe20870, 4) = indirect((ram, 0xe20870, 4), (const, 0x15d, 4)) | (ram, 0xe20870, 4) | (ram, 0xe20870, 4), (const, 0x15d, 4) | inferred |
| 324 | 0x7ed124 | (unique, 0x100001c8, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100001c8, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 325 | 0x7ed124 | (unique, 0x10000838, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x12000, 8)) | (unique, 0x10000838, 8) | (unique, 0x100001c8, 8), (const, 0x12000, 8) | inferred |
| 326 | 0x7ed124 | (unique, 0x10000c50, 8) = (register, 0x4048, 8) + (const, 0x2, 8) | (unique, 0x10000c50, 8) | (register, 0x4048, 8), (const, 0x2, 8) | exact |
| 327 | 0x7ed124 | (unique, 0x10000c58, 8) = ptradd((unique, 0x10000838, 8), (unique, 0x10000c50, 8), (const, 0x1c, 8)) | (unique, 0x10000c58, 8) | (unique, 0x10000838, 8), (unique, 0x10000c50, 8), (const, 0x1c, 8) | inferred |
| 328 | 0x7ed124 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000c58, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000c58, 8), (const, 0x10, 8) | inferred |
| 329 | 0x7ed128 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 330 | 0x7ed128 | (unique, 0x100004a8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004a8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 331 | 0x7ed128 | (unique, 0x10000c68, 8) = ptrsub((unique, 0x100004a8, 8), (const, 0x0, 8)) | (unique, 0x10000c68, 8) | (unique, 0x100004a8, 8), (const, 0x0, 8) | inferred |
| 332 | 0x7ed128 | (unique, 0x10000e90, 8) = ptrsub((unique, 0x10000c68, 8), (const, 0x0, 8)) | (unique, 0x10000e90, 8) | (unique, 0x10000c68, 8), (const, 0x0, 8) | inferred |
| 333 | 0x7ed128 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000fe4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000fe4, 8), (const, 0x1, 8) | inferred |
| 334 | 0x7ed128 | (unique, 0x10000fe4, 8) = ptrsub((unique, 0x10000e90, 8), (const, 0x0, 4)) | (unique, 0x10000fe4, 8) | (unique, 0x10000e90, 8), (const, 0x0, 4) | inferred |
| 335 | 0x7ed134 | *((unique, 0xe300, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1) | exact |
| 336 | 0x7ed134 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x16a, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x16a, 4) | inferred |
| 337 | 0x7ed134 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x16a, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x16a, 4) | inferred |
| 338 | 0x7ed134 | (ram, 0xe2086c, 4) = indirect((ram, 0xe2086c, 4), (const, 0x16a, 4)) | (ram, 0xe2086c, 4) | (ram, 0xe2086c, 4), (const, 0x16a, 4) | inferred |
| 339 | 0x7ed134 | (ram, 0xe20870, 4) = indirect((ram, 0xe20870, 4), (const, 0x16a, 4)) | (ram, 0xe20870, 4) | (ram, 0xe20870, 4), (const, 0x16a, 4) | inferred |
| 340 | 0x7ed134 | (unique, 0x100001d8, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100001d8, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 341 | 0x7ed134 | (unique, 0x10000850, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x12000, 8)) | (unique, 0x10000850, 8) | (unique, 0x100001d8, 8), (const, 0x12000, 8) | inferred |
| 342 | 0x7ed134 | (unique, 0x10000c78, 8) = (register, 0x4048, 8) + (const, 0x2, 8) | (unique, 0x10000c78, 8) | (register, 0x4048, 8), (const, 0x2, 8) | exact |
| 343 | 0x7ed134 | (unique, 0x10000c80, 8) = ptradd((unique, 0x10000850, 8), (unique, 0x10000c78, 8), (const, 0x1c, 8)) | (unique, 0x10000c80, 8) | (unique, 0x10000850, 8), (unique, 0x10000c78, 8), (const, 0x1c, 8) | inferred |
| 344 | 0x7ed134 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000c80, 8), (const, 0x11, 8)) | (unique, 0xe300, 8) | (unique, 0x10000c80, 8), (const, 0x11, 8) | inferred |
| 345 | 0x7ed138 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 346 | 0x7ed138 | (unique, 0x100004c0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004c0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 347 | 0x7ed138 | (unique, 0x10000c90, 8) = ptrsub((unique, 0x100004c0, 8), (const, 0x0, 8)) | (unique, 0x10000c90, 8) | (unique, 0x100004c0, 8), (const, 0x0, 8) | inferred |
| 348 | 0x7ed138 | (unique, 0x10000ea0, 8) = ptrsub((unique, 0x10000c90, 8), (const, 0x0, 8)) | (unique, 0x10000ea0, 8) | (unique, 0x10000c90, 8), (const, 0x0, 8) | inferred |
| 349 | 0x7ed138 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000fec, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000fec, 8), (const, 0x2, 8) | inferred |
| 350 | 0x7ed138 | (unique, 0x10000fec, 8) = ptrsub((unique, 0x10000ea0, 8), (const, 0x0, 4)) | (unique, 0x10000fec, 8) | (unique, 0x10000ea0, 8), (const, 0x0, 4) | inferred |
| 351 | 0x7ed144 | *((unique, 0xe300, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1) | exact |
| 352 | 0x7ed144 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x177, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x177, 4) | inferred |
| 353 | 0x7ed144 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x177, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x177, 4) | inferred |
| 354 | 0x7ed144 | (ram, 0xe2086c, 4) = indirect((ram, 0xe2086c, 4), (const, 0x177, 4)) | (ram, 0xe2086c, 4) | (ram, 0xe2086c, 4), (const, 0x177, 4) | inferred |
| 355 | 0x7ed144 | (ram, 0xe20870, 4) = indirect((ram, 0xe20870, 4), (const, 0x177, 4)) | (ram, 0xe20870, 4) | (ram, 0xe20870, 4), (const, 0x177, 4) | inferred |
| 356 | 0x7ed144 | (unique, 0x100001e8, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100001e8, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 357 | 0x7ed144 | (unique, 0x10000868, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x12000, 8)) | (unique, 0x10000868, 8) | (unique, 0x100001e8, 8), (const, 0x12000, 8) | inferred |
| 358 | 0x7ed144 | (unique, 0x10000ca0, 8) = (register, 0x4048, 8) + (const, 0x2, 8) | (unique, 0x10000ca0, 8) | (register, 0x4048, 8), (const, 0x2, 8) | exact |
| 359 | 0x7ed144 | (unique, 0x10000ca8, 8) = ptradd((unique, 0x10000868, 8), (unique, 0x10000ca0, 8), (const, 0x1c, 8)) | (unique, 0x10000ca8, 8) | (unique, 0x10000868, 8), (unique, 0x10000ca0, 8), (const, 0x1c, 8) | inferred |
| 360 | 0x7ed144 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000ca8, 8), (const, 0x12, 8)) | (unique, 0xe300, 8) | (unique, 0x10000ca8, 8), (const, 0x12, 8) | inferred |
| 361 | 0x7ed148 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 362 | 0x7ed148 | (unique, 0x100004d8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004d8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 363 | 0x7ed148 | (unique, 0x10000cb8, 8) = ptrsub((unique, 0x100004d8, 8), (const, 0x0, 8)) | (unique, 0x10000cb8, 8) | (unique, 0x100004d8, 8), (const, 0x0, 8) | inferred |
| 364 | 0x7ed148 | (unique, 0x10000eb0, 8) = ptrsub((unique, 0x10000cb8, 8), (const, 0x0, 8)) | (unique, 0x10000eb0, 8) | (unique, 0x10000cb8, 8), (const, 0x0, 8) | inferred |
| 365 | 0x7ed148 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000ff4, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000ff4, 8), (const, 0x3, 8) | inferred |
| 366 | 0x7ed148 | (unique, 0x10000ff4, 8) = ptrsub((unique, 0x10000eb0, 8), (const, 0x0, 4)) | (unique, 0x10000ff4, 8) | (unique, 0x10000eb0, 8), (const, 0x0, 4) | inferred |
| 367 | 0x7ed154 | *((unique, 0xe300, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1) | exact |
| 368 | 0x7ed154 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x184, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x184, 4) | inferred |
| 369 | 0x7ed154 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x184, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x184, 4) | inferred |
| 370 | 0x7ed154 | (ram, 0xe2086c, 4) = indirect((ram, 0xe2086c, 4), (const, 0x184, 4)) | (ram, 0xe2086c, 4) | (ram, 0xe2086c, 4), (const, 0x184, 4) | inferred |
| 371 | 0x7ed154 | (ram, 0xe20870, 4) = indirect((ram, 0xe20870, 4), (const, 0x184, 4)) | (ram, 0xe20870, 4) | (ram, 0xe20870, 4), (const, 0x184, 4) | inferred |
| 372 | 0x7ed154 | (unique, 0x100001f8, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100001f8, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 373 | 0x7ed154 | (unique, 0x10000880, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x12000, 8)) | (unique, 0x10000880, 8) | (unique, 0x100001f8, 8), (const, 0x12000, 8) | inferred |
| 374 | 0x7ed154 | (unique, 0x10000cc8, 8) = (register, 0x4048, 8) + (const, 0x2, 8) | (unique, 0x10000cc8, 8) | (register, 0x4048, 8), (const, 0x2, 8) | exact |
| 375 | 0x7ed154 | (unique, 0x10000cd0, 8) = ptradd((unique, 0x10000880, 8), (unique, 0x10000cc8, 8), (const, 0x1c, 8)) | (unique, 0x10000cd0, 8) | (unique, 0x10000880, 8), (unique, 0x10000cc8, 8), (const, 0x1c, 8) | inferred |
| 376 | 0x7ed154 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000cd0, 8), (const, 0x13, 8)) | (unique, 0xe300, 8) | (unique, 0x10000cd0, 8), (const, 0x13, 8) | inferred |
| 377 | 0x7ed158 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100004f0, 8) | exact |
| 378 | 0x7ed158 | (unique, 0x100004f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 379 | 0x7ed164 | *((unique, 0x10000ec0, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000ec0, 8), (unique, 0x48f00, 4) | exact |
| 380 | 0x7ed164 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x191, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x191, 4) | inferred |
| 381 | 0x7ed164 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x191, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x191, 4) | inferred |
| 382 | 0x7ed164 | (ram, 0xe2086c, 4) = indirect((ram, 0xe2086c, 4), (const, 0x191, 4)) | (ram, 0xe2086c, 4) | (ram, 0xe2086c, 4), (const, 0x191, 4) | inferred |
| 383 | 0x7ed164 | (ram, 0xe20870, 4) = indirect((ram, 0xe20870, 4), (const, 0x191, 4)) | (ram, 0xe20870, 4) | (ram, 0xe20870, 4), (const, 0x191, 4) | inferred |
| 384 | 0x7ed164 | (unique, 0x10000228, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000228, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 385 | 0x7ed164 | (unique, 0x10000898, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x12000, 8)) | (unique, 0x10000898, 8) | (unique, 0x10000228, 8), (const, 0x12000, 8) | inferred |
| 386 | 0x7ed164 | (unique, 0x10000ce0, 8) = (register, 0x4048, 8) + (const, 0x3, 8) | (unique, 0x10000ce0, 8) | (register, 0x4048, 8), (const, 0x3, 8) | exact |
| 387 | 0x7ed164 | (unique, 0xe300, 8) = ptradd((unique, 0x10000898, 8), (unique, 0x10000ce0, 8), (const, 0x1c, 8)) | (unique, 0xe300, 8) | (unique, 0x10000898, 8), (unique, 0x10000ce0, 8), (const, 0x1c, 8) | inferred |
| 388 | 0x7ed164 | (unique, 0x10000ec0, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000ec0, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 389 | 0x7ed168 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 390 | 0x7ed168 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 391 | 0x7ed174 | *((unique, 0xe300, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4) | exact |
| 392 | 0x7ed174 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x19e, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x19e, 4) | inferred |
| 393 | 0x7ed174 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x19e, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x19e, 4) | inferred |
| 394 | 0x7ed174 | (ram, 0xe2086c, 4) = indirect((ram, 0xe2086c, 4), (const, 0x19e, 4)) | (ram, 0xe2086c, 4) | (ram, 0xe2086c, 4), (const, 0x19e, 4) | inferred |
| 395 | 0x7ed174 | (ram, 0xe20870, 4) = indirect((ram, 0xe20870, 4), (const, 0x19e, 4)) | (ram, 0xe20870, 4) | (ram, 0xe20870, 4), (const, 0x19e, 4) | inferred |
| 396 | 0x7ed174 | (unique, 0x10000238, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000238, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 397 | 0x7ed174 | (unique, 0x100008b0, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x12000, 8)) | (unique, 0x100008b0, 8) | (unique, 0x10000238, 8), (const, 0x12000, 8) | inferred |
| 398 | 0x7ed174 | (unique, 0x10000cf0, 8) = (register, 0x4048, 8) + (const, 0x3, 8) | (unique, 0x10000cf0, 8) | (register, 0x4048, 8), (const, 0x3, 8) | exact |
| 399 | 0x7ed174 | (unique, 0x10000cf8, 8) = ptradd((unique, 0x100008b0, 8), (unique, 0x10000cf0, 8), (const, 0x1c, 8)) | (unique, 0x10000cf8, 8) | (unique, 0x100008b0, 8), (unique, 0x10000cf0, 8), (const, 0x1c, 8) | inferred |
| 400 | 0x7ed174 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000cf8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000cf8, 8), (const, 0x4, 8) | inferred |
| 401 | 0x7ed180 | *((unique, 0xe300, 8)) = (unique, 0x10000f84, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000f84, 4) | exact |
| 402 | 0x7ed180 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x1a6, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x1a6, 4) | inferred |
| 403 | 0x7ed180 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x1a6, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x1a6, 4) | inferred |
| 404 | 0x7ed180 | (ram, 0xe2086c, 4) = indirect((ram, 0xe2086c, 4), (const, 0x1a6, 4)) | (ram, 0xe2086c, 4) | (ram, 0xe2086c, 4), (const, 0x1a6, 4) | inferred |
| 405 | 0x7ed180 | (ram, 0xe20870, 4) = indirect((ram, 0xe20870, 4), (const, 0x1a6, 4)) | (ram, 0xe20870, 4) | (ram, 0xe20870, 4), (const, 0x1a6, 4) | inferred |
| 406 | 0x7ed180 | (unique, 0x10000248, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000248, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 407 | 0x7ed180 | (unique, 0x100008c8, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x12000, 8)) | (unique, 0x100008c8, 8) | (unique, 0x10000248, 8), (const, 0x12000, 8) | inferred |
| 408 | 0x7ed180 | (unique, 0x10000d08, 8) = (register, 0x4048, 8) + (const, 0x3, 8) | (unique, 0x10000d08, 8) | (register, 0x4048, 8), (const, 0x3, 8) | exact |
| 409 | 0x7ed180 | (unique, 0x10000d10, 8) = ptradd((unique, 0x100008c8, 8), (unique, 0x10000d08, 8), (const, 0x1c, 8)) | (unique, 0x10000d10, 8) | (unique, 0x100008c8, 8), (unique, 0x10000d08, 8), (const, 0x1c, 8) | inferred |
| 410 | 0x7ed180 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000d10, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000d10, 8), (const, 0x8, 8) | inferred |
| 411 | 0x7ed194 | *((unique, 0xe300, 8)) = (unique, 0x10000f80, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000f80, 4) | exact |
| 412 | 0x7ed194 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x1b6, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x1b6, 4) | inferred |
| 413 | 0x7ed194 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x1b6, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x1b6, 4) | inferred |
| 414 | 0x7ed194 | (ram, 0xe2086c, 4) = indirect((ram, 0xe2086c, 4), (const, 0x1b6, 4)) | (ram, 0xe2086c, 4) | (ram, 0xe2086c, 4), (const, 0x1b6, 4) | inferred |
| 415 | 0x7ed194 | (ram, 0xe20870, 4) = indirect((ram, 0xe20870, 4), (const, 0x1b6, 4)) | (ram, 0xe20870, 4) | (ram, 0xe20870, 4), (const, 0x1b6, 4) | inferred |
| 416 | 0x7ed194 | (unique, 0x10000258, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000258, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 417 | 0x7ed194 | (unique, 0x100008e0, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x12000, 8)) | (unique, 0x100008e0, 8) | (unique, 0x10000258, 8), (const, 0x12000, 8) | inferred |
| 418 | 0x7ed194 | (unique, 0x10000d20, 8) = (register, 0x4048, 8) + (const, 0x3, 8) | (unique, 0x10000d20, 8) | (register, 0x4048, 8), (const, 0x3, 8) | exact |
| 419 | 0x7ed194 | (unique, 0x10000d28, 8) = ptradd((unique, 0x100008e0, 8), (unique, 0x10000d20, 8), (const, 0x1c, 8)) | (unique, 0x10000d28, 8) | (unique, 0x100008e0, 8), (unique, 0x10000d20, 8), (const, 0x1c, 8) | inferred |
| 420 | 0x7ed194 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000d28, 8), (const, 0xc, 8)) | (unique, 0xe300, 8) | (unique, 0x10000d28, 8), (const, 0xc, 8) | inferred |
| 421 | 0x7ed198 | *((unique, 0x284300, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5080, 4) | exact |
| 422 | 0x7ed198 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x1b9, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x1b9, 4) | inferred |
| 423 | 0x7ed198 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x1b9, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x1b9, 4) | inferred |
| 424 | 0x7ed198 | (ram, 0xe2086c, 4) = indirect((ram, 0xe2086c, 4), (const, 0x1b9, 4)) | (ram, 0xe2086c, 4) | (ram, 0xe2086c, 4), (const, 0x1b9, 4) | inferred |
| 425 | 0x7ed198 | (ram, 0xe20870, 4) = indirect((ram, 0xe20870, 4), (const, 0x1b9, 4)) | (ram, 0xe20870, 4) | (ram, 0xe20870, 4), (const, 0x1b9, 4) | inferred |
| 426 | 0x7ed198 | (unique, 0x100002a8, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100002a8, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 427 | 0x7ed198 | (unique, 0x100008f8, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x12000, 8)) | (unique, 0x100008f8, 8) | (unique, 0x100002a8, 8), (const, 0x12000, 8) | inferred |
| 428 | 0x7ed198 | (unique, 0x10000d38, 8) = (register, 0x4048, 8) + (const, 0x3, 8) | (unique, 0x10000d38, 8) | (register, 0x4048, 8), (const, 0x3, 8) | exact |
| 429 | 0x7ed198 | (unique, 0x10000d40, 8) = ptradd((unique, 0x100008f8, 8), (unique, 0x10000d38, 8), (const, 0x1c, 8)) | (unique, 0x10000d40, 8) | (unique, 0x100008f8, 8), (unique, 0x10000d38, 8), (const, 0x1c, 8) | inferred |
| 430 | 0x7ed198 | (unique, 0x284300, 8) = ptrsub((unique, 0x10000d40, 8), (const, 0x14, 8)) | (unique, 0x284300, 8) | (unique, 0x10000d40, 8), (const, 0x14, 8) | inferred |
| 431 | 0x7ed19c | *((unique, 0x284300, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50a0, 4) | exact |
| 432 | 0x7ed19c | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x1bc, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x1bc, 4) | inferred |
| 433 | 0x7ed19c | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x1bc, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x1bc, 4) | inferred |
| 434 | 0x7ed19c | (ram, 0xe2086c, 4) = indirect((ram, 0xe2086c, 4), (const, 0x1bc, 4)) | (ram, 0xe2086c, 4) | (ram, 0xe2086c, 4), (const, 0x1bc, 4) | inferred |
| 435 | 0x7ed19c | (ram, 0xe20870, 4) = indirect((ram, 0xe20870, 4), (const, 0x1bc, 4)) | (ram, 0xe20870, 4) | (ram, 0xe20870, 4), (const, 0x1bc, 4) | inferred |
| 436 | 0x7ed19c | (unique, 0x100002b8, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100002b8, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 437 | 0x7ed19c | (unique, 0x10000910, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x12000, 8)) | (unique, 0x10000910, 8) | (unique, 0x100002b8, 8), (const, 0x12000, 8) | inferred |
| 438 | 0x7ed19c | (unique, 0x10000d50, 8) = (register, 0x4048, 8) + (const, 0x3, 8) | (unique, 0x10000d50, 8) | (register, 0x4048, 8), (const, 0x3, 8) | exact |
| 439 | 0x7ed19c | (unique, 0x10000d58, 8) = ptradd((unique, 0x10000910, 8), (unique, 0x10000d50, 8), (const, 0x1c, 8)) | (unique, 0x10000d58, 8) | (unique, 0x10000910, 8), (unique, 0x10000d50, 8), (const, 0x1c, 8) | inferred |
| 440 | 0x7ed19c | (unique, 0x284300, 8) = ptrsub((unique, 0x10000d58, 8), (const, 0x18, 8)) | (unique, 0x284300, 8) | (unique, 0x10000d58, 8), (const, 0x18, 8) | inferred |
| 441 | 0x7ed1a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000f60, 8) | exact |
| 442 | 0x7ed1a0 | (unique, 0x10000530, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000530, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 443 | 0x7ed1a0 | (unique, 0x10000d68, 8) = ptrsub((unique, 0x10000530, 8), (const, 0x0, 8)) | (unique, 0x10000d68, 8) | (unique, 0x10000530, 8), (const, 0x0, 8) | inferred |
| 444 | 0x7ed1a0 | (unique, 0x10000ec8, 8) = ptrsub((unique, 0x10000d68, 8), (const, 0x0, 8)) | (unique, 0x10000ec8, 8) | (unique, 0x10000d68, 8), (const, 0x0, 8) | inferred |
| 445 | 0x7ed1a0 | (unique, 0x10000f60, 8) = ptrsub((unique, 0x10000ffc, 8), (const, 0x0, 8)) | (unique, 0x10000f60, 8) | (unique, 0x10000ffc, 8), (const, 0x0, 8) | inferred |
| 446 | 0x7ed1a0 | (unique, 0x10000ffc, 8) = ptrsub((unique, 0x10000ec8, 8), (const, 0x0, 4)) | (unique, 0x10000ffc, 8) | (unique, 0x10000ec8, 8), (const, 0x0, 4) | inferred |
| 447 | 0x7ed1b0 | *((unique, 0xe300, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1) | exact |
| 448 | 0x7ed1b0 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x1ca, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x1ca, 4) | inferred |
| 449 | 0x7ed1b0 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x1ca, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x1ca, 4) | inferred |
| 450 | 0x7ed1b0 | (ram, 0xe2086c, 4) = indirect((ram, 0xe2086c, 4), (const, 0x1ca, 4)) | (ram, 0xe2086c, 4) | (ram, 0xe2086c, 4), (const, 0x1ca, 4) | inferred |
| 451 | 0x7ed1b0 | (ram, 0xe20870, 4) = indirect((ram, 0xe20870, 4), (const, 0x1ca, 4)) | (ram, 0xe20870, 4) | (ram, 0xe20870, 4), (const, 0x1ca, 4) | inferred |
| 452 | 0x7ed1b0 | (unique, 0x10000268, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000268, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 453 | 0x7ed1b0 | (unique, 0x10000928, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x12000, 8)) | (unique, 0x10000928, 8) | (unique, 0x10000268, 8), (const, 0x12000, 8) | inferred |
| 454 | 0x7ed1b0 | (unique, 0x10000d70, 8) = (register, 0x4048, 8) + (const, 0x3, 8) | (unique, 0x10000d70, 8) | (register, 0x4048, 8), (const, 0x3, 8) | exact |
| 455 | 0x7ed1b0 | (unique, 0x10000d78, 8) = ptradd((unique, 0x10000928, 8), (unique, 0x10000d70, 8), (const, 0x1c, 8)) | (unique, 0x10000d78, 8) | (unique, 0x10000928, 8), (unique, 0x10000d70, 8), (const, 0x1c, 8) | inferred |
| 456 | 0x7ed1b0 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000d78, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000d78, 8), (const, 0x10, 8) | inferred |
| 457 | 0x7ed1b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 458 | 0x7ed1b4 | (unique, 0x10000540, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000540, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 459 | 0x7ed1b4 | (unique, 0x10000d88, 8) = ptrsub((unique, 0x10000540, 8), (const, 0x0, 8)) | (unique, 0x10000d88, 8) | (unique, 0x10000540, 8), (const, 0x0, 8) | inferred |
| 460 | 0x7ed1b4 | (unique, 0x10000ed0, 8) = ptrsub((unique, 0x10000d88, 8), (const, 0x0, 8)) | (unique, 0x10000ed0, 8) | (unique, 0x10000d88, 8), (const, 0x0, 8) | inferred |
| 461 | 0x7ed1b4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10001004, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001004, 8), (const, 0x1, 8) | inferred |
| 462 | 0x7ed1b4 | (unique, 0x10001004, 8) = ptrsub((unique, 0x10000ed0, 8), (const, 0x0, 4)) | (unique, 0x10001004, 8) | (unique, 0x10000ed0, 8), (const, 0x0, 4) | inferred |
| 463 | 0x7ed1c4 | *((unique, 0xe300, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1) | exact |
| 464 | 0x7ed1c4 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x1da, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x1da, 4) | inferred |
| 465 | 0x7ed1c4 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x1da, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x1da, 4) | inferred |
| 466 | 0x7ed1c4 | (ram, 0xe2086c, 4) = indirect((ram, 0xe2086c, 4), (const, 0x1da, 4)) | (ram, 0xe2086c, 4) | (ram, 0xe2086c, 4), (const, 0x1da, 4) | inferred |
| 467 | 0x7ed1c4 | (ram, 0xe20870, 4) = indirect((ram, 0xe20870, 4), (const, 0x1da, 4)) | (ram, 0xe20870, 4) | (ram, 0xe20870, 4), (const, 0x1da, 4) | inferred |
| 468 | 0x7ed1c4 | (unique, 0x10000278, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000278, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 469 | 0x7ed1c4 | (unique, 0x10000940, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x12000, 8)) | (unique, 0x10000940, 8) | (unique, 0x10000278, 8), (const, 0x12000, 8) | inferred |
| 470 | 0x7ed1c4 | (unique, 0x10000d98, 8) = (register, 0x4048, 8) + (const, 0x3, 8) | (unique, 0x10000d98, 8) | (register, 0x4048, 8), (const, 0x3, 8) | exact |
| 471 | 0x7ed1c4 | (unique, 0x10000da0, 8) = ptradd((unique, 0x10000940, 8), (unique, 0x10000d98, 8), (const, 0x1c, 8)) | (unique, 0x10000da0, 8) | (unique, 0x10000940, 8), (unique, 0x10000d98, 8), (const, 0x1c, 8) | inferred |
| 472 | 0x7ed1c4 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000da0, 8), (const, 0x11, 8)) | (unique, 0xe300, 8) | (unique, 0x10000da0, 8), (const, 0x11, 8) | inferred |
| 473 | 0x7ed1c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 474 | 0x7ed1c8 | (unique, 0x10000558, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000558, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 475 | 0x7ed1c8 | (unique, 0x10000db0, 8) = ptrsub((unique, 0x10000558, 8), (const, 0x0, 8)) | (unique, 0x10000db0, 8) | (unique, 0x10000558, 8), (const, 0x0, 8) | inferred |
| 476 | 0x7ed1c8 | (unique, 0x10000ee0, 8) = ptrsub((unique, 0x10000db0, 8), (const, 0x0, 8)) | (unique, 0x10000ee0, 8) | (unique, 0x10000db0, 8), (const, 0x0, 8) | inferred |
| 477 | 0x7ed1c8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000100c, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000100c, 8), (const, 0x2, 8) | inferred |
| 478 | 0x7ed1c8 | (unique, 0x1000100c, 8) = ptrsub((unique, 0x10000ee0, 8), (const, 0x0, 4)) | (unique, 0x1000100c, 8) | (unique, 0x10000ee0, 8), (const, 0x0, 4) | inferred |
| 479 | 0x7ed1d4 | *((unique, 0xe300, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1) | exact |
| 480 | 0x7ed1d4 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x1e8, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x1e8, 4) | inferred |
| 481 | 0x7ed1d4 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x1e8, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x1e8, 4) | inferred |
| 482 | 0x7ed1d4 | (ram, 0xe20870, 4) = indirect((ram, 0xe20870, 4), (const, 0x1e8, 4)) | (ram, 0xe20870, 4) | (ram, 0xe20870, 4), (const, 0x1e8, 4) | inferred |
| 483 | 0x7ed1d4 | (unique, 0x10000288, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000288, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 484 | 0x7ed1d4 | (unique, 0x10000958, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x12000, 8)) | (unique, 0x10000958, 8) | (unique, 0x10000288, 8), (const, 0x12000, 8) | inferred |
| 485 | 0x7ed1d4 | (unique, 0x10000dc0, 8) = (register, 0x4048, 8) + (const, 0x3, 8) | (unique, 0x10000dc0, 8) | (register, 0x4048, 8), (const, 0x3, 8) | exact |
| 486 | 0x7ed1d4 | (unique, 0x10000dc8, 8) = ptradd((unique, 0x10000958, 8), (unique, 0x10000dc0, 8), (const, 0x1c, 8)) | (unique, 0x10000dc8, 8) | (unique, 0x10000958, 8), (unique, 0x10000dc0, 8), (const, 0x1c, 8) | inferred |
| 487 | 0x7ed1d4 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000dc8, 8), (const, 0x12, 8)) | (unique, 0xe300, 8) | (unique, 0x10000dc8, 8), (const, 0x12, 8) | inferred |
| 488 | 0x7ed1dc | (register, 0x4050, 8) = int_sext((ram, 0xe20870, 4)) | (register, 0x4050, 8) | (ram, 0xe20870, 4) | inferred |
| 489 | 0x7ed1e4 | (unique, 0x74a00, 2) = (unique, 0x10000022, 2) + (const, 0x1, 2) | (unique, 0x74a00, 2) | (unique, 0x10000022, 2), (const, 0x1, 2) | exact |
| 490 | 0x7ed1e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 491 | 0x7ed1e8 | (unique, 0x10000570, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000570, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 492 | 0x7ed1e8 | (unique, 0x10000dd8, 8) = ptrsub((unique, 0x10000570, 8), (const, 0x0, 8)) | (unique, 0x10000dd8, 8) | (unique, 0x10000570, 8), (const, 0x0, 8) | inferred |
| 493 | 0x7ed1e8 | (unique, 0x10000ef0, 8) = ptrsub((unique, 0x10000dd8, 8), (const, 0x0, 8)) | (unique, 0x10000ef0, 8) | (unique, 0x10000dd8, 8), (const, 0x0, 8) | inferred |
| 494 | 0x7ed1e8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10001014, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001014, 8), (const, 0x3, 8) | inferred |
| 495 | 0x7ed1e8 | (unique, 0x10001014, 8) = ptrsub((unique, 0x10000ef0, 8), (const, 0x0, 4)) | (unique, 0x10001014, 8) | (unique, 0x10000ef0, 8), (const, 0x0, 4) | inferred |
| 496 | 0x7ed1f0 | (unique, 0x100002c8, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x100002c8, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 497 | 0x7ed1f0 | (unique, 0x24100, 8) = ptradd((unique, 0x100002c8, 8), (register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (unique, 0x100002c8, 8), (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 498 | 0x7ed1f4 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 499 | 0x7ed1f4 | (unique, 0x10000022, 2) = subpiece((ram, 0xe2086c, 4), (const, 0x0, 4)) | (unique, 0x10000022, 2) | (ram, 0xe2086c, 4), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7ecf5c\n0x7ed240"]
    BB1["Block 1\n0x7ed244\n0x7ed248"]
    BB2["Block 2\n0x7ed24c\n0x7ed278"]
    BB3["Block 3\n0x7ed27c\n0x7ed288"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ecf5c | 0x7ed240 | 0 | 2 |
| 1 | 0x7ed244 | 0x7ed248 | 1 | 2 |
| 2 | 0x7ed24c | 0x7ed278 | 1 | 1 |
| 3 | 0x7ed27c | 0x7ed288 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7ecf5c\n0x7ed243"]
    BB1["Block 1\n0x7ed244\n0x7ed24b"]
    BB2["Block 2\n0x7ed24c\n0x7ed27b"]
    BB3["Block 3\n0x7ed27c\n0x7ed28b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ecf5c | 0x7ed243 | 186 |
| 1 | 0x7ed244 | 0x7ed24b | 2 |
| 2 | 0x7ed24c | 0x7ed27b | 12 |
| 3 | 0x7ed27c | 0x7ed28b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | rgba | CRGBA * |
| parameter | Rectangle | CRect * |
| parameter | tv1 | float |
| parameter | tu1 | float |
| parameter | tv2 | float |
| parameter | tu2 | float |
| parameter | tv3 | float |
| parameter | tu3 | float |
| parameter | tv4 | float |
| parameter | tu4 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000e00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000e40, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000e80, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |

## Call Graph

```mermaid
flowchart LR
    AddToBuffer["AddToBuffer"]
    AddToBuffer_caller["AddToBuffer"]
    AddToBuffer_caller --> AddToBuffer
    RwRenderStateSet_callee["RwRenderStateSet"]
    AddToBuffer -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderIndexedPrimitive_BUGFIX_callee["RwIm2DRenderIndexedPrimitive_BUGFIX"]
    AddToBuffer -->|"call"| RwIm2DRenderIndexedPrimitive_BUGFIX_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddToBuffer` | `CSprite2d` | `0x32eb80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7ed254` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderIndexedPrimitive_BUGFIX` | `—` | `0x31f760` | `0x7ed270` | No | Yes | RwIm2DRenderIndexedPrimitive_BUGFIX |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948670` | — | — | DATA | No | Yes |
| `0x32eb8c` | CSprite2d::AddToBuffer | CSprite2d | COMPUTED_CALL | Yes | Yes |
| `0x886e60` | — | — | INDIRECTION | No | Yes |
| `0x90cf20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CSprite2d::AddToBuffer | CSprite2d | WRITE | Yes | Yes |

## Class Context: `CSprite2d`

```mermaid
classDiagram
    class CSprite2d {
        RwTexture * mpTexture
        SetVertices()
        CSprite2d()
        Draw()
        DrawRect()
        SetRenderState()
    }
    note "No inheritance relations found"
```

