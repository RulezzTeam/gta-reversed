# Function: `ScriptDebugCircle2D`

> **Qualified Name:** `CTheScripts::ScriptDebugCircle2D`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5199e4` |
| **Signature** | `void ScriptDebugCircle2D(float x, float y, float radiusX, float radiusY, int32 color)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 126 |
| **Body Range** | `0x5199e4` .. `0x519bdb` |

## Function Metadata

**Comment:**

script5.cpp:5922
DWARF DIE: 6d1886
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5199e4
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void ScriptDebugCircle2D(float x, float y, float radiusX, float radiusY, int32 color)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: RwIm2DRenderLine_BUGFIX @ 0x331640 | (global)
 * TYPE: float | float
 * TYPE: typedef RwIm2DVertex RwOpenGLVertex | typedef RwIm2DVertex RwOpenGLVertex
 * TYPE: uint | uint
 * TYPE: uchar | uchar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* script5.cpp:5922
   DWARF DIE: 6d1886
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTheScripts::ScriptDebugCircle2D(float x,float y,float radiusX,float radiusY,int32 color)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  RwIm2DVertex local_d8;
  float local_bc;
  float fStack_b8;
  uchar local_ac;
  uchar local_ab;
  uchar local_aa;
  uchar local_a9;
  
                    /* Unresolved local var: RwIm2DVertex[2] vertexbuffer@[DW_OP_breg31(sp): +24]
                       Unresolved local var: float x1@[???]
                       Unresolved local var: float y1@[???]
                       Unresolved local var: float x2@[???]
                       Unresolved local var: float y2@[???]
                       Unresolved local var: Int16 DarkLine@[???] */
  RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
  RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
  RwRenderStateSet(rwRENDERSTATETEXTUREFILTER,(void *)0x2);
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  uVar3 = CTimer::m_snTimeInMilliseconds >> 6;
  uVar4 = 0;
  do {
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???] */
                    /* Begin: inline float Sin(float f) */
    fVar5 = sinf((float)(int)uVar4 * 0.3926991);
                    /* Begin: inline float Cos(float f) */
    fVar6 = cosf((float)(int)uVar4 * 0.3926991);
    uVar1 = uVar4 + 1;
                    /* Begin: inline float Sin(float f) */
    fVar7 = sinf((float)(int)uVar1 * 0.3926991);
                    /* Begin: inline float Cos(float f) */
    fVar8 = cosf((float)(int)uVar1 * 0.3926991);
    fStack_b8 = y + radiusY * fVar8;
    uVar2 = (color & 0xffU) + (color & 0xffU) * 2 >> 2;
    local_d8.b = (uchar)(((uint)color >> 8 & 0xff) + ((uint)color >> 8 & 0xff) * 2 >> 2);
    local_d8.r = (uchar)(((uint)color >> 0x18) * 3 >> 2);
    local_d8.g = (uchar)(((uint)color >> 0x10 & 0xff) + ((uint)color >> 0x10 & 0xff) * 2 >> 2);
    if ((uVar3 & 0xf) != uVar4) {
      uVar2 = color;
      local_d8.b = (uchar)((uint)color >> 8);
      local_d8.r = (uchar)((uint)color >> 0x18);
      local_d8.g = (uchar)((uint)color >> 0x10);
    }
    local_d8.a = (uchar)uVar2;
    local_d8.x = x + radiusX * fVar5;
    local_d8.y = y + radiusY * fVar6;
    local_bc = x + radiusX * fVar7;
    local_ac = local_d8.r;
    local_ab = local_d8.g;
    local_aa = local_d8.b;
    local_a9 = local_d8.a;
    RwIm2DRenderLine_BUGFIX(&local_d8,2,0,1);
    uVar4 = uVar1;
  } while (uVar1 != 0x10);
  RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x519a2c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8)` | Direct function call |
| 1 | `0x519a2c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x519a2c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x519a2c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x519a2c` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x519a2c` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x519a2c` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x519a2c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x519a2c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x519a2c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x519a2c` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x519a2c` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x519a2c` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x519a2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x519a38` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8)` | Direct function call |
| 15 | `0x519a38` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x519a38` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x519a38` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x519a38` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x519a38` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x519a38` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x519a38` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x519a38` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x519a38` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x519a38` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x519a38` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x519a38` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x519a38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x519a44` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 29 | `0x519a44` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x519a44` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x519a44` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x519a44` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x519a44` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x519a44` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x519a44` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x519a44` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x519a44` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x519a44` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x519a44` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x519a44` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x519a44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x519a50` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 43 | `0x519a50` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x519a50` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x519a50` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x519a50` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x519a50` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x519a50` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x519a50` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x519a50` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x519a50` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x519a50` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x519a50` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x519a50` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x519a50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x519a5c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 57 | `0x519a5c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x519a5c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x519a5c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x519a5c` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x519a5c` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x519a5c` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x519a5c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x519a5c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x519a5c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x519a5c` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x519a5c` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x519a5c` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x519a5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x519a68` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8)` | Direct function call |
| 71 | `0x519a68` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x519a68` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x519a68` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x519a68` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x519a68` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x519a68` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x519a68` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x519a68` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x519a68` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x519a68` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x519a68` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x519a68` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x519a68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x519a74` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 85 | `0x519a74` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x519a74` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x519a74` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x519a74` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x519a74` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x519a74` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x519a74` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x519a74` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x519a74` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x519a74` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x519a74` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x519a74` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x519a74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x519a90` | **INT_RIGHT** | `(unique, 0x100000c3, 4)` | `(unique, 0x1000011c, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 99 | `0x519a90` | **CAST** | `(unique, 0x1000011c, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 100 | `0x519a94` | **SUBPIECE** | `(unique, 0x100000d9, 1)` | `(unique, 0x100000ea, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 101 | `0x519a94` | **INT_RIGHT** | `(unique, 0x100000ea, 4)` | `(unique, 0x10000124, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 102 | `0x519a94` | **CAST** | `(unique, 0x10000124, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 103 | `0x519a98` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x10000128, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 104 | `0x519a98` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 105 | `0x519a98` | **CAST** | `(unique, 0x10000128, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 106 | `0x519a9c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000012c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 107 | `0x519a9c` | **SUBPIECE** | `(unique, 0x50c00, 1)` | `(unique, 0x100000ee, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 108 | `0x519a9c` | **INT_RIGHT** | `(unique, 0x100000ee, 4)` | `(unique, 0x10000130, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 109 | `0x519a9c` | **CAST** | `(unique, 0x1000012c, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 110 | `0x519a9c` | **CAST** | `(unique, 0x10000130, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 111 | `0x519aa0` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x10000134, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 112 | `0x519aa0` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 113 | `0x519aa0` | **CAST** | `(unique, 0x10000134, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 114 | `0x519aa4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 115 | `0x519aa8` | **INT_MULT** | `(unique, 0x100000c7, 4)` | `(unique, 0x100000c3, 4), (const, 0x3, 4)` | Integer multiplication |
| 116 | `0x519aac` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x100000d5, 4), (const, 0xff, 4)` | Bitwise AND |
| 117 | `0x519aac` | **INT_MULT** | `(unique, 0xa200, 4)` | `(unique, 0x9400, 4), (const, 0x2, 4)` | Integer multiplication |
| 118 | `0x519aac` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x81f00, 4), (unique, 0xa200, 4)` | Integer addition |
| 119 | `0x519aac` | **INT_RIGHT** | `(unique, 0x100000d5, 4)` | `(unique, 0x10000120, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 120 | `0x519aac` | **CAST** | `(unique, 0x10000120, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 121 | `0x519ab0` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x50c00, 4), (const, 0xff, 4)` | Bitwise AND |
| 122 | `0x519ab0` | **INT_MULT** | `(unique, 0xa200, 4)` | `(unique, 0x9400, 4), (const, 0x2, 4)` | Integer multiplication |
| 123 | `0x519ab0` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x81f00, 4), (unique, 0xa200, 4)` | Integer addition |
| 124 | `0x519ab4` | **INT_AND** | `(unique, 0x9400, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 125 | `0x519ab4` | **INT_MULT** | `(unique, 0xa200, 4)` | `(unique, 0x9400, 4), (const, 0x2, 4)` | Integer multiplication |
| 126 | `0x519ab4` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x24300, 4), (unique, 0xa200, 4)` | Integer addition |
| 127 | `0x519ab8` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 128 | `0x519ac8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22400, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 129 | `0x519acc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22400, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 130 | `0x519acc` | **SUBPIECE** | `(unique, 0x50c00, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 131 | `0x519ad0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22400, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 132 | `0x519ad0` | **SUBPIECE** | `(unique, 0x50c00, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 133 | `0x519ad4` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(ram, 0xcdc558, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 134 | `0x519ad4` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xf, 4)` | Bitwise AND |
| 135 | `0x519ad8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100000c7, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 136 | `0x519ad8` | **SUBPIECE** | `(unique, 0x50c00, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 137 | `0x519adc` | **COPY** | `(unique, 0x100000fe, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 138 | `0x519ae0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000138, 4)` | P-code operation |
| 139 | `0x519ae0` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x100000fe, 4), (unique, 0x10000102, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x519ae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x519ae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x519ae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x519ae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x519ae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x519ae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x519ae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x519ae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x519ae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x519ae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x519ae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (stack, 0xffffffffffffff56, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x519ae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (stack, 0xffffffffffffff57, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x519ae0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x519ae0` | **CAST** | `(unique, 0x10000138, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 154 | `0x519ae4` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (const, 0x3ec90fdb, 4)` | Floating-point multiplication |
| 155 | `0x519aec` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5180, 4)` | Direct function call |
| 156 | `0x519aec` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x519aec` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x519aec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x519aec` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x519aec` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x519aec` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x519aec` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x519aec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x519aec` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x519aec` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x519aec` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x519aec` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x519aec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x519af4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 170 | `0x519af4` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 171 | `0x519afc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5180, 4)` | Direct function call |
| 172 | `0x519afc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x519afc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x519afc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x519afc` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x519afc` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x519afc` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x519afc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x519afc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x519afc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x519afc` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x519afc` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x519afc` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x519afc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x519b00` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 186 | `0x519b04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 187 | `0x519b04` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 188 | `0x519b08` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x1000013c, 4)` | P-code operation |
| 189 | `0x519b08` | **CAST** | `(unique, 0x1000013c, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 190 | `0x519b0c` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (const, 0x3ec90fdb, 4)` | Floating-point multiplication |
| 191 | `0x519b14` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5180, 4)` | Direct function call |
| 192 | `0x519b14` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x519b14` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x519b14` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x519b14` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x519b14` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x519b14` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x519b14` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x519b14` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x519b14` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x519b14` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x519b14` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x519b14` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x519b14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x519b18` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 206 | `0x519b18` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 207 | `0x519b20` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5180, 4)` | Direct function call |
| 208 | `0x519b20` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x519b20` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x519b20` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x519b20` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x519b20` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x519b20` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x519b20` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x519b20` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x519b20` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x519b20` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x519b20` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x519b20` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x519b20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x519b24` | **SUBPIECE** | `(unique, 0x48f00, 1)` | `(unique, 0x100000f2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 222 | `0x519b24` | **INT_RIGHT** | `(unique, 0x100000f2, 4)` | `(unique, 0x10000140, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 223 | `0x519b24` | **CAST** | `(unique, 0x10000140, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 224 | `0x519b28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x81f00, 4), (register, 0x40c0, 4)` | Integer inequality comparison (!=) |
| 225 | `0x519b2c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 226 | `0x519b2c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 227 | `0x519b30` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 228 | `0x519b30` | **COPY** | `(unique, 0x100000f6, 4)` | `(unique, 0x50c00, 4)` | Direct copy/assignment of a value |
| 229 | `0x519b30` | **COPY** | `(unique, 0x10000106, 1)` | `(unique, 0x50c00, 1)` | Direct copy/assignment of a value |
| 230 | `0x519b30` | **COPY** | `(unique, 0x10000108, 1)` | `(unique, 0x50c00, 1)` | Direct copy/assignment of a value |
| 231 | `0x519b30` | **COPY** | `(unique, 0x1000010a, 1)` | `(unique, 0x50c00, 1)` | Direct copy/assignment of a value |
| 232 | `0x519b3c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000f6, 4), (unique, 0x100000fa, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x519b3c` | **MULTIEQUAL** | `(unique, 0x100000de, 1)` | `(unique, 0x10000106, 1), (unique, 0x10000107, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x519b3c` | **MULTIEQUAL** | `(unique, 0x100000df, 1)` | `(unique, 0x10000108, 1), (unique, 0x10000109, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x519b3c` | **MULTIEQUAL** | `(unique, 0x100000e0, 1)` | `(unique, 0x1000010a, 1), (unique, 0x1000010b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x519b3c` | **COPY** | `(unique, 0x100000fa, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 237 | `0x519b3c` | **COPY** | `(unique, 0x10000107, 1)` | `(unique, 0x50c00, 1)` | Direct copy/assignment of a value |
| 238 | `0x519b3c` | **COPY** | `(unique, 0x10000109, 1)` | `(unique, 0x48f00, 1)` | Direct copy/assignment of a value |
| 239 | `0x519b3c` | **COPY** | `(unique, 0x1000010b, 1)` | `(unique, 0x100000d9, 1)` | Direct copy/assignment of a value |
| 240 | `0x519b40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x519b64` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 242 | `0x519b78` | **CALL** | `` | `(ram, 0x331640, 8), (unique, 0x23700, 8), (const, 0x2, 4), (const, 0x...` | Direct function call |
| 243 | `0x519b78` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x1000010c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x519b78` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x10000110, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x519b78` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(unique, 0x100000df, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x519b78` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(unique, 0x100000e0, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x519b78` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(unique, 0x100000de, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x519b78` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(unique, 0x74700, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x519b78` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10000114, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x519b78` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5000, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x519b78` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(unique, 0x10000118, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x519b78` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(unique, 0x10000119, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x519b78` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(unique, 0x1000011a, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x519b78` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(unique, 0x1000011b, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x519b78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x519b78` | **COPY** | `(unique, 0x1000010c, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 257 | `0x519b78` | **COPY** | `(unique, 0x10000110, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 258 | `0x519b78` | **COPY** | `(unique, 0x10000114, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 259 | `0x519b78` | **COPY** | `(unique, 0x10000118, 1)` | `(unique, 0x100000df, 1)` | Direct copy/assignment of a value |
| 260 | `0x519b78` | **COPY** | `(unique, 0x10000119, 1)` | `(unique, 0x100000e0, 1)` | Direct copy/assignment of a value |
| 261 | `0x519b78` | **COPY** | `(unique, 0x1000011a, 1)` | `(unique, 0x100000de, 1)` | Direct copy/assignment of a value |
| 262 | `0x519b78` | **COPY** | `(unique, 0x1000011b, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 263 | `0x519b7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x10, 4)` | Integer inequality comparison (!=) |
| 264 | `0x519b84` | **CBRANCH** | `` | `(ram, 0x519ae0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 265 | `0x519b84` | **COPY** | `(unique, 0x10000102, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 266 | `0x519b90` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8)` | Direct function call |
| 267 | `0x519b90` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x519b90` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x519b90` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x519b90` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x519b90` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x519b90` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x519b90` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x519b90` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x519b90` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x519b90` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x519b90` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x519b90` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x519b90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x519b9c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 281 | `0x519b9c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x519b9c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x519b9c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x519b9c` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x519b9c` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x519b9c` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x519b9c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x519b9c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x519b9c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x519b9c` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x519b9c` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x519b9c` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x519b9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x519ba8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8)` | Direct function call |
| 295 | `0x519ba8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x519ba8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x519ba8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x519ba8` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x519ba8` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x519ba8` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x519ba8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x519ba8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x519ba8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x519ba8` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x519ba8` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x519ba8` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x519ba8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x519bd8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 309 | `0x519bd8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_AND | Bitwise AND |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| INT2FLOAT | P-code operation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar8 | (register, 0x5000, 4) | ? | — | 270 | 283 | 13 |
| local_d8 | (unique, 0x1000010c, 4) | ? | — | 1743 | 2276 | 533 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 1732 | 1732 | 0 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 1732 | 1733 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 1733 | 1734 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 1734 | 1735 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 1735 | 1736 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 1736 | 1737 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 1737 | 1738 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 1738 | 1747 | 9 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 1739 | 1747 | 8 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 1739 | 1740 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 1740 | 1741 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 1741 | 1742 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 1742 | 1742 | 0 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 1743 | 1747 | 4 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 1744 | 1745 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 1745 | 1746 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 1746 | 1746 | 0 |
| fVar6 | (register, 0x5000, 4) | ? | — | 239 | 247 | 8 |
| fVar7 | (register, 0x5000, 4) | ? | — | 263 | 264 | 1 |
| uVar4 | (unique, 0x100000fe, 4) | ? | — | 1619 | 2268 | 649 |
| uVar4 | (unique, 0x10000102, 4) | ? | — | 1619 | 2269 | 650 |
| uVar4 | (register, 0x40c0, 4) | ? | — | 243 | 2290 | 2047 |
| fVar5 | (register, 0x5000, 4) | ? | — | 226 | 233 | 7 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 529 | 538 | 9 |
| uVar2 | (unique, 0x100000f6, 4) | ? | — | 529 | 2266 | 1737 |
| uVar2 | (unique, 0x100000fa, 4) | ? | — | 529 | 2267 | 1738 |
| uVar3 | (unique, 0x81900, 4) | ? | — | 201 | 206 | 5 |
| local_ab | (unique, 0x10000119, 1) | ? | — | 1887 | 2280 | 393 |
| local_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 1876 | 1876 | 0 |
| local_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 1876 | 1877 | 1 |
| local_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 1877 | 1878 | 1 |
| local_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 1878 | 1879 | 1 |
| local_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 1879 | 1880 | 1 |
| local_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 1880 | 1881 | 1 |
| local_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 1881 | 1882 | 1 |
| local_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 1882 | 1891 | 9 |
| local_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 1883 | 1891 | 8 |
| local_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 1883 | 1884 | 1 |
| local_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 1884 | 1885 | 1 |
| local_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 1885 | 1886 | 1 |
| local_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 1886 | 1886 | 0 |
| local_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 1887 | 1891 | 4 |
| local_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 1888 | 1889 | 1 |
| local_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 1889 | 1890 | 1 |
| local_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 1890 | 1890 | 0 |
| local_aa | (unique, 0x1000011a, 1) | ? | — | 1903 | 2281 | 378 |
| local_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 1892 | 1892 | 0 |
| local_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 1892 | 1893 | 1 |
| local_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 1893 | 1894 | 1 |
| local_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 1894 | 1895 | 1 |
| local_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 1895 | 1896 | 1 |
| local_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 1896 | 1897 | 1 |
| local_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 1897 | 1898 | 1 |
| local_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 1898 | 1907 | 9 |
| local_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 1899 | 1907 | 8 |
| local_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 1899 | 1900 | 1 |
| local_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 1900 | 1901 | 1 |
| local_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 1901 | 1902 | 1 |
| local_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 1902 | 1902 | 0 |
| local_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 1903 | 1907 | 4 |
| local_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 1904 | 1905 | 1 |
| local_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 1905 | 1906 | 1 |
| local_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 1906 | 1906 | 0 |
| local_bc | (unique, 0x10000114, 4) | ? | — | 1839 | 2278 | 439 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 1828 | 1828 | 0 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 1828 | 1829 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 1829 | 1830 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 1830 | 1831 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 1831 | 1832 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 1832 | 1833 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 1833 | 1834 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 1834 | 1843 | 9 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 1835 | 1843 | 8 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 1835 | 1836 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 1836 | 1837 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 1837 | 1838 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 1838 | 1838 | 0 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 1839 | 1843 | 4 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 1840 | 1841 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 1841 | 1842 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 1842 | 1842 | 0 |
| local_ac | (unique, 0x10000118, 1) | ? | — | 1871 | 2279 | 408 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 1860 | 1860 | 0 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 1860 | 1861 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 1861 | 1862 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 1862 | 1863 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 1863 | 1864 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 1864 | 1865 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 1865 | 1866 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 1866 | 1875 | 9 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 1867 | 1875 | 8 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 1867 | 1868 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 1868 | 1869 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 1869 | 1870 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 1870 | 1870 | 0 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 1871 | 1875 | 4 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 1872 | 1873 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 1873 | 1874 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 1874 | 1874 | 0 |
| local_a9 | (unique, 0x1000011b, 1) | ? | — | 1919 | 2282 | 363 |
| local_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 1908 | 1908 | 0 |
| local_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 1908 | 1909 | 1 |
| local_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 1909 | 1910 | 1 |
| local_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 1910 | 1911 | 1 |
| local_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 1911 | 1912 | 1 |
| local_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 1912 | 1913 | 1 |
| local_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 1913 | 1914 | 1 |
| local_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 1914 | 1923 | 9 |
| local_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 1915 | 1923 | 8 |
| local_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 1915 | 1916 | 1 |
| local_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 1916 | 1917 | 1 |
| local_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 1917 | 1918 | 1 |
| local_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 1918 | 1918 | 0 |
| local_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 1919 | 1923 | 4 |
| local_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 1920 | 1921 | 1 |
| local_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 1921 | 1922 | 1 |
| local_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 1922 | 1922 | 0 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 243 | 2291 | 2048 |
| y | (register, 0x5020, 4) | ? | — | 248 | 284 | 36 |
| x | (register, 0x5000, 4) | ? | — | 234 | 265 | 31 |
| fStack_b8 | (register, 0x5000, 4) | ? | — | 284 | 1855 | 1571 |
| fStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1844 | 1844 | 0 |
| fStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1844 | 1845 | 1 |
| fStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1845 | 1846 | 1 |
| fStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1846 | 1847 | 1 |
| fStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1847 | 1848 | 1 |
| fStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1848 | 1849 | 1 |
| fStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1849 | 1850 | 1 |
| fStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1850 | 1859 | 9 |
| fStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1851 | 1859 | 8 |
| fStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1851 | 1852 | 1 |
| fStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1852 | 1853 | 1 |
| fStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1853 | 1854 | 1 |
| fStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1854 | 1854 | 0 |
| fStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1855 | 1859 | 4 |
| fStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1856 | 1857 | 1 |
| fStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1857 | 1858 | 1 |
| fStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1858 | 1858 | 0 |
| radiusY | (register, 0x5060, 4) | ? | — | 247 | 283 | 36 |
| radiusX | (register, 0x5040, 4) | ? | — | 233 | 264 | 31 |
| color | (register, 0x4000, 4) | ? | — | 146 | 2292 | 2146 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| y | float | 1 |
| x | float | 1 |
| radiusY | float | 1 |
| radiusX | float | 1 |
| color | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x519ae0 | INDIRECT@0x519aec |
| uVar4 | (register, 0x40c0, 4) | 0x519ae0 | CAST@0x519ae0, INT_ADD@0x519b00, INT_NOTEQUAL@0x519b28 |
| uVar2 | (unique, 0x3b200, 4) | 0x519b3c | SUBPIECE@0x519b64 |
| local_ab | (stack, 0xffffffffffffff55, 1) | 0x519ae0 | INDIRECT@0x519aec |
| local_aa | (stack, 0xffffffffffffff56, 1) | 0x519ae0 | INDIRECT@0x519aec |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x519ae0 | INDIRECT@0x519aec |
| local_ac | (stack, 0xffffffffffffff54, 1) | 0x519ae0 | INDIRECT@0x519aec |
| local_a9 | (stack, 0xffffffffffffff57, 1) | 0x519ae0 | INDIRECT@0x519aec |
| fStack_b8 | (stack, 0xffffffffffffff48, 4) | 0x519ae0 | INDIRECT@0x519aec |

### SSA Def-Use Graph

Nodes: 143 | Edges: 285

## Decompiler AST

Nodes: 626 | Edges: 625

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5199e4 | — |
| block_1 | BlockNode | B1 | 0x519ae0 | — |
| block_2 | BlockNode | B2 | 0x519b30 | — |
| block_3 | BlockNode | B3 | 0x519b3c | — |
| block_4 | BlockNode | B4 | 0x519b88 | — |
| stmt_0 | StmtNode | call | 0x519a2c | 0 |
| expr_1 | ExprNode | None (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x519a2c | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x4a, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x519a2c | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x4a, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x519a2c | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff38, 1) (stack, 0xffffffffffffff38, 1), (const, 0x4a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x519a2c | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff39, 1) (stack, 0xffffffffffffff39, 1), (const, 0x4a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x519a2c | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff3a, 1) (stack, 0xffffffffffffff3a, 1), (const, 0x4a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x519a2c | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff3b, 1) (stack, 0xffffffffffffff3b, 1), (const, 0x4a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x519a2c | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x4a, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x519a2c | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x4a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x519a2c | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff54, 1) (stack, 0xffffffffffffff54, 1), (const, 0x4a, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x519a2c | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff55, 1) (stack, 0xffffffffffffff55, 1), (const, 0x4a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x519a2c | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff56, 1) (stack, 0xffffffffffffff56, 1), (const, 0x4a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x519a2c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff57, 1) (stack, 0xffffffffffffff57, 1), (const, 0x4a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x519a2c | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4a, 4) | — | — |
| stmt_28 | StmtNode | call | 0x519a38 | 14 |
| expr_29 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x519a38 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x50, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x519a38 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x50, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x519a38 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff38, 1) (stack, 0xffffffffffffff38, 1), (const, 0x50, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x519a38 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff39, 1) (stack, 0xffffffffffffff39, 1), (const, 0x50, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x519a38 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff3a, 1) (stack, 0xffffffffffffff3a, 1), (const, 0x50, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x519a38 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff3b, 1) (stack, 0xffffffffffffff3b, 1), (const, 0x50, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x519a38 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x50, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x519a38 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x50, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x519a38 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff54, 1) (stack, 0xffffffffffffff54, 1), (const, 0x50, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x519a38 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff55, 1) (stack, 0xffffffffffffff55, 1), (const, 0x50, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x519a38 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff56, 1) (stack, 0xffffffffffffff56, 1), (const, 0x50, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x519a38 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff57, 1) (stack, 0xffffffffffffff57, 1), (const, 0x50, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x519a38 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x50, 4) | — | — |
| stmt_56 | StmtNode | call | 0x519a44 | 28 |
| expr_57 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x519a44 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x56, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x519a44 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x56, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x519a44 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff38, 1) (stack, 0xffffffffffffff38, 1), (const, 0x56, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x519a44 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff39, 1) (stack, 0xffffffffffffff39, 1), (const, 0x56, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x519a44 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff3a, 1) (stack, 0xffffffffffffff3a, 1), (const, 0x56, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x519a44 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff3b, 1) (stack, 0xffffffffffffff3b, 1), (const, 0x56, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x519a44 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x56, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x519a44 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x56, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x519a44 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff54, 1) (stack, 0xffffffffffffff54, 1), (const, 0x56, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x519a44 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff55, 1) (stack, 0xffffffffffffff55, 1), (const, 0x56, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x519a44 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff56, 1) (stack, 0xffffffffffffff56, 1), (const, 0x56, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x519a44 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff57, 1) (stack, 0xffffffffffffff57, 1), (const, 0x56, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x519a44 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x56, 4) | — | — |
| stmt_84 | StmtNode | call | 0x519a50 | 42 |
| expr_85 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x519a50 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x5a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x519a50 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x5a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x519a50 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff38, 1) (stack, 0xffffffffffffff38, 1), (const, 0x5a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x519a50 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff39, 1) (stack, 0xffffffffffffff39, 1), (const, 0x5a, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x519a50 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff3a, 1) (stack, 0xffffffffffffff3a, 1), (const, 0x5a, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x519a50 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff3b, 1) (stack, 0xffffffffffffff3b, 1), (const, 0x5a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x519a50 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x5a, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x519a50 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x5a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x519a50 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff54, 1) (stack, 0xffffffffffffff54, 1), (const, 0x5a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x519a50 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff55, 1) (stack, 0xffffffffffffff55, 1), (const, 0x5a, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x519a50 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff56, 1) (stack, 0xffffffffffffff56, 1), (const, 0x5a, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x519a50 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff57, 1) (stack, 0xffffffffffffff57, 1), (const, 0x5a, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x519a50 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5a, 4) | — | — |
| stmt_112 | StmtNode | call | 0x519a5c | 56 |
| expr_113 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x519a5c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x60, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x519a5c | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x60, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x519a5c | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff38, 1) (stack, 0xffffffffffffff38, 1), (const, 0x60, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x519a5c | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff39, 1) (stack, 0xffffffffffffff39, 1), (const, 0x60, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x519a5c | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff3a, 1) (stack, 0xffffffffffffff3a, 1), (const, 0x60, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x519a5c | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff3b, 1) (stack, 0xffffffffffffff3b, 1), (const, 0x60, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x519a5c | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x60, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x519a5c | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x60, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x519a5c | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff54, 1) (stack, 0xffffffffffffff54, 1), (const, 0x60, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x519a5c | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff55, 1) (stack, 0xffffffffffffff55, 1), (const, 0x60, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x519a5c | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff56, 1) (stack, 0xffffffffffffff56, 1), (const, 0x60, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x519a5c | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff57, 1) (stack, 0xffffffffffffff57, 1), (const, 0x60, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x519a5c | 69 |
| expr_139 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x60, 4) | — | — |
| stmt_140 | StmtNode | call | 0x519a68 | 70 |
| expr_141 | ExprNode | None (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x519a68 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x64, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x519a68 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x64, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x519a68 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff38, 1) (stack, 0xffffffffffffff38, 1), (const, 0x64, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x519a68 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff39, 1) (stack, 0xffffffffffffff39, 1), (const, 0x64, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x519a68 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff3a, 1) (stack, 0xffffffffffffff3a, 1), (const, 0x64, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x519a68 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff3b, 1) (stack, 0xffffffffffffff3b, 1), (const, 0x64, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x519a68 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x64, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x519a68 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x64, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x519a68 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff54, 1) (stack, 0xffffffffffffff54, 1), (const, 0x64, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x519a68 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff55, 1) (stack, 0xffffffffffffff55, 1), (const, 0x64, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x519a68 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff56, 1) (stack, 0xffffffffffffff56, 1), (const, 0x64, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x519a68 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff57, 1) (stack, 0xffffffffffffff57, 1), (const, 0x64, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x519a68 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x64, 4) | — | — |
| stmt_168 | StmtNode | call | 0x519a74 | 84 |
| expr_169 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x519a74 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x68, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x519a74 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x68, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x519a74 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff38, 1) (stack, 0xffffffffffffff38, 1), (const, 0x68, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x519a74 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff39, 1) (stack, 0xffffffffffffff39, 1), (const, 0x68, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x519a74 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff3a, 1) (stack, 0xffffffffffffff3a, 1), (const, 0x68, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x519a74 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff3b, 1) (stack, 0xffffffffffffff3b, 1), (const, 0x68, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x519a74 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x68, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x519a74 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x68, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x519a74 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff54, 1) (stack, 0xffffffffffffff54, 1), (const, 0x68, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x519a74 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff55, 1) (stack, 0xffffffffffffff55, 1), (const, 0x68, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x519a74 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff56, 1) (stack, 0xffffffffffffff56, 1), (const, 0x68, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x519a74 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff57, 1) (stack, 0xffffffffffffff57, 1), (const, 0x68, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x519a74 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x68, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x519a90 | 98 |
| expr_197 | ExprNode | (unique, 0x100000c3, 4) (unique, 0x1000011c, 4), (const, 0x18, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x519a90 | 99 |
| expr_199 | ExprNode | (unique, 0x1000011c, 4) (register, 0x4000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x519a94 | 100 |
| expr_201 | ExprNode | (unique, 0x100000d9, 1) (unique, 0x100000ea, 4), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x519a94 | 101 |
| expr_203 | ExprNode | (unique, 0x100000ea, 4) (unique, 0x10000124, 4), (const, 0x10, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x519a94 | 102 |
| expr_205 | ExprNode | (unique, 0x10000124, 4) (register, 0x4000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x519a98 | 103 |
| expr_207 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000128, 4), (const, 0x10, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x519a98 | 104 |
| expr_209 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xff, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x519a98 | 105 |
| expr_211 | ExprNode | (unique, 0x10000128, 4) (register, 0x4000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x519a9c | 106 |
| expr_213 | ExprNode | (unique, 0x50c00, 4) (unique, 0x1000012c, 4), (const, 0x8, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x519a9c | 107 |
| expr_215 | ExprNode | (unique, 0x50c00, 1) (unique, 0x100000ee, 4), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x519a9c | 108 |
| expr_217 | ExprNode | (unique, 0x100000ee, 4) (unique, 0x10000130, 4), (const, 0x8, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x519a9c | 109 |
| expr_219 | ExprNode | (unique, 0x1000012c, 4) (register, 0x4000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x519a9c | 110 |
| expr_221 | ExprNode | (unique, 0x10000130, 4) (register, 0x4000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x519aa0 | 111 |
| expr_223 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000134, 4), (const, 0x8, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x519aa0 | 112 |
| expr_225 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xff, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x519aa0 | 113 |
| expr_227 | ExprNode | (unique, 0x10000134, 4) (register, 0x4000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x519aa4 | 114 |
| expr_229 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x519aa8 | 115 |
| expr_231 | ExprNode | (unique, 0x100000c7, 4) (unique, 0x100000c3, 4), (const, 0x3, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x519aac | 116 |
| expr_233 | ExprNode | (unique, 0x9400, 4) (unique, 0x100000d5, 4), (const, 0xff, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x519aac | 117 |
| expr_235 | ExprNode | (unique, 0xa200, 4) (unique, 0x9400, 4), (const, 0x2, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x519aac | 118 |
| expr_237 | ExprNode | (unique, 0x22400, 4) (unique, 0x81f00, 4), (unique, 0xa200, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x519aac | 119 |
| expr_239 | ExprNode | (unique, 0x100000d5, 4) (unique, 0x10000120, 4), (const, 0x10, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x519aac | 120 |
| expr_241 | ExprNode | (unique, 0x10000120, 4) (register, 0x4000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x519ab0 | 121 |
| expr_243 | ExprNode | (unique, 0x9400, 4) (unique, 0x50c00, 4), (const, 0xff, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x519ab0 | 122 |
| expr_245 | ExprNode | (unique, 0xa200, 4) (unique, 0x9400, 4), (const, 0x2, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x519ab0 | 123 |
| expr_247 | ExprNode | (unique, 0x22400, 4) (unique, 0x81f00, 4), (unique, 0xa200, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x519ab4 | 124 |
| expr_249 | ExprNode | (unique, 0x9400, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x519ab4 | 125 |
| expr_251 | ExprNode | (unique, 0xa200, 4) (unique, 0x9400, 4), (const, 0x2, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x519ab4 | 126 |
| expr_253 | ExprNode | (unique, 0x22400, 4) (unique, 0x24300, 4), (unique, 0xa200, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x519ab8 | 127 |
| expr_255 | ExprNode | (register, 0x40c0, 4) (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x519ac8 | 128 |
| expr_257 | ExprNode | (unique, 0x50c00, 4) (unique, 0x22400, 4), (const, 0x2, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x519acc | 129 |
| expr_259 | ExprNode | (unique, 0x50c00, 4) (unique, 0x22400, 4), (const, 0x2, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x519acc | 130 |
| expr_261 | ExprNode | (unique, 0x50c00, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x519ad0 | 131 |
| expr_263 | ExprNode | (unique, 0x50c00, 4) (unique, 0x22400, 4), (const, 0x2, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x519ad0 | 132 |
| expr_265 | ExprNode | (unique, 0x50c00, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x519ad4 | 133 |
| expr_267 | ExprNode | (unique, 0x81900, 4) (ram, 0xcdc558, 4), (const, 0x6, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x519ad4 | 134 |
| expr_269 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xf, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x519ad8 | 135 |
| expr_271 | ExprNode | (unique, 0x50c00, 4) (unique, 0x100000c7, 4), (const, 0x2, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x519ad8 | 136 |
| expr_273 | ExprNode | (unique, 0x50c00, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x519adc | 137 |
| expr_275 | ExprNode | (unique, 0x100000fe, 4) (register, 0x40c0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x519ae0 | 138 |
| expr_277 | ExprNode | (register, 0x5000, 4) (unique, 0x10000138, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x519ae0 | 139 |
| expr_279 | ExprNode | (register, 0x40c0, 4) (unique, 0x100000fe, 4), (unique, 0x10000102, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x519ae0 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xffff... | — | — |
| stmt_282 | StmtNode | assignment | 0x519ae0 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x519ae0 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff38, 1) (stack, 0xffffffffffffff38, 1), (stack, 0xffff... | — | — |
| stmt_286 | StmtNode | assignment | 0x519ae0 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff39, 1) (stack, 0xffffffffffffff39, 1), (stack, 0xffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x519ae0 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff3a, 1) (stack, 0xffffffffffffff3a, 1), (stack, 0xffff... | — | — |
| stmt_290 | StmtNode | assignment | 0x519ae0 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff3b, 1) (stack, 0xffffffffffffff3b, 1), (stack, 0xffff... | — | — |
| stmt_292 | StmtNode | assignment | 0x519ae0 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_294 | StmtNode | assignment | 0x519ae0 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_296 | StmtNode | assignment | 0x519ae0 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff54, 1) (stack, 0xffffffffffffff54, 1), (stack, 0xffff... | — | — |
| stmt_298 | StmtNode | assignment | 0x519ae0 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff55, 1) (stack, 0xffffffffffffff55, 1), (stack, 0xffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x519ae0 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff56, 1) (stack, 0xffffffffffffff56, 1), (stack, 0xffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x519ae0 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff57, 1) (stack, 0xffffffffffffff57, 1), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x519ae0 | 152 |
| expr_305 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x519ae0 | 153 |
| expr_307 | ExprNode | (unique, 0x10000138, 4) (register, 0x40c0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x519ae4 | 154 |
| expr_309 | ExprNode | (register, 0x5180, 4) (register, 0x5000, 4), (const, 0x3ec90fdb, 4) | — | — |
| stmt_310 | StmtNode | call | 0x519aec | 155 |
| expr_311 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5180, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x519aec | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0xe2, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x519aec | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0xe2, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x519aec | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff38, 1) (stack, 0xffffffffffffff38, 1), (const, 0xe2, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x519aec | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff39, 1) (stack, 0xffffffffffffff39, 1), (const, 0xe2, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x519aec | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff3a, 1) (stack, 0xffffffffffffff3a, 1), (const, 0xe2, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x519aec | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff3b, 1) (stack, 0xffffffffffffff3b, 1), (const, 0xe2, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x519aec | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xe2, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x519aec | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xe2, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x519aec | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff54, 1) (stack, 0xffffffffffffff54, 1), (const, 0xe2, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x519aec | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff55, 1) (stack, 0xffffffffffffff55, 1), (const, 0xe2, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x519aec | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff56, 1) (stack, 0xffffffffffffff56, 1), (const, 0xe2, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x519aec | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff57, 1) (stack, 0xffffffffffffff57, 1), (const, 0xe2, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x519aec | 168 |
| expr_337 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe2, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x519af4 | 169 |
| expr_339 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x519af4 | 170 |
| expr_341 | ExprNode | (register, 0x51c0, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_342 | StmtNode | call | 0x519afc | 171 |
| expr_343 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5180, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x519afc | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0xef, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x519afc | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0xef, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x519afc | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff38, 1) (stack, 0xffffffffffffff38, 1), (const, 0xef, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x519afc | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff39, 1) (stack, 0xffffffffffffff39, 1), (const, 0xef, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x519afc | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff3a, 1) (stack, 0xffffffffffffff3a, 1), (const, 0xef, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x519afc | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff3b, 1) (stack, 0xffffffffffffff3b, 1), (const, 0xef, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x519afc | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xef, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x519afc | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xef, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x519afc | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff54, 1) (stack, 0xffffffffffffff54, 1), (const, 0xef, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x519afc | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff55, 1) (stack, 0xffffffffffffff55, 1), (const, 0xef, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x519afc | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff56, 1) (stack, 0xffffffffffffff56, 1), (const, 0xef, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x519afc | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff57, 1) (stack, 0xffffffffffffff57, 1), (const, 0xef, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x519afc | 184 |
| expr_369 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xef, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x519b00 | 185 |
| expr_371 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x519b04 | 186 |
| expr_373 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x519b04 | 187 |
| expr_375 | ExprNode | (register, 0x51e0, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x519b08 | 188 |
| expr_377 | ExprNode | (register, 0x5000, 4) (unique, 0x1000013c, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x519b08 | 189 |
| expr_379 | ExprNode | (unique, 0x1000013c, 4) (unique, 0x22f00, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x519b0c | 190 |
| expr_381 | ExprNode | (register, 0x5180, 4) (register, 0x5000, 4), (const, 0x3ec90fdb, 4) | — | — |
| stmt_382 | StmtNode | call | 0x519b14 | 191 |
| expr_383 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5180, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x519b14 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x107, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x519b14 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x107, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x519b14 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff38, 1) (stack, 0xffffffffffffff38, 1), (const, 0x107, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x519b14 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff39, 1) (stack, 0xffffffffffffff39, 1), (const, 0x107, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x519b14 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff3a, 1) (stack, 0xffffffffffffff3a, 1), (const, 0x107, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x519b14 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff3b, 1) (stack, 0xffffffffffffff3b, 1), (const, 0x107, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x519b14 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x107, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x519b14 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x107, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x519b14 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff54, 1) (stack, 0xffffffffffffff54, 1), (const, 0x107, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x519b14 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff55, 1) (stack, 0xffffffffffffff55, 1), (const, 0x107, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x519b14 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff56, 1) (stack, 0xffffffffffffff56, 1), (const, 0x107, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x519b14 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff57, 1) (stack, 0xffffffffffffff57, 1), (const, 0x107, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x519b14 | 204 |
| expr_409 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x107, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x519b18 | 205 |
| expr_411 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x519b18 | 206 |
| expr_413 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_414 | StmtNode | call | 0x519b20 | 207 |
| expr_415 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5180, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x519b20 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x10e, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x519b20 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x10e, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x519b20 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff38, 1) (stack, 0xffffffffffffff38, 1), (const, 0x10e, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x519b20 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff39, 1) (stack, 0xffffffffffffff39, 1), (const, 0x10e, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x519b20 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff3a, 1) (stack, 0xffffffffffffff3a, 1), (const, 0x10e, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x519b20 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff3b, 1) (stack, 0xffffffffffffff3b, 1), (const, 0x10e, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x519b20 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x10e, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x519b20 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x10e, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x519b20 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff54, 1) (stack, 0xffffffffffffff54, 1), (const, 0x10e, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x519b20 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff55, 1) (stack, 0xffffffffffffff55, 1), (const, 0x10e, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x519b20 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff56, 1) (stack, 0xffffffffffffff56, 1), (const, 0x10e, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x519b20 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff57, 1) (stack, 0xffffffffffffff57, 1), (const, 0x10e, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x519b20 | 220 |
| expr_441 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10e, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x519b24 | 221 |
| expr_443 | ExprNode | (unique, 0x48f00, 1) (unique, 0x100000f2, 4), (const, 0x0, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x519b24 | 222 |
| expr_445 | ExprNode | (unique, 0x100000f2, 4) (unique, 0x10000140, 4), (const, 0x18, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x519b24 | 223 |
| expr_447 | ExprNode | (unique, 0x10000140, 4) (register, 0x4000, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x519b28 | 224 |
| expr_449 | ExprNode | (register, 0x108, 1) (unique, 0x81f00, 4), (register, 0x40c0, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x519b2c | 225 |
| expr_451 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x519b2c | 226 |
| expr_453 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_454 | StmtNode | branch | 0x519b30 | 227 |
| expr_455 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x519b30 | 228 |
| expr_457 | ExprNode | (unique, 0x100000f6, 4) (unique, 0x50c00, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x519b30 | 229 |
| expr_459 | ExprNode | (unique, 0x10000106, 1) (unique, 0x50c00, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x519b30 | 230 |
| expr_461 | ExprNode | (unique, 0x10000108, 1) (unique, 0x50c00, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x519b30 | 231 |
| expr_463 | ExprNode | (unique, 0x1000010a, 1) (unique, 0x50c00, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x519b3c | 232 |
| expr_465 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000f6, 4), (unique, 0x100000fa, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x519b3c | 233 |
| expr_467 | ExprNode | (unique, 0x100000de, 1) (unique, 0x10000106, 1), (unique, 0x10000107, 1) | — | — |
| stmt_468 | StmtNode | assignment | 0x519b3c | 234 |
| expr_469 | ExprNode | (unique, 0x100000df, 1) (unique, 0x10000108, 1), (unique, 0x10000109, 1) | — | — |
| stmt_470 | StmtNode | assignment | 0x519b3c | 235 |
| expr_471 | ExprNode | (unique, 0x100000e0, 1) (unique, 0x1000010a, 1), (unique, 0x1000010b, 1) | — | — |
| stmt_472 | StmtNode | assignment | 0x519b3c | 236 |
| expr_473 | ExprNode | (unique, 0x100000fa, 4) (register, 0x4000, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x519b3c | 237 |
| expr_475 | ExprNode | (unique, 0x10000107, 1) (unique, 0x50c00, 1) | — | — |
| stmt_476 | StmtNode | assignment | 0x519b3c | 238 |
| expr_477 | ExprNode | (unique, 0x10000109, 1) (unique, 0x48f00, 1) | — | — |
| stmt_478 | StmtNode | assignment | 0x519b3c | 239 |
| expr_479 | ExprNode | (unique, 0x1000010b, 1) (unique, 0x100000d9, 1) | — | — |
| stmt_480 | StmtNode | assignment | 0x519b40 | 240 |
| expr_481 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x519b64 | 241 |
| expr_483 | ExprNode | (unique, 0x74700, 1) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_484 | StmtNode | call | 0x519b78 | 242 |
| expr_485 | ExprNode | None (ram, 0x331640, 8), (unique, 0x23700, 8), (const, 0x2, 4), (const, 0x0, ... | — | — |
| stmt_486 | StmtNode | assignment | 0x519b78 | 243 |
| expr_487 | ExprNode | (stack, 0xffffffffffffff28, 4) (unique, 0x1000010c, 4), (const, 0x159, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x519b78 | 244 |
| expr_489 | ExprNode | (stack, 0xffffffffffffff2c, 4) (unique, 0x10000110, 4), (const, 0x159, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x519b78 | 245 |
| expr_491 | ExprNode | (stack, 0xffffffffffffff38, 1) (unique, 0x100000df, 1), (const, 0x159, 4) | — | — |
| stmt_492 | StmtNode | assignment | 0x519b78 | 246 |
| expr_493 | ExprNode | (stack, 0xffffffffffffff39, 1) (unique, 0x100000e0, 1), (const, 0x159, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x519a2c | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8) | inferred |
| 1 | 0x519a2c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x4a, 4) | inferred |
| 2 | 0x519a2c | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x4a, 4) | inferred |
| 3 | 0x519a2c | (stack, 0xffffffffffffff38, 1) = indirect((stack, 0xffffffffffffff38, 1), (const, 0x4a, 4)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (const, 0x4a, 4) | inferred |
| 4 | 0x519a2c | (stack, 0xffffffffffffff39, 1) = indirect((stack, 0xffffffffffffff39, 1), (const, 0x4a, 4)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (const, 0x4a, 4) | inferred |
| 5 | 0x519a2c | (stack, 0xffffffffffffff3a, 1) = indirect((stack, 0xffffffffffffff3a, 1), (const, 0x4a, 4)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (const, 0x4a, 4) | inferred |
| 6 | 0x519a2c | (stack, 0xffffffffffffff3b, 1) = indirect((stack, 0xffffffffffffff3b, 1), (const, 0x4a, 4)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (const, 0x4a, 4) | inferred |
| 7 | 0x519a2c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x4a, 4) | inferred |
| 8 | 0x519a2c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x4a, 4) | inferred |
| 9 | 0x519a2c | (stack, 0xffffffffffffff54, 1) = indirect((stack, 0xffffffffffffff54, 1), (const, 0x4a, 4)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (const, 0x4a, 4) | inferred |
| 10 | 0x519a2c | (stack, 0xffffffffffffff55, 1) = indirect((stack, 0xffffffffffffff55, 1), (const, 0x4a, 4)) | (stack, 0xffffffffffffff55, 1) | (stack, 0xffffffffffffff55, 1), (const, 0x4a, 4) | inferred |
| 11 | 0x519a2c | (stack, 0xffffffffffffff56, 1) = indirect((stack, 0xffffffffffffff56, 1), (const, 0x4a, 4)) | (stack, 0xffffffffffffff56, 1) | (stack, 0xffffffffffffff56, 1), (const, 0x4a, 4) | inferred |
| 12 | 0x519a2c | (stack, 0xffffffffffffff57, 1) = indirect((stack, 0xffffffffffffff57, 1), (const, 0x4a, 4)) | (stack, 0xffffffffffffff57, 1) | (stack, 0xffffffffffffff57, 1), (const, 0x4a, 4) | inferred |
| 13 | 0x519a2c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4a, 4) | inferred |
| 14 | 0x519a38 | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | inferred |
| 15 | 0x519a38 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x50, 4) | inferred |
| 16 | 0x519a38 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x50, 4) | inferred |
| 17 | 0x519a38 | (stack, 0xffffffffffffff38, 1) = indirect((stack, 0xffffffffffffff38, 1), (const, 0x50, 4)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (const, 0x50, 4) | inferred |
| 18 | 0x519a38 | (stack, 0xffffffffffffff39, 1) = indirect((stack, 0xffffffffffffff39, 1), (const, 0x50, 4)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (const, 0x50, 4) | inferred |
| 19 | 0x519a38 | (stack, 0xffffffffffffff3a, 1) = indirect((stack, 0xffffffffffffff3a, 1), (const, 0x50, 4)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (const, 0x50, 4) | inferred |
| 20 | 0x519a38 | (stack, 0xffffffffffffff3b, 1) = indirect((stack, 0xffffffffffffff3b, 1), (const, 0x50, 4)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (const, 0x50, 4) | inferred |
| 21 | 0x519a38 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x50, 4) | inferred |
| 22 | 0x519a38 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x50, 4) | inferred |
| 23 | 0x519a38 | (stack, 0xffffffffffffff54, 1) = indirect((stack, 0xffffffffffffff54, 1), (const, 0x50, 4)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (const, 0x50, 4) | inferred |
| 24 | 0x519a38 | (stack, 0xffffffffffffff55, 1) = indirect((stack, 0xffffffffffffff55, 1), (const, 0x50, 4)) | (stack, 0xffffffffffffff55, 1) | (stack, 0xffffffffffffff55, 1), (const, 0x50, 4) | inferred |
| 25 | 0x519a38 | (stack, 0xffffffffffffff56, 1) = indirect((stack, 0xffffffffffffff56, 1), (const, 0x50, 4)) | (stack, 0xffffffffffffff56, 1) | (stack, 0xffffffffffffff56, 1), (const, 0x50, 4) | inferred |
| 26 | 0x519a38 | (stack, 0xffffffffffffff57, 1) = indirect((stack, 0xffffffffffffff57, 1), (const, 0x50, 4)) | (stack, 0xffffffffffffff57, 1) | (stack, 0xffffffffffffff57, 1), (const, 0x50, 4) | inferred |
| 27 | 0x519a38 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x50, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x50, 4) | inferred |
| 28 | 0x519a44 | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | inferred |
| 29 | 0x519a44 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x56, 4) | inferred |
| 30 | 0x519a44 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x56, 4) | inferred |
| 31 | 0x519a44 | (stack, 0xffffffffffffff38, 1) = indirect((stack, 0xffffffffffffff38, 1), (const, 0x56, 4)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (const, 0x56, 4) | inferred |
| 32 | 0x519a44 | (stack, 0xffffffffffffff39, 1) = indirect((stack, 0xffffffffffffff39, 1), (const, 0x56, 4)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (const, 0x56, 4) | inferred |
| 33 | 0x519a44 | (stack, 0xffffffffffffff3a, 1) = indirect((stack, 0xffffffffffffff3a, 1), (const, 0x56, 4)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (const, 0x56, 4) | inferred |
| 34 | 0x519a44 | (stack, 0xffffffffffffff3b, 1) = indirect((stack, 0xffffffffffffff3b, 1), (const, 0x56, 4)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (const, 0x56, 4) | inferred |
| 35 | 0x519a44 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x56, 4) | inferred |
| 36 | 0x519a44 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x56, 4) | inferred |
| 37 | 0x519a44 | (stack, 0xffffffffffffff54, 1) = indirect((stack, 0xffffffffffffff54, 1), (const, 0x56, 4)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (const, 0x56, 4) | inferred |
| 38 | 0x519a44 | (stack, 0xffffffffffffff55, 1) = indirect((stack, 0xffffffffffffff55, 1), (const, 0x56, 4)) | (stack, 0xffffffffffffff55, 1) | (stack, 0xffffffffffffff55, 1), (const, 0x56, 4) | inferred |
| 39 | 0x519a44 | (stack, 0xffffffffffffff56, 1) = indirect((stack, 0xffffffffffffff56, 1), (const, 0x56, 4)) | (stack, 0xffffffffffffff56, 1) | (stack, 0xffffffffffffff56, 1), (const, 0x56, 4) | inferred |
| 40 | 0x519a44 | (stack, 0xffffffffffffff57, 1) = indirect((stack, 0xffffffffffffff57, 1), (const, 0x56, 4)) | (stack, 0xffffffffffffff57, 1) | (stack, 0xffffffffffffff57, 1), (const, 0x56, 4) | inferred |
| 41 | 0x519a44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x56, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x56, 4) | inferred |
| 42 | 0x519a50 | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | inferred |
| 43 | 0x519a50 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x5a, 4) | inferred |
| 44 | 0x519a50 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x5a, 4) | inferred |
| 45 | 0x519a50 | (stack, 0xffffffffffffff38, 1) = indirect((stack, 0xffffffffffffff38, 1), (const, 0x5a, 4)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (const, 0x5a, 4) | inferred |
| 46 | 0x519a50 | (stack, 0xffffffffffffff39, 1) = indirect((stack, 0xffffffffffffff39, 1), (const, 0x5a, 4)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (const, 0x5a, 4) | inferred |
| 47 | 0x519a50 | (stack, 0xffffffffffffff3a, 1) = indirect((stack, 0xffffffffffffff3a, 1), (const, 0x5a, 4)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (const, 0x5a, 4) | inferred |
| 48 | 0x519a50 | (stack, 0xffffffffffffff3b, 1) = indirect((stack, 0xffffffffffffff3b, 1), (const, 0x5a, 4)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (const, 0x5a, 4) | inferred |
| 49 | 0x519a50 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x5a, 4) | inferred |
| 50 | 0x519a50 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x5a, 4) | inferred |
| 51 | 0x519a50 | (stack, 0xffffffffffffff54, 1) = indirect((stack, 0xffffffffffffff54, 1), (const, 0x5a, 4)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (const, 0x5a, 4) | inferred |
| 52 | 0x519a50 | (stack, 0xffffffffffffff55, 1) = indirect((stack, 0xffffffffffffff55, 1), (const, 0x5a, 4)) | (stack, 0xffffffffffffff55, 1) | (stack, 0xffffffffffffff55, 1), (const, 0x5a, 4) | inferred |
| 53 | 0x519a50 | (stack, 0xffffffffffffff56, 1) = indirect((stack, 0xffffffffffffff56, 1), (const, 0x5a, 4)) | (stack, 0xffffffffffffff56, 1) | (stack, 0xffffffffffffff56, 1), (const, 0x5a, 4) | inferred |
| 54 | 0x519a50 | (stack, 0xffffffffffffff57, 1) = indirect((stack, 0xffffffffffffff57, 1), (const, 0x5a, 4)) | (stack, 0xffffffffffffff57, 1) | (stack, 0xffffffffffffff57, 1), (const, 0x5a, 4) | inferred |
| 55 | 0x519a50 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5a, 4) | inferred |
| 56 | 0x519a5c | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x6, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | inferred |
| 57 | 0x519a5c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x60, 4) | inferred |
| 58 | 0x519a5c | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x60, 4) | inferred |
| 59 | 0x519a5c | (stack, 0xffffffffffffff38, 1) = indirect((stack, 0xffffffffffffff38, 1), (const, 0x60, 4)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (const, 0x60, 4) | inferred |
| 60 | 0x519a5c | (stack, 0xffffffffffffff39, 1) = indirect((stack, 0xffffffffffffff39, 1), (const, 0x60, 4)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (const, 0x60, 4) | inferred |
| 61 | 0x519a5c | (stack, 0xffffffffffffff3a, 1) = indirect((stack, 0xffffffffffffff3a, 1), (const, 0x60, 4)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (const, 0x60, 4) | inferred |
| 62 | 0x519a5c | (stack, 0xffffffffffffff3b, 1) = indirect((stack, 0xffffffffffffff3b, 1), (const, 0x60, 4)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (const, 0x60, 4) | inferred |
| 63 | 0x519a5c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x60, 4) | inferred |
| 64 | 0x519a5c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x60, 4) | inferred |
| 65 | 0x519a5c | (stack, 0xffffffffffffff54, 1) = indirect((stack, 0xffffffffffffff54, 1), (const, 0x60, 4)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (const, 0x60, 4) | inferred |
| 66 | 0x519a5c | (stack, 0xffffffffffffff55, 1) = indirect((stack, 0xffffffffffffff55, 1), (const, 0x60, 4)) | (stack, 0xffffffffffffff55, 1) | (stack, 0xffffffffffffff55, 1), (const, 0x60, 4) | inferred |
| 67 | 0x519a5c | (stack, 0xffffffffffffff56, 1) = indirect((stack, 0xffffffffffffff56, 1), (const, 0x60, 4)) | (stack, 0xffffffffffffff56, 1) | (stack, 0xffffffffffffff56, 1), (const, 0x60, 4) | inferred |
| 68 | 0x519a5c | (stack, 0xffffffffffffff57, 1) = indirect((stack, 0xffffffffffffff57, 1), (const, 0x60, 4)) | (stack, 0xffffffffffffff57, 1) | (stack, 0xffffffffffffff57, 1), (const, 0x60, 4) | inferred |
| 69 | 0x519a5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x60, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x60, 4) | inferred |
| 70 | 0x519a68 | (ram, 0x321f40, 8)((const, 0x9, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8) | inferred |
| 71 | 0x519a68 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x64, 4) | inferred |
| 72 | 0x519a68 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x64, 4) | inferred |
| 73 | 0x519a68 | (stack, 0xffffffffffffff38, 1) = indirect((stack, 0xffffffffffffff38, 1), (const, 0x64, 4)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (const, 0x64, 4) | inferred |
| 74 | 0x519a68 | (stack, 0xffffffffffffff39, 1) = indirect((stack, 0xffffffffffffff39, 1), (const, 0x64, 4)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (const, 0x64, 4) | inferred |
| 75 | 0x519a68 | (stack, 0xffffffffffffff3a, 1) = indirect((stack, 0xffffffffffffff3a, 1), (const, 0x64, 4)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (const, 0x64, 4) | inferred |
| 76 | 0x519a68 | (stack, 0xffffffffffffff3b, 1) = indirect((stack, 0xffffffffffffff3b, 1), (const, 0x64, 4)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (const, 0x64, 4) | inferred |
| 77 | 0x519a68 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x64, 4) | inferred |
| 78 | 0x519a68 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x64, 4) | inferred |
| 79 | 0x519a68 | (stack, 0xffffffffffffff54, 1) = indirect((stack, 0xffffffffffffff54, 1), (const, 0x64, 4)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (const, 0x64, 4) | inferred |
| 80 | 0x519a68 | (stack, 0xffffffffffffff55, 1) = indirect((stack, 0xffffffffffffff55, 1), (const, 0x64, 4)) | (stack, 0xffffffffffffff55, 1) | (stack, 0xffffffffffffff55, 1), (const, 0x64, 4) | inferred |
| 81 | 0x519a68 | (stack, 0xffffffffffffff56, 1) = indirect((stack, 0xffffffffffffff56, 1), (const, 0x64, 4)) | (stack, 0xffffffffffffff56, 1) | (stack, 0xffffffffffffff56, 1), (const, 0x64, 4) | inferred |
| 82 | 0x519a68 | (stack, 0xffffffffffffff57, 1) = indirect((stack, 0xffffffffffffff57, 1), (const, 0x64, 4)) | (stack, 0xffffffffffffff57, 1) | (stack, 0xffffffffffffff57, 1), (const, 0x64, 4) | inferred |
| 83 | 0x519a68 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x64, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x64, 4) | inferred |
| 84 | 0x519a74 | (ram, 0x321f40, 8)((const, 0x1, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | inferred |
| 85 | 0x519a74 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x68, 4) | inferred |
| 86 | 0x519a74 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x68, 4) | inferred |
| 87 | 0x519a74 | (stack, 0xffffffffffffff38, 1) = indirect((stack, 0xffffffffffffff38, 1), (const, 0x68, 4)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (const, 0x68, 4) | inferred |
| 88 | 0x519a74 | (stack, 0xffffffffffffff39, 1) = indirect((stack, 0xffffffffffffff39, 1), (const, 0x68, 4)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (const, 0x68, 4) | inferred |
| 89 | 0x519a74 | (stack, 0xffffffffffffff3a, 1) = indirect((stack, 0xffffffffffffff3a, 1), (const, 0x68, 4)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (const, 0x68, 4) | inferred |
| 90 | 0x519a74 | (stack, 0xffffffffffffff3b, 1) = indirect((stack, 0xffffffffffffff3b, 1), (const, 0x68, 4)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (const, 0x68, 4) | inferred |
| 91 | 0x519a74 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x68, 4) | inferred |
| 92 | 0x519a74 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x68, 4) | inferred |
| 93 | 0x519a74 | (stack, 0xffffffffffffff54, 1) = indirect((stack, 0xffffffffffffff54, 1), (const, 0x68, 4)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (const, 0x68, 4) | inferred |
| 94 | 0x519a74 | (stack, 0xffffffffffffff55, 1) = indirect((stack, 0xffffffffffffff55, 1), (const, 0x68, 4)) | (stack, 0xffffffffffffff55, 1) | (stack, 0xffffffffffffff55, 1), (const, 0x68, 4) | inferred |
| 95 | 0x519a74 | (stack, 0xffffffffffffff56, 1) = indirect((stack, 0xffffffffffffff56, 1), (const, 0x68, 4)) | (stack, 0xffffffffffffff56, 1) | (stack, 0xffffffffffffff56, 1), (const, 0x68, 4) | inferred |
| 96 | 0x519a74 | (stack, 0xffffffffffffff57, 1) = indirect((stack, 0xffffffffffffff57, 1), (const, 0x68, 4)) | (stack, 0xffffffffffffff57, 1) | (stack, 0xffffffffffffff57, 1), (const, 0x68, 4) | inferred |
| 97 | 0x519a74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x68, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x68, 4) | inferred |
| 98 | 0x519a90 | (unique, 0x100000c3, 4) = int_right((unique, 0x1000011c, 4), (const, 0x18, 4)) | (unique, 0x100000c3, 4) | (unique, 0x1000011c, 4), (const, 0x18, 4) | inferred |
| 99 | 0x519a90 | (unique, 0x1000011c, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000011c, 4) | (register, 0x4000, 4) | inferred |
| 100 | 0x519a94 | (unique, 0x100000d9, 1) = subpiece((unique, 0x100000ea, 4), (const, 0x0, 4)) | (unique, 0x100000d9, 1) | (unique, 0x100000ea, 4), (const, 0x0, 4) | inferred |
| 101 | 0x519a94 | (unique, 0x100000ea, 4) = int_right((unique, 0x10000124, 4), (const, 0x10, 4)) | (unique, 0x100000ea, 4) | (unique, 0x10000124, 4), (const, 0x10, 4) | inferred |
| 102 | 0x519a94 | (unique, 0x10000124, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000124, 4) | (register, 0x4000, 4) | inferred |
| 103 | 0x519a98 | (unique, 0x81900, 4) = int_right((unique, 0x10000128, 4), (const, 0x10, 4)) | (unique, 0x81900, 4) | (unique, 0x10000128, 4), (const, 0x10, 4) | inferred |
| 104 | 0x519a98 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xff, 4) | inferred |
| 105 | 0x519a98 | (unique, 0x10000128, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000128, 4) | (register, 0x4000, 4) | inferred |
| 106 | 0x519a9c | (unique, 0x50c00, 4) = int_right((unique, 0x1000012c, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x1000012c, 4), (const, 0x8, 4) | inferred |
| 107 | 0x519a9c | (unique, 0x50c00, 1) = subpiece((unique, 0x100000ee, 4), (const, 0x0, 4)) | (unique, 0x50c00, 1) | (unique, 0x100000ee, 4), (const, 0x0, 4) | inferred |
| 108 | 0x519a9c | (unique, 0x100000ee, 4) = int_right((unique, 0x10000130, 4), (const, 0x8, 4)) | (unique, 0x100000ee, 4) | (unique, 0x10000130, 4), (const, 0x8, 4) | inferred |
| 109 | 0x519a9c | (unique, 0x1000012c, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000012c, 4) | (register, 0x4000, 4) | inferred |
| 110 | 0x519a9c | (unique, 0x10000130, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000130, 4) | (register, 0x4000, 4) | inferred |
| 111 | 0x519aa0 | (unique, 0x81900, 4) = int_right((unique, 0x10000134, 4), (const, 0x8, 4)) | (unique, 0x81900, 4) | (unique, 0x10000134, 4), (const, 0x8, 4) | inferred |
| 112 | 0x519aa0 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xff, 4) | inferred |
| 113 | 0x519aa0 | (unique, 0x10000134, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000134, 4) | (register, 0x4000, 4) | inferred |
| 114 | 0x519aa4 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 115 | 0x519aa8 | (unique, 0x100000c7, 4) = int_mult((unique, 0x100000c3, 4), (const, 0x3, 4)) | (unique, 0x100000c7, 4) | (unique, 0x100000c3, 4), (const, 0x3, 4) | inferred |
| 116 | 0x519aac | (unique, 0x9400, 4) = int_and((unique, 0x100000d5, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (unique, 0x100000d5, 4), (const, 0xff, 4) | inferred |
| 117 | 0x519aac | (unique, 0xa200, 4) = int_mult((unique, 0x9400, 4), (const, 0x2, 4)) | (unique, 0xa200, 4) | (unique, 0x9400, 4), (const, 0x2, 4) | inferred |
| 118 | 0x519aac | (unique, 0x22400, 4) = (unique, 0x81f00, 4) + (unique, 0xa200, 4) | (unique, 0x22400, 4) | (unique, 0x81f00, 4), (unique, 0xa200, 4) | exact |
| 119 | 0x519aac | (unique, 0x100000d5, 4) = int_right((unique, 0x10000120, 4), (const, 0x10, 4)) | (unique, 0x100000d5, 4) | (unique, 0x10000120, 4), (const, 0x10, 4) | inferred |
| 120 | 0x519aac | (unique, 0x10000120, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000120, 4) | (register, 0x4000, 4) | inferred |
| 121 | 0x519ab0 | (unique, 0x9400, 4) = int_and((unique, 0x50c00, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (unique, 0x50c00, 4), (const, 0xff, 4) | inferred |
| 122 | 0x519ab0 | (unique, 0xa200, 4) = int_mult((unique, 0x9400, 4), (const, 0x2, 4)) | (unique, 0xa200, 4) | (unique, 0x9400, 4), (const, 0x2, 4) | inferred |
| 123 | 0x519ab0 | (unique, 0x22400, 4) = (unique, 0x81f00, 4) + (unique, 0xa200, 4) | (unique, 0x22400, 4) | (unique, 0x81f00, 4), (unique, 0xa200, 4) | exact |
| 124 | 0x519ab4 | (unique, 0x9400, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 125 | 0x519ab4 | (unique, 0xa200, 4) = int_mult((unique, 0x9400, 4), (const, 0x2, 4)) | (unique, 0xa200, 4) | (unique, 0x9400, 4), (const, 0x2, 4) | inferred |
| 126 | 0x519ab4 | (unique, 0x22400, 4) = (unique, 0x24300, 4) + (unique, 0xa200, 4) | (unique, 0x22400, 4) | (unique, 0x24300, 4), (unique, 0xa200, 4) | exact |
| 127 | 0x519ab8 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 128 | 0x519ac8 | (unique, 0x50c00, 4) = int_right((unique, 0x22400, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x22400, 4), (const, 0x2, 4) | inferred |
| 129 | 0x519acc | (unique, 0x50c00, 4) = int_right((unique, 0x22400, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x22400, 4), (const, 0x2, 4) | inferred |
| 130 | 0x519acc | (unique, 0x50c00, 1) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x50c00, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 131 | 0x519ad0 | (unique, 0x50c00, 4) = int_right((unique, 0x22400, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x22400, 4), (const, 0x2, 4) | inferred |
| 132 | 0x519ad0 | (unique, 0x50c00, 1) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x50c00, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 133 | 0x519ad4 | (unique, 0x81900, 4) = int_right((ram, 0xcdc558, 4), (const, 0x6, 4)) | (unique, 0x81900, 4) | (ram, 0xcdc558, 4), (const, 0x6, 4) | inferred |
| 134 | 0x519ad4 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xf, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xf, 4) | inferred |
| 135 | 0x519ad8 | (unique, 0x50c00, 4) = int_right((unique, 0x100000c7, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x100000c7, 4), (const, 0x2, 4) | inferred |
| 136 | 0x519ad8 | (unique, 0x50c00, 1) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x50c00, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 137 | 0x519adc | (unique, 0x100000fe, 4) = copy((register, 0x40c0, 4)) | (unique, 0x100000fe, 4) | (register, 0x40c0, 4) | inferred |
| 138 | 0x519ae0 | (register, 0x5000, 4) = int2float((unique, 0x10000138, 4)) | (register, 0x5000, 4) | (unique, 0x10000138, 4) | inferred |
| 139 | 0x519ae0 | (register, 0x40c0, 4) = phi((unique, 0x100000fe, 4), (unique, 0x10000102, 4)) | (register, 0x40c0, 4) | (unique, 0x100000fe, 4), (unique, 0x10000102, 4) | inferred |
| 140 | 0x519ae0 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 141 | 0x519ae0 | (stack, 0xffffffffffffff2c, 4) = phi((stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4) | inferred |
| 142 | 0x519ae0 | (stack, 0xffffffffffffff38, 1) = phi((stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1) | inferred |
| 143 | 0x519ae0 | (stack, 0xffffffffffffff39, 1) = phi((stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1) | inferred |
| 144 | 0x519ae0 | (stack, 0xffffffffffffff3a, 1) = phi((stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1) | inferred |
| 145 | 0x519ae0 | (stack, 0xffffffffffffff3b, 1) = phi((stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1) | inferred |
| 146 | 0x519ae0 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 147 | 0x519ae0 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 148 | 0x519ae0 | (stack, 0xffffffffffffff54, 1) = phi((stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1) | inferred |
| 149 | 0x519ae0 | (stack, 0xffffffffffffff55, 1) = phi((stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1)) | (stack, 0xffffffffffffff55, 1) | (stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1) | inferred |
| 150 | 0x519ae0 | (stack, 0xffffffffffffff56, 1) = phi((stack, 0xffffffffffffff56, 1), (stack, 0xffffffffffffff56, 1)) | (stack, 0xffffffffffffff56, 1) | (stack, 0xffffffffffffff56, 1), (stack, 0xffffffffffffff56, 1) | inferred |
| 151 | 0x519ae0 | (stack, 0xffffffffffffff57, 1) = phi((stack, 0xffffffffffffff57, 1), (stack, 0xffffffffffffff57, 1)) | (stack, 0xffffffffffffff57, 1) | (stack, 0xffffffffffffff57, 1), (stack, 0xffffffffffffff57, 1) | inferred |
| 152 | 0x519ae0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 153 | 0x519ae0 | (unique, 0x10000138, 4) = cast((register, 0x40c0, 4)) | (unique, 0x10000138, 4) | (register, 0x40c0, 4) | inferred |
| 154 | 0x519ae4 | (register, 0x5180, 4) = float_mult((register, 0x5000, 4), (const, 0x3ec90fdb, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4), (const, 0x3ec90fdb, 4) | inferred |
| 155 | 0x519aec | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5180, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5180, 4) | inferred |
| 156 | 0x519aec | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xe2, 4) | inferred |
| 157 | 0x519aec | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0xe2, 4) | inferred |
| 158 | 0x519aec | (stack, 0xffffffffffffff38, 1) = indirect((stack, 0xffffffffffffff38, 1), (const, 0xe2, 4)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (const, 0xe2, 4) | inferred |
| 159 | 0x519aec | (stack, 0xffffffffffffff39, 1) = indirect((stack, 0xffffffffffffff39, 1), (const, 0xe2, 4)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (const, 0xe2, 4) | inferred |
| 160 | 0x519aec | (stack, 0xffffffffffffff3a, 1) = indirect((stack, 0xffffffffffffff3a, 1), (const, 0xe2, 4)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (const, 0xe2, 4) | inferred |
| 161 | 0x519aec | (stack, 0xffffffffffffff3b, 1) = indirect((stack, 0xffffffffffffff3b, 1), (const, 0xe2, 4)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (const, 0xe2, 4) | inferred |
| 162 | 0x519aec | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xe2, 4) | inferred |
| 163 | 0x519aec | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xe2, 4) | inferred |
| 164 | 0x519aec | (stack, 0xffffffffffffff54, 1) = indirect((stack, 0xffffffffffffff54, 1), (const, 0xe2, 4)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (const, 0xe2, 4) | inferred |
| 165 | 0x519aec | (stack, 0xffffffffffffff55, 1) = indirect((stack, 0xffffffffffffff55, 1), (const, 0xe2, 4)) | (stack, 0xffffffffffffff55, 1) | (stack, 0xffffffffffffff55, 1), (const, 0xe2, 4) | inferred |
| 166 | 0x519aec | (stack, 0xffffffffffffff56, 1) = indirect((stack, 0xffffffffffffff56, 1), (const, 0xe2, 4)) | (stack, 0xffffffffffffff56, 1) | (stack, 0xffffffffffffff56, 1), (const, 0xe2, 4) | inferred |
| 167 | 0x519aec | (stack, 0xffffffffffffff57, 1) = indirect((stack, 0xffffffffffffff57, 1), (const, 0xe2, 4)) | (stack, 0xffffffffffffff57, 1) | (stack, 0xffffffffffffff57, 1), (const, 0xe2, 4) | inferred |
| 168 | 0x519aec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe2, 4) | inferred |
| 169 | 0x519af4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 170 | 0x519af4 | (register, 0x51c0, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x51c0, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 171 | 0x519afc | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5180, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5180, 4) | inferred |
| 172 | 0x519afc | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xef, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xef, 4) | inferred |
| 173 | 0x519afc | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0xef, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0xef, 4) | inferred |
| 174 | 0x519afc | (stack, 0xffffffffffffff38, 1) = indirect((stack, 0xffffffffffffff38, 1), (const, 0xef, 4)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (const, 0xef, 4) | inferred |
| 175 | 0x519afc | (stack, 0xffffffffffffff39, 1) = indirect((stack, 0xffffffffffffff39, 1), (const, 0xef, 4)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (const, 0xef, 4) | inferred |
| 176 | 0x519afc | (stack, 0xffffffffffffff3a, 1) = indirect((stack, 0xffffffffffffff3a, 1), (const, 0xef, 4)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (const, 0xef, 4) | inferred |
| 177 | 0x519afc | (stack, 0xffffffffffffff3b, 1) = indirect((stack, 0xffffffffffffff3b, 1), (const, 0xef, 4)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (const, 0xef, 4) | inferred |
| 178 | 0x519afc | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xef, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xef, 4) | inferred |
| 179 | 0x519afc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xef, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xef, 4) | inferred |
| 180 | 0x519afc | (stack, 0xffffffffffffff54, 1) = indirect((stack, 0xffffffffffffff54, 1), (const, 0xef, 4)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (const, 0xef, 4) | inferred |
| 181 | 0x519afc | (stack, 0xffffffffffffff55, 1) = indirect((stack, 0xffffffffffffff55, 1), (const, 0xef, 4)) | (stack, 0xffffffffffffff55, 1) | (stack, 0xffffffffffffff55, 1), (const, 0xef, 4) | inferred |
| 182 | 0x519afc | (stack, 0xffffffffffffff56, 1) = indirect((stack, 0xffffffffffffff56, 1), (const, 0xef, 4)) | (stack, 0xffffffffffffff56, 1) | (stack, 0xffffffffffffff56, 1), (const, 0xef, 4) | inferred |
| 183 | 0x519afc | (stack, 0xffffffffffffff57, 1) = indirect((stack, 0xffffffffffffff57, 1), (const, 0xef, 4)) | (stack, 0xffffffffffffff57, 1) | (stack, 0xffffffffffffff57, 1), (const, 0xef, 4) | inferred |
| 184 | 0x519afc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xef, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xef, 4) | inferred |
| 185 | 0x519b00 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 186 | 0x519b04 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 187 | 0x519b04 | (register, 0x51e0, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x51e0, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 188 | 0x519b08 | (register, 0x5000, 4) = int2float((unique, 0x1000013c, 4)) | (register, 0x5000, 4) | (unique, 0x1000013c, 4) | inferred |
| 189 | 0x519b08 | (unique, 0x1000013c, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x1000013c, 4) | (unique, 0x22f00, 4) | inferred |
| 190 | 0x519b0c | (register, 0x5180, 4) = float_mult((register, 0x5000, 4), (const, 0x3ec90fdb, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4), (const, 0x3ec90fdb, 4) | inferred |
| 191 | 0x519b14 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5180, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5180, 4) | inferred |
| 192 | 0x519b14 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x107, 4) | inferred |
| 193 | 0x519b14 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x107, 4) | inferred |
| 194 | 0x519b14 | (stack, 0xffffffffffffff38, 1) = indirect((stack, 0xffffffffffffff38, 1), (const, 0x107, 4)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (const, 0x107, 4) | inferred |
| 195 | 0x519b14 | (stack, 0xffffffffffffff39, 1) = indirect((stack, 0xffffffffffffff39, 1), (const, 0x107, 4)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (const, 0x107, 4) | inferred |
| 196 | 0x519b14 | (stack, 0xffffffffffffff3a, 1) = indirect((stack, 0xffffffffffffff3a, 1), (const, 0x107, 4)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (const, 0x107, 4) | inferred |
| 197 | 0x519b14 | (stack, 0xffffffffffffff3b, 1) = indirect((stack, 0xffffffffffffff3b, 1), (const, 0x107, 4)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (const, 0x107, 4) | inferred |
| 198 | 0x519b14 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x107, 4) | inferred |
| 199 | 0x519b14 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x107, 4) | inferred |
| 200 | 0x519b14 | (stack, 0xffffffffffffff54, 1) = indirect((stack, 0xffffffffffffff54, 1), (const, 0x107, 4)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (const, 0x107, 4) | inferred |
| 201 | 0x519b14 | (stack, 0xffffffffffffff55, 1) = indirect((stack, 0xffffffffffffff55, 1), (const, 0x107, 4)) | (stack, 0xffffffffffffff55, 1) | (stack, 0xffffffffffffff55, 1), (const, 0x107, 4) | inferred |
| 202 | 0x519b14 | (stack, 0xffffffffffffff56, 1) = indirect((stack, 0xffffffffffffff56, 1), (const, 0x107, 4)) | (stack, 0xffffffffffffff56, 1) | (stack, 0xffffffffffffff56, 1), (const, 0x107, 4) | inferred |
| 203 | 0x519b14 | (stack, 0xffffffffffffff57, 1) = indirect((stack, 0xffffffffffffff57, 1), (const, 0x107, 4)) | (stack, 0xffffffffffffff57, 1) | (stack, 0xffffffffffffff57, 1), (const, 0x107, 4) | inferred |
| 204 | 0x519b14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x107, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x107, 4) | inferred |
| 205 | 0x519b18 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 206 | 0x519b18 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 207 | 0x519b20 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5180, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5180, 4) | inferred |
| 208 | 0x519b20 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x10e, 4) | inferred |
| 209 | 0x519b20 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x10e, 4) | inferred |
| 210 | 0x519b20 | (stack, 0xffffffffffffff38, 1) = indirect((stack, 0xffffffffffffff38, 1), (const, 0x10e, 4)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (const, 0x10e, 4) | inferred |
| 211 | 0x519b20 | (stack, 0xffffffffffffff39, 1) = indirect((stack, 0xffffffffffffff39, 1), (const, 0x10e, 4)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (const, 0x10e, 4) | inferred |
| 212 | 0x519b20 | (stack, 0xffffffffffffff3a, 1) = indirect((stack, 0xffffffffffffff3a, 1), (const, 0x10e, 4)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (const, 0x10e, 4) | inferred |
| 213 | 0x519b20 | (stack, 0xffffffffffffff3b, 1) = indirect((stack, 0xffffffffffffff3b, 1), (const, 0x10e, 4)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (const, 0x10e, 4) | inferred |
| 214 | 0x519b20 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x10e, 4) | inferred |
| 215 | 0x519b20 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x10e, 4) | inferred |
| 216 | 0x519b20 | (stack, 0xffffffffffffff54, 1) = indirect((stack, 0xffffffffffffff54, 1), (const, 0x10e, 4)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (const, 0x10e, 4) | inferred |
| 217 | 0x519b20 | (stack, 0xffffffffffffff55, 1) = indirect((stack, 0xffffffffffffff55, 1), (const, 0x10e, 4)) | (stack, 0xffffffffffffff55, 1) | (stack, 0xffffffffffffff55, 1), (const, 0x10e, 4) | inferred |
| 218 | 0x519b20 | (stack, 0xffffffffffffff56, 1) = indirect((stack, 0xffffffffffffff56, 1), (const, 0x10e, 4)) | (stack, 0xffffffffffffff56, 1) | (stack, 0xffffffffffffff56, 1), (const, 0x10e, 4) | inferred |
| 219 | 0x519b20 | (stack, 0xffffffffffffff57, 1) = indirect((stack, 0xffffffffffffff57, 1), (const, 0x10e, 4)) | (stack, 0xffffffffffffff57, 1) | (stack, 0xffffffffffffff57, 1), (const, 0x10e, 4) | inferred |
| 220 | 0x519b20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10e, 4) | inferred |
| 221 | 0x519b24 | (unique, 0x48f00, 1) = subpiece((unique, 0x100000f2, 4), (const, 0x0, 4)) | (unique, 0x48f00, 1) | (unique, 0x100000f2, 4), (const, 0x0, 4) | inferred |
| 222 | 0x519b24 | (unique, 0x100000f2, 4) = int_right((unique, 0x10000140, 4), (const, 0x18, 4)) | (unique, 0x100000f2, 4) | (unique, 0x10000140, 4), (const, 0x18, 4) | inferred |
| 223 | 0x519b24 | (unique, 0x10000140, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000140, 4) | (register, 0x4000, 4) | inferred |
| 224 | 0x519b28 | (register, 0x108, 1) = int_notequal((unique, 0x81f00, 4), (register, 0x40c0, 4)) | (register, 0x108, 1) | (unique, 0x81f00, 4), (register, 0x40c0, 4) | inferred |
| 225 | 0x519b2c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 226 | 0x519b2c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 227 | 0x519b30 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 228 | 0x519b30 | (unique, 0x100000f6, 4) = copy((unique, 0x50c00, 4)) | (unique, 0x100000f6, 4) | (unique, 0x50c00, 4) | inferred |
| 229 | 0x519b30 | (unique, 0x10000106, 1) = copy((unique, 0x50c00, 1)) | (unique, 0x10000106, 1) | (unique, 0x50c00, 1) | inferred |
| 230 | 0x519b30 | (unique, 0x10000108, 1) = copy((unique, 0x50c00, 1)) | (unique, 0x10000108, 1) | (unique, 0x50c00, 1) | inferred |
| 231 | 0x519b30 | (unique, 0x1000010a, 1) = copy((unique, 0x50c00, 1)) | (unique, 0x1000010a, 1) | (unique, 0x50c00, 1) | inferred |
| 232 | 0x519b3c | (unique, 0x3b200, 4) = phi((unique, 0x100000f6, 4), (unique, 0x100000fa, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000f6, 4), (unique, 0x100000fa, 4) | inferred |
| 233 | 0x519b3c | (unique, 0x100000de, 1) = phi((unique, 0x10000106, 1), (unique, 0x10000107, 1)) | (unique, 0x100000de, 1) | (unique, 0x10000106, 1), (unique, 0x10000107, 1) | inferred |
| 234 | 0x519b3c | (unique, 0x100000df, 1) = phi((unique, 0x10000108, 1), (unique, 0x10000109, 1)) | (unique, 0x100000df, 1) | (unique, 0x10000108, 1), (unique, 0x10000109, 1) | inferred |
| 235 | 0x519b3c | (unique, 0x100000e0, 1) = phi((unique, 0x1000010a, 1), (unique, 0x1000010b, 1)) | (unique, 0x100000e0, 1) | (unique, 0x1000010a, 1), (unique, 0x1000010b, 1) | inferred |
| 236 | 0x519b3c | (unique, 0x100000fa, 4) = copy((register, 0x4000, 4)) | (unique, 0x100000fa, 4) | (register, 0x4000, 4) | inferred |
| 237 | 0x519b3c | (unique, 0x10000107, 1) = copy((unique, 0x50c00, 1)) | (unique, 0x10000107, 1) | (unique, 0x50c00, 1) | inferred |
| 238 | 0x519b3c | (unique, 0x10000109, 1) = copy((unique, 0x48f00, 1)) | (unique, 0x10000109, 1) | (unique, 0x48f00, 1) | inferred |
| 239 | 0x519b3c | (unique, 0x1000010b, 1) = copy((unique, 0x100000d9, 1)) | (unique, 0x1000010b, 1) | (unique, 0x100000d9, 1) | inferred |
| 240 | 0x519b40 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 241 | 0x519b64 | (unique, 0x74700, 1) = subpiece((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 242 | 0x519b78 | (ram, 0x331640, 8)((unique, 0x23700, 8), (const, 0x2, 4), (const, 0x0, 4), (const, 0x1, 4)) |  | (ram, 0x331640, 8), (unique, 0x23700, 8), (const, 0x2, 4), (const, ... | inferred |
| 243 | 0x519b78 | (stack, 0xffffffffffffff28, 4) = indirect((unique, 0x1000010c, 4), (const, 0x159, 4)) | (stack, 0xffffffffffffff28, 4) | (unique, 0x1000010c, 4), (const, 0x159, 4) | inferred |
| 244 | 0x519b78 | (stack, 0xffffffffffffff2c, 4) = indirect((unique, 0x10000110, 4), (const, 0x159, 4)) | (stack, 0xffffffffffffff2c, 4) | (unique, 0x10000110, 4), (const, 0x159, 4) | inferred |
| 245 | 0x519b78 | (stack, 0xffffffffffffff38, 1) = indirect((unique, 0x100000df, 1), (const, 0x159, 4)) | (stack, 0xffffffffffffff38, 1) | (unique, 0x100000df, 1), (const, 0x159, 4) | inferred |
| 246 | 0x519b78 | (stack, 0xffffffffffffff39, 1) = indirect((unique, 0x100000e0, 1), (const, 0x159, 4)) | (stack, 0xffffffffffffff39, 1) | (unique, 0x100000e0, 1), (const, 0x159, 4) | inferred |
| 247 | 0x519b78 | (stack, 0xffffffffffffff3a, 1) = indirect((unique, 0x100000de, 1), (const, 0x159, 4)) | (stack, 0xffffffffffffff3a, 1) | (unique, 0x100000de, 1), (const, 0x159, 4) | inferred |
| 248 | 0x519b78 | (stack, 0xffffffffffffff3b, 1) = indirect((unique, 0x74700, 1), (const, 0x159, 4)) | (stack, 0xffffffffffffff3b, 1) | (unique, 0x74700, 1), (const, 0x159, 4) | inferred |
| 249 | 0x519b78 | (stack, 0xffffffffffffff44, 4) = indirect((unique, 0x10000114, 4), (const, 0x159, 4)) | (stack, 0xffffffffffffff44, 4) | (unique, 0x10000114, 4), (const, 0x159, 4) | inferred |
| 250 | 0x519b78 | (stack, 0xffffffffffffff48, 4) = indirect((register, 0x5000, 4), (const, 0x159, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5000, 4), (const, 0x159, 4) | inferred |
| 251 | 0x519b78 | (stack, 0xffffffffffffff54, 1) = indirect((unique, 0x10000118, 1), (const, 0x159, 4)) | (stack, 0xffffffffffffff54, 1) | (unique, 0x10000118, 1), (const, 0x159, 4) | inferred |
| 252 | 0x519b78 | (stack, 0xffffffffffffff55, 1) = indirect((unique, 0x10000119, 1), (const, 0x159, 4)) | (stack, 0xffffffffffffff55, 1) | (unique, 0x10000119, 1), (const, 0x159, 4) | inferred |
| 253 | 0x519b78 | (stack, 0xffffffffffffff56, 1) = indirect((unique, 0x1000011a, 1), (const, 0x159, 4)) | (stack, 0xffffffffffffff56, 1) | (unique, 0x1000011a, 1), (const, 0x159, 4) | inferred |
| 254 | 0x519b78 | (stack, 0xffffffffffffff57, 1) = indirect((unique, 0x1000011b, 1), (const, 0x159, 4)) | (stack, 0xffffffffffffff57, 1) | (unique, 0x1000011b, 1), (const, 0x159, 4) | inferred |
| 255 | 0x519b78 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x159, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x159, 4) | inferred |
| 256 | 0x519b78 | (unique, 0x1000010c, 4) = copy((register, 0x51c0, 4)) | (unique, 0x1000010c, 4) | (register, 0x51c0, 4) | inferred |
| 257 | 0x519b78 | (unique, 0x10000110, 4) = copy((register, 0x51e0, 4)) | (unique, 0x10000110, 4) | (register, 0x51e0, 4) | inferred |
| 258 | 0x519b78 | (unique, 0x10000114, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000114, 4) | (register, 0x5100, 4) | inferred |
| 259 | 0x519b78 | (unique, 0x10000118, 1) = copy((unique, 0x100000df, 1)) | (unique, 0x10000118, 1) | (unique, 0x100000df, 1) | inferred |
| 260 | 0x519b78 | (unique, 0x10000119, 1) = copy((unique, 0x100000e0, 1)) | (unique, 0x10000119, 1) | (unique, 0x100000e0, 1) | inferred |
| 261 | 0x519b78 | (unique, 0x1000011a, 1) = copy((unique, 0x100000de, 1)) | (unique, 0x1000011a, 1) | (unique, 0x100000de, 1) | inferred |
| 262 | 0x519b78 | (unique, 0x1000011b, 1) = copy((unique, 0x74700, 1)) | (unique, 0x1000011b, 1) | (unique, 0x74700, 1) | inferred |
| 263 | 0x519b7c | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x10, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x10, 4) | inferred |
| 264 | 0x519b84 | if ((register, 0x108, 1)) goto (ram, 0x519ae0, 1) |  | (ram, 0x519ae0, 1), (register, 0x108, 1) | inferred |
| 265 | 0x519b84 | (unique, 0x10000102, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000102, 4) | (unique, 0x22f00, 4) | inferred |
| 266 | 0x519b90 | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8) | inferred |
| 267 | 0x519b90 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x16c, 4) | inferred |
| 268 | 0x519b90 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x16c, 4) | inferred |
| 269 | 0x519b90 | (stack, 0xffffffffffffff38, 1) = indirect((stack, 0xffffffffffffff38, 1), (const, 0x16c, 4)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (const, 0x16c, 4) | inferred |
| 270 | 0x519b90 | (stack, 0xffffffffffffff39, 1) = indirect((stack, 0xffffffffffffff39, 1), (const, 0x16c, 4)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (const, 0x16c, 4) | inferred |
| 271 | 0x519b90 | (stack, 0xffffffffffffff3a, 1) = indirect((stack, 0xffffffffffffff3a, 1), (const, 0x16c, 4)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (const, 0x16c, 4) | inferred |
| 272 | 0x519b90 | (stack, 0xffffffffffffff3b, 1) = indirect((stack, 0xffffffffffffff3b, 1), (const, 0x16c, 4)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (const, 0x16c, 4) | inferred |
| 273 | 0x519b90 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x16c, 4) | inferred |
| 274 | 0x519b90 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x16c, 4) | inferred |
| 275 | 0x519b90 | (stack, 0xffffffffffffff54, 1) = indirect((stack, 0xffffffffffffff54, 1), (const, 0x16c, 4)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (const, 0x16c, 4) | inferred |
| 276 | 0x519b90 | (stack, 0xffffffffffffff55, 1) = indirect((stack, 0xffffffffffffff55, 1), (const, 0x16c, 4)) | (stack, 0xffffffffffffff55, 1) | (stack, 0xffffffffffffff55, 1), (const, 0x16c, 4) | inferred |
| 277 | 0x519b90 | (stack, 0xffffffffffffff56, 1) = indirect((stack, 0xffffffffffffff56, 1), (const, 0x16c, 4)) | (stack, 0xffffffffffffff56, 1) | (stack, 0xffffffffffffff56, 1), (const, 0x16c, 4) | inferred |
| 278 | 0x519b90 | (stack, 0xffffffffffffff57, 1) = indirect((stack, 0xffffffffffffff57, 1), (const, 0x16c, 4)) | (stack, 0xffffffffffffff57, 1) | (stack, 0xffffffffffffff57, 1), (const, 0x16c, 4) | inferred |
| 279 | 0x519b90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16c, 4) | inferred |
| 280 | 0x519b9c | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | inferred |
| 281 | 0x519b9c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x172, 4) | inferred |
| 282 | 0x519b9c | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x172, 4) | inferred |
| 283 | 0x519b9c | (stack, 0xffffffffffffff38, 1) = indirect((stack, 0xffffffffffffff38, 1), (const, 0x172, 4)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (const, 0x172, 4) | inferred |
| 284 | 0x519b9c | (stack, 0xffffffffffffff39, 1) = indirect((stack, 0xffffffffffffff39, 1), (const, 0x172, 4)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (const, 0x172, 4) | inferred |
| 285 | 0x519b9c | (stack, 0xffffffffffffff3a, 1) = indirect((stack, 0xffffffffffffff3a, 1), (const, 0x172, 4)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (const, 0x172, 4) | inferred |
| 286 | 0x519b9c | (stack, 0xffffffffffffff3b, 1) = indirect((stack, 0xffffffffffffff3b, 1), (const, 0x172, 4)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (const, 0x172, 4) | inferred |
| 287 | 0x519b9c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x172, 4) | inferred |
| 288 | 0x519b9c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x172, 4) | inferred |
| 289 | 0x519b9c | (stack, 0xffffffffffffff54, 1) = indirect((stack, 0xffffffffffffff54, 1), (const, 0x172, 4)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (const, 0x172, 4) | inferred |
| 290 | 0x519b9c | (stack, 0xffffffffffffff55, 1) = indirect((stack, 0xffffffffffffff55, 1), (const, 0x172, 4)) | (stack, 0xffffffffffffff55, 1) | (stack, 0xffffffffffffff55, 1), (const, 0x172, 4) | inferred |
| 291 | 0x519b9c | (stack, 0xffffffffffffff56, 1) = indirect((stack, 0xffffffffffffff56, 1), (const, 0x172, 4)) | (stack, 0xffffffffffffff56, 1) | (stack, 0xffffffffffffff56, 1), (const, 0x172, 4) | inferred |
| 292 | 0x519b9c | (stack, 0xffffffffffffff57, 1) = indirect((stack, 0xffffffffffffff57, 1), (const, 0x172, 4)) | (stack, 0xffffffffffffff57, 1) | (stack, 0xffffffffffffff57, 1), (const, 0x172, 4) | inferred |
| 293 | 0x519b9c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x172, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x172, 4) | inferred |
| 294 | 0x519ba8 | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8) | inferred |
| 295 | 0x519ba8 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x176, 4) | inferred |
| 296 | 0x519ba8 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x176, 4) | inferred |
| 297 | 0x519ba8 | (stack, 0xffffffffffffff38, 1) = indirect((stack, 0xffffffffffffff38, 1), (const, 0x176, 4)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (const, 0x176, 4) | inferred |
| 298 | 0x519ba8 | (stack, 0xffffffffffffff39, 1) = indirect((stack, 0xffffffffffffff39, 1), (const, 0x176, 4)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (const, 0x176, 4) | inferred |
| 299 | 0x519ba8 | (stack, 0xffffffffffffff3a, 1) = indirect((stack, 0xffffffffffffff3a, 1), (const, 0x176, 4)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (const, 0x176, 4) | inferred |
| 300 | 0x519ba8 | (stack, 0xffffffffffffff3b, 1) = indirect((stack, 0xffffffffffffff3b, 1), (const, 0x176, 4)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (const, 0x176, 4) | inferred |
| 301 | 0x519ba8 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x176, 4) | inferred |
| 302 | 0x519ba8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x176, 4) | inferred |
| 303 | 0x519ba8 | (stack, 0xffffffffffffff54, 1) = indirect((stack, 0xffffffffffffff54, 1), (const, 0x176, 4)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (const, 0x176, 4) | inferred |
| 304 | 0x519ba8 | (stack, 0xffffffffffffff55, 1) = indirect((stack, 0xffffffffffffff55, 1), (const, 0x176, 4)) | (stack, 0xffffffffffffff55, 1) | (stack, 0xffffffffffffff55, 1), (const, 0x176, 4) | inferred |
| 305 | 0x519ba8 | (stack, 0xffffffffffffff56, 1) = indirect((stack, 0xffffffffffffff56, 1), (const, 0x176, 4)) | (stack, 0xffffffffffffff56, 1) | (stack, 0xffffffffffffff56, 1), (const, 0x176, 4) | inferred |
| 306 | 0x519ba8 | (stack, 0xffffffffffffff57, 1) = indirect((stack, 0xffffffffffffff57, 1), (const, 0x176, 4)) | (stack, 0xffffffffffffff57, 1) | (stack, 0xffffffffffffff57, 1), (const, 0x176, 4) | inferred |
| 307 | 0x519ba8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x176, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x176, 4) | inferred |
| 308 | 0x519bd8 | return  |  | (const, 0x0, 8) | inferred |
| 309 | 0x519bd8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -228 | local_e4 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -220 | local_dc | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined1 | local | 0 | 0 | 0 |
| -199 | local_c7 | undefined1 | local | 0 | 0 | 0 |
| -198 | local_c6 | undefined1 | local | 0 | 0 | 0 |
| -197 | local_c5 | undefined1 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined1 | local | 0 | 0 | 0 |
| -171 | local_ab | undefined1 | local | 0 | 0 | 0 |
| -170 | local_aa | undefined1 | local | 0 | 0 | 0 |
| -169 | local_a9 | undefined1 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5199e4\n0x519adc"]
    BB1["Block 1\n0x519ae0\n0x519b30"]
    BB2["Block 2\n0x519b30\n0x519b3c"]
    BB3["Block 3\n0x519b3c\n0x519b84"]
    BB4["Block 4\n0x519b88\n0x519bd8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5199e4 | 0x519adc | 0 | 1 |
| 1 | 0x519ae0 | 0x519b30 | 2 | 2 |
| 2 | 0x519b30 | 0x519b3c | 1 | 1 |
| 3 | 0x519b3c | 0x519b84 | 2 | 2 |
| 4 | 0x519b88 | 0x519bd8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5199e4\n0x519adf"]
    BB1["Block 1\n0x519ae0\n0x519b87"]
    BB2["Block 2\n0x519b88\n0x519bdb"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5199e4 | 0x519adf | 63 |
| 1 | 0x519ae0 | 0x519b87 | 42 |
| 2 | 0x519b88 | 0x519bdb | 21 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | y | float |
| parameter | x | float |
| parameter | radiusY | float |
| parameter | radiusX | float |
| parameter | color | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x331640, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ScriptDebugCircle2D["ScriptDebugCircle2D"]
    RwRenderStateSet_callee["RwRenderStateSet"]
    ScriptDebugCircle2D -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    ScriptDebugCircle2D -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    ScriptDebugCircle2D -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    ScriptDebugCircle2D -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    ScriptDebugCircle2D -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    ScriptDebugCircle2D -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    ScriptDebugCircle2D -->|"call"| RwRenderStateSet_callee
    sinf_callee["sinf"]
    ScriptDebugCircle2D -->|"call"| sinf_callee
    cosf_callee["cosf"]
    ScriptDebugCircle2D -->|"call"| cosf_callee
    sinf_callee["sinf"]
    ScriptDebugCircle2D -->|"call"| sinf_callee
    cosf_callee["cosf"]
    ScriptDebugCircle2D -->|"call"| cosf_callee
    RwIm2DRenderLine_BUGFIX_callee["RwIm2DRenderLine_BUGFIX"]
    ScriptDebugCircle2D -->|"call"| RwIm2DRenderLine_BUGFIX_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    ScriptDebugCircle2D -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    ScriptDebugCircle2D -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    ScriptDebugCircle2D -->|"call"| RwRenderStateSet_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x519a2c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x519a38` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x519a44` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x519a50` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x519a5c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x519a68` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x519a74` | No | Yes | RwRenderStateSet |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x519aec` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x519afc` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x519b14` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x519b20` | No | Yes | cosf |
| `RwIm2DRenderLine_BUGFIX` | `—` | `0x331640` | `0x519b78` | No | Yes | RwIm2DRenderLine_BUGFIX |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x519b90` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x519b9c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x519ba8` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872eb8` | — | — | INDIRECTION | No | Yes |
| `0x8ba068` | — | — | DATA | No | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

