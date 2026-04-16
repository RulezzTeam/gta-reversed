# Function: `SetFilterMainColour`

> **Qualified Name:** `CPostEffects::SetFilterMainColour`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7dade8` |
| **Signature** | `void SetFilterMainColour(RwRaster * pRaster, RwRGBA colour)` |
| **Return Type** | `void` |
| **Namespace** | `CPostEffects` |
| **Class** | `CPostEffects` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 85 |
| **Body Range** | `0x7dade8` .. `0x7daf3b` |

## Function Metadata

**Comment:**

PostEffects.cpp:6848
DWARF DIE: 1260ea2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7dade8
 * Qualified namespace: CPostEffects
 * Class / struct (namespace): CPostEffects
 * Signature: void SetFilterMainColour(RwRaster * pRaster, RwRGBA colour)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm2DRenderIndexedPrimitive @ 0x3287f0 | (global)
 * TYPE: uchar | uchar
 * TYPE: /DWARF/bacolor.h/RwRGBA
pack()
Structure RwRGBA {
   0   RwRGBA_Base   4   super_RwRGBA_Base   ""
}
 | /DWARF/bacolor.h/RwRGBA
pack()
Structure RwRGBA {
   0   RwRGBA_Base   4   super_RwRGBA_Base   ""
}
Length: 4 Alignment: 1
 * TYPE: RwRaster * | RwRaster
 */

/* PostEffects.cpp:6848
   DWARF DIE: 1260ea2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPostEffects::SetFilterMainColour(RwRaster *pRaster,RwRGBA colour)

{
  uchar uVar1;
  uchar uVar2;
  uchar uVar3;
  
  uVar1 = colour.super_RwRGBA_Base.field_0._1_1_;
  uVar2 = colour.super_RwRGBA_Base.field_0._2_1_;
  uVar3 = colour.super_RwRGBA_Base.field_0._3_1_;
  RwRenderStateSet(rwRENDERSTATETEXTUREFILTER,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATEFOGENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,pRasterFrontBuffer);
  RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
  pe_vertex[0].r = colour.super_RwRGBA_Base.field_0._0_1_;
  pe_vertex[0].g = uVar1;
  pe_vertex[0].b = uVar2;
  pe_vertex[0].a = uVar3;
  pe_vertex[1].r = pe_vertex[0].r;
  pe_vertex[1].g = uVar1;
  pe_vertex[1].b = uVar2;
  pe_vertex[1].a = uVar3;
  pe_vertex[2].r = pe_vertex[0].r;
  pe_vertex[2].g = uVar1;
  pe_vertex[2].b = uVar2;
  pe_vertex[2].a = uVar3;
  pe_vertex[3].r = pe_vertex[0].r;
  pe_vertex[3].g = uVar1;
  pe_vertex[3].b = uVar2;
  pe_vertex[3].a = uVar3;
  RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x2);
  RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x7);
  RwIm2DRenderIndexedPrimitive(rwPRIMTYPETRILIST,pe_vertex,4,pe_index,6);
  RwRenderStateSet(rwRENDERSTATEFOGENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
  RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7dae14` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x1, 8)` | Direct function call |
| 1 | `0x7dae14` | **INDIRECT** | `(ram, 0xdea730, 1)` | `(ram, 0xdea730, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7dae14` | **INDIRECT** | `(ram, 0xdea731, 1)` | `(ram, 0xdea731, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7dae14` | **INDIRECT** | `(ram, 0xdea732, 1)` | `(ram, 0xdea732, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7dae14` | **INDIRECT** | `(ram, 0xdea733, 1)` | `(ram, 0xdea733, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7dae14` | **INDIRECT** | `(ram, 0xdea74c, 1)` | `(ram, 0xdea74c, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7dae14` | **INDIRECT** | `(ram, 0xdea74d, 1)` | `(ram, 0xdea74d, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7dae14` | **INDIRECT** | `(ram, 0xdea74e, 1)` | `(ram, 0xdea74e, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7dae14` | **INDIRECT** | `(ram, 0xdea74f, 1)` | `(ram, 0xdea74f, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7dae14` | **INDIRECT** | `(ram, 0xdea768, 1)` | `(ram, 0xdea768, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7dae14` | **INDIRECT** | `(ram, 0xdea769, 1)` | `(ram, 0xdea769, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7dae14` | **INDIRECT** | `(ram, 0xdea76a, 1)` | `(ram, 0xdea76a, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7dae14` | **INDIRECT** | `(ram, 0xdea76b, 1)` | `(ram, 0xdea76b, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7dae14` | **INDIRECT** | `(ram, 0xdea784, 1)` | `(ram, 0xdea784, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7dae14` | **INDIRECT** | `(ram, 0xdea785, 1)` | `(ram, 0xdea785, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7dae14` | **INDIRECT** | `(ram, 0xdea786, 1)` | `(ram, 0xdea786, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7dae14` | **INDIRECT** | `(ram, 0xdea787, 1)` | `(ram, 0xdea787, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7dae14` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7dae20` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8)` | Direct function call |
| 19 | `0x7dae20` | **INDIRECT** | `(ram, 0xdea730, 1)` | `(ram, 0xdea730, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7dae20` | **INDIRECT** | `(ram, 0xdea731, 1)` | `(ram, 0xdea731, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7dae20` | **INDIRECT** | `(ram, 0xdea732, 1)` | `(ram, 0xdea732, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7dae20` | **INDIRECT** | `(ram, 0xdea733, 1)` | `(ram, 0xdea733, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7dae20` | **INDIRECT** | `(ram, 0xdea74c, 1)` | `(ram, 0xdea74c, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7dae20` | **INDIRECT** | `(ram, 0xdea74d, 1)` | `(ram, 0xdea74d, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7dae20` | **INDIRECT** | `(ram, 0xdea74e, 1)` | `(ram, 0xdea74e, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7dae20` | **INDIRECT** | `(ram, 0xdea74f, 1)` | `(ram, 0xdea74f, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7dae20` | **INDIRECT** | `(ram, 0xdea768, 1)` | `(ram, 0xdea768, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7dae20` | **INDIRECT** | `(ram, 0xdea769, 1)` | `(ram, 0xdea769, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7dae20` | **INDIRECT** | `(ram, 0xdea76a, 1)` | `(ram, 0xdea76a, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7dae20` | **INDIRECT** | `(ram, 0xdea76b, 1)` | `(ram, 0xdea76b, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7dae20` | **INDIRECT** | `(ram, 0xdea784, 1)` | `(ram, 0xdea784, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7dae20` | **INDIRECT** | `(ram, 0xdea785, 1)` | `(ram, 0xdea785, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7dae20` | **INDIRECT** | `(ram, 0xdea786, 1)` | `(ram, 0xdea786, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7dae20` | **INDIRECT** | `(ram, 0xdea787, 1)` | `(ram, 0xdea787, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7dae20` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7dae2c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8)` | Direct function call |
| 37 | `0x7dae2c` | **INDIRECT** | `(ram, 0xdea730, 1)` | `(ram, 0xdea730, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7dae2c` | **INDIRECT** | `(ram, 0xdea731, 1)` | `(ram, 0xdea731, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7dae2c` | **INDIRECT** | `(ram, 0xdea732, 1)` | `(ram, 0xdea732, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7dae2c` | **INDIRECT** | `(ram, 0xdea733, 1)` | `(ram, 0xdea733, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7dae2c` | **INDIRECT** | `(ram, 0xdea74c, 1)` | `(ram, 0xdea74c, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7dae2c` | **INDIRECT** | `(ram, 0xdea74d, 1)` | `(ram, 0xdea74d, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7dae2c` | **INDIRECT** | `(ram, 0xdea74e, 1)` | `(ram, 0xdea74e, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7dae2c` | **INDIRECT** | `(ram, 0xdea74f, 1)` | `(ram, 0xdea74f, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7dae2c` | **INDIRECT** | `(ram, 0xdea768, 1)` | `(ram, 0xdea768, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7dae2c` | **INDIRECT** | `(ram, 0xdea769, 1)` | `(ram, 0xdea769, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7dae2c` | **INDIRECT** | `(ram, 0xdea76a, 1)` | `(ram, 0xdea76a, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7dae2c` | **INDIRECT** | `(ram, 0xdea76b, 1)` | `(ram, 0xdea76b, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7dae2c` | **INDIRECT** | `(ram, 0xdea784, 1)` | `(ram, 0xdea784, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7dae2c` | **INDIRECT** | `(ram, 0xdea785, 1)` | `(ram, 0xdea785, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7dae2c` | **INDIRECT** | `(ram, 0xdea786, 1)` | `(ram, 0xdea786, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7dae2c` | **INDIRECT** | `(ram, 0xdea787, 1)` | `(ram, 0xdea787, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7dae2c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7dae38` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8)` | Direct function call |
| 55 | `0x7dae38` | **INDIRECT** | `(ram, 0xdea730, 1)` | `(ram, 0xdea730, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7dae38` | **INDIRECT** | `(ram, 0xdea731, 1)` | `(ram, 0xdea731, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7dae38` | **INDIRECT** | `(ram, 0xdea732, 1)` | `(ram, 0xdea732, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7dae38` | **INDIRECT** | `(ram, 0xdea733, 1)` | `(ram, 0xdea733, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7dae38` | **INDIRECT** | `(ram, 0xdea74c, 1)` | `(ram, 0xdea74c, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7dae38` | **INDIRECT** | `(ram, 0xdea74d, 1)` | `(ram, 0xdea74d, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7dae38` | **INDIRECT** | `(ram, 0xdea74e, 1)` | `(ram, 0xdea74e, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7dae38` | **INDIRECT** | `(ram, 0xdea74f, 1)` | `(ram, 0xdea74f, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7dae38` | **INDIRECT** | `(ram, 0xdea768, 1)` | `(ram, 0xdea768, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7dae38` | **INDIRECT** | `(ram, 0xdea769, 1)` | `(ram, 0xdea769, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7dae38` | **INDIRECT** | `(ram, 0xdea76a, 1)` | `(ram, 0xdea76a, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7dae38` | **INDIRECT** | `(ram, 0xdea76b, 1)` | `(ram, 0xdea76b, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7dae38` | **INDIRECT** | `(ram, 0xdea784, 1)` | `(ram, 0xdea784, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7dae38` | **INDIRECT** | `(ram, 0xdea785, 1)` | `(ram, 0xdea785, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7dae38` | **INDIRECT** | `(ram, 0xdea786, 1)` | `(ram, 0xdea786, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7dae38` | **INDIRECT** | `(ram, 0xdea787, 1)` | `(ram, 0xdea787, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7dae38` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7dae4c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (ram, 0xdea718, 8)` | Direct function call |
| 73 | `0x7dae4c` | **INDIRECT** | `(ram, 0xdea730, 1)` | `(ram, 0xdea730, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7dae4c` | **INDIRECT** | `(ram, 0xdea731, 1)` | `(ram, 0xdea731, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7dae4c` | **INDIRECT** | `(ram, 0xdea732, 1)` | `(ram, 0xdea732, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7dae4c` | **INDIRECT** | `(ram, 0xdea733, 1)` | `(ram, 0xdea733, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7dae4c` | **INDIRECT** | `(ram, 0xdea74c, 1)` | `(ram, 0xdea74c, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7dae4c` | **INDIRECT** | `(ram, 0xdea74d, 1)` | `(ram, 0xdea74d, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7dae4c` | **INDIRECT** | `(ram, 0xdea74e, 1)` | `(ram, 0xdea74e, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7dae4c` | **INDIRECT** | `(ram, 0xdea74f, 1)` | `(ram, 0xdea74f, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7dae4c` | **INDIRECT** | `(ram, 0xdea768, 1)` | `(ram, 0xdea768, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7dae4c` | **INDIRECT** | `(ram, 0xdea769, 1)` | `(ram, 0xdea769, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7dae4c` | **INDIRECT** | `(ram, 0xdea76a, 1)` | `(ram, 0xdea76a, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7dae4c` | **INDIRECT** | `(ram, 0xdea76b, 1)` | `(ram, 0xdea76b, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7dae4c` | **INDIRECT** | `(ram, 0xdea784, 1)` | `(ram, 0xdea784, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7dae4c` | **INDIRECT** | `(ram, 0xdea785, 1)` | `(ram, 0xdea785, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7dae4c` | **INDIRECT** | `(ram, 0xdea786, 1)` | `(ram, 0xdea786, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7dae4c` | **INDIRECT** | `(ram, 0xdea787, 1)` | `(ram, 0xdea787, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7dae4c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7dae58` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 91 | `0x7dae58` | **INDIRECT** | `(ram, 0xdea730, 1)` | `(ram, 0xdea730, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7dae58` | **INDIRECT** | `(ram, 0xdea731, 1)` | `(ram, 0xdea731, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7dae58` | **INDIRECT** | `(ram, 0xdea732, 1)` | `(ram, 0xdea732, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7dae58` | **INDIRECT** | `(ram, 0xdea733, 1)` | `(ram, 0xdea733, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7dae58` | **INDIRECT** | `(ram, 0xdea74c, 1)` | `(ram, 0xdea74c, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7dae58` | **INDIRECT** | `(ram, 0xdea74d, 1)` | `(ram, 0xdea74d, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7dae58` | **INDIRECT** | `(ram, 0xdea74e, 1)` | `(ram, 0xdea74e, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7dae58` | **INDIRECT** | `(ram, 0xdea74f, 1)` | `(ram, 0xdea74f, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7dae58` | **INDIRECT** | `(ram, 0xdea768, 1)` | `(ram, 0xdea768, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7dae58` | **INDIRECT** | `(ram, 0xdea769, 1)` | `(ram, 0xdea769, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7dae58` | **INDIRECT** | `(ram, 0xdea76a, 1)` | `(ram, 0xdea76a, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7dae58` | **INDIRECT** | `(ram, 0xdea76b, 1)` | `(ram, 0xdea76b, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7dae58` | **INDIRECT** | `(ram, 0xdea784, 1)` | `(ram, 0xdea784, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7dae58` | **INDIRECT** | `(ram, 0xdea785, 1)` | `(ram, 0xdea785, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7dae58` | **INDIRECT** | `(ram, 0xdea786, 1)` | `(ram, 0xdea786, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7dae58` | **INDIRECT** | `(ram, 0xdea787, 1)` | `(ram, 0xdea787, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7dae58` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7dae6c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 109 | `0x7dae70` | **SUBPIECE** | `(unique, 0x10000114, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger value |
| 110 | `0x7dae74` | **SUBPIECE** | `(unique, 0x10000119, 1)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 111 | `0x7dae78` | **SUBPIECE** | `(unique, 0x1000011e, 1)` | `(register, 0x4008, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger value |
| 112 | `0x7daeac` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x2, 8)` | Direct function call |
| 113 | `0x7daeac` | **INDIRECT** | `(ram, 0xdea730, 1)` | `(unique, 0x74700, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7daeac` | **INDIRECT** | `(ram, 0xdea731, 1)` | `(unique, 0x10000133, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7daeac` | **INDIRECT** | `(ram, 0xdea732, 1)` | `(unique, 0x10000134, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7daeac` | **INDIRECT** | `(ram, 0xdea733, 1)` | `(unique, 0x10000135, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7daeac` | **INDIRECT** | `(ram, 0xdea74c, 1)` | `(unique, 0x10000136, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7daeac` | **INDIRECT** | `(ram, 0xdea74d, 1)` | `(unique, 0x10000137, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7daeac` | **INDIRECT** | `(ram, 0xdea74e, 1)` | `(unique, 0x10000138, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7daeac` | **INDIRECT** | `(ram, 0xdea74f, 1)` | `(unique, 0x10000139, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7daeac` | **INDIRECT** | `(ram, 0xdea768, 1)` | `(unique, 0x1000013a, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7daeac` | **INDIRECT** | `(ram, 0xdea769, 1)` | `(unique, 0x1000013b, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7daeac` | **INDIRECT** | `(ram, 0xdea76a, 1)` | `(unique, 0x1000013c, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7daeac` | **INDIRECT** | `(ram, 0xdea76b, 1)` | `(unique, 0x1000013d, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7daeac` | **INDIRECT** | `(ram, 0xdea784, 1)` | `(unique, 0x1000013e, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7daeac` | **INDIRECT** | `(ram, 0xdea785, 1)` | `(unique, 0x1000013f, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7daeac` | **INDIRECT** | `(ram, 0xdea786, 1)` | `(unique, 0x10000140, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7daeac` | **INDIRECT** | `(ram, 0xdea787, 1)` | `(unique, 0x10000141, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7daeac` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7daeac` | **COPY** | `(unique, 0x10000133, 1)` | `(unique, 0x10000114, 1)` | Direct copy/assignment of a value |
| 131 | `0x7daeac` | **COPY** | `(unique, 0x10000134, 1)` | `(unique, 0x10000119, 1)` | Direct copy/assignment of a value |
| 132 | `0x7daeac` | **COPY** | `(unique, 0x10000135, 1)` | `(unique, 0x1000011e, 1)` | Direct copy/assignment of a value |
| 133 | `0x7daeac` | **COPY** | `(unique, 0x10000136, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 134 | `0x7daeac` | **COPY** | `(unique, 0x10000137, 1)` | `(unique, 0x10000114, 1)` | Direct copy/assignment of a value |
| 135 | `0x7daeac` | **COPY** | `(unique, 0x10000138, 1)` | `(unique, 0x10000119, 1)` | Direct copy/assignment of a value |
| 136 | `0x7daeac` | **COPY** | `(unique, 0x10000139, 1)` | `(unique, 0x1000011e, 1)` | Direct copy/assignment of a value |
| 137 | `0x7daeac` | **COPY** | `(unique, 0x1000013a, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 138 | `0x7daeac` | **COPY** | `(unique, 0x1000013b, 1)` | `(unique, 0x10000114, 1)` | Direct copy/assignment of a value |
| 139 | `0x7daeac` | **COPY** | `(unique, 0x1000013c, 1)` | `(unique, 0x10000119, 1)` | Direct copy/assignment of a value |
| 140 | `0x7daeac` | **COPY** | `(unique, 0x1000013d, 1)` | `(unique, 0x1000011e, 1)` | Direct copy/assignment of a value |
| 141 | `0x7daeac` | **COPY** | `(unique, 0x1000013e, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 142 | `0x7daeac` | **COPY** | `(unique, 0x1000013f, 1)` | `(unique, 0x10000114, 1)` | Direct copy/assignment of a value |
| 143 | `0x7daeac` | **COPY** | `(unique, 0x10000140, 1)` | `(unique, 0x10000119, 1)` | Direct copy/assignment of a value |
| 144 | `0x7daeac` | **COPY** | `(unique, 0x10000141, 1)` | `(unique, 0x1000011e, 1)` | Direct copy/assignment of a value |
| 145 | `0x7daeb8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x7, 8)` | Direct function call |
| 146 | `0x7daeb8` | **INDIRECT** | `(ram, 0xdea730, 1)` | `(ram, 0xdea730, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7daeb8` | **INDIRECT** | `(ram, 0xdea731, 1)` | `(ram, 0xdea731, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7daeb8` | **INDIRECT** | `(ram, 0xdea732, 1)` | `(ram, 0xdea732, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7daeb8` | **INDIRECT** | `(ram, 0xdea733, 1)` | `(ram, 0xdea733, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7daeb8` | **INDIRECT** | `(ram, 0xdea74c, 1)` | `(ram, 0xdea74c, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7daeb8` | **INDIRECT** | `(ram, 0xdea74d, 1)` | `(ram, 0xdea74d, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7daeb8` | **INDIRECT** | `(ram, 0xdea74e, 1)` | `(ram, 0xdea74e, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7daeb8` | **INDIRECT** | `(ram, 0xdea74f, 1)` | `(ram, 0xdea74f, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7daeb8` | **INDIRECT** | `(ram, 0xdea768, 1)` | `(ram, 0xdea768, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7daeb8` | **INDIRECT** | `(ram, 0xdea769, 1)` | `(ram, 0xdea769, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7daeb8` | **INDIRECT** | `(ram, 0xdea76a, 1)` | `(ram, 0xdea76a, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7daeb8` | **INDIRECT** | `(ram, 0xdea76b, 1)` | `(ram, 0xdea76b, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7daeb8` | **INDIRECT** | `(ram, 0xdea784, 1)` | `(ram, 0xdea784, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7daeb8` | **INDIRECT** | `(ram, 0xdea785, 1)` | `(ram, 0xdea785, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7daeb8` | **INDIRECT** | `(ram, 0xdea786, 1)` | `(ram, 0xdea786, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7daeb8` | **INDIRECT** | `(ram, 0xdea787, 1)` | `(ram, 0xdea787, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7daeb8` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7daed4` | **CALL** | `` | `(ram, 0x3287f0, 8), (const, 0x3, 4), (unique, 0x1000012b, 8), (const,...` | Direct function call |
| 164 | `0x7daed4` | **INDIRECT** | `(ram, 0xdea730, 1)` | `(ram, 0xdea730, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7daed4` | **INDIRECT** | `(ram, 0xdea731, 1)` | `(ram, 0xdea731, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7daed4` | **INDIRECT** | `(ram, 0xdea732, 1)` | `(ram, 0xdea732, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7daed4` | **INDIRECT** | `(ram, 0xdea733, 1)` | `(ram, 0xdea733, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7daed4` | **INDIRECT** | `(ram, 0xdea74c, 1)` | `(ram, 0xdea74c, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7daed4` | **INDIRECT** | `(ram, 0xdea74d, 1)` | `(ram, 0xdea74d, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7daed4` | **INDIRECT** | `(ram, 0xdea74e, 1)` | `(ram, 0xdea74e, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7daed4` | **INDIRECT** | `(ram, 0xdea74f, 1)` | `(ram, 0xdea74f, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7daed4` | **INDIRECT** | `(ram, 0xdea768, 1)` | `(ram, 0xdea768, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7daed4` | **INDIRECT** | `(ram, 0xdea769, 1)` | `(ram, 0xdea769, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7daed4` | **INDIRECT** | `(ram, 0xdea76a, 1)` | `(ram, 0xdea76a, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7daed4` | **INDIRECT** | `(ram, 0xdea76b, 1)` | `(ram, 0xdea76b, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7daed4` | **INDIRECT** | `(ram, 0xdea784, 1)` | `(ram, 0xdea784, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7daed4` | **INDIRECT** | `(ram, 0xdea785, 1)` | `(ram, 0xdea785, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7daed4` | **INDIRECT** | `(ram, 0xdea786, 1)` | `(ram, 0xdea786, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7daed4` | **INDIRECT** | `(ram, 0xdea787, 1)` | `(ram, 0xdea787, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7daed4` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7daed4` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(const, 0x0, 8), (const, 0x98ecc2, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x7daed4` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(const, 0x0, 8), (const, 0xdea720, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x7daee0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8)` | Direct function call |
| 184 | `0x7daee0` | **INDIRECT** | `(ram, 0xdea730, 1)` | `(ram, 0xdea730, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7daee0` | **INDIRECT** | `(ram, 0xdea731, 1)` | `(ram, 0xdea731, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7daee0` | **INDIRECT** | `(ram, 0xdea732, 1)` | `(ram, 0xdea732, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7daee0` | **INDIRECT** | `(ram, 0xdea733, 1)` | `(ram, 0xdea733, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7daee0` | **INDIRECT** | `(ram, 0xdea74c, 1)` | `(ram, 0xdea74c, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7daee0` | **INDIRECT** | `(ram, 0xdea74d, 1)` | `(ram, 0xdea74d, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7daee0` | **INDIRECT** | `(ram, 0xdea74e, 1)` | `(ram, 0xdea74e, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7daee0` | **INDIRECT** | `(ram, 0xdea74f, 1)` | `(ram, 0xdea74f, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7daee0` | **INDIRECT** | `(ram, 0xdea768, 1)` | `(ram, 0xdea768, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7daee0` | **INDIRECT** | `(ram, 0xdea769, 1)` | `(ram, 0xdea769, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7daee0` | **INDIRECT** | `(ram, 0xdea76a, 1)` | `(ram, 0xdea76a, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7daee0` | **INDIRECT** | `(ram, 0xdea76b, 1)` | `(ram, 0xdea76b, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7daee0` | **INDIRECT** | `(ram, 0xdea784, 1)` | `(ram, 0xdea784, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7daee0` | **INDIRECT** | `(ram, 0xdea785, 1)` | `(ram, 0xdea785, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7daee0` | **INDIRECT** | `(ram, 0xdea786, 1)` | `(ram, 0xdea786, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7daee0` | **INDIRECT** | `(ram, 0xdea787, 1)` | `(ram, 0xdea787, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7daee0` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7daeec` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 202 | `0x7daeec` | **INDIRECT** | `(ram, 0xdea730, 1)` | `(ram, 0xdea730, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7daeec` | **INDIRECT** | `(ram, 0xdea731, 1)` | `(ram, 0xdea731, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7daeec` | **INDIRECT** | `(ram, 0xdea732, 1)` | `(ram, 0xdea732, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7daeec` | **INDIRECT** | `(ram, 0xdea733, 1)` | `(ram, 0xdea733, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7daeec` | **INDIRECT** | `(ram, 0xdea74c, 1)` | `(ram, 0xdea74c, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7daeec` | **INDIRECT** | `(ram, 0xdea74d, 1)` | `(ram, 0xdea74d, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7daeec` | **INDIRECT** | `(ram, 0xdea74e, 1)` | `(ram, 0xdea74e, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7daeec` | **INDIRECT** | `(ram, 0xdea74f, 1)` | `(ram, 0xdea74f, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7daeec` | **INDIRECT** | `(ram, 0xdea768, 1)` | `(ram, 0xdea768, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7daeec` | **INDIRECT** | `(ram, 0xdea769, 1)` | `(ram, 0xdea769, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7daeec` | **INDIRECT** | `(ram, 0xdea76a, 1)` | `(ram, 0xdea76a, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7daeec` | **INDIRECT** | `(ram, 0xdea76b, 1)` | `(ram, 0xdea76b, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7daeec` | **INDIRECT** | `(ram, 0xdea784, 1)` | `(ram, 0xdea784, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7daeec` | **INDIRECT** | `(ram, 0xdea785, 1)` | `(ram, 0xdea785, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7daeec` | **INDIRECT** | `(ram, 0xdea786, 1)` | `(ram, 0xdea786, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7daeec` | **INDIRECT** | `(ram, 0xdea787, 1)` | `(ram, 0xdea787, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7daeec` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7daef8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8)` | Direct function call |
| 220 | `0x7daef8` | **INDIRECT** | `(ram, 0xdea730, 1)` | `(ram, 0xdea730, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7daef8` | **INDIRECT** | `(ram, 0xdea731, 1)` | `(ram, 0xdea731, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7daef8` | **INDIRECT** | `(ram, 0xdea732, 1)` | `(ram, 0xdea732, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7daef8` | **INDIRECT** | `(ram, 0xdea733, 1)` | `(ram, 0xdea733, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7daef8` | **INDIRECT** | `(ram, 0xdea74c, 1)` | `(ram, 0xdea74c, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7daef8` | **INDIRECT** | `(ram, 0xdea74d, 1)` | `(ram, 0xdea74d, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7daef8` | **INDIRECT** | `(ram, 0xdea74e, 1)` | `(ram, 0xdea74e, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7daef8` | **INDIRECT** | `(ram, 0xdea74f, 1)` | `(ram, 0xdea74f, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7daef8` | **INDIRECT** | `(ram, 0xdea768, 1)` | `(ram, 0xdea768, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7daef8` | **INDIRECT** | `(ram, 0xdea769, 1)` | `(ram, 0xdea769, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7daef8` | **INDIRECT** | `(ram, 0xdea76a, 1)` | `(ram, 0xdea76a, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7daef8` | **INDIRECT** | `(ram, 0xdea76b, 1)` | `(ram, 0xdea76b, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7daef8` | **INDIRECT** | `(ram, 0xdea784, 1)` | `(ram, 0xdea784, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7daef8` | **INDIRECT** | `(ram, 0xdea785, 1)` | `(ram, 0xdea785, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7daef8` | **INDIRECT** | `(ram, 0xdea786, 1)` | `(ram, 0xdea786, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7daef8` | **INDIRECT** | `(ram, 0xdea787, 1)` | `(ram, 0xdea787, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7daef8` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7daf04` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 238 | `0x7daf04` | **INDIRECT** | `(ram, 0xdea730, 1)` | `(ram, 0xdea730, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7daf04` | **INDIRECT** | `(ram, 0xdea731, 1)` | `(ram, 0xdea731, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7daf04` | **INDIRECT** | `(ram, 0xdea732, 1)` | `(ram, 0xdea732, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7daf04` | **INDIRECT** | `(ram, 0xdea733, 1)` | `(ram, 0xdea733, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7daf04` | **INDIRECT** | `(ram, 0xdea74c, 1)` | `(ram, 0xdea74c, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7daf04` | **INDIRECT** | `(ram, 0xdea74d, 1)` | `(ram, 0xdea74d, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7daf04` | **INDIRECT** | `(ram, 0xdea74e, 1)` | `(ram, 0xdea74e, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7daf04` | **INDIRECT** | `(ram, 0xdea74f, 1)` | `(ram, 0xdea74f, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7daf04` | **INDIRECT** | `(ram, 0xdea768, 1)` | `(ram, 0xdea768, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7daf04` | **INDIRECT** | `(ram, 0xdea769, 1)` | `(ram, 0xdea769, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7daf04` | **INDIRECT** | `(ram, 0xdea76a, 1)` | `(ram, 0xdea76a, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7daf04` | **INDIRECT** | `(ram, 0xdea76b, 1)` | `(ram, 0xdea76b, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7daf04` | **INDIRECT** | `(ram, 0xdea784, 1)` | `(ram, 0xdea784, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7daf04` | **INDIRECT** | `(ram, 0xdea785, 1)` | `(ram, 0xdea785, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7daf04` | **INDIRECT** | `(ram, 0xdea786, 1)` | `(ram, 0xdea786, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7daf04` | **INDIRECT** | `(ram, 0xdea787, 1)` | `(ram, 0xdea787, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7daf04` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7daf10` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8)` | Direct function call |
| 256 | `0x7daf10` | **INDIRECT** | `(ram, 0xdea730, 1)` | `(ram, 0xdea730, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7daf10` | **INDIRECT** | `(ram, 0xdea731, 1)` | `(ram, 0xdea731, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7daf10` | **INDIRECT** | `(ram, 0xdea732, 1)` | `(ram, 0xdea732, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7daf10` | **INDIRECT** | `(ram, 0xdea733, 1)` | `(ram, 0xdea733, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7daf10` | **INDIRECT** | `(ram, 0xdea74c, 1)` | `(ram, 0xdea74c, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7daf10` | **INDIRECT** | `(ram, 0xdea74d, 1)` | `(ram, 0xdea74d, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7daf10` | **INDIRECT** | `(ram, 0xdea74e, 1)` | `(ram, 0xdea74e, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7daf10` | **INDIRECT** | `(ram, 0xdea74f, 1)` | `(ram, 0xdea74f, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7daf10` | **INDIRECT** | `(ram, 0xdea768, 1)` | `(ram, 0xdea768, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7daf10` | **INDIRECT** | `(ram, 0xdea769, 1)` | `(ram, 0xdea769, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7daf10` | **INDIRECT** | `(ram, 0xdea76a, 1)` | `(ram, 0xdea76a, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7daf10` | **INDIRECT** | `(ram, 0xdea76b, 1)` | `(ram, 0xdea76b, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7daf10` | **INDIRECT** | `(ram, 0xdea784, 1)` | `(ram, 0xdea784, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7daf10` | **INDIRECT** | `(ram, 0xdea785, 1)` | `(ram, 0xdea785, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7daf10` | **INDIRECT** | `(ram, 0xdea786, 1)` | `(ram, 0xdea786, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7daf10` | **INDIRECT** | `(ram, 0xdea787, 1)` | `(ram, 0xdea787, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7daf10` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7daf1c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 274 | `0x7daf1c` | **INDIRECT** | `(ram, 0xdea730, 1)` | `(ram, 0xdea730, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7daf1c` | **INDIRECT** | `(ram, 0xdea731, 1)` | `(ram, 0xdea731, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7daf1c` | **INDIRECT** | `(ram, 0xdea732, 1)` | `(ram, 0xdea732, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7daf1c` | **INDIRECT** | `(ram, 0xdea733, 1)` | `(ram, 0xdea733, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7daf1c` | **INDIRECT** | `(ram, 0xdea74c, 1)` | `(ram, 0xdea74c, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7daf1c` | **INDIRECT** | `(ram, 0xdea74d, 1)` | `(ram, 0xdea74d, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7daf1c` | **INDIRECT** | `(ram, 0xdea74e, 1)` | `(ram, 0xdea74e, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7daf1c` | **INDIRECT** | `(ram, 0xdea74f, 1)` | `(ram, 0xdea74f, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7daf1c` | **INDIRECT** | `(ram, 0xdea768, 1)` | `(ram, 0xdea768, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7daf1c` | **INDIRECT** | `(ram, 0xdea769, 1)` | `(ram, 0xdea769, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7daf1c` | **INDIRECT** | `(ram, 0xdea76a, 1)` | `(ram, 0xdea76a, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7daf1c` | **INDIRECT** | `(ram, 0xdea76b, 1)` | `(ram, 0xdea76b, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7daf1c` | **INDIRECT** | `(ram, 0xdea784, 1)` | `(ram, 0xdea784, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7daf1c` | **INDIRECT** | `(ram, 0xdea785, 1)` | `(ram, 0xdea785, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7daf1c` | **INDIRECT** | `(ram, 0xdea786, 1)` | `(ram, 0xdea786, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7daf1c` | **INDIRECT** | `(ram, 0xdea787, 1)` | `(ram, 0xdea787, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x7daf1c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x7daf38` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 292 | `0x7daf38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 293 | `0x7daf38` | **INDIRECT** | `(ram, 0xdea730, 1)` | `(ram, 0xdea730, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x7daf38` | **COPY** | `(ram, 0xdea730, 1)` | `(ram, 0xdea730, 1)` | Direct copy/assignment of a value |
| 295 | `0x7daf38` | **INDIRECT** | `(ram, 0xdea731, 1)` | `(ram, 0xdea731, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x7daf38` | **COPY** | `(ram, 0xdea731, 1)` | `(ram, 0xdea731, 1)` | Direct copy/assignment of a value |
| 297 | `0x7daf38` | **INDIRECT** | `(ram, 0xdea732, 1)` | `(ram, 0xdea732, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7daf38` | **COPY** | `(ram, 0xdea732, 1)` | `(ram, 0xdea732, 1)` | Direct copy/assignment of a value |
| 299 | `0x7daf38` | **INDIRECT** | `(ram, 0xdea733, 1)` | `(ram, 0xdea733, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x7daf38` | **COPY** | `(ram, 0xdea733, 1)` | `(ram, 0xdea733, 1)` | Direct copy/assignment of a value |
| 301 | `0x7daf38` | **INDIRECT** | `(ram, 0xdea74c, 1)` | `(ram, 0xdea74c, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7daf38` | **COPY** | `(ram, 0xdea74c, 1)` | `(ram, 0xdea74c, 1)` | Direct copy/assignment of a value |
| 303 | `0x7daf38` | **INDIRECT** | `(ram, 0xdea74d, 1)` | `(ram, 0xdea74d, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7daf38` | **COPY** | `(ram, 0xdea74d, 1)` | `(ram, 0xdea74d, 1)` | Direct copy/assignment of a value |
| 305 | `0x7daf38` | **INDIRECT** | `(ram, 0xdea74e, 1)` | `(ram, 0xdea74e, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7daf38` | **COPY** | `(ram, 0xdea74e, 1)` | `(ram, 0xdea74e, 1)` | Direct copy/assignment of a value |
| 307 | `0x7daf38` | **INDIRECT** | `(ram, 0xdea74f, 1)` | `(ram, 0xdea74f, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7daf38` | **COPY** | `(ram, 0xdea74f, 1)` | `(ram, 0xdea74f, 1)` | Direct copy/assignment of a value |
| 309 | `0x7daf38` | **INDIRECT** | `(ram, 0xdea768, 1)` | `(ram, 0xdea768, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7daf38` | **COPY** | `(ram, 0xdea768, 1)` | `(ram, 0xdea768, 1)` | Direct copy/assignment of a value |
| 311 | `0x7daf38` | **INDIRECT** | `(ram, 0xdea769, 1)` | `(ram, 0xdea769, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7daf38` | **COPY** | `(ram, 0xdea769, 1)` | `(ram, 0xdea769, 1)` | Direct copy/assignment of a value |
| 313 | `0x7daf38` | **INDIRECT** | `(ram, 0xdea76a, 1)` | `(ram, 0xdea76a, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7daf38` | **COPY** | `(ram, 0xdea76a, 1)` | `(ram, 0xdea76a, 1)` | Direct copy/assignment of a value |
| 315 | `0x7daf38` | **INDIRECT** | `(ram, 0xdea76b, 1)` | `(ram, 0xdea76b, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7daf38` | **COPY** | `(ram, 0xdea76b, 1)` | `(ram, 0xdea76b, 1)` | Direct copy/assignment of a value |
| 317 | `0x7daf38` | **INDIRECT** | `(ram, 0xdea784, 1)` | `(ram, 0xdea784, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7daf38` | **COPY** | `(ram, 0xdea784, 1)` | `(ram, 0xdea784, 1)` | Direct copy/assignment of a value |
| 319 | `0x7daf38` | **INDIRECT** | `(ram, 0xdea785, 1)` | `(ram, 0xdea785, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7daf38` | **COPY** | `(ram, 0xdea785, 1)` | `(ram, 0xdea785, 1)` | Direct copy/assignment of a value |
| 321 | `0x7daf38` | **INDIRECT** | `(ram, 0xdea786, 1)` | `(ram, 0xdea786, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7daf38` | **COPY** | `(ram, 0xdea786, 1)` | `(ram, 0xdea786, 1)` | Direct copy/assignment of a value |
| 323 | `0x7daf38` | **INDIRECT** | `(ram, 0xdea787, 1)` | `(ram, 0xdea787, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7daf38` | **COPY** | `(ram, 0xdea787, 1)` | `(ram, 0xdea787, 1)` | Direct copy/assignment of a value |
| 325 | `0x7daf38` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7daf38` | **COPY** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (unique, 0x1000011e, 1) | ? | — | 569 | 991 | 422 |
| uVar2 | (unique, 0x10000119, 1) | ? | — | 564 | 990 | 426 |
| colour | (register, 0x4008, 4) | ? | — | 274 | 569 | 295 |
| pRaster | (register, 0x4000, 8) | ? | — | — | — | — |
| uVar1 | (unique, 0x10000114, 1) | ? | — | 559 | 989 | 430 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| colour | /DWARF/bacolor.h/RwRGBA pack() Structure RwRGBA {    0   RwRGBA_Base   4   super_RwRGBA_Base   "" } Length: 4 Alignment: 1  | 1 |
| pRaster | RwRaster * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 19

## Decompiler AST

Nodes: 656 | Edges: 655

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7dade8 | — |
| stmt_0 | StmtNode | call | 0x7dae14 | 0 |
| expr_1 | ExprNode | None (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x1, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7dae14 | 1 |
| expr_3 | ExprNode | (ram, 0xdea730, 1) (ram, 0xdea730, 1), (const, 0x35, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7dae14 | 2 |
| expr_5 | ExprNode | (ram, 0xdea731, 1) (ram, 0xdea731, 1), (const, 0x35, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7dae14 | 3 |
| expr_7 | ExprNode | (ram, 0xdea732, 1) (ram, 0xdea732, 1), (const, 0x35, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7dae14 | 4 |
| expr_9 | ExprNode | (ram, 0xdea733, 1) (ram, 0xdea733, 1), (const, 0x35, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7dae14 | 5 |
| expr_11 | ExprNode | (ram, 0xdea74c, 1) (ram, 0xdea74c, 1), (const, 0x35, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7dae14 | 6 |
| expr_13 | ExprNode | (ram, 0xdea74d, 1) (ram, 0xdea74d, 1), (const, 0x35, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7dae14 | 7 |
| expr_15 | ExprNode | (ram, 0xdea74e, 1) (ram, 0xdea74e, 1), (const, 0x35, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7dae14 | 8 |
| expr_17 | ExprNode | (ram, 0xdea74f, 1) (ram, 0xdea74f, 1), (const, 0x35, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7dae14 | 9 |
| expr_19 | ExprNode | (ram, 0xdea768, 1) (ram, 0xdea768, 1), (const, 0x35, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7dae14 | 10 |
| expr_21 | ExprNode | (ram, 0xdea769, 1) (ram, 0xdea769, 1), (const, 0x35, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7dae14 | 11 |
| expr_23 | ExprNode | (ram, 0xdea76a, 1) (ram, 0xdea76a, 1), (const, 0x35, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7dae14 | 12 |
| expr_25 | ExprNode | (ram, 0xdea76b, 1) (ram, 0xdea76b, 1), (const, 0x35, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7dae14 | 13 |
| expr_27 | ExprNode | (ram, 0xdea784, 1) (ram, 0xdea784, 1), (const, 0x35, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7dae14 | 14 |
| expr_29 | ExprNode | (ram, 0xdea785, 1) (ram, 0xdea785, 1), (const, 0x35, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7dae14 | 15 |
| expr_31 | ExprNode | (ram, 0xdea786, 1) (ram, 0xdea786, 1), (const, 0x35, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7dae14 | 16 |
| expr_33 | ExprNode | (ram, 0xdea787, 1) (ram, 0xdea787, 1), (const, 0x35, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7dae14 | 17 |
| expr_35 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x35, 4) | — | — |
| stmt_36 | StmtNode | call | 0x7dae20 | 18 |
| expr_37 | ExprNode | None (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7dae20 | 19 |
| expr_39 | ExprNode | (ram, 0xdea730, 1) (ram, 0xdea730, 1), (const, 0x3b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7dae20 | 20 |
| expr_41 | ExprNode | (ram, 0xdea731, 1) (ram, 0xdea731, 1), (const, 0x3b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7dae20 | 21 |
| expr_43 | ExprNode | (ram, 0xdea732, 1) (ram, 0xdea732, 1), (const, 0x3b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7dae20 | 22 |
| expr_45 | ExprNode | (ram, 0xdea733, 1) (ram, 0xdea733, 1), (const, 0x3b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7dae20 | 23 |
| expr_47 | ExprNode | (ram, 0xdea74c, 1) (ram, 0xdea74c, 1), (const, 0x3b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7dae20 | 24 |
| expr_49 | ExprNode | (ram, 0xdea74d, 1) (ram, 0xdea74d, 1), (const, 0x3b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7dae20 | 25 |
| expr_51 | ExprNode | (ram, 0xdea74e, 1) (ram, 0xdea74e, 1), (const, 0x3b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7dae20 | 26 |
| expr_53 | ExprNode | (ram, 0xdea74f, 1) (ram, 0xdea74f, 1), (const, 0x3b, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7dae20 | 27 |
| expr_55 | ExprNode | (ram, 0xdea768, 1) (ram, 0xdea768, 1), (const, 0x3b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7dae20 | 28 |
| expr_57 | ExprNode | (ram, 0xdea769, 1) (ram, 0xdea769, 1), (const, 0x3b, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7dae20 | 29 |
| expr_59 | ExprNode | (ram, 0xdea76a, 1) (ram, 0xdea76a, 1), (const, 0x3b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7dae20 | 30 |
| expr_61 | ExprNode | (ram, 0xdea76b, 1) (ram, 0xdea76b, 1), (const, 0x3b, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7dae20 | 31 |
| expr_63 | ExprNode | (ram, 0xdea784, 1) (ram, 0xdea784, 1), (const, 0x3b, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7dae20 | 32 |
| expr_65 | ExprNode | (ram, 0xdea785, 1) (ram, 0xdea785, 1), (const, 0x3b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7dae20 | 33 |
| expr_67 | ExprNode | (ram, 0xdea786, 1) (ram, 0xdea786, 1), (const, 0x3b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7dae20 | 34 |
| expr_69 | ExprNode | (ram, 0xdea787, 1) (ram, 0xdea787, 1), (const, 0x3b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7dae20 | 35 |
| expr_71 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x3b, 4) | — | — |
| stmt_72 | StmtNode | call | 0x7dae2c | 36 |
| expr_73 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7dae2c | 37 |
| expr_75 | ExprNode | (ram, 0xdea730, 1) (ram, 0xdea730, 1), (const, 0x41, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7dae2c | 38 |
| expr_77 | ExprNode | (ram, 0xdea731, 1) (ram, 0xdea731, 1), (const, 0x41, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7dae2c | 39 |
| expr_79 | ExprNode | (ram, 0xdea732, 1) (ram, 0xdea732, 1), (const, 0x41, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7dae2c | 40 |
| expr_81 | ExprNode | (ram, 0xdea733, 1) (ram, 0xdea733, 1), (const, 0x41, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7dae2c | 41 |
| expr_83 | ExprNode | (ram, 0xdea74c, 1) (ram, 0xdea74c, 1), (const, 0x41, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7dae2c | 42 |
| expr_85 | ExprNode | (ram, 0xdea74d, 1) (ram, 0xdea74d, 1), (const, 0x41, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7dae2c | 43 |
| expr_87 | ExprNode | (ram, 0xdea74e, 1) (ram, 0xdea74e, 1), (const, 0x41, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7dae2c | 44 |
| expr_89 | ExprNode | (ram, 0xdea74f, 1) (ram, 0xdea74f, 1), (const, 0x41, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7dae2c | 45 |
| expr_91 | ExprNode | (ram, 0xdea768, 1) (ram, 0xdea768, 1), (const, 0x41, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7dae2c | 46 |
| expr_93 | ExprNode | (ram, 0xdea769, 1) (ram, 0xdea769, 1), (const, 0x41, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7dae2c | 47 |
| expr_95 | ExprNode | (ram, 0xdea76a, 1) (ram, 0xdea76a, 1), (const, 0x41, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7dae2c | 48 |
| expr_97 | ExprNode | (ram, 0xdea76b, 1) (ram, 0xdea76b, 1), (const, 0x41, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7dae2c | 49 |
| expr_99 | ExprNode | (ram, 0xdea784, 1) (ram, 0xdea784, 1), (const, 0x41, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7dae2c | 50 |
| expr_101 | ExprNode | (ram, 0xdea785, 1) (ram, 0xdea785, 1), (const, 0x41, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7dae2c | 51 |
| expr_103 | ExprNode | (ram, 0xdea786, 1) (ram, 0xdea786, 1), (const, 0x41, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7dae2c | 52 |
| expr_105 | ExprNode | (ram, 0xdea787, 1) (ram, 0xdea787, 1), (const, 0x41, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7dae2c | 53 |
| expr_107 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x41, 4) | — | — |
| stmt_108 | StmtNode | call | 0x7dae38 | 54 |
| expr_109 | ExprNode | None (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7dae38 | 55 |
| expr_111 | ExprNode | (ram, 0xdea730, 1) (ram, 0xdea730, 1), (const, 0x45, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7dae38 | 56 |
| expr_113 | ExprNode | (ram, 0xdea731, 1) (ram, 0xdea731, 1), (const, 0x45, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7dae38 | 57 |
| expr_115 | ExprNode | (ram, 0xdea732, 1) (ram, 0xdea732, 1), (const, 0x45, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7dae38 | 58 |
| expr_117 | ExprNode | (ram, 0xdea733, 1) (ram, 0xdea733, 1), (const, 0x45, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7dae38 | 59 |
| expr_119 | ExprNode | (ram, 0xdea74c, 1) (ram, 0xdea74c, 1), (const, 0x45, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7dae38 | 60 |
| expr_121 | ExprNode | (ram, 0xdea74d, 1) (ram, 0xdea74d, 1), (const, 0x45, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7dae38 | 61 |
| expr_123 | ExprNode | (ram, 0xdea74e, 1) (ram, 0xdea74e, 1), (const, 0x45, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7dae38 | 62 |
| expr_125 | ExprNode | (ram, 0xdea74f, 1) (ram, 0xdea74f, 1), (const, 0x45, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7dae38 | 63 |
| expr_127 | ExprNode | (ram, 0xdea768, 1) (ram, 0xdea768, 1), (const, 0x45, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7dae38 | 64 |
| expr_129 | ExprNode | (ram, 0xdea769, 1) (ram, 0xdea769, 1), (const, 0x45, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7dae38 | 65 |
| expr_131 | ExprNode | (ram, 0xdea76a, 1) (ram, 0xdea76a, 1), (const, 0x45, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7dae38 | 66 |
| expr_133 | ExprNode | (ram, 0xdea76b, 1) (ram, 0xdea76b, 1), (const, 0x45, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7dae38 | 67 |
| expr_135 | ExprNode | (ram, 0xdea784, 1) (ram, 0xdea784, 1), (const, 0x45, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7dae38 | 68 |
| expr_137 | ExprNode | (ram, 0xdea785, 1) (ram, 0xdea785, 1), (const, 0x45, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7dae38 | 69 |
| expr_139 | ExprNode | (ram, 0xdea786, 1) (ram, 0xdea786, 1), (const, 0x45, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7dae38 | 70 |
| expr_141 | ExprNode | (ram, 0xdea787, 1) (ram, 0xdea787, 1), (const, 0x45, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7dae38 | 71 |
| expr_143 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x45, 4) | — | — |
| stmt_144 | StmtNode | call | 0x7dae4c | 72 |
| expr_145 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (ram, 0xdea718, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7dae4c | 73 |
| expr_147 | ExprNode | (ram, 0xdea730, 1) (ram, 0xdea730, 1), (const, 0x4d, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7dae4c | 74 |
| expr_149 | ExprNode | (ram, 0xdea731, 1) (ram, 0xdea731, 1), (const, 0x4d, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7dae4c | 75 |
| expr_151 | ExprNode | (ram, 0xdea732, 1) (ram, 0xdea732, 1), (const, 0x4d, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7dae4c | 76 |
| expr_153 | ExprNode | (ram, 0xdea733, 1) (ram, 0xdea733, 1), (const, 0x4d, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7dae4c | 77 |
| expr_155 | ExprNode | (ram, 0xdea74c, 1) (ram, 0xdea74c, 1), (const, 0x4d, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7dae4c | 78 |
| expr_157 | ExprNode | (ram, 0xdea74d, 1) (ram, 0xdea74d, 1), (const, 0x4d, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7dae4c | 79 |
| expr_159 | ExprNode | (ram, 0xdea74e, 1) (ram, 0xdea74e, 1), (const, 0x4d, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7dae4c | 80 |
| expr_161 | ExprNode | (ram, 0xdea74f, 1) (ram, 0xdea74f, 1), (const, 0x4d, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7dae4c | 81 |
| expr_163 | ExprNode | (ram, 0xdea768, 1) (ram, 0xdea768, 1), (const, 0x4d, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7dae4c | 82 |
| expr_165 | ExprNode | (ram, 0xdea769, 1) (ram, 0xdea769, 1), (const, 0x4d, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7dae4c | 83 |
| expr_167 | ExprNode | (ram, 0xdea76a, 1) (ram, 0xdea76a, 1), (const, 0x4d, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7dae4c | 84 |
| expr_169 | ExprNode | (ram, 0xdea76b, 1) (ram, 0xdea76b, 1), (const, 0x4d, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7dae4c | 85 |
| expr_171 | ExprNode | (ram, 0xdea784, 1) (ram, 0xdea784, 1), (const, 0x4d, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7dae4c | 86 |
| expr_173 | ExprNode | (ram, 0xdea785, 1) (ram, 0xdea785, 1), (const, 0x4d, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7dae4c | 87 |
| expr_175 | ExprNode | (ram, 0xdea786, 1) (ram, 0xdea786, 1), (const, 0x4d, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7dae4c | 88 |
| expr_177 | ExprNode | (ram, 0xdea787, 1) (ram, 0xdea787, 1), (const, 0x4d, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7dae4c | 89 |
| expr_179 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x4d, 4) | — | — |
| stmt_180 | StmtNode | call | 0x7dae58 | 90 |
| expr_181 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7dae58 | 91 |
| expr_183 | ExprNode | (ram, 0xdea730, 1) (ram, 0xdea730, 1), (const, 0x53, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7dae58 | 92 |
| expr_185 | ExprNode | (ram, 0xdea731, 1) (ram, 0xdea731, 1), (const, 0x53, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7dae58 | 93 |
| expr_187 | ExprNode | (ram, 0xdea732, 1) (ram, 0xdea732, 1), (const, 0x53, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7dae58 | 94 |
| expr_189 | ExprNode | (ram, 0xdea733, 1) (ram, 0xdea733, 1), (const, 0x53, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7dae58 | 95 |
| expr_191 | ExprNode | (ram, 0xdea74c, 1) (ram, 0xdea74c, 1), (const, 0x53, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7dae58 | 96 |
| expr_193 | ExprNode | (ram, 0xdea74d, 1) (ram, 0xdea74d, 1), (const, 0x53, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7dae58 | 97 |
| expr_195 | ExprNode | (ram, 0xdea74e, 1) (ram, 0xdea74e, 1), (const, 0x53, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7dae58 | 98 |
| expr_197 | ExprNode | (ram, 0xdea74f, 1) (ram, 0xdea74f, 1), (const, 0x53, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7dae58 | 99 |
| expr_199 | ExprNode | (ram, 0xdea768, 1) (ram, 0xdea768, 1), (const, 0x53, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7dae58 | 100 |
| expr_201 | ExprNode | (ram, 0xdea769, 1) (ram, 0xdea769, 1), (const, 0x53, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7dae58 | 101 |
| expr_203 | ExprNode | (ram, 0xdea76a, 1) (ram, 0xdea76a, 1), (const, 0x53, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7dae58 | 102 |
| expr_205 | ExprNode | (ram, 0xdea76b, 1) (ram, 0xdea76b, 1), (const, 0x53, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7dae58 | 103 |
| expr_207 | ExprNode | (ram, 0xdea784, 1) (ram, 0xdea784, 1), (const, 0x53, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7dae58 | 104 |
| expr_209 | ExprNode | (ram, 0xdea785, 1) (ram, 0xdea785, 1), (const, 0x53, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7dae58 | 105 |
| expr_211 | ExprNode | (ram, 0xdea786, 1) (ram, 0xdea786, 1), (const, 0x53, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7dae58 | 106 |
| expr_213 | ExprNode | (ram, 0xdea787, 1) (ram, 0xdea787, 1), (const, 0x53, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7dae58 | 107 |
| expr_215 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x53, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7dae6c | 108 |
| expr_217 | ExprNode | (unique, 0x74700, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7dae70 | 109 |
| expr_219 | ExprNode | (unique, 0x10000114, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7dae74 | 110 |
| expr_221 | ExprNode | (unique, 0x10000119, 1) (register, 0x4008, 4), (const, 0x2, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7dae78 | 111 |
| expr_223 | ExprNode | (unique, 0x1000011e, 1) (register, 0x4008, 4), (const, 0x3, 4) | — | — |
| stmt_224 | StmtNode | call | 0x7daeac | 112 |
| expr_225 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x2, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7daeac | 113 |
| expr_227 | ExprNode | (ram, 0xdea730, 1) (unique, 0x74700, 1), (const, 0x8f, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7daeac | 114 |
| expr_229 | ExprNode | (ram, 0xdea731, 1) (unique, 0x10000133, 1), (const, 0x8f, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7daeac | 115 |
| expr_231 | ExprNode | (ram, 0xdea732, 1) (unique, 0x10000134, 1), (const, 0x8f, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7daeac | 116 |
| expr_233 | ExprNode | (ram, 0xdea733, 1) (unique, 0x10000135, 1), (const, 0x8f, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7daeac | 117 |
| expr_235 | ExprNode | (ram, 0xdea74c, 1) (unique, 0x10000136, 1), (const, 0x8f, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7daeac | 118 |
| expr_237 | ExprNode | (ram, 0xdea74d, 1) (unique, 0x10000137, 1), (const, 0x8f, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7daeac | 119 |
| expr_239 | ExprNode | (ram, 0xdea74e, 1) (unique, 0x10000138, 1), (const, 0x8f, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7daeac | 120 |
| expr_241 | ExprNode | (ram, 0xdea74f, 1) (unique, 0x10000139, 1), (const, 0x8f, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7daeac | 121 |
| expr_243 | ExprNode | (ram, 0xdea768, 1) (unique, 0x1000013a, 1), (const, 0x8f, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7daeac | 122 |
| expr_245 | ExprNode | (ram, 0xdea769, 1) (unique, 0x1000013b, 1), (const, 0x8f, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7daeac | 123 |
| expr_247 | ExprNode | (ram, 0xdea76a, 1) (unique, 0x1000013c, 1), (const, 0x8f, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7daeac | 124 |
| expr_249 | ExprNode | (ram, 0xdea76b, 1) (unique, 0x1000013d, 1), (const, 0x8f, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7daeac | 125 |
| expr_251 | ExprNode | (ram, 0xdea784, 1) (unique, 0x1000013e, 1), (const, 0x8f, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7daeac | 126 |
| expr_253 | ExprNode | (ram, 0xdea785, 1) (unique, 0x1000013f, 1), (const, 0x8f, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7daeac | 127 |
| expr_255 | ExprNode | (ram, 0xdea786, 1) (unique, 0x10000140, 1), (const, 0x8f, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7daeac | 128 |
| expr_257 | ExprNode | (ram, 0xdea787, 1) (unique, 0x10000141, 1), (const, 0x8f, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7daeac | 129 |
| expr_259 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x8f, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7daeac | 130 |
| expr_261 | ExprNode | (unique, 0x10000133, 1) (unique, 0x10000114, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x7daeac | 131 |
| expr_263 | ExprNode | (unique, 0x10000134, 1) (unique, 0x10000119, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x7daeac | 132 |
| expr_265 | ExprNode | (unique, 0x10000135, 1) (unique, 0x1000011e, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x7daeac | 133 |
| expr_267 | ExprNode | (unique, 0x10000136, 1) (unique, 0x74700, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x7daeac | 134 |
| expr_269 | ExprNode | (unique, 0x10000137, 1) (unique, 0x10000114, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x7daeac | 135 |
| expr_271 | ExprNode | (unique, 0x10000138, 1) (unique, 0x10000119, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x7daeac | 136 |
| expr_273 | ExprNode | (unique, 0x10000139, 1) (unique, 0x1000011e, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x7daeac | 137 |
| expr_275 | ExprNode | (unique, 0x1000013a, 1) (unique, 0x74700, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x7daeac | 138 |
| expr_277 | ExprNode | (unique, 0x1000013b, 1) (unique, 0x10000114, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x7daeac | 139 |
| expr_279 | ExprNode | (unique, 0x1000013c, 1) (unique, 0x10000119, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x7daeac | 140 |
| expr_281 | ExprNode | (unique, 0x1000013d, 1) (unique, 0x1000011e, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x7daeac | 141 |
| expr_283 | ExprNode | (unique, 0x1000013e, 1) (unique, 0x74700, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x7daeac | 142 |
| expr_285 | ExprNode | (unique, 0x1000013f, 1) (unique, 0x10000114, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x7daeac | 143 |
| expr_287 | ExprNode | (unique, 0x10000140, 1) (unique, 0x10000119, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x7daeac | 144 |
| expr_289 | ExprNode | (unique, 0x10000141, 1) (unique, 0x1000011e, 1) | — | — |
| stmt_290 | StmtNode | call | 0x7daeb8 | 145 |
| expr_291 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x7, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7daeb8 | 146 |
| expr_293 | ExprNode | (ram, 0xdea730, 1) (ram, 0xdea730, 1), (const, 0x95, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7daeb8 | 147 |
| expr_295 | ExprNode | (ram, 0xdea731, 1) (ram, 0xdea731, 1), (const, 0x95, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7daeb8 | 148 |
| expr_297 | ExprNode | (ram, 0xdea732, 1) (ram, 0xdea732, 1), (const, 0x95, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7daeb8 | 149 |
| expr_299 | ExprNode | (ram, 0xdea733, 1) (ram, 0xdea733, 1), (const, 0x95, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7daeb8 | 150 |
| expr_301 | ExprNode | (ram, 0xdea74c, 1) (ram, 0xdea74c, 1), (const, 0x95, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7daeb8 | 151 |
| expr_303 | ExprNode | (ram, 0xdea74d, 1) (ram, 0xdea74d, 1), (const, 0x95, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7daeb8 | 152 |
| expr_305 | ExprNode | (ram, 0xdea74e, 1) (ram, 0xdea74e, 1), (const, 0x95, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7daeb8 | 153 |
| expr_307 | ExprNode | (ram, 0xdea74f, 1) (ram, 0xdea74f, 1), (const, 0x95, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7daeb8 | 154 |
| expr_309 | ExprNode | (ram, 0xdea768, 1) (ram, 0xdea768, 1), (const, 0x95, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7daeb8 | 155 |
| expr_311 | ExprNode | (ram, 0xdea769, 1) (ram, 0xdea769, 1), (const, 0x95, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7daeb8 | 156 |
| expr_313 | ExprNode | (ram, 0xdea76a, 1) (ram, 0xdea76a, 1), (const, 0x95, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7daeb8 | 157 |
| expr_315 | ExprNode | (ram, 0xdea76b, 1) (ram, 0xdea76b, 1), (const, 0x95, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7daeb8 | 158 |
| expr_317 | ExprNode | (ram, 0xdea784, 1) (ram, 0xdea784, 1), (const, 0x95, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7daeb8 | 159 |
| expr_319 | ExprNode | (ram, 0xdea785, 1) (ram, 0xdea785, 1), (const, 0x95, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7daeb8 | 160 |
| expr_321 | ExprNode | (ram, 0xdea786, 1) (ram, 0xdea786, 1), (const, 0x95, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7daeb8 | 161 |
| expr_323 | ExprNode | (ram, 0xdea787, 1) (ram, 0xdea787, 1), (const, 0x95, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7daeb8 | 162 |
| expr_325 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x95, 4) | — | — |
| stmt_326 | StmtNode | call | 0x7daed4 | 163 |
| expr_327 | ExprNode | None (ram, 0x3287f0, 8), (const, 0x3, 4), (unique, 0x1000012b, 8), (const, 0x... | — | — |
| stmt_328 | StmtNode | assignment | 0x7daed4 | 164 |
| expr_329 | ExprNode | (ram, 0xdea730, 1) (ram, 0xdea730, 1), (const, 0xa7, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7daed4 | 165 |
| expr_331 | ExprNode | (ram, 0xdea731, 1) (ram, 0xdea731, 1), (const, 0xa7, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7daed4 | 166 |
| expr_333 | ExprNode | (ram, 0xdea732, 1) (ram, 0xdea732, 1), (const, 0xa7, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7daed4 | 167 |
| expr_335 | ExprNode | (ram, 0xdea733, 1) (ram, 0xdea733, 1), (const, 0xa7, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7daed4 | 168 |
| expr_337 | ExprNode | (ram, 0xdea74c, 1) (ram, 0xdea74c, 1), (const, 0xa7, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7daed4 | 169 |
| expr_339 | ExprNode | (ram, 0xdea74d, 1) (ram, 0xdea74d, 1), (const, 0xa7, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7daed4 | 170 |
| expr_341 | ExprNode | (ram, 0xdea74e, 1) (ram, 0xdea74e, 1), (const, 0xa7, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7daed4 | 171 |
| expr_343 | ExprNode | (ram, 0xdea74f, 1) (ram, 0xdea74f, 1), (const, 0xa7, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7daed4 | 172 |
| expr_345 | ExprNode | (ram, 0xdea768, 1) (ram, 0xdea768, 1), (const, 0xa7, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7daed4 | 173 |
| expr_347 | ExprNode | (ram, 0xdea769, 1) (ram, 0xdea769, 1), (const, 0xa7, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7daed4 | 174 |
| expr_349 | ExprNode | (ram, 0xdea76a, 1) (ram, 0xdea76a, 1), (const, 0xa7, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7daed4 | 175 |
| expr_351 | ExprNode | (ram, 0xdea76b, 1) (ram, 0xdea76b, 1), (const, 0xa7, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7daed4 | 176 |
| expr_353 | ExprNode | (ram, 0xdea784, 1) (ram, 0xdea784, 1), (const, 0xa7, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7daed4 | 177 |
| expr_355 | ExprNode | (ram, 0xdea785, 1) (ram, 0xdea785, 1), (const, 0xa7, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7daed4 | 178 |
| expr_357 | ExprNode | (ram, 0xdea786, 1) (ram, 0xdea786, 1), (const, 0xa7, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7daed4 | 179 |
| expr_359 | ExprNode | (ram, 0xdea787, 1) (ram, 0xdea787, 1), (const, 0xa7, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7daed4 | 180 |
| expr_361 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0xa7, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7daed4 | 181 |
| expr_363 | ExprNode | (unique, 0x10000123, 8) (const, 0x0, 8), (const, 0x98ecc2, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7daed4 | 182 |
| expr_365 | ExprNode | (unique, 0x1000012b, 8) (const, 0x0, 8), (const, 0xdea720, 8) | — | — |
| stmt_366 | StmtNode | call | 0x7daee0 | 183 |
| expr_367 | ExprNode | None (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7daee0 | 184 |
| expr_369 | ExprNode | (ram, 0xdea730, 1) (ram, 0xdea730, 1), (const, 0xad, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7daee0 | 185 |
| expr_371 | ExprNode | (ram, 0xdea731, 1) (ram, 0xdea731, 1), (const, 0xad, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7daee0 | 186 |
| expr_373 | ExprNode | (ram, 0xdea732, 1) (ram, 0xdea732, 1), (const, 0xad, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7daee0 | 187 |
| expr_375 | ExprNode | (ram, 0xdea733, 1) (ram, 0xdea733, 1), (const, 0xad, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7daee0 | 188 |
| expr_377 | ExprNode | (ram, 0xdea74c, 1) (ram, 0xdea74c, 1), (const, 0xad, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7daee0 | 189 |
| expr_379 | ExprNode | (ram, 0xdea74d, 1) (ram, 0xdea74d, 1), (const, 0xad, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7daee0 | 190 |
| expr_381 | ExprNode | (ram, 0xdea74e, 1) (ram, 0xdea74e, 1), (const, 0xad, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7daee0 | 191 |
| expr_383 | ExprNode | (ram, 0xdea74f, 1) (ram, 0xdea74f, 1), (const, 0xad, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7daee0 | 192 |
| expr_385 | ExprNode | (ram, 0xdea768, 1) (ram, 0xdea768, 1), (const, 0xad, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7daee0 | 193 |
| expr_387 | ExprNode | (ram, 0xdea769, 1) (ram, 0xdea769, 1), (const, 0xad, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7daee0 | 194 |
| expr_389 | ExprNode | (ram, 0xdea76a, 1) (ram, 0xdea76a, 1), (const, 0xad, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7daee0 | 195 |
| expr_391 | ExprNode | (ram, 0xdea76b, 1) (ram, 0xdea76b, 1), (const, 0xad, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7daee0 | 196 |
| expr_393 | ExprNode | (ram, 0xdea784, 1) (ram, 0xdea784, 1), (const, 0xad, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7daee0 | 197 |
| expr_395 | ExprNode | (ram, 0xdea785, 1) (ram, 0xdea785, 1), (const, 0xad, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7daee0 | 198 |
| expr_397 | ExprNode | (ram, 0xdea786, 1) (ram, 0xdea786, 1), (const, 0xad, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7daee0 | 199 |
| expr_399 | ExprNode | (ram, 0xdea787, 1) (ram, 0xdea787, 1), (const, 0xad, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7daee0 | 200 |
| expr_401 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0xad, 4) | — | — |
| stmt_402 | StmtNode | call | 0x7daeec | 201 |
| expr_403 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7daeec | 202 |
| expr_405 | ExprNode | (ram, 0xdea730, 1) (ram, 0xdea730, 1), (const, 0xb3, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7daeec | 203 |
| expr_407 | ExprNode | (ram, 0xdea731, 1) (ram, 0xdea731, 1), (const, 0xb3, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7daeec | 204 |
| expr_409 | ExprNode | (ram, 0xdea732, 1) (ram, 0xdea732, 1), (const, 0xb3, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7daeec | 205 |
| expr_411 | ExprNode | (ram, 0xdea733, 1) (ram, 0xdea733, 1), (const, 0xb3, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7daeec | 206 |
| expr_413 | ExprNode | (ram, 0xdea74c, 1) (ram, 0xdea74c, 1), (const, 0xb3, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7daeec | 207 |
| expr_415 | ExprNode | (ram, 0xdea74d, 1) (ram, 0xdea74d, 1), (const, 0xb3, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7daeec | 208 |
| expr_417 | ExprNode | (ram, 0xdea74e, 1) (ram, 0xdea74e, 1), (const, 0xb3, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7daeec | 209 |
| expr_419 | ExprNode | (ram, 0xdea74f, 1) (ram, 0xdea74f, 1), (const, 0xb3, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7daeec | 210 |
| expr_421 | ExprNode | (ram, 0xdea768, 1) (ram, 0xdea768, 1), (const, 0xb3, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7daeec | 211 |
| expr_423 | ExprNode | (ram, 0xdea769, 1) (ram, 0xdea769, 1), (const, 0xb3, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7daeec | 212 |
| expr_425 | ExprNode | (ram, 0xdea76a, 1) (ram, 0xdea76a, 1), (const, 0xb3, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7daeec | 213 |
| expr_427 | ExprNode | (ram, 0xdea76b, 1) (ram, 0xdea76b, 1), (const, 0xb3, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7daeec | 214 |
| expr_429 | ExprNode | (ram, 0xdea784, 1) (ram, 0xdea784, 1), (const, 0xb3, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7daeec | 215 |
| expr_431 | ExprNode | (ram, 0xdea785, 1) (ram, 0xdea785, 1), (const, 0xb3, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7daeec | 216 |
| expr_433 | ExprNode | (ram, 0xdea786, 1) (ram, 0xdea786, 1), (const, 0xb3, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7daeec | 217 |
| expr_435 | ExprNode | (ram, 0xdea787, 1) (ram, 0xdea787, 1), (const, 0xb3, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7daeec | 218 |
| expr_437 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0xb3, 4) | — | — |
| stmt_438 | StmtNode | call | 0x7daef8 | 219 |
| expr_439 | ExprNode | None (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7daef8 | 220 |
| expr_441 | ExprNode | (ram, 0xdea730, 1) (ram, 0xdea730, 1), (const, 0xb7, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7daef8 | 221 |
| expr_443 | ExprNode | (ram, 0xdea731, 1) (ram, 0xdea731, 1), (const, 0xb7, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7daef8 | 222 |
| expr_445 | ExprNode | (ram, 0xdea732, 1) (ram, 0xdea732, 1), (const, 0xb7, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7daef8 | 223 |
| expr_447 | ExprNode | (ram, 0xdea733, 1) (ram, 0xdea733, 1), (const, 0xb7, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7daef8 | 224 |
| expr_449 | ExprNode | (ram, 0xdea74c, 1) (ram, 0xdea74c, 1), (const, 0xb7, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7daef8 | 225 |
| expr_451 | ExprNode | (ram, 0xdea74d, 1) (ram, 0xdea74d, 1), (const, 0xb7, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7daef8 | 226 |
| expr_453 | ExprNode | (ram, 0xdea74e, 1) (ram, 0xdea74e, 1), (const, 0xb7, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7daef8 | 227 |
| expr_455 | ExprNode | (ram, 0xdea74f, 1) (ram, 0xdea74f, 1), (const, 0xb7, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7daef8 | 228 |
| expr_457 | ExprNode | (ram, 0xdea768, 1) (ram, 0xdea768, 1), (const, 0xb7, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7daef8 | 229 |
| expr_459 | ExprNode | (ram, 0xdea769, 1) (ram, 0xdea769, 1), (const, 0xb7, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7daef8 | 230 |
| expr_461 | ExprNode | (ram, 0xdea76a, 1) (ram, 0xdea76a, 1), (const, 0xb7, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7daef8 | 231 |
| expr_463 | ExprNode | (ram, 0xdea76b, 1) (ram, 0xdea76b, 1), (const, 0xb7, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7daef8 | 232 |
| expr_465 | ExprNode | (ram, 0xdea784, 1) (ram, 0xdea784, 1), (const, 0xb7, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7daef8 | 233 |
| expr_467 | ExprNode | (ram, 0xdea785, 1) (ram, 0xdea785, 1), (const, 0xb7, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7daef8 | 234 |
| expr_469 | ExprNode | (ram, 0xdea786, 1) (ram, 0xdea786, 1), (const, 0xb7, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x7daef8 | 235 |
| expr_471 | ExprNode | (ram, 0xdea787, 1) (ram, 0xdea787, 1), (const, 0xb7, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7daef8 | 236 |
| expr_473 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0xb7, 4) | — | — |
| stmt_474 | StmtNode | call | 0x7daf04 | 237 |
| expr_475 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x7daf04 | 238 |
| expr_477 | ExprNode | (ram, 0xdea730, 1) (ram, 0xdea730, 1), (const, 0xbb, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x7daf04 | 239 |
| expr_479 | ExprNode | (ram, 0xdea731, 1) (ram, 0xdea731, 1), (const, 0xbb, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x7daf04 | 240 |
| expr_481 | ExprNode | (ram, 0xdea732, 1) (ram, 0xdea732, 1), (const, 0xbb, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x7daf04 | 241 |
| expr_483 | ExprNode | (ram, 0xdea733, 1) (ram, 0xdea733, 1), (const, 0xbb, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x7daf04 | 242 |
| expr_485 | ExprNode | (ram, 0xdea74c, 1) (ram, 0xdea74c, 1), (const, 0xbb, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x7daf04 | 243 |
| expr_487 | ExprNode | (ram, 0xdea74d, 1) (ram, 0xdea74d, 1), (const, 0xbb, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x7daf04 | 244 |
| expr_489 | ExprNode | (ram, 0xdea74e, 1) (ram, 0xdea74e, 1), (const, 0xbb, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x7daf04 | 245 |
| expr_491 | ExprNode | (ram, 0xdea74f, 1) (ram, 0xdea74f, 1), (const, 0xbb, 4) | — | — |
| stmt_492 | StmtNode | assignment | 0x7daf04 | 246 |
| expr_493 | ExprNode | (ram, 0xdea768, 1) (ram, 0xdea768, 1), (const, 0xbb, 4) | — | — |
| stmt_494 | StmtNode | assignment | 0x7daf04 | 247 |
| expr_495 | ExprNode | (ram, 0xdea769, 1) (ram, 0xdea769, 1), (const, 0xbb, 4) | — | — |
| stmt_496 | StmtNode | assignment | 0x7daf04 | 248 |
| expr_497 | ExprNode | (ram, 0xdea76a, 1) (ram, 0xdea76a, 1), (const, 0xbb, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7dae14 | (ram, 0x321f40, 8)((const, 0x9, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x1, 8) | inferred |
| 1 | 0x7dae14 | (ram, 0xdea730, 1) = indirect((ram, 0xdea730, 1), (const, 0x35, 4)) | (ram, 0xdea730, 1) | (ram, 0xdea730, 1), (const, 0x35, 4) | inferred |
| 2 | 0x7dae14 | (ram, 0xdea731, 1) = indirect((ram, 0xdea731, 1), (const, 0x35, 4)) | (ram, 0xdea731, 1) | (ram, 0xdea731, 1), (const, 0x35, 4) | inferred |
| 3 | 0x7dae14 | (ram, 0xdea732, 1) = indirect((ram, 0xdea732, 1), (const, 0x35, 4)) | (ram, 0xdea732, 1) | (ram, 0xdea732, 1), (const, 0x35, 4) | inferred |
| 4 | 0x7dae14 | (ram, 0xdea733, 1) = indirect((ram, 0xdea733, 1), (const, 0x35, 4)) | (ram, 0xdea733, 1) | (ram, 0xdea733, 1), (const, 0x35, 4) | inferred |
| 5 | 0x7dae14 | (ram, 0xdea74c, 1) = indirect((ram, 0xdea74c, 1), (const, 0x35, 4)) | (ram, 0xdea74c, 1) | (ram, 0xdea74c, 1), (const, 0x35, 4) | inferred |
| 6 | 0x7dae14 | (ram, 0xdea74d, 1) = indirect((ram, 0xdea74d, 1), (const, 0x35, 4)) | (ram, 0xdea74d, 1) | (ram, 0xdea74d, 1), (const, 0x35, 4) | inferred |
| 7 | 0x7dae14 | (ram, 0xdea74e, 1) = indirect((ram, 0xdea74e, 1), (const, 0x35, 4)) | (ram, 0xdea74e, 1) | (ram, 0xdea74e, 1), (const, 0x35, 4) | inferred |
| 8 | 0x7dae14 | (ram, 0xdea74f, 1) = indirect((ram, 0xdea74f, 1), (const, 0x35, 4)) | (ram, 0xdea74f, 1) | (ram, 0xdea74f, 1), (const, 0x35, 4) | inferred |
| 9 | 0x7dae14 | (ram, 0xdea768, 1) = indirect((ram, 0xdea768, 1), (const, 0x35, 4)) | (ram, 0xdea768, 1) | (ram, 0xdea768, 1), (const, 0x35, 4) | inferred |
| 10 | 0x7dae14 | (ram, 0xdea769, 1) = indirect((ram, 0xdea769, 1), (const, 0x35, 4)) | (ram, 0xdea769, 1) | (ram, 0xdea769, 1), (const, 0x35, 4) | inferred |
| 11 | 0x7dae14 | (ram, 0xdea76a, 1) = indirect((ram, 0xdea76a, 1), (const, 0x35, 4)) | (ram, 0xdea76a, 1) | (ram, 0xdea76a, 1), (const, 0x35, 4) | inferred |
| 12 | 0x7dae14 | (ram, 0xdea76b, 1) = indirect((ram, 0xdea76b, 1), (const, 0x35, 4)) | (ram, 0xdea76b, 1) | (ram, 0xdea76b, 1), (const, 0x35, 4) | inferred |
| 13 | 0x7dae14 | (ram, 0xdea784, 1) = indirect((ram, 0xdea784, 1), (const, 0x35, 4)) | (ram, 0xdea784, 1) | (ram, 0xdea784, 1), (const, 0x35, 4) | inferred |
| 14 | 0x7dae14 | (ram, 0xdea785, 1) = indirect((ram, 0xdea785, 1), (const, 0x35, 4)) | (ram, 0xdea785, 1) | (ram, 0xdea785, 1), (const, 0x35, 4) | inferred |
| 15 | 0x7dae14 | (ram, 0xdea786, 1) = indirect((ram, 0xdea786, 1), (const, 0x35, 4)) | (ram, 0xdea786, 1) | (ram, 0xdea786, 1), (const, 0x35, 4) | inferred |
| 16 | 0x7dae14 | (ram, 0xdea787, 1) = indirect((ram, 0xdea787, 1), (const, 0x35, 4)) | (ram, 0xdea787, 1) | (ram, 0xdea787, 1), (const, 0x35, 4) | inferred |
| 17 | 0x7dae14 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x35, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x35, 4) | inferred |
| 18 | 0x7dae20 | (ram, 0x321f40, 8)((const, 0xe, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8) | inferred |
| 19 | 0x7dae20 | (ram, 0xdea730, 1) = indirect((ram, 0xdea730, 1), (const, 0x3b, 4)) | (ram, 0xdea730, 1) | (ram, 0xdea730, 1), (const, 0x3b, 4) | inferred |
| 20 | 0x7dae20 | (ram, 0xdea731, 1) = indirect((ram, 0xdea731, 1), (const, 0x3b, 4)) | (ram, 0xdea731, 1) | (ram, 0xdea731, 1), (const, 0x3b, 4) | inferred |
| 21 | 0x7dae20 | (ram, 0xdea732, 1) = indirect((ram, 0xdea732, 1), (const, 0x3b, 4)) | (ram, 0xdea732, 1) | (ram, 0xdea732, 1), (const, 0x3b, 4) | inferred |
| 22 | 0x7dae20 | (ram, 0xdea733, 1) = indirect((ram, 0xdea733, 1), (const, 0x3b, 4)) | (ram, 0xdea733, 1) | (ram, 0xdea733, 1), (const, 0x3b, 4) | inferred |
| 23 | 0x7dae20 | (ram, 0xdea74c, 1) = indirect((ram, 0xdea74c, 1), (const, 0x3b, 4)) | (ram, 0xdea74c, 1) | (ram, 0xdea74c, 1), (const, 0x3b, 4) | inferred |
| 24 | 0x7dae20 | (ram, 0xdea74d, 1) = indirect((ram, 0xdea74d, 1), (const, 0x3b, 4)) | (ram, 0xdea74d, 1) | (ram, 0xdea74d, 1), (const, 0x3b, 4) | inferred |
| 25 | 0x7dae20 | (ram, 0xdea74e, 1) = indirect((ram, 0xdea74e, 1), (const, 0x3b, 4)) | (ram, 0xdea74e, 1) | (ram, 0xdea74e, 1), (const, 0x3b, 4) | inferred |
| 26 | 0x7dae20 | (ram, 0xdea74f, 1) = indirect((ram, 0xdea74f, 1), (const, 0x3b, 4)) | (ram, 0xdea74f, 1) | (ram, 0xdea74f, 1), (const, 0x3b, 4) | inferred |
| 27 | 0x7dae20 | (ram, 0xdea768, 1) = indirect((ram, 0xdea768, 1), (const, 0x3b, 4)) | (ram, 0xdea768, 1) | (ram, 0xdea768, 1), (const, 0x3b, 4) | inferred |
| 28 | 0x7dae20 | (ram, 0xdea769, 1) = indirect((ram, 0xdea769, 1), (const, 0x3b, 4)) | (ram, 0xdea769, 1) | (ram, 0xdea769, 1), (const, 0x3b, 4) | inferred |
| 29 | 0x7dae20 | (ram, 0xdea76a, 1) = indirect((ram, 0xdea76a, 1), (const, 0x3b, 4)) | (ram, 0xdea76a, 1) | (ram, 0xdea76a, 1), (const, 0x3b, 4) | inferred |
| 30 | 0x7dae20 | (ram, 0xdea76b, 1) = indirect((ram, 0xdea76b, 1), (const, 0x3b, 4)) | (ram, 0xdea76b, 1) | (ram, 0xdea76b, 1), (const, 0x3b, 4) | inferred |
| 31 | 0x7dae20 | (ram, 0xdea784, 1) = indirect((ram, 0xdea784, 1), (const, 0x3b, 4)) | (ram, 0xdea784, 1) | (ram, 0xdea784, 1), (const, 0x3b, 4) | inferred |
| 32 | 0x7dae20 | (ram, 0xdea785, 1) = indirect((ram, 0xdea785, 1), (const, 0x3b, 4)) | (ram, 0xdea785, 1) | (ram, 0xdea785, 1), (const, 0x3b, 4) | inferred |
| 33 | 0x7dae20 | (ram, 0xdea786, 1) = indirect((ram, 0xdea786, 1), (const, 0x3b, 4)) | (ram, 0xdea786, 1) | (ram, 0xdea786, 1), (const, 0x3b, 4) | inferred |
| 34 | 0x7dae20 | (ram, 0xdea787, 1) = indirect((ram, 0xdea787, 1), (const, 0x3b, 4)) | (ram, 0xdea787, 1) | (ram, 0xdea787, 1), (const, 0x3b, 4) | inferred |
| 35 | 0x7dae20 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x3b, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x3b, 4) | inferred |
| 36 | 0x7dae2c | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | inferred |
| 37 | 0x7dae2c | (ram, 0xdea730, 1) = indirect((ram, 0xdea730, 1), (const, 0x41, 4)) | (ram, 0xdea730, 1) | (ram, 0xdea730, 1), (const, 0x41, 4) | inferred |
| 38 | 0x7dae2c | (ram, 0xdea731, 1) = indirect((ram, 0xdea731, 1), (const, 0x41, 4)) | (ram, 0xdea731, 1) | (ram, 0xdea731, 1), (const, 0x41, 4) | inferred |
| 39 | 0x7dae2c | (ram, 0xdea732, 1) = indirect((ram, 0xdea732, 1), (const, 0x41, 4)) | (ram, 0xdea732, 1) | (ram, 0xdea732, 1), (const, 0x41, 4) | inferred |
| 40 | 0x7dae2c | (ram, 0xdea733, 1) = indirect((ram, 0xdea733, 1), (const, 0x41, 4)) | (ram, 0xdea733, 1) | (ram, 0xdea733, 1), (const, 0x41, 4) | inferred |
| 41 | 0x7dae2c | (ram, 0xdea74c, 1) = indirect((ram, 0xdea74c, 1), (const, 0x41, 4)) | (ram, 0xdea74c, 1) | (ram, 0xdea74c, 1), (const, 0x41, 4) | inferred |
| 42 | 0x7dae2c | (ram, 0xdea74d, 1) = indirect((ram, 0xdea74d, 1), (const, 0x41, 4)) | (ram, 0xdea74d, 1) | (ram, 0xdea74d, 1), (const, 0x41, 4) | inferred |
| 43 | 0x7dae2c | (ram, 0xdea74e, 1) = indirect((ram, 0xdea74e, 1), (const, 0x41, 4)) | (ram, 0xdea74e, 1) | (ram, 0xdea74e, 1), (const, 0x41, 4) | inferred |
| 44 | 0x7dae2c | (ram, 0xdea74f, 1) = indirect((ram, 0xdea74f, 1), (const, 0x41, 4)) | (ram, 0xdea74f, 1) | (ram, 0xdea74f, 1), (const, 0x41, 4) | inferred |
| 45 | 0x7dae2c | (ram, 0xdea768, 1) = indirect((ram, 0xdea768, 1), (const, 0x41, 4)) | (ram, 0xdea768, 1) | (ram, 0xdea768, 1), (const, 0x41, 4) | inferred |
| 46 | 0x7dae2c | (ram, 0xdea769, 1) = indirect((ram, 0xdea769, 1), (const, 0x41, 4)) | (ram, 0xdea769, 1) | (ram, 0xdea769, 1), (const, 0x41, 4) | inferred |
| 47 | 0x7dae2c | (ram, 0xdea76a, 1) = indirect((ram, 0xdea76a, 1), (const, 0x41, 4)) | (ram, 0xdea76a, 1) | (ram, 0xdea76a, 1), (const, 0x41, 4) | inferred |
| 48 | 0x7dae2c | (ram, 0xdea76b, 1) = indirect((ram, 0xdea76b, 1), (const, 0x41, 4)) | (ram, 0xdea76b, 1) | (ram, 0xdea76b, 1), (const, 0x41, 4) | inferred |
| 49 | 0x7dae2c | (ram, 0xdea784, 1) = indirect((ram, 0xdea784, 1), (const, 0x41, 4)) | (ram, 0xdea784, 1) | (ram, 0xdea784, 1), (const, 0x41, 4) | inferred |
| 50 | 0x7dae2c | (ram, 0xdea785, 1) = indirect((ram, 0xdea785, 1), (const, 0x41, 4)) | (ram, 0xdea785, 1) | (ram, 0xdea785, 1), (const, 0x41, 4) | inferred |
| 51 | 0x7dae2c | (ram, 0xdea786, 1) = indirect((ram, 0xdea786, 1), (const, 0x41, 4)) | (ram, 0xdea786, 1) | (ram, 0xdea786, 1), (const, 0x41, 4) | inferred |
| 52 | 0x7dae2c | (ram, 0xdea787, 1) = indirect((ram, 0xdea787, 1), (const, 0x41, 4)) | (ram, 0xdea787, 1) | (ram, 0xdea787, 1), (const, 0x41, 4) | inferred |
| 53 | 0x7dae2c | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x41, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x41, 4) | inferred |
| 54 | 0x7dae38 | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | inferred |
| 55 | 0x7dae38 | (ram, 0xdea730, 1) = indirect((ram, 0xdea730, 1), (const, 0x45, 4)) | (ram, 0xdea730, 1) | (ram, 0xdea730, 1), (const, 0x45, 4) | inferred |
| 56 | 0x7dae38 | (ram, 0xdea731, 1) = indirect((ram, 0xdea731, 1), (const, 0x45, 4)) | (ram, 0xdea731, 1) | (ram, 0xdea731, 1), (const, 0x45, 4) | inferred |
| 57 | 0x7dae38 | (ram, 0xdea732, 1) = indirect((ram, 0xdea732, 1), (const, 0x45, 4)) | (ram, 0xdea732, 1) | (ram, 0xdea732, 1), (const, 0x45, 4) | inferred |
| 58 | 0x7dae38 | (ram, 0xdea733, 1) = indirect((ram, 0xdea733, 1), (const, 0x45, 4)) | (ram, 0xdea733, 1) | (ram, 0xdea733, 1), (const, 0x45, 4) | inferred |
| 59 | 0x7dae38 | (ram, 0xdea74c, 1) = indirect((ram, 0xdea74c, 1), (const, 0x45, 4)) | (ram, 0xdea74c, 1) | (ram, 0xdea74c, 1), (const, 0x45, 4) | inferred |
| 60 | 0x7dae38 | (ram, 0xdea74d, 1) = indirect((ram, 0xdea74d, 1), (const, 0x45, 4)) | (ram, 0xdea74d, 1) | (ram, 0xdea74d, 1), (const, 0x45, 4) | inferred |
| 61 | 0x7dae38 | (ram, 0xdea74e, 1) = indirect((ram, 0xdea74e, 1), (const, 0x45, 4)) | (ram, 0xdea74e, 1) | (ram, 0xdea74e, 1), (const, 0x45, 4) | inferred |
| 62 | 0x7dae38 | (ram, 0xdea74f, 1) = indirect((ram, 0xdea74f, 1), (const, 0x45, 4)) | (ram, 0xdea74f, 1) | (ram, 0xdea74f, 1), (const, 0x45, 4) | inferred |
| 63 | 0x7dae38 | (ram, 0xdea768, 1) = indirect((ram, 0xdea768, 1), (const, 0x45, 4)) | (ram, 0xdea768, 1) | (ram, 0xdea768, 1), (const, 0x45, 4) | inferred |
| 64 | 0x7dae38 | (ram, 0xdea769, 1) = indirect((ram, 0xdea769, 1), (const, 0x45, 4)) | (ram, 0xdea769, 1) | (ram, 0xdea769, 1), (const, 0x45, 4) | inferred |
| 65 | 0x7dae38 | (ram, 0xdea76a, 1) = indirect((ram, 0xdea76a, 1), (const, 0x45, 4)) | (ram, 0xdea76a, 1) | (ram, 0xdea76a, 1), (const, 0x45, 4) | inferred |
| 66 | 0x7dae38 | (ram, 0xdea76b, 1) = indirect((ram, 0xdea76b, 1), (const, 0x45, 4)) | (ram, 0xdea76b, 1) | (ram, 0xdea76b, 1), (const, 0x45, 4) | inferred |
| 67 | 0x7dae38 | (ram, 0xdea784, 1) = indirect((ram, 0xdea784, 1), (const, 0x45, 4)) | (ram, 0xdea784, 1) | (ram, 0xdea784, 1), (const, 0x45, 4) | inferred |
| 68 | 0x7dae38 | (ram, 0xdea785, 1) = indirect((ram, 0xdea785, 1), (const, 0x45, 4)) | (ram, 0xdea785, 1) | (ram, 0xdea785, 1), (const, 0x45, 4) | inferred |
| 69 | 0x7dae38 | (ram, 0xdea786, 1) = indirect((ram, 0xdea786, 1), (const, 0x45, 4)) | (ram, 0xdea786, 1) | (ram, 0xdea786, 1), (const, 0x45, 4) | inferred |
| 70 | 0x7dae38 | (ram, 0xdea787, 1) = indirect((ram, 0xdea787, 1), (const, 0x45, 4)) | (ram, 0xdea787, 1) | (ram, 0xdea787, 1), (const, 0x45, 4) | inferred |
| 71 | 0x7dae38 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x45, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x45, 4) | inferred |
| 72 | 0x7dae4c | (ram, 0x321f40, 8)((const, 0x1, 4), (ram, 0xdea718, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (ram, 0xdea718, 8) | inferred |
| 73 | 0x7dae4c | (ram, 0xdea730, 1) = indirect((ram, 0xdea730, 1), (const, 0x4d, 4)) | (ram, 0xdea730, 1) | (ram, 0xdea730, 1), (const, 0x4d, 4) | inferred |
| 74 | 0x7dae4c | (ram, 0xdea731, 1) = indirect((ram, 0xdea731, 1), (const, 0x4d, 4)) | (ram, 0xdea731, 1) | (ram, 0xdea731, 1), (const, 0x4d, 4) | inferred |
| 75 | 0x7dae4c | (ram, 0xdea732, 1) = indirect((ram, 0xdea732, 1), (const, 0x4d, 4)) | (ram, 0xdea732, 1) | (ram, 0xdea732, 1), (const, 0x4d, 4) | inferred |
| 76 | 0x7dae4c | (ram, 0xdea733, 1) = indirect((ram, 0xdea733, 1), (const, 0x4d, 4)) | (ram, 0xdea733, 1) | (ram, 0xdea733, 1), (const, 0x4d, 4) | inferred |
| 77 | 0x7dae4c | (ram, 0xdea74c, 1) = indirect((ram, 0xdea74c, 1), (const, 0x4d, 4)) | (ram, 0xdea74c, 1) | (ram, 0xdea74c, 1), (const, 0x4d, 4) | inferred |
| 78 | 0x7dae4c | (ram, 0xdea74d, 1) = indirect((ram, 0xdea74d, 1), (const, 0x4d, 4)) | (ram, 0xdea74d, 1) | (ram, 0xdea74d, 1), (const, 0x4d, 4) | inferred |
| 79 | 0x7dae4c | (ram, 0xdea74e, 1) = indirect((ram, 0xdea74e, 1), (const, 0x4d, 4)) | (ram, 0xdea74e, 1) | (ram, 0xdea74e, 1), (const, 0x4d, 4) | inferred |
| 80 | 0x7dae4c | (ram, 0xdea74f, 1) = indirect((ram, 0xdea74f, 1), (const, 0x4d, 4)) | (ram, 0xdea74f, 1) | (ram, 0xdea74f, 1), (const, 0x4d, 4) | inferred |
| 81 | 0x7dae4c | (ram, 0xdea768, 1) = indirect((ram, 0xdea768, 1), (const, 0x4d, 4)) | (ram, 0xdea768, 1) | (ram, 0xdea768, 1), (const, 0x4d, 4) | inferred |
| 82 | 0x7dae4c | (ram, 0xdea769, 1) = indirect((ram, 0xdea769, 1), (const, 0x4d, 4)) | (ram, 0xdea769, 1) | (ram, 0xdea769, 1), (const, 0x4d, 4) | inferred |
| 83 | 0x7dae4c | (ram, 0xdea76a, 1) = indirect((ram, 0xdea76a, 1), (const, 0x4d, 4)) | (ram, 0xdea76a, 1) | (ram, 0xdea76a, 1), (const, 0x4d, 4) | inferred |
| 84 | 0x7dae4c | (ram, 0xdea76b, 1) = indirect((ram, 0xdea76b, 1), (const, 0x4d, 4)) | (ram, 0xdea76b, 1) | (ram, 0xdea76b, 1), (const, 0x4d, 4) | inferred |
| 85 | 0x7dae4c | (ram, 0xdea784, 1) = indirect((ram, 0xdea784, 1), (const, 0x4d, 4)) | (ram, 0xdea784, 1) | (ram, 0xdea784, 1), (const, 0x4d, 4) | inferred |
| 86 | 0x7dae4c | (ram, 0xdea785, 1) = indirect((ram, 0xdea785, 1), (const, 0x4d, 4)) | (ram, 0xdea785, 1) | (ram, 0xdea785, 1), (const, 0x4d, 4) | inferred |
| 87 | 0x7dae4c | (ram, 0xdea786, 1) = indirect((ram, 0xdea786, 1), (const, 0x4d, 4)) | (ram, 0xdea786, 1) | (ram, 0xdea786, 1), (const, 0x4d, 4) | inferred |
| 88 | 0x7dae4c | (ram, 0xdea787, 1) = indirect((ram, 0xdea787, 1), (const, 0x4d, 4)) | (ram, 0xdea787, 1) | (ram, 0xdea787, 1), (const, 0x4d, 4) | inferred |
| 89 | 0x7dae4c | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x4d, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x4d, 4) | inferred |
| 90 | 0x7dae58 | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | inferred |
| 91 | 0x7dae58 | (ram, 0xdea730, 1) = indirect((ram, 0xdea730, 1), (const, 0x53, 4)) | (ram, 0xdea730, 1) | (ram, 0xdea730, 1), (const, 0x53, 4) | inferred |
| 92 | 0x7dae58 | (ram, 0xdea731, 1) = indirect((ram, 0xdea731, 1), (const, 0x53, 4)) | (ram, 0xdea731, 1) | (ram, 0xdea731, 1), (const, 0x53, 4) | inferred |
| 93 | 0x7dae58 | (ram, 0xdea732, 1) = indirect((ram, 0xdea732, 1), (const, 0x53, 4)) | (ram, 0xdea732, 1) | (ram, 0xdea732, 1), (const, 0x53, 4) | inferred |
| 94 | 0x7dae58 | (ram, 0xdea733, 1) = indirect((ram, 0xdea733, 1), (const, 0x53, 4)) | (ram, 0xdea733, 1) | (ram, 0xdea733, 1), (const, 0x53, 4) | inferred |
| 95 | 0x7dae58 | (ram, 0xdea74c, 1) = indirect((ram, 0xdea74c, 1), (const, 0x53, 4)) | (ram, 0xdea74c, 1) | (ram, 0xdea74c, 1), (const, 0x53, 4) | inferred |
| 96 | 0x7dae58 | (ram, 0xdea74d, 1) = indirect((ram, 0xdea74d, 1), (const, 0x53, 4)) | (ram, 0xdea74d, 1) | (ram, 0xdea74d, 1), (const, 0x53, 4) | inferred |
| 97 | 0x7dae58 | (ram, 0xdea74e, 1) = indirect((ram, 0xdea74e, 1), (const, 0x53, 4)) | (ram, 0xdea74e, 1) | (ram, 0xdea74e, 1), (const, 0x53, 4) | inferred |
| 98 | 0x7dae58 | (ram, 0xdea74f, 1) = indirect((ram, 0xdea74f, 1), (const, 0x53, 4)) | (ram, 0xdea74f, 1) | (ram, 0xdea74f, 1), (const, 0x53, 4) | inferred |
| 99 | 0x7dae58 | (ram, 0xdea768, 1) = indirect((ram, 0xdea768, 1), (const, 0x53, 4)) | (ram, 0xdea768, 1) | (ram, 0xdea768, 1), (const, 0x53, 4) | inferred |
| 100 | 0x7dae58 | (ram, 0xdea769, 1) = indirect((ram, 0xdea769, 1), (const, 0x53, 4)) | (ram, 0xdea769, 1) | (ram, 0xdea769, 1), (const, 0x53, 4) | inferred |
| 101 | 0x7dae58 | (ram, 0xdea76a, 1) = indirect((ram, 0xdea76a, 1), (const, 0x53, 4)) | (ram, 0xdea76a, 1) | (ram, 0xdea76a, 1), (const, 0x53, 4) | inferred |
| 102 | 0x7dae58 | (ram, 0xdea76b, 1) = indirect((ram, 0xdea76b, 1), (const, 0x53, 4)) | (ram, 0xdea76b, 1) | (ram, 0xdea76b, 1), (const, 0x53, 4) | inferred |
| 103 | 0x7dae58 | (ram, 0xdea784, 1) = indirect((ram, 0xdea784, 1), (const, 0x53, 4)) | (ram, 0xdea784, 1) | (ram, 0xdea784, 1), (const, 0x53, 4) | inferred |
| 104 | 0x7dae58 | (ram, 0xdea785, 1) = indirect((ram, 0xdea785, 1), (const, 0x53, 4)) | (ram, 0xdea785, 1) | (ram, 0xdea785, 1), (const, 0x53, 4) | inferred |
| 105 | 0x7dae58 | (ram, 0xdea786, 1) = indirect((ram, 0xdea786, 1), (const, 0x53, 4)) | (ram, 0xdea786, 1) | (ram, 0xdea786, 1), (const, 0x53, 4) | inferred |
| 106 | 0x7dae58 | (ram, 0xdea787, 1) = indirect((ram, 0xdea787, 1), (const, 0x53, 4)) | (ram, 0xdea787, 1) | (ram, 0xdea787, 1), (const, 0x53, 4) | inferred |
| 107 | 0x7dae58 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x53, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x53, 4) | inferred |
| 108 | 0x7dae6c | (unique, 0x74700, 1) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 109 | 0x7dae70 | (unique, 0x10000114, 1) = subpiece((register, 0x4008, 4), (const, 0x1, 4)) | (unique, 0x10000114, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 110 | 0x7dae74 | (unique, 0x10000119, 1) = subpiece((register, 0x4008, 4), (const, 0x2, 4)) | (unique, 0x10000119, 1) | (register, 0x4008, 4), (const, 0x2, 4) | inferred |
| 111 | 0x7dae78 | (unique, 0x1000011e, 1) = subpiece((register, 0x4008, 4), (const, 0x3, 4)) | (unique, 0x1000011e, 1) | (register, 0x4008, 4), (const, 0x3, 4) | inferred |
| 112 | 0x7daeac | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x2, 8) | inferred |
| 113 | 0x7daeac | (ram, 0xdea730, 1) = indirect((unique, 0x74700, 1), (const, 0x8f, 4)) | (ram, 0xdea730, 1) | (unique, 0x74700, 1), (const, 0x8f, 4) | inferred |
| 114 | 0x7daeac | (ram, 0xdea731, 1) = indirect((unique, 0x10000133, 1), (const, 0x8f, 4)) | (ram, 0xdea731, 1) | (unique, 0x10000133, 1), (const, 0x8f, 4) | inferred |
| 115 | 0x7daeac | (ram, 0xdea732, 1) = indirect((unique, 0x10000134, 1), (const, 0x8f, 4)) | (ram, 0xdea732, 1) | (unique, 0x10000134, 1), (const, 0x8f, 4) | inferred |
| 116 | 0x7daeac | (ram, 0xdea733, 1) = indirect((unique, 0x10000135, 1), (const, 0x8f, 4)) | (ram, 0xdea733, 1) | (unique, 0x10000135, 1), (const, 0x8f, 4) | inferred |
| 117 | 0x7daeac | (ram, 0xdea74c, 1) = indirect((unique, 0x10000136, 1), (const, 0x8f, 4)) | (ram, 0xdea74c, 1) | (unique, 0x10000136, 1), (const, 0x8f, 4) | inferred |
| 118 | 0x7daeac | (ram, 0xdea74d, 1) = indirect((unique, 0x10000137, 1), (const, 0x8f, 4)) | (ram, 0xdea74d, 1) | (unique, 0x10000137, 1), (const, 0x8f, 4) | inferred |
| 119 | 0x7daeac | (ram, 0xdea74e, 1) = indirect((unique, 0x10000138, 1), (const, 0x8f, 4)) | (ram, 0xdea74e, 1) | (unique, 0x10000138, 1), (const, 0x8f, 4) | inferred |
| 120 | 0x7daeac | (ram, 0xdea74f, 1) = indirect((unique, 0x10000139, 1), (const, 0x8f, 4)) | (ram, 0xdea74f, 1) | (unique, 0x10000139, 1), (const, 0x8f, 4) | inferred |
| 121 | 0x7daeac | (ram, 0xdea768, 1) = indirect((unique, 0x1000013a, 1), (const, 0x8f, 4)) | (ram, 0xdea768, 1) | (unique, 0x1000013a, 1), (const, 0x8f, 4) | inferred |
| 122 | 0x7daeac | (ram, 0xdea769, 1) = indirect((unique, 0x1000013b, 1), (const, 0x8f, 4)) | (ram, 0xdea769, 1) | (unique, 0x1000013b, 1), (const, 0x8f, 4) | inferred |
| 123 | 0x7daeac | (ram, 0xdea76a, 1) = indirect((unique, 0x1000013c, 1), (const, 0x8f, 4)) | (ram, 0xdea76a, 1) | (unique, 0x1000013c, 1), (const, 0x8f, 4) | inferred |
| 124 | 0x7daeac | (ram, 0xdea76b, 1) = indirect((unique, 0x1000013d, 1), (const, 0x8f, 4)) | (ram, 0xdea76b, 1) | (unique, 0x1000013d, 1), (const, 0x8f, 4) | inferred |
| 125 | 0x7daeac | (ram, 0xdea784, 1) = indirect((unique, 0x1000013e, 1), (const, 0x8f, 4)) | (ram, 0xdea784, 1) | (unique, 0x1000013e, 1), (const, 0x8f, 4) | inferred |
| 126 | 0x7daeac | (ram, 0xdea785, 1) = indirect((unique, 0x1000013f, 1), (const, 0x8f, 4)) | (ram, 0xdea785, 1) | (unique, 0x1000013f, 1), (const, 0x8f, 4) | inferred |
| 127 | 0x7daeac | (ram, 0xdea786, 1) = indirect((unique, 0x10000140, 1), (const, 0x8f, 4)) | (ram, 0xdea786, 1) | (unique, 0x10000140, 1), (const, 0x8f, 4) | inferred |
| 128 | 0x7daeac | (ram, 0xdea787, 1) = indirect((unique, 0x10000141, 1), (const, 0x8f, 4)) | (ram, 0xdea787, 1) | (unique, 0x10000141, 1), (const, 0x8f, 4) | inferred |
| 129 | 0x7daeac | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x8f, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x8f, 4) | inferred |
| 130 | 0x7daeac | (unique, 0x10000133, 1) = copy((unique, 0x10000114, 1)) | (unique, 0x10000133, 1) | (unique, 0x10000114, 1) | inferred |
| 131 | 0x7daeac | (unique, 0x10000134, 1) = copy((unique, 0x10000119, 1)) | (unique, 0x10000134, 1) | (unique, 0x10000119, 1) | inferred |
| 132 | 0x7daeac | (unique, 0x10000135, 1) = copy((unique, 0x1000011e, 1)) | (unique, 0x10000135, 1) | (unique, 0x1000011e, 1) | inferred |
| 133 | 0x7daeac | (unique, 0x10000136, 1) = copy((unique, 0x74700, 1)) | (unique, 0x10000136, 1) | (unique, 0x74700, 1) | inferred |
| 134 | 0x7daeac | (unique, 0x10000137, 1) = copy((unique, 0x10000114, 1)) | (unique, 0x10000137, 1) | (unique, 0x10000114, 1) | inferred |
| 135 | 0x7daeac | (unique, 0x10000138, 1) = copy((unique, 0x10000119, 1)) | (unique, 0x10000138, 1) | (unique, 0x10000119, 1) | inferred |
| 136 | 0x7daeac | (unique, 0x10000139, 1) = copy((unique, 0x1000011e, 1)) | (unique, 0x10000139, 1) | (unique, 0x1000011e, 1) | inferred |
| 137 | 0x7daeac | (unique, 0x1000013a, 1) = copy((unique, 0x74700, 1)) | (unique, 0x1000013a, 1) | (unique, 0x74700, 1) | inferred |
| 138 | 0x7daeac | (unique, 0x1000013b, 1) = copy((unique, 0x10000114, 1)) | (unique, 0x1000013b, 1) | (unique, 0x10000114, 1) | inferred |
| 139 | 0x7daeac | (unique, 0x1000013c, 1) = copy((unique, 0x10000119, 1)) | (unique, 0x1000013c, 1) | (unique, 0x10000119, 1) | inferred |
| 140 | 0x7daeac | (unique, 0x1000013d, 1) = copy((unique, 0x1000011e, 1)) | (unique, 0x1000013d, 1) | (unique, 0x1000011e, 1) | inferred |
| 141 | 0x7daeac | (unique, 0x1000013e, 1) = copy((unique, 0x74700, 1)) | (unique, 0x1000013e, 1) | (unique, 0x74700, 1) | inferred |
| 142 | 0x7daeac | (unique, 0x1000013f, 1) = copy((unique, 0x10000114, 1)) | (unique, 0x1000013f, 1) | (unique, 0x10000114, 1) | inferred |
| 143 | 0x7daeac | (unique, 0x10000140, 1) = copy((unique, 0x10000119, 1)) | (unique, 0x10000140, 1) | (unique, 0x10000119, 1) | inferred |
| 144 | 0x7daeac | (unique, 0x10000141, 1) = copy((unique, 0x1000011e, 1)) | (unique, 0x10000141, 1) | (unique, 0x1000011e, 1) | inferred |
| 145 | 0x7daeb8 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x7, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x7, 8) | inferred |
| 146 | 0x7daeb8 | (ram, 0xdea730, 1) = indirect((ram, 0xdea730, 1), (const, 0x95, 4)) | (ram, 0xdea730, 1) | (ram, 0xdea730, 1), (const, 0x95, 4) | inferred |
| 147 | 0x7daeb8 | (ram, 0xdea731, 1) = indirect((ram, 0xdea731, 1), (const, 0x95, 4)) | (ram, 0xdea731, 1) | (ram, 0xdea731, 1), (const, 0x95, 4) | inferred |
| 148 | 0x7daeb8 | (ram, 0xdea732, 1) = indirect((ram, 0xdea732, 1), (const, 0x95, 4)) | (ram, 0xdea732, 1) | (ram, 0xdea732, 1), (const, 0x95, 4) | inferred |
| 149 | 0x7daeb8 | (ram, 0xdea733, 1) = indirect((ram, 0xdea733, 1), (const, 0x95, 4)) | (ram, 0xdea733, 1) | (ram, 0xdea733, 1), (const, 0x95, 4) | inferred |
| 150 | 0x7daeb8 | (ram, 0xdea74c, 1) = indirect((ram, 0xdea74c, 1), (const, 0x95, 4)) | (ram, 0xdea74c, 1) | (ram, 0xdea74c, 1), (const, 0x95, 4) | inferred |
| 151 | 0x7daeb8 | (ram, 0xdea74d, 1) = indirect((ram, 0xdea74d, 1), (const, 0x95, 4)) | (ram, 0xdea74d, 1) | (ram, 0xdea74d, 1), (const, 0x95, 4) | inferred |
| 152 | 0x7daeb8 | (ram, 0xdea74e, 1) = indirect((ram, 0xdea74e, 1), (const, 0x95, 4)) | (ram, 0xdea74e, 1) | (ram, 0xdea74e, 1), (const, 0x95, 4) | inferred |
| 153 | 0x7daeb8 | (ram, 0xdea74f, 1) = indirect((ram, 0xdea74f, 1), (const, 0x95, 4)) | (ram, 0xdea74f, 1) | (ram, 0xdea74f, 1), (const, 0x95, 4) | inferred |
| 154 | 0x7daeb8 | (ram, 0xdea768, 1) = indirect((ram, 0xdea768, 1), (const, 0x95, 4)) | (ram, 0xdea768, 1) | (ram, 0xdea768, 1), (const, 0x95, 4) | inferred |
| 155 | 0x7daeb8 | (ram, 0xdea769, 1) = indirect((ram, 0xdea769, 1), (const, 0x95, 4)) | (ram, 0xdea769, 1) | (ram, 0xdea769, 1), (const, 0x95, 4) | inferred |
| 156 | 0x7daeb8 | (ram, 0xdea76a, 1) = indirect((ram, 0xdea76a, 1), (const, 0x95, 4)) | (ram, 0xdea76a, 1) | (ram, 0xdea76a, 1), (const, 0x95, 4) | inferred |
| 157 | 0x7daeb8 | (ram, 0xdea76b, 1) = indirect((ram, 0xdea76b, 1), (const, 0x95, 4)) | (ram, 0xdea76b, 1) | (ram, 0xdea76b, 1), (const, 0x95, 4) | inferred |
| 158 | 0x7daeb8 | (ram, 0xdea784, 1) = indirect((ram, 0xdea784, 1), (const, 0x95, 4)) | (ram, 0xdea784, 1) | (ram, 0xdea784, 1), (const, 0x95, 4) | inferred |
| 159 | 0x7daeb8 | (ram, 0xdea785, 1) = indirect((ram, 0xdea785, 1), (const, 0x95, 4)) | (ram, 0xdea785, 1) | (ram, 0xdea785, 1), (const, 0x95, 4) | inferred |
| 160 | 0x7daeb8 | (ram, 0xdea786, 1) = indirect((ram, 0xdea786, 1), (const, 0x95, 4)) | (ram, 0xdea786, 1) | (ram, 0xdea786, 1), (const, 0x95, 4) | inferred |
| 161 | 0x7daeb8 | (ram, 0xdea787, 1) = indirect((ram, 0xdea787, 1), (const, 0x95, 4)) | (ram, 0xdea787, 1) | (ram, 0xdea787, 1), (const, 0x95, 4) | inferred |
| 162 | 0x7daeb8 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x95, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x95, 4) | inferred |
| 163 | 0x7daed4 | (ram, 0x3287f0, 8)((const, 0x3, 4), (unique, 0x1000012b, 8), (const, 0x4, 4), (unique, 0x10000123, 8), (const, 0x6, 4)) |  | (ram, 0x3287f0, 8), (const, 0x3, 4), (unique, 0x1000012b, 8), (cons... | inferred |
| 164 | 0x7daed4 | (ram, 0xdea730, 1) = indirect((ram, 0xdea730, 1), (const, 0xa7, 4)) | (ram, 0xdea730, 1) | (ram, 0xdea730, 1), (const, 0xa7, 4) | inferred |
| 165 | 0x7daed4 | (ram, 0xdea731, 1) = indirect((ram, 0xdea731, 1), (const, 0xa7, 4)) | (ram, 0xdea731, 1) | (ram, 0xdea731, 1), (const, 0xa7, 4) | inferred |
| 166 | 0x7daed4 | (ram, 0xdea732, 1) = indirect((ram, 0xdea732, 1), (const, 0xa7, 4)) | (ram, 0xdea732, 1) | (ram, 0xdea732, 1), (const, 0xa7, 4) | inferred |
| 167 | 0x7daed4 | (ram, 0xdea733, 1) = indirect((ram, 0xdea733, 1), (const, 0xa7, 4)) | (ram, 0xdea733, 1) | (ram, 0xdea733, 1), (const, 0xa7, 4) | inferred |
| 168 | 0x7daed4 | (ram, 0xdea74c, 1) = indirect((ram, 0xdea74c, 1), (const, 0xa7, 4)) | (ram, 0xdea74c, 1) | (ram, 0xdea74c, 1), (const, 0xa7, 4) | inferred |
| 169 | 0x7daed4 | (ram, 0xdea74d, 1) = indirect((ram, 0xdea74d, 1), (const, 0xa7, 4)) | (ram, 0xdea74d, 1) | (ram, 0xdea74d, 1), (const, 0xa7, 4) | inferred |
| 170 | 0x7daed4 | (ram, 0xdea74e, 1) = indirect((ram, 0xdea74e, 1), (const, 0xa7, 4)) | (ram, 0xdea74e, 1) | (ram, 0xdea74e, 1), (const, 0xa7, 4) | inferred |
| 171 | 0x7daed4 | (ram, 0xdea74f, 1) = indirect((ram, 0xdea74f, 1), (const, 0xa7, 4)) | (ram, 0xdea74f, 1) | (ram, 0xdea74f, 1), (const, 0xa7, 4) | inferred |
| 172 | 0x7daed4 | (ram, 0xdea768, 1) = indirect((ram, 0xdea768, 1), (const, 0xa7, 4)) | (ram, 0xdea768, 1) | (ram, 0xdea768, 1), (const, 0xa7, 4) | inferred |
| 173 | 0x7daed4 | (ram, 0xdea769, 1) = indirect((ram, 0xdea769, 1), (const, 0xa7, 4)) | (ram, 0xdea769, 1) | (ram, 0xdea769, 1), (const, 0xa7, 4) | inferred |
| 174 | 0x7daed4 | (ram, 0xdea76a, 1) = indirect((ram, 0xdea76a, 1), (const, 0xa7, 4)) | (ram, 0xdea76a, 1) | (ram, 0xdea76a, 1), (const, 0xa7, 4) | inferred |
| 175 | 0x7daed4 | (ram, 0xdea76b, 1) = indirect((ram, 0xdea76b, 1), (const, 0xa7, 4)) | (ram, 0xdea76b, 1) | (ram, 0xdea76b, 1), (const, 0xa7, 4) | inferred |
| 176 | 0x7daed4 | (ram, 0xdea784, 1) = indirect((ram, 0xdea784, 1), (const, 0xa7, 4)) | (ram, 0xdea784, 1) | (ram, 0xdea784, 1), (const, 0xa7, 4) | inferred |
| 177 | 0x7daed4 | (ram, 0xdea785, 1) = indirect((ram, 0xdea785, 1), (const, 0xa7, 4)) | (ram, 0xdea785, 1) | (ram, 0xdea785, 1), (const, 0xa7, 4) | inferred |
| 178 | 0x7daed4 | (ram, 0xdea786, 1) = indirect((ram, 0xdea786, 1), (const, 0xa7, 4)) | (ram, 0xdea786, 1) | (ram, 0xdea786, 1), (const, 0xa7, 4) | inferred |
| 179 | 0x7daed4 | (ram, 0xdea787, 1) = indirect((ram, 0xdea787, 1), (const, 0xa7, 4)) | (ram, 0xdea787, 1) | (ram, 0xdea787, 1), (const, 0xa7, 4) | inferred |
| 180 | 0x7daed4 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0xa7, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0xa7, 4) | inferred |
| 181 | 0x7daed4 | (unique, 0x10000123, 8) = ptrsub((const, 0x0, 8), (const, 0x98ecc2, 8)) | (unique, 0x10000123, 8) | (const, 0x0, 8), (const, 0x98ecc2, 8) | inferred |
| 182 | 0x7daed4 | (unique, 0x1000012b, 8) = ptrsub((const, 0x0, 8), (const, 0xdea720, 8)) | (unique, 0x1000012b, 8) | (const, 0x0, 8), (const, 0xdea720, 8) | inferred |
| 183 | 0x7daee0 | (ram, 0x321f40, 8)((const, 0xe, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8) | inferred |
| 184 | 0x7daee0 | (ram, 0xdea730, 1) = indirect((ram, 0xdea730, 1), (const, 0xad, 4)) | (ram, 0xdea730, 1) | (ram, 0xdea730, 1), (const, 0xad, 4) | inferred |
| 185 | 0x7daee0 | (ram, 0xdea731, 1) = indirect((ram, 0xdea731, 1), (const, 0xad, 4)) | (ram, 0xdea731, 1) | (ram, 0xdea731, 1), (const, 0xad, 4) | inferred |
| 186 | 0x7daee0 | (ram, 0xdea732, 1) = indirect((ram, 0xdea732, 1), (const, 0xad, 4)) | (ram, 0xdea732, 1) | (ram, 0xdea732, 1), (const, 0xad, 4) | inferred |
| 187 | 0x7daee0 | (ram, 0xdea733, 1) = indirect((ram, 0xdea733, 1), (const, 0xad, 4)) | (ram, 0xdea733, 1) | (ram, 0xdea733, 1), (const, 0xad, 4) | inferred |
| 188 | 0x7daee0 | (ram, 0xdea74c, 1) = indirect((ram, 0xdea74c, 1), (const, 0xad, 4)) | (ram, 0xdea74c, 1) | (ram, 0xdea74c, 1), (const, 0xad, 4) | inferred |
| 189 | 0x7daee0 | (ram, 0xdea74d, 1) = indirect((ram, 0xdea74d, 1), (const, 0xad, 4)) | (ram, 0xdea74d, 1) | (ram, 0xdea74d, 1), (const, 0xad, 4) | inferred |
| 190 | 0x7daee0 | (ram, 0xdea74e, 1) = indirect((ram, 0xdea74e, 1), (const, 0xad, 4)) | (ram, 0xdea74e, 1) | (ram, 0xdea74e, 1), (const, 0xad, 4) | inferred |
| 191 | 0x7daee0 | (ram, 0xdea74f, 1) = indirect((ram, 0xdea74f, 1), (const, 0xad, 4)) | (ram, 0xdea74f, 1) | (ram, 0xdea74f, 1), (const, 0xad, 4) | inferred |
| 192 | 0x7daee0 | (ram, 0xdea768, 1) = indirect((ram, 0xdea768, 1), (const, 0xad, 4)) | (ram, 0xdea768, 1) | (ram, 0xdea768, 1), (const, 0xad, 4) | inferred |
| 193 | 0x7daee0 | (ram, 0xdea769, 1) = indirect((ram, 0xdea769, 1), (const, 0xad, 4)) | (ram, 0xdea769, 1) | (ram, 0xdea769, 1), (const, 0xad, 4) | inferred |
| 194 | 0x7daee0 | (ram, 0xdea76a, 1) = indirect((ram, 0xdea76a, 1), (const, 0xad, 4)) | (ram, 0xdea76a, 1) | (ram, 0xdea76a, 1), (const, 0xad, 4) | inferred |
| 195 | 0x7daee0 | (ram, 0xdea76b, 1) = indirect((ram, 0xdea76b, 1), (const, 0xad, 4)) | (ram, 0xdea76b, 1) | (ram, 0xdea76b, 1), (const, 0xad, 4) | inferred |
| 196 | 0x7daee0 | (ram, 0xdea784, 1) = indirect((ram, 0xdea784, 1), (const, 0xad, 4)) | (ram, 0xdea784, 1) | (ram, 0xdea784, 1), (const, 0xad, 4) | inferred |
| 197 | 0x7daee0 | (ram, 0xdea785, 1) = indirect((ram, 0xdea785, 1), (const, 0xad, 4)) | (ram, 0xdea785, 1) | (ram, 0xdea785, 1), (const, 0xad, 4) | inferred |
| 198 | 0x7daee0 | (ram, 0xdea786, 1) = indirect((ram, 0xdea786, 1), (const, 0xad, 4)) | (ram, 0xdea786, 1) | (ram, 0xdea786, 1), (const, 0xad, 4) | inferred |
| 199 | 0x7daee0 | (ram, 0xdea787, 1) = indirect((ram, 0xdea787, 1), (const, 0xad, 4)) | (ram, 0xdea787, 1) | (ram, 0xdea787, 1), (const, 0xad, 4) | inferred |
| 200 | 0x7daee0 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0xad, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0xad, 4) | inferred |
| 201 | 0x7daeec | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | inferred |
| 202 | 0x7daeec | (ram, 0xdea730, 1) = indirect((ram, 0xdea730, 1), (const, 0xb3, 4)) | (ram, 0xdea730, 1) | (ram, 0xdea730, 1), (const, 0xb3, 4) | inferred |
| 203 | 0x7daeec | (ram, 0xdea731, 1) = indirect((ram, 0xdea731, 1), (const, 0xb3, 4)) | (ram, 0xdea731, 1) | (ram, 0xdea731, 1), (const, 0xb3, 4) | inferred |
| 204 | 0x7daeec | (ram, 0xdea732, 1) = indirect((ram, 0xdea732, 1), (const, 0xb3, 4)) | (ram, 0xdea732, 1) | (ram, 0xdea732, 1), (const, 0xb3, 4) | inferred |
| 205 | 0x7daeec | (ram, 0xdea733, 1) = indirect((ram, 0xdea733, 1), (const, 0xb3, 4)) | (ram, 0xdea733, 1) | (ram, 0xdea733, 1), (const, 0xb3, 4) | inferred |
| 206 | 0x7daeec | (ram, 0xdea74c, 1) = indirect((ram, 0xdea74c, 1), (const, 0xb3, 4)) | (ram, 0xdea74c, 1) | (ram, 0xdea74c, 1), (const, 0xb3, 4) | inferred |
| 207 | 0x7daeec | (ram, 0xdea74d, 1) = indirect((ram, 0xdea74d, 1), (const, 0xb3, 4)) | (ram, 0xdea74d, 1) | (ram, 0xdea74d, 1), (const, 0xb3, 4) | inferred |
| 208 | 0x7daeec | (ram, 0xdea74e, 1) = indirect((ram, 0xdea74e, 1), (const, 0xb3, 4)) | (ram, 0xdea74e, 1) | (ram, 0xdea74e, 1), (const, 0xb3, 4) | inferred |
| 209 | 0x7daeec | (ram, 0xdea74f, 1) = indirect((ram, 0xdea74f, 1), (const, 0xb3, 4)) | (ram, 0xdea74f, 1) | (ram, 0xdea74f, 1), (const, 0xb3, 4) | inferred |
| 210 | 0x7daeec | (ram, 0xdea768, 1) = indirect((ram, 0xdea768, 1), (const, 0xb3, 4)) | (ram, 0xdea768, 1) | (ram, 0xdea768, 1), (const, 0xb3, 4) | inferred |
| 211 | 0x7daeec | (ram, 0xdea769, 1) = indirect((ram, 0xdea769, 1), (const, 0xb3, 4)) | (ram, 0xdea769, 1) | (ram, 0xdea769, 1), (const, 0xb3, 4) | inferred |
| 212 | 0x7daeec | (ram, 0xdea76a, 1) = indirect((ram, 0xdea76a, 1), (const, 0xb3, 4)) | (ram, 0xdea76a, 1) | (ram, 0xdea76a, 1), (const, 0xb3, 4) | inferred |
| 213 | 0x7daeec | (ram, 0xdea76b, 1) = indirect((ram, 0xdea76b, 1), (const, 0xb3, 4)) | (ram, 0xdea76b, 1) | (ram, 0xdea76b, 1), (const, 0xb3, 4) | inferred |
| 214 | 0x7daeec | (ram, 0xdea784, 1) = indirect((ram, 0xdea784, 1), (const, 0xb3, 4)) | (ram, 0xdea784, 1) | (ram, 0xdea784, 1), (const, 0xb3, 4) | inferred |
| 215 | 0x7daeec | (ram, 0xdea785, 1) = indirect((ram, 0xdea785, 1), (const, 0xb3, 4)) | (ram, 0xdea785, 1) | (ram, 0xdea785, 1), (const, 0xb3, 4) | inferred |
| 216 | 0x7daeec | (ram, 0xdea786, 1) = indirect((ram, 0xdea786, 1), (const, 0xb3, 4)) | (ram, 0xdea786, 1) | (ram, 0xdea786, 1), (const, 0xb3, 4) | inferred |
| 217 | 0x7daeec | (ram, 0xdea787, 1) = indirect((ram, 0xdea787, 1), (const, 0xb3, 4)) | (ram, 0xdea787, 1) | (ram, 0xdea787, 1), (const, 0xb3, 4) | inferred |
| 218 | 0x7daeec | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0xb3, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0xb3, 4) | inferred |
| 219 | 0x7daef8 | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8) | inferred |
| 220 | 0x7daef8 | (ram, 0xdea730, 1) = indirect((ram, 0xdea730, 1), (const, 0xb7, 4)) | (ram, 0xdea730, 1) | (ram, 0xdea730, 1), (const, 0xb7, 4) | inferred |
| 221 | 0x7daef8 | (ram, 0xdea731, 1) = indirect((ram, 0xdea731, 1), (const, 0xb7, 4)) | (ram, 0xdea731, 1) | (ram, 0xdea731, 1), (const, 0xb7, 4) | inferred |
| 222 | 0x7daef8 | (ram, 0xdea732, 1) = indirect((ram, 0xdea732, 1), (const, 0xb7, 4)) | (ram, 0xdea732, 1) | (ram, 0xdea732, 1), (const, 0xb7, 4) | inferred |
| 223 | 0x7daef8 | (ram, 0xdea733, 1) = indirect((ram, 0xdea733, 1), (const, 0xb7, 4)) | (ram, 0xdea733, 1) | (ram, 0xdea733, 1), (const, 0xb7, 4) | inferred |
| 224 | 0x7daef8 | (ram, 0xdea74c, 1) = indirect((ram, 0xdea74c, 1), (const, 0xb7, 4)) | (ram, 0xdea74c, 1) | (ram, 0xdea74c, 1), (const, 0xb7, 4) | inferred |
| 225 | 0x7daef8 | (ram, 0xdea74d, 1) = indirect((ram, 0xdea74d, 1), (const, 0xb7, 4)) | (ram, 0xdea74d, 1) | (ram, 0xdea74d, 1), (const, 0xb7, 4) | inferred |
| 226 | 0x7daef8 | (ram, 0xdea74e, 1) = indirect((ram, 0xdea74e, 1), (const, 0xb7, 4)) | (ram, 0xdea74e, 1) | (ram, 0xdea74e, 1), (const, 0xb7, 4) | inferred |
| 227 | 0x7daef8 | (ram, 0xdea74f, 1) = indirect((ram, 0xdea74f, 1), (const, 0xb7, 4)) | (ram, 0xdea74f, 1) | (ram, 0xdea74f, 1), (const, 0xb7, 4) | inferred |
| 228 | 0x7daef8 | (ram, 0xdea768, 1) = indirect((ram, 0xdea768, 1), (const, 0xb7, 4)) | (ram, 0xdea768, 1) | (ram, 0xdea768, 1), (const, 0xb7, 4) | inferred |
| 229 | 0x7daef8 | (ram, 0xdea769, 1) = indirect((ram, 0xdea769, 1), (const, 0xb7, 4)) | (ram, 0xdea769, 1) | (ram, 0xdea769, 1), (const, 0xb7, 4) | inferred |
| 230 | 0x7daef8 | (ram, 0xdea76a, 1) = indirect((ram, 0xdea76a, 1), (const, 0xb7, 4)) | (ram, 0xdea76a, 1) | (ram, 0xdea76a, 1), (const, 0xb7, 4) | inferred |
| 231 | 0x7daef8 | (ram, 0xdea76b, 1) = indirect((ram, 0xdea76b, 1), (const, 0xb7, 4)) | (ram, 0xdea76b, 1) | (ram, 0xdea76b, 1), (const, 0xb7, 4) | inferred |
| 232 | 0x7daef8 | (ram, 0xdea784, 1) = indirect((ram, 0xdea784, 1), (const, 0xb7, 4)) | (ram, 0xdea784, 1) | (ram, 0xdea784, 1), (const, 0xb7, 4) | inferred |
| 233 | 0x7daef8 | (ram, 0xdea785, 1) = indirect((ram, 0xdea785, 1), (const, 0xb7, 4)) | (ram, 0xdea785, 1) | (ram, 0xdea785, 1), (const, 0xb7, 4) | inferred |
| 234 | 0x7daef8 | (ram, 0xdea786, 1) = indirect((ram, 0xdea786, 1), (const, 0xb7, 4)) | (ram, 0xdea786, 1) | (ram, 0xdea786, 1), (const, 0xb7, 4) | inferred |
| 235 | 0x7daef8 | (ram, 0xdea787, 1) = indirect((ram, 0xdea787, 1), (const, 0xb7, 4)) | (ram, 0xdea787, 1) | (ram, 0xdea787, 1), (const, 0xb7, 4) | inferred |
| 236 | 0x7daef8 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0xb7, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0xb7, 4) | inferred |
| 237 | 0x7daf04 | (ram, 0x321f40, 8)((const, 0x1, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | inferred |
| 238 | 0x7daf04 | (ram, 0xdea730, 1) = indirect((ram, 0xdea730, 1), (const, 0xbb, 4)) | (ram, 0xdea730, 1) | (ram, 0xdea730, 1), (const, 0xbb, 4) | inferred |
| 239 | 0x7daf04 | (ram, 0xdea731, 1) = indirect((ram, 0xdea731, 1), (const, 0xbb, 4)) | (ram, 0xdea731, 1) | (ram, 0xdea731, 1), (const, 0xbb, 4) | inferred |
| 240 | 0x7daf04 | (ram, 0xdea732, 1) = indirect((ram, 0xdea732, 1), (const, 0xbb, 4)) | (ram, 0xdea732, 1) | (ram, 0xdea732, 1), (const, 0xbb, 4) | inferred |
| 241 | 0x7daf04 | (ram, 0xdea733, 1) = indirect((ram, 0xdea733, 1), (const, 0xbb, 4)) | (ram, 0xdea733, 1) | (ram, 0xdea733, 1), (const, 0xbb, 4) | inferred |
| 242 | 0x7daf04 | (ram, 0xdea74c, 1) = indirect((ram, 0xdea74c, 1), (const, 0xbb, 4)) | (ram, 0xdea74c, 1) | (ram, 0xdea74c, 1), (const, 0xbb, 4) | inferred |
| 243 | 0x7daf04 | (ram, 0xdea74d, 1) = indirect((ram, 0xdea74d, 1), (const, 0xbb, 4)) | (ram, 0xdea74d, 1) | (ram, 0xdea74d, 1), (const, 0xbb, 4) | inferred |
| 244 | 0x7daf04 | (ram, 0xdea74e, 1) = indirect((ram, 0xdea74e, 1), (const, 0xbb, 4)) | (ram, 0xdea74e, 1) | (ram, 0xdea74e, 1), (const, 0xbb, 4) | inferred |
| 245 | 0x7daf04 | (ram, 0xdea74f, 1) = indirect((ram, 0xdea74f, 1), (const, 0xbb, 4)) | (ram, 0xdea74f, 1) | (ram, 0xdea74f, 1), (const, 0xbb, 4) | inferred |
| 246 | 0x7daf04 | (ram, 0xdea768, 1) = indirect((ram, 0xdea768, 1), (const, 0xbb, 4)) | (ram, 0xdea768, 1) | (ram, 0xdea768, 1), (const, 0xbb, 4) | inferred |
| 247 | 0x7daf04 | (ram, 0xdea769, 1) = indirect((ram, 0xdea769, 1), (const, 0xbb, 4)) | (ram, 0xdea769, 1) | (ram, 0xdea769, 1), (const, 0xbb, 4) | inferred |
| 248 | 0x7daf04 | (ram, 0xdea76a, 1) = indirect((ram, 0xdea76a, 1), (const, 0xbb, 4)) | (ram, 0xdea76a, 1) | (ram, 0xdea76a, 1), (const, 0xbb, 4) | inferred |
| 249 | 0x7daf04 | (ram, 0xdea76b, 1) = indirect((ram, 0xdea76b, 1), (const, 0xbb, 4)) | (ram, 0xdea76b, 1) | (ram, 0xdea76b, 1), (const, 0xbb, 4) | inferred |
| 250 | 0x7daf04 | (ram, 0xdea784, 1) = indirect((ram, 0xdea784, 1), (const, 0xbb, 4)) | (ram, 0xdea784, 1) | (ram, 0xdea784, 1), (const, 0xbb, 4) | inferred |
| 251 | 0x7daf04 | (ram, 0xdea785, 1) = indirect((ram, 0xdea785, 1), (const, 0xbb, 4)) | (ram, 0xdea785, 1) | (ram, 0xdea785, 1), (const, 0xbb, 4) | inferred |
| 252 | 0x7daf04 | (ram, 0xdea786, 1) = indirect((ram, 0xdea786, 1), (const, 0xbb, 4)) | (ram, 0xdea786, 1) | (ram, 0xdea786, 1), (const, 0xbb, 4) | inferred |
| 253 | 0x7daf04 | (ram, 0xdea787, 1) = indirect((ram, 0xdea787, 1), (const, 0xbb, 4)) | (ram, 0xdea787, 1) | (ram, 0xdea787, 1), (const, 0xbb, 4) | inferred |
| 254 | 0x7daf04 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0xbb, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0xbb, 4) | inferred |
| 255 | 0x7daf10 | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8) | inferred |
| 256 | 0x7daf10 | (ram, 0xdea730, 1) = indirect((ram, 0xdea730, 1), (const, 0xc1, 4)) | (ram, 0xdea730, 1) | (ram, 0xdea730, 1), (const, 0xc1, 4) | inferred |
| 257 | 0x7daf10 | (ram, 0xdea731, 1) = indirect((ram, 0xdea731, 1), (const, 0xc1, 4)) | (ram, 0xdea731, 1) | (ram, 0xdea731, 1), (const, 0xc1, 4) | inferred |
| 258 | 0x7daf10 | (ram, 0xdea732, 1) = indirect((ram, 0xdea732, 1), (const, 0xc1, 4)) | (ram, 0xdea732, 1) | (ram, 0xdea732, 1), (const, 0xc1, 4) | inferred |
| 259 | 0x7daf10 | (ram, 0xdea733, 1) = indirect((ram, 0xdea733, 1), (const, 0xc1, 4)) | (ram, 0xdea733, 1) | (ram, 0xdea733, 1), (const, 0xc1, 4) | inferred |
| 260 | 0x7daf10 | (ram, 0xdea74c, 1) = indirect((ram, 0xdea74c, 1), (const, 0xc1, 4)) | (ram, 0xdea74c, 1) | (ram, 0xdea74c, 1), (const, 0xc1, 4) | inferred |
| 261 | 0x7daf10 | (ram, 0xdea74d, 1) = indirect((ram, 0xdea74d, 1), (const, 0xc1, 4)) | (ram, 0xdea74d, 1) | (ram, 0xdea74d, 1), (const, 0xc1, 4) | inferred |
| 262 | 0x7daf10 | (ram, 0xdea74e, 1) = indirect((ram, 0xdea74e, 1), (const, 0xc1, 4)) | (ram, 0xdea74e, 1) | (ram, 0xdea74e, 1), (const, 0xc1, 4) | inferred |
| 263 | 0x7daf10 | (ram, 0xdea74f, 1) = indirect((ram, 0xdea74f, 1), (const, 0xc1, 4)) | (ram, 0xdea74f, 1) | (ram, 0xdea74f, 1), (const, 0xc1, 4) | inferred |
| 264 | 0x7daf10 | (ram, 0xdea768, 1) = indirect((ram, 0xdea768, 1), (const, 0xc1, 4)) | (ram, 0xdea768, 1) | (ram, 0xdea768, 1), (const, 0xc1, 4) | inferred |
| 265 | 0x7daf10 | (ram, 0xdea769, 1) = indirect((ram, 0xdea769, 1), (const, 0xc1, 4)) | (ram, 0xdea769, 1) | (ram, 0xdea769, 1), (const, 0xc1, 4) | inferred |
| 266 | 0x7daf10 | (ram, 0xdea76a, 1) = indirect((ram, 0xdea76a, 1), (const, 0xc1, 4)) | (ram, 0xdea76a, 1) | (ram, 0xdea76a, 1), (const, 0xc1, 4) | inferred |
| 267 | 0x7daf10 | (ram, 0xdea76b, 1) = indirect((ram, 0xdea76b, 1), (const, 0xc1, 4)) | (ram, 0xdea76b, 1) | (ram, 0xdea76b, 1), (const, 0xc1, 4) | inferred |
| 268 | 0x7daf10 | (ram, 0xdea784, 1) = indirect((ram, 0xdea784, 1), (const, 0xc1, 4)) | (ram, 0xdea784, 1) | (ram, 0xdea784, 1), (const, 0xc1, 4) | inferred |
| 269 | 0x7daf10 | (ram, 0xdea785, 1) = indirect((ram, 0xdea785, 1), (const, 0xc1, 4)) | (ram, 0xdea785, 1) | (ram, 0xdea785, 1), (const, 0xc1, 4) | inferred |
| 270 | 0x7daf10 | (ram, 0xdea786, 1) = indirect((ram, 0xdea786, 1), (const, 0xc1, 4)) | (ram, 0xdea786, 1) | (ram, 0xdea786, 1), (const, 0xc1, 4) | inferred |
| 271 | 0x7daf10 | (ram, 0xdea787, 1) = indirect((ram, 0xdea787, 1), (const, 0xc1, 4)) | (ram, 0xdea787, 1) | (ram, 0xdea787, 1), (const, 0xc1, 4) | inferred |
| 272 | 0x7daf10 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0xc1, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0xc1, 4) | inferred |
| 273 | 0x7daf1c | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | inferred |
| 274 | 0x7daf1c | (ram, 0xdea730, 1) = indirect((ram, 0xdea730, 1), (const, 0xc5, 4)) | (ram, 0xdea730, 1) | (ram, 0xdea730, 1), (const, 0xc5, 4) | inferred |
| 275 | 0x7daf1c | (ram, 0xdea731, 1) = indirect((ram, 0xdea731, 1), (const, 0xc5, 4)) | (ram, 0xdea731, 1) | (ram, 0xdea731, 1), (const, 0xc5, 4) | inferred |
| 276 | 0x7daf1c | (ram, 0xdea732, 1) = indirect((ram, 0xdea732, 1), (const, 0xc5, 4)) | (ram, 0xdea732, 1) | (ram, 0xdea732, 1), (const, 0xc5, 4) | inferred |
| 277 | 0x7daf1c | (ram, 0xdea733, 1) = indirect((ram, 0xdea733, 1), (const, 0xc5, 4)) | (ram, 0xdea733, 1) | (ram, 0xdea733, 1), (const, 0xc5, 4) | inferred |
| 278 | 0x7daf1c | (ram, 0xdea74c, 1) = indirect((ram, 0xdea74c, 1), (const, 0xc5, 4)) | (ram, 0xdea74c, 1) | (ram, 0xdea74c, 1), (const, 0xc5, 4) | inferred |
| 279 | 0x7daf1c | (ram, 0xdea74d, 1) = indirect((ram, 0xdea74d, 1), (const, 0xc5, 4)) | (ram, 0xdea74d, 1) | (ram, 0xdea74d, 1), (const, 0xc5, 4) | inferred |
| 280 | 0x7daf1c | (ram, 0xdea74e, 1) = indirect((ram, 0xdea74e, 1), (const, 0xc5, 4)) | (ram, 0xdea74e, 1) | (ram, 0xdea74e, 1), (const, 0xc5, 4) | inferred |
| 281 | 0x7daf1c | (ram, 0xdea74f, 1) = indirect((ram, 0xdea74f, 1), (const, 0xc5, 4)) | (ram, 0xdea74f, 1) | (ram, 0xdea74f, 1), (const, 0xc5, 4) | inferred |
| 282 | 0x7daf1c | (ram, 0xdea768, 1) = indirect((ram, 0xdea768, 1), (const, 0xc5, 4)) | (ram, 0xdea768, 1) | (ram, 0xdea768, 1), (const, 0xc5, 4) | inferred |
| 283 | 0x7daf1c | (ram, 0xdea769, 1) = indirect((ram, 0xdea769, 1), (const, 0xc5, 4)) | (ram, 0xdea769, 1) | (ram, 0xdea769, 1), (const, 0xc5, 4) | inferred |
| 284 | 0x7daf1c | (ram, 0xdea76a, 1) = indirect((ram, 0xdea76a, 1), (const, 0xc5, 4)) | (ram, 0xdea76a, 1) | (ram, 0xdea76a, 1), (const, 0xc5, 4) | inferred |
| 285 | 0x7daf1c | (ram, 0xdea76b, 1) = indirect((ram, 0xdea76b, 1), (const, 0xc5, 4)) | (ram, 0xdea76b, 1) | (ram, 0xdea76b, 1), (const, 0xc5, 4) | inferred |
| 286 | 0x7daf1c | (ram, 0xdea784, 1) = indirect((ram, 0xdea784, 1), (const, 0xc5, 4)) | (ram, 0xdea784, 1) | (ram, 0xdea784, 1), (const, 0xc5, 4) | inferred |
| 287 | 0x7daf1c | (ram, 0xdea785, 1) = indirect((ram, 0xdea785, 1), (const, 0xc5, 4)) | (ram, 0xdea785, 1) | (ram, 0xdea785, 1), (const, 0xc5, 4) | inferred |
| 288 | 0x7daf1c | (ram, 0xdea786, 1) = indirect((ram, 0xdea786, 1), (const, 0xc5, 4)) | (ram, 0xdea786, 1) | (ram, 0xdea786, 1), (const, 0xc5, 4) | inferred |
| 289 | 0x7daf1c | (ram, 0xdea787, 1) = indirect((ram, 0xdea787, 1), (const, 0xc5, 4)) | (ram, 0xdea787, 1) | (ram, 0xdea787, 1), (const, 0xc5, 4) | inferred |
| 290 | 0x7daf1c | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0xc5, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0xc5, 4) | inferred |
| 291 | 0x7daf38 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x6, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | inferred |
| 292 | 0x7daf38 | return  |  | (const, 0x0, 8) | inferred |
| 293 | 0x7daf38 | (ram, 0xdea730, 1) = indirect((ram, 0xdea730, 1), (const, 0xdf, 4)) | (ram, 0xdea730, 1) | (ram, 0xdea730, 1), (const, 0xdf, 4) | inferred |
| 294 | 0x7daf38 | (ram, 0xdea730, 1) = copy((ram, 0xdea730, 1)) | (ram, 0xdea730, 1) | (ram, 0xdea730, 1) | inferred |
| 295 | 0x7daf38 | (ram, 0xdea731, 1) = indirect((ram, 0xdea731, 1), (const, 0xdf, 4)) | (ram, 0xdea731, 1) | (ram, 0xdea731, 1), (const, 0xdf, 4) | inferred |
| 296 | 0x7daf38 | (ram, 0xdea731, 1) = copy((ram, 0xdea731, 1)) | (ram, 0xdea731, 1) | (ram, 0xdea731, 1) | inferred |
| 297 | 0x7daf38 | (ram, 0xdea732, 1) = indirect((ram, 0xdea732, 1), (const, 0xdf, 4)) | (ram, 0xdea732, 1) | (ram, 0xdea732, 1), (const, 0xdf, 4) | inferred |
| 298 | 0x7daf38 | (ram, 0xdea732, 1) = copy((ram, 0xdea732, 1)) | (ram, 0xdea732, 1) | (ram, 0xdea732, 1) | inferred |
| 299 | 0x7daf38 | (ram, 0xdea733, 1) = indirect((ram, 0xdea733, 1), (const, 0xdf, 4)) | (ram, 0xdea733, 1) | (ram, 0xdea733, 1), (const, 0xdf, 4) | inferred |
| 300 | 0x7daf38 | (ram, 0xdea733, 1) = copy((ram, 0xdea733, 1)) | (ram, 0xdea733, 1) | (ram, 0xdea733, 1) | inferred |
| 301 | 0x7daf38 | (ram, 0xdea74c, 1) = indirect((ram, 0xdea74c, 1), (const, 0xdf, 4)) | (ram, 0xdea74c, 1) | (ram, 0xdea74c, 1), (const, 0xdf, 4) | inferred |
| 302 | 0x7daf38 | (ram, 0xdea74c, 1) = copy((ram, 0xdea74c, 1)) | (ram, 0xdea74c, 1) | (ram, 0xdea74c, 1) | inferred |
| 303 | 0x7daf38 | (ram, 0xdea74d, 1) = indirect((ram, 0xdea74d, 1), (const, 0xdf, 4)) | (ram, 0xdea74d, 1) | (ram, 0xdea74d, 1), (const, 0xdf, 4) | inferred |
| 304 | 0x7daf38 | (ram, 0xdea74d, 1) = copy((ram, 0xdea74d, 1)) | (ram, 0xdea74d, 1) | (ram, 0xdea74d, 1) | inferred |
| 305 | 0x7daf38 | (ram, 0xdea74e, 1) = indirect((ram, 0xdea74e, 1), (const, 0xdf, 4)) | (ram, 0xdea74e, 1) | (ram, 0xdea74e, 1), (const, 0xdf, 4) | inferred |
| 306 | 0x7daf38 | (ram, 0xdea74e, 1) = copy((ram, 0xdea74e, 1)) | (ram, 0xdea74e, 1) | (ram, 0xdea74e, 1) | inferred |
| 307 | 0x7daf38 | (ram, 0xdea74f, 1) = indirect((ram, 0xdea74f, 1), (const, 0xdf, 4)) | (ram, 0xdea74f, 1) | (ram, 0xdea74f, 1), (const, 0xdf, 4) | inferred |
| 308 | 0x7daf38 | (ram, 0xdea74f, 1) = copy((ram, 0xdea74f, 1)) | (ram, 0xdea74f, 1) | (ram, 0xdea74f, 1) | inferred |
| 309 | 0x7daf38 | (ram, 0xdea768, 1) = indirect((ram, 0xdea768, 1), (const, 0xdf, 4)) | (ram, 0xdea768, 1) | (ram, 0xdea768, 1), (const, 0xdf, 4) | inferred |
| 310 | 0x7daf38 | (ram, 0xdea768, 1) = copy((ram, 0xdea768, 1)) | (ram, 0xdea768, 1) | (ram, 0xdea768, 1) | inferred |
| 311 | 0x7daf38 | (ram, 0xdea769, 1) = indirect((ram, 0xdea769, 1), (const, 0xdf, 4)) | (ram, 0xdea769, 1) | (ram, 0xdea769, 1), (const, 0xdf, 4) | inferred |
| 312 | 0x7daf38 | (ram, 0xdea769, 1) = copy((ram, 0xdea769, 1)) | (ram, 0xdea769, 1) | (ram, 0xdea769, 1) | inferred |
| 313 | 0x7daf38 | (ram, 0xdea76a, 1) = indirect((ram, 0xdea76a, 1), (const, 0xdf, 4)) | (ram, 0xdea76a, 1) | (ram, 0xdea76a, 1), (const, 0xdf, 4) | inferred |
| 314 | 0x7daf38 | (ram, 0xdea76a, 1) = copy((ram, 0xdea76a, 1)) | (ram, 0xdea76a, 1) | (ram, 0xdea76a, 1) | inferred |
| 315 | 0x7daf38 | (ram, 0xdea76b, 1) = indirect((ram, 0xdea76b, 1), (const, 0xdf, 4)) | (ram, 0xdea76b, 1) | (ram, 0xdea76b, 1), (const, 0xdf, 4) | inferred |
| 316 | 0x7daf38 | (ram, 0xdea76b, 1) = copy((ram, 0xdea76b, 1)) | (ram, 0xdea76b, 1) | (ram, 0xdea76b, 1) | inferred |
| 317 | 0x7daf38 | (ram, 0xdea784, 1) = indirect((ram, 0xdea784, 1), (const, 0xdf, 4)) | (ram, 0xdea784, 1) | (ram, 0xdea784, 1), (const, 0xdf, 4) | inferred |
| 318 | 0x7daf38 | (ram, 0xdea784, 1) = copy((ram, 0xdea784, 1)) | (ram, 0xdea784, 1) | (ram, 0xdea784, 1) | inferred |
| 319 | 0x7daf38 | (ram, 0xdea785, 1) = indirect((ram, 0xdea785, 1), (const, 0xdf, 4)) | (ram, 0xdea785, 1) | (ram, 0xdea785, 1), (const, 0xdf, 4) | inferred |
| 320 | 0x7daf38 | (ram, 0xdea785, 1) = copy((ram, 0xdea785, 1)) | (ram, 0xdea785, 1) | (ram, 0xdea785, 1) | inferred |
| 321 | 0x7daf38 | (ram, 0xdea786, 1) = indirect((ram, 0xdea786, 1), (const, 0xdf, 4)) | (ram, 0xdea786, 1) | (ram, 0xdea786, 1), (const, 0xdf, 4) | inferred |
| 322 | 0x7daf38 | (ram, 0xdea786, 1) = copy((ram, 0xdea786, 1)) | (ram, 0xdea786, 1) | (ram, 0xdea786, 1) | inferred |
| 323 | 0x7daf38 | (ram, 0xdea787, 1) = indirect((ram, 0xdea787, 1), (const, 0xdf, 4)) | (ram, 0xdea787, 1) | (ram, 0xdea787, 1), (const, 0xdf, 4) | inferred |
| 324 | 0x7daf38 | (ram, 0xdea787, 1) = copy((ram, 0xdea787, 1)) | (ram, 0xdea787, 1) | (ram, 0xdea787, 1) | inferred |
| 325 | 0x7daf38 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0xdf, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0xdf, 4) | inferred |
| 326 | 0x7daf38 | (ram, 0xdea718, 8) = copy((ram, 0xdea718, 8)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7dade8\n0x7daf38"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7dade8 | 0x7daf38 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7dade8\n0x7daf3b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7dade8 | 0x7daf3b | 85 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | colour | /DWARF/bacolor.h/RwRGBA pack() Struct... |
| parameter | pRaster | RwRaster * |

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
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x3287f0, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetFilterMainColour["SetFilterMainColour"]
    InfraredVision_caller["InfraredVision"]
    InfraredVision_caller --> SetFilterMainColour
    RwRenderStateSet_callee["RwRenderStateSet"]
    SetFilterMainColour -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    SetFilterMainColour -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    SetFilterMainColour -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    SetFilterMainColour -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    SetFilterMainColour -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    SetFilterMainColour -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    SetFilterMainColour -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    SetFilterMainColour -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderIndexedPrimitive_callee["RwIm2DRenderIndexedPrimitive"]
    SetFilterMainColour -->|"call"| RwIm2DRenderIndexedPrimitive_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    SetFilterMainColour -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    SetFilterMainColour -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    SetFilterMainColour -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    SetFilterMainColour -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    SetFilterMainColour -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    SetFilterMainColour -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    SetFilterMainColour -->|"call"| RwRenderStateSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InfraredVision` | `CPostEffects` | `0x7d9068` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7dae14` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7dae20` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7dae2c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7dae38` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7dae4c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7dae58` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7daeac` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7daeb8` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderIndexedPrimitive` | `—` | `0x3287f0` | `0x7daed4` | No | Yes | RwIm2DRenderIndexedPrimitive |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7daee0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7daeec` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7daef8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7daf04` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7daf10` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7daf1c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7daf38` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886808` | — | — | INDIRECTION | No | Yes |
| `0x90b138` | — | — | DATA | No | Yes |
| `0x7d9280` | CPostEffects::InfraredVision | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CPostEffects::SetFilterMainColour | CPostEffects | WRITE | Yes | Yes |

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

