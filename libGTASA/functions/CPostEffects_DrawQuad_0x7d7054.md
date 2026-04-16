# Function: `DrawQuad`

> **Qualified Name:** `CPostEffects::DrawQuad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d7054` |
| **Signature** | `void DrawQuad(RwReal xPos, RwReal yPos, RwReal xSize, RwReal ySize, RwUInt8 r, RwUInt8 g, RwUInt8 b, RwUInt8 a, RwRaster * pRaster)` |
| **Return Type** | `void` |
| **Namespace** | `CPostEffects` |
| **Class** | `CPostEffects` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x7d7054` .. `0x7d7133` |

## Function Metadata

**Comment:**

PostEffects.cpp:1819
DWARF DIE: 125b3c3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d7054
 * Qualified namespace: CPostEffects
 * Class / struct (namespace): CPostEffects
 * Signature: void DrawQuad(RwReal xPos, RwReal yPos, RwReal xSize, RwReal ySize, RwUInt8 r, RwUInt8 g, RwUInt8 b, RwUInt8 a, RwRaster * pRaster)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm2DRenderPrimitive_BUGFIX @ 0x31ad10 | (global)
 * TYPE: RwRaster * | RwRaster
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: typedef RwUInt8 uchar | typedef RwUInt8 uchar
 */

/* PostEffects.cpp:1819
   DWARF DIE: 125b3c3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPostEffects::DrawQuad
               (RwReal xPos,RwReal yPos,RwReal xSize,RwReal ySize,RwUInt8 r,RwUInt8 g,RwUInt8 b,
               RwUInt8 a,RwRaster *pRaster)

{
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,pRaster);
  ms_imf.quad[1].x = xPos + xSize;
  ms_imf.quad[2].y = yPos + ySize;
  ms_imf.quad[0].z = ms_imf.screenZ;
  ms_imf.quad[1].z = ms_imf.screenZ;
  ms_imf.quad[2].z = ms_imf.screenZ;
  ms_imf.quad[3].z = ms_imf.screenZ;
  ms_imf.quad[0].x = xPos;
  ms_imf.quad[0].y = yPos;
  ms_imf.quad[0].r = r;
  ms_imf.quad[0].g = g;
  ms_imf.quad[0].b = b;
  ms_imf.quad[0].a = a;
  ms_imf.quad[1].y = yPos;
  ms_imf.quad[1].r = r;
  ms_imf.quad[1].g = g;
  ms_imf.quad[1].b = b;
  ms_imf.quad[1].a = a;
  ms_imf.quad[2].x = xPos;
  ms_imf.quad[2].r = r;
  ms_imf.quad[2].g = g;
  ms_imf.quad[2].b = b;
  ms_imf.quad[2].a = a;
  ms_imf.quad[3].x = ms_imf.quad[1].x;
  ms_imf.quad[3].y = ms_imf.quad[2].y;
  ms_imf.quad[3].r = r;
  ms_imf.quad[3].g = g;
  ms_imf.quad[3].b = b;
  ms_imf.quad[3].a = a;
  RwIm2DRenderPrimitive_BUGFIX(rwPRIMTYPETRISTRIP,ms_imf.quad,4);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d7094` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4020, 8)` | Direct function call |
| 1 | `0x7d7094` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7d7094` | **INDIRECT** | `(ram, 0xdea5cc, 4)` | `(ram, 0xdea5cc, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7d7094` | **INDIRECT** | `(ram, 0xdea5d0, 4)` | `(ram, 0xdea5d0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7d7094` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7d7094` | **INDIRECT** | `(ram, 0xdea5dc, 1)` | `(ram, 0xdea5dc, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7d7094` | **INDIRECT** | `(ram, 0xdea5dd, 1)` | `(ram, 0xdea5dd, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7d7094` | **INDIRECT** | `(ram, 0xdea5de, 1)` | `(ram, 0xdea5de, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7d7094` | **INDIRECT** | `(ram, 0xdea5df, 1)` | `(ram, 0xdea5df, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7d7094` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7d7094` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7d7094` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7d7094` | **INDIRECT** | `(ram, 0xdea5f8, 1)` | `(ram, 0xdea5f8, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7d7094` | **INDIRECT** | `(ram, 0xdea5f9, 1)` | `(ram, 0xdea5f9, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7d7094` | **INDIRECT** | `(ram, 0xdea5fa, 1)` | `(ram, 0xdea5fa, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7d7094` | **INDIRECT** | `(ram, 0xdea5fb, 1)` | `(ram, 0xdea5fb, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7d7094` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7d7094` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7d7094` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7d7094` | **INDIRECT** | `(ram, 0xdea614, 1)` | `(ram, 0xdea614, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7d7094` | **INDIRECT** | `(ram, 0xdea615, 1)` | `(ram, 0xdea615, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7d7094` | **INDIRECT** | `(ram, 0xdea616, 1)` | `(ram, 0xdea616, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7d7094` | **INDIRECT** | `(ram, 0xdea617, 1)` | `(ram, 0xdea617, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7d7094` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7d7094` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7d7094` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7d7094` | **INDIRECT** | `(ram, 0xdea630, 1)` | `(ram, 0xdea630, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7d7094` | **INDIRECT** | `(ram, 0xdea631, 1)` | `(ram, 0xdea631, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7d7094` | **INDIRECT** | `(ram, 0xdea632, 1)` | `(ram, 0xdea632, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7d7094` | **INDIRECT** | `(ram, 0xdea633, 1)` | `(ram, 0xdea633, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7d70a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 31 | `0x7d70a4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 32 | `0x7d7104` | **COPY** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea540, 4)` | Direct copy/assignment of a value |
| 33 | `0x7d7108` | **COPY** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea540, 4)` | Direct copy/assignment of a value |
| 34 | `0x7d710c` | **COPY** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea540, 4)` | Direct copy/assignment of a value |
| 35 | `0x7d7110` | **COPY** | `(ram, 0xdea628, 4)` | `(ram, 0xdea540, 4)` | Direct copy/assignment of a value |
| 36 | `0x7d7130` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x1000003a, 8), (const,...` | Direct function call |
| 37 | `0x7d7130` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 38 | `0x7d7130` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7d7130` | **COPY** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4)` | Direct copy/assignment of a value |
| 40 | `0x7d7130` | **INDIRECT** | `(ram, 0xdea5cc, 4)` | `(unique, 0x1000004a, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7d7130` | **COPY** | `(ram, 0xdea5cc, 4)` | `(ram, 0xdea5cc, 4)` | Direct copy/assignment of a value |
| 42 | `0x7d7130` | **INDIRECT** | `(ram, 0xdea5d0, 4)` | `(unique, 0x1000004e, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7d7130` | **COPY** | `(ram, 0xdea5d0, 4)` | `(ram, 0xdea5d0, 4)` | Direct copy/assignment of a value |
| 44 | `0x7d7130` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7d7130` | **COPY** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4)` | Direct copy/assignment of a value |
| 46 | `0x7d7130` | **INDIRECT** | `(ram, 0xdea5dc, 1)` | `(unique, 0x10000052, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7d7130` | **COPY** | `(ram, 0xdea5dc, 1)` | `(ram, 0xdea5dc, 1)` | Direct copy/assignment of a value |
| 48 | `0x7d7130` | **INDIRECT** | `(ram, 0xdea5dd, 1)` | `(unique, 0x10000053, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7d7130` | **COPY** | `(ram, 0xdea5dd, 1)` | `(ram, 0xdea5dd, 1)` | Direct copy/assignment of a value |
| 50 | `0x7d7130` | **INDIRECT** | `(ram, 0xdea5de, 1)` | `(unique, 0x10000054, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7d7130` | **COPY** | `(ram, 0xdea5de, 1)` | `(ram, 0xdea5de, 1)` | Direct copy/assignment of a value |
| 52 | `0x7d7130` | **INDIRECT** | `(ram, 0xdea5df, 1)` | `(unique, 0x10000055, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7d7130` | **COPY** | `(ram, 0xdea5df, 1)` | `(ram, 0xdea5df, 1)` | Direct copy/assignment of a value |
| 54 | `0x7d7130` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(register, 0x5000, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7d7130` | **COPY** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4)` | Direct copy/assignment of a value |
| 56 | `0x7d7130` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(unique, 0x10000056, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7d7130` | **COPY** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4)` | Direct copy/assignment of a value |
| 58 | `0x7d7130` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7d7130` | **COPY** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4)` | Direct copy/assignment of a value |
| 60 | `0x7d7130` | **INDIRECT** | `(ram, 0xdea5f8, 1)` | `(unique, 0x1000005a, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7d7130` | **COPY** | `(ram, 0xdea5f8, 1)` | `(ram, 0xdea5f8, 1)` | Direct copy/assignment of a value |
| 62 | `0x7d7130` | **INDIRECT** | `(ram, 0xdea5f9, 1)` | `(unique, 0x1000005b, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7d7130` | **COPY** | `(ram, 0xdea5f9, 1)` | `(ram, 0xdea5f9, 1)` | Direct copy/assignment of a value |
| 64 | `0x7d7130` | **INDIRECT** | `(ram, 0xdea5fa, 1)` | `(unique, 0x1000005c, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7d7130` | **COPY** | `(ram, 0xdea5fa, 1)` | `(ram, 0xdea5fa, 1)` | Direct copy/assignment of a value |
| 66 | `0x7d7130` | **INDIRECT** | `(ram, 0xdea5fb, 1)` | `(unique, 0x1000005d, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7d7130` | **COPY** | `(ram, 0xdea5fb, 1)` | `(ram, 0xdea5fb, 1)` | Direct copy/assignment of a value |
| 68 | `0x7d7130` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(unique, 0x1000005e, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7d7130` | **COPY** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4)` | Direct copy/assignment of a value |
| 70 | `0x7d7130` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(register, 0x5020, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7d7130` | **COPY** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4)` | Direct copy/assignment of a value |
| 72 | `0x7d7130` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7d7130` | **COPY** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4)` | Direct copy/assignment of a value |
| 74 | `0x7d7130` | **INDIRECT** | `(ram, 0xdea614, 1)` | `(unique, 0x10000062, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7d7130` | **COPY** | `(ram, 0xdea614, 1)` | `(ram, 0xdea614, 1)` | Direct copy/assignment of a value |
| 76 | `0x7d7130` | **INDIRECT** | `(ram, 0xdea615, 1)` | `(unique, 0x10000063, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7d7130` | **COPY** | `(ram, 0xdea615, 1)` | `(ram, 0xdea615, 1)` | Direct copy/assignment of a value |
| 78 | `0x7d7130` | **INDIRECT** | `(ram, 0xdea616, 1)` | `(unique, 0x10000064, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7d7130` | **COPY** | `(ram, 0xdea616, 1)` | `(ram, 0xdea616, 1)` | Direct copy/assignment of a value |
| 80 | `0x7d7130` | **INDIRECT** | `(ram, 0xdea617, 1)` | `(unique, 0x10000065, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7d7130` | **COPY** | `(ram, 0xdea617, 1)` | `(ram, 0xdea617, 1)` | Direct copy/assignment of a value |
| 82 | `0x7d7130` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(unique, 0x10000066, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7d7130` | **COPY** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4)` | Direct copy/assignment of a value |
| 84 | `0x7d7130` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(unique, 0x1000006a, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7d7130` | **COPY** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4)` | Direct copy/assignment of a value |
| 86 | `0x7d7130` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7d7130` | **COPY** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4)` | Direct copy/assignment of a value |
| 88 | `0x7d7130` | **INDIRECT** | `(ram, 0xdea630, 1)` | `(unique, 0x1000006e, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7d7130` | **COPY** | `(ram, 0xdea630, 1)` | `(ram, 0xdea630, 1)` | Direct copy/assignment of a value |
| 90 | `0x7d7130` | **INDIRECT** | `(ram, 0xdea631, 1)` | `(unique, 0x1000006f, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7d7130` | **COPY** | `(ram, 0xdea631, 1)` | `(ram, 0xdea631, 1)` | Direct copy/assignment of a value |
| 92 | `0x7d7130` | **INDIRECT** | `(ram, 0xdea632, 1)` | `(unique, 0x10000070, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7d7130` | **COPY** | `(ram, 0xdea632, 1)` | `(ram, 0xdea632, 1)` | Direct copy/assignment of a value |
| 94 | `0x7d7130` | **INDIRECT** | `(ram, 0xdea633, 1)` | `(unique, 0x10000071, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7d7130` | **COPY** | `(ram, 0xdea633, 1)` | `(ram, 0xdea633, 1)` | Direct copy/assignment of a value |
| 96 | `0x7d7130` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0xdea540, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7d7130` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0x10000032, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7d7130` | **COPY** | `(unique, 0x1000004a, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 99 | `0x7d7130` | **COPY** | `(unique, 0x1000004e, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 100 | `0x7d7130` | **COPY** | `(unique, 0x10000052, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 101 | `0x7d7130` | **COPY** | `(unique, 0x10000053, 1)` | `(register, 0x4008, 1)` | Direct copy/assignment of a value |
| 102 | `0x7d7130` | **COPY** | `(unique, 0x10000054, 1)` | `(register, 0x4010, 1)` | Direct copy/assignment of a value |
| 103 | `0x7d7130` | **COPY** | `(unique, 0x10000055, 1)` | `(register, 0x4018, 1)` | Direct copy/assignment of a value |
| 104 | `0x7d7130` | **COPY** | `(unique, 0x10000056, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 105 | `0x7d7130` | **COPY** | `(unique, 0x1000005a, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 106 | `0x7d7130` | **COPY** | `(unique, 0x1000005b, 1)` | `(register, 0x4008, 1)` | Direct copy/assignment of a value |
| 107 | `0x7d7130` | **COPY** | `(unique, 0x1000005c, 1)` | `(register, 0x4010, 1)` | Direct copy/assignment of a value |
| 108 | `0x7d7130` | **COPY** | `(unique, 0x1000005d, 1)` | `(register, 0x4018, 1)` | Direct copy/assignment of a value |
| 109 | `0x7d7130` | **COPY** | `(unique, 0x1000005e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 110 | `0x7d7130` | **COPY** | `(unique, 0x10000062, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 111 | `0x7d7130` | **COPY** | `(unique, 0x10000063, 1)` | `(register, 0x4008, 1)` | Direct copy/assignment of a value |
| 112 | `0x7d7130` | **COPY** | `(unique, 0x10000064, 1)` | `(register, 0x4010, 1)` | Direct copy/assignment of a value |
| 113 | `0x7d7130` | **COPY** | `(unique, 0x10000065, 1)` | `(register, 0x4018, 1)` | Direct copy/assignment of a value |
| 114 | `0x7d7130` | **COPY** | `(unique, 0x10000066, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 115 | `0x7d7130` | **COPY** | `(unique, 0x1000006a, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 116 | `0x7d7130` | **COPY** | `(unique, 0x1000006e, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 117 | `0x7d7130` | **COPY** | `(unique, 0x1000006f, 1)` | `(register, 0x4008, 1)` | Direct copy/assignment of a value |
| 118 | `0x7d7130` | **COPY** | `(unique, 0x10000070, 1)` | `(register, 0x4010, 1)` | Direct copy/assignment of a value |
| 119 | `0x7d7130` | **COPY** | `(unique, 0x10000071, 1)` | `(register, 0x4018, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_ADD | Floating-point addition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRaster | (register, 0x4020, 8) | ? | — | 52 | 52 | 0 |
| yPos | (register, 0x5020, 4) | ? | — | 61 | 507 | 446 |
| xPos | (register, 0x5000, 4) | ? | — | 56 | 512 | 456 |
| ySize | (register, 0x5060, 4) | ? | — | 61 | 61 | 0 |
| xSize | (register, 0x5040, 4) | ? | — | 56 | 56 | 0 |
| g | (register, 0x4008, 1) | ? | — | 504 | 520 | 16 |
| r | (register, 0x4000, 1) | ? | — | 503 | 519 | 16 |
| a | (register, 0x4018, 1) | ? | — | 506 | 522 | 16 |
| b | (register, 0x4010, 1) | ? | — | 505 | 521 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pRaster | RwRaster * | 1 |
| yPos | typedef RwReal float | 1 |
| xPos | typedef RwReal float | 1 |
| ySize | typedef RwReal float | 1 |
| xSize | typedef RwReal float | 1 |
| g | typedef RwUInt8 uchar | 1 |
| r | typedef RwUInt8 uchar | 1 |
| a | typedef RwUInt8 uchar | 1 |
| b | typedef RwUInt8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 25

## Decompiler AST

Nodes: 242 | Edges: 241

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d7054 | — |
| stmt_0 | StmtNode | call | 0x7d7094 | 0 |
| expr_1 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4020, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7d7094 | 1 |
| expr_3 | ExprNode | (ram, 0xdea540, 4) (ram, 0xdea540, 4), (const, 0x34, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7d7094 | 2 |
| expr_5 | ExprNode | (ram, 0xdea5cc, 4) (ram, 0xdea5cc, 4), (const, 0x34, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d7094 | 3 |
| expr_7 | ExprNode | (ram, 0xdea5d0, 4) (ram, 0xdea5d0, 4), (const, 0x34, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7d7094 | 4 |
| expr_9 | ExprNode | (ram, 0xdea5d4, 4) (ram, 0xdea5d4, 4), (const, 0x34, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d7094 | 5 |
| expr_11 | ExprNode | (ram, 0xdea5dc, 1) (ram, 0xdea5dc, 1), (const, 0x34, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7d7094 | 6 |
| expr_13 | ExprNode | (ram, 0xdea5dd, 1) (ram, 0xdea5dd, 1), (const, 0x34, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d7094 | 7 |
| expr_15 | ExprNode | (ram, 0xdea5de, 1) (ram, 0xdea5de, 1), (const, 0x34, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7d7094 | 8 |
| expr_17 | ExprNode | (ram, 0xdea5df, 1) (ram, 0xdea5df, 1), (const, 0x34, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7d7094 | 9 |
| expr_19 | ExprNode | (ram, 0xdea5e8, 4) (ram, 0xdea5e8, 4), (const, 0x34, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d7094 | 10 |
| expr_21 | ExprNode | (ram, 0xdea5ec, 4) (ram, 0xdea5ec, 4), (const, 0x34, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7d7094 | 11 |
| expr_23 | ExprNode | (ram, 0xdea5f0, 4) (ram, 0xdea5f0, 4), (const, 0x34, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7d7094 | 12 |
| expr_25 | ExprNode | (ram, 0xdea5f8, 1) (ram, 0xdea5f8, 1), (const, 0x34, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7d7094 | 13 |
| expr_27 | ExprNode | (ram, 0xdea5f9, 1) (ram, 0xdea5f9, 1), (const, 0x34, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7d7094 | 14 |
| expr_29 | ExprNode | (ram, 0xdea5fa, 1) (ram, 0xdea5fa, 1), (const, 0x34, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7d7094 | 15 |
| expr_31 | ExprNode | (ram, 0xdea5fb, 1) (ram, 0xdea5fb, 1), (const, 0x34, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7d7094 | 16 |
| expr_33 | ExprNode | (ram, 0xdea604, 4) (ram, 0xdea604, 4), (const, 0x34, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7d7094 | 17 |
| expr_35 | ExprNode | (ram, 0xdea608, 4) (ram, 0xdea608, 4), (const, 0x34, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7d7094 | 18 |
| expr_37 | ExprNode | (ram, 0xdea60c, 4) (ram, 0xdea60c, 4), (const, 0x34, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7d7094 | 19 |
| expr_39 | ExprNode | (ram, 0xdea614, 1) (ram, 0xdea614, 1), (const, 0x34, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7d7094 | 20 |
| expr_41 | ExprNode | (ram, 0xdea615, 1) (ram, 0xdea615, 1), (const, 0x34, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7d7094 | 21 |
| expr_43 | ExprNode | (ram, 0xdea616, 1) (ram, 0xdea616, 1), (const, 0x34, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7d7094 | 22 |
| expr_45 | ExprNode | (ram, 0xdea617, 1) (ram, 0xdea617, 1), (const, 0x34, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7d7094 | 23 |
| expr_47 | ExprNode | (ram, 0xdea620, 4) (ram, 0xdea620, 4), (const, 0x34, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7d7094 | 24 |
| expr_49 | ExprNode | (ram, 0xdea624, 4) (ram, 0xdea624, 4), (const, 0x34, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7d7094 | 25 |
| expr_51 | ExprNode | (ram, 0xdea628, 4) (ram, 0xdea628, 4), (const, 0x34, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7d7094 | 26 |
| expr_53 | ExprNode | (ram, 0xdea630, 1) (ram, 0xdea630, 1), (const, 0x34, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7d7094 | 27 |
| expr_55 | ExprNode | (ram, 0xdea631, 1) (ram, 0xdea631, 1), (const, 0x34, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7d7094 | 28 |
| expr_57 | ExprNode | (ram, 0xdea632, 1) (ram, 0xdea632, 1), (const, 0x34, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7d7094 | 29 |
| expr_59 | ExprNode | (ram, 0xdea633, 1) (ram, 0xdea633, 1), (const, 0x34, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7d70a0 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7d70a4 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7d7104 | 32 |
| expr_65 | ExprNode | (ram, 0xdea5d4, 4) (ram, 0xdea540, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7d7108 | 33 |
| expr_67 | ExprNode | (ram, 0xdea5f0, 4) (ram, 0xdea540, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7d710c | 34 |
| expr_69 | ExprNode | (ram, 0xdea60c, 4) (ram, 0xdea540, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7d7110 | 35 |
| expr_71 | ExprNode | (ram, 0xdea628, 4) (ram, 0xdea540, 4) | — | — |
| stmt_72 | StmtNode | call | 0x7d7130 | 36 |
| expr_73 | ExprNode | None (ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x1000003a, 8), (const, 0x... | — | — |
| stmt_74 | StmtNode | return | 0x7d7130 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7d7130 | 38 |
| expr_77 | ExprNode | (ram, 0xdea540, 4) (ram, 0xdea540, 4), (const, 0xb7, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7d7130 | 39 |
| expr_79 | ExprNode | (ram, 0xdea540, 4) (ram, 0xdea540, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7d7130 | 40 |
| expr_81 | ExprNode | (ram, 0xdea5cc, 4) (unique, 0x1000004a, 4), (const, 0xb7, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7d7130 | 41 |
| expr_83 | ExprNode | (ram, 0xdea5cc, 4) (ram, 0xdea5cc, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7d7130 | 42 |
| expr_85 | ExprNode | (ram, 0xdea5d0, 4) (unique, 0x1000004e, 4), (const, 0xb7, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7d7130 | 43 |
| expr_87 | ExprNode | (ram, 0xdea5d0, 4) (ram, 0xdea5d0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7d7130 | 44 |
| expr_89 | ExprNode | (ram, 0xdea5d4, 4) (ram, 0xdea5d4, 4), (const, 0xb7, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7d7130 | 45 |
| expr_91 | ExprNode | (ram, 0xdea5d4, 4) (ram, 0xdea5d4, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7d7130 | 46 |
| expr_93 | ExprNode | (ram, 0xdea5dc, 1) (unique, 0x10000052, 1), (const, 0xb7, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7d7130 | 47 |
| expr_95 | ExprNode | (ram, 0xdea5dc, 1) (ram, 0xdea5dc, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x7d7130 | 48 |
| expr_97 | ExprNode | (ram, 0xdea5dd, 1) (unique, 0x10000053, 1), (const, 0xb7, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7d7130 | 49 |
| expr_99 | ExprNode | (ram, 0xdea5dd, 1) (ram, 0xdea5dd, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x7d7130 | 50 |
| expr_101 | ExprNode | (ram, 0xdea5de, 1) (unique, 0x10000054, 1), (const, 0xb7, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7d7130 | 51 |
| expr_103 | ExprNode | (ram, 0xdea5de, 1) (ram, 0xdea5de, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x7d7130 | 52 |
| expr_105 | ExprNode | (ram, 0xdea5df, 1) (unique, 0x10000055, 1), (const, 0xb7, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7d7130 | 53 |
| expr_107 | ExprNode | (ram, 0xdea5df, 1) (ram, 0xdea5df, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x7d7130 | 54 |
| expr_109 | ExprNode | (ram, 0xdea5e8, 4) (register, 0x5000, 4), (const, 0xb7, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7d7130 | 55 |
| expr_111 | ExprNode | (ram, 0xdea5e8, 4) (ram, 0xdea5e8, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7d7130 | 56 |
| expr_113 | ExprNode | (ram, 0xdea5ec, 4) (unique, 0x10000056, 4), (const, 0xb7, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7d7130 | 57 |
| expr_115 | ExprNode | (ram, 0xdea5ec, 4) (ram, 0xdea5ec, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7d7130 | 58 |
| expr_117 | ExprNode | (ram, 0xdea5f0, 4) (ram, 0xdea5f0, 4), (const, 0xb7, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7d7130 | 59 |
| expr_119 | ExprNode | (ram, 0xdea5f0, 4) (ram, 0xdea5f0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7d7130 | 60 |
| expr_121 | ExprNode | (ram, 0xdea5f8, 1) (unique, 0x1000005a, 1), (const, 0xb7, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7d7130 | 61 |
| expr_123 | ExprNode | (ram, 0xdea5f8, 1) (ram, 0xdea5f8, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x7d7130 | 62 |
| expr_125 | ExprNode | (ram, 0xdea5f9, 1) (unique, 0x1000005b, 1), (const, 0xb7, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7d7130 | 63 |
| expr_127 | ExprNode | (ram, 0xdea5f9, 1) (ram, 0xdea5f9, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x7d7130 | 64 |
| expr_129 | ExprNode | (ram, 0xdea5fa, 1) (unique, 0x1000005c, 1), (const, 0xb7, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7d7130 | 65 |
| expr_131 | ExprNode | (ram, 0xdea5fa, 1) (ram, 0xdea5fa, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x7d7130 | 66 |
| expr_133 | ExprNode | (ram, 0xdea5fb, 1) (unique, 0x1000005d, 1), (const, 0xb7, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7d7130 | 67 |
| expr_135 | ExprNode | (ram, 0xdea5fb, 1) (ram, 0xdea5fb, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x7d7130 | 68 |
| expr_137 | ExprNode | (ram, 0xdea604, 4) (unique, 0x1000005e, 4), (const, 0xb7, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7d7130 | 69 |
| expr_139 | ExprNode | (ram, 0xdea604, 4) (ram, 0xdea604, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7d7130 | 70 |
| expr_141 | ExprNode | (ram, 0xdea608, 4) (register, 0x5020, 4), (const, 0xb7, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7d7130 | 71 |
| expr_143 | ExprNode | (ram, 0xdea608, 4) (ram, 0xdea608, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7d7130 | 72 |
| expr_145 | ExprNode | (ram, 0xdea60c, 4) (ram, 0xdea60c, 4), (const, 0xb7, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7d7130 | 73 |
| expr_147 | ExprNode | (ram, 0xdea60c, 4) (ram, 0xdea60c, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7d7130 | 74 |
| expr_149 | ExprNode | (ram, 0xdea614, 1) (unique, 0x10000062, 1), (const, 0xb7, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7d7130 | 75 |
| expr_151 | ExprNode | (ram, 0xdea614, 1) (ram, 0xdea614, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x7d7130 | 76 |
| expr_153 | ExprNode | (ram, 0xdea615, 1) (unique, 0x10000063, 1), (const, 0xb7, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7d7130 | 77 |
| expr_155 | ExprNode | (ram, 0xdea615, 1) (ram, 0xdea615, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x7d7130 | 78 |
| expr_157 | ExprNode | (ram, 0xdea616, 1) (unique, 0x10000064, 1), (const, 0xb7, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7d7130 | 79 |
| expr_159 | ExprNode | (ram, 0xdea616, 1) (ram, 0xdea616, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x7d7130 | 80 |
| expr_161 | ExprNode | (ram, 0xdea617, 1) (unique, 0x10000065, 1), (const, 0xb7, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7d7130 | 81 |
| expr_163 | ExprNode | (ram, 0xdea617, 1) (ram, 0xdea617, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x7d7130 | 82 |
| expr_165 | ExprNode | (ram, 0xdea620, 4) (unique, 0x10000066, 4), (const, 0xb7, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7d7130 | 83 |
| expr_167 | ExprNode | (ram, 0xdea620, 4) (ram, 0xdea620, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7d7130 | 84 |
| expr_169 | ExprNode | (ram, 0xdea624, 4) (unique, 0x1000006a, 4), (const, 0xb7, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7d7130 | 85 |
| expr_171 | ExprNode | (ram, 0xdea624, 4) (ram, 0xdea624, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7d7130 | 86 |
| expr_173 | ExprNode | (ram, 0xdea628, 4) (ram, 0xdea628, 4), (const, 0xb7, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7d7130 | 87 |
| expr_175 | ExprNode | (ram, 0xdea628, 4) (ram, 0xdea628, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7d7130 | 88 |
| expr_177 | ExprNode | (ram, 0xdea630, 1) (unique, 0x1000006e, 1), (const, 0xb7, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7d7130 | 89 |
| expr_179 | ExprNode | (ram, 0xdea630, 1) (ram, 0xdea630, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x7d7130 | 90 |
| expr_181 | ExprNode | (ram, 0xdea631, 1) (unique, 0x1000006f, 1), (const, 0xb7, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7d7130 | 91 |
| expr_183 | ExprNode | (ram, 0xdea631, 1) (ram, 0xdea631, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x7d7130 | 92 |
| expr_185 | ExprNode | (ram, 0xdea632, 1) (unique, 0x10000070, 1), (const, 0xb7, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7d7130 | 93 |
| expr_187 | ExprNode | (ram, 0xdea632, 1) (ram, 0xdea632, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x7d7130 | 94 |
| expr_189 | ExprNode | (ram, 0xdea633, 1) (unique, 0x10000071, 1), (const, 0xb7, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7d7130 | 95 |
| expr_191 | ExprNode | (ram, 0xdea633, 1) (ram, 0xdea633, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x7d7130 | 96 |
| expr_193 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8), (const, 0xdea540, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7d7130 | 97 |
| expr_195 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x10000032, 8), (const, 0x8c, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7d7130 | 98 |
| expr_197 | ExprNode | (unique, 0x1000004a, 4) (register, 0x5000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7d7130 | 99 |
| expr_199 | ExprNode | (unique, 0x1000004e, 4) (register, 0x5020, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7d7130 | 100 |
| expr_201 | ExprNode | (unique, 0x10000052, 1) (register, 0x4000, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x7d7130 | 101 |
| expr_203 | ExprNode | (unique, 0x10000053, 1) (register, 0x4008, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x7d7130 | 102 |
| expr_205 | ExprNode | (unique, 0x10000054, 1) (register, 0x4010, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x7d7130 | 103 |
| expr_207 | ExprNode | (unique, 0x10000055, 1) (register, 0x4018, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x7d7130 | 104 |
| expr_209 | ExprNode | (unique, 0x10000056, 4) (register, 0x5020, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7d7130 | 105 |
| expr_211 | ExprNode | (unique, 0x1000005a, 1) (register, 0x4000, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x7d7130 | 106 |
| expr_213 | ExprNode | (unique, 0x1000005b, 1) (register, 0x4008, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x7d7130 | 107 |
| expr_215 | ExprNode | (unique, 0x1000005c, 1) (register, 0x4010, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x7d7130 | 108 |
| expr_217 | ExprNode | (unique, 0x1000005d, 1) (register, 0x4018, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x7d7130 | 109 |
| expr_219 | ExprNode | (unique, 0x1000005e, 4) (register, 0x5000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7d7130 | 110 |
| expr_221 | ExprNode | (unique, 0x10000062, 1) (register, 0x4000, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x7d7130 | 111 |
| expr_223 | ExprNode | (unique, 0x10000063, 1) (register, 0x4008, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x7d7130 | 112 |
| expr_225 | ExprNode | (unique, 0x10000064, 1) (register, 0x4010, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x7d7130 | 113 |
| expr_227 | ExprNode | (unique, 0x10000065, 1) (register, 0x4018, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x7d7130 | 114 |
| expr_229 | ExprNode | (unique, 0x10000066, 4) (register, 0x5000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7d7130 | 115 |
| expr_231 | ExprNode | (unique, 0x1000006a, 4) (register, 0x5020, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7d7130 | 116 |
| expr_233 | ExprNode | (unique, 0x1000006e, 1) (register, 0x4000, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x7d7130 | 117 |
| expr_235 | ExprNode | (unique, 0x1000006f, 1) (register, 0x4008, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x7d7130 | 118 |
| expr_237 | ExprNode | (unique, 0x10000070, 1) (register, 0x4010, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x7d7130 | 119 |
| expr_239 | ExprNode | (unique, 0x10000071, 1) (register, 0x4018, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d7094 | (ram, 0x321f40, 8)((const, 0x1, 4), (register, 0x4020, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4020, 8) | inferred |
| 1 | 0x7d7094 | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0x34, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0x34, 4) | inferred |
| 2 | 0x7d7094 | (ram, 0xdea5cc, 4) = indirect((ram, 0xdea5cc, 4), (const, 0x34, 4)) | (ram, 0xdea5cc, 4) | (ram, 0xdea5cc, 4), (const, 0x34, 4) | inferred |
| 3 | 0x7d7094 | (ram, 0xdea5d0, 4) = indirect((ram, 0xdea5d0, 4), (const, 0x34, 4)) | (ram, 0xdea5d0, 4) | (ram, 0xdea5d0, 4), (const, 0x34, 4) | inferred |
| 4 | 0x7d7094 | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0x34, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0x34, 4) | inferred |
| 5 | 0x7d7094 | (ram, 0xdea5dc, 1) = indirect((ram, 0xdea5dc, 1), (const, 0x34, 4)) | (ram, 0xdea5dc, 1) | (ram, 0xdea5dc, 1), (const, 0x34, 4) | inferred |
| 6 | 0x7d7094 | (ram, 0xdea5dd, 1) = indirect((ram, 0xdea5dd, 1), (const, 0x34, 4)) | (ram, 0xdea5dd, 1) | (ram, 0xdea5dd, 1), (const, 0x34, 4) | inferred |
| 7 | 0x7d7094 | (ram, 0xdea5de, 1) = indirect((ram, 0xdea5de, 1), (const, 0x34, 4)) | (ram, 0xdea5de, 1) | (ram, 0xdea5de, 1), (const, 0x34, 4) | inferred |
| 8 | 0x7d7094 | (ram, 0xdea5df, 1) = indirect((ram, 0xdea5df, 1), (const, 0x34, 4)) | (ram, 0xdea5df, 1) | (ram, 0xdea5df, 1), (const, 0x34, 4) | inferred |
| 9 | 0x7d7094 | (ram, 0xdea5e8, 4) = indirect((ram, 0xdea5e8, 4), (const, 0x34, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4), (const, 0x34, 4) | inferred |
| 10 | 0x7d7094 | (ram, 0xdea5ec, 4) = indirect((ram, 0xdea5ec, 4), (const, 0x34, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (const, 0x34, 4) | inferred |
| 11 | 0x7d7094 | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0x34, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0x34, 4) | inferred |
| 12 | 0x7d7094 | (ram, 0xdea5f8, 1) = indirect((ram, 0xdea5f8, 1), (const, 0x34, 4)) | (ram, 0xdea5f8, 1) | (ram, 0xdea5f8, 1), (const, 0x34, 4) | inferred |
| 13 | 0x7d7094 | (ram, 0xdea5f9, 1) = indirect((ram, 0xdea5f9, 1), (const, 0x34, 4)) | (ram, 0xdea5f9, 1) | (ram, 0xdea5f9, 1), (const, 0x34, 4) | inferred |
| 14 | 0x7d7094 | (ram, 0xdea5fa, 1) = indirect((ram, 0xdea5fa, 1), (const, 0x34, 4)) | (ram, 0xdea5fa, 1) | (ram, 0xdea5fa, 1), (const, 0x34, 4) | inferred |
| 15 | 0x7d7094 | (ram, 0xdea5fb, 1) = indirect((ram, 0xdea5fb, 1), (const, 0x34, 4)) | (ram, 0xdea5fb, 1) | (ram, 0xdea5fb, 1), (const, 0x34, 4) | inferred |
| 16 | 0x7d7094 | (ram, 0xdea604, 4) = indirect((ram, 0xdea604, 4), (const, 0x34, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (const, 0x34, 4) | inferred |
| 17 | 0x7d7094 | (ram, 0xdea608, 4) = indirect((ram, 0xdea608, 4), (const, 0x34, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4), (const, 0x34, 4) | inferred |
| 18 | 0x7d7094 | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0x34, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0x34, 4) | inferred |
| 19 | 0x7d7094 | (ram, 0xdea614, 1) = indirect((ram, 0xdea614, 1), (const, 0x34, 4)) | (ram, 0xdea614, 1) | (ram, 0xdea614, 1), (const, 0x34, 4) | inferred |
| 20 | 0x7d7094 | (ram, 0xdea615, 1) = indirect((ram, 0xdea615, 1), (const, 0x34, 4)) | (ram, 0xdea615, 1) | (ram, 0xdea615, 1), (const, 0x34, 4) | inferred |
| 21 | 0x7d7094 | (ram, 0xdea616, 1) = indirect((ram, 0xdea616, 1), (const, 0x34, 4)) | (ram, 0xdea616, 1) | (ram, 0xdea616, 1), (const, 0x34, 4) | inferred |
| 22 | 0x7d7094 | (ram, 0xdea617, 1) = indirect((ram, 0xdea617, 1), (const, 0x34, 4)) | (ram, 0xdea617, 1) | (ram, 0xdea617, 1), (const, 0x34, 4) | inferred |
| 23 | 0x7d7094 | (ram, 0xdea620, 4) = indirect((ram, 0xdea620, 4), (const, 0x34, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4), (const, 0x34, 4) | inferred |
| 24 | 0x7d7094 | (ram, 0xdea624, 4) = indirect((ram, 0xdea624, 4), (const, 0x34, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4), (const, 0x34, 4) | inferred |
| 25 | 0x7d7094 | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0x34, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0x34, 4) | inferred |
| 26 | 0x7d7094 | (ram, 0xdea630, 1) = indirect((ram, 0xdea630, 1), (const, 0x34, 4)) | (ram, 0xdea630, 1) | (ram, 0xdea630, 1), (const, 0x34, 4) | inferred |
| 27 | 0x7d7094 | (ram, 0xdea631, 1) = indirect((ram, 0xdea631, 1), (const, 0x34, 4)) | (ram, 0xdea631, 1) | (ram, 0xdea631, 1), (const, 0x34, 4) | inferred |
| 28 | 0x7d7094 | (ram, 0xdea632, 1) = indirect((ram, 0xdea632, 1), (const, 0x34, 4)) | (ram, 0xdea632, 1) | (ram, 0xdea632, 1), (const, 0x34, 4) | inferred |
| 29 | 0x7d7094 | (ram, 0xdea633, 1) = indirect((ram, 0xdea633, 1), (const, 0x34, 4)) | (ram, 0xdea633, 1) | (ram, 0xdea633, 1), (const, 0x34, 4) | inferred |
| 30 | 0x7d70a0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 31 | 0x7d70a4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 32 | 0x7d7104 | (ram, 0xdea5d4, 4) = copy((ram, 0xdea540, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea540, 4) | inferred |
| 33 | 0x7d7108 | (ram, 0xdea5f0, 4) = copy((ram, 0xdea540, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea540, 4) | inferred |
| 34 | 0x7d710c | (ram, 0xdea60c, 4) = copy((ram, 0xdea540, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea540, 4) | inferred |
| 35 | 0x7d7110 | (ram, 0xdea628, 4) = copy((ram, 0xdea540, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea540, 4) | inferred |
| 36 | 0x7d7130 | (ram, 0x31ad10, 8)((const, 0x4, 4), (unique, 0x1000003a, 8), (const, 0x4, 4)) |  | (ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x1000003a, 8), (cons... | inferred |
| 37 | 0x7d7130 | return  |  | (const, 0x0, 8) | inferred |
| 38 | 0x7d7130 | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0xb7, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0xb7, 4) | inferred |
| 39 | 0x7d7130 | (ram, 0xdea540, 4) = copy((ram, 0xdea540, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4) | inferred |
| 40 | 0x7d7130 | (ram, 0xdea5cc, 4) = indirect((unique, 0x1000004a, 4), (const, 0xb7, 4)) | (ram, 0xdea5cc, 4) | (unique, 0x1000004a, 4), (const, 0xb7, 4) | inferred |
| 41 | 0x7d7130 | (ram, 0xdea5cc, 4) = copy((ram, 0xdea5cc, 4)) | (ram, 0xdea5cc, 4) | (ram, 0xdea5cc, 4) | inferred |
| 42 | 0x7d7130 | (ram, 0xdea5d0, 4) = indirect((unique, 0x1000004e, 4), (const, 0xb7, 4)) | (ram, 0xdea5d0, 4) | (unique, 0x1000004e, 4), (const, 0xb7, 4) | inferred |
| 43 | 0x7d7130 | (ram, 0xdea5d0, 4) = copy((ram, 0xdea5d0, 4)) | (ram, 0xdea5d0, 4) | (ram, 0xdea5d0, 4) | inferred |
| 44 | 0x7d7130 | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0xb7, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0xb7, 4) | inferred |
| 45 | 0x7d7130 | (ram, 0xdea5d4, 4) = copy((ram, 0xdea5d4, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4) | inferred |
| 46 | 0x7d7130 | (ram, 0xdea5dc, 1) = indirect((unique, 0x10000052, 1), (const, 0xb7, 4)) | (ram, 0xdea5dc, 1) | (unique, 0x10000052, 1), (const, 0xb7, 4) | inferred |
| 47 | 0x7d7130 | (ram, 0xdea5dc, 1) = copy((ram, 0xdea5dc, 1)) | (ram, 0xdea5dc, 1) | (ram, 0xdea5dc, 1) | inferred |
| 48 | 0x7d7130 | (ram, 0xdea5dd, 1) = indirect((unique, 0x10000053, 1), (const, 0xb7, 4)) | (ram, 0xdea5dd, 1) | (unique, 0x10000053, 1), (const, 0xb7, 4) | inferred |
| 49 | 0x7d7130 | (ram, 0xdea5dd, 1) = copy((ram, 0xdea5dd, 1)) | (ram, 0xdea5dd, 1) | (ram, 0xdea5dd, 1) | inferred |
| 50 | 0x7d7130 | (ram, 0xdea5de, 1) = indirect((unique, 0x10000054, 1), (const, 0xb7, 4)) | (ram, 0xdea5de, 1) | (unique, 0x10000054, 1), (const, 0xb7, 4) | inferred |
| 51 | 0x7d7130 | (ram, 0xdea5de, 1) = copy((ram, 0xdea5de, 1)) | (ram, 0xdea5de, 1) | (ram, 0xdea5de, 1) | inferred |
| 52 | 0x7d7130 | (ram, 0xdea5df, 1) = indirect((unique, 0x10000055, 1), (const, 0xb7, 4)) | (ram, 0xdea5df, 1) | (unique, 0x10000055, 1), (const, 0xb7, 4) | inferred |
| 53 | 0x7d7130 | (ram, 0xdea5df, 1) = copy((ram, 0xdea5df, 1)) | (ram, 0xdea5df, 1) | (ram, 0xdea5df, 1) | inferred |
| 54 | 0x7d7130 | (ram, 0xdea5e8, 4) = indirect((register, 0x5000, 4), (const, 0xb7, 4)) | (ram, 0xdea5e8, 4) | (register, 0x5000, 4), (const, 0xb7, 4) | inferred |
| 55 | 0x7d7130 | (ram, 0xdea5e8, 4) = copy((ram, 0xdea5e8, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4) | inferred |
| 56 | 0x7d7130 | (ram, 0xdea5ec, 4) = indirect((unique, 0x10000056, 4), (const, 0xb7, 4)) | (ram, 0xdea5ec, 4) | (unique, 0x10000056, 4), (const, 0xb7, 4) | inferred |
| 57 | 0x7d7130 | (ram, 0xdea5ec, 4) = copy((ram, 0xdea5ec, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4) | inferred |
| 58 | 0x7d7130 | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0xb7, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0xb7, 4) | inferred |
| 59 | 0x7d7130 | (ram, 0xdea5f0, 4) = copy((ram, 0xdea5f0, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4) | inferred |
| 60 | 0x7d7130 | (ram, 0xdea5f8, 1) = indirect((unique, 0x1000005a, 1), (const, 0xb7, 4)) | (ram, 0xdea5f8, 1) | (unique, 0x1000005a, 1), (const, 0xb7, 4) | inferred |
| 61 | 0x7d7130 | (ram, 0xdea5f8, 1) = copy((ram, 0xdea5f8, 1)) | (ram, 0xdea5f8, 1) | (ram, 0xdea5f8, 1) | inferred |
| 62 | 0x7d7130 | (ram, 0xdea5f9, 1) = indirect((unique, 0x1000005b, 1), (const, 0xb7, 4)) | (ram, 0xdea5f9, 1) | (unique, 0x1000005b, 1), (const, 0xb7, 4) | inferred |
| 63 | 0x7d7130 | (ram, 0xdea5f9, 1) = copy((ram, 0xdea5f9, 1)) | (ram, 0xdea5f9, 1) | (ram, 0xdea5f9, 1) | inferred |
| 64 | 0x7d7130 | (ram, 0xdea5fa, 1) = indirect((unique, 0x1000005c, 1), (const, 0xb7, 4)) | (ram, 0xdea5fa, 1) | (unique, 0x1000005c, 1), (const, 0xb7, 4) | inferred |
| 65 | 0x7d7130 | (ram, 0xdea5fa, 1) = copy((ram, 0xdea5fa, 1)) | (ram, 0xdea5fa, 1) | (ram, 0xdea5fa, 1) | inferred |
| 66 | 0x7d7130 | (ram, 0xdea5fb, 1) = indirect((unique, 0x1000005d, 1), (const, 0xb7, 4)) | (ram, 0xdea5fb, 1) | (unique, 0x1000005d, 1), (const, 0xb7, 4) | inferred |
| 67 | 0x7d7130 | (ram, 0xdea5fb, 1) = copy((ram, 0xdea5fb, 1)) | (ram, 0xdea5fb, 1) | (ram, 0xdea5fb, 1) | inferred |
| 68 | 0x7d7130 | (ram, 0xdea604, 4) = indirect((unique, 0x1000005e, 4), (const, 0xb7, 4)) | (ram, 0xdea604, 4) | (unique, 0x1000005e, 4), (const, 0xb7, 4) | inferred |
| 69 | 0x7d7130 | (ram, 0xdea604, 4) = copy((ram, 0xdea604, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4) | inferred |
| 70 | 0x7d7130 | (ram, 0xdea608, 4) = indirect((register, 0x5020, 4), (const, 0xb7, 4)) | (ram, 0xdea608, 4) | (register, 0x5020, 4), (const, 0xb7, 4) | inferred |
| 71 | 0x7d7130 | (ram, 0xdea608, 4) = copy((ram, 0xdea608, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4) | inferred |
| 72 | 0x7d7130 | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0xb7, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0xb7, 4) | inferred |
| 73 | 0x7d7130 | (ram, 0xdea60c, 4) = copy((ram, 0xdea60c, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4) | inferred |
| 74 | 0x7d7130 | (ram, 0xdea614, 1) = indirect((unique, 0x10000062, 1), (const, 0xb7, 4)) | (ram, 0xdea614, 1) | (unique, 0x10000062, 1), (const, 0xb7, 4) | inferred |
| 75 | 0x7d7130 | (ram, 0xdea614, 1) = copy((ram, 0xdea614, 1)) | (ram, 0xdea614, 1) | (ram, 0xdea614, 1) | inferred |
| 76 | 0x7d7130 | (ram, 0xdea615, 1) = indirect((unique, 0x10000063, 1), (const, 0xb7, 4)) | (ram, 0xdea615, 1) | (unique, 0x10000063, 1), (const, 0xb7, 4) | inferred |
| 77 | 0x7d7130 | (ram, 0xdea615, 1) = copy((ram, 0xdea615, 1)) | (ram, 0xdea615, 1) | (ram, 0xdea615, 1) | inferred |
| 78 | 0x7d7130 | (ram, 0xdea616, 1) = indirect((unique, 0x10000064, 1), (const, 0xb7, 4)) | (ram, 0xdea616, 1) | (unique, 0x10000064, 1), (const, 0xb7, 4) | inferred |
| 79 | 0x7d7130 | (ram, 0xdea616, 1) = copy((ram, 0xdea616, 1)) | (ram, 0xdea616, 1) | (ram, 0xdea616, 1) | inferred |
| 80 | 0x7d7130 | (ram, 0xdea617, 1) = indirect((unique, 0x10000065, 1), (const, 0xb7, 4)) | (ram, 0xdea617, 1) | (unique, 0x10000065, 1), (const, 0xb7, 4) | inferred |
| 81 | 0x7d7130 | (ram, 0xdea617, 1) = copy((ram, 0xdea617, 1)) | (ram, 0xdea617, 1) | (ram, 0xdea617, 1) | inferred |
| 82 | 0x7d7130 | (ram, 0xdea620, 4) = indirect((unique, 0x10000066, 4), (const, 0xb7, 4)) | (ram, 0xdea620, 4) | (unique, 0x10000066, 4), (const, 0xb7, 4) | inferred |
| 83 | 0x7d7130 | (ram, 0xdea620, 4) = copy((ram, 0xdea620, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4) | inferred |
| 84 | 0x7d7130 | (ram, 0xdea624, 4) = indirect((unique, 0x1000006a, 4), (const, 0xb7, 4)) | (ram, 0xdea624, 4) | (unique, 0x1000006a, 4), (const, 0xb7, 4) | inferred |
| 85 | 0x7d7130 | (ram, 0xdea624, 4) = copy((ram, 0xdea624, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4) | inferred |
| 86 | 0x7d7130 | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0xb7, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0xb7, 4) | inferred |
| 87 | 0x7d7130 | (ram, 0xdea628, 4) = copy((ram, 0xdea628, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4) | inferred |
| 88 | 0x7d7130 | (ram, 0xdea630, 1) = indirect((unique, 0x1000006e, 1), (const, 0xb7, 4)) | (ram, 0xdea630, 1) | (unique, 0x1000006e, 1), (const, 0xb7, 4) | inferred |
| 89 | 0x7d7130 | (ram, 0xdea630, 1) = copy((ram, 0xdea630, 1)) | (ram, 0xdea630, 1) | (ram, 0xdea630, 1) | inferred |
| 90 | 0x7d7130 | (ram, 0xdea631, 1) = indirect((unique, 0x1000006f, 1), (const, 0xb7, 4)) | (ram, 0xdea631, 1) | (unique, 0x1000006f, 1), (const, 0xb7, 4) | inferred |
| 91 | 0x7d7130 | (ram, 0xdea631, 1) = copy((ram, 0xdea631, 1)) | (ram, 0xdea631, 1) | (ram, 0xdea631, 1) | inferred |
| 92 | 0x7d7130 | (ram, 0xdea632, 1) = indirect((unique, 0x10000070, 1), (const, 0xb7, 4)) | (ram, 0xdea632, 1) | (unique, 0x10000070, 1), (const, 0xb7, 4) | inferred |
| 93 | 0x7d7130 | (ram, 0xdea632, 1) = copy((ram, 0xdea632, 1)) | (ram, 0xdea632, 1) | (ram, 0xdea632, 1) | inferred |
| 94 | 0x7d7130 | (ram, 0xdea633, 1) = indirect((unique, 0x10000071, 1), (const, 0xb7, 4)) | (ram, 0xdea633, 1) | (unique, 0x10000071, 1), (const, 0xb7, 4) | inferred |
| 95 | 0x7d7130 | (ram, 0xdea633, 1) = copy((ram, 0xdea633, 1)) | (ram, 0xdea633, 1) | (ram, 0xdea633, 1) | inferred |
| 96 | 0x7d7130 | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0xdea540, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0xdea540, 8) | inferred |
| 97 | 0x7d7130 | (unique, 0x1000003a, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x8c, 8)) | (unique, 0x1000003a, 8) | (unique, 0x10000032, 8), (const, 0x8c, 8) | inferred |
| 98 | 0x7d7130 | (unique, 0x1000004a, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000004a, 4) | (register, 0x5000, 4) | inferred |
| 99 | 0x7d7130 | (unique, 0x1000004e, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000004e, 4) | (register, 0x5020, 4) | inferred |
| 100 | 0x7d7130 | (unique, 0x10000052, 1) = copy((register, 0x4000, 1)) | (unique, 0x10000052, 1) | (register, 0x4000, 1) | inferred |
| 101 | 0x7d7130 | (unique, 0x10000053, 1) = copy((register, 0x4008, 1)) | (unique, 0x10000053, 1) | (register, 0x4008, 1) | inferred |
| 102 | 0x7d7130 | (unique, 0x10000054, 1) = copy((register, 0x4010, 1)) | (unique, 0x10000054, 1) | (register, 0x4010, 1) | inferred |
| 103 | 0x7d7130 | (unique, 0x10000055, 1) = copy((register, 0x4018, 1)) | (unique, 0x10000055, 1) | (register, 0x4018, 1) | inferred |
| 104 | 0x7d7130 | (unique, 0x10000056, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000056, 4) | (register, 0x5020, 4) | inferred |
| 105 | 0x7d7130 | (unique, 0x1000005a, 1) = copy((register, 0x4000, 1)) | (unique, 0x1000005a, 1) | (register, 0x4000, 1) | inferred |
| 106 | 0x7d7130 | (unique, 0x1000005b, 1) = copy((register, 0x4008, 1)) | (unique, 0x1000005b, 1) | (register, 0x4008, 1) | inferred |
| 107 | 0x7d7130 | (unique, 0x1000005c, 1) = copy((register, 0x4010, 1)) | (unique, 0x1000005c, 1) | (register, 0x4010, 1) | inferred |
| 108 | 0x7d7130 | (unique, 0x1000005d, 1) = copy((register, 0x4018, 1)) | (unique, 0x1000005d, 1) | (register, 0x4018, 1) | inferred |
| 109 | 0x7d7130 | (unique, 0x1000005e, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000005e, 4) | (register, 0x5000, 4) | inferred |
| 110 | 0x7d7130 | (unique, 0x10000062, 1) = copy((register, 0x4000, 1)) | (unique, 0x10000062, 1) | (register, 0x4000, 1) | inferred |
| 111 | 0x7d7130 | (unique, 0x10000063, 1) = copy((register, 0x4008, 1)) | (unique, 0x10000063, 1) | (register, 0x4008, 1) | inferred |
| 112 | 0x7d7130 | (unique, 0x10000064, 1) = copy((register, 0x4010, 1)) | (unique, 0x10000064, 1) | (register, 0x4010, 1) | inferred |
| 113 | 0x7d7130 | (unique, 0x10000065, 1) = copy((register, 0x4018, 1)) | (unique, 0x10000065, 1) | (register, 0x4018, 1) | inferred |
| 114 | 0x7d7130 | (unique, 0x10000066, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000066, 4) | (register, 0x5000, 4) | inferred |
| 115 | 0x7d7130 | (unique, 0x1000006a, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000006a, 4) | (register, 0x5020, 4) | inferred |
| 116 | 0x7d7130 | (unique, 0x1000006e, 1) = copy((register, 0x4000, 1)) | (unique, 0x1000006e, 1) | (register, 0x4000, 1) | inferred |
| 117 | 0x7d7130 | (unique, 0x1000006f, 1) = copy((register, 0x4008, 1)) | (unique, 0x1000006f, 1) | (register, 0x4008, 1) | inferred |
| 118 | 0x7d7130 | (unique, 0x10000070, 1) = copy((register, 0x4010, 1)) | (unique, 0x10000070, 1) | (register, 0x4010, 1) | inferred |
| 119 | 0x7d7130 | (unique, 0x10000071, 1) = copy((register, 0x4018, 1)) | (unique, 0x10000071, 1) | (register, 0x4018, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7d7054\n0x7d7130"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d7054 | 0x7d7130 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7d7054\n0x7d7133"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d7054 | 0x7d7133 | 56 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pRaster | RwRaster * |
| parameter | yPos | typedef RwReal float |
| parameter | xPos | typedef RwReal float |
| parameter | ySize | typedef RwReal float |
| parameter | xSize | typedef RwReal float |
| parameter | g | typedef RwUInt8 uchar |
| parameter | r | typedef RwUInt8 uchar |
| parameter | a | typedef RwUInt8 uchar |
| parameter | b | typedef RwUInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x31ad10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawQuad["DrawQuad"]
    DrawQuad_caller["DrawQuad"]
    DrawQuad_caller --> DrawQuad
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawQuad -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderPrimitive_BUGFIX_callee["RwIm2DRenderPrimitive_BUGFIX"]
    DrawQuad -->|"call"| RwIm2DRenderPrimitive_BUGFIX_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawQuad` | `CPostEffects` | `0x32b010` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d7094` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderPrimitive_BUGFIX` | `—` | `0x31ad10` | `0x7d7130` | No | Yes | RwIm2DRenderPrimitive_BUGFIX |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9468b8` | — | — | DATA | No | Yes |
| `0x32b01c` | CPostEffects::DrawQuad | CPostEffects | COMPUTED_CALL | Yes | Yes |
| `0x886748` | — | — | INDIRECTION | No | Yes |
| `0x90ad60` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CPostEffects::DrawQuad | CPostEffects | WRITE | Yes | Yes |

## Class Context: `CPostEffects`

```mermaid
classDiagram
    class CPostEffects {
        undefined ?
        InfraredVisionSetLightsForDefaultObjects()
        ImmediateModeRenderStatesSet()
        FilterFX_RestoreDayNightBalance()
        ScriptDarknessFilterSwitch()
        Save()
    }
    note "No inheritance relations found"
```

