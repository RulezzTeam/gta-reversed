# Function: `ImmediateLine2D`

> **Qualified Name:** `CLines::ImmediateLine2D`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d2c48` |
| **Signature** | `void ImmediateLine2D(Int32 StartX, Int32 StartY, Int32 EndX, Int32 EndY, UInt8 Red1, UInt8 Green1, UInt8 Blue1, UInt8 Alpha1, UInt8 Red2, UInt8 Green2, UInt8 Blue2, UInt8 Alpha2)` |
| **Return Type** | `void` |
| **Namespace** | `CLines` |
| **Class** | `CLines` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 78 |
| **Body Range** | `0x7d2c48` .. `0x7d2d7f` |

## Function Metadata

**Comment:**

Lines.cpp:202
DWARF DIE: 12432a7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d2c48
 * Qualified namespace: CLines
 * Class / struct (namespace): CLines
 * Signature: void ImmediateLine2D(Int32 StartX, Int32 StartY, Int32 EndX, Int32 EndY, UInt8 Red1, UInt8 Green1, UInt8 Blue1, UInt8 Alpha1, UInt8 Red2, UInt8 Green2, UInt8 Blue2, UInt8 Alpha2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm2DRenderLine_BUGFIX @ 0x331640 | (global)
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

/* Lines.cpp:202
   DWARF DIE: 12432a7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CLines::ImmediateLine2D
               (Int32 StartX,Int32 StartY,Int32 EndX,Int32 EndY,UInt8 Red1,UInt8 Green1,UInt8 Blue1,
               UInt8 Alpha1,UInt8 Red2,UInt8 Green2,UInt8 Blue2,UInt8 Alpha2)

{
  RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
  RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
  RwRenderStateSet(rwRENDERSTATETEXTUREFILTER,(void *)0x2);
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
  LinesVertexBuffer[0].x = (float)StartX;
  LinesVertexBuffer[0].y = (float)StartY;
  LinesVertexBuffer[1].x = (float)EndX;
  LinesVertexBuffer[1].y = (float)EndY;
  LinesVertexBuffer[1].r = Red2;
  LinesVertexBuffer[1].g = Green2;
  LinesVertexBuffer[1].b = Blue2;
  LinesVertexBuffer[1].a = Alpha2;
  LinesVertexBuffer[0].r = Red1;
  LinesVertexBuffer[0].g = Green1;
  LinesVertexBuffer[0].b = Blue1;
  LinesVertexBuffer[0].a = Alpha1;
  RwIm2DRenderLine_BUGFIX(LinesVertexBuffer,2,0,1);
  RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d2c9c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8)` | Direct function call |
