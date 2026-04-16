# Function: `ColourFilter`

> **Qualified Name:** `CPostEffects::ColourFilter`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d82c8` |
| **Signature** | `void ColourFilter(RwRGBA col1, RwRGBA col2)` |
| **Return Type** | `void` |
| **Namespace** | `CPostEffects` |
| **Class** | `CPostEffects` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 113 |
| **Body Range** | `0x7d82c8` .. `0x7d848b` |

## Function Metadata

**Comment:**

PostEffects.cpp:6966
DWARF DIE: 125fd6f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d82c8
 * Qualified namespace: CPostEffects
 * Class / struct (namespace): CPostEffects
 * Signature: void ColourFilter(RwRGBA col1, RwRGBA col2)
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
 */

/* PostEffects.cpp:6966
   DWARF DIE: 125fd6f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPostEffects::ColourFilter(RwRGBA col1,RwRGBA col2)

{
  uchar uVar1;
  uchar uVar2;
  uchar uVar3;
  uchar uVar4;
  uchar uVar5;
  uchar uVar6;
  
  uVar1 = col1.super_RwRGBA_Base.field_0._1_1_;
  uVar2 = col1.super_RwRGBA_Base.field_0._2_1_;
  uVar3 = col1.super_RwRGBA_Base.field_0._3_1_;
  uVar4 = col2.super_RwRGBA_Base.field_0._1_1_;
  uVar5 = col2.super_RwRGBA_Base.field_0._2_1_;
  uVar6 = col2.super_RwRGBA_Base.field_0._3_1_;
  RwRenderStateSet(rwRENDERSTATETEXTUREFILTER,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATEFOGENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,pRasterFrontBuffer);
  RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
  RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x2);
  pe_vertex[0].r = col1.super_RwRGBA_Base.field_0._0_1_;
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
  RwIm2DRenderIndexedPrimitive(rwPRIMTYPETRILIST,pe_vertex,4,pe_index,6);
  pe_vertex[0].r = col2.super_RwRGBA_Base.field_0._0_1_;
  pe_vertex[0].g = uVar4;
  pe_vertex[0].b = uVar5;
  pe_vertex[0].a = uVar6;
  pe_vertex[1].r = pe_vertex[0].r;
  pe_vertex[1].g = uVar4;
  pe_vertex[1].b = uVar5;
  pe_vertex[1].a = uVar6;
  pe_vertex[2].r = pe_vertex[0].r;
  pe_vertex[2].g = uVar4;
  pe_vertex[2].b = uVar5;
  pe_vertex[2].a = uVar6;
  pe_vertex[3].r = pe_vertex[0].r;
  pe_vertex[3].g = uVar4;
  pe_vertex[3].b = uVar5;
  pe_vertex[3].a = uVar6;
  RwIm2DRenderIndexedPrimitive(rwPRIMTYPETRILIST,pe_vertex,4,pe_index,6);
  RwRenderStateSet(rwRENDERSTATETEXTUREFILTER,(void *)0x2);
  RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
  RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d830c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x1, 8)` | Direct function call |
