# Function: `Render`

> **Qualified Name:** `CGlass::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d05a0` |
| **Signature** | `void Render(void)` |
| **Return Type** | `void` |
| **Namespace** | `CGlass` |
| **Class** | `CGlass` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 84 |
| **Body Range** | `0x7d05a0` .. `0x7d06ef` |

## Function Metadata

**Comment:**

glass.cpp:259
DWARF DIE: 1236bec
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d05a0
 * Qualified namespace: CGlass
 * Class / struct (namespace): CGlass
 * Signature: void Render(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: Render @ 0x7d06f0 | CFallingGlassPane
 * CALLEE: RenderHiLightPolys @ 0x7d0ce0 | CGlass
 * CALLEE: RenderShatteredPolys @ 0x7d0d84 | CGlass
 * CALLEE: RenderReflectionPolys @ 0x7d0e44 | CGlass
 * TYPE: CGlass * | CGlass
 * TYPE: uint | uint
 * TYPE: CFallingGlassPane * | CFallingGlassPane
 * TYPE: long | long
 */

/* glass.cpp:259
   DWARF DIE: 1236bec
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGlass::Render(void)

{
  uint uVar1;
  CGlass *extraout_x0;
  CGlass *this_00;
  CGlass *this_01;
  CFallingGlassPane *this_02;
  long lVar2;
  CGlass *this;
  
  TempBufferVerticesStoredShattered = 0x400;
  TempBufferIndicesStoredShattered = 0x800;
  TempBufferVerticesStoredReflection = 0x600;
  TempBufferVerticesStoredHiLight = 0;
  TempBufferIndicesStoredHiLight = 0;
  TempBufferIndicesStoredReflection = 0xc00;
  RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATETEXTUREFILTER,(void *)0x2);
  RwRenderStateSet(rwRENDERSTATEFOGENABLE,(void *)0x1);
                    /* Begin: inline uint16 GetFogRed(void) */
  RwRenderStateSet(rwRENDERSTATEFOGCOLOR,
                   (void *)((ulong)CTimeCycle::m_CurrentColours.m_nSkyBottomRed << 0x10 |
                            (ulong)CTimeCycle::m_CurrentColours.m_nSkyBottomGreen << 8 |
                            (ulong)CTimeCycle::m_CurrentColours.m_nSkyBottomBlue | 0xff000000));
  RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x2);
  RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x2);
  uVar1 = RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
  this = (CGlass *)(ulong)uVar1;
  this_02 = aGlassPanes;
  lVar2 = 0x2d;
  do {
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 C@[???] */
    if (this_02->Active != false) {
      CFallingGlassPane::Render(this_02);
      this = extraout_x0;
    }
    lVar2 = lVar2 + -1;
    this_02 = this_02 + 1;
  } while (lVar2 != 0);
  RenderHiLightPolys(this);
  RenderShatteredPolys(this_00);
  RenderReflectionPolys(this_01);
  RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
  RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
  RwRenderStateSet(rwRENDERSTATEFOGENABLE,(void *)0x0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d05c0` | **COPY** | `(ram, 0xde31d4, 4)` | `(const, 0x400, 4)` | Direct copy/assignment of a value |
| 1 | `0x7d05d0` | **COPY** | `(ram, 0xde31d0, 4)` | `(const, 0x800, 4)` | Direct copy/assignment of a value |
| 2 | `0x7d05e0` | **COPY** | `(ram, 0xde31dc, 4)` | `(const, 0x600, 4)` | Direct copy/assignment of a value |
| 3 | `0x7d05f4` | **COPY** | `(ram, 0xde31cc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x7d0600` | **COPY** | `(ram, 0xde31c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x7d0608` | **COPY** | `(ram, 0xde31d8, 4)` | `(const, 0xc00, 4)` | Direct copy/assignment of a value |
| 6 | `0x7d060c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8)` | Direct function call |
| 7 | `0x7d060c` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7d060c` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7d060c` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7d060c` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7d060c` | **INDIRECT** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7d060c` | **INDIRECT** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7d060c` | **INDIRECT** | `(ram, 0xde31d4, 4)` | `(ram, 0xde31d4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7d060c` | **INDIRECT** | `(ram, 0xde31d8, 4)` | `(ram, 0xde31d8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7d060c` | **INDIRECT** | `(ram, 0xde31dc, 4)` | `(ram, 0xde31dc, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7d0618` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8)` | Direct function call |
| 17 | `0x7d0618` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7d0618` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7d0618` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7d0618` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7d0618` | **INDIRECT** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7d0618` | **INDIRECT** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7d0618` | **INDIRECT** | `(ram, 0xde31d4, 4)` | `(ram, 0xde31d4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7d0618` | **INDIRECT** | `(ram, 0xde31d8, 4)` | `(ram, 0xde31d8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7d0618` | **INDIRECT** | `(ram, 0xde31dc, 4)` | `(ram, 0xde31dc, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7d0624` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x1, 8)` | Direct function call |
| 27 | `0x7d0624` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7d0624` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7d0624` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7d0624` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7d0624` | **INDIRECT** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7d0624` | **INDIRECT** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7d0624` | **INDIRECT** | `(ram, 0xde31d4, 4)` | `(ram, 0xde31d4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7d0624` | **INDIRECT** | `(ram, 0xde31d8, 4)` | `(ram, 0xde31d8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7d0624` | **INDIRECT** | `(ram, 0xde31dc, 4)` | `(ram, 0xde31dc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7d0634` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcd75f2, 2)` | Zero-extend integer to a larger bit-width |
| 37 | `0x7d0638` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(ram, 0xcd75f4, 2)` | Zero-extend integer to a larger bit-width |
| 38 | `0x7d063c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcd75f6, 2)` | Zero-extend integer to a larger bit-width |
| 39 | `0x7d0640` | **INT_LEFT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Left bit shift |
| 40 | `0x7d0644` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x4050, 8), (const, 0x8, 4)` | Left bit shift |
| 41 | `0x7d0644` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x8800, 8)` | Bitwise OR |
| 42 | `0x7d0648` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Bitwise OR |
| 43 | `0x7d064c` | **INT_OR** | `(unique, 0x100000b1, 8)` | `(register, 0x4040, 8), (const, 0xff000000, 8)` | Bitwise OR |
| 44 | `0x7d064c` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100000b1, 8)` | Type cast without changing bit representation |
| 45 | `0x7d0650` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xf, 4), (register, 0x4008, 8)` | Direct function call |
| 46 | `0x7d0650` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7d0650` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7d0650` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7d0650` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7d0650` | **INDIRECT** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7d0650` | **INDIRECT** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7d0650` | **INDIRECT** | `(ram, 0xde31d4, 4)` | `(ram, 0xde31d4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7d0650` | **INDIRECT** | `(ram, 0xde31d8, 4)` | `(ram, 0xde31d8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7d0650` | **INDIRECT** | `(ram, 0xde31dc, 4)` | `(ram, 0xde31dc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7d065c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x2, 8)` | Direct function call |
| 56 | `0x7d065c` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7d065c` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7d065c` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7d065c` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7d065c` | **INDIRECT** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7d065c` | **INDIRECT** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7d065c` | **INDIRECT** | `(ram, 0xde31d4, 4)` | `(ram, 0xde31d4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7d065c` | **INDIRECT** | `(ram, 0xde31d8, 4)` | `(ram, 0xde31d8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7d065c` | **INDIRECT** | `(ram, 0xde31dc, 4)` | `(ram, 0xde31dc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7d0668` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8)` | Direct function call |
| 66 | `0x7d0668` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7d0668` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7d0668` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7d0668` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7d0668` | **INDIRECT** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7d0668` | **INDIRECT** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7d0668` | **INDIRECT** | `(ram, 0xde31d4, 4)` | `(ram, 0xde31d4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7d0668` | **INDIRECT** | `(ram, 0xde31d8, 4)` | `(ram, 0xde31d8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7d0668` | **INDIRECT** | `(ram, 0xde31dc, 4)` | `(ram, 0xde31dc, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7d0674` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 76 | `0x7d0674` | **INT_ZEXT** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 77 | `0x7d0674` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7d0674` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7d0674` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7d0674` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7d0674` | **INDIRECT** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7d0674` | **INDIRECT** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7d0674` | **INDIRECT** | `(ram, 0xde31d4, 4)` | `(ram, 0xde31d4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7d0674` | **INDIRECT** | `(ram, 0xde31d8, 4)` | `(ram, 0xde31d8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7d0674` | **INDIRECT** | `(ram, 0xde31dc, 4)` | `(ram, 0xde31dc, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7d0674` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000b9, 8)` | Type cast without changing bit representation |
| 87 | `0x7d067c` | **PTRSUB** | `(register, 0x4098, 8)` | `(const, 0x0, 8), (const, 0xde1c88, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7d0680` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x2d, 8)` | Direct copy/assignment of a value |
| 89 | `0x7d0684` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 90 | `0x7d0684` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x7d0684` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x7d0684` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x7d0684` | **MULTIEQUAL** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x7d0684` | **MULTIEQUAL** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x7d0684` | **MULTIEQUAL** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x7d0684` | **MULTIEQUAL** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (ram, 0xde31c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x7d0684` | **MULTIEQUAL** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (ram, 0xde31cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x7d0684` | **MULTIEQUAL** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4), (ram, 0xde31d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x7d0684` | **MULTIEQUAL** | `(ram, 0xde31d4, 4)` | `(ram, 0xde31d4, 4), (ram, 0xde31d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x7d0684` | **MULTIEQUAL** | `(ram, 0xde31d8, 4)` | `(ram, 0xde31d8, 4), (ram, 0xde31d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x7d0684` | **MULTIEQUAL** | `(ram, 0xde31dc, 4)` | `(ram, 0xde31dc, 4), (ram, 0xde31dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x7d0684` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x75, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7d0688` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 104 | `0x7d0688` | **CBRANCH** | `` | `(ram, 0x7d0694, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 105 | `0x7d0690` | **CALL** | `` | `(ram, 0x7d06f0, 8), (register, 0x4098, 8)` | Direct function call |
| 106 | `0x7d0690` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7d0690` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7d0690` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7d0690` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7d0690` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7d0690` | **INDIRECT** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7d0690` | **INDIRECT** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7d0690` | **INDIRECT** | `(ram, 0xde31d4, 4)` | `(ram, 0xde31d4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7d0690` | **INDIRECT** | `(ram, 0xde31d8, 4)` | `(ram, 0xde31d8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7d0690` | **INDIRECT** | `(ram, 0xde31dc, 4)` | `(ram, 0xde31dc, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7d0690` | **COPY** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 117 | `0x7d0694` | **INT_ADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 118 | `0x7d0694` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x100000a9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x7d0694` | **MULTIEQUAL** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x7d0694` | **MULTIEQUAL** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x7d0694` | **MULTIEQUAL** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x7d0694` | **MULTIEQUAL** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (ram, 0xde31c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x7d0694` | **MULTIEQUAL** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (ram, 0xde31cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x7d0694` | **MULTIEQUAL** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4), (ram, 0xde31d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x7d0694` | **MULTIEQUAL** | `(ram, 0xde31d4, 4)` | `(ram, 0xde31d4, 4), (ram, 0xde31d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x7d0694` | **MULTIEQUAL** | `(ram, 0xde31d8, 4)` | `(ram, 0xde31d8, 4), (ram, 0xde31d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x7d0694` | **MULTIEQUAL** | `(ram, 0xde31dc, 4)` | `(ram, 0xde31dc, 4), (ram, 0xde31dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x7d0698` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x7d069c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 130 | `0x7d069c` | **CBRANCH** | `` | `(ram, 0x7d0684, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 131 | `0x7d06a0` | **CALL** | `` | `(ram, 0x7d0ce0, 8), (register, 0x4000, 8)` | Direct function call |
| 132 | `0x7d06a0` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7d06a0` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7d06a0` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7d06a0` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7d06a0` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7d06a0` | **INDIRECT** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7d06a0` | **INDIRECT** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7d06a0` | **INDIRECT** | `(ram, 0xde31d4, 4)` | `(ram, 0xde31d4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7d06a0` | **INDIRECT** | `(ram, 0xde31d8, 4)` | `(ram, 0xde31d8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7d06a0` | **INDIRECT** | `(ram, 0xde31dc, 4)` | `(ram, 0xde31dc, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7d06a4` | **CALL** | `` | `(ram, 0x7d0d84, 8), (register, 0x4000, 8)` | Direct function call |
| 143 | `0x7d06a4` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7d06a4` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7d06a4` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7d06a4` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7d06a4` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7d06a4` | **INDIRECT** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7d06a4` | **INDIRECT** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7d06a4` | **INDIRECT** | `(ram, 0xde31d4, 4)` | `(ram, 0xde31d4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7d06a4` | **INDIRECT** | `(ram, 0xde31d8, 4)` | `(ram, 0xde31d8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7d06a4` | **INDIRECT** | `(ram, 0xde31dc, 4)` | `(ram, 0xde31dc, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7d06a8` | **CALL** | `` | `(ram, 0x7d0e44, 8), (register, 0x4000, 8)` | Direct function call |
| 154 | `0x7d06a8` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7d06a8` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7d06a8` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7d06a8` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7d06a8` | **INDIRECT** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7d06a8` | **INDIRECT** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7d06a8` | **INDIRECT** | `(ram, 0xde31d4, 4)` | `(ram, 0xde31d4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7d06a8` | **INDIRECT** | `(ram, 0xde31d8, 4)` | `(ram, 0xde31d8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7d06a8` | **INDIRECT** | `(ram, 0xde31dc, 4)` | `(ram, 0xde31dc, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7d06b4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8)` | Direct function call |
| 164 | `0x7d06b4` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7d06b4` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7d06b4` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7d06b4` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7d06b4` | **INDIRECT** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7d06b4` | **INDIRECT** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7d06b4` | **INDIRECT** | `(ram, 0xde31d4, 4)` | `(ram, 0xde31d4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7d06b4` | **INDIRECT** | `(ram, 0xde31d8, 4)` | `(ram, 0xde31d8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7d06b4` | **INDIRECT** | `(ram, 0xde31dc, 4)` | `(ram, 0xde31dc, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7d06c0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 174 | `0x7d06c0` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7d06c0` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7d06c0` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7d06c0` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7d06c0` | **INDIRECT** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7d06c0` | **INDIRECT** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7d06c0` | **INDIRECT** | `(ram, 0xde31d4, 4)` | `(ram, 0xde31d4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7d06c0` | **INDIRECT** | `(ram, 0xde31d8, 4)` | `(ram, 0xde31d8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7d06c0` | **INDIRECT** | `(ram, 0xde31dc, 4)` | `(ram, 0xde31dc, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7d06cc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 184 | `0x7d06cc` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7d06cc` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7d06cc` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7d06cc` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7d06cc` | **INDIRECT** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7d06cc` | **INDIRECT** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7d06cc` | **INDIRECT** | `(ram, 0xde31d4, 4)` | `(ram, 0xde31d4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7d06cc` | **INDIRECT** | `(ram, 0xde31d8, 4)` | `(ram, 0xde31d8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7d06cc` | **INDIRECT** | `(ram, 0xde31dc, 4)` | `(ram, 0xde31dc, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7d06d8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 194 | `0x7d06d8` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7d06d8` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7d06d8` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7d06d8` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7d06d8` | **INDIRECT** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7d06d8` | **INDIRECT** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7d06d8` | **INDIRECT** | `(ram, 0xde31d4, 4)` | `(ram, 0xde31d4, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7d06d8` | **INDIRECT** | `(ram, 0xde31d8, 4)` | `(ram, 0xde31d8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7d06d8` | **INDIRECT** | `(ram, 0xde31dc, 4)` | `(ram, 0xde31dc, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7d06ec` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8)` | Direct function call |
| 204 | `0x7d06ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 205 | `0x7d06ec` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7d06ec` | **COPY** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2)` | Direct copy/assignment of a value |
| 207 | `0x7d06ec` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7d06ec` | **COPY** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2)` | Direct copy/assignment of a value |
| 209 | `0x7d06ec` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7d06ec` | **COPY** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2)` | Direct copy/assignment of a value |
| 211 | `0x7d06ec` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7d06ec` | **COPY** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4)` | Direct copy/assignment of a value |
| 213 | `0x7d06ec` | **INDIRECT** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7d06ec` | **COPY** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4)` | Direct copy/assignment of a value |
| 215 | `0x7d06ec` | **INDIRECT** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7d06ec` | **COPY** | `(ram, 0xde31d0, 4)` | `(ram, 0xde31d0, 4)` | Direct copy/assignment of a value |
| 217 | `0x7d06ec` | **INDIRECT** | `(ram, 0xde31d4, 4)` | `(ram, 0xde31d4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7d06ec` | **COPY** | `(ram, 0xde31d4, 4)` | `(ram, 0xde31d4, 4)` | Direct copy/assignment of a value |
| 219 | `0x7d06ec` | **INDIRECT** | `(ram, 0xde31d8, 4)` | `(ram, 0xde31d8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7d06ec` | **COPY** | `(ram, 0xde31d8, 4)` | `(ram, 0xde31d8, 4)` | Direct copy/assignment of a value |
| 221 | `0x7d06ec` | **INDIRECT** | `(ram, 0xde31dc, 4)` | `(ram, 0xde31dc, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7d06ec` | **COPY** | `(ram, 0xde31dc, 4)` | `(ram, 0xde31dc, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (unique, 0x100000a9, 8) | ? | — | 362 | 699 | 337 |
| this | (register, 0x4000, 8) | ? | — | 132 | 363 | 231 |
| this | (register, 0x4000, 8) | ? | — | 362 | 363 | 1 |
| this | (register, 0x4000, 8) | ? | — | 363 | 701 | 338 |
| uVar1 | (register, 0x4000, 4) | ? | — | 108 | 335 | 227 |
| this_00 | (register, 0x4000, 8) | ? | — | 134 | 354 | 220 |
| extraout_x0 | (register, 0x4000, 8) | ? | — | 353 | 699 | 346 |
| this_02 | (unique, 0x23700, 8) | ? | — | 441 | 698 | 257 |
| this_02 | (register, 0x4098, 8) | ? | — | 120 | 698 | 578 |
| this_02 | (register, 0x4098, 8) | ? | — | 111 | 441 | 330 |
| this_01 | (register, 0x4000, 8) | ? | — | 136 | 355 | 219 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 121 | 442 | 321 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 112 | 442 | 330 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 121 | 442 | 321 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this | (register, 0x4000, 8) | 0x7d0694 | MULTIEQUAL@0x7d0684, CALL@0x7d06a0 |
| this | (register, 0x4000, 8) | 0x7d0684 | MULTIEQUAL@0x7d0694 |
| this_02 | (register, 0x4098, 8) | 0x7d0684 | PTRSUB@0x7d0684, CALL@0x7d0690, PTRADD@0x7d0698 |
| lVar2 | (register, 0x40a0, 8) | 0x7d0684 | INT_ADD@0x7d0694 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 32

## Decompiler AST

Nodes: 452 | Edges: 451

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d05a0 | — |
| block_1 | BlockNode | B1 | 0x7d0684 | — |
| block_2 | BlockNode | B2 | 0x7d068c | — |
| block_3 | BlockNode | B3 | 0x7d0694 | — |
| block_4 | BlockNode | B4 | 0x7d06a0 | — |
| stmt_0 | StmtNode | assignment | 0x7d05c0 | 0 |
| expr_1 | ExprNode | (ram, 0xde31d4, 4) (const, 0x400, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7d05d0 | 1 |
| expr_3 | ExprNode | (ram, 0xde31d0, 4) (const, 0x800, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7d05e0 | 2 |
| expr_5 | ExprNode | (ram, 0xde31dc, 4) (const, 0x600, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d05f4 | 3 |
| expr_7 | ExprNode | (ram, 0xde31cc, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7d0600 | 4 |
| expr_9 | ExprNode | (ram, 0xde31c8, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d0608 | 5 |
| expr_11 | ExprNode | (ram, 0xde31d8, 4) (const, 0xc00, 4) | — | — |
| stmt_12 | StmtNode | call | 0x7d060c | 6 |
| expr_13 | ExprNode | None (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d060c | 7 |
| expr_15 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x3e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7d060c | 8 |
| expr_17 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x3e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7d060c | 9 |
| expr_19 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x3e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d060c | 10 |
| expr_21 | ExprNode | (ram, 0xde31c8, 4) (ram, 0xde31c8, 4), (const, 0x3e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7d060c | 11 |
| expr_23 | ExprNode | (ram, 0xde31cc, 4) (ram, 0xde31cc, 4), (const, 0x3e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7d060c | 12 |
| expr_25 | ExprNode | (ram, 0xde31d0, 4) (ram, 0xde31d0, 4), (const, 0x3e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7d060c | 13 |
| expr_27 | ExprNode | (ram, 0xde31d4, 4) (ram, 0xde31d4, 4), (const, 0x3e, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7d060c | 14 |
| expr_29 | ExprNode | (ram, 0xde31d8, 4) (ram, 0xde31d8, 4), (const, 0x3e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7d060c | 15 |
| expr_31 | ExprNode | (ram, 0xde31dc, 4) (ram, 0xde31dc, 4), (const, 0x3e, 4) | — | — |
| stmt_32 | StmtNode | call | 0x7d0618 | 16 |
| expr_33 | ExprNode | None (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7d0618 | 17 |
| expr_35 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x42, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7d0618 | 18 |
| expr_37 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x42, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7d0618 | 19 |
| expr_39 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x42, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7d0618 | 20 |
| expr_41 | ExprNode | (ram, 0xde31c8, 4) (ram, 0xde31c8, 4), (const, 0x42, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7d0618 | 21 |
| expr_43 | ExprNode | (ram, 0xde31cc, 4) (ram, 0xde31cc, 4), (const, 0x42, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7d0618 | 22 |
| expr_45 | ExprNode | (ram, 0xde31d0, 4) (ram, 0xde31d0, 4), (const, 0x42, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7d0618 | 23 |
| expr_47 | ExprNode | (ram, 0xde31d4, 4) (ram, 0xde31d4, 4), (const, 0x42, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7d0618 | 24 |
| expr_49 | ExprNode | (ram, 0xde31d8, 4) (ram, 0xde31d8, 4), (const, 0x42, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7d0618 | 25 |
| expr_51 | ExprNode | (ram, 0xde31dc, 4) (ram, 0xde31dc, 4), (const, 0x42, 4) | — | — |
| stmt_52 | StmtNode | call | 0x7d0624 | 26 |
| expr_53 | ExprNode | None (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7d0624 | 27 |
| expr_55 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x48, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7d0624 | 28 |
| expr_57 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x48, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7d0624 | 29 |
| expr_59 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x48, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7d0624 | 30 |
| expr_61 | ExprNode | (ram, 0xde31c8, 4) (ram, 0xde31c8, 4), (const, 0x48, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7d0624 | 31 |
| expr_63 | ExprNode | (ram, 0xde31cc, 4) (ram, 0xde31cc, 4), (const, 0x48, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7d0624 | 32 |
| expr_65 | ExprNode | (ram, 0xde31d0, 4) (ram, 0xde31d0, 4), (const, 0x48, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7d0624 | 33 |
| expr_67 | ExprNode | (ram, 0xde31d4, 4) (ram, 0xde31d4, 4), (const, 0x48, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7d0624 | 34 |
| expr_69 | ExprNode | (ram, 0xde31d8, 4) (ram, 0xde31d8, 4), (const, 0x48, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7d0624 | 35 |
| expr_71 | ExprNode | (ram, 0xde31dc, 4) (ram, 0xde31dc, 4), (const, 0x48, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7d0634 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (ram, 0xcd75f2, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x7d0638 | 37 |
| expr_75 | ExprNode | (register, 0x4050, 8) (ram, 0xcd75f4, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x7d063c | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (ram, 0xcd75f6, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x7d0640 | 39 |
| expr_79 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7d0644 | 40 |
| expr_81 | ExprNode | (unique, 0x8800, 8) (register, 0x4050, 8), (const, 0x8, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7d0644 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x8800, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7d0648 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7d064c | 43 |
| expr_87 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4040, 8), (const, 0xff000000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7d064c | 44 |
| expr_89 | ExprNode | (register, 0x4008, 8) (unique, 0x100000b1, 8) | — | — |
| stmt_90 | StmtNode | call | 0x7d0650 | 45 |
| expr_91 | ExprNode | None (ram, 0x321f40, 8), (const, 0xf, 4), (register, 0x4008, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7d0650 | 46 |
| expr_93 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x5e, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7d0650 | 47 |
| expr_95 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x5e, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7d0650 | 48 |
| expr_97 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x5e, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7d0650 | 49 |
| expr_99 | ExprNode | (ram, 0xde31c8, 4) (ram, 0xde31c8, 4), (const, 0x5e, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7d0650 | 50 |
| expr_101 | ExprNode | (ram, 0xde31cc, 4) (ram, 0xde31cc, 4), (const, 0x5e, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7d0650 | 51 |
| expr_103 | ExprNode | (ram, 0xde31d0, 4) (ram, 0xde31d0, 4), (const, 0x5e, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7d0650 | 52 |
| expr_105 | ExprNode | (ram, 0xde31d4, 4) (ram, 0xde31d4, 4), (const, 0x5e, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7d0650 | 53 |
| expr_107 | ExprNode | (ram, 0xde31d8, 4) (ram, 0xde31d8, 4), (const, 0x5e, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7d0650 | 54 |
| expr_109 | ExprNode | (ram, 0xde31dc, 4) (ram, 0xde31dc, 4), (const, 0x5e, 4) | — | — |
| stmt_110 | StmtNode | call | 0x7d065c | 55 |
| expr_111 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x2, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7d065c | 56 |
| expr_113 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x62, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7d065c | 57 |
| expr_115 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x62, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7d065c | 58 |
| expr_117 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x62, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7d065c | 59 |
| expr_119 | ExprNode | (ram, 0xde31c8, 4) (ram, 0xde31c8, 4), (const, 0x62, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7d065c | 60 |
| expr_121 | ExprNode | (ram, 0xde31cc, 4) (ram, 0xde31cc, 4), (const, 0x62, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7d065c | 61 |
| expr_123 | ExprNode | (ram, 0xde31d0, 4) (ram, 0xde31d0, 4), (const, 0x62, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7d065c | 62 |
| expr_125 | ExprNode | (ram, 0xde31d4, 4) (ram, 0xde31d4, 4), (const, 0x62, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7d065c | 63 |
| expr_127 | ExprNode | (ram, 0xde31d8, 4) (ram, 0xde31d8, 4), (const, 0x62, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7d065c | 64 |
| expr_129 | ExprNode | (ram, 0xde31dc, 4) (ram, 0xde31dc, 4), (const, 0x62, 4) | — | — |
| stmt_130 | StmtNode | call | 0x7d0668 | 65 |
| expr_131 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7d0668 | 66 |
| expr_133 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x66, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7d0668 | 67 |
| expr_135 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x66, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7d0668 | 68 |
| expr_137 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x66, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7d0668 | 69 |
| expr_139 | ExprNode | (ram, 0xde31c8, 4) (ram, 0xde31c8, 4), (const, 0x66, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7d0668 | 70 |
| expr_141 | ExprNode | (ram, 0xde31cc, 4) (ram, 0xde31cc, 4), (const, 0x66, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7d0668 | 71 |
| expr_143 | ExprNode | (ram, 0xde31d0, 4) (ram, 0xde31d0, 4), (const, 0x66, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7d0668 | 72 |
| expr_145 | ExprNode | (ram, 0xde31d4, 4) (ram, 0xde31d4, 4), (const, 0x66, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7d0668 | 73 |
| expr_147 | ExprNode | (ram, 0xde31d8, 4) (ram, 0xde31d8, 4), (const, 0x66, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7d0668 | 74 |
| expr_149 | ExprNode | (ram, 0xde31dc, 4) (ram, 0xde31dc, 4), (const, 0x66, 4) | — | — |
| stmt_150 | StmtNode | call | 0x7d0674 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 4) (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7d0674 | 76 |
| expr_153 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7d0674 | 77 |
| expr_155 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x6c, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7d0674 | 78 |
| expr_157 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x6c, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7d0674 | 79 |
| expr_159 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x6c, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7d0674 | 80 |
| expr_161 | ExprNode | (ram, 0xde31c8, 4) (ram, 0xde31c8, 4), (const, 0x6c, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7d0674 | 81 |
| expr_163 | ExprNode | (ram, 0xde31cc, 4) (ram, 0xde31cc, 4), (const, 0x6c, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7d0674 | 82 |
| expr_165 | ExprNode | (ram, 0xde31d0, 4) (ram, 0xde31d0, 4), (const, 0x6c, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7d0674 | 83 |
| expr_167 | ExprNode | (ram, 0xde31d4, 4) (ram, 0xde31d4, 4), (const, 0x6c, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7d0674 | 84 |
| expr_169 | ExprNode | (ram, 0xde31d8, 4) (ram, 0xde31d8, 4), (const, 0x6c, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7d0674 | 85 |
| expr_171 | ExprNode | (ram, 0xde31dc, 4) (ram, 0xde31dc, 4), (const, 0x6c, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7d0674 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (unique, 0x100000b9, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7d067c | 87 |
| expr_175 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8), (const, 0xde1c88, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7d0680 | 88 |
| expr_177 | ExprNode | (register, 0x40a0, 8) (const, 0x2d, 8) | — | — |
| stmt_178 | StmtNode | load | 0x7d0684 | 89 |
| expr_179 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7d0684 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7d0684 | 91 |
| expr_183 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7d0684 | 92 |
| expr_185 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7d0684 | 93 |
| expr_187 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2) | — | — |
| stmt_188 | StmtNode | assignment | 0x7d0684 | 94 |
| expr_189 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x7d0684 | 95 |
| expr_191 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x7d0684 | 96 |
| expr_193 | ExprNode | (ram, 0xde31c8, 4) (ram, 0xde31c8, 4), (ram, 0xde31c8, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7d0684 | 97 |
| expr_195 | ExprNode | (ram, 0xde31cc, 4) (ram, 0xde31cc, 4), (ram, 0xde31cc, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7d0684 | 98 |
| expr_197 | ExprNode | (ram, 0xde31d0, 4) (ram, 0xde31d0, 4), (ram, 0xde31d0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7d0684 | 99 |
| expr_199 | ExprNode | (ram, 0xde31d4, 4) (ram, 0xde31d4, 4), (ram, 0xde31d4, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7d0684 | 100 |
| expr_201 | ExprNode | (ram, 0xde31d8, 4) (ram, 0xde31d8, 4), (ram, 0xde31d8, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7d0684 | 101 |
| expr_203 | ExprNode | (ram, 0xde31dc, 4) (ram, 0xde31dc, 4), (ram, 0xde31dc, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7d0684 | 102 |
| expr_205 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x75, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7d0688 | 103 |
| expr_207 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | branch | 0x7d0688 | 104 |
| expr_209 | ExprNode | None (ram, 0x7d0694, 1), (unique, 0x31500, 1) | — | — |
| stmt_210 | StmtNode | call | 0x7d0690 | 105 |
| expr_211 | ExprNode | None (ram, 0x7d06f0, 8), (register, 0x4098, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7d0690 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x78, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7d0690 | 107 |
| expr_215 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x78, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7d0690 | 108 |
| expr_217 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x78, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7d0690 | 109 |
| expr_219 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x78, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7d0690 | 110 |
| expr_221 | ExprNode | (ram, 0xde31c8, 4) (ram, 0xde31c8, 4), (const, 0x78, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7d0690 | 111 |
| expr_223 | ExprNode | (ram, 0xde31cc, 4) (ram, 0xde31cc, 4), (const, 0x78, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7d0690 | 112 |
| expr_225 | ExprNode | (ram, 0xde31d0, 4) (ram, 0xde31d0, 4), (const, 0x78, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7d0690 | 113 |
| expr_227 | ExprNode | (ram, 0xde31d4, 4) (ram, 0xde31d4, 4), (const, 0x78, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7d0690 | 114 |
| expr_229 | ExprNode | (ram, 0xde31d8, 4) (ram, 0xde31d8, 4), (const, 0x78, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7d0690 | 115 |
| expr_231 | ExprNode | (ram, 0xde31dc, 4) (ram, 0xde31dc, 4), (const, 0x78, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7d0690 | 116 |
| expr_233 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7d0694 | 117 |
| expr_235 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7d0694 | 118 |
| expr_237 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x100000a9, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7d0694 | 119 |
| expr_239 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x7d0694 | 120 |
| expr_241 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2) | — | — |
| stmt_242 | StmtNode | assignment | 0x7d0694 | 121 |
| expr_243 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x7d0694 | 122 |
| expr_245 | ExprNode | (ram, 0xde31c8, 4) (ram, 0xde31c8, 4), (ram, 0xde31c8, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7d0694 | 123 |
| expr_247 | ExprNode | (ram, 0xde31cc, 4) (ram, 0xde31cc, 4), (ram, 0xde31cc, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7d0694 | 124 |
| expr_249 | ExprNode | (ram, 0xde31d0, 4) (ram, 0xde31d0, 4), (ram, 0xde31d0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7d0694 | 125 |
| expr_251 | ExprNode | (ram, 0xde31d4, 4) (ram, 0xde31d4, 4), (ram, 0xde31d4, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7d0694 | 126 |
| expr_253 | ExprNode | (ram, 0xde31d8, 4) (ram, 0xde31d8, 4), (ram, 0xde31d8, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7d0694 | 127 |
| expr_255 | ExprNode | (ram, 0xde31dc, 4) (ram, 0xde31dc, 4), (ram, 0xde31dc, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7d0698 | 128 |
| expr_257 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x78, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7d069c | 129 |
| expr_259 | ExprNode | (unique, 0x31400, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | branch | 0x7d069c | 130 |
| expr_261 | ExprNode | None (ram, 0x7d0684, 1), (unique, 0x31400, 1) | — | — |
| stmt_262 | StmtNode | call | 0x7d06a0 | 131 |
| expr_263 | ExprNode | None (ram, 0x7d0ce0, 8), (register, 0x4000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7d06a0 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x84, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7d06a0 | 133 |
| expr_267 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x84, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7d06a0 | 134 |
| expr_269 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x84, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7d06a0 | 135 |
| expr_271 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x84, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7d06a0 | 136 |
| expr_273 | ExprNode | (ram, 0xde31c8, 4) (ram, 0xde31c8, 4), (const, 0x84, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7d06a0 | 137 |
| expr_275 | ExprNode | (ram, 0xde31cc, 4) (ram, 0xde31cc, 4), (const, 0x84, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7d06a0 | 138 |
| expr_277 | ExprNode | (ram, 0xde31d0, 4) (ram, 0xde31d0, 4), (const, 0x84, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7d06a0 | 139 |
| expr_279 | ExprNode | (ram, 0xde31d4, 4) (ram, 0xde31d4, 4), (const, 0x84, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7d06a0 | 140 |
| expr_281 | ExprNode | (ram, 0xde31d8, 4) (ram, 0xde31d8, 4), (const, 0x84, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7d06a0 | 141 |
| expr_283 | ExprNode | (ram, 0xde31dc, 4) (ram, 0xde31dc, 4), (const, 0x84, 4) | — | — |
| stmt_284 | StmtNode | call | 0x7d06a4 | 142 |
| expr_285 | ExprNode | None (ram, 0x7d0d84, 8), (register, 0x4000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7d06a4 | 143 |
| expr_287 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x86, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7d06a4 | 144 |
| expr_289 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x86, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7d06a4 | 145 |
| expr_291 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x86, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7d06a4 | 146 |
| expr_293 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x86, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7d06a4 | 147 |
| expr_295 | ExprNode | (ram, 0xde31c8, 4) (ram, 0xde31c8, 4), (const, 0x86, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7d06a4 | 148 |
| expr_297 | ExprNode | (ram, 0xde31cc, 4) (ram, 0xde31cc, 4), (const, 0x86, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7d06a4 | 149 |
| expr_299 | ExprNode | (ram, 0xde31d0, 4) (ram, 0xde31d0, 4), (const, 0x86, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7d06a4 | 150 |
| expr_301 | ExprNode | (ram, 0xde31d4, 4) (ram, 0xde31d4, 4), (const, 0x86, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7d06a4 | 151 |
| expr_303 | ExprNode | (ram, 0xde31d8, 4) (ram, 0xde31d8, 4), (const, 0x86, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7d06a4 | 152 |
| expr_305 | ExprNode | (ram, 0xde31dc, 4) (ram, 0xde31dc, 4), (const, 0x86, 4) | — | — |
| stmt_306 | StmtNode | call | 0x7d06a8 | 153 |
| expr_307 | ExprNode | None (ram, 0x7d0e44, 8), (register, 0x4000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7d06a8 | 154 |
| expr_309 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x88, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7d06a8 | 155 |
| expr_311 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x88, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7d06a8 | 156 |
| expr_313 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x88, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7d06a8 | 157 |
| expr_315 | ExprNode | (ram, 0xde31c8, 4) (ram, 0xde31c8, 4), (const, 0x88, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7d06a8 | 158 |
| expr_317 | ExprNode | (ram, 0xde31cc, 4) (ram, 0xde31cc, 4), (const, 0x88, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7d06a8 | 159 |
| expr_319 | ExprNode | (ram, 0xde31d0, 4) (ram, 0xde31d0, 4), (const, 0x88, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7d06a8 | 160 |
| expr_321 | ExprNode | (ram, 0xde31d4, 4) (ram, 0xde31d4, 4), (const, 0x88, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7d06a8 | 161 |
| expr_323 | ExprNode | (ram, 0xde31d8, 4) (ram, 0xde31d8, 4), (const, 0x88, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7d06a8 | 162 |
| expr_325 | ExprNode | (ram, 0xde31dc, 4) (ram, 0xde31dc, 4), (const, 0x88, 4) | — | — |
| stmt_326 | StmtNode | call | 0x7d06b4 | 163 |
| expr_327 | ExprNode | None (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7d06b4 | 164 |
| expr_329 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x8c, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7d06b4 | 165 |
| expr_331 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x8c, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7d06b4 | 166 |
| expr_333 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x8c, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7d06b4 | 167 |
| expr_335 | ExprNode | (ram, 0xde31c8, 4) (ram, 0xde31c8, 4), (const, 0x8c, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7d06b4 | 168 |
| expr_337 | ExprNode | (ram, 0xde31cc, 4) (ram, 0xde31cc, 4), (const, 0x8c, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7d06b4 | 169 |
| expr_339 | ExprNode | (ram, 0xde31d0, 4) (ram, 0xde31d0, 4), (const, 0x8c, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7d06b4 | 170 |
| expr_341 | ExprNode | (ram, 0xde31d4, 4) (ram, 0xde31d4, 4), (const, 0x8c, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7d06b4 | 171 |
| expr_343 | ExprNode | (ram, 0xde31d8, 4) (ram, 0xde31d8, 4), (const, 0x8c, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7d06b4 | 172 |
| expr_345 | ExprNode | (ram, 0xde31dc, 4) (ram, 0xde31dc, 4), (const, 0x8c, 4) | — | — |
| stmt_346 | StmtNode | call | 0x7d06c0 | 173 |
| expr_347 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7d06c0 | 174 |
| expr_349 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x92, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7d06c0 | 175 |
| expr_351 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x92, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7d06c0 | 176 |
| expr_353 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x92, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7d06c0 | 177 |
| expr_355 | ExprNode | (ram, 0xde31c8, 4) (ram, 0xde31c8, 4), (const, 0x92, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7d06c0 | 178 |
| expr_357 | ExprNode | (ram, 0xde31cc, 4) (ram, 0xde31cc, 4), (const, 0x92, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7d06c0 | 179 |
| expr_359 | ExprNode | (ram, 0xde31d0, 4) (ram, 0xde31d0, 4), (const, 0x92, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7d06c0 | 180 |
| expr_361 | ExprNode | (ram, 0xde31d4, 4) (ram, 0xde31d4, 4), (const, 0x92, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7d06c0 | 181 |
| expr_363 | ExprNode | (ram, 0xde31d8, 4) (ram, 0xde31d8, 4), (const, 0x92, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7d06c0 | 182 |
| expr_365 | ExprNode | (ram, 0xde31dc, 4) (ram, 0xde31dc, 4), (const, 0x92, 4) | — | — |
| stmt_366 | StmtNode | call | 0x7d06cc | 183 |
| expr_367 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7d06cc | 184 |
| expr_369 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x96, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7d06cc | 185 |
| expr_371 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x96, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7d06cc | 186 |
| expr_373 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x96, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7d06cc | 187 |
| expr_375 | ExprNode | (ram, 0xde31c8, 4) (ram, 0xde31c8, 4), (const, 0x96, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7d06cc | 188 |
| expr_377 | ExprNode | (ram, 0xde31cc, 4) (ram, 0xde31cc, 4), (const, 0x96, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7d06cc | 189 |
| expr_379 | ExprNode | (ram, 0xde31d0, 4) (ram, 0xde31d0, 4), (const, 0x96, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7d06cc | 190 |
| expr_381 | ExprNode | (ram, 0xde31d4, 4) (ram, 0xde31d4, 4), (const, 0x96, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7d06cc | 191 |
| expr_383 | ExprNode | (ram, 0xde31d8, 4) (ram, 0xde31d8, 4), (const, 0x96, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7d06cc | 192 |
| expr_385 | ExprNode | (ram, 0xde31dc, 4) (ram, 0xde31dc, 4), (const, 0x96, 4) | — | — |
| stmt_386 | StmtNode | call | 0x7d06d8 | 193 |
| expr_387 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7d06d8 | 194 |
| expr_389 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x9c, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7d06d8 | 195 |
| expr_391 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x9c, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7d06d8 | 196 |
| expr_393 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x9c, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7d06d8 | 197 |
| expr_395 | ExprNode | (ram, 0xde31c8, 4) (ram, 0xde31c8, 4), (const, 0x9c, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7d06d8 | 198 |
| expr_397 | ExprNode | (ram, 0xde31cc, 4) (ram, 0xde31cc, 4), (const, 0x9c, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7d06d8 | 199 |
| expr_399 | ExprNode | (ram, 0xde31d0, 4) (ram, 0xde31d0, 4), (const, 0x9c, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7d06d8 | 200 |
| expr_401 | ExprNode | (ram, 0xde31d4, 4) (ram, 0xde31d4, 4), (const, 0x9c, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7d06d8 | 201 |
| expr_403 | ExprNode | (ram, 0xde31d8, 4) (ram, 0xde31d8, 4), (const, 0x9c, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7d06d8 | 202 |
| expr_405 | ExprNode | (ram, 0xde31dc, 4) (ram, 0xde31dc, 4), (const, 0x9c, 4) | — | — |
| stmt_406 | StmtNode | call | 0x7d06ec | 203 |
| expr_407 | ExprNode | None (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | return | 0x7d06ec | 204 |
| expr_409 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7d06ec | 205 |
| expr_411 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0xae, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7d06ec | 206 |
| expr_413 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2) | — | — |
| stmt_414 | StmtNode | assignment | 0x7d06ec | 207 |
| expr_415 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0xae, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7d06ec | 208 |
| expr_417 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2) | — | — |
| stmt_418 | StmtNode | assignment | 0x7d06ec | 209 |
| expr_419 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0xae, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7d06ec | 210 |
| expr_421 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2) | — | — |
| stmt_422 | StmtNode | assignment | 0x7d06ec | 211 |
| expr_423 | ExprNode | (ram, 0xde31c8, 4) (ram, 0xde31c8, 4), (const, 0xae, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7d06ec | 212 |
| expr_425 | ExprNode | (ram, 0xde31c8, 4) (ram, 0xde31c8, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7d06ec | 213 |
| expr_427 | ExprNode | (ram, 0xde31cc, 4) (ram, 0xde31cc, 4), (const, 0xae, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7d06ec | 214 |
| expr_429 | ExprNode | (ram, 0xde31cc, 4) (ram, 0xde31cc, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7d06ec | 215 |
| expr_431 | ExprNode | (ram, 0xde31d0, 4) (ram, 0xde31d0, 4), (const, 0xae, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7d06ec | 216 |
| expr_433 | ExprNode | (ram, 0xde31d0, 4) (ram, 0xde31d0, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7d06ec | 217 |
| expr_435 | ExprNode | (ram, 0xde31d4, 4) (ram, 0xde31d4, 4), (const, 0xae, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7d06ec | 218 |
| expr_437 | ExprNode | (ram, 0xde31d4, 4) (ram, 0xde31d4, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7d06ec | 219 |
| expr_439 | ExprNode | (ram, 0xde31d8, 4) (ram, 0xde31d8, 4), (const, 0xae, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7d06ec | 220 |
| expr_441 | ExprNode | (ram, 0xde31d8, 4) (ram, 0xde31d8, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7d06ec | 221 |
| expr_443 | ExprNode | (ram, 0xde31dc, 4) (ram, 0xde31dc, 4), (const, 0xae, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7d06ec | 222 |
| expr_445 | ExprNode | (ram, 0xde31dc, 4) (ram, 0xde31dc, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d05c0 | (ram, 0xde31d4, 4) = copy((const, 0x400, 4)) | (ram, 0xde31d4, 4) | (const, 0x400, 4) | inferred |
| 1 | 0x7d05d0 | (ram, 0xde31d0, 4) = copy((const, 0x800, 4)) | (ram, 0xde31d0, 4) | (const, 0x800, 4) | inferred |
| 2 | 0x7d05e0 | (ram, 0xde31dc, 4) = copy((const, 0x600, 4)) | (ram, 0xde31dc, 4) | (const, 0x600, 4) | inferred |
| 3 | 0x7d05f4 | (ram, 0xde31cc, 4) = copy((const, 0x0, 4)) | (ram, 0xde31cc, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x7d0600 | (ram, 0xde31c8, 4) = copy((const, 0x0, 4)) | (ram, 0xde31c8, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x7d0608 | (ram, 0xde31d8, 4) = copy((const, 0xc00, 4)) | (ram, 0xde31d8, 4) | (const, 0xc00, 4) | inferred |
| 6 | 0x7d060c | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | inferred |
| 7 | 0x7d060c | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x3e, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x3e, 4) | inferred |
| 8 | 0x7d060c | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x3e, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x3e, 4) | inferred |
| 9 | 0x7d060c | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x3e, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x3e, 4) | inferred |
| 10 | 0x7d060c | (ram, 0xde31c8, 4) = indirect((ram, 0xde31c8, 4), (const, 0x3e, 4)) | (ram, 0xde31c8, 4) | (ram, 0xde31c8, 4), (const, 0x3e, 4) | inferred |
| 11 | 0x7d060c | (ram, 0xde31cc, 4) = indirect((ram, 0xde31cc, 4), (const, 0x3e, 4)) | (ram, 0xde31cc, 4) | (ram, 0xde31cc, 4), (const, 0x3e, 4) | inferred |
| 12 | 0x7d060c | (ram, 0xde31d0, 4) = indirect((ram, 0xde31d0, 4), (const, 0x3e, 4)) | (ram, 0xde31d0, 4) | (ram, 0xde31d0, 4), (const, 0x3e, 4) | inferred |
| 13 | 0x7d060c | (ram, 0xde31d4, 4) = indirect((ram, 0xde31d4, 4), (const, 0x3e, 4)) | (ram, 0xde31d4, 4) | (ram, 0xde31d4, 4), (const, 0x3e, 4) | inferred |
| 14 | 0x7d060c | (ram, 0xde31d8, 4) = indirect((ram, 0xde31d8, 4), (const, 0x3e, 4)) | (ram, 0xde31d8, 4) | (ram, 0xde31d8, 4), (const, 0x3e, 4) | inferred |
| 15 | 0x7d060c | (ram, 0xde31dc, 4) = indirect((ram, 0xde31dc, 4), (const, 0x3e, 4)) | (ram, 0xde31dc, 4) | (ram, 0xde31dc, 4), (const, 0x3e, 4) | inferred |
| 16 | 0x7d0618 | (ram, 0x321f40, 8)((const, 0x9, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8) | inferred |
| 17 | 0x7d0618 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x42, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x42, 4) | inferred |
| 18 | 0x7d0618 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x42, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x42, 4) | inferred |
| 19 | 0x7d0618 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x42, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x42, 4) | inferred |
| 20 | 0x7d0618 | (ram, 0xde31c8, 4) = indirect((ram, 0xde31c8, 4), (const, 0x42, 4)) | (ram, 0xde31c8, 4) | (ram, 0xde31c8, 4), (const, 0x42, 4) | inferred |
| 21 | 0x7d0618 | (ram, 0xde31cc, 4) = indirect((ram, 0xde31cc, 4), (const, 0x42, 4)) | (ram, 0xde31cc, 4) | (ram, 0xde31cc, 4), (const, 0x42, 4) | inferred |
| 22 | 0x7d0618 | (ram, 0xde31d0, 4) = indirect((ram, 0xde31d0, 4), (const, 0x42, 4)) | (ram, 0xde31d0, 4) | (ram, 0xde31d0, 4), (const, 0x42, 4) | inferred |
| 23 | 0x7d0618 | (ram, 0xde31d4, 4) = indirect((ram, 0xde31d4, 4), (const, 0x42, 4)) | (ram, 0xde31d4, 4) | (ram, 0xde31d4, 4), (const, 0x42, 4) | inferred |
| 24 | 0x7d0618 | (ram, 0xde31d8, 4) = indirect((ram, 0xde31d8, 4), (const, 0x42, 4)) | (ram, 0xde31d8, 4) | (ram, 0xde31d8, 4), (const, 0x42, 4) | inferred |
| 25 | 0x7d0618 | (ram, 0xde31dc, 4) = indirect((ram, 0xde31dc, 4), (const, 0x42, 4)) | (ram, 0xde31dc, 4) | (ram, 0xde31dc, 4), (const, 0x42, 4) | inferred |
| 26 | 0x7d0624 | (ram, 0x321f40, 8)((const, 0xe, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x1, 8) | inferred |
| 27 | 0x7d0624 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x48, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x48, 4) | inferred |
| 28 | 0x7d0624 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x48, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x48, 4) | inferred |
| 29 | 0x7d0624 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x48, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x48, 4) | inferred |
| 30 | 0x7d0624 | (ram, 0xde31c8, 4) = indirect((ram, 0xde31c8, 4), (const, 0x48, 4)) | (ram, 0xde31c8, 4) | (ram, 0xde31c8, 4), (const, 0x48, 4) | inferred |
| 31 | 0x7d0624 | (ram, 0xde31cc, 4) = indirect((ram, 0xde31cc, 4), (const, 0x48, 4)) | (ram, 0xde31cc, 4) | (ram, 0xde31cc, 4), (const, 0x48, 4) | inferred |
| 32 | 0x7d0624 | (ram, 0xde31d0, 4) = indirect((ram, 0xde31d0, 4), (const, 0x48, 4)) | (ram, 0xde31d0, 4) | (ram, 0xde31d0, 4), (const, 0x48, 4) | inferred |
| 33 | 0x7d0624 | (ram, 0xde31d4, 4) = indirect((ram, 0xde31d4, 4), (const, 0x48, 4)) | (ram, 0xde31d4, 4) | (ram, 0xde31d4, 4), (const, 0x48, 4) | inferred |
| 34 | 0x7d0624 | (ram, 0xde31d8, 4) = indirect((ram, 0xde31d8, 4), (const, 0x48, 4)) | (ram, 0xde31d8, 4) | (ram, 0xde31d8, 4), (const, 0x48, 4) | inferred |
| 35 | 0x7d0624 | (ram, 0xde31dc, 4) = indirect((ram, 0xde31dc, 4), (const, 0x48, 4)) | (ram, 0xde31dc, 4) | (ram, 0xde31dc, 4), (const, 0x48, 4) | inferred |
| 36 | 0x7d0634 | (register, 0x4048, 8) = int_zext((ram, 0xcd75f2, 2)) | (register, 0x4048, 8) | (ram, 0xcd75f2, 2) | inferred |
| 37 | 0x7d0638 | (register, 0x4050, 8) = int_zext((ram, 0xcd75f4, 2)) | (register, 0x4050, 8) | (ram, 0xcd75f4, 2) | inferred |
| 38 | 0x7d063c | (register, 0x4040, 8) = int_zext((ram, 0xcd75f6, 2)) | (register, 0x4040, 8) | (ram, 0xcd75f6, 2) | inferred |
| 39 | 0x7d0640 | (register, 0x4048, 8) = int_left((register, 0x4048, 8), (const, 0x10, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 40 | 0x7d0644 | (unique, 0x8800, 8) = int_left((register, 0x4050, 8), (const, 0x8, 4)) | (unique, 0x8800, 8) | (register, 0x4050, 8), (const, 0x8, 4) | inferred |
| 41 | 0x7d0644 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (unique, 0x8800, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x8800, 8) | inferred |
| 42 | 0x7d0648 | (register, 0x4040, 8) = int_or((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 43 | 0x7d064c | (unique, 0x100000b1, 8) = int_or((register, 0x4040, 8), (const, 0xff000000, 8)) | (unique, 0x100000b1, 8) | (register, 0x4040, 8), (const, 0xff000000, 8) | inferred |
| 44 | 0x7d064c | (register, 0x4008, 8) = cast((unique, 0x100000b1, 8)) | (register, 0x4008, 8) | (unique, 0x100000b1, 8) | inferred |
| 45 | 0x7d0650 | (ram, 0x321f40, 8)((const, 0xf, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0xf, 4), (register, 0x4008, 8) | inferred |
| 46 | 0x7d0650 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x5e, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x5e, 4) | inferred |
| 47 | 0x7d0650 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x5e, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x5e, 4) | inferred |
| 48 | 0x7d0650 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x5e, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x5e, 4) | inferred |
| 49 | 0x7d0650 | (ram, 0xde31c8, 4) = indirect((ram, 0xde31c8, 4), (const, 0x5e, 4)) | (ram, 0xde31c8, 4) | (ram, 0xde31c8, 4), (const, 0x5e, 4) | inferred |
| 50 | 0x7d0650 | (ram, 0xde31cc, 4) = indirect((ram, 0xde31cc, 4), (const, 0x5e, 4)) | (ram, 0xde31cc, 4) | (ram, 0xde31cc, 4), (const, 0x5e, 4) | inferred |
| 51 | 0x7d0650 | (ram, 0xde31d0, 4) = indirect((ram, 0xde31d0, 4), (const, 0x5e, 4)) | (ram, 0xde31d0, 4) | (ram, 0xde31d0, 4), (const, 0x5e, 4) | inferred |
| 52 | 0x7d0650 | (ram, 0xde31d4, 4) = indirect((ram, 0xde31d4, 4), (const, 0x5e, 4)) | (ram, 0xde31d4, 4) | (ram, 0xde31d4, 4), (const, 0x5e, 4) | inferred |
| 53 | 0x7d0650 | (ram, 0xde31d8, 4) = indirect((ram, 0xde31d8, 4), (const, 0x5e, 4)) | (ram, 0xde31d8, 4) | (ram, 0xde31d8, 4), (const, 0x5e, 4) | inferred |
| 54 | 0x7d0650 | (ram, 0xde31dc, 4) = indirect((ram, 0xde31dc, 4), (const, 0x5e, 4)) | (ram, 0xde31dc, 4) | (ram, 0xde31dc, 4), (const, 0x5e, 4) | inferred |
| 55 | 0x7d065c | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x2, 8) | inferred |
| 56 | 0x7d065c | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x62, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x62, 4) | inferred |
| 57 | 0x7d065c | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x62, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x62, 4) | inferred |
| 58 | 0x7d065c | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x62, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x62, 4) | inferred |
| 59 | 0x7d065c | (ram, 0xde31c8, 4) = indirect((ram, 0xde31c8, 4), (const, 0x62, 4)) | (ram, 0xde31c8, 4) | (ram, 0xde31c8, 4), (const, 0x62, 4) | inferred |
| 60 | 0x7d065c | (ram, 0xde31cc, 4) = indirect((ram, 0xde31cc, 4), (const, 0x62, 4)) | (ram, 0xde31cc, 4) | (ram, 0xde31cc, 4), (const, 0x62, 4) | inferred |
| 61 | 0x7d065c | (ram, 0xde31d0, 4) = indirect((ram, 0xde31d0, 4), (const, 0x62, 4)) | (ram, 0xde31d0, 4) | (ram, 0xde31d0, 4), (const, 0x62, 4) | inferred |
| 62 | 0x7d065c | (ram, 0xde31d4, 4) = indirect((ram, 0xde31d4, 4), (const, 0x62, 4)) | (ram, 0xde31d4, 4) | (ram, 0xde31d4, 4), (const, 0x62, 4) | inferred |
| 63 | 0x7d065c | (ram, 0xde31d8, 4) = indirect((ram, 0xde31d8, 4), (const, 0x62, 4)) | (ram, 0xde31d8, 4) | (ram, 0xde31d8, 4), (const, 0x62, 4) | inferred |
| 64 | 0x7d065c | (ram, 0xde31dc, 4) = indirect((ram, 0xde31dc, 4), (const, 0x62, 4)) | (ram, 0xde31dc, 4) | (ram, 0xde31dc, 4), (const, 0x62, 4) | inferred |
| 65 | 0x7d0668 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8) | inferred |
| 66 | 0x7d0668 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x66, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x66, 4) | inferred |
| 67 | 0x7d0668 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x66, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x66, 4) | inferred |
| 68 | 0x7d0668 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x66, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x66, 4) | inferred |
| 69 | 0x7d0668 | (ram, 0xde31c8, 4) = indirect((ram, 0xde31c8, 4), (const, 0x66, 4)) | (ram, 0xde31c8, 4) | (ram, 0xde31c8, 4), (const, 0x66, 4) | inferred |
| 70 | 0x7d0668 | (ram, 0xde31cc, 4) = indirect((ram, 0xde31cc, 4), (const, 0x66, 4)) | (ram, 0xde31cc, 4) | (ram, 0xde31cc, 4), (const, 0x66, 4) | inferred |
| 71 | 0x7d0668 | (ram, 0xde31d0, 4) = indirect((ram, 0xde31d0, 4), (const, 0x66, 4)) | (ram, 0xde31d0, 4) | (ram, 0xde31d0, 4), (const, 0x66, 4) | inferred |
| 72 | 0x7d0668 | (ram, 0xde31d4, 4) = indirect((ram, 0xde31d4, 4), (const, 0x66, 4)) | (ram, 0xde31d4, 4) | (ram, 0xde31d4, 4), (const, 0x66, 4) | inferred |
| 73 | 0x7d0668 | (ram, 0xde31d8, 4) = indirect((ram, 0xde31d8, 4), (const, 0x66, 4)) | (ram, 0xde31d8, 4) | (ram, 0xde31d8, 4), (const, 0x66, 4) | inferred |
| 74 | 0x7d0668 | (ram, 0xde31dc, 4) = indirect((ram, 0xde31dc, 4), (const, 0x66, 4)) | (ram, 0xde31dc, 4) | (ram, 0xde31dc, 4), (const, 0x66, 4) | inferred |
| 75 | 0x7d0674 | (register, 0x4000, 4) = (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x1, 8)) | (register, 0x4000, 4) | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | inferred |
| 76 | 0x7d0674 | (unique, 0x100000b9, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100000b9, 8) | (register, 0x4000, 4) | inferred |
| 77 | 0x7d0674 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x6c, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x6c, 4) | inferred |
| 78 | 0x7d0674 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x6c, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x6c, 4) | inferred |
| 79 | 0x7d0674 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x6c, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x6c, 4) | inferred |
| 80 | 0x7d0674 | (ram, 0xde31c8, 4) = indirect((ram, 0xde31c8, 4), (const, 0x6c, 4)) | (ram, 0xde31c8, 4) | (ram, 0xde31c8, 4), (const, 0x6c, 4) | inferred |
| 81 | 0x7d0674 | (ram, 0xde31cc, 4) = indirect((ram, 0xde31cc, 4), (const, 0x6c, 4)) | (ram, 0xde31cc, 4) | (ram, 0xde31cc, 4), (const, 0x6c, 4) | inferred |
| 82 | 0x7d0674 | (ram, 0xde31d0, 4) = indirect((ram, 0xde31d0, 4), (const, 0x6c, 4)) | (ram, 0xde31d0, 4) | (ram, 0xde31d0, 4), (const, 0x6c, 4) | inferred |
| 83 | 0x7d0674 | (ram, 0xde31d4, 4) = indirect((ram, 0xde31d4, 4), (const, 0x6c, 4)) | (ram, 0xde31d4, 4) | (ram, 0xde31d4, 4), (const, 0x6c, 4) | inferred |
| 84 | 0x7d0674 | (ram, 0xde31d8, 4) = indirect((ram, 0xde31d8, 4), (const, 0x6c, 4)) | (ram, 0xde31d8, 4) | (ram, 0xde31d8, 4), (const, 0x6c, 4) | inferred |
| 85 | 0x7d0674 | (ram, 0xde31dc, 4) = indirect((ram, 0xde31dc, 4), (const, 0x6c, 4)) | (ram, 0xde31dc, 4) | (ram, 0xde31dc, 4), (const, 0x6c, 4) | inferred |
| 86 | 0x7d0674 | (register, 0x4000, 8) = cast((unique, 0x100000b9, 8)) | (register, 0x4000, 8) | (unique, 0x100000b9, 8) | inferred |
| 87 | 0x7d067c | (register, 0x4098, 8) = ptrsub((const, 0x0, 8), (const, 0xde1c88, 8)) | (register, 0x4098, 8) | (const, 0x0, 8), (const, 0xde1c88, 8) | inferred |
| 88 | 0x7d0680 | (register, 0x40a0, 8) = copy((const, 0x2d, 8)) | (register, 0x40a0, 8) | (const, 0x2d, 8) | inferred |
| 89 | 0x7d0684 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 90 | 0x7d0684 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 91 | 0x7d0684 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 92 | 0x7d0684 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 93 | 0x7d0684 | (ram, 0xcd75f2, 2) = phi((ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2) | inferred |
| 94 | 0x7d0684 | (ram, 0xcd75f4, 2) = phi((ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2) | inferred |
| 95 | 0x7d0684 | (ram, 0xcd75f6, 2) = phi((ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2) | inferred |
| 96 | 0x7d0684 | (ram, 0xde31c8, 4) = phi((ram, 0xde31c8, 4), (ram, 0xde31c8, 4)) | (ram, 0xde31c8, 4) | (ram, 0xde31c8, 4), (ram, 0xde31c8, 4) | inferred |
| 97 | 0x7d0684 | (ram, 0xde31cc, 4) = phi((ram, 0xde31cc, 4), (ram, 0xde31cc, 4)) | (ram, 0xde31cc, 4) | (ram, 0xde31cc, 4), (ram, 0xde31cc, 4) | inferred |
| 98 | 0x7d0684 | (ram, 0xde31d0, 4) = phi((ram, 0xde31d0, 4), (ram, 0xde31d0, 4)) | (ram, 0xde31d0, 4) | (ram, 0xde31d0, 4), (ram, 0xde31d0, 4) | inferred |
| 99 | 0x7d0684 | (ram, 0xde31d4, 4) = phi((ram, 0xde31d4, 4), (ram, 0xde31d4, 4)) | (ram, 0xde31d4, 4) | (ram, 0xde31d4, 4), (ram, 0xde31d4, 4) | inferred |
| 100 | 0x7d0684 | (ram, 0xde31d8, 4) = phi((ram, 0xde31d8, 4), (ram, 0xde31d8, 4)) | (ram, 0xde31d8, 4) | (ram, 0xde31d8, 4), (ram, 0xde31d8, 4) | inferred |
| 101 | 0x7d0684 | (ram, 0xde31dc, 4) = phi((ram, 0xde31dc, 4), (ram, 0xde31dc, 4)) | (ram, 0xde31dc, 4) | (ram, 0xde31dc, 4), (ram, 0xde31dc, 4) | inferred |
| 102 | 0x7d0684 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x75, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x75, 8) | inferred |
| 103 | 0x7d0688 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 104 | 0x7d0688 | if ((unique, 0x31500, 1)) goto (ram, 0x7d0694, 1) |  | (ram, 0x7d0694, 1), (unique, 0x31500, 1) | inferred |
| 105 | 0x7d0690 | (ram, 0x7d06f0, 8)((register, 0x4098, 8)) |  | (ram, 0x7d06f0, 8), (register, 0x4098, 8) | inferred |
| 106 | 0x7d0690 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x78, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x78, 4) | inferred |
| 107 | 0x7d0690 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x78, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x78, 4) | inferred |
| 108 | 0x7d0690 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x78, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x78, 4) | inferred |
| 109 | 0x7d0690 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x78, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x78, 4) | inferred |
| 110 | 0x7d0690 | (ram, 0xde31c8, 4) = indirect((ram, 0xde31c8, 4), (const, 0x78, 4)) | (ram, 0xde31c8, 4) | (ram, 0xde31c8, 4), (const, 0x78, 4) | inferred |
| 111 | 0x7d0690 | (ram, 0xde31cc, 4) = indirect((ram, 0xde31cc, 4), (const, 0x78, 4)) | (ram, 0xde31cc, 4) | (ram, 0xde31cc, 4), (const, 0x78, 4) | inferred |
| 112 | 0x7d0690 | (ram, 0xde31d0, 4) = indirect((ram, 0xde31d0, 4), (const, 0x78, 4)) | (ram, 0xde31d0, 4) | (ram, 0xde31d0, 4), (const, 0x78, 4) | inferred |
| 113 | 0x7d0690 | (ram, 0xde31d4, 4) = indirect((ram, 0xde31d4, 4), (const, 0x78, 4)) | (ram, 0xde31d4, 4) | (ram, 0xde31d4, 4), (const, 0x78, 4) | inferred |
| 114 | 0x7d0690 | (ram, 0xde31d8, 4) = indirect((ram, 0xde31d8, 4), (const, 0x78, 4)) | (ram, 0xde31d8, 4) | (ram, 0xde31d8, 4), (const, 0x78, 4) | inferred |
| 115 | 0x7d0690 | (ram, 0xde31dc, 4) = indirect((ram, 0xde31dc, 4), (const, 0x78, 4)) | (ram, 0xde31dc, 4) | (ram, 0xde31dc, 4), (const, 0x78, 4) | inferred |
| 116 | 0x7d0690 | (unique, 0x100000a9, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8) | inferred |
| 117 | 0x7d0694 | (register, 0x40a0, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8) | exact |
| 118 | 0x7d0694 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x100000a9, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x100000a9, 8) | inferred |
| 119 | 0x7d0694 | (ram, 0xcd75f2, 2) = phi((ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2) | inferred |
| 120 | 0x7d0694 | (ram, 0xcd75f4, 2) = phi((ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2) | inferred |
| 121 | 0x7d0694 | (ram, 0xcd75f6, 2) = phi((ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2) | inferred |
| 122 | 0x7d0694 | (ram, 0xde31c8, 4) = phi((ram, 0xde31c8, 4), (ram, 0xde31c8, 4)) | (ram, 0xde31c8, 4) | (ram, 0xde31c8, 4), (ram, 0xde31c8, 4) | inferred |
| 123 | 0x7d0694 | (ram, 0xde31cc, 4) = phi((ram, 0xde31cc, 4), (ram, 0xde31cc, 4)) | (ram, 0xde31cc, 4) | (ram, 0xde31cc, 4), (ram, 0xde31cc, 4) | inferred |
| 124 | 0x7d0694 | (ram, 0xde31d0, 4) = phi((ram, 0xde31d0, 4), (ram, 0xde31d0, 4)) | (ram, 0xde31d0, 4) | (ram, 0xde31d0, 4), (ram, 0xde31d0, 4) | inferred |
| 125 | 0x7d0694 | (ram, 0xde31d4, 4) = phi((ram, 0xde31d4, 4), (ram, 0xde31d4, 4)) | (ram, 0xde31d4, 4) | (ram, 0xde31d4, 4), (ram, 0xde31d4, 4) | inferred |
| 126 | 0x7d0694 | (ram, 0xde31d8, 4) = phi((ram, 0xde31d8, 4), (ram, 0xde31d8, 4)) | (ram, 0xde31d8, 4) | (ram, 0xde31d8, 4), (ram, 0xde31d8, 4) | inferred |
| 127 | 0x7d0694 | (ram, 0xde31dc, 4) = phi((ram, 0xde31dc, 4), (ram, 0xde31dc, 4)) | (ram, 0xde31dc, 4) | (ram, 0xde31dc, 4), (ram, 0xde31dc, 4) | inferred |
| 128 | 0x7d0698 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x78, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x78, 8) | inferred |
| 129 | 0x7d069c | (unique, 0x31400, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 130 | 0x7d069c | if ((unique, 0x31400, 1)) goto (ram, 0x7d0684, 1) |  | (ram, 0x7d0684, 1), (unique, 0x31400, 1) | inferred |
| 131 | 0x7d06a0 | (ram, 0x7d0ce0, 8)((register, 0x4000, 8)) |  | (ram, 0x7d0ce0, 8), (register, 0x4000, 8) | inferred |
| 132 | 0x7d06a0 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x84, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x84, 4) | inferred |
| 133 | 0x7d06a0 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x84, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x84, 4) | inferred |
| 134 | 0x7d06a0 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x84, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x84, 4) | inferred |
| 135 | 0x7d06a0 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x84, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x84, 4) | inferred |
| 136 | 0x7d06a0 | (ram, 0xde31c8, 4) = indirect((ram, 0xde31c8, 4), (const, 0x84, 4)) | (ram, 0xde31c8, 4) | (ram, 0xde31c8, 4), (const, 0x84, 4) | inferred |
| 137 | 0x7d06a0 | (ram, 0xde31cc, 4) = indirect((ram, 0xde31cc, 4), (const, 0x84, 4)) | (ram, 0xde31cc, 4) | (ram, 0xde31cc, 4), (const, 0x84, 4) | inferred |
| 138 | 0x7d06a0 | (ram, 0xde31d0, 4) = indirect((ram, 0xde31d0, 4), (const, 0x84, 4)) | (ram, 0xde31d0, 4) | (ram, 0xde31d0, 4), (const, 0x84, 4) | inferred |
| 139 | 0x7d06a0 | (ram, 0xde31d4, 4) = indirect((ram, 0xde31d4, 4), (const, 0x84, 4)) | (ram, 0xde31d4, 4) | (ram, 0xde31d4, 4), (const, 0x84, 4) | inferred |
| 140 | 0x7d06a0 | (ram, 0xde31d8, 4) = indirect((ram, 0xde31d8, 4), (const, 0x84, 4)) | (ram, 0xde31d8, 4) | (ram, 0xde31d8, 4), (const, 0x84, 4) | inferred |
| 141 | 0x7d06a0 | (ram, 0xde31dc, 4) = indirect((ram, 0xde31dc, 4), (const, 0x84, 4)) | (ram, 0xde31dc, 4) | (ram, 0xde31dc, 4), (const, 0x84, 4) | inferred |
| 142 | 0x7d06a4 | (ram, 0x7d0d84, 8)((register, 0x4000, 8)) |  | (ram, 0x7d0d84, 8), (register, 0x4000, 8) | inferred |
| 143 | 0x7d06a4 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x86, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x86, 4) | inferred |
| 144 | 0x7d06a4 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x86, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x86, 4) | inferred |
| 145 | 0x7d06a4 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x86, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x86, 4) | inferred |
| 146 | 0x7d06a4 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x86, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x86, 4) | inferred |
| 147 | 0x7d06a4 | (ram, 0xde31c8, 4) = indirect((ram, 0xde31c8, 4), (const, 0x86, 4)) | (ram, 0xde31c8, 4) | (ram, 0xde31c8, 4), (const, 0x86, 4) | inferred |
| 148 | 0x7d06a4 | (ram, 0xde31cc, 4) = indirect((ram, 0xde31cc, 4), (const, 0x86, 4)) | (ram, 0xde31cc, 4) | (ram, 0xde31cc, 4), (const, 0x86, 4) | inferred |
| 149 | 0x7d06a4 | (ram, 0xde31d0, 4) = indirect((ram, 0xde31d0, 4), (const, 0x86, 4)) | (ram, 0xde31d0, 4) | (ram, 0xde31d0, 4), (const, 0x86, 4) | inferred |
| 150 | 0x7d06a4 | (ram, 0xde31d4, 4) = indirect((ram, 0xde31d4, 4), (const, 0x86, 4)) | (ram, 0xde31d4, 4) | (ram, 0xde31d4, 4), (const, 0x86, 4) | inferred |
| 151 | 0x7d06a4 | (ram, 0xde31d8, 4) = indirect((ram, 0xde31d8, 4), (const, 0x86, 4)) | (ram, 0xde31d8, 4) | (ram, 0xde31d8, 4), (const, 0x86, 4) | inferred |
| 152 | 0x7d06a4 | (ram, 0xde31dc, 4) = indirect((ram, 0xde31dc, 4), (const, 0x86, 4)) | (ram, 0xde31dc, 4) | (ram, 0xde31dc, 4), (const, 0x86, 4) | inferred |
| 153 | 0x7d06a8 | (ram, 0x7d0e44, 8)((register, 0x4000, 8)) |  | (ram, 0x7d0e44, 8), (register, 0x4000, 8) | inferred |
| 154 | 0x7d06a8 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x88, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x88, 4) | inferred |
| 155 | 0x7d06a8 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x88, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x88, 4) | inferred |
| 156 | 0x7d06a8 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x88, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x88, 4) | inferred |
| 157 | 0x7d06a8 | (ram, 0xde31c8, 4) = indirect((ram, 0xde31c8, 4), (const, 0x88, 4)) | (ram, 0xde31c8, 4) | (ram, 0xde31c8, 4), (const, 0x88, 4) | inferred |
| 158 | 0x7d06a8 | (ram, 0xde31cc, 4) = indirect((ram, 0xde31cc, 4), (const, 0x88, 4)) | (ram, 0xde31cc, 4) | (ram, 0xde31cc, 4), (const, 0x88, 4) | inferred |
| 159 | 0x7d06a8 | (ram, 0xde31d0, 4) = indirect((ram, 0xde31d0, 4), (const, 0x88, 4)) | (ram, 0xde31d0, 4) | (ram, 0xde31d0, 4), (const, 0x88, 4) | inferred |
| 160 | 0x7d06a8 | (ram, 0xde31d4, 4) = indirect((ram, 0xde31d4, 4), (const, 0x88, 4)) | (ram, 0xde31d4, 4) | (ram, 0xde31d4, 4), (const, 0x88, 4) | inferred |
| 161 | 0x7d06a8 | (ram, 0xde31d8, 4) = indirect((ram, 0xde31d8, 4), (const, 0x88, 4)) | (ram, 0xde31d8, 4) | (ram, 0xde31d8, 4), (const, 0x88, 4) | inferred |
| 162 | 0x7d06a8 | (ram, 0xde31dc, 4) = indirect((ram, 0xde31dc, 4), (const, 0x88, 4)) | (ram, 0xde31dc, 4) | (ram, 0xde31dc, 4), (const, 0x88, 4) | inferred |
| 163 | 0x7d06b4 | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8) | inferred |
| 164 | 0x7d06b4 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x8c, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x8c, 4) | inferred |
| 165 | 0x7d06b4 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x8c, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x8c, 4) | inferred |
| 166 | 0x7d06b4 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x8c, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x8c, 4) | inferred |
| 167 | 0x7d06b4 | (ram, 0xde31c8, 4) = indirect((ram, 0xde31c8, 4), (const, 0x8c, 4)) | (ram, 0xde31c8, 4) | (ram, 0xde31c8, 4), (const, 0x8c, 4) | inferred |
| 168 | 0x7d06b4 | (ram, 0xde31cc, 4) = indirect((ram, 0xde31cc, 4), (const, 0x8c, 4)) | (ram, 0xde31cc, 4) | (ram, 0xde31cc, 4), (const, 0x8c, 4) | inferred |
| 169 | 0x7d06b4 | (ram, 0xde31d0, 4) = indirect((ram, 0xde31d0, 4), (const, 0x8c, 4)) | (ram, 0xde31d0, 4) | (ram, 0xde31d0, 4), (const, 0x8c, 4) | inferred |
| 170 | 0x7d06b4 | (ram, 0xde31d4, 4) = indirect((ram, 0xde31d4, 4), (const, 0x8c, 4)) | (ram, 0xde31d4, 4) | (ram, 0xde31d4, 4), (const, 0x8c, 4) | inferred |
| 171 | 0x7d06b4 | (ram, 0xde31d8, 4) = indirect((ram, 0xde31d8, 4), (const, 0x8c, 4)) | (ram, 0xde31d8, 4) | (ram, 0xde31d8, 4), (const, 0x8c, 4) | inferred |
| 172 | 0x7d06b4 | (ram, 0xde31dc, 4) = indirect((ram, 0xde31dc, 4), (const, 0x8c, 4)) | (ram, 0xde31dc, 4) | (ram, 0xde31dc, 4), (const, 0x8c, 4) | inferred |
| 173 | 0x7d06c0 | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | inferred |
| 174 | 0x7d06c0 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x92, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x92, 4) | inferred |
| 175 | 0x7d06c0 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x92, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x92, 4) | inferred |
| 176 | 0x7d06c0 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x92, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x92, 4) | inferred |
| 177 | 0x7d06c0 | (ram, 0xde31c8, 4) = indirect((ram, 0xde31c8, 4), (const, 0x92, 4)) | (ram, 0xde31c8, 4) | (ram, 0xde31c8, 4), (const, 0x92, 4) | inferred |
| 178 | 0x7d06c0 | (ram, 0xde31cc, 4) = indirect((ram, 0xde31cc, 4), (const, 0x92, 4)) | (ram, 0xde31cc, 4) | (ram, 0xde31cc, 4), (const, 0x92, 4) | inferred |
| 179 | 0x7d06c0 | (ram, 0xde31d0, 4) = indirect((ram, 0xde31d0, 4), (const, 0x92, 4)) | (ram, 0xde31d0, 4) | (ram, 0xde31d0, 4), (const, 0x92, 4) | inferred |
| 180 | 0x7d06c0 | (ram, 0xde31d4, 4) = indirect((ram, 0xde31d4, 4), (const, 0x92, 4)) | (ram, 0xde31d4, 4) | (ram, 0xde31d4, 4), (const, 0x92, 4) | inferred |
| 181 | 0x7d06c0 | (ram, 0xde31d8, 4) = indirect((ram, 0xde31d8, 4), (const, 0x92, 4)) | (ram, 0xde31d8, 4) | (ram, 0xde31d8, 4), (const, 0x92, 4) | inferred |
| 182 | 0x7d06c0 | (ram, 0xde31dc, 4) = indirect((ram, 0xde31dc, 4), (const, 0x92, 4)) | (ram, 0xde31dc, 4) | (ram, 0xde31dc, 4), (const, 0x92, 4) | inferred |
| 183 | 0x7d06cc | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | inferred |
| 184 | 0x7d06cc | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x96, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x96, 4) | inferred |
| 185 | 0x7d06cc | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x96, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x96, 4) | inferred |
| 186 | 0x7d06cc | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x96, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x96, 4) | inferred |
| 187 | 0x7d06cc | (ram, 0xde31c8, 4) = indirect((ram, 0xde31c8, 4), (const, 0x96, 4)) | (ram, 0xde31c8, 4) | (ram, 0xde31c8, 4), (const, 0x96, 4) | inferred |
| 188 | 0x7d06cc | (ram, 0xde31cc, 4) = indirect((ram, 0xde31cc, 4), (const, 0x96, 4)) | (ram, 0xde31cc, 4) | (ram, 0xde31cc, 4), (const, 0x96, 4) | inferred |
| 189 | 0x7d06cc | (ram, 0xde31d0, 4) = indirect((ram, 0xde31d0, 4), (const, 0x96, 4)) | (ram, 0xde31d0, 4) | (ram, 0xde31d0, 4), (const, 0x96, 4) | inferred |
| 190 | 0x7d06cc | (ram, 0xde31d4, 4) = indirect((ram, 0xde31d4, 4), (const, 0x96, 4)) | (ram, 0xde31d4, 4) | (ram, 0xde31d4, 4), (const, 0x96, 4) | inferred |
| 191 | 0x7d06cc | (ram, 0xde31d8, 4) = indirect((ram, 0xde31d8, 4), (const, 0x96, 4)) | (ram, 0xde31d8, 4) | (ram, 0xde31d8, 4), (const, 0x96, 4) | inferred |
| 192 | 0x7d06cc | (ram, 0xde31dc, 4) = indirect((ram, 0xde31dc, 4), (const, 0x96, 4)) | (ram, 0xde31dc, 4) | (ram, 0xde31dc, 4), (const, 0x96, 4) | inferred |
| 193 | 0x7d06d8 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x6, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | inferred |
| 194 | 0x7d06d8 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x9c, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x9c, 4) | inferred |
| 195 | 0x7d06d8 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x9c, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x9c, 4) | inferred |
| 196 | 0x7d06d8 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x9c, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x9c, 4) | inferred |
| 197 | 0x7d06d8 | (ram, 0xde31c8, 4) = indirect((ram, 0xde31c8, 4), (const, 0x9c, 4)) | (ram, 0xde31c8, 4) | (ram, 0xde31c8, 4), (const, 0x9c, 4) | inferred |
| 198 | 0x7d06d8 | (ram, 0xde31cc, 4) = indirect((ram, 0xde31cc, 4), (const, 0x9c, 4)) | (ram, 0xde31cc, 4) | (ram, 0xde31cc, 4), (const, 0x9c, 4) | inferred |
| 199 | 0x7d06d8 | (ram, 0xde31d0, 4) = indirect((ram, 0xde31d0, 4), (const, 0x9c, 4)) | (ram, 0xde31d0, 4) | (ram, 0xde31d0, 4), (const, 0x9c, 4) | inferred |
| 200 | 0x7d06d8 | (ram, 0xde31d4, 4) = indirect((ram, 0xde31d4, 4), (const, 0x9c, 4)) | (ram, 0xde31d4, 4) | (ram, 0xde31d4, 4), (const, 0x9c, 4) | inferred |
| 201 | 0x7d06d8 | (ram, 0xde31d8, 4) = indirect((ram, 0xde31d8, 4), (const, 0x9c, 4)) | (ram, 0xde31d8, 4) | (ram, 0xde31d8, 4), (const, 0x9c, 4) | inferred |
| 202 | 0x7d06d8 | (ram, 0xde31dc, 4) = indirect((ram, 0xde31dc, 4), (const, 0x9c, 4)) | (ram, 0xde31dc, 4) | (ram, 0xde31dc, 4), (const, 0x9c, 4) | inferred |
| 203 | 0x7d06ec | (ram, 0x321f40, 8)((const, 0xe, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8) | inferred |
| 204 | 0x7d06ec | return  |  | (const, 0x0, 8) | inferred |
| 205 | 0x7d06ec | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0xae, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0xae, 4) | inferred |
| 206 | 0x7d06ec | (ram, 0xcd75f2, 2) = copy((ram, 0xcd75f2, 2)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2) | inferred |
| 207 | 0x7d06ec | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0xae, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0xae, 4) | inferred |
| 208 | 0x7d06ec | (ram, 0xcd75f4, 2) = copy((ram, 0xcd75f4, 2)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2) | inferred |
| 209 | 0x7d06ec | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0xae, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0xae, 4) | inferred |
| 210 | 0x7d06ec | (ram, 0xcd75f6, 2) = copy((ram, 0xcd75f6, 2)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2) | inferred |
| 211 | 0x7d06ec | (ram, 0xde31c8, 4) = indirect((ram, 0xde31c8, 4), (const, 0xae, 4)) | (ram, 0xde31c8, 4) | (ram, 0xde31c8, 4), (const, 0xae, 4) | inferred |
| 212 | 0x7d06ec | (ram, 0xde31c8, 4) = copy((ram, 0xde31c8, 4)) | (ram, 0xde31c8, 4) | (ram, 0xde31c8, 4) | inferred |
| 213 | 0x7d06ec | (ram, 0xde31cc, 4) = indirect((ram, 0xde31cc, 4), (const, 0xae, 4)) | (ram, 0xde31cc, 4) | (ram, 0xde31cc, 4), (const, 0xae, 4) | inferred |
| 214 | 0x7d06ec | (ram, 0xde31cc, 4) = copy((ram, 0xde31cc, 4)) | (ram, 0xde31cc, 4) | (ram, 0xde31cc, 4) | inferred |
| 215 | 0x7d06ec | (ram, 0xde31d0, 4) = indirect((ram, 0xde31d0, 4), (const, 0xae, 4)) | (ram, 0xde31d0, 4) | (ram, 0xde31d0, 4), (const, 0xae, 4) | inferred |
| 216 | 0x7d06ec | (ram, 0xde31d0, 4) = copy((ram, 0xde31d0, 4)) | (ram, 0xde31d0, 4) | (ram, 0xde31d0, 4) | inferred |
| 217 | 0x7d06ec | (ram, 0xde31d4, 4) = indirect((ram, 0xde31d4, 4), (const, 0xae, 4)) | (ram, 0xde31d4, 4) | (ram, 0xde31d4, 4), (const, 0xae, 4) | inferred |
| 218 | 0x7d06ec | (ram, 0xde31d4, 4) = copy((ram, 0xde31d4, 4)) | (ram, 0xde31d4, 4) | (ram, 0xde31d4, 4) | inferred |
| 219 | 0x7d06ec | (ram, 0xde31d8, 4) = indirect((ram, 0xde31d8, 4), (const, 0xae, 4)) | (ram, 0xde31d8, 4) | (ram, 0xde31d8, 4), (const, 0xae, 4) | inferred |
| 220 | 0x7d06ec | (ram, 0xde31d8, 4) = copy((ram, 0xde31d8, 4)) | (ram, 0xde31d8, 4) | (ram, 0xde31d8, 4) | inferred |
| 221 | 0x7d06ec | (ram, 0xde31dc, 4) = indirect((ram, 0xde31dc, 4), (const, 0xae, 4)) | (ram, 0xde31dc, 4) | (ram, 0xde31dc, 4), (const, 0xae, 4) | inferred |
| 222 | 0x7d06ec | (ram, 0xde31dc, 4) = copy((ram, 0xde31dc, 4)) | (ram, 0xde31dc, 4) | (ram, 0xde31dc, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7d05a0\n0x7d0680"]
    BB1["Block 1\n0x7d0684\n0x7d0688"]
    BB2["Block 2\n0x7d068c\n0x7d0690"]
    BB3["Block 3\n0x7d0694\n0x7d069c"]
    BB4["Block 4\n0x7d06a0\n0x7d06ec"]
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
| 0 | 0x7d05a0 | 0x7d0680 | 0 | 1 |
| 1 | 0x7d0684 | 0x7d0688 | 2 | 2 |
| 2 | 0x7d068c | 0x7d0690 | 1 | 1 |
| 3 | 0x7d0694 | 0x7d069c | 2 | 2 |
| 4 | 0x7d06a0 | 0x7d06ec | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7d05a0\n0x7d0683"]
    BB1["Block 1\n0x7d0684\n0x7d068b"]
    BB2["Block 2\n0x7d068c\n0x7d0693"]
    BB3["Block 3\n0x7d0694\n0x7d069f"]
    BB4["Block 4\n0x7d06a0\n0x7d06ef"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d05a0 | 0x7d0683 | 57 |
| 1 | 0x7d0684 | 0x7d068b | 2 |
| 2 | 0x7d068c | 0x7d0693 | 2 |
| 3 | 0x7d0694 | 0x7d069f | 3 |
| 4 | 0x7d06a0 | 0x7d06ef | 20 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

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
| call_arg | callee: (ram, 0x7d06f0, 8) |
| call_arg | callee: (ram, 0x7d0ce0, 8) |
| call_arg | callee: (ram, 0x7d0d84, 8) |
| call_arg | callee: (ram, 0x7d0e44, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Render["Render"]
    Render_caller["Render"]
    Render_caller --> Render
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    Render_callee["Render"]
    Render -->|"call"| Render_callee
    RenderHiLightPolys_callee["RenderHiLightPolys"]
    Render -->|"call"| RenderHiLightPolys_callee
    RenderShatteredPolys_callee["RenderShatteredPolys"]
    Render -->|"call"| RenderShatteredPolys_callee
    RenderReflectionPolys_callee["RenderReflectionPolys"]
    Render -->|"call"| RenderReflectionPolys_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CGlass` | `0x31e450` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d060c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d0618` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d0624` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d0650` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d065c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d0668` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d0674` | No | Yes | RwRenderStateSet |
| `Render` | `CFallingGlassPane` | `0x7d06f0` | `0x7d0690` | No | No |  |
| `RenderHiLightPolys` | `CGlass` | `0x7d0ce0` | `0x7d06a0` | No | No |  |
| `RenderShatteredPolys` | `CGlass` | `0x7d0d84` | `0x7d06a4` | No | No |  |
| `RenderReflectionPolys` | `CGlass` | `0x7d0e44` | `0x7d06a8` | No | No |  |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d06b4` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d06c0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d06cc` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d06d8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d06ec` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9402d8` | — | — | DATA | No | Yes |
| `0x31e45c` | CGlass::Render | CGlass | COMPUTED_CALL | Yes | Yes |
| `0x886540` | — | — | INDIRECTION | No | Yes |
| `0x90a400` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CGlass::Render | CGlass | WRITE | Yes | Yes |

## Class Context: `CGlass`

```mermaid
classDiagram
    class CGlass {
        undefined ?
        Update()
        Init()
        Render()
        CarWindscreenShatters()
        WasGlassHitByBullet()
    }
    note "No inheritance relations found"
```