| 1 | `0x7d2c9c` | **INDIRECT** | `(ram, 0xde3eb0, 4)` | `(ram, 0xde3eb0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7d2c9c` | **INDIRECT** | `(ram, 0xde3eb4, 4)` | `(ram, 0xde3eb4, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7d2c9c` | **INDIRECT** | `(ram, 0xde3ec0, 1)` | `(ram, 0xde3ec0, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7d2c9c` | **INDIRECT** | `(ram, 0xde3ec1, 1)` | `(ram, 0xde3ec1, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7d2c9c` | **INDIRECT** | `(ram, 0xde3ec2, 1)` | `(ram, 0xde3ec2, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7d2c9c` | **INDIRECT** | `(ram, 0xde3ec3, 1)` | `(ram, 0xde3ec3, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7d2c9c` | **INDIRECT** | `(ram, 0xde3ecc, 4)` | `(ram, 0xde3ecc, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7d2c9c` | **INDIRECT** | `(ram, 0xde3ed0, 4)` | `(ram, 0xde3ed0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7d2c9c` | **INDIRECT** | `(ram, 0xde3edc, 1)` | `(ram, 0xde3edc, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7d2c9c` | **INDIRECT** | `(ram, 0xde3edd, 1)` | `(ram, 0xde3edd, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7d2c9c` | **INDIRECT** | `(ram, 0xde3ede, 1)` | `(ram, 0xde3ede, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7d2c9c` | **INDIRECT** | `(ram, 0xde3edf, 1)` | `(ram, 0xde3edf, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7d2ca8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8)` | Direct function call |
| 14 | `0x7d2ca8` | **INDIRECT** | `(ram, 0xde3eb0, 4)` | `(ram, 0xde3eb0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7d2ca8` | **INDIRECT** | `(ram, 0xde3eb4, 4)` | `(ram, 0xde3eb4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7d2ca8` | **INDIRECT** | `(ram, 0xde3ec0, 1)` | `(ram, 0xde3ec0, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7d2ca8` | **INDIRECT** | `(ram, 0xde3ec1, 1)` | `(ram, 0xde3ec1, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7d2ca8` | **INDIRECT** | `(ram, 0xde3ec2, 1)` | `(ram, 0xde3ec2, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7d2ca8` | **INDIRECT** | `(ram, 0xde3ec3, 1)` | `(ram, 0xde3ec3, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7d2ca8` | **INDIRECT** | `(ram, 0xde3ecc, 4)` | `(ram, 0xde3ecc, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7d2ca8` | **INDIRECT** | `(ram, 0xde3ed0, 4)` | `(ram, 0xde3ed0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7d2ca8` | **INDIRECT** | `(ram, 0xde3edc, 1)` | `(ram, 0xde3edc, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7d2ca8` | **INDIRECT** | `(ram, 0xde3edd, 1)` | `(ram, 0xde3edd, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7d2ca8` | **INDIRECT** | `(ram, 0xde3ede, 1)` | `(ram, 0xde3ede, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7d2ca8` | **INDIRECT** | `(ram, 0xde3edf, 1)` | `(ram, 0xde3edf, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7d2cb4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 27 | `0x7d2cb4` | **INDIRECT** | `(ram, 0xde3eb0, 4)` | `(ram, 0xde3eb0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7d2cb4` | **INDIRECT** | `(ram, 0xde3eb4, 4)` | `(ram, 0xde3eb4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7d2cb4` | **INDIRECT** | `(ram, 0xde3ec0, 1)` | `(ram, 0xde3ec0, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7d2cb4` | **INDIRECT** | `(ram, 0xde3ec1, 1)` | `(ram, 0xde3ec1, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7d2cb4` | **INDIRECT** | `(ram, 0xde3ec2, 1)` | `(ram, 0xde3ec2, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7d2cb4` | **INDIRECT** | `(ram, 0xde3ec3, 1)` | `(ram, 0xde3ec3, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7d2cb4` | **INDIRECT** | `(ram, 0xde3ecc, 4)` | `(ram, 0xde3ecc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7d2cb4` | **INDIRECT** | `(ram, 0xde3ed0, 4)` | `(ram, 0xde3ed0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7d2cb4` | **INDIRECT** | `(ram, 0xde3edc, 1)` | `(ram, 0xde3edc, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7d2cb4` | **INDIRECT** | `(ram, 0xde3edd, 1)` | `(ram, 0xde3edd, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7d2cb4` | **INDIRECT** | `(ram, 0xde3ede, 1)` | `(ram, 0xde3ede, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7d2cb4` | **INDIRECT** | `(ram, 0xde3edf, 1)` | `(ram, 0xde3edf, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7d2cc0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 40 | `0x7d2cc0` | **INDIRECT** | `(ram, 0xde3eb0, 4)` | `(ram, 0xde3eb0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7d2cc0` | **INDIRECT** | `(ram, 0xde3eb4, 4)` | `(ram, 0xde3eb4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7d2cc0` | **INDIRECT** | `(ram, 0xde3ec0, 1)` | `(ram, 0xde3ec0, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7d2cc0` | **INDIRECT** | `(ram, 0xde3ec1, 1)` | `(ram, 0xde3ec1, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7d2cc0` | **INDIRECT** | `(ram, 0xde3ec2, 1)` | `(ram, 0xde3ec2, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7d2cc0` | **INDIRECT** | `(ram, 0xde3ec3, 1)` | `(ram, 0xde3ec3, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7d2cc0` | **INDIRECT** | `(ram, 0xde3ecc, 4)` | `(ram, 0xde3ecc, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7d2cc0` | **INDIRECT** | `(ram, 0xde3ed0, 4)` | `(ram, 0xde3ed0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7d2cc0` | **INDIRECT** | `(ram, 0xde3edc, 1)` | `(ram, 0xde3edc, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7d2cc0` | **INDIRECT** | `(ram, 0xde3edd, 1)` | `(ram, 0xde3edd, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7d2cc0` | **INDIRECT** | `(ram, 0xde3ede, 1)` | `(ram, 0xde3ede, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7d2cc0` | **INDIRECT** | `(ram, 0xde3edf, 1)` | `(ram, 0xde3edf, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7d2ccc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 53 | `0x7d2ccc` | **INDIRECT** | `(ram, 0xde3eb0, 4)` | `(ram, 0xde3eb0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7d2ccc` | **INDIRECT** | `(ram, 0xde3eb4, 4)` | `(ram, 0xde3eb4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7d2ccc` | **INDIRECT** | `(ram, 0xde3ec0, 1)` | `(ram, 0xde3ec0, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7d2ccc` | **INDIRECT** | `(ram, 0xde3ec1, 1)` | `(ram, 0xde3ec1, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7d2ccc` | **INDIRECT** | `(ram, 0xde3ec2, 1)` | `(ram, 0xde3ec2, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7d2ccc` | **INDIRECT** | `(ram, 0xde3ec3, 1)` | `(ram, 0xde3ec3, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7d2ccc` | **INDIRECT** | `(ram, 0xde3ecc, 4)` | `(ram, 0xde3ecc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7d2ccc` | **INDIRECT** | `(ram, 0xde3ed0, 4)` | `(ram, 0xde3ed0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7d2ccc` | **INDIRECT** | `(ram, 0xde3edc, 1)` | `(ram, 0xde3edc, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7d2ccc` | **INDIRECT** | `(ram, 0xde3edd, 1)` | `(ram, 0xde3edd, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7d2ccc` | **INDIRECT** | `(ram, 0xde3ede, 1)` | `(ram, 0xde3ede, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7d2ccc` | **INDIRECT** | `(ram, 0xde3edf, 1)` | `(ram, 0xde3edf, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7d2cd8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8)` | Direct function call |
| 66 | `0x7d2cd8` | **INDIRECT** | `(ram, 0xde3eb0, 4)` | `(ram, 0xde3eb0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7d2cd8` | **INDIRECT** | `(ram, 0xde3eb4, 4)` | `(ram, 0xde3eb4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7d2cd8` | **INDIRECT** | `(ram, 0xde3ec0, 1)` | `(ram, 0xde3ec0, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7d2cd8` | **INDIRECT** | `(ram, 0xde3ec1, 1)` | `(ram, 0xde3ec1, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7d2cd8` | **INDIRECT** | `(ram, 0xde3ec2, 1)` | `(ram, 0xde3ec2, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7d2cd8` | **INDIRECT** | `(ram, 0xde3ec3, 1)` | `(ram, 0xde3ec3, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7d2cd8` | **INDIRECT** | `(ram, 0xde3ecc, 4)` | `(ram, 0xde3ecc, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7d2cd8` | **INDIRECT** | `(ram, 0xde3ed0, 4)` | `(ram, 0xde3ed0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7d2cd8` | **INDIRECT** | `(ram, 0xde3edc, 1)` | `(ram, 0xde3edc, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7d2cd8` | **INDIRECT** | `(ram, 0xde3edd, 1)` | `(ram, 0xde3edd, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7d2cd8` | **INDIRECT** | `(ram, 0xde3ede, 1)` | `(ram, 0xde3ede, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7d2cd8` | **INDIRECT** | `(ram, 0xde3edf, 1)` | `(ram, 0xde3edf, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7d2ce4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 79 | `0x7d2ce4` | **INDIRECT** | `(ram, 0xde3eb0, 4)` | `(ram, 0xde3eb0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7d2ce4` | **INDIRECT** | `(ram, 0xde3eb4, 4)` | `(ram, 0xde3eb4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7d2ce4` | **INDIRECT** | `(ram, 0xde3ec0, 1)` | `(ram, 0xde3ec0, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7d2ce4` | **INDIRECT** | `(ram, 0xde3ec1, 1)` | `(ram, 0xde3ec1, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7d2ce4` | **INDIRECT** | `(ram, 0xde3ec2, 1)` | `(ram, 0xde3ec2, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7d2ce4` | **INDIRECT** | `(ram, 0xde3ec3, 1)` | `(ram, 0xde3ec3, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7d2ce4` | **INDIRECT** | `(ram, 0xde3ecc, 4)` | `(ram, 0xde3ecc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7d2ce4` | **INDIRECT** | `(ram, 0xde3ed0, 4)` | `(ram, 0xde3ed0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7d2ce4` | **INDIRECT** | `(ram, 0xde3edc, 1)` | `(ram, 0xde3edc, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7d2ce4` | **INDIRECT** | `(ram, 0xde3edd, 1)` | `(ram, 0xde3edd, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7d2ce4` | **INDIRECT** | `(ram, 0xde3ede, 1)` | `(ram, 0xde3ede, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7d2ce4` | **INDIRECT** | `(ram, 0xde3edf, 1)` | `(ram, 0xde3edf, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7d2cf0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 92 | `0x7d2cf4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4008, 4)` | P-code operation |
| 93 | `0x7d2cf8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4010, 4)` | P-code operation |
| 94 | `0x7d2d00` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4018, 4)` | P-code operation |
| 95 | `0x7d2d28` | **COPY** | `(ram, 0xde3edc, 1)` | `(stack, 0x0, 1)` | Direct copy/assignment of a value |
| 96 | `0x7d2d2c` | **COPY** | `(ram, 0xde3edd, 1)` | `(stack, 0x8, 1)` | Direct copy/assignment of a value |
| 97 | `0x7d2d30` | **COPY** | `(ram, 0xde3ede, 1)` | `(stack, 0x10, 1)` | Direct copy/assignment of a value |
| 98 | `0x7d2d38` | **COPY** | `(ram, 0xde3edf, 1)` | `(stack, 0x18, 1)` | Direct copy/assignment of a value |
| 99 | `0x7d2d3c` | **CALL** | `` | `(ram, 0x331640, 8), (unique, 0x1000006b, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 100 | `0x7d2d3c` | **INDIRECT** | `(ram, 0xde3eb0, 4)` | `(register, 0x5000, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7d2d3c` | **INDIRECT** | `(ram, 0xde3eb4, 4)` | `(register, 0x5020, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7d2d3c` | **INDIRECT** | `(ram, 0xde3ec0, 1)` | `(unique, 0x10000073, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7d2d3c` | **INDIRECT** | `(ram, 0xde3ec1, 1)` | `(unique, 0x10000074, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7d2d3c` | **INDIRECT** | `(ram, 0xde3ec2, 1)` | `(unique, 0x10000075, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7d2d3c` | **INDIRECT** | `(ram, 0xde3ec3, 1)` | `(unique, 0x10000076, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7d2d3c` | **INDIRECT** | `(ram, 0xde3ecc, 4)` | `(register, 0x5040, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7d2d3c` | **INDIRECT** | `(ram, 0xde3ed0, 4)` | `(register, 0x5000, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7d2d3c` | **INDIRECT** | `(ram, 0xde3edc, 1)` | `(ram, 0xde3edc, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7d2d3c` | **INDIRECT** | `(ram, 0xde3edd, 1)` | `(ram, 0xde3edd, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7d2d3c` | **INDIRECT** | `(ram, 0xde3ede, 1)` | `(ram, 0xde3ede, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7d2d3c` | **INDIRECT** | `(ram, 0xde3edf, 1)` | `(ram, 0xde3edf, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7d2d3c` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(const, 0x0, 8), (const, 0xde3eb0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7d2d3c` | **COPY** | `(unique, 0x10000073, 1)` | `(register, 0x4020, 1)` | Direct copy/assignment of a value |
| 114 | `0x7d2d3c` | **COPY** | `(unique, 0x10000074, 1)` | `(register, 0x4028, 1)` | Direct copy/assignment of a value |
| 115 | `0x7d2d3c` | **COPY** | `(unique, 0x10000075, 1)` | `(register, 0x4030, 1)` | Direct copy/assignment of a value |
| 116 | `0x7d2d3c` | **COPY** | `(unique, 0x10000076, 1)` | `(register, 0x4038, 1)` | Direct copy/assignment of a value |
| 117 | `0x7d2d48` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8)` | Direct function call |
| 118 | `0x7d2d48` | **INDIRECT** | `(ram, 0xde3eb0, 4)` | `(ram, 0xde3eb0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7d2d48` | **INDIRECT** | `(ram, 0xde3eb4, 4)` | `(ram, 0xde3eb4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7d2d48` | **INDIRECT** | `(ram, 0xde3ec0, 1)` | `(ram, 0xde3ec0, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7d2d48` | **INDIRECT** | `(ram, 0xde3ec1, 1)` | `(ram, 0xde3ec1, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7d2d48` | **INDIRECT** | `(ram, 0xde3ec2, 1)` | `(ram, 0xde3ec2, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7d2d48` | **INDIRECT** | `(ram, 0xde3ec3, 1)` | `(ram, 0xde3ec3, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7d2d48` | **INDIRECT** | `(ram, 0xde3ecc, 4)` | `(ram, 0xde3ecc, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7d2d48` | **INDIRECT** | `(ram, 0xde3ed0, 4)` | `(ram, 0xde3ed0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7d2d48` | **INDIRECT** | `(ram, 0xde3edc, 1)` | `(ram, 0xde3edc, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7d2d48` | **INDIRECT** | `(ram, 0xde3edd, 1)` | `(ram, 0xde3edd, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7d2d48` | **INDIRECT** | `(ram, 0xde3ede, 1)` | `(ram, 0xde3ede, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7d2d48` | **INDIRECT** | `(ram, 0xde3edf, 1)` | `(ram, 0xde3edf, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7d2d54` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 131 | `0x7d2d54` | **INDIRECT** | `(ram, 0xde3eb0, 4)` | `(ram, 0xde3eb0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7d2d54` | **INDIRECT** | `(ram, 0xde3eb4, 4)` | `(ram, 0xde3eb4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7d2d54` | **INDIRECT** | `(ram, 0xde3ec0, 1)` | `(ram, 0xde3ec0, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7d2d54` | **INDIRECT** | `(ram, 0xde3ec1, 1)` | `(ram, 0xde3ec1, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7d2d54` | **INDIRECT** | `(ram, 0xde3ec2, 1)` | `(ram, 0xde3ec2, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7d2d54` | **INDIRECT** | `(ram, 0xde3ec3, 1)` | `(ram, 0xde3ec3, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7d2d54` | **INDIRECT** | `(ram, 0xde3ecc, 4)` | `(ram, 0xde3ecc, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7d2d54` | **INDIRECT** | `(ram, 0xde3ed0, 4)` | `(ram, 0xde3ed0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7d2d54` | **INDIRECT** | `(ram, 0xde3edc, 1)` | `(ram, 0xde3edc, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7d2d54` | **INDIRECT** | `(ram, 0xde3edd, 1)` | `(ram, 0xde3edd, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7d2d54` | **INDIRECT** | `(ram, 0xde3ede, 1)` | `(ram, 0xde3ede, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7d2d54` | **INDIRECT** | `(ram, 0xde3edf, 1)` | `(ram, 0xde3edf, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7d2d7c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8)` | Direct function call |
| 144 | `0x7d2d7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 145 | `0x7d2d7c` | **INDIRECT** | `(ram, 0xde3eb0, 4)` | `(ram, 0xde3eb0, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7d2d7c` | **COPY** | `(ram, 0xde3eb0, 4)` | `(ram, 0xde3eb0, 4)` | Direct copy/assignment of a value |
| 147 | `0x7d2d7c` | **INDIRECT** | `(ram, 0xde3eb4, 4)` | `(ram, 0xde3eb4, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7d2d7c` | **COPY** | `(ram, 0xde3eb4, 4)` | `(ram, 0xde3eb4, 4)` | Direct copy/assignment of a value |
| 149 | `0x7d2d7c` | **INDIRECT** | `(ram, 0xde3ec0, 1)` | `(ram, 0xde3ec0, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7d2d7c` | **COPY** | `(ram, 0xde3ec0, 1)` | `(ram, 0xde3ec0, 1)` | Direct copy/assignment of a value |
| 151 | `0x7d2d7c` | **INDIRECT** | `(ram, 0xde3ec1, 1)` | `(ram, 0xde3ec1, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7d2d7c` | **COPY** | `(ram, 0xde3ec1, 1)` | `(ram, 0xde3ec1, 1)` | Direct copy/assignment of a value |
| 153 | `0x7d2d7c` | **INDIRECT** | `(ram, 0xde3ec2, 1)` | `(ram, 0xde3ec2, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7d2d7c` | **COPY** | `(ram, 0xde3ec2, 1)` | `(ram, 0xde3ec2, 1)` | Direct copy/assignment of a value |
| 155 | `0x7d2d7c` | **INDIRECT** | `(ram, 0xde3ec3, 1)` | `(ram, 0xde3ec3, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7d2d7c` | **COPY** | `(ram, 0xde3ec3, 1)` | `(ram, 0xde3ec3, 1)` | Direct copy/assignment of a value |
| 157 | `0x7d2d7c` | **INDIRECT** | `(ram, 0xde3ecc, 4)` | `(ram, 0xde3ecc, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7d2d7c` | **COPY** | `(ram, 0xde3ecc, 4)` | `(ram, 0xde3ecc, 4)` | Direct copy/assignment of a value |
| 159 | `0x7d2d7c` | **INDIRECT** | `(ram, 0xde3ed0, 4)` | `(ram, 0xde3ed0, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7d2d7c` | **COPY** | `(ram, 0xde3ed0, 4)` | `(ram, 0xde3ed0, 4)` | Direct copy/assignment of a value |
| 161 | `0x7d2d7c` | **INDIRECT** | `(ram, 0xde3edc, 1)` | `(ram, 0xde3edc, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7d2d7c` | **COPY** | `(ram, 0xde3edc, 1)` | `(ram, 0xde3edc, 1)` | Direct copy/assignment of a value |
| 163 | `0x7d2d7c` | **INDIRECT** | `(ram, 0xde3edd, 1)` | `(ram, 0xde3edd, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7d2d7c` | **COPY** | `(ram, 0xde3edd, 1)` | `(ram, 0xde3edd, 1)` | Direct copy/assignment of a value |
| 165 | `0x7d2d7c` | **INDIRECT** | `(ram, 0xde3ede, 1)` | `(ram, 0xde3ede, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7d2d7c` | **COPY** | `(ram, 0xde3ede, 1)` | `(ram, 0xde3ede, 1)` | Direct copy/assignment of a value |
| 167 | `0x7d2d7c` | **INDIRECT** | `(ram, 0xde3edf, 1)` | `(ram, 0xde3edf, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7d2d7c` | **COPY** | `(ram, 0xde3edf, 1)` | `(ram, 0xde3edf, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT2FLOAT | P-code operation |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| StartX | (register, 0x4000, 4) | ? | — | 105 | 105 | 0 |
| EndX | (register, 0x4010, 4) | ? | — | 115 | 115 | 0 |
| StartY | (register, 0x4008, 4) | ? | — | 110 | 110 | 0 |
| Red1 | (register, 0x4020, 1) | ? | — | 1036 | 1036 | 0 |
| EndY | (register, 0x4018, 4) | ? | — | 124 | 124 | 0 |
| Blue1 | (register, 0x4030, 1) | ? | — | 1038 | 1038 | 0 |
| Green1 | (register, 0x4028, 1) | ? | — | 1037 | 1037 | 0 |
| Red2 | (stack, 0x0, 1) | ? | — | 154 | 154 | 0 |
| Alpha1 | (register, 0x4038, 1) | ? | — | 1039 | 1039 | 0 |
| Blue2 | (stack, 0x10, 1) | ? | — | 160 | 160 | 0 |
| Green2 | (stack, 0x8, 1) | ? | — | 157 | 157 | 0 |
| Alpha2 | (stack, 0x18, 1) | ? | — | 166 | 166 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| StartX | typedef Int32 sdword | 1 |
| EndX | typedef Int32 sdword | 1 |
| StartY | typedef Int32 sdword | 1 |
| Red1 | typedef UInt8 uchar | 1 |
| EndY | typedef Int32 sdword | 1 |
| Blue1 | typedef UInt8 uchar | 1 |
| Green1 | typedef UInt8 uchar | 1 |
| Red2 | typedef UInt8 uchar | 1 |
| Alpha1 | typedef UInt8 uchar | 1 |
| Blue2 | typedef UInt8 uchar | 1 |
| Green2 | typedef UInt8 uchar | 1 |
| Alpha2 | typedef UInt8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 12

## Decompiler AST

Nodes: 340 | Edges: 339

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d2c48 | — |
| stmt_0 | StmtNode | call | 0x7d2c9c | 0 |
| expr_1 | ExprNode | None (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7d2c9c | 1 |
| expr_3 | ExprNode | (ram, 0xde3eb0, 4) (ram, 0xde3eb0, 4), (const, 0x47, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7d2c9c | 2 |
| expr_5 | ExprNode | (ram, 0xde3eb4, 4) (ram, 0xde3eb4, 4), (const, 0x47, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d2c9c | 3 |
| expr_7 | ExprNode | (ram, 0xde3ec0, 1) (ram, 0xde3ec0, 1), (const, 0x47, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7d2c9c | 4 |
| expr_9 | ExprNode | (ram, 0xde3ec1, 1) (ram, 0xde3ec1, 1), (const, 0x47, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d2c9c | 5 |
| expr_11 | ExprNode | (ram, 0xde3ec2, 1) (ram, 0xde3ec2, 1), (const, 0x47, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7d2c9c | 6 |
| expr_13 | ExprNode | (ram, 0xde3ec3, 1) (ram, 0xde3ec3, 1), (const, 0x47, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d2c9c | 7 |
| expr_15 | ExprNode | (ram, 0xde3ecc, 4) (ram, 0xde3ecc, 4), (const, 0x47, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7d2c9c | 8 |
| expr_17 | ExprNode | (ram, 0xde3ed0, 4) (ram, 0xde3ed0, 4), (const, 0x47, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7d2c9c | 9 |
| expr_19 | ExprNode | (ram, 0xde3edc, 1) (ram, 0xde3edc, 1), (const, 0x47, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d2c9c | 10 |
| expr_21 | ExprNode | (ram, 0xde3edd, 1) (ram, 0xde3edd, 1), (const, 0x47, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7d2c9c | 11 |
| expr_23 | ExprNode | (ram, 0xde3ede, 1) (ram, 0xde3ede, 1), (const, 0x47, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7d2c9c | 12 |
| expr_25 | ExprNode | (ram, 0xde3edf, 1) (ram, 0xde3edf, 1), (const, 0x47, 4) | — | — |
| stmt_26 | StmtNode | call | 0x7d2ca8 | 13 |
| expr_27 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7d2ca8 | 14 |
| expr_29 | ExprNode | (ram, 0xde3eb0, 4) (ram, 0xde3eb0, 4), (const, 0x4d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7d2ca8 | 15 |
| expr_31 | ExprNode | (ram, 0xde3eb4, 4) (ram, 0xde3eb4, 4), (const, 0x4d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7d2ca8 | 16 |
| expr_33 | ExprNode | (ram, 0xde3ec0, 1) (ram, 0xde3ec0, 1), (const, 0x4d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7d2ca8 | 17 |
| expr_35 | ExprNode | (ram, 0xde3ec1, 1) (ram, 0xde3ec1, 1), (const, 0x4d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7d2ca8 | 18 |
| expr_37 | ExprNode | (ram, 0xde3ec2, 1) (ram, 0xde3ec2, 1), (const, 0x4d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7d2ca8 | 19 |
| expr_39 | ExprNode | (ram, 0xde3ec3, 1) (ram, 0xde3ec3, 1), (const, 0x4d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7d2ca8 | 20 |
| expr_41 | ExprNode | (ram, 0xde3ecc, 4) (ram, 0xde3ecc, 4), (const, 0x4d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7d2ca8 | 21 |
| expr_43 | ExprNode | (ram, 0xde3ed0, 4) (ram, 0xde3ed0, 4), (const, 0x4d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7d2ca8 | 22 |
| expr_45 | ExprNode | (ram, 0xde3edc, 1) (ram, 0xde3edc, 1), (const, 0x4d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7d2ca8 | 23 |
| expr_47 | ExprNode | (ram, 0xde3edd, 1) (ram, 0xde3edd, 1), (const, 0x4d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7d2ca8 | 24 |
| expr_49 | ExprNode | (ram, 0xde3ede, 1) (ram, 0xde3ede, 1), (const, 0x4d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7d2ca8 | 25 |
| expr_51 | ExprNode | (ram, 0xde3edf, 1) (ram, 0xde3edf, 1), (const, 0x4d, 4) | — | — |
| stmt_52 | StmtNode | call | 0x7d2cb4 | 26 |
| expr_53 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7d2cb4 | 27 |
| expr_55 | ExprNode | (ram, 0xde3eb0, 4) (ram, 0xde3eb0, 4), (const, 0x53, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7d2cb4 | 28 |
| expr_57 | ExprNode | (ram, 0xde3eb4, 4) (ram, 0xde3eb4, 4), (const, 0x53, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7d2cb4 | 29 |
| expr_59 | ExprNode | (ram, 0xde3ec0, 1) (ram, 0xde3ec0, 1), (const, 0x53, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7d2cb4 | 30 |
| expr_61 | ExprNode | (ram, 0xde3ec1, 1) (ram, 0xde3ec1, 1), (const, 0x53, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7d2cb4 | 31 |
| expr_63 | ExprNode | (ram, 0xde3ec2, 1) (ram, 0xde3ec2, 1), (const, 0x53, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7d2cb4 | 32 |
| expr_65 | ExprNode | (ram, 0xde3ec3, 1) (ram, 0xde3ec3, 1), (const, 0x53, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7d2cb4 | 33 |
| expr_67 | ExprNode | (ram, 0xde3ecc, 4) (ram, 0xde3ecc, 4), (const, 0x53, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7d2cb4 | 34 |
| expr_69 | ExprNode | (ram, 0xde3ed0, 4) (ram, 0xde3ed0, 4), (const, 0x53, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7d2cb4 | 35 |
| expr_71 | ExprNode | (ram, 0xde3edc, 1) (ram, 0xde3edc, 1), (const, 0x53, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7d2cb4 | 36 |
| expr_73 | ExprNode | (ram, 0xde3edd, 1) (ram, 0xde3edd, 1), (const, 0x53, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7d2cb4 | 37 |
| expr_75 | ExprNode | (ram, 0xde3ede, 1) (ram, 0xde3ede, 1), (const, 0x53, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7d2cb4 | 38 |
| expr_77 | ExprNode | (ram, 0xde3edf, 1) (ram, 0xde3edf, 1), (const, 0x53, 4) | — | — |
| stmt_78 | StmtNode | call | 0x7d2cc0 | 39 |
| expr_79 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7d2cc0 | 40 |
| expr_81 | ExprNode | (ram, 0xde3eb0, 4) (ram, 0xde3eb0, 4), (const, 0x57, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7d2cc0 | 41 |
| expr_83 | ExprNode | (ram, 0xde3eb4, 4) (ram, 0xde3eb4, 4), (const, 0x57, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7d2cc0 | 42 |
| expr_85 | ExprNode | (ram, 0xde3ec0, 1) (ram, 0xde3ec0, 1), (const, 0x57, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7d2cc0 | 43 |
| expr_87 | ExprNode | (ram, 0xde3ec1, 1) (ram, 0xde3ec1, 1), (const, 0x57, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7d2cc0 | 44 |
| expr_89 | ExprNode | (ram, 0xde3ec2, 1) (ram, 0xde3ec2, 1), (const, 0x57, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7d2cc0 | 45 |
| expr_91 | ExprNode | (ram, 0xde3ec3, 1) (ram, 0xde3ec3, 1), (const, 0x57, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7d2cc0 | 46 |
| expr_93 | ExprNode | (ram, 0xde3ecc, 4) (ram, 0xde3ecc, 4), (const, 0x57, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7d2cc0 | 47 |
| expr_95 | ExprNode | (ram, 0xde3ed0, 4) (ram, 0xde3ed0, 4), (const, 0x57, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7d2cc0 | 48 |
| expr_97 | ExprNode | (ram, 0xde3edc, 1) (ram, 0xde3edc, 1), (const, 0x57, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7d2cc0 | 49 |
| expr_99 | ExprNode | (ram, 0xde3edd, 1) (ram, 0xde3edd, 1), (const, 0x57, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7d2cc0 | 50 |
| expr_101 | ExprNode | (ram, 0xde3ede, 1) (ram, 0xde3ede, 1), (const, 0x57, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7d2cc0 | 51 |
| expr_103 | ExprNode | (ram, 0xde3edf, 1) (ram, 0xde3edf, 1), (const, 0x57, 4) | — | — |
| stmt_104 | StmtNode | call | 0x7d2ccc | 52 |
| expr_105 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7d2ccc | 53 |
| expr_107 | ExprNode | (ram, 0xde3eb0, 4) (ram, 0xde3eb0, 4), (const, 0x5d, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7d2ccc | 54 |
| expr_109 | ExprNode | (ram, 0xde3eb4, 4) (ram, 0xde3eb4, 4), (const, 0x5d, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7d2ccc | 55 |
| expr_111 | ExprNode | (ram, 0xde3ec0, 1) (ram, 0xde3ec0, 1), (const, 0x5d, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7d2ccc | 56 |
| expr_113 | ExprNode | (ram, 0xde3ec1, 1) (ram, 0xde3ec1, 1), (const, 0x5d, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7d2ccc | 57 |
| expr_115 | ExprNode | (ram, 0xde3ec2, 1) (ram, 0xde3ec2, 1), (const, 0x5d, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7d2ccc | 58 |
| expr_117 | ExprNode | (ram, 0xde3ec3, 1) (ram, 0xde3ec3, 1), (const, 0x5d, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7d2ccc | 59 |
| expr_119 | ExprNode | (ram, 0xde3ecc, 4) (ram, 0xde3ecc, 4), (const, 0x5d, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7d2ccc | 60 |
| expr_121 | ExprNode | (ram, 0xde3ed0, 4) (ram, 0xde3ed0, 4), (const, 0x5d, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7d2ccc | 61 |
| expr_123 | ExprNode | (ram, 0xde3edc, 1) (ram, 0xde3edc, 1), (const, 0x5d, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7d2ccc | 62 |
| expr_125 | ExprNode | (ram, 0xde3edd, 1) (ram, 0xde3edd, 1), (const, 0x5d, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7d2ccc | 63 |
| expr_127 | ExprNode | (ram, 0xde3ede, 1) (ram, 0xde3ede, 1), (const, 0x5d, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7d2ccc | 64 |
| expr_129 | ExprNode | (ram, 0xde3edf, 1) (ram, 0xde3edf, 1), (const, 0x5d, 4) | — | — |
| stmt_130 | StmtNode | call | 0x7d2cd8 | 65 |
| expr_131 | ExprNode | None (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7d2cd8 | 66 |
| expr_133 | ExprNode | (ram, 0xde3eb0, 4) (ram, 0xde3eb0, 4), (const, 0x61, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7d2cd8 | 67 |
| expr_135 | ExprNode | (ram, 0xde3eb4, 4) (ram, 0xde3eb4, 4), (const, 0x61, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7d2cd8 | 68 |
| expr_137 | ExprNode | (ram, 0xde3ec0, 1) (ram, 0xde3ec0, 1), (const, 0x61, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7d2cd8 | 69 |
| expr_139 | ExprNode | (ram, 0xde3ec1, 1) (ram, 0xde3ec1, 1), (const, 0x61, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7d2cd8 | 70 |
| expr_141 | ExprNode | (ram, 0xde3ec2, 1) (ram, 0xde3ec2, 1), (const, 0x61, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7d2cd8 | 71 |
| expr_143 | ExprNode | (ram, 0xde3ec3, 1) (ram, 0xde3ec3, 1), (const, 0x61, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7d2cd8 | 72 |
| expr_145 | ExprNode | (ram, 0xde3ecc, 4) (ram, 0xde3ecc, 4), (const, 0x61, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7d2cd8 | 73 |
| expr_147 | ExprNode | (ram, 0xde3ed0, 4) (ram, 0xde3ed0, 4), (const, 0x61, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7d2cd8 | 74 |
| expr_149 | ExprNode | (ram, 0xde3edc, 1) (ram, 0xde3edc, 1), (const, 0x61, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7d2cd8 | 75 |
| expr_151 | ExprNode | (ram, 0xde3edd, 1) (ram, 0xde3edd, 1), (const, 0x61, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7d2cd8 | 76 |
| expr_153 | ExprNode | (ram, 0xde3ede, 1) (ram, 0xde3ede, 1), (const, 0x61, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7d2cd8 | 77 |
| expr_155 | ExprNode | (ram, 0xde3edf, 1) (ram, 0xde3edf, 1), (const, 0x61, 4) | — | — |
| stmt_156 | StmtNode | call | 0x7d2ce4 | 78 |
| expr_157 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7d2ce4 | 79 |
| expr_159 | ExprNode | (ram, 0xde3eb0, 4) (ram, 0xde3eb0, 4), (const, 0x65, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7d2ce4 | 80 |
| expr_161 | ExprNode | (ram, 0xde3eb4, 4) (ram, 0xde3eb4, 4), (const, 0x65, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7d2ce4 | 81 |
| expr_163 | ExprNode | (ram, 0xde3ec0, 1) (ram, 0xde3ec0, 1), (const, 0x65, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7d2ce4 | 82 |
| expr_165 | ExprNode | (ram, 0xde3ec1, 1) (ram, 0xde3ec1, 1), (const, 0x65, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7d2ce4 | 83 |
| expr_167 | ExprNode | (ram, 0xde3ec2, 1) (ram, 0xde3ec2, 1), (const, 0x65, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7d2ce4 | 84 |
| expr_169 | ExprNode | (ram, 0xde3ec3, 1) (ram, 0xde3ec3, 1), (const, 0x65, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7d2ce4 | 85 |
| expr_171 | ExprNode | (ram, 0xde3ecc, 4) (ram, 0xde3ecc, 4), (const, 0x65, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7d2ce4 | 86 |
| expr_173 | ExprNode | (ram, 0xde3ed0, 4) (ram, 0xde3ed0, 4), (const, 0x65, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7d2ce4 | 87 |
| expr_175 | ExprNode | (ram, 0xde3edc, 1) (ram, 0xde3edc, 1), (const, 0x65, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7d2ce4 | 88 |
| expr_177 | ExprNode | (ram, 0xde3edd, 1) (ram, 0xde3edd, 1), (const, 0x65, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7d2ce4 | 89 |
| expr_179 | ExprNode | (ram, 0xde3ede, 1) (ram, 0xde3ede, 1), (const, 0x65, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7d2ce4 | 90 |
| expr_181 | ExprNode | (ram, 0xde3edf, 1) (ram, 0xde3edf, 1), (const, 0x65, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7d2cf0 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7d2cf4 | 92 |
| expr_185 | ExprNode | (register, 0x5020, 4) (register, 0x4008, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7d2cf8 | 93 |
| expr_187 | ExprNode | (register, 0x5040, 4) (register, 0x4010, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7d2d00 | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (register, 0x4018, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7d2d28 | 95 |
| expr_191 | ExprNode | (ram, 0xde3edc, 1) (stack, 0x0, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x7d2d2c | 96 |
| expr_193 | ExprNode | (ram, 0xde3edd, 1) (stack, 0x8, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x7d2d30 | 97 |
| expr_195 | ExprNode | (ram, 0xde3ede, 1) (stack, 0x10, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x7d2d38 | 98 |
| expr_197 | ExprNode | (ram, 0xde3edf, 1) (stack, 0x18, 1) | — | — |
| stmt_198 | StmtNode | call | 0x7d2d3c | 99 |
| expr_199 | ExprNode | None (ram, 0x331640, 8), (unique, 0x1000006b, 8), (const, 0x2, 4), (const, 0x... | — | — |
| stmt_200 | StmtNode | assignment | 0x7d2d3c | 100 |
| expr_201 | ExprNode | (ram, 0xde3eb0, 4) (register, 0x5000, 4), (const, 0xa8, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7d2d3c | 101 |
| expr_203 | ExprNode | (ram, 0xde3eb4, 4) (register, 0x5020, 4), (const, 0xa8, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7d2d3c | 102 |
| expr_205 | ExprNode | (ram, 0xde3ec0, 1) (unique, 0x10000073, 1), (const, 0xa8, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7d2d3c | 103 |
| expr_207 | ExprNode | (ram, 0xde3ec1, 1) (unique, 0x10000074, 1), (const, 0xa8, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7d2d3c | 104 |
| expr_209 | ExprNode | (ram, 0xde3ec2, 1) (unique, 0x10000075, 1), (const, 0xa8, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7d2d3c | 105 |
| expr_211 | ExprNode | (ram, 0xde3ec3, 1) (unique, 0x10000076, 1), (const, 0xa8, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7d2d3c | 106 |
| expr_213 | ExprNode | (ram, 0xde3ecc, 4) (register, 0x5040, 4), (const, 0xa8, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7d2d3c | 107 |
| expr_215 | ExprNode | (ram, 0xde3ed0, 4) (register, 0x5000, 4), (const, 0xa8, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7d2d3c | 108 |
| expr_217 | ExprNode | (ram, 0xde3edc, 1) (ram, 0xde3edc, 1), (const, 0xa8, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7d2d3c | 109 |
| expr_219 | ExprNode | (ram, 0xde3edd, 1) (ram, 0xde3edd, 1), (const, 0xa8, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7d2d3c | 110 |
| expr_221 | ExprNode | (ram, 0xde3ede, 1) (ram, 0xde3ede, 1), (const, 0xa8, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7d2d3c | 111 |
| expr_223 | ExprNode | (ram, 0xde3edf, 1) (ram, 0xde3edf, 1), (const, 0xa8, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7d2d3c | 112 |
| expr_225 | ExprNode | (unique, 0x1000006b, 8) (const, 0x0, 8), (const, 0xde3eb0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7d2d3c | 113 |
| expr_227 | ExprNode | (unique, 0x10000073, 1) (register, 0x4020, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x7d2d3c | 114 |
| expr_229 | ExprNode | (unique, 0x10000074, 1) (register, 0x4028, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x7d2d3c | 115 |
| expr_231 | ExprNode | (unique, 0x10000075, 1) (register, 0x4030, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x7d2d3c | 116 |
| expr_233 | ExprNode | (unique, 0x10000076, 1) (register, 0x4038, 1) | — | — |
| stmt_234 | StmtNode | call | 0x7d2d48 | 117 |
| expr_235 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7d2d48 | 118 |
| expr_237 | ExprNode | (ram, 0xde3eb0, 4) (ram, 0xde3eb0, 4), (const, 0xae, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7d2d48 | 119 |
| expr_239 | ExprNode | (ram, 0xde3eb4, 4) (ram, 0xde3eb4, 4), (const, 0xae, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7d2d48 | 120 |
| expr_241 | ExprNode | (ram, 0xde3ec0, 1) (ram, 0xde3ec0, 1), (const, 0xae, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7d2d48 | 121 |
| expr_243 | ExprNode | (ram, 0xde3ec1, 1) (ram, 0xde3ec1, 1), (const, 0xae, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7d2d48 | 122 |
| expr_245 | ExprNode | (ram, 0xde3ec2, 1) (ram, 0xde3ec2, 1), (const, 0xae, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7d2d48 | 123 |
| expr_247 | ExprNode | (ram, 0xde3ec3, 1) (ram, 0xde3ec3, 1), (const, 0xae, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7d2d48 | 124 |
| expr_249 | ExprNode | (ram, 0xde3ecc, 4) (ram, 0xde3ecc, 4), (const, 0xae, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7d2d48 | 125 |
| expr_251 | ExprNode | (ram, 0xde3ed0, 4) (ram, 0xde3ed0, 4), (const, 0xae, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7d2d48 | 126 |
| expr_253 | ExprNode | (ram, 0xde3edc, 1) (ram, 0xde3edc, 1), (const, 0xae, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7d2d48 | 127 |
| expr_255 | ExprNode | (ram, 0xde3edd, 1) (ram, 0xde3edd, 1), (const, 0xae, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7d2d48 | 128 |
| expr_257 | ExprNode | (ram, 0xde3ede, 1) (ram, 0xde3ede, 1), (const, 0xae, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7d2d48 | 129 |
| expr_259 | ExprNode | (ram, 0xde3edf, 1) (ram, 0xde3edf, 1), (const, 0xae, 4) | — | — |
| stmt_260 | StmtNode | call | 0x7d2d54 | 130 |
| expr_261 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7d2d54 | 131 |
| expr_263 | ExprNode | (ram, 0xde3eb0, 4) (ram, 0xde3eb0, 4), (const, 0xb4, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7d2d54 | 132 |
| expr_265 | ExprNode | (ram, 0xde3eb4, 4) (ram, 0xde3eb4, 4), (const, 0xb4, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7d2d54 | 133 |
| expr_267 | ExprNode | (ram, 0xde3ec0, 1) (ram, 0xde3ec0, 1), (const, 0xb4, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7d2d54 | 134 |
| expr_269 | ExprNode | (ram, 0xde3ec1, 1) (ram, 0xde3ec1, 1), (const, 0xb4, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7d2d54 | 135 |
| expr_271 | ExprNode | (ram, 0xde3ec2, 1) (ram, 0xde3ec2, 1), (const, 0xb4, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7d2d54 | 136 |
| expr_273 | ExprNode | (ram, 0xde3ec3, 1) (ram, 0xde3ec3, 1), (const, 0xb4, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7d2d54 | 137 |
| expr_275 | ExprNode | (ram, 0xde3ecc, 4) (ram, 0xde3ecc, 4), (const, 0xb4, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7d2d54 | 138 |
| expr_277 | ExprNode | (ram, 0xde3ed0, 4) (ram, 0xde3ed0, 4), (const, 0xb4, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7d2d54 | 139 |
| expr_279 | ExprNode | (ram, 0xde3edc, 1) (ram, 0xde3edc, 1), (const, 0xb4, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7d2d54 | 140 |
| expr_281 | ExprNode | (ram, 0xde3edd, 1) (ram, 0xde3edd, 1), (const, 0xb4, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7d2d54 | 141 |
| expr_283 | ExprNode | (ram, 0xde3ede, 1) (ram, 0xde3ede, 1), (const, 0xb4, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7d2d54 | 142 |
| expr_285 | ExprNode | (ram, 0xde3edf, 1) (ram, 0xde3edf, 1), (const, 0xb4, 4) | — | — |
| stmt_286 | StmtNode | call | 0x7d2d7c | 143 |
| expr_287 | ExprNode | None (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8) | — | — |
| stmt_288 | StmtNode | return | 0x7d2d7c | 144 |
| expr_289 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7d2d7c | 145 |
| expr_291 | ExprNode | (ram, 0xde3eb0, 4) (ram, 0xde3eb0, 4), (const, 0xe2, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7d2d7c | 146 |
| expr_293 | ExprNode | (ram, 0xde3eb0, 4) (ram, 0xde3eb0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7d2d7c | 147 |
| expr_295 | ExprNode | (ram, 0xde3eb4, 4) (ram, 0xde3eb4, 4), (const, 0xe2, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7d2d7c | 148 |
| expr_297 | ExprNode | (ram, 0xde3eb4, 4) (ram, 0xde3eb4, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7d2d7c | 149 |
| expr_299 | ExprNode | (ram, 0xde3ec0, 1) (ram, 0xde3ec0, 1), (const, 0xe2, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7d2d7c | 150 |
| expr_301 | ExprNode | (ram, 0xde3ec0, 1) (ram, 0xde3ec0, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x7d2d7c | 151 |
| expr_303 | ExprNode | (ram, 0xde3ec1, 1) (ram, 0xde3ec1, 1), (const, 0xe2, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7d2d7c | 152 |
| expr_305 | ExprNode | (ram, 0xde3ec1, 1) (ram, 0xde3ec1, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x7d2d7c | 153 |
| expr_307 | ExprNode | (ram, 0xde3ec2, 1) (ram, 0xde3ec2, 1), (const, 0xe2, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7d2d7c | 154 |
| expr_309 | ExprNode | (ram, 0xde3ec2, 1) (ram, 0xde3ec2, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x7d2d7c | 155 |
| expr_311 | ExprNode | (ram, 0xde3ec3, 1) (ram, 0xde3ec3, 1), (const, 0xe2, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7d2d7c | 156 |
| expr_313 | ExprNode | (ram, 0xde3ec3, 1) (ram, 0xde3ec3, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x7d2d7c | 157 |
| expr_315 | ExprNode | (ram, 0xde3ecc, 4) (ram, 0xde3ecc, 4), (const, 0xe2, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7d2d7c | 158 |
| expr_317 | ExprNode | (ram, 0xde3ecc, 4) (ram, 0xde3ecc, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7d2d7c | 159 |
| expr_319 | ExprNode | (ram, 0xde3ed0, 4) (ram, 0xde3ed0, 4), (const, 0xe2, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7d2d7c | 160 |
| expr_321 | ExprNode | (ram, 0xde3ed0, 4) (ram, 0xde3ed0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7d2d7c | 161 |
| expr_323 | ExprNode | (ram, 0xde3edc, 1) (ram, 0xde3edc, 1), (const, 0xe2, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7d2d7c | 162 |
| expr_325 | ExprNode | (ram, 0xde3edc, 1) (ram, 0xde3edc, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x7d2d7c | 163 |
| expr_327 | ExprNode | (ram, 0xde3edd, 1) (ram, 0xde3edd, 1), (const, 0xe2, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7d2d7c | 164 |
| expr_329 | ExprNode | (ram, 0xde3edd, 1) (ram, 0xde3edd, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x7d2d7c | 165 |
| expr_331 | ExprNode | (ram, 0xde3ede, 1) (ram, 0xde3ede, 1), (const, 0xe2, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7d2d7c | 166 |
| expr_333 | ExprNode | (ram, 0xde3ede, 1) (ram, 0xde3ede, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x7d2d7c | 167 |
| expr_335 | ExprNode | (ram, 0xde3edf, 1) (ram, 0xde3edf, 1), (const, 0xe2, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7d2d7c | 168 |
| expr_337 | ExprNode | (ram, 0xde3edf, 1) (ram, 0xde3edf, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d2c9c | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8) | inferred |
| 1 | 0x7d2c9c | (ram, 0xde3eb0, 4) = indirect((ram, 0xde3eb0, 4), (const, 0x47, 4)) | (ram, 0xde3eb0, 4) | (ram, 0xde3eb0, 4), (const, 0x47, 4) | inferred |
| 2 | 0x7d2c9c | (ram, 0xde3eb4, 4) = indirect((ram, 0xde3eb4, 4), (const, 0x47, 4)) | (ram, 0xde3eb4, 4) | (ram, 0xde3eb4, 4), (const, 0x47, 4) | inferred |
| 3 | 0x7d2c9c | (ram, 0xde3ec0, 1) = indirect((ram, 0xde3ec0, 1), (const, 0x47, 4)) | (ram, 0xde3ec0, 1) | (ram, 0xde3ec0, 1), (const, 0x47, 4) | inferred |
| 4 | 0x7d2c9c | (ram, 0xde3ec1, 1) = indirect((ram, 0xde3ec1, 1), (const, 0x47, 4)) | (ram, 0xde3ec1, 1) | (ram, 0xde3ec1, 1), (const, 0x47, 4) | inferred |
| 5 | 0x7d2c9c | (ram, 0xde3ec2, 1) = indirect((ram, 0xde3ec2, 1), (const, 0x47, 4)) | (ram, 0xde3ec2, 1) | (ram, 0xde3ec2, 1), (const, 0x47, 4) | inferred |
| 6 | 0x7d2c9c | (ram, 0xde3ec3, 1) = indirect((ram, 0xde3ec3, 1), (const, 0x47, 4)) | (ram, 0xde3ec3, 1) | (ram, 0xde3ec3, 1), (const, 0x47, 4) | inferred |
| 7 | 0x7d2c9c | (ram, 0xde3ecc, 4) = indirect((ram, 0xde3ecc, 4), (const, 0x47, 4)) | (ram, 0xde3ecc, 4) | (ram, 0xde3ecc, 4), (const, 0x47, 4) | inferred |
| 8 | 0x7d2c9c | (ram, 0xde3ed0, 4) = indirect((ram, 0xde3ed0, 4), (const, 0x47, 4)) | (ram, 0xde3ed0, 4) | (ram, 0xde3ed0, 4), (const, 0x47, 4) | inferred |
| 9 | 0x7d2c9c | (ram, 0xde3edc, 1) = indirect((ram, 0xde3edc, 1), (const, 0x47, 4)) | (ram, 0xde3edc, 1) | (ram, 0xde3edc, 1), (const, 0x47, 4) | inferred |
| 10 | 0x7d2c9c | (ram, 0xde3edd, 1) = indirect((ram, 0xde3edd, 1), (const, 0x47, 4)) | (ram, 0xde3edd, 1) | (ram, 0xde3edd, 1), (const, 0x47, 4) | inferred |
| 11 | 0x7d2c9c | (ram, 0xde3ede, 1) = indirect((ram, 0xde3ede, 1), (const, 0x47, 4)) | (ram, 0xde3ede, 1) | (ram, 0xde3ede, 1), (const, 0x47, 4) | inferred |
| 12 | 0x7d2c9c | (ram, 0xde3edf, 1) = indirect((ram, 0xde3edf, 1), (const, 0x47, 4)) | (ram, 0xde3edf, 1) | (ram, 0xde3edf, 1), (const, 0x47, 4) | inferred |
| 13 | 0x7d2ca8 | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | inferred |
| 14 | 0x7d2ca8 | (ram, 0xde3eb0, 4) = indirect((ram, 0xde3eb0, 4), (const, 0x4d, 4)) | (ram, 0xde3eb0, 4) | (ram, 0xde3eb0, 4), (const, 0x4d, 4) | inferred |
| 15 | 0x7d2ca8 | (ram, 0xde3eb4, 4) = indirect((ram, 0xde3eb4, 4), (const, 0x4d, 4)) | (ram, 0xde3eb4, 4) | (ram, 0xde3eb4, 4), (const, 0x4d, 4) | inferred |
| 16 | 0x7d2ca8 | (ram, 0xde3ec0, 1) = indirect((ram, 0xde3ec0, 1), (const, 0x4d, 4)) | (ram, 0xde3ec0, 1) | (ram, 0xde3ec0, 1), (const, 0x4d, 4) | inferred |
| 17 | 0x7d2ca8 | (ram, 0xde3ec1, 1) = indirect((ram, 0xde3ec1, 1), (const, 0x4d, 4)) | (ram, 0xde3ec1, 1) | (ram, 0xde3ec1, 1), (const, 0x4d, 4) | inferred |
| 18 | 0x7d2ca8 | (ram, 0xde3ec2, 1) = indirect((ram, 0xde3ec2, 1), (const, 0x4d, 4)) | (ram, 0xde3ec2, 1) | (ram, 0xde3ec2, 1), (const, 0x4d, 4) | inferred |
| 19 | 0x7d2ca8 | (ram, 0xde3ec3, 1) = indirect((ram, 0xde3ec3, 1), (const, 0x4d, 4)) | (ram, 0xde3ec3, 1) | (ram, 0xde3ec3, 1), (const, 0x4d, 4) | inferred |
| 20 | 0x7d2ca8 | (ram, 0xde3ecc, 4) = indirect((ram, 0xde3ecc, 4), (const, 0x4d, 4)) | (ram, 0xde3ecc, 4) | (ram, 0xde3ecc, 4), (const, 0x4d, 4) | inferred |
| 21 | 0x7d2ca8 | (ram, 0xde3ed0, 4) = indirect((ram, 0xde3ed0, 4), (const, 0x4d, 4)) | (ram, 0xde3ed0, 4) | (ram, 0xde3ed0, 4), (const, 0x4d, 4) | inferred |
| 22 | 0x7d2ca8 | (ram, 0xde3edc, 1) = indirect((ram, 0xde3edc, 1), (const, 0x4d, 4)) | (ram, 0xde3edc, 1) | (ram, 0xde3edc, 1), (const, 0x4d, 4) | inferred |
| 23 | 0x7d2ca8 | (ram, 0xde3edd, 1) = indirect((ram, 0xde3edd, 1), (const, 0x4d, 4)) | (ram, 0xde3edd, 1) | (ram, 0xde3edd, 1), (const, 0x4d, 4) | inferred |
| 24 | 0x7d2ca8 | (ram, 0xde3ede, 1) = indirect((ram, 0xde3ede, 1), (const, 0x4d, 4)) | (ram, 0xde3ede, 1) | (ram, 0xde3ede, 1), (const, 0x4d, 4) | inferred |
| 25 | 0x7d2ca8 | (ram, 0xde3edf, 1) = indirect((ram, 0xde3edf, 1), (const, 0x4d, 4)) | (ram, 0xde3edf, 1) | (ram, 0xde3edf, 1), (const, 0x4d, 4) | inferred |
| 26 | 0x7d2cb4 | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | inferred |
| 27 | 0x7d2cb4 | (ram, 0xde3eb0, 4) = indirect((ram, 0xde3eb0, 4), (const, 0x53, 4)) | (ram, 0xde3eb0, 4) | (ram, 0xde3eb0, 4), (const, 0x53, 4) | inferred |
| 28 | 0x7d2cb4 | (ram, 0xde3eb4, 4) = indirect((ram, 0xde3eb4, 4), (const, 0x53, 4)) | (ram, 0xde3eb4, 4) | (ram, 0xde3eb4, 4), (const, 0x53, 4) | inferred |
| 29 | 0x7d2cb4 | (ram, 0xde3ec0, 1) = indirect((ram, 0xde3ec0, 1), (const, 0x53, 4)) | (ram, 0xde3ec0, 1) | (ram, 0xde3ec0, 1), (const, 0x53, 4) | inferred |
| 30 | 0x7d2cb4 | (ram, 0xde3ec1, 1) = indirect((ram, 0xde3ec1, 1), (const, 0x53, 4)) | (ram, 0xde3ec1, 1) | (ram, 0xde3ec1, 1), (const, 0x53, 4) | inferred |
| 31 | 0x7d2cb4 | (ram, 0xde3ec2, 1) = indirect((ram, 0xde3ec2, 1), (const, 0x53, 4)) | (ram, 0xde3ec2, 1) | (ram, 0xde3ec2, 1), (const, 0x53, 4) | inferred |
| 32 | 0x7d2cb4 | (ram, 0xde3ec3, 1) = indirect((ram, 0xde3ec3, 1), (const, 0x53, 4)) | (ram, 0xde3ec3, 1) | (ram, 0xde3ec3, 1), (const, 0x53, 4) | inferred |
| 33 | 0x7d2cb4 | (ram, 0xde3ecc, 4) = indirect((ram, 0xde3ecc, 4), (const, 0x53, 4)) | (ram, 0xde3ecc, 4) | (ram, 0xde3ecc, 4), (const, 0x53, 4) | inferred |
| 34 | 0x7d2cb4 | (ram, 0xde3ed0, 4) = indirect((ram, 0xde3ed0, 4), (const, 0x53, 4)) | (ram, 0xde3ed0, 4) | (ram, 0xde3ed0, 4), (const, 0x53, 4) | inferred |
| 35 | 0x7d2cb4 | (ram, 0xde3edc, 1) = indirect((ram, 0xde3edc, 1), (const, 0x53, 4)) | (ram, 0xde3edc, 1) | (ram, 0xde3edc, 1), (const, 0x53, 4) | inferred |
| 36 | 0x7d2cb4 | (ram, 0xde3edd, 1) = indirect((ram, 0xde3edd, 1), (const, 0x53, 4)) | (ram, 0xde3edd, 1) | (ram, 0xde3edd, 1), (const, 0x53, 4) | inferred |
| 37 | 0x7d2cb4 | (ram, 0xde3ede, 1) = indirect((ram, 0xde3ede, 1), (const, 0x53, 4)) | (ram, 0xde3ede, 1) | (ram, 0xde3ede, 1), (const, 0x53, 4) | inferred |
| 38 | 0x7d2cb4 | (ram, 0xde3edf, 1) = indirect((ram, 0xde3edf, 1), (const, 0x53, 4)) | (ram, 0xde3edf, 1) | (ram, 0xde3edf, 1), (const, 0x53, 4) | inferred |
| 39 | 0x7d2cc0 | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | inferred |
| 40 | 0x7d2cc0 | (ram, 0xde3eb0, 4) = indirect((ram, 0xde3eb0, 4), (const, 0x57, 4)) | (ram, 0xde3eb0, 4) | (ram, 0xde3eb0, 4), (const, 0x57, 4) | inferred |
| 41 | 0x7d2cc0 | (ram, 0xde3eb4, 4) = indirect((ram, 0xde3eb4, 4), (const, 0x57, 4)) | (ram, 0xde3eb4, 4) | (ram, 0xde3eb4, 4), (const, 0x57, 4) | inferred |
| 42 | 0x7d2cc0 | (ram, 0xde3ec0, 1) = indirect((ram, 0xde3ec0, 1), (const, 0x57, 4)) | (ram, 0xde3ec0, 1) | (ram, 0xde3ec0, 1), (const, 0x57, 4) | inferred |
| 43 | 0x7d2cc0 | (ram, 0xde3ec1, 1) = indirect((ram, 0xde3ec1, 1), (const, 0x57, 4)) | (ram, 0xde3ec1, 1) | (ram, 0xde3ec1, 1), (const, 0x57, 4) | inferred |
| 44 | 0x7d2cc0 | (ram, 0xde3ec2, 1) = indirect((ram, 0xde3ec2, 1), (const, 0x57, 4)) | (ram, 0xde3ec2, 1) | (ram, 0xde3ec2, 1), (const, 0x57, 4) | inferred |
| 45 | 0x7d2cc0 | (ram, 0xde3ec3, 1) = indirect((ram, 0xde3ec3, 1), (const, 0x57, 4)) | (ram, 0xde3ec3, 1) | (ram, 0xde3ec3, 1), (const, 0x57, 4) | inferred |
| 46 | 0x7d2cc0 | (ram, 0xde3ecc, 4) = indirect((ram, 0xde3ecc, 4), (const, 0x57, 4)) | (ram, 0xde3ecc, 4) | (ram, 0xde3ecc, 4), (const, 0x57, 4) | inferred |
| 47 | 0x7d2cc0 | (ram, 0xde3ed0, 4) = indirect((ram, 0xde3ed0, 4), (const, 0x57, 4)) | (ram, 0xde3ed0, 4) | (ram, 0xde3ed0, 4), (const, 0x57, 4) | inferred |
| 48 | 0x7d2cc0 | (ram, 0xde3edc, 1) = indirect((ram, 0xde3edc, 1), (const, 0x57, 4)) | (ram, 0xde3edc, 1) | (ram, 0xde3edc, 1), (const, 0x57, 4) | inferred |
| 49 | 0x7d2cc0 | (ram, 0xde3edd, 1) = indirect((ram, 0xde3edd, 1), (const, 0x57, 4)) | (ram, 0xde3edd, 1) | (ram, 0xde3edd, 1), (const, 0x57, 4) | inferred |
| 50 | 0x7d2cc0 | (ram, 0xde3ede, 1) = indirect((ram, 0xde3ede, 1), (const, 0x57, 4)) | (ram, 0xde3ede, 1) | (ram, 0xde3ede, 1), (const, 0x57, 4) | inferred |
| 51 | 0x7d2cc0 | (ram, 0xde3edf, 1) = indirect((ram, 0xde3edf, 1), (const, 0x57, 4)) | (ram, 0xde3edf, 1) | (ram, 0xde3edf, 1), (const, 0x57, 4) | inferred |
| 52 | 0x7d2ccc | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x6, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | inferred |
| 53 | 0x7d2ccc | (ram, 0xde3eb0, 4) = indirect((ram, 0xde3eb0, 4), (const, 0x5d, 4)) | (ram, 0xde3eb0, 4) | (ram, 0xde3eb0, 4), (const, 0x5d, 4) | inferred |
| 54 | 0x7d2ccc | (ram, 0xde3eb4, 4) = indirect((ram, 0xde3eb4, 4), (const, 0x5d, 4)) | (ram, 0xde3eb4, 4) | (ram, 0xde3eb4, 4), (const, 0x5d, 4) | inferred |
| 55 | 0x7d2ccc | (ram, 0xde3ec0, 1) = indirect((ram, 0xde3ec0, 1), (const, 0x5d, 4)) | (ram, 0xde3ec0, 1) | (ram, 0xde3ec0, 1), (const, 0x5d, 4) | inferred |
| 56 | 0x7d2ccc | (ram, 0xde3ec1, 1) = indirect((ram, 0xde3ec1, 1), (const, 0x5d, 4)) | (ram, 0xde3ec1, 1) | (ram, 0xde3ec1, 1), (const, 0x5d, 4) | inferred |
| 57 | 0x7d2ccc | (ram, 0xde3ec2, 1) = indirect((ram, 0xde3ec2, 1), (const, 0x5d, 4)) | (ram, 0xde3ec2, 1) | (ram, 0xde3ec2, 1), (const, 0x5d, 4) | inferred |
| 58 | 0x7d2ccc | (ram, 0xde3ec3, 1) = indirect((ram, 0xde3ec3, 1), (const, 0x5d, 4)) | (ram, 0xde3ec3, 1) | (ram, 0xde3ec3, 1), (const, 0x5d, 4) | inferred |
| 59 | 0x7d2ccc | (ram, 0xde3ecc, 4) = indirect((ram, 0xde3ecc, 4), (const, 0x5d, 4)) | (ram, 0xde3ecc, 4) | (ram, 0xde3ecc, 4), (const, 0x5d, 4) | inferred |
| 60 | 0x7d2ccc | (ram, 0xde3ed0, 4) = indirect((ram, 0xde3ed0, 4), (const, 0x5d, 4)) | (ram, 0xde3ed0, 4) | (ram, 0xde3ed0, 4), (const, 0x5d, 4) | inferred |
| 61 | 0x7d2ccc | (ram, 0xde3edc, 1) = indirect((ram, 0xde3edc, 1), (const, 0x5d, 4)) | (ram, 0xde3edc, 1) | (ram, 0xde3edc, 1), (const, 0x5d, 4) | inferred |
| 62 | 0x7d2ccc | (ram, 0xde3edd, 1) = indirect((ram, 0xde3edd, 1), (const, 0x5d, 4)) | (ram, 0xde3edd, 1) | (ram, 0xde3edd, 1), (const, 0x5d, 4) | inferred |
| 63 | 0x7d2ccc | (ram, 0xde3ede, 1) = indirect((ram, 0xde3ede, 1), (const, 0x5d, 4)) | (ram, 0xde3ede, 1) | (ram, 0xde3ede, 1), (const, 0x5d, 4) | inferred |
| 64 | 0x7d2ccc | (ram, 0xde3edf, 1) = indirect((ram, 0xde3edf, 1), (const, 0x5d, 4)) | (ram, 0xde3edf, 1) | (ram, 0xde3edf, 1), (const, 0x5d, 4) | inferred |
| 65 | 0x7d2cd8 | (ram, 0x321f40, 8)((const, 0x9, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8) | inferred |
| 66 | 0x7d2cd8 | (ram, 0xde3eb0, 4) = indirect((ram, 0xde3eb0, 4), (const, 0x61, 4)) | (ram, 0xde3eb0, 4) | (ram, 0xde3eb0, 4), (const, 0x61, 4) | inferred |
| 67 | 0x7d2cd8 | (ram, 0xde3eb4, 4) = indirect((ram, 0xde3eb4, 4), (const, 0x61, 4)) | (ram, 0xde3eb4, 4) | (ram, 0xde3eb4, 4), (const, 0x61, 4) | inferred |
| 68 | 0x7d2cd8 | (ram, 0xde3ec0, 1) = indirect((ram, 0xde3ec0, 1), (const, 0x61, 4)) | (ram, 0xde3ec0, 1) | (ram, 0xde3ec0, 1), (const, 0x61, 4) | inferred |
| 69 | 0x7d2cd8 | (ram, 0xde3ec1, 1) = indirect((ram, 0xde3ec1, 1), (const, 0x61, 4)) | (ram, 0xde3ec1, 1) | (ram, 0xde3ec1, 1), (const, 0x61, 4) | inferred |
| 70 | 0x7d2cd8 | (ram, 0xde3ec2, 1) = indirect((ram, 0xde3ec2, 1), (const, 0x61, 4)) | (ram, 0xde3ec2, 1) | (ram, 0xde3ec2, 1), (const, 0x61, 4) | inferred |
| 71 | 0x7d2cd8 | (ram, 0xde3ec3, 1) = indirect((ram, 0xde3ec3, 1), (const, 0x61, 4)) | (ram, 0xde3ec3, 1) | (ram, 0xde3ec3, 1), (const, 0x61, 4) | inferred |
| 72 | 0x7d2cd8 | (ram, 0xde3ecc, 4) = indirect((ram, 0xde3ecc, 4), (const, 0x61, 4)) | (ram, 0xde3ecc, 4) | (ram, 0xde3ecc, 4), (const, 0x61, 4) | inferred |
| 73 | 0x7d2cd8 | (ram, 0xde3ed0, 4) = indirect((ram, 0xde3ed0, 4), (const, 0x61, 4)) | (ram, 0xde3ed0, 4) | (ram, 0xde3ed0, 4), (const, 0x61, 4) | inferred |
| 74 | 0x7d2cd8 | (ram, 0xde3edc, 1) = indirect((ram, 0xde3edc, 1), (const, 0x61, 4)) | (ram, 0xde3edc, 1) | (ram, 0xde3edc, 1), (const, 0x61, 4) | inferred |
| 75 | 0x7d2cd8 | (ram, 0xde3edd, 1) = indirect((ram, 0xde3edd, 1), (const, 0x61, 4)) | (ram, 0xde3edd, 1) | (ram, 0xde3edd, 1), (const, 0x61, 4) | inferred |
| 76 | 0x7d2cd8 | (ram, 0xde3ede, 1) = indirect((ram, 0xde3ede, 1), (const, 0x61, 4)) | (ram, 0xde3ede, 1) | (ram, 0xde3ede, 1), (const, 0x61, 4) | inferred |
| 77 | 0x7d2cd8 | (ram, 0xde3edf, 1) = indirect((ram, 0xde3edf, 1), (const, 0x61, 4)) | (ram, 0xde3edf, 1) | (ram, 0xde3edf, 1), (const, 0x61, 4) | inferred |
| 78 | 0x7d2ce4 | (ram, 0x321f40, 8)((const, 0x1, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | inferred |
| 79 | 0x7d2ce4 | (ram, 0xde3eb0, 4) = indirect((ram, 0xde3eb0, 4), (const, 0x65, 4)) | (ram, 0xde3eb0, 4) | (ram, 0xde3eb0, 4), (const, 0x65, 4) | inferred |
| 80 | 0x7d2ce4 | (ram, 0xde3eb4, 4) = indirect((ram, 0xde3eb4, 4), (const, 0x65, 4)) | (ram, 0xde3eb4, 4) | (ram, 0xde3eb4, 4), (const, 0x65, 4) | inferred |
| 81 | 0x7d2ce4 | (ram, 0xde3ec0, 1) = indirect((ram, 0xde3ec0, 1), (const, 0x65, 4)) | (ram, 0xde3ec0, 1) | (ram, 0xde3ec0, 1), (const, 0x65, 4) | inferred |
| 82 | 0x7d2ce4 | (ram, 0xde3ec1, 1) = indirect((ram, 0xde3ec1, 1), (const, 0x65, 4)) | (ram, 0xde3ec1, 1) | (ram, 0xde3ec1, 1), (const, 0x65, 4) | inferred |
| 83 | 0x7d2ce4 | (ram, 0xde3ec2, 1) = indirect((ram, 0xde3ec2, 1), (const, 0x65, 4)) | (ram, 0xde3ec2, 1) | (ram, 0xde3ec2, 1), (const, 0x65, 4) | inferred |
| 84 | 0x7d2ce4 | (ram, 0xde3ec3, 1) = indirect((ram, 0xde3ec3, 1), (const, 0x65, 4)) | (ram, 0xde3ec3, 1) | (ram, 0xde3ec3, 1), (const, 0x65, 4) | inferred |
| 85 | 0x7d2ce4 | (ram, 0xde3ecc, 4) = indirect((ram, 0xde3ecc, 4), (const, 0x65, 4)) | (ram, 0xde3ecc, 4) | (ram, 0xde3ecc, 4), (const, 0x65, 4) | inferred |
| 86 | 0x7d2ce4 | (ram, 0xde3ed0, 4) = indirect((ram, 0xde3ed0, 4), (const, 0x65, 4)) | (ram, 0xde3ed0, 4) | (ram, 0xde3ed0, 4), (const, 0x65, 4) | inferred |
| 87 | 0x7d2ce4 | (ram, 0xde3edc, 1) = indirect((ram, 0xde3edc, 1), (const, 0x65, 4)) | (ram, 0xde3edc, 1) | (ram, 0xde3edc, 1), (const, 0x65, 4) | inferred |
| 88 | 0x7d2ce4 | (ram, 0xde3edd, 1) = indirect((ram, 0xde3edd, 1), (const, 0x65, 4)) | (ram, 0xde3edd, 1) | (ram, 0xde3edd, 1), (const, 0x65, 4) | inferred |
| 89 | 0x7d2ce4 | (ram, 0xde3ede, 1) = indirect((ram, 0xde3ede, 1), (const, 0x65, 4)) | (ram, 0xde3ede, 1) | (ram, 0xde3ede, 1), (const, 0x65, 4) | inferred |
| 90 | 0x7d2ce4 | (ram, 0xde3edf, 1) = indirect((ram, 0xde3edf, 1), (const, 0x65, 4)) | (ram, 0xde3edf, 1) | (ram, 0xde3edf, 1), (const, 0x65, 4) | inferred |
| 91 | 0x7d2cf0 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 92 | 0x7d2cf4 | (register, 0x5020, 4) = int2float((register, 0x4008, 4)) | (register, 0x5020, 4) | (register, 0x4008, 4) | inferred |
| 93 | 0x7d2cf8 | (register, 0x5040, 4) = int2float((register, 0x4010, 4)) | (register, 0x5040, 4) | (register, 0x4010, 4) | inferred |
| 94 | 0x7d2d00 | (register, 0x5000, 4) = int2float((register, 0x4018, 4)) | (register, 0x5000, 4) | (register, 0x4018, 4) | inferred |
| 95 | 0x7d2d28 | (ram, 0xde3edc, 1) = copy((stack, 0x0, 1)) | (ram, 0xde3edc, 1) | (stack, 0x0, 1) | inferred |
| 96 | 0x7d2d2c | (ram, 0xde3edd, 1) = copy((stack, 0x8, 1)) | (ram, 0xde3edd, 1) | (stack, 0x8, 1) | inferred |
| 97 | 0x7d2d30 | (ram, 0xde3ede, 1) = copy((stack, 0x10, 1)) | (ram, 0xde3ede, 1) | (stack, 0x10, 1) | inferred |
| 98 | 0x7d2d38 | (ram, 0xde3edf, 1) = copy((stack, 0x18, 1)) | (ram, 0xde3edf, 1) | (stack, 0x18, 1) | inferred |
| 99 | 0x7d2d3c | (ram, 0x331640, 8)((unique, 0x1000006b, 8), (const, 0x2, 4), (const, 0x0, 4), (const, 0x1, 4)) |  | (ram, 0x331640, 8), (unique, 0x1000006b, 8), (const, 0x2, 4), (cons... | inferred |
| 100 | 0x7d2d3c | (ram, 0xde3eb0, 4) = indirect((register, 0x5000, 4), (const, 0xa8, 4)) | (ram, 0xde3eb0, 4) | (register, 0x5000, 4), (const, 0xa8, 4) | inferred |
| 101 | 0x7d2d3c | (ram, 0xde3eb4, 4) = indirect((register, 0x5020, 4), (const, 0xa8, 4)) | (ram, 0xde3eb4, 4) | (register, 0x5020, 4), (const, 0xa8, 4) | inferred |
| 102 | 0x7d2d3c | (ram, 0xde3ec0, 1) = indirect((unique, 0x10000073, 1), (const, 0xa8, 4)) | (ram, 0xde3ec0, 1) | (unique, 0x10000073, 1), (const, 0xa8, 4) | inferred |
| 103 | 0x7d2d3c | (ram, 0xde3ec1, 1) = indirect((unique, 0x10000074, 1), (const, 0xa8, 4)) | (ram, 0xde3ec1, 1) | (unique, 0x10000074, 1), (const, 0xa8, 4) | inferred |
| 104 | 0x7d2d3c | (ram, 0xde3ec2, 1) = indirect((unique, 0x10000075, 1), (const, 0xa8, 4)) | (ram, 0xde3ec2, 1) | (unique, 0x10000075, 1), (const, 0xa8, 4) | inferred |
| 105 | 0x7d2d3c | (ram, 0xde3ec3, 1) = indirect((unique, 0x10000076, 1), (const, 0xa8, 4)) | (ram, 0xde3ec3, 1) | (unique, 0x10000076, 1), (const, 0xa8, 4) | inferred |
| 106 | 0x7d2d3c | (ram, 0xde3ecc, 4) = indirect((register, 0x5040, 4), (const, 0xa8, 4)) | (ram, 0xde3ecc, 4) | (register, 0x5040, 4), (const, 0xa8, 4) | inferred |
| 107 | 0x7d2d3c | (ram, 0xde3ed0, 4) = indirect((register, 0x5000, 4), (const, 0xa8, 4)) | (ram, 0xde3ed0, 4) | (register, 0x5000, 4), (const, 0xa8, 4) | inferred |
| 108 | 0x7d2d3c | (ram, 0xde3edc, 1) = indirect((ram, 0xde3edc, 1), (const, 0xa8, 4)) | (ram, 0xde3edc, 1) | (ram, 0xde3edc, 1), (const, 0xa8, 4) | inferred |
| 109 | 0x7d2d3c | (ram, 0xde3edd, 1) = indirect((ram, 0xde3edd, 1), (const, 0xa8, 4)) | (ram, 0xde3edd, 1) | (ram, 0xde3edd, 1), (const, 0xa8, 4) | inferred |
| 110 | 0x7d2d3c | (ram, 0xde3ede, 1) = indirect((ram, 0xde3ede, 1), (const, 0xa8, 4)) | (ram, 0xde3ede, 1) | (ram, 0xde3ede, 1), (const, 0xa8, 4) | inferred |
| 111 | 0x7d2d3c | (ram, 0xde3edf, 1) = indirect((ram, 0xde3edf, 1), (const, 0xa8, 4)) | (ram, 0xde3edf, 1) | (ram, 0xde3edf, 1), (const, 0xa8, 4) | inferred |
| 112 | 0x7d2d3c | (unique, 0x1000006b, 8) = ptrsub((const, 0x0, 8), (const, 0xde3eb0, 8)) | (unique, 0x1000006b, 8) | (const, 0x0, 8), (const, 0xde3eb0, 8) | inferred |
| 113 | 0x7d2d3c | (unique, 0x10000073, 1) = copy((register, 0x4020, 1)) | (unique, 0x10000073, 1) | (register, 0x4020, 1) | inferred |
| 114 | 0x7d2d3c | (unique, 0x10000074, 1) = copy((register, 0x4028, 1)) | (unique, 0x10000074, 1) | (register, 0x4028, 1) | inferred |
| 115 | 0x7d2d3c | (unique, 0x10000075, 1) = copy((register, 0x4030, 1)) | (unique, 0x10000075, 1) | (register, 0x4030, 1) | inferred |
| 116 | 0x7d2d3c | (unique, 0x10000076, 1) = copy((register, 0x4038, 1)) | (unique, 0x10000076, 1) | (register, 0x4038, 1) | inferred |
| 117 | 0x7d2d48 | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8) | inferred |
| 118 | 0x7d2d48 | (ram, 0xde3eb0, 4) = indirect((ram, 0xde3eb0, 4), (const, 0xae, 4)) | (ram, 0xde3eb0, 4) | (ram, 0xde3eb0, 4), (const, 0xae, 4) | inferred |
| 119 | 0x7d2d48 | (ram, 0xde3eb4, 4) = indirect((ram, 0xde3eb4, 4), (const, 0xae, 4)) | (ram, 0xde3eb4, 4) | (ram, 0xde3eb4, 4), (const, 0xae, 4) | inferred |
| 120 | 0x7d2d48 | (ram, 0xde3ec0, 1) = indirect((ram, 0xde3ec0, 1), (const, 0xae, 4)) | (ram, 0xde3ec0, 1) | (ram, 0xde3ec0, 1), (const, 0xae, 4) | inferred |
| 121 | 0x7d2d48 | (ram, 0xde3ec1, 1) = indirect((ram, 0xde3ec1, 1), (const, 0xae, 4)) | (ram, 0xde3ec1, 1) | (ram, 0xde3ec1, 1), (const, 0xae, 4) | inferred |
| 122 | 0x7d2d48 | (ram, 0xde3ec2, 1) = indirect((ram, 0xde3ec2, 1), (const, 0xae, 4)) | (ram, 0xde3ec2, 1) | (ram, 0xde3ec2, 1), (const, 0xae, 4) | inferred |
| 123 | 0x7d2d48 | (ram, 0xde3ec3, 1) = indirect((ram, 0xde3ec3, 1), (const, 0xae, 4)) | (ram, 0xde3ec3, 1) | (ram, 0xde3ec3, 1), (const, 0xae, 4) | inferred |
| 124 | 0x7d2d48 | (ram, 0xde3ecc, 4) = indirect((ram, 0xde3ecc, 4), (const, 0xae, 4)) | (ram, 0xde3ecc, 4) | (ram, 0xde3ecc, 4), (const, 0xae, 4) | inferred |
| 125 | 0x7d2d48 | (ram, 0xde3ed0, 4) = indirect((ram, 0xde3ed0, 4), (const, 0xae, 4)) | (ram, 0xde3ed0, 4) | (ram, 0xde3ed0, 4), (const, 0xae, 4) | inferred |
| 126 | 0x7d2d48 | (ram, 0xde3edc, 1) = indirect((ram, 0xde3edc, 1), (const, 0xae, 4)) | (ram, 0xde3edc, 1) | (ram, 0xde3edc, 1), (const, 0xae, 4) | inferred |
| 127 | 0x7d2d48 | (ram, 0xde3edd, 1) = indirect((ram, 0xde3edd, 1), (const, 0xae, 4)) | (ram, 0xde3edd, 1) | (ram, 0xde3edd, 1), (const, 0xae, 4) | inferred |
| 128 | 0x7d2d48 | (ram, 0xde3ede, 1) = indirect((ram, 0xde3ede, 1), (const, 0xae, 4)) | (ram, 0xde3ede, 1) | (ram, 0xde3ede, 1), (const, 0xae, 4) | inferred |
| 129 | 0x7d2d48 | (ram, 0xde3edf, 1) = indirect((ram, 0xde3edf, 1), (const, 0xae, 4)) | (ram, 0xde3edf, 1) | (ram, 0xde3edf, 1), (const, 0xae, 4) | inferred |
| 130 | 0x7d2d54 | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | inferred |
| 131 | 0x7d2d54 | (ram, 0xde3eb0, 4) = indirect((ram, 0xde3eb0, 4), (const, 0xb4, 4)) | (ram, 0xde3eb0, 4) | (ram, 0xde3eb0, 4), (const, 0xb4, 4) | inferred |
| 132 | 0x7d2d54 | (ram, 0xde3eb4, 4) = indirect((ram, 0xde3eb4, 4), (const, 0xb4, 4)) | (ram, 0xde3eb4, 4) | (ram, 0xde3eb4, 4), (const, 0xb4, 4) | inferred |
| 133 | 0x7d2d54 | (ram, 0xde3ec0, 1) = indirect((ram, 0xde3ec0, 1), (const, 0xb4, 4)) | (ram, 0xde3ec0, 1) | (ram, 0xde3ec0, 1), (const, 0xb4, 4) | inferred |
| 134 | 0x7d2d54 | (ram, 0xde3ec1, 1) = indirect((ram, 0xde3ec1, 1), (const, 0xb4, 4)) | (ram, 0xde3ec1, 1) | (ram, 0xde3ec1, 1), (const, 0xb4, 4) | inferred |
| 135 | 0x7d2d54 | (ram, 0xde3ec2, 1) = indirect((ram, 0xde3ec2, 1), (const, 0xb4, 4)) | (ram, 0xde3ec2, 1) | (ram, 0xde3ec2, 1), (const, 0xb4, 4) | inferred |
| 136 | 0x7d2d54 | (ram, 0xde3ec3, 1) = indirect((ram, 0xde3ec3, 1), (const, 0xb4, 4)) | (ram, 0xde3ec3, 1) | (ram, 0xde3ec3, 1), (const, 0xb4, 4) | inferred |
| 137 | 0x7d2d54 | (ram, 0xde3ecc, 4) = indirect((ram, 0xde3ecc, 4), (const, 0xb4, 4)) | (ram, 0xde3ecc, 4) | (ram, 0xde3ecc, 4), (const, 0xb4, 4) | inferred |
| 138 | 0x7d2d54 | (ram, 0xde3ed0, 4) = indirect((ram, 0xde3ed0, 4), (const, 0xb4, 4)) | (ram, 0xde3ed0, 4) | (ram, 0xde3ed0, 4), (const, 0xb4, 4) | inferred |
| 139 | 0x7d2d54 | (ram, 0xde3edc, 1) = indirect((ram, 0xde3edc, 1), (const, 0xb4, 4)) | (ram, 0xde3edc, 1) | (ram, 0xde3edc, 1), (const, 0xb4, 4) | inferred |
| 140 | 0x7d2d54 | (ram, 0xde3edd, 1) = indirect((ram, 0xde3edd, 1), (const, 0xb4, 4)) | (ram, 0xde3edd, 1) | (ram, 0xde3edd, 1), (const, 0xb4, 4) | inferred |
| 141 | 0x7d2d54 | (ram, 0xde3ede, 1) = indirect((ram, 0xde3ede, 1), (const, 0xb4, 4)) | (ram, 0xde3ede, 1) | (ram, 0xde3ede, 1), (const, 0xb4, 4) | inferred |
| 142 | 0x7d2d54 | (ram, 0xde3edf, 1) = indirect((ram, 0xde3edf, 1), (const, 0xb4, 4)) | (ram, 0xde3edf, 1) | (ram, 0xde3edf, 1), (const, 0xb4, 4) | inferred |
| 143 | 0x7d2d7c | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8) | inferred |
| 144 | 0x7d2d7c | return  |  | (const, 0x0, 8) | inferred |
| 145 | 0x7d2d7c | (ram, 0xde3eb0, 4) = indirect((ram, 0xde3eb0, 4), (const, 0xe2, 4)) | (ram, 0xde3eb0, 4) | (ram, 0xde3eb0, 4), (const, 0xe2, 4) | inferred |
| 146 | 0x7d2d7c | (ram, 0xde3eb0, 4) = copy((ram, 0xde3eb0, 4)) | (ram, 0xde3eb0, 4) | (ram, 0xde3eb0, 4) | inferred |
| 147 | 0x7d2d7c | (ram, 0xde3eb4, 4) = indirect((ram, 0xde3eb4, 4), (const, 0xe2, 4)) | (ram, 0xde3eb4, 4) | (ram, 0xde3eb4, 4), (const, 0xe2, 4) | inferred |
| 148 | 0x7d2d7c | (ram, 0xde3eb4, 4) = copy((ram, 0xde3eb4, 4)) | (ram, 0xde3eb4, 4) | (ram, 0xde3eb4, 4) | inferred |
| 149 | 0x7d2d7c | (ram, 0xde3ec0, 1) = indirect((ram, 0xde3ec0, 1), (const, 0xe2, 4)) | (ram, 0xde3ec0, 1) | (ram, 0xde3ec0, 1), (const, 0xe2, 4) | inferred |
| 150 | 0x7d2d7c | (ram, 0xde3ec0, 1) = copy((ram, 0xde3ec0, 1)) | (ram, 0xde3ec0, 1) | (ram, 0xde3ec0, 1) | inferred |
| 151 | 0x7d2d7c | (ram, 0xde3ec1, 1) = indirect((ram, 0xde3ec1, 1), (const, 0xe2, 4)) | (ram, 0xde3ec1, 1) | (ram, 0xde3ec1, 1), (const, 0xe2, 4) | inferred |
| 152 | 0x7d2d7c | (ram, 0xde3ec1, 1) = copy((ram, 0xde3ec1, 1)) | (ram, 0xde3ec1, 1) | (ram, 0xde3ec1, 1) | inferred |
| 153 | 0x7d2d7c | (ram, 0xde3ec2, 1) = indirect((ram, 0xde3ec2, 1), (const, 0xe2, 4)) | (ram, 0xde3ec2, 1) | (ram, 0xde3ec2, 1), (const, 0xe2, 4) | inferred |
| 154 | 0x7d2d7c | (ram, 0xde3ec2, 1) = copy((ram, 0xde3ec2, 1)) | (ram, 0xde3ec2, 1) | (ram, 0xde3ec2, 1) | inferred |
| 155 | 0x7d2d7c | (ram, 0xde3ec3, 1) = indirect((ram, 0xde3ec3, 1), (const, 0xe2, 4)) | (ram, 0xde3ec3, 1) | (ram, 0xde3ec3, 1), (const, 0xe2, 4) | inferred |
| 156 | 0x7d2d7c | (ram, 0xde3ec3, 1) = copy((ram, 0xde3ec3, 1)) | (ram, 0xde3ec3, 1) | (ram, 0xde3ec3, 1) | inferred |
| 157 | 0x7d2d7c | (ram, 0xde3ecc, 4) = indirect((ram, 0xde3ecc, 4), (const, 0xe2, 4)) | (ram, 0xde3ecc, 4) | (ram, 0xde3ecc, 4), (const, 0xe2, 4) | inferred |
| 158 | 0x7d2d7c | (ram, 0xde3ecc, 4) = copy((ram, 0xde3ecc, 4)) | (ram, 0xde3ecc, 4) | (ram, 0xde3ecc, 4) | inferred |
| 159 | 0x7d2d7c | (ram, 0xde3ed0, 4) = indirect((ram, 0xde3ed0, 4), (const, 0xe2, 4)) | (ram, 0xde3ed0, 4) | (ram, 0xde3ed0, 4), (const, 0xe2, 4) | inferred |
| 160 | 0x7d2d7c | (ram, 0xde3ed0, 4) = copy((ram, 0xde3ed0, 4)) | (ram, 0xde3ed0, 4) | (ram, 0xde3ed0, 4) | inferred |
| 161 | 0x7d2d7c | (ram, 0xde3edc, 1) = indirect((ram, 0xde3edc, 1), (const, 0xe2, 4)) | (ram, 0xde3edc, 1) | (ram, 0xde3edc, 1), (const, 0xe2, 4) | inferred |
| 162 | 0x7d2d7c | (ram, 0xde3edc, 1) = copy((ram, 0xde3edc, 1)) | (ram, 0xde3edc, 1) | (ram, 0xde3edc, 1) | inferred |
| 163 | 0x7d2d7c | (ram, 0xde3edd, 1) = indirect((ram, 0xde3edd, 1), (const, 0xe2, 4)) | (ram, 0xde3edd, 1) | (ram, 0xde3edd, 1), (const, 0xe2, 4) | inferred |
| 164 | 0x7d2d7c | (ram, 0xde3edd, 1) = copy((ram, 0xde3edd, 1)) | (ram, 0xde3edd, 1) | (ram, 0xde3edd, 1) | inferred |
| 165 | 0x7d2d7c | (ram, 0xde3ede, 1) = indirect((ram, 0xde3ede, 1), (const, 0xe2, 4)) | (ram, 0xde3ede, 1) | (ram, 0xde3ede, 1), (const, 0xe2, 4) | inferred |
| 166 | 0x7d2d7c | (ram, 0xde3ede, 1) = copy((ram, 0xde3ede, 1)) | (ram, 0xde3ede, 1) | (ram, 0xde3ede, 1) | inferred |
| 167 | 0x7d2d7c | (ram, 0xde3edf, 1) = indirect((ram, 0xde3edf, 1), (const, 0xe2, 4)) | (ram, 0xde3edf, 1) | (ram, 0xde3edf, 1), (const, 0xe2, 4) | inferred |
| 168 | 0x7d2d7c | (ram, 0xde3edf, 1) = copy((ram, 0xde3edf, 1)) | (ram, 0xde3edf, 1) | (ram, 0xde3edf, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | Red2 | typedef UInt8 uchar | parameter | 0 | 0 | 0 |
| 8 | Green2 | typedef UInt8 uchar | parameter | 0 | 0 | 0 |
| 16 | Blue2 | typedef UInt8 uchar | parameter | 0 | 0 | 0 |
| 24 | Alpha2 | typedef UInt8 uchar | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7d2c48\n0x7d2d7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d2c48 | 0x7d2d7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7d2c48\n0x7d2d7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d2c48 | 0x7d2d7f | 78 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | StartX | typedef Int32 sdword |
| parameter | EndX | typedef Int32 sdword |
| parameter | StartY | typedef Int32 sdword |
| parameter | Red1 | typedef UInt8 uchar |
| parameter | EndY | typedef Int32 sdword |
| parameter | Blue1 | typedef UInt8 uchar |
| parameter | Green1 | typedef UInt8 uchar |
| parameter | Red2 | typedef UInt8 uchar |
| parameter | Alpha1 | typedef UInt8 uchar |
| parameter | Blue2 | typedef UInt8 uchar |
| parameter | Green2 | typedef UInt8 uchar |
| parameter | Alpha2 | typedef UInt8 uchar |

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
| call_arg | callee: (ram, 0x331640, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ImmediateLine2D["ImmediateLine2D"]
    RwRenderStateSet_callee["RwRenderStateSet"]
    ImmediateLine2D -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    ImmediateLine2D -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    ImmediateLine2D -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    ImmediateLine2D -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    ImmediateLine2D -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    ImmediateLine2D -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    ImmediateLine2D -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderLine_BUGFIX_callee["RwIm2DRenderLine_BUGFIX"]
    ImmediateLine2D -->|"call"| RwIm2DRenderLine_BUGFIX_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    ImmediateLine2D -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    ImmediateLine2D -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    ImmediateLine2D -->|"call"| RwRenderStateSet_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d2c9c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d2ca8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d2cb4` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d2cc0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d2ccc` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d2cd8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d2ce4` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderLine_BUGFIX` | `—` | `0x331640` | `0x7d2d3c` | No | Yes | RwIm2DRenderLine_BUGFIX |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d2d48` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d2d54` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d2d7c` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886600` | — | — | INDIRECTION | No | Yes |
| `0x90a7d0` | — | — | DATA | No | Yes |

## Class Context: `CLines`

```mermaid
classDiagram
    class CLines {
        undefined ?
        RenderLineNoClipping()
        RenderLineWithClipping()
        ImmediateLine2D()
    }
    note "No inheritance relations found"
```