| 1 | `0x7d830c` | **INDIRECT** | `(ram, 0xdea730, 1)` | `(ram, 0xdea730, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7d830c` | **INDIRECT** | `(ram, 0xdea731, 1)` | `(ram, 0xdea731, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7d830c` | **INDIRECT** | `(ram, 0xdea732, 1)` | `(ram, 0xdea732, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7d830c` | **INDIRECT** | `(ram, 0xdea733, 1)` | `(ram, 0xdea733, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7d830c` | **INDIRECT** | `(ram, 0xdea74c, 1)` | `(ram, 0xdea74c, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7d830c` | **INDIRECT** | `(ram, 0xdea74d, 1)` | `(ram, 0xdea74d, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7d830c` | **INDIRECT** | `(ram, 0xdea74e, 1)` | `(ram, 0xdea74e, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7d830c` | **INDIRECT** | `(ram, 0xdea74f, 1)` | `(ram, 0xdea74f, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7d830c` | **INDIRECT** | `(ram, 0xdea768, 1)` | `(ram, 0xdea768, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7d830c` | **INDIRECT** | `(ram, 0xdea769, 1)` | `(ram, 0xdea769, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7d830c` | **INDIRECT** | `(ram, 0xdea76a, 1)` | `(ram, 0xdea76a, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7d830c` | **INDIRECT** | `(ram, 0xdea76b, 1)` | `(ram, 0xdea76b, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7d830c` | **INDIRECT** | `(ram, 0xdea784, 1)` | `(ram, 0xdea784, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7d830c` | **INDIRECT** | `(ram, 0xdea785, 1)` | `(ram, 0xdea785, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7d830c` | **INDIRECT** | `(ram, 0xdea786, 1)` | `(ram, 0xdea786, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7d830c` | **INDIRECT** | `(ram, 0xdea787, 1)` | `(ram, 0xdea787, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7d830c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7d8318` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8)` | Direct function call |
| 19 | `0x7d8318` | **INDIRECT** | `(ram, 0xdea730, 1)` | `(ram, 0xdea730, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7d8318` | **INDIRECT** | `(ram, 0xdea731, 1)` | `(ram, 0xdea731, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7d8318` | **INDIRECT** | `(ram, 0xdea732, 1)` | `(ram, 0xdea732, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7d8318` | **INDIRECT** | `(ram, 0xdea733, 1)` | `(ram, 0xdea733, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7d8318` | **INDIRECT** | `(ram, 0xdea74c, 1)` | `(ram, 0xdea74c, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7d8318` | **INDIRECT** | `(ram, 0xdea74d, 1)` | `(ram, 0xdea74d, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7d8318` | **INDIRECT** | `(ram, 0xdea74e, 1)` | `(ram, 0xdea74e, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7d8318` | **INDIRECT** | `(ram, 0xdea74f, 1)` | `(ram, 0xdea74f, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7d8318` | **INDIRECT** | `(ram, 0xdea768, 1)` | `(ram, 0xdea768, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7d8318` | **INDIRECT** | `(ram, 0xdea769, 1)` | `(ram, 0xdea769, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7d8318` | **INDIRECT** | `(ram, 0xdea76a, 1)` | `(ram, 0xdea76a, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7d8318` | **INDIRECT** | `(ram, 0xdea76b, 1)` | `(ram, 0xdea76b, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7d8318` | **INDIRECT** | `(ram, 0xdea784, 1)` | `(ram, 0xdea784, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7d8318` | **INDIRECT** | `(ram, 0xdea785, 1)` | `(ram, 0xdea785, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7d8318` | **INDIRECT** | `(ram, 0xdea786, 1)` | `(ram, 0xdea786, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7d8318` | **INDIRECT** | `(ram, 0xdea787, 1)` | `(ram, 0xdea787, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7d8318` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7d8324` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8)` | Direct function call |
| 37 | `0x7d8324` | **INDIRECT** | `(ram, 0xdea730, 1)` | `(ram, 0xdea730, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7d8324` | **INDIRECT** | `(ram, 0xdea731, 1)` | `(ram, 0xdea731, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7d8324` | **INDIRECT** | `(ram, 0xdea732, 1)` | `(ram, 0xdea732, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7d8324` | **INDIRECT** | `(ram, 0xdea733, 1)` | `(ram, 0xdea733, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7d8324` | **INDIRECT** | `(ram, 0xdea74c, 1)` | `(ram, 0xdea74c, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7d8324` | **INDIRECT** | `(ram, 0xdea74d, 1)` | `(ram, 0xdea74d, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7d8324` | **INDIRECT** | `(ram, 0xdea74e, 1)` | `(ram, 0xdea74e, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7d8324` | **INDIRECT** | `(ram, 0xdea74f, 1)` | `(ram, 0xdea74f, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7d8324` | **INDIRECT** | `(ram, 0xdea768, 1)` | `(ram, 0xdea768, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7d8324` | **INDIRECT** | `(ram, 0xdea769, 1)` | `(ram, 0xdea769, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7d8324` | **INDIRECT** | `(ram, 0xdea76a, 1)` | `(ram, 0xdea76a, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7d8324` | **INDIRECT** | `(ram, 0xdea76b, 1)` | `(ram, 0xdea76b, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7d8324` | **INDIRECT** | `(ram, 0xdea784, 1)` | `(ram, 0xdea784, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7d8324` | **INDIRECT** | `(ram, 0xdea785, 1)` | `(ram, 0xdea785, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7d8324` | **INDIRECT** | `(ram, 0xdea786, 1)` | `(ram, 0xdea786, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7d8324` | **INDIRECT** | `(ram, 0xdea787, 1)` | `(ram, 0xdea787, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7d8324` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7d8330` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8)` | Direct function call |
| 55 | `0x7d8330` | **INDIRECT** | `(ram, 0xdea730, 1)` | `(ram, 0xdea730, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7d8330` | **INDIRECT** | `(ram, 0xdea731, 1)` | `(ram, 0xdea731, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7d8330` | **INDIRECT** | `(ram, 0xdea732, 1)` | `(ram, 0xdea732, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7d8330` | **INDIRECT** | `(ram, 0xdea733, 1)` | `(ram, 0xdea733, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7d8330` | **INDIRECT** | `(ram, 0xdea74c, 1)` | `(ram, 0xdea74c, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7d8330` | **INDIRECT** | `(ram, 0xdea74d, 1)` | `(ram, 0xdea74d, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7d8330` | **INDIRECT** | `(ram, 0xdea74e, 1)` | `(ram, 0xdea74e, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7d8330` | **INDIRECT** | `(ram, 0xdea74f, 1)` | `(ram, 0xdea74f, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7d8330` | **INDIRECT** | `(ram, 0xdea768, 1)` | `(ram, 0xdea768, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7d8330` | **INDIRECT** | `(ram, 0xdea769, 1)` | `(ram, 0xdea769, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7d8330` | **INDIRECT** | `(ram, 0xdea76a, 1)` | `(ram, 0xdea76a, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7d8330` | **INDIRECT** | `(ram, 0xdea76b, 1)` | `(ram, 0xdea76b, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7d8330` | **INDIRECT** | `(ram, 0xdea784, 1)` | `(ram, 0xdea784, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7d8330` | **INDIRECT** | `(ram, 0xdea785, 1)` | `(ram, 0xdea785, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7d8330` | **INDIRECT** | `(ram, 0xdea786, 1)` | `(ram, 0xdea786, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7d8330` | **INDIRECT** | `(ram, 0xdea787, 1)` | `(ram, 0xdea787, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7d8330` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7d8344` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (ram, 0xdea718, 8)` | Direct function call |
| 73 | `0x7d8344` | **INDIRECT** | `(ram, 0xdea730, 1)` | `(ram, 0xdea730, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7d8344` | **INDIRECT** | `(ram, 0xdea731, 1)` | `(ram, 0xdea731, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7d8344` | **INDIRECT** | `(ram, 0xdea732, 1)` | `(ram, 0xdea732, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7d8344` | **INDIRECT** | `(ram, 0xdea733, 1)` | `(ram, 0xdea733, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7d8344` | **INDIRECT** | `(ram, 0xdea74c, 1)` | `(ram, 0xdea74c, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7d8344` | **INDIRECT** | `(ram, 0xdea74d, 1)` | `(ram, 0xdea74d, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7d8344` | **INDIRECT** | `(ram, 0xdea74e, 1)` | `(ram, 0xdea74e, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7d8344` | **INDIRECT** | `(ram, 0xdea74f, 1)` | `(ram, 0xdea74f, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7d8344` | **INDIRECT** | `(ram, 0xdea768, 1)` | `(ram, 0xdea768, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7d8344` | **INDIRECT** | `(ram, 0xdea769, 1)` | `(ram, 0xdea769, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7d8344` | **INDIRECT** | `(ram, 0xdea76a, 1)` | `(ram, 0xdea76a, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7d8344` | **INDIRECT** | `(ram, 0xdea76b, 1)` | `(ram, 0xdea76b, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7d8344` | **INDIRECT** | `(ram, 0xdea784, 1)` | `(ram, 0xdea784, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7d8344` | **INDIRECT** | `(ram, 0xdea785, 1)` | `(ram, 0xdea785, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7d8344` | **INDIRECT** | `(ram, 0xdea786, 1)` | `(ram, 0xdea786, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7d8344` | **INDIRECT** | `(ram, 0xdea787, 1)` | `(ram, 0xdea787, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7d8344` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7d8350` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 91 | `0x7d8350` | **INDIRECT** | `(ram, 0xdea730, 1)` | `(ram, 0xdea730, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7d8350` | **INDIRECT** | `(ram, 0xdea731, 1)` | `(ram, 0xdea731, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7d8350` | **INDIRECT** | `(ram, 0xdea732, 1)` | `(ram, 0xdea732, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7d8350` | **INDIRECT** | `(ram, 0xdea733, 1)` | `(ram, 0xdea733, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7d8350` | **INDIRECT** | `(ram, 0xdea74c, 1)` | `(ram, 0xdea74c, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7d8350` | **INDIRECT** | `(ram, 0xdea74d, 1)` | `(ram, 0xdea74d, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7d8350` | **INDIRECT** | `(ram, 0xdea74e, 1)` | `(ram, 0xdea74e, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7d8350` | **INDIRECT** | `(ram, 0xdea74f, 1)` | `(ram, 0xdea74f, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7d8350` | **INDIRECT** | `(ram, 0xdea768, 1)` | `(ram, 0xdea768, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7d8350` | **INDIRECT** | `(ram, 0xdea769, 1)` | `(ram, 0xdea769, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7d8350` | **INDIRECT** | `(ram, 0xdea76a, 1)` | `(ram, 0xdea76a, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7d8350` | **INDIRECT** | `(ram, 0xdea76b, 1)` | `(ram, 0xdea76b, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7d8350` | **INDIRECT** | `(ram, 0xdea784, 1)` | `(ram, 0xdea784, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7d8350` | **INDIRECT** | `(ram, 0xdea785, 1)` | `(ram, 0xdea785, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7d8350` | **INDIRECT** | `(ram, 0xdea786, 1)` | `(ram, 0xdea786, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7d8350` | **INDIRECT** | `(ram, 0xdea787, 1)` | `(ram, 0xdea787, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7d8350` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7d835c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 109 | `0x7d835c` | **INDIRECT** | `(ram, 0xdea730, 1)` | `(ram, 0xdea730, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7d835c` | **INDIRECT** | `(ram, 0xdea731, 1)` | `(ram, 0xdea731, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7d835c` | **INDIRECT** | `(ram, 0xdea732, 1)` | `(ram, 0xdea732, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7d835c` | **INDIRECT** | `(ram, 0xdea733, 1)` | `(ram, 0xdea733, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7d835c` | **INDIRECT** | `(ram, 0xdea74c, 1)` | `(ram, 0xdea74c, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7d835c` | **INDIRECT** | `(ram, 0xdea74d, 1)` | `(ram, 0xdea74d, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7d835c` | **INDIRECT** | `(ram, 0xdea74e, 1)` | `(ram, 0xdea74e, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7d835c` | **INDIRECT** | `(ram, 0xdea74f, 1)` | `(ram, 0xdea74f, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7d835c` | **INDIRECT** | `(ram, 0xdea768, 1)` | `(ram, 0xdea768, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7d835c` | **INDIRECT** | `(ram, 0xdea769, 1)` | `(ram, 0xdea769, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7d835c` | **INDIRECT** | `(ram, 0xdea76a, 1)` | `(ram, 0xdea76a, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7d835c` | **INDIRECT** | `(ram, 0xdea76b, 1)` | `(ram, 0xdea76b, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7d835c` | **INDIRECT** | `(ram, 0xdea784, 1)` | `(ram, 0xdea784, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7d835c` | **INDIRECT** | `(ram, 0xdea785, 1)` | `(ram, 0xdea785, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7d835c` | **INDIRECT** | `(ram, 0xdea786, 1)` | `(ram, 0xdea786, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7d835c` | **INDIRECT** | `(ram, 0xdea787, 1)` | `(ram, 0xdea787, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7d835c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7d8368` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8)` | Direct function call |
| 127 | `0x7d8368` | **INDIRECT** | `(ram, 0xdea730, 1)` | `(ram, 0xdea730, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7d8368` | **INDIRECT** | `(ram, 0xdea731, 1)` | `(ram, 0xdea731, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7d8368` | **INDIRECT** | `(ram, 0xdea732, 1)` | `(ram, 0xdea732, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7d8368` | **INDIRECT** | `(ram, 0xdea733, 1)` | `(ram, 0xdea733, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7d8368` | **INDIRECT** | `(ram, 0xdea74c, 1)` | `(ram, 0xdea74c, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7d8368` | **INDIRECT** | `(ram, 0xdea74d, 1)` | `(ram, 0xdea74d, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7d8368` | **INDIRECT** | `(ram, 0xdea74e, 1)` | `(ram, 0xdea74e, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7d8368` | **INDIRECT** | `(ram, 0xdea74f, 1)` | `(ram, 0xdea74f, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7d8368` | **INDIRECT** | `(ram, 0xdea768, 1)` | `(ram, 0xdea768, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7d8368` | **INDIRECT** | `(ram, 0xdea769, 1)` | `(ram, 0xdea769, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7d8368` | **INDIRECT** | `(ram, 0xdea76a, 1)` | `(ram, 0xdea76a, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7d8368` | **INDIRECT** | `(ram, 0xdea76b, 1)` | `(ram, 0xdea76b, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7d8368` | **INDIRECT** | `(ram, 0xdea784, 1)` | `(ram, 0xdea784, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7d8368` | **INDIRECT** | `(ram, 0xdea785, 1)` | `(ram, 0xdea785, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7d8368` | **INDIRECT** | `(ram, 0xdea786, 1)` | `(ram, 0xdea786, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7d8368` | **INDIRECT** | `(ram, 0xdea787, 1)` | `(ram, 0xdea787, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7d8368` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7d8374` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 145 | `0x7d83a0` | **SUBPIECE** | `(unique, 0x10000198, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger value |
| 146 | `0x7d83a4` | **SUBPIECE** | `(unique, 0x1000019d, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 147 | `0x7d83a8` | **SUBPIECE** | `(unique, 0x100001a2, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger value |
| 148 | `0x7d83d0` | **CALL** | `` | `(ram, 0x3287f0, 8), (const, 0x3, 4), (unique, 0x100001c6, 8), (const,...` | Direct function call |
| 149 | `0x7d83d0` | **INDIRECT** | `(ram, 0xdea730, 1)` | `(unique, 0x74700, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7d83d0` | **INDIRECT** | `(ram, 0xdea731, 1)` | `(unique, 0x100001d6, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7d83d0` | **INDIRECT** | `(ram, 0xdea732, 1)` | `(unique, 0x100001d8, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7d83d0` | **INDIRECT** | `(ram, 0xdea733, 1)` | `(unique, 0x100001da, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7d83d0` | **INDIRECT** | `(ram, 0xdea74c, 1)` | `(unique, 0x100001dc, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7d83d0` | **INDIRECT** | `(ram, 0xdea74d, 1)` | `(unique, 0x100001de, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7d83d0` | **INDIRECT** | `(ram, 0xdea74e, 1)` | `(unique, 0x100001e0, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7d83d0` | **INDIRECT** | `(ram, 0xdea74f, 1)` | `(unique, 0x100001e2, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7d83d0` | **INDIRECT** | `(ram, 0xdea768, 1)` | `(unique, 0x100001e4, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7d83d0` | **INDIRECT** | `(ram, 0xdea769, 1)` | `(unique, 0x100001e6, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7d83d0` | **INDIRECT** | `(ram, 0xdea76a, 1)` | `(unique, 0x100001e8, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7d83d0` | **INDIRECT** | `(ram, 0xdea76b, 1)` | `(unique, 0x100001ea, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7d83d0` | **INDIRECT** | `(ram, 0xdea784, 1)` | `(unique, 0x100001ec, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7d83d0` | **INDIRECT** | `(ram, 0xdea785, 1)` | `(unique, 0x100001ee, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7d83d0` | **INDIRECT** | `(ram, 0xdea786, 1)` | `(unique, 0x100001f0, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7d83d0` | **INDIRECT** | `(ram, 0xdea787, 1)` | `(unique, 0x100001f2, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7d83d0` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7d83d0` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(const, 0x0, 8), (const, 0x98ecc2, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7d83d0` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(const, 0x0, 8), (const, 0xdea720, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x7d83d0` | **COPY** | `(unique, 0x100001d6, 1)` | `(unique, 0x10000198, 1)` | Direct copy/assignment of a value |
| 169 | `0x7d83d0` | **COPY** | `(unique, 0x100001d8, 1)` | `(unique, 0x1000019d, 1)` | Direct copy/assignment of a value |
| 170 | `0x7d83d0` | **COPY** | `(unique, 0x100001da, 1)` | `(unique, 0x100001a2, 1)` | Direct copy/assignment of a value |
| 171 | `0x7d83d0` | **COPY** | `(unique, 0x100001dc, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 172 | `0x7d83d0` | **COPY** | `(unique, 0x100001de, 1)` | `(unique, 0x10000198, 1)` | Direct copy/assignment of a value |
| 173 | `0x7d83d0` | **COPY** | `(unique, 0x100001e0, 1)` | `(unique, 0x1000019d, 1)` | Direct copy/assignment of a value |
| 174 | `0x7d83d0` | **COPY** | `(unique, 0x100001e2, 1)` | `(unique, 0x100001a2, 1)` | Direct copy/assignment of a value |
| 175 | `0x7d83d0` | **COPY** | `(unique, 0x100001e4, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 176 | `0x7d83d0` | **COPY** | `(unique, 0x100001e6, 1)` | `(unique, 0x10000198, 1)` | Direct copy/assignment of a value |
| 177 | `0x7d83d0` | **COPY** | `(unique, 0x100001e8, 1)` | `(unique, 0x1000019d, 1)` | Direct copy/assignment of a value |
| 178 | `0x7d83d0` | **COPY** | `(unique, 0x100001ea, 1)` | `(unique, 0x100001a2, 1)` | Direct copy/assignment of a value |
| 179 | `0x7d83d0` | **COPY** | `(unique, 0x100001ec, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 180 | `0x7d83d0` | **COPY** | `(unique, 0x100001ee, 1)` | `(unique, 0x10000198, 1)` | Direct copy/assignment of a value |
| 181 | `0x7d83d0` | **COPY** | `(unique, 0x100001f0, 1)` | `(unique, 0x1000019d, 1)` | Direct copy/assignment of a value |
| 182 | `0x7d83d0` | **COPY** | `(unique, 0x100001f2, 1)` | `(unique, 0x100001a2, 1)` | Direct copy/assignment of a value |
| 183 | `0x7d83e8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 184 | `0x7d83ec` | **SUBPIECE** | `(unique, 0x100001a7, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger value |
| 185 | `0x7d83f0` | **SUBPIECE** | `(unique, 0x100001ac, 1)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 186 | `0x7d83f4` | **SUBPIECE** | `(unique, 0x100001b1, 1)` | `(register, 0x4008, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger value |
| 187 | `0x7d8428` | **CALL** | `` | `(ram, 0x3287f0, 8), (const, 0x3, 4), (unique, 0x100001ce, 8), (const,...` | Direct function call |
| 188 | `0x7d8428` | **INDIRECT** | `(ram, 0xdea730, 1)` | `(unique, 0x74700, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7d8428` | **INDIRECT** | `(ram, 0xdea731, 1)` | `(unique, 0x100001d7, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7d8428` | **INDIRECT** | `(ram, 0xdea732, 1)` | `(unique, 0x100001d9, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7d8428` | **INDIRECT** | `(ram, 0xdea733, 1)` | `(unique, 0x100001db, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7d8428` | **INDIRECT** | `(ram, 0xdea74c, 1)` | `(unique, 0x100001dd, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7d8428` | **INDIRECT** | `(ram, 0xdea74d, 1)` | `(unique, 0x100001df, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7d8428` | **INDIRECT** | `(ram, 0xdea74e, 1)` | `(unique, 0x100001e1, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7d8428` | **INDIRECT** | `(ram, 0xdea74f, 1)` | `(unique, 0x100001e3, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7d8428` | **INDIRECT** | `(ram, 0xdea768, 1)` | `(unique, 0x100001e5, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7d8428` | **INDIRECT** | `(ram, 0xdea769, 1)` | `(unique, 0x100001e7, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7d8428` | **INDIRECT** | `(ram, 0xdea76a, 1)` | `(unique, 0x100001e9, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7d8428` | **INDIRECT** | `(ram, 0xdea76b, 1)` | `(unique, 0x100001eb, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7d8428` | **INDIRECT** | `(ram, 0xdea784, 1)` | `(unique, 0x100001ed, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7d8428` | **INDIRECT** | `(ram, 0xdea785, 1)` | `(unique, 0x100001ef, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7d8428` | **INDIRECT** | `(ram, 0xdea786, 1)` | `(unique, 0x100001f1, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7d8428` | **INDIRECT** | `(ram, 0xdea787, 1)` | `(unique, 0x100001f3, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7d8428` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7d8428` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(const, 0x0, 8), (const, 0x98ecc2, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x7d8428` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(const, 0x0, 8), (const, 0xdea720, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x7d8428` | **COPY** | `(unique, 0x100001d7, 1)` | `(unique, 0x100001a7, 1)` | Direct copy/assignment of a value |
| 208 | `0x7d8428` | **COPY** | `(unique, 0x100001d9, 1)` | `(unique, 0x100001ac, 1)` | Direct copy/assignment of a value |
| 209 | `0x7d8428` | **COPY** | `(unique, 0x100001db, 1)` | `(unique, 0x100001b1, 1)` | Direct copy/assignment of a value |
| 210 | `0x7d8428` | **COPY** | `(unique, 0x100001dd, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 211 | `0x7d8428` | **COPY** | `(unique, 0x100001df, 1)` | `(unique, 0x100001a7, 1)` | Direct copy/assignment of a value |
| 212 | `0x7d8428` | **COPY** | `(unique, 0x100001e1, 1)` | `(unique, 0x100001ac, 1)` | Direct copy/assignment of a value |
| 213 | `0x7d8428` | **COPY** | `(unique, 0x100001e3, 1)` | `(unique, 0x100001b1, 1)` | Direct copy/assignment of a value |
| 214 | `0x7d8428` | **COPY** | `(unique, 0x100001e5, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 215 | `0x7d8428` | **COPY** | `(unique, 0x100001e7, 1)` | `(unique, 0x100001a7, 1)` | Direct copy/assignment of a value |
| 216 | `0x7d8428` | **COPY** | `(unique, 0x100001e9, 1)` | `(unique, 0x100001ac, 1)` | Direct copy/assignment of a value |
| 217 | `0x7d8428` | **COPY** | `(unique, 0x100001eb, 1)` | `(unique, 0x100001b1, 1)` | Direct copy/assignment of a value |
| 218 | `0x7d8428` | **COPY** | `(unique, 0x100001ed, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 219 | `0x7d8428` | **COPY** | `(unique, 0x100001ef, 1)` | `(unique, 0x100001a7, 1)` | Direct copy/assignment of a value |
| 220 | `0x7d8428` | **COPY** | `(unique, 0x100001f1, 1)` | `(unique, 0x100001ac, 1)` | Direct copy/assignment of a value |
| 221 | `0x7d8428` | **COPY** | `(unique, 0x100001f3, 1)` | `(unique, 0x100001b1, 1)` | Direct copy/assignment of a value |
| 222 | `0x7d8434` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8)` | Direct function call |
| 223 | `0x7d8434` | **INDIRECT** | `(ram, 0xdea730, 1)` | `(ram, 0xdea730, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7d8434` | **INDIRECT** | `(ram, 0xdea731, 1)` | `(ram, 0xdea731, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7d8434` | **INDIRECT** | `(ram, 0xdea732, 1)` | `(ram, 0xdea732, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7d8434` | **INDIRECT** | `(ram, 0xdea733, 1)` | `(ram, 0xdea733, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7d8434` | **INDIRECT** | `(ram, 0xdea74c, 1)` | `(ram, 0xdea74c, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7d8434` | **INDIRECT** | `(ram, 0xdea74d, 1)` | `(ram, 0xdea74d, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7d8434` | **INDIRECT** | `(ram, 0xdea74e, 1)` | `(ram, 0xdea74e, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7d8434` | **INDIRECT** | `(ram, 0xdea74f, 1)` | `(ram, 0xdea74f, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7d8434` | **INDIRECT** | `(ram, 0xdea768, 1)` | `(ram, 0xdea768, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7d8434` | **INDIRECT** | `(ram, 0xdea769, 1)` | `(ram, 0xdea769, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7d8434` | **INDIRECT** | `(ram, 0xdea76a, 1)` | `(ram, 0xdea76a, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7d8434` | **INDIRECT** | `(ram, 0xdea76b, 1)` | `(ram, 0xdea76b, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7d8434` | **INDIRECT** | `(ram, 0xdea784, 1)` | `(ram, 0xdea784, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7d8434` | **INDIRECT** | `(ram, 0xdea785, 1)` | `(ram, 0xdea785, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7d8434` | **INDIRECT** | `(ram, 0xdea786, 1)` | `(ram, 0xdea786, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7d8434` | **INDIRECT** | `(ram, 0xdea787, 1)` | `(ram, 0xdea787, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7d8434` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7d8440` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 241 | `0x7d8440` | **INDIRECT** | `(ram, 0xdea730, 1)` | `(ram, 0xdea730, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7d8440` | **INDIRECT** | `(ram, 0xdea731, 1)` | `(ram, 0xdea731, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7d8440` | **INDIRECT** | `(ram, 0xdea732, 1)` | `(ram, 0xdea732, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7d8440` | **INDIRECT** | `(ram, 0xdea733, 1)` | `(ram, 0xdea733, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7d8440` | **INDIRECT** | `(ram, 0xdea74c, 1)` | `(ram, 0xdea74c, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7d8440` | **INDIRECT** | `(ram, 0xdea74d, 1)` | `(ram, 0xdea74d, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7d8440` | **INDIRECT** | `(ram, 0xdea74e, 1)` | `(ram, 0xdea74e, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7d8440` | **INDIRECT** | `(ram, 0xdea74f, 1)` | `(ram, 0xdea74f, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7d8440` | **INDIRECT** | `(ram, 0xdea768, 1)` | `(ram, 0xdea768, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7d8440` | **INDIRECT** | `(ram, 0xdea769, 1)` | `(ram, 0xdea769, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7d8440` | **INDIRECT** | `(ram, 0xdea76a, 1)` | `(ram, 0xdea76a, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7d8440` | **INDIRECT** | `(ram, 0xdea76b, 1)` | `(ram, 0xdea76b, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7d8440` | **INDIRECT** | `(ram, 0xdea784, 1)` | `(ram, 0xdea784, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7d8440` | **INDIRECT** | `(ram, 0xdea785, 1)` | `(ram, 0xdea785, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7d8440` | **INDIRECT** | `(ram, 0xdea786, 1)` | `(ram, 0xdea786, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7d8440` | **INDIRECT** | `(ram, 0xdea787, 1)` | `(ram, 0xdea787, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7d8440` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7d844c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8)` | Direct function call |
| 259 | `0x7d844c` | **INDIRECT** | `(ram, 0xdea730, 1)` | `(ram, 0xdea730, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7d844c` | **INDIRECT** | `(ram, 0xdea731, 1)` | `(ram, 0xdea731, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7d844c` | **INDIRECT** | `(ram, 0xdea732, 1)` | `(ram, 0xdea732, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7d844c` | **INDIRECT** | `(ram, 0xdea733, 1)` | `(ram, 0xdea733, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7d844c` | **INDIRECT** | `(ram, 0xdea74c, 1)` | `(ram, 0xdea74c, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7d844c` | **INDIRECT** | `(ram, 0xdea74d, 1)` | `(ram, 0xdea74d, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7d844c` | **INDIRECT** | `(ram, 0xdea74e, 1)` | `(ram, 0xdea74e, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7d844c` | **INDIRECT** | `(ram, 0xdea74f, 1)` | `(ram, 0xdea74f, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7d844c` | **INDIRECT** | `(ram, 0xdea768, 1)` | `(ram, 0xdea768, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7d844c` | **INDIRECT** | `(ram, 0xdea769, 1)` | `(ram, 0xdea769, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7d844c` | **INDIRECT** | `(ram, 0xdea76a, 1)` | `(ram, 0xdea76a, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7d844c` | **INDIRECT** | `(ram, 0xdea76b, 1)` | `(ram, 0xdea76b, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7d844c` | **INDIRECT** | `(ram, 0xdea784, 1)` | `(ram, 0xdea784, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7d844c` | **INDIRECT** | `(ram, 0xdea785, 1)` | `(ram, 0xdea785, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7d844c` | **INDIRECT** | `(ram, 0xdea786, 1)` | `(ram, 0xdea786, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7d844c` | **INDIRECT** | `(ram, 0xdea787, 1)` | `(ram, 0xdea787, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7d844c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7d8458` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 277 | `0x7d8458` | **INDIRECT** | `(ram, 0xdea730, 1)` | `(ram, 0xdea730, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7d8458` | **INDIRECT** | `(ram, 0xdea731, 1)` | `(ram, 0xdea731, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7d8458` | **INDIRECT** | `(ram, 0xdea732, 1)` | `(ram, 0xdea732, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7d8458` | **INDIRECT** | `(ram, 0xdea733, 1)` | `(ram, 0xdea733, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7d8458` | **INDIRECT** | `(ram, 0xdea74c, 1)` | `(ram, 0xdea74c, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7d8458` | **INDIRECT** | `(ram, 0xdea74d, 1)` | `(ram, 0xdea74d, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7d8458` | **INDIRECT** | `(ram, 0xdea74e, 1)` | `(ram, 0xdea74e, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7d8458` | **INDIRECT** | `(ram, 0xdea74f, 1)` | `(ram, 0xdea74f, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7d8458` | **INDIRECT** | `(ram, 0xdea768, 1)` | `(ram, 0xdea768, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7d8458` | **INDIRECT** | `(ram, 0xdea769, 1)` | `(ram, 0xdea769, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7d8458` | **INDIRECT** | `(ram, 0xdea76a, 1)` | `(ram, 0xdea76a, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7d8458` | **INDIRECT** | `(ram, 0xdea76b, 1)` | `(ram, 0xdea76b, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7d8458` | **INDIRECT** | `(ram, 0xdea784, 1)` | `(ram, 0xdea784, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x7d8458` | **INDIRECT** | `(ram, 0xdea785, 1)` | `(ram, 0xdea785, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x7d8458` | **INDIRECT** | `(ram, 0xdea786, 1)` | `(ram, 0xdea786, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x7d8458` | **INDIRECT** | `(ram, 0xdea787, 1)` | `(ram, 0xdea787, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7d8458` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x7d8464` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 295 | `0x7d8464` | **INDIRECT** | `(ram, 0xdea730, 1)` | `(ram, 0xdea730, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x7d8464` | **INDIRECT** | `(ram, 0xdea731, 1)` | `(ram, 0xdea731, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7d8464` | **INDIRECT** | `(ram, 0xdea732, 1)` | `(ram, 0xdea732, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7d8464` | **INDIRECT** | `(ram, 0xdea733, 1)` | `(ram, 0xdea733, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7d8464` | **INDIRECT** | `(ram, 0xdea74c, 1)` | `(ram, 0xdea74c, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x7d8464` | **INDIRECT** | `(ram, 0xdea74d, 1)` | `(ram, 0xdea74d, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7d8464` | **INDIRECT** | `(ram, 0xdea74e, 1)` | `(ram, 0xdea74e, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7d8464` | **INDIRECT** | `(ram, 0xdea74f, 1)` | `(ram, 0xdea74f, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7d8464` | **INDIRECT** | `(ram, 0xdea768, 1)` | `(ram, 0xdea768, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7d8464` | **INDIRECT** | `(ram, 0xdea769, 1)` | `(ram, 0xdea769, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7d8464` | **INDIRECT** | `(ram, 0xdea76a, 1)` | `(ram, 0xdea76a, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7d8464` | **INDIRECT** | `(ram, 0xdea76b, 1)` | `(ram, 0xdea76b, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7d8464` | **INDIRECT** | `(ram, 0xdea784, 1)` | `(ram, 0xdea784, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7d8464` | **INDIRECT** | `(ram, 0xdea785, 1)` | `(ram, 0xdea785, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7d8464` | **INDIRECT** | `(ram, 0xdea786, 1)` | `(ram, 0xdea786, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7d8464` | **INDIRECT** | `(ram, 0xdea787, 1)` | `(ram, 0xdea787, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7d8464` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7d8488` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 313 | `0x7d8488` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 314 | `0x7d8488` | **INDIRECT** | `(ram, 0xdea730, 1)` | `(ram, 0xdea730, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7d8488` | **COPY** | `(ram, 0xdea730, 1)` | `(ram, 0xdea730, 1)` | Direct copy/assignment of a value |
| 316 | `0x7d8488` | **INDIRECT** | `(ram, 0xdea731, 1)` | `(ram, 0xdea731, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7d8488` | **COPY** | `(ram, 0xdea731, 1)` | `(ram, 0xdea731, 1)` | Direct copy/assignment of a value |
| 318 | `0x7d8488` | **INDIRECT** | `(ram, 0xdea732, 1)` | `(ram, 0xdea732, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7d8488` | **COPY** | `(ram, 0xdea732, 1)` | `(ram, 0xdea732, 1)` | Direct copy/assignment of a value |
| 320 | `0x7d8488` | **INDIRECT** | `(ram, 0xdea733, 1)` | `(ram, 0xdea733, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7d8488` | **COPY** | `(ram, 0xdea733, 1)` | `(ram, 0xdea733, 1)` | Direct copy/assignment of a value |
| 322 | `0x7d8488` | **INDIRECT** | `(ram, 0xdea74c, 1)` | `(ram, 0xdea74c, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7d8488` | **COPY** | `(ram, 0xdea74c, 1)` | `(ram, 0xdea74c, 1)` | Direct copy/assignment of a value |
| 324 | `0x7d8488` | **INDIRECT** | `(ram, 0xdea74d, 1)` | `(ram, 0xdea74d, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7d8488` | **COPY** | `(ram, 0xdea74d, 1)` | `(ram, 0xdea74d, 1)` | Direct copy/assignment of a value |
| 326 | `0x7d8488` | **INDIRECT** | `(ram, 0xdea74e, 1)` | `(ram, 0xdea74e, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7d8488` | **COPY** | `(ram, 0xdea74e, 1)` | `(ram, 0xdea74e, 1)` | Direct copy/assignment of a value |
| 328 | `0x7d8488` | **INDIRECT** | `(ram, 0xdea74f, 1)` | `(ram, 0xdea74f, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7d8488` | **COPY** | `(ram, 0xdea74f, 1)` | `(ram, 0xdea74f, 1)` | Direct copy/assignment of a value |
| 330 | `0x7d8488` | **INDIRECT** | `(ram, 0xdea768, 1)` | `(ram, 0xdea768, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7d8488` | **COPY** | `(ram, 0xdea768, 1)` | `(ram, 0xdea768, 1)` | Direct copy/assignment of a value |
| 332 | `0x7d8488` | **INDIRECT** | `(ram, 0xdea769, 1)` | `(ram, 0xdea769, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7d8488` | **COPY** | `(ram, 0xdea769, 1)` | `(ram, 0xdea769, 1)` | Direct copy/assignment of a value |
| 334 | `0x7d8488` | **INDIRECT** | `(ram, 0xdea76a, 1)` | `(ram, 0xdea76a, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7d8488` | **COPY** | `(ram, 0xdea76a, 1)` | `(ram, 0xdea76a, 1)` | Direct copy/assignment of a value |
| 336 | `0x7d8488` | **INDIRECT** | `(ram, 0xdea76b, 1)` | `(ram, 0xdea76b, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7d8488` | **COPY** | `(ram, 0xdea76b, 1)` | `(ram, 0xdea76b, 1)` | Direct copy/assignment of a value |
| 338 | `0x7d8488` | **INDIRECT** | `(ram, 0xdea784, 1)` | `(ram, 0xdea784, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7d8488` | **COPY** | `(ram, 0xdea784, 1)` | `(ram, 0xdea784, 1)` | Direct copy/assignment of a value |
| 340 | `0x7d8488` | **INDIRECT** | `(ram, 0xdea785, 1)` | `(ram, 0xdea785, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7d8488` | **COPY** | `(ram, 0xdea785, 1)` | `(ram, 0xdea785, 1)` | Direct copy/assignment of a value |
| 342 | `0x7d8488` | **INDIRECT** | `(ram, 0xdea786, 1)` | `(ram, 0xdea786, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7d8488` | **COPY** | `(ram, 0xdea786, 1)` | `(ram, 0xdea786, 1)` | Direct copy/assignment of a value |
| 344 | `0x7d8488` | **INDIRECT** | `(ram, 0xdea787, 1)` | `(ram, 0xdea787, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7d8488` | **COPY** | `(ram, 0xdea787, 1)` | `(ram, 0xdea787, 1)` | Direct copy/assignment of a value |
| 346 | `0x7d8488` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7d8488` | **COPY** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar6 | (unique, 0x100001b1, 1) | ? | — | 734 | 1237 | 503 |
| uVar1 | (unique, 0x10000198, 1) | ? | — | 709 | 1232 | 523 |
| col1 | (register, 0x4000, 4) | ? | — | 371 | 719 | 348 |
| uVar2 | (unique, 0x1000019d, 1) | ? | — | 714 | 1234 | 520 |
| uVar3 | (unique, 0x100001a2, 1) | ? | — | 719 | 1236 | 517 |
| uVar4 | (unique, 0x100001a7, 1) | ? | — | 724 | 1233 | 509 |
| col2 | (register, 0x4008, 4) | ? | — | 387 | 734 | 347 |
| uVar5 | (unique, 0x100001ac, 1) | ? | — | 729 | 1235 | 506 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| col1 | /DWARF/bacolor.h/RwRGBA pack() Structure RwRGBA {    0   RwRGBA_Base   4   super_RwRGBA_Base   "" } Length: 4 Alignment: 1  | 1 |
| col2 | /DWARF/bacolor.h/RwRGBA pack() Structure RwRGBA {    0   RwRGBA_Base   4   super_RwRGBA_Base   "" } Length: 4 Alignment: 1  | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 38

## Decompiler AST

Nodes: 698 | Edges: 697

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d82c8 | — |
| stmt_0 | StmtNode | call | 0x7d830c | 0 |
| expr_1 | ExprNode | None (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x1, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7d830c | 1 |
| expr_3 | ExprNode | (ram, 0xdea730, 1) (ram, 0xdea730, 1), (const, 0x57, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7d830c | 2 |
| expr_5 | ExprNode | (ram, 0xdea731, 1) (ram, 0xdea731, 1), (const, 0x57, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d830c | 3 |
| expr_7 | ExprNode | (ram, 0xdea732, 1) (ram, 0xdea732, 1), (const, 0x57, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7d830c | 4 |
| expr_9 | ExprNode | (ram, 0xdea733, 1) (ram, 0xdea733, 1), (const, 0x57, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d830c | 5 |
| expr_11 | ExprNode | (ram, 0xdea74c, 1) (ram, 0xdea74c, 1), (const, 0x57, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7d830c | 6 |
| expr_13 | ExprNode | (ram, 0xdea74d, 1) (ram, 0xdea74d, 1), (const, 0x57, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d830c | 7 |
| expr_15 | ExprNode | (ram, 0xdea74e, 1) (ram, 0xdea74e, 1), (const, 0x57, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7d830c | 8 |
| expr_17 | ExprNode | (ram, 0xdea74f, 1) (ram, 0xdea74f, 1), (const, 0x57, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7d830c | 9 |
| expr_19 | ExprNode | (ram, 0xdea768, 1) (ram, 0xdea768, 1), (const, 0x57, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d830c | 10 |
| expr_21 | ExprNode | (ram, 0xdea769, 1) (ram, 0xdea769, 1), (const, 0x57, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7d830c | 11 |
| expr_23 | ExprNode | (ram, 0xdea76a, 1) (ram, 0xdea76a, 1), (const, 0x57, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7d830c | 12 |
| expr_25 | ExprNode | (ram, 0xdea76b, 1) (ram, 0xdea76b, 1), (const, 0x57, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7d830c | 13 |
| expr_27 | ExprNode | (ram, 0xdea784, 1) (ram, 0xdea784, 1), (const, 0x57, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7d830c | 14 |
| expr_29 | ExprNode | (ram, 0xdea785, 1) (ram, 0xdea785, 1), (const, 0x57, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7d830c | 15 |
| expr_31 | ExprNode | (ram, 0xdea786, 1) (ram, 0xdea786, 1), (const, 0x57, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7d830c | 16 |
| expr_33 | ExprNode | (ram, 0xdea787, 1) (ram, 0xdea787, 1), (const, 0x57, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7d830c | 17 |
| expr_35 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x57, 4) | — | — |
| stmt_36 | StmtNode | call | 0x7d8318 | 18 |
| expr_37 | ExprNode | None (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7d8318 | 19 |
| expr_39 | ExprNode | (ram, 0xdea730, 1) (ram, 0xdea730, 1), (const, 0x5d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7d8318 | 20 |
| expr_41 | ExprNode | (ram, 0xdea731, 1) (ram, 0xdea731, 1), (const, 0x5d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7d8318 | 21 |
| expr_43 | ExprNode | (ram, 0xdea732, 1) (ram, 0xdea732, 1), (const, 0x5d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7d8318 | 22 |
| expr_45 | ExprNode | (ram, 0xdea733, 1) (ram, 0xdea733, 1), (const, 0x5d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7d8318 | 23 |
| expr_47 | ExprNode | (ram, 0xdea74c, 1) (ram, 0xdea74c, 1), (const, 0x5d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7d8318 | 24 |
| expr_49 | ExprNode | (ram, 0xdea74d, 1) (ram, 0xdea74d, 1), (const, 0x5d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7d8318 | 25 |
| expr_51 | ExprNode | (ram, 0xdea74e, 1) (ram, 0xdea74e, 1), (const, 0x5d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7d8318 | 26 |
| expr_53 | ExprNode | (ram, 0xdea74f, 1) (ram, 0xdea74f, 1), (const, 0x5d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7d8318 | 27 |
| expr_55 | ExprNode | (ram, 0xdea768, 1) (ram, 0xdea768, 1), (const, 0x5d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7d8318 | 28 |
| expr_57 | ExprNode | (ram, 0xdea769, 1) (ram, 0xdea769, 1), (const, 0x5d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7d8318 | 29 |
| expr_59 | ExprNode | (ram, 0xdea76a, 1) (ram, 0xdea76a, 1), (const, 0x5d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7d8318 | 30 |
| expr_61 | ExprNode | (ram, 0xdea76b, 1) (ram, 0xdea76b, 1), (const, 0x5d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7d8318 | 31 |
| expr_63 | ExprNode | (ram, 0xdea784, 1) (ram, 0xdea784, 1), (const, 0x5d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7d8318 | 32 |
| expr_65 | ExprNode | (ram, 0xdea785, 1) (ram, 0xdea785, 1), (const, 0x5d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7d8318 | 33 |
| expr_67 | ExprNode | (ram, 0xdea786, 1) (ram, 0xdea786, 1), (const, 0x5d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7d8318 | 34 |
| expr_69 | ExprNode | (ram, 0xdea787, 1) (ram, 0xdea787, 1), (const, 0x5d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7d8318 | 35 |
| expr_71 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x5d, 4) | — | — |
| stmt_72 | StmtNode | call | 0x7d8324 | 36 |
| expr_73 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7d8324 | 37 |
| expr_75 | ExprNode | (ram, 0xdea730, 1) (ram, 0xdea730, 1), (const, 0x63, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7d8324 | 38 |
| expr_77 | ExprNode | (ram, 0xdea731, 1) (ram, 0xdea731, 1), (const, 0x63, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7d8324 | 39 |
| expr_79 | ExprNode | (ram, 0xdea732, 1) (ram, 0xdea732, 1), (const, 0x63, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7d8324 | 40 |
| expr_81 | ExprNode | (ram, 0xdea733, 1) (ram, 0xdea733, 1), (const, 0x63, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7d8324 | 41 |
| expr_83 | ExprNode | (ram, 0xdea74c, 1) (ram, 0xdea74c, 1), (const, 0x63, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7d8324 | 42 |
| expr_85 | ExprNode | (ram, 0xdea74d, 1) (ram, 0xdea74d, 1), (const, 0x63, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7d8324 | 43 |
| expr_87 | ExprNode | (ram, 0xdea74e, 1) (ram, 0xdea74e, 1), (const, 0x63, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7d8324 | 44 |
| expr_89 | ExprNode | (ram, 0xdea74f, 1) (ram, 0xdea74f, 1), (const, 0x63, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7d8324 | 45 |
| expr_91 | ExprNode | (ram, 0xdea768, 1) (ram, 0xdea768, 1), (const, 0x63, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7d8324 | 46 |
| expr_93 | ExprNode | (ram, 0xdea769, 1) (ram, 0xdea769, 1), (const, 0x63, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7d8324 | 47 |
| expr_95 | ExprNode | (ram, 0xdea76a, 1) (ram, 0xdea76a, 1), (const, 0x63, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7d8324 | 48 |
| expr_97 | ExprNode | (ram, 0xdea76b, 1) (ram, 0xdea76b, 1), (const, 0x63, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7d8324 | 49 |
| expr_99 | ExprNode | (ram, 0xdea784, 1) (ram, 0xdea784, 1), (const, 0x63, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7d8324 | 50 |
| expr_101 | ExprNode | (ram, 0xdea785, 1) (ram, 0xdea785, 1), (const, 0x63, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7d8324 | 51 |
| expr_103 | ExprNode | (ram, 0xdea786, 1) (ram, 0xdea786, 1), (const, 0x63, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7d8324 | 52 |
| expr_105 | ExprNode | (ram, 0xdea787, 1) (ram, 0xdea787, 1), (const, 0x63, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7d8324 | 53 |
| expr_107 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x63, 4) | — | — |
| stmt_108 | StmtNode | call | 0x7d8330 | 54 |
| expr_109 | ExprNode | None (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7d8330 | 55 |
| expr_111 | ExprNode | (ram, 0xdea730, 1) (ram, 0xdea730, 1), (const, 0x67, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7d8330 | 56 |
| expr_113 | ExprNode | (ram, 0xdea731, 1) (ram, 0xdea731, 1), (const, 0x67, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7d8330 | 57 |
| expr_115 | ExprNode | (ram, 0xdea732, 1) (ram, 0xdea732, 1), (const, 0x67, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7d8330 | 58 |
| expr_117 | ExprNode | (ram, 0xdea733, 1) (ram, 0xdea733, 1), (const, 0x67, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7d8330 | 59 |
| expr_119 | ExprNode | (ram, 0xdea74c, 1) (ram, 0xdea74c, 1), (const, 0x67, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7d8330 | 60 |
| expr_121 | ExprNode | (ram, 0xdea74d, 1) (ram, 0xdea74d, 1), (const, 0x67, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7d8330 | 61 |
| expr_123 | ExprNode | (ram, 0xdea74e, 1) (ram, 0xdea74e, 1), (const, 0x67, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7d8330 | 62 |
| expr_125 | ExprNode | (ram, 0xdea74f, 1) (ram, 0xdea74f, 1), (const, 0x67, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7d8330 | 63 |
| expr_127 | ExprNode | (ram, 0xdea768, 1) (ram, 0xdea768, 1), (const, 0x67, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7d8330 | 64 |
| expr_129 | ExprNode | (ram, 0xdea769, 1) (ram, 0xdea769, 1), (const, 0x67, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7d8330 | 65 |
| expr_131 | ExprNode | (ram, 0xdea76a, 1) (ram, 0xdea76a, 1), (const, 0x67, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7d8330 | 66 |
| expr_133 | ExprNode | (ram, 0xdea76b, 1) (ram, 0xdea76b, 1), (const, 0x67, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7d8330 | 67 |
| expr_135 | ExprNode | (ram, 0xdea784, 1) (ram, 0xdea784, 1), (const, 0x67, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7d8330 | 68 |
| expr_137 | ExprNode | (ram, 0xdea785, 1) (ram, 0xdea785, 1), (const, 0x67, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7d8330 | 69 |
| expr_139 | ExprNode | (ram, 0xdea786, 1) (ram, 0xdea786, 1), (const, 0x67, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7d8330 | 70 |
| expr_141 | ExprNode | (ram, 0xdea787, 1) (ram, 0xdea787, 1), (const, 0x67, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7d8330 | 71 |
| expr_143 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x67, 4) | — | — |
| stmt_144 | StmtNode | call | 0x7d8344 | 72 |
| expr_145 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (ram, 0xdea718, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7d8344 | 73 |
| expr_147 | ExprNode | (ram, 0xdea730, 1) (ram, 0xdea730, 1), (const, 0x6f, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7d8344 | 74 |
| expr_149 | ExprNode | (ram, 0xdea731, 1) (ram, 0xdea731, 1), (const, 0x6f, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7d8344 | 75 |
| expr_151 | ExprNode | (ram, 0xdea732, 1) (ram, 0xdea732, 1), (const, 0x6f, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7d8344 | 76 |
| expr_153 | ExprNode | (ram, 0xdea733, 1) (ram, 0xdea733, 1), (const, 0x6f, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7d8344 | 77 |
| expr_155 | ExprNode | (ram, 0xdea74c, 1) (ram, 0xdea74c, 1), (const, 0x6f, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7d8344 | 78 |
| expr_157 | ExprNode | (ram, 0xdea74d, 1) (ram, 0xdea74d, 1), (const, 0x6f, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7d8344 | 79 |
| expr_159 | ExprNode | (ram, 0xdea74e, 1) (ram, 0xdea74e, 1), (const, 0x6f, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7d8344 | 80 |
| expr_161 | ExprNode | (ram, 0xdea74f, 1) (ram, 0xdea74f, 1), (const, 0x6f, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7d8344 | 81 |
| expr_163 | ExprNode | (ram, 0xdea768, 1) (ram, 0xdea768, 1), (const, 0x6f, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7d8344 | 82 |
| expr_165 | ExprNode | (ram, 0xdea769, 1) (ram, 0xdea769, 1), (const, 0x6f, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7d8344 | 83 |
| expr_167 | ExprNode | (ram, 0xdea76a, 1) (ram, 0xdea76a, 1), (const, 0x6f, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7d8344 | 84 |
| expr_169 | ExprNode | (ram, 0xdea76b, 1) (ram, 0xdea76b, 1), (const, 0x6f, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7d8344 | 85 |
| expr_171 | ExprNode | (ram, 0xdea784, 1) (ram, 0xdea784, 1), (const, 0x6f, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7d8344 | 86 |
| expr_173 | ExprNode | (ram, 0xdea785, 1) (ram, 0xdea785, 1), (const, 0x6f, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7d8344 | 87 |
| expr_175 | ExprNode | (ram, 0xdea786, 1) (ram, 0xdea786, 1), (const, 0x6f, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7d8344 | 88 |
| expr_177 | ExprNode | (ram, 0xdea787, 1) (ram, 0xdea787, 1), (const, 0x6f, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7d8344 | 89 |
| expr_179 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x6f, 4) | — | — |
| stmt_180 | StmtNode | call | 0x7d8350 | 90 |
| expr_181 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7d8350 | 91 |
| expr_183 | ExprNode | (ram, 0xdea730, 1) (ram, 0xdea730, 1), (const, 0x75, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7d8350 | 92 |
| expr_185 | ExprNode | (ram, 0xdea731, 1) (ram, 0xdea731, 1), (const, 0x75, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7d8350 | 93 |
| expr_187 | ExprNode | (ram, 0xdea732, 1) (ram, 0xdea732, 1), (const, 0x75, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7d8350 | 94 |
| expr_189 | ExprNode | (ram, 0xdea733, 1) (ram, 0xdea733, 1), (const, 0x75, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7d8350 | 95 |
| expr_191 | ExprNode | (ram, 0xdea74c, 1) (ram, 0xdea74c, 1), (const, 0x75, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7d8350 | 96 |
| expr_193 | ExprNode | (ram, 0xdea74d, 1) (ram, 0xdea74d, 1), (const, 0x75, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7d8350 | 97 |
| expr_195 | ExprNode | (ram, 0xdea74e, 1) (ram, 0xdea74e, 1), (const, 0x75, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7d8350 | 98 |
| expr_197 | ExprNode | (ram, 0xdea74f, 1) (ram, 0xdea74f, 1), (const, 0x75, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7d8350 | 99 |
| expr_199 | ExprNode | (ram, 0xdea768, 1) (ram, 0xdea768, 1), (const, 0x75, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7d8350 | 100 |
| expr_201 | ExprNode | (ram, 0xdea769, 1) (ram, 0xdea769, 1), (const, 0x75, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7d8350 | 101 |
| expr_203 | ExprNode | (ram, 0xdea76a, 1) (ram, 0xdea76a, 1), (const, 0x75, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7d8350 | 102 |
| expr_205 | ExprNode | (ram, 0xdea76b, 1) (ram, 0xdea76b, 1), (const, 0x75, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7d8350 | 103 |
| expr_207 | ExprNode | (ram, 0xdea784, 1) (ram, 0xdea784, 1), (const, 0x75, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7d8350 | 104 |
| expr_209 | ExprNode | (ram, 0xdea785, 1) (ram, 0xdea785, 1), (const, 0x75, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7d8350 | 105 |
| expr_211 | ExprNode | (ram, 0xdea786, 1) (ram, 0xdea786, 1), (const, 0x75, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7d8350 | 106 |
| expr_213 | ExprNode | (ram, 0xdea787, 1) (ram, 0xdea787, 1), (const, 0x75, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7d8350 | 107 |
| expr_215 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x75, 4) | — | — |
| stmt_216 | StmtNode | call | 0x7d835c | 108 |
| expr_217 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7d835c | 109 |
| expr_219 | ExprNode | (ram, 0xdea730, 1) (ram, 0xdea730, 1), (const, 0x79, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7d835c | 110 |
| expr_221 | ExprNode | (ram, 0xdea731, 1) (ram, 0xdea731, 1), (const, 0x79, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7d835c | 111 |
| expr_223 | ExprNode | (ram, 0xdea732, 1) (ram, 0xdea732, 1), (const, 0x79, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7d835c | 112 |
| expr_225 | ExprNode | (ram, 0xdea733, 1) (ram, 0xdea733, 1), (const, 0x79, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7d835c | 113 |
| expr_227 | ExprNode | (ram, 0xdea74c, 1) (ram, 0xdea74c, 1), (const, 0x79, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7d835c | 114 |
| expr_229 | ExprNode | (ram, 0xdea74d, 1) (ram, 0xdea74d, 1), (const, 0x79, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7d835c | 115 |
| expr_231 | ExprNode | (ram, 0xdea74e, 1) (ram, 0xdea74e, 1), (const, 0x79, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7d835c | 116 |
| expr_233 | ExprNode | (ram, 0xdea74f, 1) (ram, 0xdea74f, 1), (const, 0x79, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7d835c | 117 |
| expr_235 | ExprNode | (ram, 0xdea768, 1) (ram, 0xdea768, 1), (const, 0x79, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7d835c | 118 |
| expr_237 | ExprNode | (ram, 0xdea769, 1) (ram, 0xdea769, 1), (const, 0x79, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7d835c | 119 |
| expr_239 | ExprNode | (ram, 0xdea76a, 1) (ram, 0xdea76a, 1), (const, 0x79, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7d835c | 120 |
| expr_241 | ExprNode | (ram, 0xdea76b, 1) (ram, 0xdea76b, 1), (const, 0x79, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7d835c | 121 |
| expr_243 | ExprNode | (ram, 0xdea784, 1) (ram, 0xdea784, 1), (const, 0x79, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7d835c | 122 |
| expr_245 | ExprNode | (ram, 0xdea785, 1) (ram, 0xdea785, 1), (const, 0x79, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7d835c | 123 |
| expr_247 | ExprNode | (ram, 0xdea786, 1) (ram, 0xdea786, 1), (const, 0x79, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7d835c | 124 |
| expr_249 | ExprNode | (ram, 0xdea787, 1) (ram, 0xdea787, 1), (const, 0x79, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7d835c | 125 |
| expr_251 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x79, 4) | — | — |
| stmt_252 | StmtNode | call | 0x7d8368 | 126 |
| expr_253 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7d8368 | 127 |
| expr_255 | ExprNode | (ram, 0xdea730, 1) (ram, 0xdea730, 1), (const, 0x7d, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7d8368 | 128 |
| expr_257 | ExprNode | (ram, 0xdea731, 1) (ram, 0xdea731, 1), (const, 0x7d, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7d8368 | 129 |
| expr_259 | ExprNode | (ram, 0xdea732, 1) (ram, 0xdea732, 1), (const, 0x7d, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7d8368 | 130 |
| expr_261 | ExprNode | (ram, 0xdea733, 1) (ram, 0xdea733, 1), (const, 0x7d, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7d8368 | 131 |
| expr_263 | ExprNode | (ram, 0xdea74c, 1) (ram, 0xdea74c, 1), (const, 0x7d, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7d8368 | 132 |
| expr_265 | ExprNode | (ram, 0xdea74d, 1) (ram, 0xdea74d, 1), (const, 0x7d, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7d8368 | 133 |
| expr_267 | ExprNode | (ram, 0xdea74e, 1) (ram, 0xdea74e, 1), (const, 0x7d, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7d8368 | 134 |
| expr_269 | ExprNode | (ram, 0xdea74f, 1) (ram, 0xdea74f, 1), (const, 0x7d, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7d8368 | 135 |
| expr_271 | ExprNode | (ram, 0xdea768, 1) (ram, 0xdea768, 1), (const, 0x7d, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7d8368 | 136 |
| expr_273 | ExprNode | (ram, 0xdea769, 1) (ram, 0xdea769, 1), (const, 0x7d, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7d8368 | 137 |
| expr_275 | ExprNode | (ram, 0xdea76a, 1) (ram, 0xdea76a, 1), (const, 0x7d, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7d8368 | 138 |
| expr_277 | ExprNode | (ram, 0xdea76b, 1) (ram, 0xdea76b, 1), (const, 0x7d, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7d8368 | 139 |
| expr_279 | ExprNode | (ram, 0xdea784, 1) (ram, 0xdea784, 1), (const, 0x7d, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7d8368 | 140 |
| expr_281 | ExprNode | (ram, 0xdea785, 1) (ram, 0xdea785, 1), (const, 0x7d, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7d8368 | 141 |
| expr_283 | ExprNode | (ram, 0xdea786, 1) (ram, 0xdea786, 1), (const, 0x7d, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7d8368 | 142 |
| expr_285 | ExprNode | (ram, 0xdea787, 1) (ram, 0xdea787, 1), (const, 0x7d, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7d8368 | 143 |
| expr_287 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x7d, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7d8374 | 144 |
| expr_289 | ExprNode | (unique, 0x74700, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7d83a0 | 145 |
| expr_291 | ExprNode | (unique, 0x10000198, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7d83a4 | 146 |
| expr_293 | ExprNode | (unique, 0x1000019d, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7d83a8 | 147 |
| expr_295 | ExprNode | (unique, 0x100001a2, 1) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_296 | StmtNode | call | 0x7d83d0 | 148 |
| expr_297 | ExprNode | None (ram, 0x3287f0, 8), (const, 0x3, 4), (unique, 0x100001c6, 8), (const, 0x... | — | — |
| stmt_298 | StmtNode | assignment | 0x7d83d0 | 149 |
| expr_299 | ExprNode | (ram, 0xdea730, 1) (unique, 0x74700, 1), (const, 0xc8, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7d83d0 | 150 |
| expr_301 | ExprNode | (ram, 0xdea731, 1) (unique, 0x100001d6, 1), (const, 0xc8, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7d83d0 | 151 |
| expr_303 | ExprNode | (ram, 0xdea732, 1) (unique, 0x100001d8, 1), (const, 0xc8, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7d83d0 | 152 |
| expr_305 | ExprNode | (ram, 0xdea733, 1) (unique, 0x100001da, 1), (const, 0xc8, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7d83d0 | 153 |
| expr_307 | ExprNode | (ram, 0xdea74c, 1) (unique, 0x100001dc, 1), (const, 0xc8, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7d83d0 | 154 |
| expr_309 | ExprNode | (ram, 0xdea74d, 1) (unique, 0x100001de, 1), (const, 0xc8, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7d83d0 | 155 |
| expr_311 | ExprNode | (ram, 0xdea74e, 1) (unique, 0x100001e0, 1), (const, 0xc8, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7d83d0 | 156 |
| expr_313 | ExprNode | (ram, 0xdea74f, 1) (unique, 0x100001e2, 1), (const, 0xc8, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7d83d0 | 157 |
| expr_315 | ExprNode | (ram, 0xdea768, 1) (unique, 0x100001e4, 1), (const, 0xc8, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7d83d0 | 158 |
| expr_317 | ExprNode | (ram, 0xdea769, 1) (unique, 0x100001e6, 1), (const, 0xc8, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7d83d0 | 159 |
| expr_319 | ExprNode | (ram, 0xdea76a, 1) (unique, 0x100001e8, 1), (const, 0xc8, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7d83d0 | 160 |
| expr_321 | ExprNode | (ram, 0xdea76b, 1) (unique, 0x100001ea, 1), (const, 0xc8, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7d83d0 | 161 |
| expr_323 | ExprNode | (ram, 0xdea784, 1) (unique, 0x100001ec, 1), (const, 0xc8, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7d83d0 | 162 |
| expr_325 | ExprNode | (ram, 0xdea785, 1) (unique, 0x100001ee, 1), (const, 0xc8, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7d83d0 | 163 |
| expr_327 | ExprNode | (ram, 0xdea786, 1) (unique, 0x100001f0, 1), (const, 0xc8, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7d83d0 | 164 |
| expr_329 | ExprNode | (ram, 0xdea787, 1) (unique, 0x100001f2, 1), (const, 0xc8, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7d83d0 | 165 |
| expr_331 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0xc8, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7d83d0 | 166 |
| expr_333 | ExprNode | (unique, 0x100001b6, 8) (const, 0x0, 8), (const, 0x98ecc2, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7d83d0 | 167 |
| expr_335 | ExprNode | (unique, 0x100001c6, 8) (const, 0x0, 8), (const, 0xdea720, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7d83d0 | 168 |
| expr_337 | ExprNode | (unique, 0x100001d6, 1) (unique, 0x10000198, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x7d83d0 | 169 |
| expr_339 | ExprNode | (unique, 0x100001d8, 1) (unique, 0x1000019d, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x7d83d0 | 170 |
| expr_341 | ExprNode | (unique, 0x100001da, 1) (unique, 0x100001a2, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x7d83d0 | 171 |
| expr_343 | ExprNode | (unique, 0x100001dc, 1) (unique, 0x74700, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x7d83d0 | 172 |
| expr_345 | ExprNode | (unique, 0x100001de, 1) (unique, 0x10000198, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x7d83d0 | 173 |
| expr_347 | ExprNode | (unique, 0x100001e0, 1) (unique, 0x1000019d, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x7d83d0 | 174 |
| expr_349 | ExprNode | (unique, 0x100001e2, 1) (unique, 0x100001a2, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x7d83d0 | 175 |
| expr_351 | ExprNode | (unique, 0x100001e4, 1) (unique, 0x74700, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x7d83d0 | 176 |
| expr_353 | ExprNode | (unique, 0x100001e6, 1) (unique, 0x10000198, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x7d83d0 | 177 |
| expr_355 | ExprNode | (unique, 0x100001e8, 1) (unique, 0x1000019d, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x7d83d0 | 178 |
| expr_357 | ExprNode | (unique, 0x100001ea, 1) (unique, 0x100001a2, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x7d83d0 | 179 |
| expr_359 | ExprNode | (unique, 0x100001ec, 1) (unique, 0x74700, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x7d83d0 | 180 |
| expr_361 | ExprNode | (unique, 0x100001ee, 1) (unique, 0x10000198, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x7d83d0 | 181 |
| expr_363 | ExprNode | (unique, 0x100001f0, 1) (unique, 0x1000019d, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x7d83d0 | 182 |
| expr_365 | ExprNode | (unique, 0x100001f2, 1) (unique, 0x100001a2, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x7d83e8 | 183 |
| expr_367 | ExprNode | (unique, 0x74700, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7d83ec | 184 |
| expr_369 | ExprNode | (unique, 0x100001a7, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7d83f0 | 185 |
| expr_371 | ExprNode | (unique, 0x100001ac, 1) (register, 0x4008, 4), (const, 0x2, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7d83f4 | 186 |
| expr_373 | ExprNode | (unique, 0x100001b1, 1) (register, 0x4008, 4), (const, 0x3, 4) | — | — |
| stmt_374 | StmtNode | call | 0x7d8428 | 187 |
| expr_375 | ExprNode | None (ram, 0x3287f0, 8), (const, 0x3, 4), (unique, 0x100001ce, 8), (const, 0x... | — | — |
| stmt_376 | StmtNode | assignment | 0x7d8428 | 188 |
| expr_377 | ExprNode | (ram, 0xdea730, 1) (unique, 0x74700, 1), (const, 0x103, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7d8428 | 189 |
| expr_379 | ExprNode | (ram, 0xdea731, 1) (unique, 0x100001d7, 1), (const, 0x103, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7d8428 | 190 |
| expr_381 | ExprNode | (ram, 0xdea732, 1) (unique, 0x100001d9, 1), (const, 0x103, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7d8428 | 191 |
| expr_383 | ExprNode | (ram, 0xdea733, 1) (unique, 0x100001db, 1), (const, 0x103, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7d8428 | 192 |
| expr_385 | ExprNode | (ram, 0xdea74c, 1) (unique, 0x100001dd, 1), (const, 0x103, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7d8428 | 193 |
| expr_387 | ExprNode | (ram, 0xdea74d, 1) (unique, 0x100001df, 1), (const, 0x103, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7d8428 | 194 |
| expr_389 | ExprNode | (ram, 0xdea74e, 1) (unique, 0x100001e1, 1), (const, 0x103, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7d8428 | 195 |
| expr_391 | ExprNode | (ram, 0xdea74f, 1) (unique, 0x100001e3, 1), (const, 0x103, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7d8428 | 196 |
| expr_393 | ExprNode | (ram, 0xdea768, 1) (unique, 0x100001e5, 1), (const, 0x103, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7d8428 | 197 |
| expr_395 | ExprNode | (ram, 0xdea769, 1) (unique, 0x100001e7, 1), (const, 0x103, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7d8428 | 198 |
| expr_397 | ExprNode | (ram, 0xdea76a, 1) (unique, 0x100001e9, 1), (const, 0x103, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7d8428 | 199 |
| expr_399 | ExprNode | (ram, 0xdea76b, 1) (unique, 0x100001eb, 1), (const, 0x103, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7d8428 | 200 |
| expr_401 | ExprNode | (ram, 0xdea784, 1) (unique, 0x100001ed, 1), (const, 0x103, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7d8428 | 201 |
| expr_403 | ExprNode | (ram, 0xdea785, 1) (unique, 0x100001ef, 1), (const, 0x103, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7d8428 | 202 |
| expr_405 | ExprNode | (ram, 0xdea786, 1) (unique, 0x100001f1, 1), (const, 0x103, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7d8428 | 203 |
| expr_407 | ExprNode | (ram, 0xdea787, 1) (unique, 0x100001f3, 1), (const, 0x103, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7d8428 | 204 |
| expr_409 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x103, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7d8428 | 205 |
| expr_411 | ExprNode | (unique, 0x100001be, 8) (const, 0x0, 8), (const, 0x98ecc2, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7d8428 | 206 |
| expr_413 | ExprNode | (unique, 0x100001ce, 8) (const, 0x0, 8), (const, 0xdea720, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7d8428 | 207 |
| expr_415 | ExprNode | (unique, 0x100001d7, 1) (unique, 0x100001a7, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x7d8428 | 208 |
| expr_417 | ExprNode | (unique, 0x100001d9, 1) (unique, 0x100001ac, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x7d8428 | 209 |
| expr_419 | ExprNode | (unique, 0x100001db, 1) (unique, 0x100001b1, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x7d8428 | 210 |
| expr_421 | ExprNode | (unique, 0x100001dd, 1) (unique, 0x74700, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x7d8428 | 211 |
| expr_423 | ExprNode | (unique, 0x100001df, 1) (unique, 0x100001a7, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x7d8428 | 212 |
| expr_425 | ExprNode | (unique, 0x100001e1, 1) (unique, 0x100001ac, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x7d8428 | 213 |
| expr_427 | ExprNode | (unique, 0x100001e3, 1) (unique, 0x100001b1, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x7d8428 | 214 |
| expr_429 | ExprNode | (unique, 0x100001e5, 1) (unique, 0x74700, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x7d8428 | 215 |
| expr_431 | ExprNode | (unique, 0x100001e7, 1) (unique, 0x100001a7, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x7d8428 | 216 |
| expr_433 | ExprNode | (unique, 0x100001e9, 1) (unique, 0x100001ac, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x7d8428 | 217 |
| expr_435 | ExprNode | (unique, 0x100001eb, 1) (unique, 0x100001b1, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x7d8428 | 218 |
| expr_437 | ExprNode | (unique, 0x100001ed, 1) (unique, 0x74700, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x7d8428 | 219 |
| expr_439 | ExprNode | (unique, 0x100001ef, 1) (unique, 0x100001a7, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x7d8428 | 220 |
| expr_441 | ExprNode | (unique, 0x100001f1, 1) (unique, 0x100001ac, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x7d8428 | 221 |
| expr_443 | ExprNode | (unique, 0x100001f3, 1) (unique, 0x100001b1, 1) | — | — |
| stmt_444 | StmtNode | call | 0x7d8434 | 222 |
| expr_445 | ExprNode | None (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x7d8434 | 223 |
| expr_447 | ExprNode | (ram, 0xdea730, 1) (ram, 0xdea730, 1), (const, 0x107, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7d8434 | 224 |
| expr_449 | ExprNode | (ram, 0xdea731, 1) (ram, 0xdea731, 1), (const, 0x107, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7d8434 | 225 |
| expr_451 | ExprNode | (ram, 0xdea732, 1) (ram, 0xdea732, 1), (const, 0x107, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7d8434 | 226 |
| expr_453 | ExprNode | (ram, 0xdea733, 1) (ram, 0xdea733, 1), (const, 0x107, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7d8434 | 227 |
| expr_455 | ExprNode | (ram, 0xdea74c, 1) (ram, 0xdea74c, 1), (const, 0x107, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7d8434 | 228 |
| expr_457 | ExprNode | (ram, 0xdea74d, 1) (ram, 0xdea74d, 1), (const, 0x107, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7d8434 | 229 |
| expr_459 | ExprNode | (ram, 0xdea74e, 1) (ram, 0xdea74e, 1), (const, 0x107, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7d8434 | 230 |
| expr_461 | ExprNode | (ram, 0xdea74f, 1) (ram, 0xdea74f, 1), (const, 0x107, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7d8434 | 231 |
| expr_463 | ExprNode | (ram, 0xdea768, 1) (ram, 0xdea768, 1), (const, 0x107, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7d8434 | 232 |
| expr_465 | ExprNode | (ram, 0xdea769, 1) (ram, 0xdea769, 1), (const, 0x107, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7d8434 | 233 |
| expr_467 | ExprNode | (ram, 0xdea76a, 1) (ram, 0xdea76a, 1), (const, 0x107, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7d8434 | 234 |
| expr_469 | ExprNode | (ram, 0xdea76b, 1) (ram, 0xdea76b, 1), (const, 0x107, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x7d8434 | 235 |
| expr_471 | ExprNode | (ram, 0xdea784, 1) (ram, 0xdea784, 1), (const, 0x107, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7d8434 | 236 |
| expr_473 | ExprNode | (ram, 0xdea785, 1) (ram, 0xdea785, 1), (const, 0x107, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x7d8434 | 237 |
| expr_475 | ExprNode | (ram, 0xdea786, 1) (ram, 0xdea786, 1), (const, 0x107, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x7d8434 | 238 |
| expr_477 | ExprNode | (ram, 0xdea787, 1) (ram, 0xdea787, 1), (const, 0x107, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x7d8434 | 239 |
| expr_479 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x107, 4) | — | — |
| stmt_480 | StmtNode | call | 0x7d8440 | 240 |
| expr_481 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x7d8440 | 241 |
| expr_483 | ExprNode | (ram, 0xdea730, 1) (ram, 0xdea730, 1), (const, 0x10d, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x7d8440 | 242 |
| expr_485 | ExprNode | (ram, 0xdea731, 1) (ram, 0xdea731, 1), (const, 0x10d, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x7d8440 | 243 |
| expr_487 | ExprNode | (ram, 0xdea732, 1) (ram, 0xdea732, 1), (const, 0x10d, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x7d8440 | 244 |
| expr_489 | ExprNode | (ram, 0xdea733, 1) (ram, 0xdea733, 1), (const, 0x10d, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x7d8440 | 245 |
| expr_491 | ExprNode | (ram, 0xdea74c, 1) (ram, 0xdea74c, 1), (const, 0x10d, 4) | — | — |
| stmt_492 | StmtNode | assignment | 0x7d8440 | 246 |
| expr_493 | ExprNode | (ram, 0xdea74d, 1) (ram, 0xdea74d, 1), (const, 0x10d, 4) | — | — |
| stmt_494 | StmtNode | assignment | 0x7d8440 | 247 |
| expr_495 | ExprNode | (ram, 0xdea74e, 1) (ram, 0xdea74e, 1), (const, 0x10d, 4) | — | — |
| stmt_496 | StmtNode | assignment | 0x7d8440 | 248 |
| expr_497 | ExprNode | (ram, 0xdea74f, 1) (ram, 0xdea74f, 1), (const, 0x10d, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d830c | (ram, 0x321f40, 8)((const, 0x9, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x1, 8) | inferred |
| 1 | 0x7d830c | (ram, 0xdea730, 1) = indirect((ram, 0xdea730, 1), (const, 0x57, 4)) | (ram, 0xdea730, 1) | (ram, 0xdea730, 1), (const, 0x57, 4) | inferred |
| 2 | 0x7d830c | (ram, 0xdea731, 1) = indirect((ram, 0xdea731, 1), (const, 0x57, 4)) | (ram, 0xdea731, 1) | (ram, 0xdea731, 1), (const, 0x57, 4) | inferred |
| 3 | 0x7d830c | (ram, 0xdea732, 1) = indirect((ram, 0xdea732, 1), (const, 0x57, 4)) | (ram, 0xdea732, 1) | (ram, 0xdea732, 1), (const, 0x57, 4) | inferred |
| 4 | 0x7d830c | (ram, 0xdea733, 1) = indirect((ram, 0xdea733, 1), (const, 0x57, 4)) | (ram, 0xdea733, 1) | (ram, 0xdea733, 1), (const, 0x57, 4) | inferred |
| 5 | 0x7d830c | (ram, 0xdea74c, 1) = indirect((ram, 0xdea74c, 1), (const, 0x57, 4)) | (ram, 0xdea74c, 1) | (ram, 0xdea74c, 1), (const, 0x57, 4) | inferred |
| 6 | 0x7d830c | (ram, 0xdea74d, 1) = indirect((ram, 0xdea74d, 1), (const, 0x57, 4)) | (ram, 0xdea74d, 1) | (ram, 0xdea74d, 1), (const, 0x57, 4) | inferred |
| 7 | 0x7d830c | (ram, 0xdea74e, 1) = indirect((ram, 0xdea74e, 1), (const, 0x57, 4)) | (ram, 0xdea74e, 1) | (ram, 0xdea74e, 1), (const, 0x57, 4) | inferred |
| 8 | 0x7d830c | (ram, 0xdea74f, 1) = indirect((ram, 0xdea74f, 1), (const, 0x57, 4)) | (ram, 0xdea74f, 1) | (ram, 0xdea74f, 1), (const, 0x57, 4) | inferred |
| 9 | 0x7d830c | (ram, 0xdea768, 1) = indirect((ram, 0xdea768, 1), (const, 0x57, 4)) | (ram, 0xdea768, 1) | (ram, 0xdea768, 1), (const, 0x57, 4) | inferred |
| 10 | 0x7d830c | (ram, 0xdea769, 1) = indirect((ram, 0xdea769, 1), (const, 0x57, 4)) | (ram, 0xdea769, 1) | (ram, 0xdea769, 1), (const, 0x57, 4) | inferred |
| 11 | 0x7d830c | (ram, 0xdea76a, 1) = indirect((ram, 0xdea76a, 1), (const, 0x57, 4)) | (ram, 0xdea76a, 1) | (ram, 0xdea76a, 1), (const, 0x57, 4) | inferred |
| 12 | 0x7d830c | (ram, 0xdea76b, 1) = indirect((ram, 0xdea76b, 1), (const, 0x57, 4)) | (ram, 0xdea76b, 1) | (ram, 0xdea76b, 1), (const, 0x57, 4) | inferred |
| 13 | 0x7d830c | (ram, 0xdea784, 1) = indirect((ram, 0xdea784, 1), (const, 0x57, 4)) | (ram, 0xdea784, 1) | (ram, 0xdea784, 1), (const, 0x57, 4) | inferred |
| 14 | 0x7d830c | (ram, 0xdea785, 1) = indirect((ram, 0xdea785, 1), (const, 0x57, 4)) | (ram, 0xdea785, 1) | (ram, 0xdea785, 1), (const, 0x57, 4) | inferred |
| 15 | 0x7d830c | (ram, 0xdea786, 1) = indirect((ram, 0xdea786, 1), (const, 0x57, 4)) | (ram, 0xdea786, 1) | (ram, 0xdea786, 1), (const, 0x57, 4) | inferred |
| 16 | 0x7d830c | (ram, 0xdea787, 1) = indirect((ram, 0xdea787, 1), (const, 0x57, 4)) | (ram, 0xdea787, 1) | (ram, 0xdea787, 1), (const, 0x57, 4) | inferred |
| 17 | 0x7d830c | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x57, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x57, 4) | inferred |
| 18 | 0x7d8318 | (ram, 0x321f40, 8)((const, 0xe, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8) | inferred |
| 19 | 0x7d8318 | (ram, 0xdea730, 1) = indirect((ram, 0xdea730, 1), (const, 0x5d, 4)) | (ram, 0xdea730, 1) | (ram, 0xdea730, 1), (const, 0x5d, 4) | inferred |
| 20 | 0x7d8318 | (ram, 0xdea731, 1) = indirect((ram, 0xdea731, 1), (const, 0x5d, 4)) | (ram, 0xdea731, 1) | (ram, 0xdea731, 1), (const, 0x5d, 4) | inferred |
| 21 | 0x7d8318 | (ram, 0xdea732, 1) = indirect((ram, 0xdea732, 1), (const, 0x5d, 4)) | (ram, 0xdea732, 1) | (ram, 0xdea732, 1), (const, 0x5d, 4) | inferred |
| 22 | 0x7d8318 | (ram, 0xdea733, 1) = indirect((ram, 0xdea733, 1), (const, 0x5d, 4)) | (ram, 0xdea733, 1) | (ram, 0xdea733, 1), (const, 0x5d, 4) | inferred |
| 23 | 0x7d8318 | (ram, 0xdea74c, 1) = indirect((ram, 0xdea74c, 1), (const, 0x5d, 4)) | (ram, 0xdea74c, 1) | (ram, 0xdea74c, 1), (const, 0x5d, 4) | inferred |
| 24 | 0x7d8318 | (ram, 0xdea74d, 1) = indirect((ram, 0xdea74d, 1), (const, 0x5d, 4)) | (ram, 0xdea74d, 1) | (ram, 0xdea74d, 1), (const, 0x5d, 4) | inferred |
| 25 | 0x7d8318 | (ram, 0xdea74e, 1) = indirect((ram, 0xdea74e, 1), (const, 0x5d, 4)) | (ram, 0xdea74e, 1) | (ram, 0xdea74e, 1), (const, 0x5d, 4) | inferred |
| 26 | 0x7d8318 | (ram, 0xdea74f, 1) = indirect((ram, 0xdea74f, 1), (const, 0x5d, 4)) | (ram, 0xdea74f, 1) | (ram, 0xdea74f, 1), (const, 0x5d, 4) | inferred |
| 27 | 0x7d8318 | (ram, 0xdea768, 1) = indirect((ram, 0xdea768, 1), (const, 0x5d, 4)) | (ram, 0xdea768, 1) | (ram, 0xdea768, 1), (const, 0x5d, 4) | inferred |
| 28 | 0x7d8318 | (ram, 0xdea769, 1) = indirect((ram, 0xdea769, 1), (const, 0x5d, 4)) | (ram, 0xdea769, 1) | (ram, 0xdea769, 1), (const, 0x5d, 4) | inferred |
| 29 | 0x7d8318 | (ram, 0xdea76a, 1) = indirect((ram, 0xdea76a, 1), (const, 0x5d, 4)) | (ram, 0xdea76a, 1) | (ram, 0xdea76a, 1), (const, 0x5d, 4) | inferred |
| 30 | 0x7d8318 | (ram, 0xdea76b, 1) = indirect((ram, 0xdea76b, 1), (const, 0x5d, 4)) | (ram, 0xdea76b, 1) | (ram, 0xdea76b, 1), (const, 0x5d, 4) | inferred |
| 31 | 0x7d8318 | (ram, 0xdea784, 1) = indirect((ram, 0xdea784, 1), (const, 0x5d, 4)) | (ram, 0xdea784, 1) | (ram, 0xdea784, 1), (const, 0x5d, 4) | inferred |
| 32 | 0x7d8318 | (ram, 0xdea785, 1) = indirect((ram, 0xdea785, 1), (const, 0x5d, 4)) | (ram, 0xdea785, 1) | (ram, 0xdea785, 1), (const, 0x5d, 4) | inferred |
| 33 | 0x7d8318 | (ram, 0xdea786, 1) = indirect((ram, 0xdea786, 1), (const, 0x5d, 4)) | (ram, 0xdea786, 1) | (ram, 0xdea786, 1), (const, 0x5d, 4) | inferred |
| 34 | 0x7d8318 | (ram, 0xdea787, 1) = indirect((ram, 0xdea787, 1), (const, 0x5d, 4)) | (ram, 0xdea787, 1) | (ram, 0xdea787, 1), (const, 0x5d, 4) | inferred |
| 35 | 0x7d8318 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x5d, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x5d, 4) | inferred |
| 36 | 0x7d8324 | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | inferred |
| 37 | 0x7d8324 | (ram, 0xdea730, 1) = indirect((ram, 0xdea730, 1), (const, 0x63, 4)) | (ram, 0xdea730, 1) | (ram, 0xdea730, 1), (const, 0x63, 4) | inferred |
| 38 | 0x7d8324 | (ram, 0xdea731, 1) = indirect((ram, 0xdea731, 1), (const, 0x63, 4)) | (ram, 0xdea731, 1) | (ram, 0xdea731, 1), (const, 0x63, 4) | inferred |
| 39 | 0x7d8324 | (ram, 0xdea732, 1) = indirect((ram, 0xdea732, 1), (const, 0x63, 4)) | (ram, 0xdea732, 1) | (ram, 0xdea732, 1), (const, 0x63, 4) | inferred |
| 40 | 0x7d8324 | (ram, 0xdea733, 1) = indirect((ram, 0xdea733, 1), (const, 0x63, 4)) | (ram, 0xdea733, 1) | (ram, 0xdea733, 1), (const, 0x63, 4) | inferred |
| 41 | 0x7d8324 | (ram, 0xdea74c, 1) = indirect((ram, 0xdea74c, 1), (const, 0x63, 4)) | (ram, 0xdea74c, 1) | (ram, 0xdea74c, 1), (const, 0x63, 4) | inferred |
| 42 | 0x7d8324 | (ram, 0xdea74d, 1) = indirect((ram, 0xdea74d, 1), (const, 0x63, 4)) | (ram, 0xdea74d, 1) | (ram, 0xdea74d, 1), (const, 0x63, 4) | inferred |
| 43 | 0x7d8324 | (ram, 0xdea74e, 1) = indirect((ram, 0xdea74e, 1), (const, 0x63, 4)) | (ram, 0xdea74e, 1) | (ram, 0xdea74e, 1), (const, 0x63, 4) | inferred |
| 44 | 0x7d8324 | (ram, 0xdea74f, 1) = indirect((ram, 0xdea74f, 1), (const, 0x63, 4)) | (ram, 0xdea74f, 1) | (ram, 0xdea74f, 1), (const, 0x63, 4) | inferred |
| 45 | 0x7d8324 | (ram, 0xdea768, 1) = indirect((ram, 0xdea768, 1), (const, 0x63, 4)) | (ram, 0xdea768, 1) | (ram, 0xdea768, 1), (const, 0x63, 4) | inferred |
| 46 | 0x7d8324 | (ram, 0xdea769, 1) = indirect((ram, 0xdea769, 1), (const, 0x63, 4)) | (ram, 0xdea769, 1) | (ram, 0xdea769, 1), (const, 0x63, 4) | inferred |
| 47 | 0x7d8324 | (ram, 0xdea76a, 1) = indirect((ram, 0xdea76a, 1), (const, 0x63, 4)) | (ram, 0xdea76a, 1) | (ram, 0xdea76a, 1), (const, 0x63, 4) | inferred |
| 48 | 0x7d8324 | (ram, 0xdea76b, 1) = indirect((ram, 0xdea76b, 1), (const, 0x63, 4)) | (ram, 0xdea76b, 1) | (ram, 0xdea76b, 1), (const, 0x63, 4) | inferred |
| 49 | 0x7d8324 | (ram, 0xdea784, 1) = indirect((ram, 0xdea784, 1), (const, 0x63, 4)) | (ram, 0xdea784, 1) | (ram, 0xdea784, 1), (const, 0x63, 4) | inferred |
| 50 | 0x7d8324 | (ram, 0xdea785, 1) = indirect((ram, 0xdea785, 1), (const, 0x63, 4)) | (ram, 0xdea785, 1) | (ram, 0xdea785, 1), (const, 0x63, 4) | inferred |
| 51 | 0x7d8324 | (ram, 0xdea786, 1) = indirect((ram, 0xdea786, 1), (const, 0x63, 4)) | (ram, 0xdea786, 1) | (ram, 0xdea786, 1), (const, 0x63, 4) | inferred |
| 52 | 0x7d8324 | (ram, 0xdea787, 1) = indirect((ram, 0xdea787, 1), (const, 0x63, 4)) | (ram, 0xdea787, 1) | (ram, 0xdea787, 1), (const, 0x63, 4) | inferred |
| 53 | 0x7d8324 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x63, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x63, 4) | inferred |
| 54 | 0x7d8330 | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | inferred |
| 55 | 0x7d8330 | (ram, 0xdea730, 1) = indirect((ram, 0xdea730, 1), (const, 0x67, 4)) | (ram, 0xdea730, 1) | (ram, 0xdea730, 1), (const, 0x67, 4) | inferred |
| 56 | 0x7d8330 | (ram, 0xdea731, 1) = indirect((ram, 0xdea731, 1), (const, 0x67, 4)) | (ram, 0xdea731, 1) | (ram, 0xdea731, 1), (const, 0x67, 4) | inferred |
| 57 | 0x7d8330 | (ram, 0xdea732, 1) = indirect((ram, 0xdea732, 1), (const, 0x67, 4)) | (ram, 0xdea732, 1) | (ram, 0xdea732, 1), (const, 0x67, 4) | inferred |
| 58 | 0x7d8330 | (ram, 0xdea733, 1) = indirect((ram, 0xdea733, 1), (const, 0x67, 4)) | (ram, 0xdea733, 1) | (ram, 0xdea733, 1), (const, 0x67, 4) | inferred |
| 59 | 0x7d8330 | (ram, 0xdea74c, 1) = indirect((ram, 0xdea74c, 1), (const, 0x67, 4)) | (ram, 0xdea74c, 1) | (ram, 0xdea74c, 1), (const, 0x67, 4) | inferred |
| 60 | 0x7d8330 | (ram, 0xdea74d, 1) = indirect((ram, 0xdea74d, 1), (const, 0x67, 4)) | (ram, 0xdea74d, 1) | (ram, 0xdea74d, 1), (const, 0x67, 4) | inferred |
| 61 | 0x7d8330 | (ram, 0xdea74e, 1) = indirect((ram, 0xdea74e, 1), (const, 0x67, 4)) | (ram, 0xdea74e, 1) | (ram, 0xdea74e, 1), (const, 0x67, 4) | inferred |
| 62 | 0x7d8330 | (ram, 0xdea74f, 1) = indirect((ram, 0xdea74f, 1), (const, 0x67, 4)) | (ram, 0xdea74f, 1) | (ram, 0xdea74f, 1), (const, 0x67, 4) | inferred |
| 63 | 0x7d8330 | (ram, 0xdea768, 1) = indirect((ram, 0xdea768, 1), (const, 0x67, 4)) | (ram, 0xdea768, 1) | (ram, 0xdea768, 1), (const, 0x67, 4) | inferred |
| 64 | 0x7d8330 | (ram, 0xdea769, 1) = indirect((ram, 0xdea769, 1), (const, 0x67, 4)) | (ram, 0xdea769, 1) | (ram, 0xdea769, 1), (const, 0x67, 4) | inferred |
| 65 | 0x7d8330 | (ram, 0xdea76a, 1) = indirect((ram, 0xdea76a, 1), (const, 0x67, 4)) | (ram, 0xdea76a, 1) | (ram, 0xdea76a, 1), (const, 0x67, 4) | inferred |
| 66 | 0x7d8330 | (ram, 0xdea76b, 1) = indirect((ram, 0xdea76b, 1), (const, 0x67, 4)) | (ram, 0xdea76b, 1) | (ram, 0xdea76b, 1), (const, 0x67, 4) | inferred |
| 67 | 0x7d8330 | (ram, 0xdea784, 1) = indirect((ram, 0xdea784, 1), (const, 0x67, 4)) | (ram, 0xdea784, 1) | (ram, 0xdea784, 1), (const, 0x67, 4) | inferred |
| 68 | 0x7d8330 | (ram, 0xdea785, 1) = indirect((ram, 0xdea785, 1), (const, 0x67, 4)) | (ram, 0xdea785, 1) | (ram, 0xdea785, 1), (const, 0x67, 4) | inferred |
| 69 | 0x7d8330 | (ram, 0xdea786, 1) = indirect((ram, 0xdea786, 1), (const, 0x67, 4)) | (ram, 0xdea786, 1) | (ram, 0xdea786, 1), (const, 0x67, 4) | inferred |
| 70 | 0x7d8330 | (ram, 0xdea787, 1) = indirect((ram, 0xdea787, 1), (const, 0x67, 4)) | (ram, 0xdea787, 1) | (ram, 0xdea787, 1), (const, 0x67, 4) | inferred |
| 71 | 0x7d8330 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x67, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x67, 4) | inferred |
| 72 | 0x7d8344 | (ram, 0x321f40, 8)((const, 0x1, 4), (ram, 0xdea718, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (ram, 0xdea718, 8) | inferred |
| 73 | 0x7d8344 | (ram, 0xdea730, 1) = indirect((ram, 0xdea730, 1), (const, 0x6f, 4)) | (ram, 0xdea730, 1) | (ram, 0xdea730, 1), (const, 0x6f, 4) | inferred |
| 74 | 0x7d8344 | (ram, 0xdea731, 1) = indirect((ram, 0xdea731, 1), (const, 0x6f, 4)) | (ram, 0xdea731, 1) | (ram, 0xdea731, 1), (const, 0x6f, 4) | inferred |
| 75 | 0x7d8344 | (ram, 0xdea732, 1) = indirect((ram, 0xdea732, 1), (const, 0x6f, 4)) | (ram, 0xdea732, 1) | (ram, 0xdea732, 1), (const, 0x6f, 4) | inferred |
| 76 | 0x7d8344 | (ram, 0xdea733, 1) = indirect((ram, 0xdea733, 1), (const, 0x6f, 4)) | (ram, 0xdea733, 1) | (ram, 0xdea733, 1), (const, 0x6f, 4) | inferred |
| 77 | 0x7d8344 | (ram, 0xdea74c, 1) = indirect((ram, 0xdea74c, 1), (const, 0x6f, 4)) | (ram, 0xdea74c, 1) | (ram, 0xdea74c, 1), (const, 0x6f, 4) | inferred |
| 78 | 0x7d8344 | (ram, 0xdea74d, 1) = indirect((ram, 0xdea74d, 1), (const, 0x6f, 4)) | (ram, 0xdea74d, 1) | (ram, 0xdea74d, 1), (const, 0x6f, 4) | inferred |
| 79 | 0x7d8344 | (ram, 0xdea74e, 1) = indirect((ram, 0xdea74e, 1), (const, 0x6f, 4)) | (ram, 0xdea74e, 1) | (ram, 0xdea74e, 1), (const, 0x6f, 4) | inferred |
| 80 | 0x7d8344 | (ram, 0xdea74f, 1) = indirect((ram, 0xdea74f, 1), (const, 0x6f, 4)) | (ram, 0xdea74f, 1) | (ram, 0xdea74f, 1), (const, 0x6f, 4) | inferred |
| 81 | 0x7d8344 | (ram, 0xdea768, 1) = indirect((ram, 0xdea768, 1), (const, 0x6f, 4)) | (ram, 0xdea768, 1) | (ram, 0xdea768, 1), (const, 0x6f, 4) | inferred |
| 82 | 0x7d8344 | (ram, 0xdea769, 1) = indirect((ram, 0xdea769, 1), (const, 0x6f, 4)) | (ram, 0xdea769, 1) | (ram, 0xdea769, 1), (const, 0x6f, 4) | inferred |
| 83 | 0x7d8344 | (ram, 0xdea76a, 1) = indirect((ram, 0xdea76a, 1), (const, 0x6f, 4)) | (ram, 0xdea76a, 1) | (ram, 0xdea76a, 1), (const, 0x6f, 4) | inferred |
| 84 | 0x7d8344 | (ram, 0xdea76b, 1) = indirect((ram, 0xdea76b, 1), (const, 0x6f, 4)) | (ram, 0xdea76b, 1) | (ram, 0xdea76b, 1), (const, 0x6f, 4) | inferred |
| 85 | 0x7d8344 | (ram, 0xdea784, 1) = indirect((ram, 0xdea784, 1), (const, 0x6f, 4)) | (ram, 0xdea784, 1) | (ram, 0xdea784, 1), (const, 0x6f, 4) | inferred |
| 86 | 0x7d8344 | (ram, 0xdea785, 1) = indirect((ram, 0xdea785, 1), (const, 0x6f, 4)) | (ram, 0xdea785, 1) | (ram, 0xdea785, 1), (const, 0x6f, 4) | inferred |
| 87 | 0x7d8344 | (ram, 0xdea786, 1) = indirect((ram, 0xdea786, 1), (const, 0x6f, 4)) | (ram, 0xdea786, 1) | (ram, 0xdea786, 1), (const, 0x6f, 4) | inferred |
| 88 | 0x7d8344 | (ram, 0xdea787, 1) = indirect((ram, 0xdea787, 1), (const, 0x6f, 4)) | (ram, 0xdea787, 1) | (ram, 0xdea787, 1), (const, 0x6f, 4) | inferred |
| 89 | 0x7d8344 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x6f, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x6f, 4) | inferred |
| 90 | 0x7d8350 | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | inferred |
| 91 | 0x7d8350 | (ram, 0xdea730, 1) = indirect((ram, 0xdea730, 1), (const, 0x75, 4)) | (ram, 0xdea730, 1) | (ram, 0xdea730, 1), (const, 0x75, 4) | inferred |
| 92 | 0x7d8350 | (ram, 0xdea731, 1) = indirect((ram, 0xdea731, 1), (const, 0x75, 4)) | (ram, 0xdea731, 1) | (ram, 0xdea731, 1), (const, 0x75, 4) | inferred |
| 93 | 0x7d8350 | (ram, 0xdea732, 1) = indirect((ram, 0xdea732, 1), (const, 0x75, 4)) | (ram, 0xdea732, 1) | (ram, 0xdea732, 1), (const, 0x75, 4) | inferred |
| 94 | 0x7d8350 | (ram, 0xdea733, 1) = indirect((ram, 0xdea733, 1), (const, 0x75, 4)) | (ram, 0xdea733, 1) | (ram, 0xdea733, 1), (const, 0x75, 4) | inferred |
| 95 | 0x7d8350 | (ram, 0xdea74c, 1) = indirect((ram, 0xdea74c, 1), (const, 0x75, 4)) | (ram, 0xdea74c, 1) | (ram, 0xdea74c, 1), (const, 0x75, 4) | inferred |
| 96 | 0x7d8350 | (ram, 0xdea74d, 1) = indirect((ram, 0xdea74d, 1), (const, 0x75, 4)) | (ram, 0xdea74d, 1) | (ram, 0xdea74d, 1), (const, 0x75, 4) | inferred |
| 97 | 0x7d8350 | (ram, 0xdea74e, 1) = indirect((ram, 0xdea74e, 1), (const, 0x75, 4)) | (ram, 0xdea74e, 1) | (ram, 0xdea74e, 1), (const, 0x75, 4) | inferred |
| 98 | 0x7d8350 | (ram, 0xdea74f, 1) = indirect((ram, 0xdea74f, 1), (const, 0x75, 4)) | (ram, 0xdea74f, 1) | (ram, 0xdea74f, 1), (const, 0x75, 4) | inferred |
| 99 | 0x7d8350 | (ram, 0xdea768, 1) = indirect((ram, 0xdea768, 1), (const, 0x75, 4)) | (ram, 0xdea768, 1) | (ram, 0xdea768, 1), (const, 0x75, 4) | inferred |
| 100 | 0x7d8350 | (ram, 0xdea769, 1) = indirect((ram, 0xdea769, 1), (const, 0x75, 4)) | (ram, 0xdea769, 1) | (ram, 0xdea769, 1), (const, 0x75, 4) | inferred |
| 101 | 0x7d8350 | (ram, 0xdea76a, 1) = indirect((ram, 0xdea76a, 1), (const, 0x75, 4)) | (ram, 0xdea76a, 1) | (ram, 0xdea76a, 1), (const, 0x75, 4) | inferred |
| 102 | 0x7d8350 | (ram, 0xdea76b, 1) = indirect((ram, 0xdea76b, 1), (const, 0x75, 4)) | (ram, 0xdea76b, 1) | (ram, 0xdea76b, 1), (const, 0x75, 4) | inferred |
| 103 | 0x7d8350 | (ram, 0xdea784, 1) = indirect((ram, 0xdea784, 1), (const, 0x75, 4)) | (ram, 0xdea784, 1) | (ram, 0xdea784, 1), (const, 0x75, 4) | inferred |
| 104 | 0x7d8350 | (ram, 0xdea785, 1) = indirect((ram, 0xdea785, 1), (const, 0x75, 4)) | (ram, 0xdea785, 1) | (ram, 0xdea785, 1), (const, 0x75, 4) | inferred |
| 105 | 0x7d8350 | (ram, 0xdea786, 1) = indirect((ram, 0xdea786, 1), (const, 0x75, 4)) | (ram, 0xdea786, 1) | (ram, 0xdea786, 1), (const, 0x75, 4) | inferred |
| 106 | 0x7d8350 | (ram, 0xdea787, 1) = indirect((ram, 0xdea787, 1), (const, 0x75, 4)) | (ram, 0xdea787, 1) | (ram, 0xdea787, 1), (const, 0x75, 4) | inferred |
| 107 | 0x7d8350 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x75, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x75, 4) | inferred |
| 108 | 0x7d835c | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | inferred |
| 109 | 0x7d835c | (ram, 0xdea730, 1) = indirect((ram, 0xdea730, 1), (const, 0x79, 4)) | (ram, 0xdea730, 1) | (ram, 0xdea730, 1), (const, 0x79, 4) | inferred |
| 110 | 0x7d835c | (ram, 0xdea731, 1) = indirect((ram, 0xdea731, 1), (const, 0x79, 4)) | (ram, 0xdea731, 1) | (ram, 0xdea731, 1), (const, 0x79, 4) | inferred |
| 111 | 0x7d835c | (ram, 0xdea732, 1) = indirect((ram, 0xdea732, 1), (const, 0x79, 4)) | (ram, 0xdea732, 1) | (ram, 0xdea732, 1), (const, 0x79, 4) | inferred |
| 112 | 0x7d835c | (ram, 0xdea733, 1) = indirect((ram, 0xdea733, 1), (const, 0x79, 4)) | (ram, 0xdea733, 1) | (ram, 0xdea733, 1), (const, 0x79, 4) | inferred |
| 113 | 0x7d835c | (ram, 0xdea74c, 1) = indirect((ram, 0xdea74c, 1), (const, 0x79, 4)) | (ram, 0xdea74c, 1) | (ram, 0xdea74c, 1), (const, 0x79, 4) | inferred |
| 114 | 0x7d835c | (ram, 0xdea74d, 1) = indirect((ram, 0xdea74d, 1), (const, 0x79, 4)) | (ram, 0xdea74d, 1) | (ram, 0xdea74d, 1), (const, 0x79, 4) | inferred |
| 115 | 0x7d835c | (ram, 0xdea74e, 1) = indirect((ram, 0xdea74e, 1), (const, 0x79, 4)) | (ram, 0xdea74e, 1) | (ram, 0xdea74e, 1), (const, 0x79, 4) | inferred |
| 116 | 0x7d835c | (ram, 0xdea74f, 1) = indirect((ram, 0xdea74f, 1), (const, 0x79, 4)) | (ram, 0xdea74f, 1) | (ram, 0xdea74f, 1), (const, 0x79, 4) | inferred |
| 117 | 0x7d835c | (ram, 0xdea768, 1) = indirect((ram, 0xdea768, 1), (const, 0x79, 4)) | (ram, 0xdea768, 1) | (ram, 0xdea768, 1), (const, 0x79, 4) | inferred |
| 118 | 0x7d835c | (ram, 0xdea769, 1) = indirect((ram, 0xdea769, 1), (const, 0x79, 4)) | (ram, 0xdea769, 1) | (ram, 0xdea769, 1), (const, 0x79, 4) | inferred |
| 119 | 0x7d835c | (ram, 0xdea76a, 1) = indirect((ram, 0xdea76a, 1), (const, 0x79, 4)) | (ram, 0xdea76a, 1) | (ram, 0xdea76a, 1), (const, 0x79, 4) | inferred |
| 120 | 0x7d835c | (ram, 0xdea76b, 1) = indirect((ram, 0xdea76b, 1), (const, 0x79, 4)) | (ram, 0xdea76b, 1) | (ram, 0xdea76b, 1), (const, 0x79, 4) | inferred |
| 121 | 0x7d835c | (ram, 0xdea784, 1) = indirect((ram, 0xdea784, 1), (const, 0x79, 4)) | (ram, 0xdea784, 1) | (ram, 0xdea784, 1), (const, 0x79, 4) | inferred |
| 122 | 0x7d835c | (ram, 0xdea785, 1) = indirect((ram, 0xdea785, 1), (const, 0x79, 4)) | (ram, 0xdea785, 1) | (ram, 0xdea785, 1), (const, 0x79, 4) | inferred |
| 123 | 0x7d835c | (ram, 0xdea786, 1) = indirect((ram, 0xdea786, 1), (const, 0x79, 4)) | (ram, 0xdea786, 1) | (ram, 0xdea786, 1), (const, 0x79, 4) | inferred |
| 124 | 0x7d835c | (ram, 0xdea787, 1) = indirect((ram, 0xdea787, 1), (const, 0x79, 4)) | (ram, 0xdea787, 1) | (ram, 0xdea787, 1), (const, 0x79, 4) | inferred |
| 125 | 0x7d835c | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x79, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x79, 4) | inferred |
| 126 | 0x7d8368 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8) | inferred |
| 127 | 0x7d8368 | (ram, 0xdea730, 1) = indirect((ram, 0xdea730, 1), (const, 0x7d, 4)) | (ram, 0xdea730, 1) | (ram, 0xdea730, 1), (const, 0x7d, 4) | inferred |
| 128 | 0x7d8368 | (ram, 0xdea731, 1) = indirect((ram, 0xdea731, 1), (const, 0x7d, 4)) | (ram, 0xdea731, 1) | (ram, 0xdea731, 1), (const, 0x7d, 4) | inferred |
| 129 | 0x7d8368 | (ram, 0xdea732, 1) = indirect((ram, 0xdea732, 1), (const, 0x7d, 4)) | (ram, 0xdea732, 1) | (ram, 0xdea732, 1), (const, 0x7d, 4) | inferred |
| 130 | 0x7d8368 | (ram, 0xdea733, 1) = indirect((ram, 0xdea733, 1), (const, 0x7d, 4)) | (ram, 0xdea733, 1) | (ram, 0xdea733, 1), (const, 0x7d, 4) | inferred |
| 131 | 0x7d8368 | (ram, 0xdea74c, 1) = indirect((ram, 0xdea74c, 1), (const, 0x7d, 4)) | (ram, 0xdea74c, 1) | (ram, 0xdea74c, 1), (const, 0x7d, 4) | inferred |
| 132 | 0x7d8368 | (ram, 0xdea74d, 1) = indirect((ram, 0xdea74d, 1), (const, 0x7d, 4)) | (ram, 0xdea74d, 1) | (ram, 0xdea74d, 1), (const, 0x7d, 4) | inferred |
| 133 | 0x7d8368 | (ram, 0xdea74e, 1) = indirect((ram, 0xdea74e, 1), (const, 0x7d, 4)) | (ram, 0xdea74e, 1) | (ram, 0xdea74e, 1), (const, 0x7d, 4) | inferred |
| 134 | 0x7d8368 | (ram, 0xdea74f, 1) = indirect((ram, 0xdea74f, 1), (const, 0x7d, 4)) | (ram, 0xdea74f, 1) | (ram, 0xdea74f, 1), (const, 0x7d, 4) | inferred |
| 135 | 0x7d8368 | (ram, 0xdea768, 1) = indirect((ram, 0xdea768, 1), (const, 0x7d, 4)) | (ram, 0xdea768, 1) | (ram, 0xdea768, 1), (const, 0x7d, 4) | inferred |
| 136 | 0x7d8368 | (ram, 0xdea769, 1) = indirect((ram, 0xdea769, 1), (const, 0x7d, 4)) | (ram, 0xdea769, 1) | (ram, 0xdea769, 1), (const, 0x7d, 4) | inferred |
| 137 | 0x7d8368 | (ram, 0xdea76a, 1) = indirect((ram, 0xdea76a, 1), (const, 0x7d, 4)) | (ram, 0xdea76a, 1) | (ram, 0xdea76a, 1), (const, 0x7d, 4) | inferred |
| 138 | 0x7d8368 | (ram, 0xdea76b, 1) = indirect((ram, 0xdea76b, 1), (const, 0x7d, 4)) | (ram, 0xdea76b, 1) | (ram, 0xdea76b, 1), (const, 0x7d, 4) | inferred |
| 139 | 0x7d8368 | (ram, 0xdea784, 1) = indirect((ram, 0xdea784, 1), (const, 0x7d, 4)) | (ram, 0xdea784, 1) | (ram, 0xdea784, 1), (const, 0x7d, 4) | inferred |
| 140 | 0x7d8368 | (ram, 0xdea785, 1) = indirect((ram, 0xdea785, 1), (const, 0x7d, 4)) | (ram, 0xdea785, 1) | (ram, 0xdea785, 1), (const, 0x7d, 4) | inferred |
| 141 | 0x7d8368 | (ram, 0xdea786, 1) = indirect((ram, 0xdea786, 1), (const, 0x7d, 4)) | (ram, 0xdea786, 1) | (ram, 0xdea786, 1), (const, 0x7d, 4) | inferred |
| 142 | 0x7d8368 | (ram, 0xdea787, 1) = indirect((ram, 0xdea787, 1), (const, 0x7d, 4)) | (ram, 0xdea787, 1) | (ram, 0xdea787, 1), (const, 0x7d, 4) | inferred |
| 143 | 0x7d8368 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x7d, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x7d, 4) | inferred |
| 144 | 0x7d8374 | (unique, 0x74700, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 145 | 0x7d83a0 | (unique, 0x10000198, 1) = subpiece((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x10000198, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 146 | 0x7d83a4 | (unique, 0x1000019d, 1) = subpiece((register, 0x4000, 4), (const, 0x2, 4)) | (unique, 0x1000019d, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 147 | 0x7d83a8 | (unique, 0x100001a2, 1) = subpiece((register, 0x4000, 4), (const, 0x3, 4)) | (unique, 0x100001a2, 1) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 148 | 0x7d83d0 | (ram, 0x3287f0, 8)((const, 0x3, 4), (unique, 0x100001c6, 8), (const, 0x4, 4), (unique, 0x100001b6, 8), (const, 0x6, 4)) |  | (ram, 0x3287f0, 8), (const, 0x3, 4), (unique, 0x100001c6, 8), (cons... | inferred |
| 149 | 0x7d83d0 | (ram, 0xdea730, 1) = indirect((unique, 0x74700, 1), (const, 0xc8, 4)) | (ram, 0xdea730, 1) | (unique, 0x74700, 1), (const, 0xc8, 4) | inferred |
| 150 | 0x7d83d0 | (ram, 0xdea731, 1) = indirect((unique, 0x100001d6, 1), (const, 0xc8, 4)) | (ram, 0xdea731, 1) | (unique, 0x100001d6, 1), (const, 0xc8, 4) | inferred |
| 151 | 0x7d83d0 | (ram, 0xdea732, 1) = indirect((unique, 0x100001d8, 1), (const, 0xc8, 4)) | (ram, 0xdea732, 1) | (unique, 0x100001d8, 1), (const, 0xc8, 4) | inferred |
| 152 | 0x7d83d0 | (ram, 0xdea733, 1) = indirect((unique, 0x100001da, 1), (const, 0xc8, 4)) | (ram, 0xdea733, 1) | (unique, 0x100001da, 1), (const, 0xc8, 4) | inferred |
| 153 | 0x7d83d0 | (ram, 0xdea74c, 1) = indirect((unique, 0x100001dc, 1), (const, 0xc8, 4)) | (ram, 0xdea74c, 1) | (unique, 0x100001dc, 1), (const, 0xc8, 4) | inferred |
| 154 | 0x7d83d0 | (ram, 0xdea74d, 1) = indirect((unique, 0x100001de, 1), (const, 0xc8, 4)) | (ram, 0xdea74d, 1) | (unique, 0x100001de, 1), (const, 0xc8, 4) | inferred |
| 155 | 0x7d83d0 | (ram, 0xdea74e, 1) = indirect((unique, 0x100001e0, 1), (const, 0xc8, 4)) | (ram, 0xdea74e, 1) | (unique, 0x100001e0, 1), (const, 0xc8, 4) | inferred |
| 156 | 0x7d83d0 | (ram, 0xdea74f, 1) = indirect((unique, 0x100001e2, 1), (const, 0xc8, 4)) | (ram, 0xdea74f, 1) | (unique, 0x100001e2, 1), (const, 0xc8, 4) | inferred |
| 157 | 0x7d83d0 | (ram, 0xdea768, 1) = indirect((unique, 0x100001e4, 1), (const, 0xc8, 4)) | (ram, 0xdea768, 1) | (unique, 0x100001e4, 1), (const, 0xc8, 4) | inferred |
| 158 | 0x7d83d0 | (ram, 0xdea769, 1) = indirect((unique, 0x100001e6, 1), (const, 0xc8, 4)) | (ram, 0xdea769, 1) | (unique, 0x100001e6, 1), (const, 0xc8, 4) | inferred |
| 159 | 0x7d83d0 | (ram, 0xdea76a, 1) = indirect((unique, 0x100001e8, 1), (const, 0xc8, 4)) | (ram, 0xdea76a, 1) | (unique, 0x100001e8, 1), (const, 0xc8, 4) | inferred |
| 160 | 0x7d83d0 | (ram, 0xdea76b, 1) = indirect((unique, 0x100001ea, 1), (const, 0xc8, 4)) | (ram, 0xdea76b, 1) | (unique, 0x100001ea, 1), (const, 0xc8, 4) | inferred |
| 161 | 0x7d83d0 | (ram, 0xdea784, 1) = indirect((unique, 0x100001ec, 1), (const, 0xc8, 4)) | (ram, 0xdea784, 1) | (unique, 0x100001ec, 1), (const, 0xc8, 4) | inferred |
| 162 | 0x7d83d0 | (ram, 0xdea785, 1) = indirect((unique, 0x100001ee, 1), (const, 0xc8, 4)) | (ram, 0xdea785, 1) | (unique, 0x100001ee, 1), (const, 0xc8, 4) | inferred |
| 163 | 0x7d83d0 | (ram, 0xdea786, 1) = indirect((unique, 0x100001f0, 1), (const, 0xc8, 4)) | (ram, 0xdea786, 1) | (unique, 0x100001f0, 1), (const, 0xc8, 4) | inferred |
| 164 | 0x7d83d0 | (ram, 0xdea787, 1) = indirect((unique, 0x100001f2, 1), (const, 0xc8, 4)) | (ram, 0xdea787, 1) | (unique, 0x100001f2, 1), (const, 0xc8, 4) | inferred |
| 165 | 0x7d83d0 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0xc8, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0xc8, 4) | inferred |
| 166 | 0x7d83d0 | (unique, 0x100001b6, 8) = ptrsub((const, 0x0, 8), (const, 0x98ecc2, 8)) | (unique, 0x100001b6, 8) | (const, 0x0, 8), (const, 0x98ecc2, 8) | inferred |
| 167 | 0x7d83d0 | (unique, 0x100001c6, 8) = ptrsub((const, 0x0, 8), (const, 0xdea720, 8)) | (unique, 0x100001c6, 8) | (const, 0x0, 8), (const, 0xdea720, 8) | inferred |
| 168 | 0x7d83d0 | (unique, 0x100001d6, 1) = copy((unique, 0x10000198, 1)) | (unique, 0x100001d6, 1) | (unique, 0x10000198, 1) | inferred |
| 169 | 0x7d83d0 | (unique, 0x100001d8, 1) = copy((unique, 0x1000019d, 1)) | (unique, 0x100001d8, 1) | (unique, 0x1000019d, 1) | inferred |
| 170 | 0x7d83d0 | (unique, 0x100001da, 1) = copy((unique, 0x100001a2, 1)) | (unique, 0x100001da, 1) | (unique, 0x100001a2, 1) | inferred |
| 171 | 0x7d83d0 | (unique, 0x100001dc, 1) = copy((unique, 0x74700, 1)) | (unique, 0x100001dc, 1) | (unique, 0x74700, 1) | inferred |
| 172 | 0x7d83d0 | (unique, 0x100001de, 1) = copy((unique, 0x10000198, 1)) | (unique, 0x100001de, 1) | (unique, 0x10000198, 1) | inferred |
| 173 | 0x7d83d0 | (unique, 0x100001e0, 1) = copy((unique, 0x1000019d, 1)) | (unique, 0x100001e0, 1) | (unique, 0x1000019d, 1) | inferred |
| 174 | 0x7d83d0 | (unique, 0x100001e2, 1) = copy((unique, 0x100001a2, 1)) | (unique, 0x100001e2, 1) | (unique, 0x100001a2, 1) | inferred |
| 175 | 0x7d83d0 | (unique, 0x100001e4, 1) = copy((unique, 0x74700, 1)) | (unique, 0x100001e4, 1) | (unique, 0x74700, 1) | inferred |
| 176 | 0x7d83d0 | (unique, 0x100001e6, 1) = copy((unique, 0x10000198, 1)) | (unique, 0x100001e6, 1) | (unique, 0x10000198, 1) | inferred |
| 177 | 0x7d83d0 | (unique, 0x100001e8, 1) = copy((unique, 0x1000019d, 1)) | (unique, 0x100001e8, 1) | (unique, 0x1000019d, 1) | inferred |
| 178 | 0x7d83d0 | (unique, 0x100001ea, 1) = copy((unique, 0x100001a2, 1)) | (unique, 0x100001ea, 1) | (unique, 0x100001a2, 1) | inferred |
| 179 | 0x7d83d0 | (unique, 0x100001ec, 1) = copy((unique, 0x74700, 1)) | (unique, 0x100001ec, 1) | (unique, 0x74700, 1) | inferred |
| 180 | 0x7d83d0 | (unique, 0x100001ee, 1) = copy((unique, 0x10000198, 1)) | (unique, 0x100001ee, 1) | (unique, 0x10000198, 1) | inferred |
| 181 | 0x7d83d0 | (unique, 0x100001f0, 1) = copy((unique, 0x1000019d, 1)) | (unique, 0x100001f0, 1) | (unique, 0x1000019d, 1) | inferred |
| 182 | 0x7d83d0 | (unique, 0x100001f2, 1) = copy((unique, 0x100001a2, 1)) | (unique, 0x100001f2, 1) | (unique, 0x100001a2, 1) | inferred |
| 183 | 0x7d83e8 | (unique, 0x74700, 1) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 184 | 0x7d83ec | (unique, 0x100001a7, 1) = subpiece((register, 0x4008, 4), (const, 0x1, 4)) | (unique, 0x100001a7, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 185 | 0x7d83f0 | (unique, 0x100001ac, 1) = subpiece((register, 0x4008, 4), (const, 0x2, 4)) | (unique, 0x100001ac, 1) | (register, 0x4008, 4), (const, 0x2, 4) | inferred |
| 186 | 0x7d83f4 | (unique, 0x100001b1, 1) = subpiece((register, 0x4008, 4), (const, 0x3, 4)) | (unique, 0x100001b1, 1) | (register, 0x4008, 4), (const, 0x3, 4) | inferred |
| 187 | 0x7d8428 | (ram, 0x3287f0, 8)((const, 0x3, 4), (unique, 0x100001ce, 8), (const, 0x4, 4), (unique, 0x100001be, 8), (const, 0x6, 4)) |  | (ram, 0x3287f0, 8), (const, 0x3, 4), (unique, 0x100001ce, 8), (cons... | inferred |
| 188 | 0x7d8428 | (ram, 0xdea730, 1) = indirect((unique, 0x74700, 1), (const, 0x103, 4)) | (ram, 0xdea730, 1) | (unique, 0x74700, 1), (const, 0x103, 4) | inferred |
| 189 | 0x7d8428 | (ram, 0xdea731, 1) = indirect((unique, 0x100001d7, 1), (const, 0x103, 4)) | (ram, 0xdea731, 1) | (unique, 0x100001d7, 1), (const, 0x103, 4) | inferred |
| 190 | 0x7d8428 | (ram, 0xdea732, 1) = indirect((unique, 0x100001d9, 1), (const, 0x103, 4)) | (ram, 0xdea732, 1) | (unique, 0x100001d9, 1), (const, 0x103, 4) | inferred |
| 191 | 0x7d8428 | (ram, 0xdea733, 1) = indirect((unique, 0x100001db, 1), (const, 0x103, 4)) | (ram, 0xdea733, 1) | (unique, 0x100001db, 1), (const, 0x103, 4) | inferred |
| 192 | 0x7d8428 | (ram, 0xdea74c, 1) = indirect((unique, 0x100001dd, 1), (const, 0x103, 4)) | (ram, 0xdea74c, 1) | (unique, 0x100001dd, 1), (const, 0x103, 4) | inferred |
| 193 | 0x7d8428 | (ram, 0xdea74d, 1) = indirect((unique, 0x100001df, 1), (const, 0x103, 4)) | (ram, 0xdea74d, 1) | (unique, 0x100001df, 1), (const, 0x103, 4) | inferred |
| 194 | 0x7d8428 | (ram, 0xdea74e, 1) = indirect((unique, 0x100001e1, 1), (const, 0x103, 4)) | (ram, 0xdea74e, 1) | (unique, 0x100001e1, 1), (const, 0x103, 4) | inferred |
| 195 | 0x7d8428 | (ram, 0xdea74f, 1) = indirect((unique, 0x100001e3, 1), (const, 0x103, 4)) | (ram, 0xdea74f, 1) | (unique, 0x100001e3, 1), (const, 0x103, 4) | inferred |
| 196 | 0x7d8428 | (ram, 0xdea768, 1) = indirect((unique, 0x100001e5, 1), (const, 0x103, 4)) | (ram, 0xdea768, 1) | (unique, 0x100001e5, 1), (const, 0x103, 4) | inferred |
| 197 | 0x7d8428 | (ram, 0xdea769, 1) = indirect((unique, 0x100001e7, 1), (const, 0x103, 4)) | (ram, 0xdea769, 1) | (unique, 0x100001e7, 1), (const, 0x103, 4) | inferred |
| 198 | 0x7d8428 | (ram, 0xdea76a, 1) = indirect((unique, 0x100001e9, 1), (const, 0x103, 4)) | (ram, 0xdea76a, 1) | (unique, 0x100001e9, 1), (const, 0x103, 4) | inferred |
| 199 | 0x7d8428 | (ram, 0xdea76b, 1) = indirect((unique, 0x100001eb, 1), (const, 0x103, 4)) | (ram, 0xdea76b, 1) | (unique, 0x100001eb, 1), (const, 0x103, 4) | inferred |
| 200 | 0x7d8428 | (ram, 0xdea784, 1) = indirect((unique, 0x100001ed, 1), (const, 0x103, 4)) | (ram, 0xdea784, 1) | (unique, 0x100001ed, 1), (const, 0x103, 4) | inferred |
| 201 | 0x7d8428 | (ram, 0xdea785, 1) = indirect((unique, 0x100001ef, 1), (const, 0x103, 4)) | (ram, 0xdea785, 1) | (unique, 0x100001ef, 1), (const, 0x103, 4) | inferred |
| 202 | 0x7d8428 | (ram, 0xdea786, 1) = indirect((unique, 0x100001f1, 1), (const, 0x103, 4)) | (ram, 0xdea786, 1) | (unique, 0x100001f1, 1), (const, 0x103, 4) | inferred |
| 203 | 0x7d8428 | (ram, 0xdea787, 1) = indirect((unique, 0x100001f3, 1), (const, 0x103, 4)) | (ram, 0xdea787, 1) | (unique, 0x100001f3, 1), (const, 0x103, 4) | inferred |
| 204 | 0x7d8428 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x103, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x103, 4) | inferred |
| 205 | 0x7d8428 | (unique, 0x100001be, 8) = ptrsub((const, 0x0, 8), (const, 0x98ecc2, 8)) | (unique, 0x100001be, 8) | (const, 0x0, 8), (const, 0x98ecc2, 8) | inferred |
| 206 | 0x7d8428 | (unique, 0x100001ce, 8) = ptrsub((const, 0x0, 8), (const, 0xdea720, 8)) | (unique, 0x100001ce, 8) | (const, 0x0, 8), (const, 0xdea720, 8) | inferred |
| 207 | 0x7d8428 | (unique, 0x100001d7, 1) = copy((unique, 0x100001a7, 1)) | (unique, 0x100001d7, 1) | (unique, 0x100001a7, 1) | inferred |
| 208 | 0x7d8428 | (unique, 0x100001d9, 1) = copy((unique, 0x100001ac, 1)) | (unique, 0x100001d9, 1) | (unique, 0x100001ac, 1) | inferred |
| 209 | 0x7d8428 | (unique, 0x100001db, 1) = copy((unique, 0x100001b1, 1)) | (unique, 0x100001db, 1) | (unique, 0x100001b1, 1) | inferred |
| 210 | 0x7d8428 | (unique, 0x100001dd, 1) = copy((unique, 0x74700, 1)) | (unique, 0x100001dd, 1) | (unique, 0x74700, 1) | inferred |
| 211 | 0x7d8428 | (unique, 0x100001df, 1) = copy((unique, 0x100001a7, 1)) | (unique, 0x100001df, 1) | (unique, 0x100001a7, 1) | inferred |
| 212 | 0x7d8428 | (unique, 0x100001e1, 1) = copy((unique, 0x100001ac, 1)) | (unique, 0x100001e1, 1) | (unique, 0x100001ac, 1) | inferred |
| 213 | 0x7d8428 | (unique, 0x100001e3, 1) = copy((unique, 0x100001b1, 1)) | (unique, 0x100001e3, 1) | (unique, 0x100001b1, 1) | inferred |
| 214 | 0x7d8428 | (unique, 0x100001e5, 1) = copy((unique, 0x74700, 1)) | (unique, 0x100001e5, 1) | (unique, 0x74700, 1) | inferred |
| 215 | 0x7d8428 | (unique, 0x100001e7, 1) = copy((unique, 0x100001a7, 1)) | (unique, 0x100001e7, 1) | (unique, 0x100001a7, 1) | inferred |
| 216 | 0x7d8428 | (unique, 0x100001e9, 1) = copy((unique, 0x100001ac, 1)) | (unique, 0x100001e9, 1) | (unique, 0x100001ac, 1) | inferred |
| 217 | 0x7d8428 | (unique, 0x100001eb, 1) = copy((unique, 0x100001b1, 1)) | (unique, 0x100001eb, 1) | (unique, 0x100001b1, 1) | inferred |
| 218 | 0x7d8428 | (unique, 0x100001ed, 1) = copy((unique, 0x74700, 1)) | (unique, 0x100001ed, 1) | (unique, 0x74700, 1) | inferred |
| 219 | 0x7d8428 | (unique, 0x100001ef, 1) = copy((unique, 0x100001a7, 1)) | (unique, 0x100001ef, 1) | (unique, 0x100001a7, 1) | inferred |
| 220 | 0x7d8428 | (unique, 0x100001f1, 1) = copy((unique, 0x100001ac, 1)) | (unique, 0x100001f1, 1) | (unique, 0x100001ac, 1) | inferred |
| 221 | 0x7d8428 | (unique, 0x100001f3, 1) = copy((unique, 0x100001b1, 1)) | (unique, 0x100001f3, 1) | (unique, 0x100001b1, 1) | inferred |
| 222 | 0x7d8434 | (ram, 0x321f40, 8)((const, 0x9, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8) | inferred |
| 223 | 0x7d8434 | (ram, 0xdea730, 1) = indirect((ram, 0xdea730, 1), (const, 0x107, 4)) | (ram, 0xdea730, 1) | (ram, 0xdea730, 1), (const, 0x107, 4) | inferred |
| 224 | 0x7d8434 | (ram, 0xdea731, 1) = indirect((ram, 0xdea731, 1), (const, 0x107, 4)) | (ram, 0xdea731, 1) | (ram, 0xdea731, 1), (const, 0x107, 4) | inferred |
| 225 | 0x7d8434 | (ram, 0xdea732, 1) = indirect((ram, 0xdea732, 1), (const, 0x107, 4)) | (ram, 0xdea732, 1) | (ram, 0xdea732, 1), (const, 0x107, 4) | inferred |
| 226 | 0x7d8434 | (ram, 0xdea733, 1) = indirect((ram, 0xdea733, 1), (const, 0x107, 4)) | (ram, 0xdea733, 1) | (ram, 0xdea733, 1), (const, 0x107, 4) | inferred |
| 227 | 0x7d8434 | (ram, 0xdea74c, 1) = indirect((ram, 0xdea74c, 1), (const, 0x107, 4)) | (ram, 0xdea74c, 1) | (ram, 0xdea74c, 1), (const, 0x107, 4) | inferred |
| 228 | 0x7d8434 | (ram, 0xdea74d, 1) = indirect((ram, 0xdea74d, 1), (const, 0x107, 4)) | (ram, 0xdea74d, 1) | (ram, 0xdea74d, 1), (const, 0x107, 4) | inferred |
| 229 | 0x7d8434 | (ram, 0xdea74e, 1) = indirect((ram, 0xdea74e, 1), (const, 0x107, 4)) | (ram, 0xdea74e, 1) | (ram, 0xdea74e, 1), (const, 0x107, 4) | inferred |
| 230 | 0x7d8434 | (ram, 0xdea74f, 1) = indirect((ram, 0xdea74f, 1), (const, 0x107, 4)) | (ram, 0xdea74f, 1) | (ram, 0xdea74f, 1), (const, 0x107, 4) | inferred |
| 231 | 0x7d8434 | (ram, 0xdea768, 1) = indirect((ram, 0xdea768, 1), (const, 0x107, 4)) | (ram, 0xdea768, 1) | (ram, 0xdea768, 1), (const, 0x107, 4) | inferred |
| 232 | 0x7d8434 | (ram, 0xdea769, 1) = indirect((ram, 0xdea769, 1), (const, 0x107, 4)) | (ram, 0xdea769, 1) | (ram, 0xdea769, 1), (const, 0x107, 4) | inferred |
| 233 | 0x7d8434 | (ram, 0xdea76a, 1) = indirect((ram, 0xdea76a, 1), (const, 0x107, 4)) | (ram, 0xdea76a, 1) | (ram, 0xdea76a, 1), (const, 0x107, 4) | inferred |
| 234 | 0x7d8434 | (ram, 0xdea76b, 1) = indirect((ram, 0xdea76b, 1), (const, 0x107, 4)) | (ram, 0xdea76b, 1) | (ram, 0xdea76b, 1), (const, 0x107, 4) | inferred |
| 235 | 0x7d8434 | (ram, 0xdea784, 1) = indirect((ram, 0xdea784, 1), (const, 0x107, 4)) | (ram, 0xdea784, 1) | (ram, 0xdea784, 1), (const, 0x107, 4) | inferred |
| 236 | 0x7d8434 | (ram, 0xdea785, 1) = indirect((ram, 0xdea785, 1), (const, 0x107, 4)) | (ram, 0xdea785, 1) | (ram, 0xdea785, 1), (const, 0x107, 4) | inferred |
| 237 | 0x7d8434 | (ram, 0xdea786, 1) = indirect((ram, 0xdea786, 1), (const, 0x107, 4)) | (ram, 0xdea786, 1) | (ram, 0xdea786, 1), (const, 0x107, 4) | inferred |
| 238 | 0x7d8434 | (ram, 0xdea787, 1) = indirect((ram, 0xdea787, 1), (const, 0x107, 4)) | (ram, 0xdea787, 1) | (ram, 0xdea787, 1), (const, 0x107, 4) | inferred |
| 239 | 0x7d8434 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x107, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x107, 4) | inferred |
| 240 | 0x7d8440 | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | inferred |
| 241 | 0x7d8440 | (ram, 0xdea730, 1) = indirect((ram, 0xdea730, 1), (const, 0x10d, 4)) | (ram, 0xdea730, 1) | (ram, 0xdea730, 1), (const, 0x10d, 4) | inferred |
| 242 | 0x7d8440 | (ram, 0xdea731, 1) = indirect((ram, 0xdea731, 1), (const, 0x10d, 4)) | (ram, 0xdea731, 1) | (ram, 0xdea731, 1), (const, 0x10d, 4) | inferred |
| 243 | 0x7d8440 | (ram, 0xdea732, 1) = indirect((ram, 0xdea732, 1), (const, 0x10d, 4)) | (ram, 0xdea732, 1) | (ram, 0xdea732, 1), (const, 0x10d, 4) | inferred |
| 244 | 0x7d8440 | (ram, 0xdea733, 1) = indirect((ram, 0xdea733, 1), (const, 0x10d, 4)) | (ram, 0xdea733, 1) | (ram, 0xdea733, 1), (const, 0x10d, 4) | inferred |
| 245 | 0x7d8440 | (ram, 0xdea74c, 1) = indirect((ram, 0xdea74c, 1), (const, 0x10d, 4)) | (ram, 0xdea74c, 1) | (ram, 0xdea74c, 1), (const, 0x10d, 4) | inferred |
| 246 | 0x7d8440 | (ram, 0xdea74d, 1) = indirect((ram, 0xdea74d, 1), (const, 0x10d, 4)) | (ram, 0xdea74d, 1) | (ram, 0xdea74d, 1), (const, 0x10d, 4) | inferred |
| 247 | 0x7d8440 | (ram, 0xdea74e, 1) = indirect((ram, 0xdea74e, 1), (const, 0x10d, 4)) | (ram, 0xdea74e, 1) | (ram, 0xdea74e, 1), (const, 0x10d, 4) | inferred |
| 248 | 0x7d8440 | (ram, 0xdea74f, 1) = indirect((ram, 0xdea74f, 1), (const, 0x10d, 4)) | (ram, 0xdea74f, 1) | (ram, 0xdea74f, 1), (const, 0x10d, 4) | inferred |
| 249 | 0x7d8440 | (ram, 0xdea768, 1) = indirect((ram, 0xdea768, 1), (const, 0x10d, 4)) | (ram, 0xdea768, 1) | (ram, 0xdea768, 1), (const, 0x10d, 4) | inferred |
| 250 | 0x7d8440 | (ram, 0xdea769, 1) = indirect((ram, 0xdea769, 1), (const, 0x10d, 4)) | (ram, 0xdea769, 1) | (ram, 0xdea769, 1), (const, 0x10d, 4) | inferred |
| 251 | 0x7d8440 | (ram, 0xdea76a, 1) = indirect((ram, 0xdea76a, 1), (const, 0x10d, 4)) | (ram, 0xdea76a, 1) | (ram, 0xdea76a, 1), (const, 0x10d, 4) | inferred |
| 252 | 0x7d8440 | (ram, 0xdea76b, 1) = indirect((ram, 0xdea76b, 1), (const, 0x10d, 4)) | (ram, 0xdea76b, 1) | (ram, 0xdea76b, 1), (const, 0x10d, 4) | inferred |
| 253 | 0x7d8440 | (ram, 0xdea784, 1) = indirect((ram, 0xdea784, 1), (const, 0x10d, 4)) | (ram, 0xdea784, 1) | (ram, 0xdea784, 1), (const, 0x10d, 4) | inferred |
| 254 | 0x7d8440 | (ram, 0xdea785, 1) = indirect((ram, 0xdea785, 1), (const, 0x10d, 4)) | (ram, 0xdea785, 1) | (ram, 0xdea785, 1), (const, 0x10d, 4) | inferred |
| 255 | 0x7d8440 | (ram, 0xdea786, 1) = indirect((ram, 0xdea786, 1), (const, 0x10d, 4)) | (ram, 0xdea786, 1) | (ram, 0xdea786, 1), (const, 0x10d, 4) | inferred |
| 256 | 0x7d8440 | (ram, 0xdea787, 1) = indirect((ram, 0xdea787, 1), (const, 0x10d, 4)) | (ram, 0xdea787, 1) | (ram, 0xdea787, 1), (const, 0x10d, 4) | inferred |
| 257 | 0x7d8440 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x10d, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x10d, 4) | inferred |
| 258 | 0x7d844c | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8) | inferred |
| 259 | 0x7d844c | (ram, 0xdea730, 1) = indirect((ram, 0xdea730, 1), (const, 0x111, 4)) | (ram, 0xdea730, 1) | (ram, 0xdea730, 1), (const, 0x111, 4) | inferred |
| 260 | 0x7d844c | (ram, 0xdea731, 1) = indirect((ram, 0xdea731, 1), (const, 0x111, 4)) | (ram, 0xdea731, 1) | (ram, 0xdea731, 1), (const, 0x111, 4) | inferred |
| 261 | 0x7d844c | (ram, 0xdea732, 1) = indirect((ram, 0xdea732, 1), (const, 0x111, 4)) | (ram, 0xdea732, 1) | (ram, 0xdea732, 1), (const, 0x111, 4) | inferred |
| 262 | 0x7d844c | (ram, 0xdea733, 1) = indirect((ram, 0xdea733, 1), (const, 0x111, 4)) | (ram, 0xdea733, 1) | (ram, 0xdea733, 1), (const, 0x111, 4) | inferred |
| 263 | 0x7d844c | (ram, 0xdea74c, 1) = indirect((ram, 0xdea74c, 1), (const, 0x111, 4)) | (ram, 0xdea74c, 1) | (ram, 0xdea74c, 1), (const, 0x111, 4) | inferred |
| 264 | 0x7d844c | (ram, 0xdea74d, 1) = indirect((ram, 0xdea74d, 1), (const, 0x111, 4)) | (ram, 0xdea74d, 1) | (ram, 0xdea74d, 1), (const, 0x111, 4) | inferred |
| 265 | 0x7d844c | (ram, 0xdea74e, 1) = indirect((ram, 0xdea74e, 1), (const, 0x111, 4)) | (ram, 0xdea74e, 1) | (ram, 0xdea74e, 1), (const, 0x111, 4) | inferred |
| 266 | 0x7d844c | (ram, 0xdea74f, 1) = indirect((ram, 0xdea74f, 1), (const, 0x111, 4)) | (ram, 0xdea74f, 1) | (ram, 0xdea74f, 1), (const, 0x111, 4) | inferred |
| 267 | 0x7d844c | (ram, 0xdea768, 1) = indirect((ram, 0xdea768, 1), (const, 0x111, 4)) | (ram, 0xdea768, 1) | (ram, 0xdea768, 1), (const, 0x111, 4) | inferred |
| 268 | 0x7d844c | (ram, 0xdea769, 1) = indirect((ram, 0xdea769, 1), (const, 0x111, 4)) | (ram, 0xdea769, 1) | (ram, 0xdea769, 1), (const, 0x111, 4) | inferred |
| 269 | 0x7d844c | (ram, 0xdea76a, 1) = indirect((ram, 0xdea76a, 1), (const, 0x111, 4)) | (ram, 0xdea76a, 1) | (ram, 0xdea76a, 1), (const, 0x111, 4) | inferred |
| 270 | 0x7d844c | (ram, 0xdea76b, 1) = indirect((ram, 0xdea76b, 1), (const, 0x111, 4)) | (ram, 0xdea76b, 1) | (ram, 0xdea76b, 1), (const, 0x111, 4) | inferred |
| 271 | 0x7d844c | (ram, 0xdea784, 1) = indirect((ram, 0xdea784, 1), (const, 0x111, 4)) | (ram, 0xdea784, 1) | (ram, 0xdea784, 1), (const, 0x111, 4) | inferred |
| 272 | 0x7d844c | (ram, 0xdea785, 1) = indirect((ram, 0xdea785, 1), (const, 0x111, 4)) | (ram, 0xdea785, 1) | (ram, 0xdea785, 1), (const, 0x111, 4) | inferred |
| 273 | 0x7d844c | (ram, 0xdea786, 1) = indirect((ram, 0xdea786, 1), (const, 0x111, 4)) | (ram, 0xdea786, 1) | (ram, 0xdea786, 1), (const, 0x111, 4) | inferred |
| 274 | 0x7d844c | (ram, 0xdea787, 1) = indirect((ram, 0xdea787, 1), (const, 0x111, 4)) | (ram, 0xdea787, 1) | (ram, 0xdea787, 1), (const, 0x111, 4) | inferred |
| 275 | 0x7d844c | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x111, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x111, 4) | inferred |
| 276 | 0x7d8458 | (ram, 0x321f40, 8)((const, 0x1, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | inferred |
| 277 | 0x7d8458 | (ram, 0xdea730, 1) = indirect((ram, 0xdea730, 1), (const, 0x115, 4)) | (ram, 0xdea730, 1) | (ram, 0xdea730, 1), (const, 0x115, 4) | inferred |
| 278 | 0x7d8458 | (ram, 0xdea731, 1) = indirect((ram, 0xdea731, 1), (const, 0x115, 4)) | (ram, 0xdea731, 1) | (ram, 0xdea731, 1), (const, 0x115, 4) | inferred |
| 279 | 0x7d8458 | (ram, 0xdea732, 1) = indirect((ram, 0xdea732, 1), (const, 0x115, 4)) | (ram, 0xdea732, 1) | (ram, 0xdea732, 1), (const, 0x115, 4) | inferred |
| 280 | 0x7d8458 | (ram, 0xdea733, 1) = indirect((ram, 0xdea733, 1), (const, 0x115, 4)) | (ram, 0xdea733, 1) | (ram, 0xdea733, 1), (const, 0x115, 4) | inferred |
| 281 | 0x7d8458 | (ram, 0xdea74c, 1) = indirect((ram, 0xdea74c, 1), (const, 0x115, 4)) | (ram, 0xdea74c, 1) | (ram, 0xdea74c, 1), (const, 0x115, 4) | inferred |
| 282 | 0x7d8458 | (ram, 0xdea74d, 1) = indirect((ram, 0xdea74d, 1), (const, 0x115, 4)) | (ram, 0xdea74d, 1) | (ram, 0xdea74d, 1), (const, 0x115, 4) | inferred |
| 283 | 0x7d8458 | (ram, 0xdea74e, 1) = indirect((ram, 0xdea74e, 1), (const, 0x115, 4)) | (ram, 0xdea74e, 1) | (ram, 0xdea74e, 1), (const, 0x115, 4) | inferred |
| 284 | 0x7d8458 | (ram, 0xdea74f, 1) = indirect((ram, 0xdea74f, 1), (const, 0x115, 4)) | (ram, 0xdea74f, 1) | (ram, 0xdea74f, 1), (const, 0x115, 4) | inferred |
| 285 | 0x7d8458 | (ram, 0xdea768, 1) = indirect((ram, 0xdea768, 1), (const, 0x115, 4)) | (ram, 0xdea768, 1) | (ram, 0xdea768, 1), (const, 0x115, 4) | inferred |
| 286 | 0x7d8458 | (ram, 0xdea769, 1) = indirect((ram, 0xdea769, 1), (const, 0x115, 4)) | (ram, 0xdea769, 1) | (ram, 0xdea769, 1), (const, 0x115, 4) | inferred |
| 287 | 0x7d8458 | (ram, 0xdea76a, 1) = indirect((ram, 0xdea76a, 1), (const, 0x115, 4)) | (ram, 0xdea76a, 1) | (ram, 0xdea76a, 1), (const, 0x115, 4) | inferred |
| 288 | 0x7d8458 | (ram, 0xdea76b, 1) = indirect((ram, 0xdea76b, 1), (const, 0x115, 4)) | (ram, 0xdea76b, 1) | (ram, 0xdea76b, 1), (const, 0x115, 4) | inferred |
| 289 | 0x7d8458 | (ram, 0xdea784, 1) = indirect((ram, 0xdea784, 1), (const, 0x115, 4)) | (ram, 0xdea784, 1) | (ram, 0xdea784, 1), (const, 0x115, 4) | inferred |
| 290 | 0x7d8458 | (ram, 0xdea785, 1) = indirect((ram, 0xdea785, 1), (const, 0x115, 4)) | (ram, 0xdea785, 1) | (ram, 0xdea785, 1), (const, 0x115, 4) | inferred |
| 291 | 0x7d8458 | (ram, 0xdea786, 1) = indirect((ram, 0xdea786, 1), (const, 0x115, 4)) | (ram, 0xdea786, 1) | (ram, 0xdea786, 1), (const, 0x115, 4) | inferred |
| 292 | 0x7d8458 | (ram, 0xdea787, 1) = indirect((ram, 0xdea787, 1), (const, 0x115, 4)) | (ram, 0xdea787, 1) | (ram, 0xdea787, 1), (const, 0x115, 4) | inferred |
| 293 | 0x7d8458 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x115, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x115, 4) | inferred |
| 294 | 0x7d8464 | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | inferred |
| 295 | 0x7d8464 | (ram, 0xdea730, 1) = indirect((ram, 0xdea730, 1), (const, 0x119, 4)) | (ram, 0xdea730, 1) | (ram, 0xdea730, 1), (const, 0x119, 4) | inferred |
| 296 | 0x7d8464 | (ram, 0xdea731, 1) = indirect((ram, 0xdea731, 1), (const, 0x119, 4)) | (ram, 0xdea731, 1) | (ram, 0xdea731, 1), (const, 0x119, 4) | inferred |
| 297 | 0x7d8464 | (ram, 0xdea732, 1) = indirect((ram, 0xdea732, 1), (const, 0x119, 4)) | (ram, 0xdea732, 1) | (ram, 0xdea732, 1), (const, 0x119, 4) | inferred |
| 298 | 0x7d8464 | (ram, 0xdea733, 1) = indirect((ram, 0xdea733, 1), (const, 0x119, 4)) | (ram, 0xdea733, 1) | (ram, 0xdea733, 1), (const, 0x119, 4) | inferred |
| 299 | 0x7d8464 | (ram, 0xdea74c, 1) = indirect((ram, 0xdea74c, 1), (const, 0x119, 4)) | (ram, 0xdea74c, 1) | (ram, 0xdea74c, 1), (const, 0x119, 4) | inferred |
| 300 | 0x7d8464 | (ram, 0xdea74d, 1) = indirect((ram, 0xdea74d, 1), (const, 0x119, 4)) | (ram, 0xdea74d, 1) | (ram, 0xdea74d, 1), (const, 0x119, 4) | inferred |
| 301 | 0x7d8464 | (ram, 0xdea74e, 1) = indirect((ram, 0xdea74e, 1), (const, 0x119, 4)) | (ram, 0xdea74e, 1) | (ram, 0xdea74e, 1), (const, 0x119, 4) | inferred |
| 302 | 0x7d8464 | (ram, 0xdea74f, 1) = indirect((ram, 0xdea74f, 1), (const, 0x119, 4)) | (ram, 0xdea74f, 1) | (ram, 0xdea74f, 1), (const, 0x119, 4) | inferred |
| 303 | 0x7d8464 | (ram, 0xdea768, 1) = indirect((ram, 0xdea768, 1), (const, 0x119, 4)) | (ram, 0xdea768, 1) | (ram, 0xdea768, 1), (const, 0x119, 4) | inferred |
| 304 | 0x7d8464 | (ram, 0xdea769, 1) = indirect((ram, 0xdea769, 1), (const, 0x119, 4)) | (ram, 0xdea769, 1) | (ram, 0xdea769, 1), (const, 0x119, 4) | inferred |
| 305 | 0x7d8464 | (ram, 0xdea76a, 1) = indirect((ram, 0xdea76a, 1), (const, 0x119, 4)) | (ram, 0xdea76a, 1) | (ram, 0xdea76a, 1), (const, 0x119, 4) | inferred |
| 306 | 0x7d8464 | (ram, 0xdea76b, 1) = indirect((ram, 0xdea76b, 1), (const, 0x119, 4)) | (ram, 0xdea76b, 1) | (ram, 0xdea76b, 1), (const, 0x119, 4) | inferred |
| 307 | 0x7d8464 | (ram, 0xdea784, 1) = indirect((ram, 0xdea784, 1), (const, 0x119, 4)) | (ram, 0xdea784, 1) | (ram, 0xdea784, 1), (const, 0x119, 4) | inferred |
| 308 | 0x7d8464 | (ram, 0xdea785, 1) = indirect((ram, 0xdea785, 1), (const, 0x119, 4)) | (ram, 0xdea785, 1) | (ram, 0xdea785, 1), (const, 0x119, 4) | inferred |
| 309 | 0x7d8464 | (ram, 0xdea786, 1) = indirect((ram, 0xdea786, 1), (const, 0x119, 4)) | (ram, 0xdea786, 1) | (ram, 0xdea786, 1), (const, 0x119, 4) | inferred |
| 310 | 0x7d8464 | (ram, 0xdea787, 1) = indirect((ram, 0xdea787, 1), (const, 0x119, 4)) | (ram, 0xdea787, 1) | (ram, 0xdea787, 1), (const, 0x119, 4) | inferred |
| 311 | 0x7d8464 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x119, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x119, 4) | inferred |
| 312 | 0x7d8488 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x6, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | inferred |
| 313 | 0x7d8488 | return  |  | (const, 0x0, 8) | inferred |
| 314 | 0x7d8488 | (ram, 0xdea730, 1) = indirect((ram, 0xdea730, 1), (const, 0x13f, 4)) | (ram, 0xdea730, 1) | (ram, 0xdea730, 1), (const, 0x13f, 4) | inferred |
| 315 | 0x7d8488 | (ram, 0xdea730, 1) = copy((ram, 0xdea730, 1)) | (ram, 0xdea730, 1) | (ram, 0xdea730, 1) | inferred |
| 316 | 0x7d8488 | (ram, 0xdea731, 1) = indirect((ram, 0xdea731, 1), (const, 0x13f, 4)) | (ram, 0xdea731, 1) | (ram, 0xdea731, 1), (const, 0x13f, 4) | inferred |
| 317 | 0x7d8488 | (ram, 0xdea731, 1) = copy((ram, 0xdea731, 1)) | (ram, 0xdea731, 1) | (ram, 0xdea731, 1) | inferred |
| 318 | 0x7d8488 | (ram, 0xdea732, 1) = indirect((ram, 0xdea732, 1), (const, 0x13f, 4)) | (ram, 0xdea732, 1) | (ram, 0xdea732, 1), (const, 0x13f, 4) | inferred |
| 319 | 0x7d8488 | (ram, 0xdea732, 1) = copy((ram, 0xdea732, 1)) | (ram, 0xdea732, 1) | (ram, 0xdea732, 1) | inferred |
| 320 | 0x7d8488 | (ram, 0xdea733, 1) = indirect((ram, 0xdea733, 1), (const, 0x13f, 4)) | (ram, 0xdea733, 1) | (ram, 0xdea733, 1), (const, 0x13f, 4) | inferred |
| 321 | 0x7d8488 | (ram, 0xdea733, 1) = copy((ram, 0xdea733, 1)) | (ram, 0xdea733, 1) | (ram, 0xdea733, 1) | inferred |
| 322 | 0x7d8488 | (ram, 0xdea74c, 1) = indirect((ram, 0xdea74c, 1), (const, 0x13f, 4)) | (ram, 0xdea74c, 1) | (ram, 0xdea74c, 1), (const, 0x13f, 4) | inferred |
| 323 | 0x7d8488 | (ram, 0xdea74c, 1) = copy((ram, 0xdea74c, 1)) | (ram, 0xdea74c, 1) | (ram, 0xdea74c, 1) | inferred |
| 324 | 0x7d8488 | (ram, 0xdea74d, 1) = indirect((ram, 0xdea74d, 1), (const, 0x13f, 4)) | (ram, 0xdea74d, 1) | (ram, 0xdea74d, 1), (const, 0x13f, 4) | inferred |
| 325 | 0x7d8488 | (ram, 0xdea74d, 1) = copy((ram, 0xdea74d, 1)) | (ram, 0xdea74d, 1) | (ram, 0xdea74d, 1) | inferred |
| 326 | 0x7d8488 | (ram, 0xdea74e, 1) = indirect((ram, 0xdea74e, 1), (const, 0x13f, 4)) | (ram, 0xdea74e, 1) | (ram, 0xdea74e, 1), (const, 0x13f, 4) | inferred |
| 327 | 0x7d8488 | (ram, 0xdea74e, 1) = copy((ram, 0xdea74e, 1)) | (ram, 0xdea74e, 1) | (ram, 0xdea74e, 1) | inferred |
| 328 | 0x7d8488 | (ram, 0xdea74f, 1) = indirect((ram, 0xdea74f, 1), (const, 0x13f, 4)) | (ram, 0xdea74f, 1) | (ram, 0xdea74f, 1), (const, 0x13f, 4) | inferred |
| 329 | 0x7d8488 | (ram, 0xdea74f, 1) = copy((ram, 0xdea74f, 1)) | (ram, 0xdea74f, 1) | (ram, 0xdea74f, 1) | inferred |
| 330 | 0x7d8488 | (ram, 0xdea768, 1) = indirect((ram, 0xdea768, 1), (const, 0x13f, 4)) | (ram, 0xdea768, 1) | (ram, 0xdea768, 1), (const, 0x13f, 4) | inferred |
| 331 | 0x7d8488 | (ram, 0xdea768, 1) = copy((ram, 0xdea768, 1)) | (ram, 0xdea768, 1) | (ram, 0xdea768, 1) | inferred |
| 332 | 0x7d8488 | (ram, 0xdea769, 1) = indirect((ram, 0xdea769, 1), (const, 0x13f, 4)) | (ram, 0xdea769, 1) | (ram, 0xdea769, 1), (const, 0x13f, 4) | inferred |
| 333 | 0x7d8488 | (ram, 0xdea769, 1) = copy((ram, 0xdea769, 1)) | (ram, 0xdea769, 1) | (ram, 0xdea769, 1) | inferred |
| 334 | 0x7d8488 | (ram, 0xdea76a, 1) = indirect((ram, 0xdea76a, 1), (const, 0x13f, 4)) | (ram, 0xdea76a, 1) | (ram, 0xdea76a, 1), (const, 0x13f, 4) | inferred |
| 335 | 0x7d8488 | (ram, 0xdea76a, 1) = copy((ram, 0xdea76a, 1)) | (ram, 0xdea76a, 1) | (ram, 0xdea76a, 1) | inferred |
| 336 | 0x7d8488 | (ram, 0xdea76b, 1) = indirect((ram, 0xdea76b, 1), (const, 0x13f, 4)) | (ram, 0xdea76b, 1) | (ram, 0xdea76b, 1), (const, 0x13f, 4) | inferred |
| 337 | 0x7d8488 | (ram, 0xdea76b, 1) = copy((ram, 0xdea76b, 1)) | (ram, 0xdea76b, 1) | (ram, 0xdea76b, 1) | inferred |
| 338 | 0x7d8488 | (ram, 0xdea784, 1) = indirect((ram, 0xdea784, 1), (const, 0x13f, 4)) | (ram, 0xdea784, 1) | (ram, 0xdea784, 1), (const, 0x13f, 4) | inferred |
| 339 | 0x7d8488 | (ram, 0xdea784, 1) = copy((ram, 0xdea784, 1)) | (ram, 0xdea784, 1) | (ram, 0xdea784, 1) | inferred |
| 340 | 0x7d8488 | (ram, 0xdea785, 1) = indirect((ram, 0xdea785, 1), (const, 0x13f, 4)) | (ram, 0xdea785, 1) | (ram, 0xdea785, 1), (const, 0x13f, 4) | inferred |
| 341 | 0x7d8488 | (ram, 0xdea785, 1) = copy((ram, 0xdea785, 1)) | (ram, 0xdea785, 1) | (ram, 0xdea785, 1) | inferred |
| 342 | 0x7d8488 | (ram, 0xdea786, 1) = indirect((ram, 0xdea786, 1), (const, 0x13f, 4)) | (ram, 0xdea786, 1) | (ram, 0xdea786, 1), (const, 0x13f, 4) | inferred |
| 343 | 0x7d8488 | (ram, 0xdea786, 1) = copy((ram, 0xdea786, 1)) | (ram, 0xdea786, 1) | (ram, 0xdea786, 1) | inferred |
| 344 | 0x7d8488 | (ram, 0xdea787, 1) = indirect((ram, 0xdea787, 1), (const, 0x13f, 4)) | (ram, 0xdea787, 1) | (ram, 0xdea787, 1), (const, 0x13f, 4) | inferred |
| 345 | 0x7d8488 | (ram, 0xdea787, 1) = copy((ram, 0xdea787, 1)) | (ram, 0xdea787, 1) | (ram, 0xdea787, 1) | inferred |
| 346 | 0x7d8488 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x13f, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x13f, 4) | inferred |
| 347 | 0x7d8488 | (ram, 0xdea718, 8) = copy((ram, 0xdea718, 8)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7d82c8\n0x7d8488"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d82c8 | 0x7d8488 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7d82c8\n0x7d848b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d82c8 | 0x7d848b | 113 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | col1 | /DWARF/bacolor.h/RwRGBA pack() Struct... |
| parameter | col2 | /DWARF/bacolor.h/RwRGBA pack() Struct... |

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
| call_arg | callee: (ram, 0x3287f0, 8) |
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
    ColourFilter["ColourFilter"]
    Render_caller["Render"]
    Render_caller --> ColourFilter
    RwRenderStateSet_callee["RwRenderStateSet"]
    ColourFilter -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    ColourFilter -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    ColourFilter -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    ColourFilter -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    ColourFilter -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    ColourFilter -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    ColourFilter -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    ColourFilter -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderIndexedPrimitive_callee["RwIm2DRenderIndexedPrimitive"]
    ColourFilter -->|"call"| RwIm2DRenderIndexedPrimitive_callee
    RwIm2DRenderIndexedPrimitive_callee["RwIm2DRenderIndexedPrimitive"]
    ColourFilter -->|"call"| RwIm2DRenderIndexedPrimitive_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    ColourFilter -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    ColourFilter -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    ColourFilter -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    ColourFilter -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    ColourFilter -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    ColourFilter -->|"call"| RwRenderStateSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CPostEffects` | `0x7d72dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d830c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d8318` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d8324` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d8330` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d8344` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d8350` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d835c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d8368` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderIndexedPrimitive` | `—` | `0x3287f0` | `0x7d83d0` | No | Yes | RwIm2DRenderIndexedPrimitive |
| `RwIm2DRenderIndexedPrimitive` | `—` | `0x3287f0` | `0x7d8428` | No | Yes | RwIm2DRenderIndexedPrimitive |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d8434` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d8440` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d844c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d8458` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d8464` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d8488` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8867a8` | — | — | INDIRECTION | No | Yes |
| `0x90aee8` | — | — | DATA | No | Yes |
| `0x7d7710` | CPostEffects::Render | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CPostEffects::ColourFilter | CPostEffects | WRITE | Yes | Yes |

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

