# Function: `User3dMarkersDraw`

> **Qualified Name:** `C3dMarkers::User3dMarkersDraw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e38ac` |
| **Signature** | `void User3dMarkersDraw(C3dMarkers * this)` |
| **Return Type** | `void` |
| **Namespace** | `C3dMarkers` |
| **Class** | `C3dMarkers` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 107 |
| **Body Range** | `0x7e38ac` .. `0x7e3a57` |

## Function Metadata

**Comment:**

specialfx.cpp:236
DWARF DIE: 128e76d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e38ac
 * Qualified namespace: C3dMarkers
 * Class / struct (namespace): C3dMarkers
 * Signature: void User3dMarkersDraw(C3dMarkers * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateGet @ 0x3302c0 | (global)
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: RwFrameSetIdentity @ 0x324900 | (global)
 * CALLEE: RwFrameTranslate @ 0x322850 | (global)
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * CALLEE: RpClumpRender @ 0x3265c0 | (global)
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: RwFrame * | RwFrame
 * TYPE: RpClump * | RpClump
 * TYPE: C3dMarkers * | C3dMarkers
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: bool | bool
 */

/* specialfx.cpp:236
   DWARF DIE: 128e76d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void __thiscall C3dMarkers::User3dMarkersDraw(C3dMarkers *this)

{
  bool bVar1;
  RpClump *clump;
  RwFrame *frame;
  long lVar2;
  float fVar3;
  RwV3d local_90;
  
                    /* Unresolved local var: float fSize@[???]
                       Unresolved local var: bool bRenderStatesWereChanged@[???] */
  lVar2 = 0;
  bVar1 = false;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 i@[???] */
    if ((&ms_user3dMarkers[0].bActive)[lVar2] != false) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RpClump * pClump@[???]
                       Unresolved local var: RwFrame * pFrame@[???]
                       Unresolved local var: RwV3d pos@[???] */
      if (!bVar1) {
        RwRenderStateGet(rwRENDERSTATECULLMODE,&CPostEffects::ms_imf.cullMode);
        RwRenderStateGet(rwRENDERSTATEZTESTENABLE,&CPostEffects::ms_imf.bZTest);
        RwRenderStateGet(rwRENDERSTATEZWRITEENABLE,&CPostEffects::ms_imf.bZWrite);
        RwRenderStateSet(rwRENDERSTATECULLMODE,(void *)0x1);
        RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
        RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x0);
      }
      clump = m_pRpClumpArray[5];
      local_90.z = *(float *)((long)&ms_user3dMarkers[0].pos.super_RwV3d.z + lVar2);
      local_90._0_8_ = *(undefined8 *)((long)&ms_user3dMarkers[0].pos.super_RwV3d.x + lVar2);
      frame = (m_pRpClumpArray[5]->object).parent;
      fVar3 = sinf((m_angleDiamond * 3.1415927) / 180.0);
      local_90.z = local_90.z + fVar3 * 0.25;
      RwFrameSetIdentity(frame);
      RwFrameTranslate(frame,&local_90,rwCOMBINEREPLACE);
      m_user3dMarkerColor.super_RwRGBA_Base.field_0.field_0.red =
           (RwUInt8)*(undefined4 *)((long)&ms_user3dMarkers[0].r + lVar2);
      m_user3dMarkerColor.super_RwRGBA_Base.field_0.field_0.green =
           (RwUInt8)*(undefined4 *)((long)&ms_user3dMarkers[0].g + lVar2);
      m_user3dMarkerColor.super_RwRGBA_Base.field_0.field_0.blue =
           (RwUInt8)*(undefined4 *)((long)&ms_user3dMarkers[0].b + lVar2);
      m_user3dMarkerColor.super_RwRGBA_Base.field_0.field_0.alpha = 0xff;
      RpClumpForAllAtomics(clump,User3dMarkerAtomicCB,(void *)0x0);
      RpClumpRender(clump);
      bVar1 = true;
    }
    lVar2 = lVar2 + 0x1c;
  } while (lVar2 != 0x8c);
  if (bVar1) {
    RwRenderStateSet(rwRENDERSTATECULLMODE,(void *)(ulong)CPostEffects::ms_imf.cullMode);
    RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)(long)CPostEffects::ms_imf.bZTest);
    RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)(long)CPostEffects::ms_imf.bZWrite);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e38ac` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7e390c` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x7e3910` | **COPY** | `(unique, 0x10000093, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x7e391c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x7e391c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x7e391c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x7e391c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x7e391c` | **MULTIEQUAL** | `(unique, 0x1000008f, 1)` | `(unique, 0x10000093, 1), (unique, 0x10000090, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x7e391c` | **MULTIEQUAL** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (ram, 0xdea680, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x7e391c` | **MULTIEQUAL** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (ram, 0xdea684, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x7e391c` | **MULTIEQUAL** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (ram, 0xdea688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x7e391c` | **MULTIEQUAL** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (ram, 0xdfbb50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x7e391c` | **MULTIEQUAL** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (ram, 0xdfd268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x7e391c` | **MULTIEQUAL** | `(ram, 0xdfe4b4, 1)` | `(ram, 0xdfe4b4, 1), (ram, 0xdfe4b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x7e391c` | **MULTIEQUAL** | `(ram, 0xdfe4b5, 1)` | `(ram, 0xdfe4b5, 1), (ram, 0xdfe4b5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x7e391c` | **MULTIEQUAL** | `(ram, 0xdfe4b6, 1)` | `(ram, 0xdfe4b6, 1), (ram, 0xdfe4b6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x7e391c` | **MULTIEQUAL** | `(ram, 0xdfe4b7, 1)` | `(ram, 0xdfe4b7, 1), (ram, 0xdfe4b7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x7e391c` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(const, 0x0, 8), (const, 0xdfe428, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7e391c` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(unique, 0x100000ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7e391c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000012e, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x7e3920` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 21 | `0x7e3920` | **CBRANCH** | `` | `(ram, 0x7e39fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7e3924` | **CBRANCH** | `` | `(ram, 0x7e3970, 1), (unique, 0x10000094, 1)` | Conditional branch based on boolean condition |
| 23 | `0x7e3924` | **BOOL_NEGATE** | `(unique, 0x10000094, 1)` | `(unique, 0x1000008f, 1)` | Boolean NOT (logical negation) |
| 24 | `0x7e3930` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0x14, 4), (unique, 0x100000a6, 8)` | Direct function call |
| 25 | `0x7e3930` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7e3930` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7e3930` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7e3930` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7e3930` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7e3930` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7e3930` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7e3930` | **INDIRECT** | `(ram, 0xdfe4b4, 1)` | `(ram, 0xdfe4b4, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7e3930` | **INDIRECT** | `(ram, 0xdfe4b5, 1)` | `(ram, 0xdfe4b5, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7e3930` | **INDIRECT** | `(ram, 0xdfe4b6, 1)` | `(ram, 0xdfe4b6, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7e3930` | **INDIRECT** | `(ram, 0xdfe4b7, 1)` | `(ram, 0xdfe4b7, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7e3930` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(const, 0x0, 8), (const, 0xdea540, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7e3930` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0x1000009e, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7e393c` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0x6, 4), (unique, 0x100000b6, 8)` | Direct function call |
| 39 | `0x7e393c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7e393c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7e393c` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7e393c` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7e393c` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7e393c` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7e393c` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7e393c` | **INDIRECT** | `(ram, 0xdfe4b4, 1)` | `(ram, 0xdfe4b4, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7e393c` | **INDIRECT** | `(ram, 0xdfe4b5, 1)` | `(ram, 0xdfe4b5, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7e393c` | **INDIRECT** | `(ram, 0xdfe4b6, 1)` | `(ram, 0xdfe4b6, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7e393c` | **INDIRECT** | `(ram, 0xdfe4b7, 1)` | `(ram, 0xdfe4b7, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7e393c` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(const, 0x0, 8), (const, 0xdea540, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7e393c` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0x100000ae, 8), (const, 0x144, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7e3948` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0x8, 4), (unique, 0x100000c6, 8)` | Direct function call |
| 53 | `0x7e3948` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7e3948` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7e3948` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7e3948` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7e3948` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7e3948` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7e3948` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7e3948` | **INDIRECT** | `(ram, 0xdfe4b4, 1)` | `(ram, 0xdfe4b4, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7e3948` | **INDIRECT** | `(ram, 0xdfe4b5, 1)` | `(ram, 0xdfe4b5, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7e3948` | **INDIRECT** | `(ram, 0xdfe4b6, 1)` | `(ram, 0xdfe4b6, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7e3948` | **INDIRECT** | `(ram, 0xdfe4b7, 1)` | `(ram, 0xdfe4b7, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7e3948` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(const, 0x0, 8), (const, 0xdea540, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7e3948` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0x100000be, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7e3954` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8)` | Direct function call |
| 67 | `0x7e3954` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7e3954` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7e3954` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7e3954` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7e3954` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7e3954` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7e3954` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7e3954` | **INDIRECT** | `(ram, 0xdfe4b4, 1)` | `(ram, 0xdfe4b4, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7e3954` | **INDIRECT** | `(ram, 0xdfe4b5, 1)` | `(ram, 0xdfe4b5, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7e3954` | **INDIRECT** | `(ram, 0xdfe4b6, 1)` | `(ram, 0xdfe4b6, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7e3954` | **INDIRECT** | `(ram, 0xdfe4b7, 1)` | `(ram, 0xdfe4b7, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7e3960` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 79 | `0x7e3960` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7e3960` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7e3960` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7e3960` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7e3960` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7e3960` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7e3960` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7e3960` | **INDIRECT** | `(ram, 0xdfe4b4, 1)` | `(ram, 0xdfe4b4, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7e3960` | **INDIRECT** | `(ram, 0xdfe4b5, 1)` | `(ram, 0xdfe4b5, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7e3960` | **INDIRECT** | `(ram, 0xdfe4b6, 1)` | `(ram, 0xdfe4b6, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7e3960` | **INDIRECT** | `(ram, 0xdfe4b7, 1)` | `(ram, 0xdfe4b7, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7e396c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8)` | Direct function call |
| 91 | `0x7e396c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7e396c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7e396c` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7e396c` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7e396c` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7e396c` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7e396c` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7e396c` | **INDIRECT** | `(ram, 0xdfe4b4, 1)` | `(ram, 0xdfe4b4, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7e396c` | **INDIRECT** | `(ram, 0xdfe4b5, 1)` | `(ram, 0xdfe4b5, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7e396c` | **INDIRECT** | `(ram, 0xdfe4b6, 1)` | `(ram, 0xdfe4b6, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7e396c` | **INDIRECT** | `(ram, 0xdfe4b7, 1)` | `(ram, 0xdfe4b7, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7e3970` | **MULTIEQUAL** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (ram, 0xdea680, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x7e3970` | **MULTIEQUAL** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (ram, 0xdea684, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x7e3970` | **MULTIEQUAL** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (ram, 0xdea688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x7e3970` | **MULTIEQUAL** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (ram, 0xdfbb50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x7e3970` | **MULTIEQUAL** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (ram, 0xdfd268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x7e3970` | **MULTIEQUAL** | `(ram, 0xdfe4b4, 1)` | `(ram, 0xdfe4b4, 1), (ram, 0xdfe4b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x7e3970` | **MULTIEQUAL** | `(ram, 0xdfe4b5, 1)` | `(ram, 0xdfe4b5, 1), (ram, 0xdfe4b5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x7e3970` | **MULTIEQUAL** | `(ram, 0xdfe4b6, 1)` | `(ram, 0xdfe4b6, 1), (ram, 0xdfe4b6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x7e3970` | **MULTIEQUAL** | `(ram, 0xdfe4b7, 1)` | `(ram, 0xdfe4b7, 1), (ram, 0xdfe4b7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x7e3970` | **COPY** | `(unique, 0x10000256, 8)` | `(ram, 0xdfbb50, 8)` | Direct copy/assignment of a value |
| 112 | `0x7e3978` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 113 | `0x7e3978` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(const, 0x0, 8), (const, 0xdfe428, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7e3978` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(unique, 0x100000e6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7e3978` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(unique, 0x10000196, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7e3978` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(unique, 0x10000206, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7e3978` | **INT_ADD** | `(unique, 0x10000266, 8)` | `(unique, 0x1000025e, 8), (register, 0x40b8, 8)` | Integer addition |
| 118 | `0x7e3978` | **CAST** | `(unique, 0x1000025e, 8)` | `(unique, 0x10000236, 8)` | Type cast without changing bit representation |
| 119 | `0x7e3978` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000266, 8)` | Type cast without changing bit representation |
| 120 | `0x7e397c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 121 | `0x7e397c` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(const, 0x0, 8), (const, 0xdfe428, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7e397c` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(unique, 0x100000d6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7e397c` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(unique, 0x100001ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7e397c` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(unique, 0x10000216, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7e397c` | **INT_ADD** | `(unique, 0x10000276, 8)` | `(unique, 0x1000026e, 8), (register, 0x40b8, 8)` | Integer addition |
| 126 | `0x7e397c` | **CAST** | `(unique, 0x1000026e, 8)` | `(unique, 0x10000246, 8)` | Type cast without changing bit representation |
| 127 | `0x7e397c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000276, 8)` | Type cast without changing bit representation |
| 128 | `0x7e3994` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xdfd268, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 129 | `0x7e3998` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 130 | `0x7e399c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 131 | `0x7e399c` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(ram, 0xdfbb50, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7e399c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000166, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7e39a0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 134 | `0x7e39a0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(register, 0x4048, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7e39a0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x48f00, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7e39a0` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7e39a0` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7e39a0` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7e39a0` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7e39a0` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7e39a0` | **INDIRECT** | `(ram, 0xdfe4b4, 1)` | `(ram, 0xdfe4b4, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7e39a0` | **INDIRECT** | `(ram, 0xdfe4b5, 1)` | `(ram, 0xdfe4b5, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7e39a0` | **INDIRECT** | `(ram, 0xdfe4b6, 1)` | `(ram, 0xdfe4b6, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7e39a0` | **INDIRECT** | `(ram, 0xdfe4b7, 1)` | `(ram, 0xdfe4b7, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7e39ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 146 | `0x7e39ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff78, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 147 | `0x7e39b4` | **CALL** | `` | `(ram, 0x324900, 8), (register, 0x40a8, 8)` | Direct function call |
| 148 | `0x7e39b4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7e39b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5000, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7e39b4` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7e39b4` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7e39b4` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7e39b4` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7e39b4` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7e39b4` | **INDIRECT** | `(ram, 0xdfe4b4, 1)` | `(ram, 0xdfe4b4, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7e39b4` | **INDIRECT** | `(ram, 0xdfe4b5, 1)` | `(ram, 0xdfe4b5, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7e39b4` | **INDIRECT** | `(ram, 0xdfe4b6, 1)` | `(ram, 0xdfe4b6, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7e39b4` | **INDIRECT** | `(ram, 0xdfe4b7, 1)` | `(ram, 0xdfe4b7, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7e39c4` | **CALL** | `` | `(ram, 0x322850, 8), (register, 0x40a8, 8), (register, 0x8, 8), (const...` | Direct function call |
| 160 | `0x7e39c4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7e39c4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7e39c4` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7e39c4` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7e39c4` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7e39c4` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7e39c4` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7e39c4` | **INDIRECT** | `(ram, 0xdfe4b4, 1)` | `(ram, 0xdfe4b4, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7e39c4` | **INDIRECT** | `(ram, 0xdfe4b5, 1)` | `(ram, 0xdfe4b5, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7e39c4` | **INDIRECT** | `(ram, 0xdfe4b6, 1)` | `(ram, 0xdfe4b6, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7e39c4` | **INDIRECT** | `(ram, 0xdfe4b7, 1)` | `(ram, 0xdfe4b7, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7e39c8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 172 | `0x7e39c8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 173 | `0x7e39c8` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(const, 0x0, 8), (const, 0xdfe428, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7e39c8` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(const, 0x0, 8), (const, 0xdfe428, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7e39c8` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(unique, 0x100000f6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7e39c8` | **INT_ADD** | `(unique, 0x10000286, 8)` | `(unique, 0x1000027e, 8), (register, 0x40b8, 8)` | Integer addition |
| 177 | `0x7e39c8` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(unique, 0x10000106, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x7e39c8` | **INT_ADD** | `(unique, 0x10000296, 8)` | `(unique, 0x1000028e, 8), (register, 0x40b8, 8)` | Integer addition |
| 179 | `0x7e39c8` | **CAST** | `(unique, 0x1000027e, 8)` | `(unique, 0x100001c6, 8)` | Type cast without changing bit representation |
| 180 | `0x7e39c8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000286, 8)` | Type cast without changing bit representation |
| 181 | `0x7e39c8` | **CAST** | `(unique, 0x1000028e, 8)` | `(unique, 0x100001de, 8)` | Type cast without changing bit representation |
| 182 | `0x7e39c8` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x10000296, 8)` | Type cast without changing bit representation |
| 183 | `0x7e39cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 184 | `0x7e39cc` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(const, 0x0, 8), (const, 0xdfe428, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7e39cc` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(unique, 0x10000116, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7e39cc` | **INT_ADD** | `(unique, 0x100002a6, 8)` | `(unique, 0x1000029e, 8), (register, 0x40b8, 8)` | Integer addition |
| 187 | `0x7e39cc` | **CAST** | `(unique, 0x1000029e, 8)` | `(unique, 0x100001f6, 8)` | Type cast without changing bit representation |
| 188 | `0x7e39cc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002a6, 8)` | Type cast without changing bit representation |
| 189 | `0x7e39dc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x47c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 190 | `0x7e39e0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 191 | `0x7e39e4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 192 | `0x7e39e8` | **COPY** | `(ram, 0xdfe4b7, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 193 | `0x7e39ec` | **CALL** | `` | `(ram, 0x31d940, 8), (unique, 0x10000256, 8), (unique, 0x10000096, 8),...` | Direct function call |
| 194 | `0x7e39ec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7e39ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7e39ec` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7e39ec` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7e39ec` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7e39ec` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7e39ec` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7e39ec` | **INDIRECT** | `(ram, 0xdfe4b4, 1)` | `(unique, 0x74700, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7e39ec` | **INDIRECT** | `(ram, 0xdfe4b5, 1)` | `(unique, 0x74700, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7e39ec` | **INDIRECT** | `(ram, 0xdfe4b6, 1)` | `(unique, 0x74700, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7e39ec` | **INDIRECT** | `(ram, 0xdfe4b7, 1)` | `(ram, 0xdfe4b7, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7e39ec` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(const, 0x0, 8), (const, 0x7e3a58, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x7e39f4` | **CALL** | `` | `(ram, 0x3265c0, 8), (unique, 0x10000256, 8)` | Direct function call |
| 207 | `0x7e39f4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7e39f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7e39f4` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7e39f4` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7e39f4` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7e39f4` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7e39f4` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7e39f4` | **INDIRECT** | `(ram, 0xdfe4b4, 1)` | `(ram, 0xdfe4b4, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7e39f4` | **INDIRECT** | `(ram, 0xdfe4b5, 1)` | `(ram, 0xdfe4b5, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7e39f4` | **INDIRECT** | `(ram, 0xdfe4b6, 1)` | `(ram, 0xdfe4b6, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7e39f4` | **INDIRECT** | `(ram, 0xdfe4b7, 1)` | `(ram, 0xdfe4b7, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7e39f8` | **COPY** | `(unique, 0x10000092, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 219 | `0x7e39fc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1c, 8)` | Integer addition |
| 220 | `0x7e39fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x7e39fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x7e39fc` | **MULTIEQUAL** | `(unique, 0x10000090, 1)` | `(unique, 0x1000008f, 1), (unique, 0x10000092, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x7e39fc` | **MULTIEQUAL** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (ram, 0xdea680, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x7e39fc` | **MULTIEQUAL** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (ram, 0xdea684, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x7e39fc` | **MULTIEQUAL** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (ram, 0xdea688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x7e39fc` | **MULTIEQUAL** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (ram, 0xdfbb50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x7e39fc` | **MULTIEQUAL** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (ram, 0xdfd268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x7e39fc` | **MULTIEQUAL** | `(ram, 0xdfe4b4, 1)` | `(ram, 0xdfe4b4, 1), (ram, 0xdfe4b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x7e39fc` | **MULTIEQUAL** | `(ram, 0xdfe4b5, 1)` | `(ram, 0xdfe4b5, 1), (ram, 0xdfe4b5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x7e39fc` | **MULTIEQUAL** | `(ram, 0xdfe4b6, 1)` | `(ram, 0xdfe4b6, 1), (ram, 0xdfe4b6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x7e39fc` | **MULTIEQUAL** | `(ram, 0xdfe4b7, 1)` | `(ram, 0xdfe4b7, 1), (ram, 0xdfe4b7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x7e3a00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x8c, 8)` | Integer inequality comparison (!=) |
| 233 | `0x7e3a04` | **CBRANCH** | `` | `(ram, 0x7e391c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 234 | `0x7e3a08` | **CBRANCH** | `` | `(ram, 0x7e3a30, 1), (unique, 0x10000090, 1)` | Conditional branch based on boolean condition |
| 235 | `0x7e3a0c` | **INT_ZEXT** | `(unique, 0x100002ae, 8)` | `(ram, 0xdea680, 4)` | Zero-extend integer to a larger bit-width |
| 236 | `0x7e3a0c` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100002ae, 8)` | Type cast without changing bit representation |
| 237 | `0x7e3a14` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x14, 4), (register, 0x4008, 8)` | Direct function call |
| 238 | `0x7e3a14` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7e3a14` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7e3a14` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7e3a14` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7e3a14` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7e3a14` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7e3a14` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7e3a14` | **INDIRECT** | `(ram, 0xdfe4b4, 1)` | `(ram, 0xdfe4b4, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7e3a14` | **INDIRECT** | `(ram, 0xdfe4b5, 1)` | `(ram, 0xdfe4b5, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7e3a14` | **INDIRECT** | `(ram, 0xdfe4b6, 1)` | `(ram, 0xdfe4b6, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7e3a14` | **INDIRECT** | `(ram, 0xdfe4b7, 1)` | `(ram, 0xdfe4b7, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7e3a18` | **INT_SEXT** | `(unique, 0x100002b6, 8)` | `(ram, 0xdea684, 4)` | Sign-extend integer to a larger bit-width |
| 250 | `0x7e3a18` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100002b6, 8)` | Type cast without changing bit representation |
| 251 | `0x7e3a20` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (register, 0x4008, 8)` | Direct function call |
| 252 | `0x7e3a20` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7e3a20` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7e3a20` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7e3a20` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7e3a20` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7e3a20` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7e3a20` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7e3a20` | **INDIRECT** | `(ram, 0xdfe4b4, 1)` | `(ram, 0xdfe4b4, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7e3a20` | **INDIRECT** | `(ram, 0xdfe4b5, 1)` | `(ram, 0xdfe4b5, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7e3a20` | **INDIRECT** | `(ram, 0xdfe4b6, 1)` | `(ram, 0xdfe4b6, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7e3a20` | **INDIRECT** | `(ram, 0xdfe4b7, 1)` | `(ram, 0xdfe4b7, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7e3a24` | **INT_SEXT** | `(unique, 0x100002be, 8)` | `(ram, 0xdea688, 4)` | Sign-extend integer to a larger bit-width |
| 264 | `0x7e3a24` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100002be, 8)` | Type cast without changing bit representation |
| 265 | `0x7e3a2c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (register, 0x4008, 8)` | Direct function call |
| 266 | `0x7e3a2c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7e3a2c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7e3a2c` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7e3a2c` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7e3a2c` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7e3a2c` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7e3a2c` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7e3a2c` | **INDIRECT** | `(ram, 0xdfe4b4, 1)` | `(ram, 0xdfe4b4, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7e3a2c` | **INDIRECT** | `(ram, 0xdfe4b5, 1)` | `(ram, 0xdfe4b5, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7e3a2c` | **INDIRECT** | `(ram, 0xdfe4b6, 1)` | `(ram, 0xdfe4b6, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7e3a2c` | **INDIRECT** | `(ram, 0xdfe4b7, 1)` | `(ram, 0xdfe4b7, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7e3a30` | **MULTIEQUAL** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (ram, 0xdea680, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x7e3a30` | **MULTIEQUAL** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (ram, 0xdea684, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x7e3a30` | **MULTIEQUAL** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (ram, 0xdea688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x7e3a30` | **MULTIEQUAL** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (ram, 0xdfbb50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x7e3a30` | **MULTIEQUAL** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (ram, 0xdfd268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x7e3a30` | **MULTIEQUAL** | `(ram, 0xdfe4b4, 1)` | `(ram, 0xdfe4b4, 1), (ram, 0xdfe4b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x7e3a30` | **MULTIEQUAL** | `(ram, 0xdfe4b5, 1)` | `(ram, 0xdfe4b5, 1), (ram, 0xdfe4b5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x7e3a30` | **MULTIEQUAL** | `(ram, 0xdfe4b6, 1)` | `(ram, 0xdfe4b6, 1), (ram, 0xdfe4b6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x7e3a30` | **MULTIEQUAL** | `(ram, 0xdfe4b7, 1)` | `(ram, 0xdfe4b7, 1), (ram, 0xdfe4b7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x7e3a54` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 287 | `0x7e3a54` | **COPY** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4)` | Direct copy/assignment of a value |
| 288 | `0x7e3a54` | **COPY** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4)` | Direct copy/assignment of a value |
| 289 | `0x7e3a54` | **COPY** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4)` | Direct copy/assignment of a value |
| 290 | `0x7e3a54` | **COPY** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8)` | Direct copy/assignment of a value |
| 291 | `0x7e3a54` | **COPY** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4)` | Direct copy/assignment of a value |
| 292 | `0x7e3a54` | **COPY** | `(ram, 0xdfe4b4, 1)` | `(ram, 0xdfe4b4, 1)` | Direct copy/assignment of a value |
| 293 | `0x7e3a54` | **COPY** | `(ram, 0xdfe4b5, 1)` | `(ram, 0xdfe4b5, 1)` | Direct copy/assignment of a value |
| 294 | `0x7e3a54` | **COPY** | `(ram, 0xdfe4b6, 1)` | `(ram, 0xdfe4b6, 1)` | Direct copy/assignment of a value |
| 295 | `0x7e3a54` | **COPY** | `(ram, 0xdfe4b7, 1)` | `(ram, 0xdfe4b7, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar3 | (register, 0x5000, 4) | ? | — | 189 | 197 | 8 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 244 | 771 | 527 |
| lVar2 | (register, 0x40b8, 8) | ? | — | 244 | 1697 | 1453 |
| lVar2 | (register, 0x40b8, 8) | ? | — | 79 | 771 | 692 |
| frame | (register, 0x40a8, 8) | ? | — | 187 | 208 | 21 |
| clump | (unique, 0x10000256, 8) | ? | — | 236 | 1698 | 1462 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| local_90 | (register, 0x4048, 8) | ? | — | 161 | 1163 | 1002 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1174 | 1174 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1157 | 1174 | 17 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1157 | 1158 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1158 | 1159 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1159 | 1160 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1160 | 1161 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1161 | 1162 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1162 | 1162 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1163 | 1164 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1164 | 1165 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1165 | 1166 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1166 | 1167 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1167 | 1173 | 6 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1168 | 1174 | 6 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1168 | 1169 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1169 | 1170 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1170 | 1170 | 0 |
| bVar1 | (unique, 0x1000008f, 1) | ? | — | 1464 | 1469 | 5 |
| bVar1 | (unique, 0x10000090, 1) | ? | — | 264 | 1465 | 1201 |
| bVar1 | (unique, 0x10000092, 1) | ? | — | 1465 | 1467 | 2 |
| bVar1 | (unique, 0x10000093, 1) | ? | — | 1464 | 1468 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | C3dMarkers * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x40b8, 8) | 0x7e391c | PTRADD@0x7e391c, INT_ADD@0x7e3978, INT_ADD@0x7e397c, INT_ADD@0x7e39c8, INT_ADD@0x7e39c8... |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x7e391c | INDIRECT@0x7e3930, MULTIEQUAL@0x7e39fc |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x7e39fc | MULTIEQUAL@0x7e391c, INDIRECT@0x7e3a14 |
| bVar1 | (unique, 0x1000008f, 1) | 0x7e391c | BOOL_NEGATE@0x7e3924, MULTIEQUAL@0x7e39fc |
| bVar1 | (unique, 0x10000090, 1) | 0x7e39fc | MULTIEQUAL@0x7e391c, CBRANCH@0x7e3a08 |

### SSA Def-Use Graph

Nodes: 29 | Edges: 66

## Decompiler AST

Nodes: 602 | Edges: 601

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e38ac | — |
| block_1 | BlockNode | B1 | 0x7e391c | — |
| block_2 | BlockNode | B2 | 0x7e3924 | — |
| block_3 | BlockNode | B3 | 0x7e3928 | — |
| block_4 | BlockNode | B4 | 0x7e3970 | — |
| block_5 | BlockNode | B5 | 0x7e39fc | — |
| block_6 | BlockNode | B6 | 0x7e3a08 | — |
| block_7 | BlockNode | B7 | 0x7e3a0c | — |
| block_8 | BlockNode | B8 | 0x7e3a30 | — |
| stmt_0 | StmtNode | assignment | 0x7e38ac | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e390c | 1 |
| expr_3 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e3910 | 2 |
| expr_5 | ExprNode | (unique, 0x10000093, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | load | 0x7e391c | 3 |
| expr_7 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e391c | 4 |
| expr_9 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e391c | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_12 | StmtNode | assignment | 0x7e391c | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_14 | StmtNode | assignment | 0x7e391c | 7 |
| expr_15 | ExprNode | (unique, 0x1000008f, 1) (unique, 0x10000093, 1), (unique, 0x10000090, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e391c | 8 |
| expr_17 | ExprNode | (ram, 0xdea680, 4) (ram, 0xdea680, 4), (ram, 0xdea680, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e391c | 9 |
| expr_19 | ExprNode | (ram, 0xdea684, 4) (ram, 0xdea684, 4), (ram, 0xdea684, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7e391c | 10 |
| expr_21 | ExprNode | (ram, 0xdea688, 4) (ram, 0xdea688, 4), (ram, 0xdea688, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7e391c | 11 |
| expr_23 | ExprNode | (ram, 0xdfbb50, 8) (ram, 0xdfbb50, 8), (ram, 0xdfbb50, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7e391c | 12 |
| expr_25 | ExprNode | (ram, 0xdfd268, 4) (ram, 0xdfd268, 4), (ram, 0xdfd268, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7e391c | 13 |
| expr_27 | ExprNode | (ram, 0xdfe4b4, 1) (ram, 0xdfe4b4, 1), (ram, 0xdfe4b4, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7e391c | 14 |
| expr_29 | ExprNode | (ram, 0xdfe4b5, 1) (ram, 0xdfe4b5, 1), (ram, 0xdfe4b5, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7e391c | 15 |
| expr_31 | ExprNode | (ram, 0xdfe4b6, 1) (ram, 0xdfe4b6, 1), (ram, 0xdfe4b6, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7e391c | 16 |
| expr_33 | ExprNode | (ram, 0xdfe4b7, 1) (ram, 0xdfe4b7, 1), (ram, 0xdfe4b7, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7e391c | 17 |
| expr_35 | ExprNode | (unique, 0x100000ce, 8) (const, 0x0, 8), (const, 0xdfe428, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7e391c | 18 |
| expr_37 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x100000ce, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7e391c | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000012e, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_40 | StmtNode | assignment | 0x7e3920 | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x7e3920 | 21 |
| expr_43 | ExprNode | None (ram, 0x7e39fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x7e3924 | 22 |
| expr_45 | ExprNode | None (ram, 0x7e3970, 1), (unique, 0x10000094, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7e3924 | 23 |
| expr_47 | ExprNode | (unique, 0x10000094, 1) (unique, 0x1000008f, 1) | — | — |
| stmt_48 | StmtNode | call | 0x7e3930 | 24 |
| expr_49 | ExprNode | None (ram, 0x3302c0, 8), (const, 0x14, 4), (unique, 0x100000a6, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7e3930 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x70, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7e3930 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x70, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7e3930 | 27 |
| expr_55 | ExprNode | (ram, 0xdea680, 4) (ram, 0xdea680, 4), (const, 0x70, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7e3930 | 28 |
| expr_57 | ExprNode | (ram, 0xdea684, 4) (ram, 0xdea684, 4), (const, 0x70, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7e3930 | 29 |
| expr_59 | ExprNode | (ram, 0xdea688, 4) (ram, 0xdea688, 4), (const, 0x70, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7e3930 | 30 |
| expr_61 | ExprNode | (ram, 0xdfbb50, 8) (ram, 0xdfbb50, 8), (const, 0x70, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7e3930 | 31 |
| expr_63 | ExprNode | (ram, 0xdfd268, 4) (ram, 0xdfd268, 4), (const, 0x70, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7e3930 | 32 |
| expr_65 | ExprNode | (ram, 0xdfe4b4, 1) (ram, 0xdfe4b4, 1), (const, 0x70, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7e3930 | 33 |
| expr_67 | ExprNode | (ram, 0xdfe4b5, 1) (ram, 0xdfe4b5, 1), (const, 0x70, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7e3930 | 34 |
| expr_69 | ExprNode | (ram, 0xdfe4b6, 1) (ram, 0xdfe4b6, 1), (const, 0x70, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7e3930 | 35 |
| expr_71 | ExprNode | (ram, 0xdfe4b7, 1) (ram, 0xdfe4b7, 1), (const, 0x70, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7e3930 | 36 |
| expr_73 | ExprNode | (unique, 0x1000009e, 8) (const, 0x0, 8), (const, 0xdea540, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7e3930 | 37 |
| expr_75 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x1000009e, 8), (const, 0x140, 8) | — | — |
| stmt_76 | StmtNode | call | 0x7e393c | 38 |
| expr_77 | ExprNode | None (ram, 0x3302c0, 8), (const, 0x6, 4), (unique, 0x100000b6, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7e393c | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x7c, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7e393c | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x7c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7e393c | 41 |
| expr_83 | ExprNode | (ram, 0xdea680, 4) (ram, 0xdea680, 4), (const, 0x7c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7e393c | 42 |
| expr_85 | ExprNode | (ram, 0xdea684, 4) (ram, 0xdea684, 4), (const, 0x7c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7e393c | 43 |
| expr_87 | ExprNode | (ram, 0xdea688, 4) (ram, 0xdea688, 4), (const, 0x7c, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7e393c | 44 |
| expr_89 | ExprNode | (ram, 0xdfbb50, 8) (ram, 0xdfbb50, 8), (const, 0x7c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7e393c | 45 |
| expr_91 | ExprNode | (ram, 0xdfd268, 4) (ram, 0xdfd268, 4), (const, 0x7c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7e393c | 46 |
| expr_93 | ExprNode | (ram, 0xdfe4b4, 1) (ram, 0xdfe4b4, 1), (const, 0x7c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7e393c | 47 |
| expr_95 | ExprNode | (ram, 0xdfe4b5, 1) (ram, 0xdfe4b5, 1), (const, 0x7c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7e393c | 48 |
| expr_97 | ExprNode | (ram, 0xdfe4b6, 1) (ram, 0xdfe4b6, 1), (const, 0x7c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7e393c | 49 |
| expr_99 | ExprNode | (ram, 0xdfe4b7, 1) (ram, 0xdfe4b7, 1), (const, 0x7c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7e393c | 50 |
| expr_101 | ExprNode | (unique, 0x100000ae, 8) (const, 0x0, 8), (const, 0xdea540, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7e393c | 51 |
| expr_103 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x100000ae, 8), (const, 0x144, 8) | — | — |
| stmt_104 | StmtNode | call | 0x7e3948 | 52 |
| expr_105 | ExprNode | None (ram, 0x3302c0, 8), (const, 0x8, 4), (unique, 0x100000c6, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7e3948 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x86, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7e3948 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x86, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7e3948 | 55 |
| expr_111 | ExprNode | (ram, 0xdea680, 4) (ram, 0xdea680, 4), (const, 0x86, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7e3948 | 56 |
| expr_113 | ExprNode | (ram, 0xdea684, 4) (ram, 0xdea684, 4), (const, 0x86, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7e3948 | 57 |
| expr_115 | ExprNode | (ram, 0xdea688, 4) (ram, 0xdea688, 4), (const, 0x86, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7e3948 | 58 |
| expr_117 | ExprNode | (ram, 0xdfbb50, 8) (ram, 0xdfbb50, 8), (const, 0x86, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7e3948 | 59 |
| expr_119 | ExprNode | (ram, 0xdfd268, 4) (ram, 0xdfd268, 4), (const, 0x86, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7e3948 | 60 |
| expr_121 | ExprNode | (ram, 0xdfe4b4, 1) (ram, 0xdfe4b4, 1), (const, 0x86, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7e3948 | 61 |
| expr_123 | ExprNode | (ram, 0xdfe4b5, 1) (ram, 0xdfe4b5, 1), (const, 0x86, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7e3948 | 62 |
| expr_125 | ExprNode | (ram, 0xdfe4b6, 1) (ram, 0xdfe4b6, 1), (const, 0x86, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7e3948 | 63 |
| expr_127 | ExprNode | (ram, 0xdfe4b7, 1) (ram, 0xdfe4b7, 1), (const, 0x86, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7e3948 | 64 |
| expr_129 | ExprNode | (unique, 0x100000be, 8) (const, 0x0, 8), (const, 0xdea540, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7e3948 | 65 |
| expr_131 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x100000be, 8), (const, 0x148, 8) | — | — |
| stmt_132 | StmtNode | call | 0x7e3954 | 66 |
| expr_133 | ExprNode | None (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7e3954 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x8a, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7e3954 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x8a, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7e3954 | 69 |
| expr_139 | ExprNode | (ram, 0xdea680, 4) (ram, 0xdea680, 4), (const, 0x8a, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7e3954 | 70 |
| expr_141 | ExprNode | (ram, 0xdea684, 4) (ram, 0xdea684, 4), (const, 0x8a, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7e3954 | 71 |
| expr_143 | ExprNode | (ram, 0xdea688, 4) (ram, 0xdea688, 4), (const, 0x8a, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7e3954 | 72 |
| expr_145 | ExprNode | (ram, 0xdfbb50, 8) (ram, 0xdfbb50, 8), (const, 0x8a, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7e3954 | 73 |
| expr_147 | ExprNode | (ram, 0xdfd268, 4) (ram, 0xdfd268, 4), (const, 0x8a, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7e3954 | 74 |
| expr_149 | ExprNode | (ram, 0xdfe4b4, 1) (ram, 0xdfe4b4, 1), (const, 0x8a, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7e3954 | 75 |
| expr_151 | ExprNode | (ram, 0xdfe4b5, 1) (ram, 0xdfe4b5, 1), (const, 0x8a, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7e3954 | 76 |
| expr_153 | ExprNode | (ram, 0xdfe4b6, 1) (ram, 0xdfe4b6, 1), (const, 0x8a, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7e3954 | 77 |
| expr_155 | ExprNode | (ram, 0xdfe4b7, 1) (ram, 0xdfe4b7, 1), (const, 0x8a, 4) | — | — |
| stmt_156 | StmtNode | call | 0x7e3960 | 78 |
| expr_157 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7e3960 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x90, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7e3960 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x90, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7e3960 | 81 |
| expr_163 | ExprNode | (ram, 0xdea680, 4) (ram, 0xdea680, 4), (const, 0x90, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7e3960 | 82 |
| expr_165 | ExprNode | (ram, 0xdea684, 4) (ram, 0xdea684, 4), (const, 0x90, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7e3960 | 83 |
| expr_167 | ExprNode | (ram, 0xdea688, 4) (ram, 0xdea688, 4), (const, 0x90, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7e3960 | 84 |
| expr_169 | ExprNode | (ram, 0xdfbb50, 8) (ram, 0xdfbb50, 8), (const, 0x90, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7e3960 | 85 |
| expr_171 | ExprNode | (ram, 0xdfd268, 4) (ram, 0xdfd268, 4), (const, 0x90, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7e3960 | 86 |
| expr_173 | ExprNode | (ram, 0xdfe4b4, 1) (ram, 0xdfe4b4, 1), (const, 0x90, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7e3960 | 87 |
| expr_175 | ExprNode | (ram, 0xdfe4b5, 1) (ram, 0xdfe4b5, 1), (const, 0x90, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7e3960 | 88 |
| expr_177 | ExprNode | (ram, 0xdfe4b6, 1) (ram, 0xdfe4b6, 1), (const, 0x90, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7e3960 | 89 |
| expr_179 | ExprNode | (ram, 0xdfe4b7, 1) (ram, 0xdfe4b7, 1), (const, 0x90, 4) | — | — |
| stmt_180 | StmtNode | call | 0x7e396c | 90 |
| expr_181 | ExprNode | None (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7e396c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x94, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7e396c | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x94, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7e396c | 93 |
| expr_187 | ExprNode | (ram, 0xdea680, 4) (ram, 0xdea680, 4), (const, 0x94, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7e396c | 94 |
| expr_189 | ExprNode | (ram, 0xdea684, 4) (ram, 0xdea684, 4), (const, 0x94, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7e396c | 95 |
| expr_191 | ExprNode | (ram, 0xdea688, 4) (ram, 0xdea688, 4), (const, 0x94, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7e396c | 96 |
| expr_193 | ExprNode | (ram, 0xdfbb50, 8) (ram, 0xdfbb50, 8), (const, 0x94, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7e396c | 97 |
| expr_195 | ExprNode | (ram, 0xdfd268, 4) (ram, 0xdfd268, 4), (const, 0x94, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7e396c | 98 |
| expr_197 | ExprNode | (ram, 0xdfe4b4, 1) (ram, 0xdfe4b4, 1), (const, 0x94, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7e396c | 99 |
| expr_199 | ExprNode | (ram, 0xdfe4b5, 1) (ram, 0xdfe4b5, 1), (const, 0x94, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7e396c | 100 |
| expr_201 | ExprNode | (ram, 0xdfe4b6, 1) (ram, 0xdfe4b6, 1), (const, 0x94, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7e396c | 101 |
| expr_203 | ExprNode | (ram, 0xdfe4b7, 1) (ram, 0xdfe4b7, 1), (const, 0x94, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7e3970 | 102 |
| expr_205 | ExprNode | (ram, 0xdea680, 4) (ram, 0xdea680, 4), (ram, 0xdea680, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7e3970 | 103 |
| expr_207 | ExprNode | (ram, 0xdea684, 4) (ram, 0xdea684, 4), (ram, 0xdea684, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7e3970 | 104 |
| expr_209 | ExprNode | (ram, 0xdea688, 4) (ram, 0xdea688, 4), (ram, 0xdea688, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7e3970 | 105 |
| expr_211 | ExprNode | (ram, 0xdfbb50, 8) (ram, 0xdfbb50, 8), (ram, 0xdfbb50, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7e3970 | 106 |
| expr_213 | ExprNode | (ram, 0xdfd268, 4) (ram, 0xdfd268, 4), (ram, 0xdfd268, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7e3970 | 107 |
| expr_215 | ExprNode | (ram, 0xdfe4b4, 1) (ram, 0xdfe4b4, 1), (ram, 0xdfe4b4, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x7e3970 | 108 |
| expr_217 | ExprNode | (ram, 0xdfe4b5, 1) (ram, 0xdfe4b5, 1), (ram, 0xdfe4b5, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x7e3970 | 109 |
| expr_219 | ExprNode | (ram, 0xdfe4b6, 1) (ram, 0xdfe4b6, 1), (ram, 0xdfe4b6, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x7e3970 | 110 |
| expr_221 | ExprNode | (ram, 0xdfe4b7, 1) (ram, 0xdfe4b7, 1), (ram, 0xdfe4b7, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x7e3970 | 111 |
| expr_223 | ExprNode | (unique, 0x10000256, 8) (ram, 0xdfbb50, 8) | — | — |
| stmt_224 | StmtNode | load | 0x7e3978 | 112 |
| expr_225 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7e3978 | 113 |
| expr_227 | ExprNode | (unique, 0x100000e6, 8) (const, 0x0, 8), (const, 0xdfe428, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7e3978 | 114 |
| expr_229 | ExprNode | (unique, 0x10000196, 8) (unique, 0x100000e6, 8), (const, 0x4, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7e3978 | 115 |
| expr_231 | ExprNode | (unique, 0x10000206, 8) (unique, 0x10000196, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7e3978 | 116 |
| expr_233 | ExprNode | (unique, 0x10000236, 8) (unique, 0x10000206, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7e3978 | 117 |
| expr_235 | ExprNode | (unique, 0x10000266, 8) (unique, 0x1000025e, 8), (register, 0x40b8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7e3978 | 118 |
| expr_237 | ExprNode | (unique, 0x1000025e, 8) (unique, 0x10000236, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7e3978 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000266, 8) | — | — |
| stmt_240 | StmtNode | load | 0x7e397c | 120 |
| expr_241 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7e397c | 121 |
| expr_243 | ExprNode | (unique, 0x100000d6, 8) (const, 0x0, 8), (const, 0xdfe428, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7e397c | 122 |
| expr_245 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x100000d6, 8), (const, 0x4, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7e397c | 123 |
| expr_247 | ExprNode | (unique, 0x10000216, 8) (unique, 0x100001ae, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7e397c | 124 |
| expr_249 | ExprNode | (unique, 0x10000246, 8) (unique, 0x10000216, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7e397c | 125 |
| expr_251 | ExprNode | (unique, 0x10000276, 8) (unique, 0x1000026e, 8), (register, 0x40b8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7e397c | 126 |
| expr_253 | ExprNode | (unique, 0x1000026e, 8) (unique, 0x10000246, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7e397c | 127 |
| expr_255 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000276, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7e3994 | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (ram, 0xdfd268, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7e3998 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43340000, 4) | — | — |
| stmt_260 | StmtNode | load | 0x7e399c | 130 |
| expr_261 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7e399c | 131 |
| expr_263 | ExprNode | (unique, 0x10000166, 8) (ram, 0xdfbb50, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7e399c | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000166, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | call | 0x7e39a0 | 133 |
| expr_267 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7e39a0 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff70, 8) (register, 0x4048, 8), (const, 0xbd, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7e39a0 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x48f00, 4), (const, 0xbd, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7e39a0 | 136 |
| expr_273 | ExprNode | (ram, 0xdea680, 4) (ram, 0xdea680, 4), (const, 0xbd, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7e39a0 | 137 |
| expr_275 | ExprNode | (ram, 0xdea684, 4) (ram, 0xdea684, 4), (const, 0xbd, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7e39a0 | 138 |
| expr_277 | ExprNode | (ram, 0xdea688, 4) (ram, 0xdea688, 4), (const, 0xbd, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7e39a0 | 139 |
| expr_279 | ExprNode | (ram, 0xdfbb50, 8) (ram, 0xdfbb50, 8), (const, 0xbd, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7e39a0 | 140 |
| expr_281 | ExprNode | (ram, 0xdfd268, 4) (ram, 0xdfd268, 4), (const, 0xbd, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7e39a0 | 141 |
| expr_283 | ExprNode | (ram, 0xdfe4b4, 1) (ram, 0xdfe4b4, 1), (const, 0xbd, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7e39a0 | 142 |
| expr_285 | ExprNode | (ram, 0xdfe4b5, 1) (ram, 0xdfe4b5, 1), (const, 0xbd, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7e39a0 | 143 |
| expr_287 | ExprNode | (ram, 0xdfe4b6, 1) (ram, 0xdfe4b6, 1), (const, 0xbd, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7e39a0 | 144 |
| expr_289 | ExprNode | (ram, 0xdfe4b7, 1) (ram, 0xdfe4b7, 1), (const, 0xbd, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7e39ac | 145 |
| expr_291 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3e800000, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7e39ac | 146 |
| expr_293 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff78, 4), (unique, 0x176400, 4) | — | — |
| stmt_294 | StmtNode | call | 0x7e39b4 | 147 |
| expr_295 | ExprNode | None (ram, 0x324900, 8), (register, 0x40a8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7e39b4 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xca, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7e39b4 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff78, 4) (register, 0x5000, 4), (const, 0xca, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7e39b4 | 150 |
| expr_301 | ExprNode | (ram, 0xdea680, 4) (ram, 0xdea680, 4), (const, 0xca, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7e39b4 | 151 |
| expr_303 | ExprNode | (ram, 0xdea684, 4) (ram, 0xdea684, 4), (const, 0xca, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7e39b4 | 152 |
| expr_305 | ExprNode | (ram, 0xdea688, 4) (ram, 0xdea688, 4), (const, 0xca, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7e39b4 | 153 |
| expr_307 | ExprNode | (ram, 0xdfbb50, 8) (ram, 0xdfbb50, 8), (const, 0xca, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7e39b4 | 154 |
| expr_309 | ExprNode | (ram, 0xdfd268, 4) (ram, 0xdfd268, 4), (const, 0xca, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7e39b4 | 155 |
| expr_311 | ExprNode | (ram, 0xdfe4b4, 1) (ram, 0xdfe4b4, 1), (const, 0xca, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7e39b4 | 156 |
| expr_313 | ExprNode | (ram, 0xdfe4b5, 1) (ram, 0xdfe4b5, 1), (const, 0xca, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7e39b4 | 157 |
| expr_315 | ExprNode | (ram, 0xdfe4b6, 1) (ram, 0xdfe4b6, 1), (const, 0xca, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7e39b4 | 158 |
| expr_317 | ExprNode | (ram, 0xdfe4b7, 1) (ram, 0xdfe4b7, 1), (const, 0xca, 4) | — | — |
| stmt_318 | StmtNode | call | 0x7e39c4 | 159 |
| expr_319 | ExprNode | None (ram, 0x322850, 8), (register, 0x40a8, 8), (register, 0x8, 8), (const, 0... | — | — |
| stmt_320 | StmtNode | assignment | 0x7e39c4 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xd0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7e39c4 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xd0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7e39c4 | 162 |
| expr_325 | ExprNode | (ram, 0xdea680, 4) (ram, 0xdea680, 4), (const, 0xd0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7e39c4 | 163 |
| expr_327 | ExprNode | (ram, 0xdea684, 4) (ram, 0xdea684, 4), (const, 0xd0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7e39c4 | 164 |
| expr_329 | ExprNode | (ram, 0xdea688, 4) (ram, 0xdea688, 4), (const, 0xd0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7e39c4 | 165 |
| expr_331 | ExprNode | (ram, 0xdfbb50, 8) (ram, 0xdfbb50, 8), (const, 0xd0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7e39c4 | 166 |
| expr_333 | ExprNode | (ram, 0xdfd268, 4) (ram, 0xdfd268, 4), (const, 0xd0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7e39c4 | 167 |
| expr_335 | ExprNode | (ram, 0xdfe4b4, 1) (ram, 0xdfe4b4, 1), (const, 0xd0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7e39c4 | 168 |
| expr_337 | ExprNode | (ram, 0xdfe4b5, 1) (ram, 0xdfe4b5, 1), (const, 0xd0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7e39c4 | 169 |
| expr_339 | ExprNode | (ram, 0xdfe4b6, 1) (ram, 0xdfe4b6, 1), (const, 0xd0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7e39c4 | 170 |
| expr_341 | ExprNode | (ram, 0xdfe4b7, 1) (ram, 0xdfe4b7, 1), (const, 0xd0, 4) | — | — |
| stmt_342 | StmtNode | load | 0x7e39c8 | 171 |
| expr_343 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_344 | StmtNode | load | 0x7e39c8 | 172 |
| expr_345 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7e39c8 | 173 |
| expr_347 | ExprNode | (unique, 0x100000f6, 8) (const, 0x0, 8), (const, 0xdfe428, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7e39c8 | 174 |
| expr_349 | ExprNode | (unique, 0x10000106, 8) (const, 0x0, 8), (const, 0xdfe428, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7e39c8 | 175 |
| expr_351 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x100000f6, 8), (const, 0x10, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7e39c8 | 176 |
| expr_353 | ExprNode | (unique, 0x10000286, 8) (unique, 0x1000027e, 8), (register, 0x40b8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7e39c8 | 177 |
| expr_355 | ExprNode | (unique, 0x100001de, 8) (unique, 0x10000106, 8), (const, 0x14, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7e39c8 | 178 |
| expr_357 | ExprNode | (unique, 0x10000296, 8) (unique, 0x1000028e, 8), (register, 0x40b8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7e39c8 | 179 |
| expr_359 | ExprNode | (unique, 0x1000027e, 8) (unique, 0x100001c6, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7e39c8 | 180 |
| expr_361 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000286, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7e39c8 | 181 |
| expr_363 | ExprNode | (unique, 0x1000028e, 8) (unique, 0x100001de, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7e39c8 | 182 |
| expr_365 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000296, 8) | — | — |
| stmt_366 | StmtNode | load | 0x7e39cc | 183 |
| expr_367 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7e39cc | 184 |
| expr_369 | ExprNode | (unique, 0x10000116, 8) (const, 0x0, 8), (const, 0xdfe428, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7e39cc | 185 |
| expr_371 | ExprNode | (unique, 0x100001f6, 8) (unique, 0x10000116, 8), (const, 0x18, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7e39cc | 186 |
| expr_373 | ExprNode | (unique, 0x100002a6, 8) (unique, 0x1000029e, 8), (register, 0x40b8, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7e39cc | 187 |
| expr_375 | ExprNode | (unique, 0x1000029e, 8) (unique, 0x100001f6, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7e39cc | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002a6, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7e39dc | 189 |
| expr_379 | ExprNode | (unique, 0x74700, 1) (unique, 0x47c00, 4), (const, 0x0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7e39e0 | 190 |
| expr_381 | ExprNode | (unique, 0x74700, 1) (unique, 0x48000, 4), (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7e39e4 | 191 |
| expr_383 | ExprNode | (unique, 0x74700, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7e39e8 | 192 |
| expr_385 | ExprNode | (ram, 0xdfe4b7, 1) (const, 0xff, 1) | — | — |
| stmt_386 | StmtNode | call | 0x7e39ec | 193 |
| expr_387 | ExprNode | None (ram, 0x31d940, 8), (unique, 0x10000256, 8), (unique, 0x10000096, 8), (c... | — | — |
| stmt_388 | StmtNode | assignment | 0x7e39ec | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xec, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7e39ec | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xec, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7e39ec | 196 |
| expr_393 | ExprNode | (ram, 0xdea680, 4) (ram, 0xdea680, 4), (const, 0xec, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7e39ec | 197 |
| expr_395 | ExprNode | (ram, 0xdea684, 4) (ram, 0xdea684, 4), (const, 0xec, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7e39ec | 198 |
| expr_397 | ExprNode | (ram, 0xdea688, 4) (ram, 0xdea688, 4), (const, 0xec, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7e39ec | 199 |
| expr_399 | ExprNode | (ram, 0xdfbb50, 8) (ram, 0xdfbb50, 8), (const, 0xec, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7e39ec | 200 |
| expr_401 | ExprNode | (ram, 0xdfd268, 4) (ram, 0xdfd268, 4), (const, 0xec, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7e39ec | 201 |
| expr_403 | ExprNode | (ram, 0xdfe4b4, 1) (unique, 0x74700, 1), (const, 0xec, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7e39ec | 202 |
| expr_405 | ExprNode | (ram, 0xdfe4b5, 1) (unique, 0x74700, 1), (const, 0xec, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7e39ec | 203 |
| expr_407 | ExprNode | (ram, 0xdfe4b6, 1) (unique, 0x74700, 1), (const, 0xec, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7e39ec | 204 |
| expr_409 | ExprNode | (ram, 0xdfe4b7, 1) (ram, 0xdfe4b7, 1), (const, 0xec, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7e39ec | 205 |
| expr_411 | ExprNode | (unique, 0x10000096, 8) (const, 0x0, 8), (const, 0x7e3a58, 8) | — | — |
| stmt_412 | StmtNode | call | 0x7e39f4 | 206 |
| expr_413 | ExprNode | None (ram, 0x3265c0, 8), (unique, 0x10000256, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7e39f4 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xef, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7e39f4 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xef, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7e39f4 | 209 |
| expr_419 | ExprNode | (ram, 0xdea680, 4) (ram, 0xdea680, 4), (const, 0xef, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7e39f4 | 210 |
| expr_421 | ExprNode | (ram, 0xdea684, 4) (ram, 0xdea684, 4), (const, 0xef, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7e39f4 | 211 |
| expr_423 | ExprNode | (ram, 0xdea688, 4) (ram, 0xdea688, 4), (const, 0xef, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7e39f4 | 212 |
| expr_425 | ExprNode | (ram, 0xdfbb50, 8) (ram, 0xdfbb50, 8), (const, 0xef, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7e39f4 | 213 |
| expr_427 | ExprNode | (ram, 0xdfd268, 4) (ram, 0xdfd268, 4), (const, 0xef, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7e39f4 | 214 |
| expr_429 | ExprNode | (ram, 0xdfe4b4, 1) (ram, 0xdfe4b4, 1), (const, 0xef, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7e39f4 | 215 |
| expr_431 | ExprNode | (ram, 0xdfe4b5, 1) (ram, 0xdfe4b5, 1), (const, 0xef, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7e39f4 | 216 |
| expr_433 | ExprNode | (ram, 0xdfe4b6, 1) (ram, 0xdfe4b6, 1), (const, 0xef, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7e39f4 | 217 |
| expr_435 | ExprNode | (ram, 0xdfe4b7, 1) (ram, 0xdfe4b7, 1), (const, 0xef, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7e39f8 | 218 |
| expr_437 | ExprNode | (unique, 0x10000092, 1) (const, 0x1, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x7e39fc | 219 |
| expr_439 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1c, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7e39fc | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_442 | StmtNode | assignment | 0x7e39fc | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_444 | StmtNode | assignment | 0x7e39fc | 222 |
| expr_445 | ExprNode | (unique, 0x10000090, 1) (unique, 0x1000008f, 1), (unique, 0x10000092, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x7e39fc | 223 |
| expr_447 | ExprNode | (ram, 0xdea680, 4) (ram, 0xdea680, 4), (ram, 0xdea680, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7e39fc | 224 |
| expr_449 | ExprNode | (ram, 0xdea684, 4) (ram, 0xdea684, 4), (ram, 0xdea684, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7e39fc | 225 |
| expr_451 | ExprNode | (ram, 0xdea688, 4) (ram, 0xdea688, 4), (ram, 0xdea688, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7e39fc | 226 |
| expr_453 | ExprNode | (ram, 0xdfbb50, 8) (ram, 0xdfbb50, 8), (ram, 0xdfbb50, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x7e39fc | 227 |
| expr_455 | ExprNode | (ram, 0xdfd268, 4) (ram, 0xdfd268, 4), (ram, 0xdfd268, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7e39fc | 228 |
| expr_457 | ExprNode | (ram, 0xdfe4b4, 1) (ram, 0xdfe4b4, 1), (ram, 0xdfe4b4, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x7e39fc | 229 |
| expr_459 | ExprNode | (ram, 0xdfe4b5, 1) (ram, 0xdfe4b5, 1), (ram, 0xdfe4b5, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x7e39fc | 230 |
| expr_461 | ExprNode | (ram, 0xdfe4b6, 1) (ram, 0xdfe4b6, 1), (ram, 0xdfe4b6, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x7e39fc | 231 |
| expr_463 | ExprNode | (ram, 0xdfe4b7, 1) (ram, 0xdfe4b7, 1), (ram, 0xdfe4b7, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x7e3a00 | 232 |
| expr_465 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x8c, 8) | — | — |
| stmt_466 | StmtNode | branch | 0x7e3a04 | 233 |
| expr_467 | ExprNode | None (ram, 0x7e391c, 1), (register, 0x108, 1) | — | — |
| stmt_468 | StmtNode | branch | 0x7e3a08 | 234 |
| expr_469 | ExprNode | None (ram, 0x7e3a30, 1), (unique, 0x10000090, 1) | — | — |
| stmt_470 | StmtNode | assignment | 0x7e3a0c | 235 |
| expr_471 | ExprNode | (unique, 0x100002ae, 8) (ram, 0xdea680, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7e3a0c | 236 |
| expr_473 | ExprNode | (register, 0x4008, 8) (unique, 0x100002ae, 8) | — | — |
| stmt_474 | StmtNode | call | 0x7e3a14 | 237 |
| expr_475 | ExprNode | None (ram, 0x321f40, 8), (const, 0x14, 4), (register, 0x4008, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x7e3a14 | 238 |
| expr_477 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x10e, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x7e3a14 | 239 |
| expr_479 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x10e, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x7e3a14 | 240 |
| expr_481 | ExprNode | (ram, 0xdea680, 4) (ram, 0xdea680, 4), (const, 0x10e, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x7e3a14 | 241 |
| expr_483 | ExprNode | (ram, 0xdea684, 4) (ram, 0xdea684, 4), (const, 0x10e, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x7e3a14 | 242 |
| expr_485 | ExprNode | (ram, 0xdea688, 4) (ram, 0xdea688, 4), (const, 0x10e, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x7e3a14 | 243 |
| expr_487 | ExprNode | (ram, 0xdfbb50, 8) (ram, 0xdfbb50, 8), (const, 0x10e, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x7e3a14 | 244 |
| expr_489 | ExprNode | (ram, 0xdfd268, 4) (ram, 0xdfd268, 4), (const, 0x10e, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e38ac | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x7e390c | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x7e3910 | (unique, 0x10000093, 1) = copy((const, 0x0, 1)) | (unique, 0x10000093, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x7e391c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x7e391c | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x7e391c | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 6 | 0x7e391c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 7 | 0x7e391c | (unique, 0x1000008f, 1) = phi((unique, 0x10000093, 1), (unique, 0x10000090, 1)) | (unique, 0x1000008f, 1) | (unique, 0x10000093, 1), (unique, 0x10000090, 1) | inferred |
| 8 | 0x7e391c | (ram, 0xdea680, 4) = phi((ram, 0xdea680, 4), (ram, 0xdea680, 4)) | (ram, 0xdea680, 4) | (ram, 0xdea680, 4), (ram, 0xdea680, 4) | inferred |
| 9 | 0x7e391c | (ram, 0xdea684, 4) = phi((ram, 0xdea684, 4), (ram, 0xdea684, 4)) | (ram, 0xdea684, 4) | (ram, 0xdea684, 4), (ram, 0xdea684, 4) | inferred |
| 10 | 0x7e391c | (ram, 0xdea688, 4) = phi((ram, 0xdea688, 4), (ram, 0xdea688, 4)) | (ram, 0xdea688, 4) | (ram, 0xdea688, 4), (ram, 0xdea688, 4) | inferred |
| 11 | 0x7e391c | (ram, 0xdfbb50, 8) = phi((ram, 0xdfbb50, 8), (ram, 0xdfbb50, 8)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (ram, 0xdfbb50, 8) | inferred |
| 12 | 0x7e391c | (ram, 0xdfd268, 4) = phi((ram, 0xdfd268, 4), (ram, 0xdfd268, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (ram, 0xdfd268, 4) | inferred |
| 13 | 0x7e391c | (ram, 0xdfe4b4, 1) = phi((ram, 0xdfe4b4, 1), (ram, 0xdfe4b4, 1)) | (ram, 0xdfe4b4, 1) | (ram, 0xdfe4b4, 1), (ram, 0xdfe4b4, 1) | inferred |
| 14 | 0x7e391c | (ram, 0xdfe4b5, 1) = phi((ram, 0xdfe4b5, 1), (ram, 0xdfe4b5, 1)) | (ram, 0xdfe4b5, 1) | (ram, 0xdfe4b5, 1), (ram, 0xdfe4b5, 1) | inferred |
| 15 | 0x7e391c | (ram, 0xdfe4b6, 1) = phi((ram, 0xdfe4b6, 1), (ram, 0xdfe4b6, 1)) | (ram, 0xdfe4b6, 1) | (ram, 0xdfe4b6, 1), (ram, 0xdfe4b6, 1) | inferred |
| 16 | 0x7e391c | (ram, 0xdfe4b7, 1) = phi((ram, 0xdfe4b7, 1), (ram, 0xdfe4b7, 1)) | (ram, 0xdfe4b7, 1) | (ram, 0xdfe4b7, 1), (ram, 0xdfe4b7, 1) | inferred |
| 17 | 0x7e391c | (unique, 0x100000ce, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe428, 8)) | (unique, 0x100000ce, 8) | (const, 0x0, 8), (const, 0xdfe428, 8) | inferred |
| 18 | 0x7e391c | (unique, 0x1000012e, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (unique, 0x100000ce, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7e391c | (unique, 0xe300, 8) = ptradd((unique, 0x1000012e, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000012e, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 20 | 0x7e3920 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 21 | 0x7e3920 | if ((unique, 0x31500, 1)) goto (ram, 0x7e39fc, 1) |  | (ram, 0x7e39fc, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x7e3924 | if ((unique, 0x10000094, 1)) goto (ram, 0x7e3970, 1) |  | (ram, 0x7e3970, 1), (unique, 0x10000094, 1) | inferred |
| 23 | 0x7e3924 | (unique, 0x10000094, 1) = bool_negate((unique, 0x1000008f, 1)) | (unique, 0x10000094, 1) | (unique, 0x1000008f, 1) | inferred |
| 24 | 0x7e3930 | (ram, 0x3302c0, 8)((const, 0x14, 4), (unique, 0x100000a6, 8)) |  | (ram, 0x3302c0, 8), (const, 0x14, 4), (unique, 0x100000a6, 8) | inferred |
| 25 | 0x7e3930 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x70, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x70, 4) | inferred |
| 26 | 0x7e3930 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x70, 4) | inferred |
| 27 | 0x7e3930 | (ram, 0xdea680, 4) = indirect((ram, 0xdea680, 4), (const, 0x70, 4)) | (ram, 0xdea680, 4) | (ram, 0xdea680, 4), (const, 0x70, 4) | inferred |
| 28 | 0x7e3930 | (ram, 0xdea684, 4) = indirect((ram, 0xdea684, 4), (const, 0x70, 4)) | (ram, 0xdea684, 4) | (ram, 0xdea684, 4), (const, 0x70, 4) | inferred |
| 29 | 0x7e3930 | (ram, 0xdea688, 4) = indirect((ram, 0xdea688, 4), (const, 0x70, 4)) | (ram, 0xdea688, 4) | (ram, 0xdea688, 4), (const, 0x70, 4) | inferred |
| 30 | 0x7e3930 | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0x70, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0x70, 4) | inferred |
| 31 | 0x7e3930 | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0x70, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0x70, 4) | inferred |
| 32 | 0x7e3930 | (ram, 0xdfe4b4, 1) = indirect((ram, 0xdfe4b4, 1), (const, 0x70, 4)) | (ram, 0xdfe4b4, 1) | (ram, 0xdfe4b4, 1), (const, 0x70, 4) | inferred |
| 33 | 0x7e3930 | (ram, 0xdfe4b5, 1) = indirect((ram, 0xdfe4b5, 1), (const, 0x70, 4)) | (ram, 0xdfe4b5, 1) | (ram, 0xdfe4b5, 1), (const, 0x70, 4) | inferred |
| 34 | 0x7e3930 | (ram, 0xdfe4b6, 1) = indirect((ram, 0xdfe4b6, 1), (const, 0x70, 4)) | (ram, 0xdfe4b6, 1) | (ram, 0xdfe4b6, 1), (const, 0x70, 4) | inferred |
| 35 | 0x7e3930 | (ram, 0xdfe4b7, 1) = indirect((ram, 0xdfe4b7, 1), (const, 0x70, 4)) | (ram, 0xdfe4b7, 1) | (ram, 0xdfe4b7, 1), (const, 0x70, 4) | inferred |
| 36 | 0x7e3930 | (unique, 0x1000009e, 8) = ptrsub((const, 0x0, 8), (const, 0xdea540, 8)) | (unique, 0x1000009e, 8) | (const, 0x0, 8), (const, 0xdea540, 8) | inferred |
| 37 | 0x7e3930 | (unique, 0x100000a6, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x140, 8)) | (unique, 0x100000a6, 8) | (unique, 0x1000009e, 8), (const, 0x140, 8) | inferred |
| 38 | 0x7e393c | (ram, 0x3302c0, 8)((const, 0x6, 4), (unique, 0x100000b6, 8)) |  | (ram, 0x3302c0, 8), (const, 0x6, 4), (unique, 0x100000b6, 8) | inferred |
| 39 | 0x7e393c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x7c, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x7c, 4) | inferred |
| 40 | 0x7e393c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x7c, 4) | inferred |
| 41 | 0x7e393c | (ram, 0xdea680, 4) = indirect((ram, 0xdea680, 4), (const, 0x7c, 4)) | (ram, 0xdea680, 4) | (ram, 0xdea680, 4), (const, 0x7c, 4) | inferred |
| 42 | 0x7e393c | (ram, 0xdea684, 4) = indirect((ram, 0xdea684, 4), (const, 0x7c, 4)) | (ram, 0xdea684, 4) | (ram, 0xdea684, 4), (const, 0x7c, 4) | inferred |
| 43 | 0x7e393c | (ram, 0xdea688, 4) = indirect((ram, 0xdea688, 4), (const, 0x7c, 4)) | (ram, 0xdea688, 4) | (ram, 0xdea688, 4), (const, 0x7c, 4) | inferred |
| 44 | 0x7e393c | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0x7c, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0x7c, 4) | inferred |
| 45 | 0x7e393c | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0x7c, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0x7c, 4) | inferred |
| 46 | 0x7e393c | (ram, 0xdfe4b4, 1) = indirect((ram, 0xdfe4b4, 1), (const, 0x7c, 4)) | (ram, 0xdfe4b4, 1) | (ram, 0xdfe4b4, 1), (const, 0x7c, 4) | inferred |
| 47 | 0x7e393c | (ram, 0xdfe4b5, 1) = indirect((ram, 0xdfe4b5, 1), (const, 0x7c, 4)) | (ram, 0xdfe4b5, 1) | (ram, 0xdfe4b5, 1), (const, 0x7c, 4) | inferred |
| 48 | 0x7e393c | (ram, 0xdfe4b6, 1) = indirect((ram, 0xdfe4b6, 1), (const, 0x7c, 4)) | (ram, 0xdfe4b6, 1) | (ram, 0xdfe4b6, 1), (const, 0x7c, 4) | inferred |
| 49 | 0x7e393c | (ram, 0xdfe4b7, 1) = indirect((ram, 0xdfe4b7, 1), (const, 0x7c, 4)) | (ram, 0xdfe4b7, 1) | (ram, 0xdfe4b7, 1), (const, 0x7c, 4) | inferred |
| 50 | 0x7e393c | (unique, 0x100000ae, 8) = ptrsub((const, 0x0, 8), (const, 0xdea540, 8)) | (unique, 0x100000ae, 8) | (const, 0x0, 8), (const, 0xdea540, 8) | inferred |
| 51 | 0x7e393c | (unique, 0x100000b6, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x144, 8)) | (unique, 0x100000b6, 8) | (unique, 0x100000ae, 8), (const, 0x144, 8) | inferred |
| 52 | 0x7e3948 | (ram, 0x3302c0, 8)((const, 0x8, 4), (unique, 0x100000c6, 8)) |  | (ram, 0x3302c0, 8), (const, 0x8, 4), (unique, 0x100000c6, 8) | inferred |
| 53 | 0x7e3948 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x86, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x86, 4) | inferred |
| 54 | 0x7e3948 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x86, 4) | inferred |
| 55 | 0x7e3948 | (ram, 0xdea680, 4) = indirect((ram, 0xdea680, 4), (const, 0x86, 4)) | (ram, 0xdea680, 4) | (ram, 0xdea680, 4), (const, 0x86, 4) | inferred |
| 56 | 0x7e3948 | (ram, 0xdea684, 4) = indirect((ram, 0xdea684, 4), (const, 0x86, 4)) | (ram, 0xdea684, 4) | (ram, 0xdea684, 4), (const, 0x86, 4) | inferred |
| 57 | 0x7e3948 | (ram, 0xdea688, 4) = indirect((ram, 0xdea688, 4), (const, 0x86, 4)) | (ram, 0xdea688, 4) | (ram, 0xdea688, 4), (const, 0x86, 4) | inferred |
| 58 | 0x7e3948 | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0x86, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0x86, 4) | inferred |
| 59 | 0x7e3948 | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0x86, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0x86, 4) | inferred |
| 60 | 0x7e3948 | (ram, 0xdfe4b4, 1) = indirect((ram, 0xdfe4b4, 1), (const, 0x86, 4)) | (ram, 0xdfe4b4, 1) | (ram, 0xdfe4b4, 1), (const, 0x86, 4) | inferred |
| 61 | 0x7e3948 | (ram, 0xdfe4b5, 1) = indirect((ram, 0xdfe4b5, 1), (const, 0x86, 4)) | (ram, 0xdfe4b5, 1) | (ram, 0xdfe4b5, 1), (const, 0x86, 4) | inferred |
| 62 | 0x7e3948 | (ram, 0xdfe4b6, 1) = indirect((ram, 0xdfe4b6, 1), (const, 0x86, 4)) | (ram, 0xdfe4b6, 1) | (ram, 0xdfe4b6, 1), (const, 0x86, 4) | inferred |
| 63 | 0x7e3948 | (ram, 0xdfe4b7, 1) = indirect((ram, 0xdfe4b7, 1), (const, 0x86, 4)) | (ram, 0xdfe4b7, 1) | (ram, 0xdfe4b7, 1), (const, 0x86, 4) | inferred |
| 64 | 0x7e3948 | (unique, 0x100000be, 8) = ptrsub((const, 0x0, 8), (const, 0xdea540, 8)) | (unique, 0x100000be, 8) | (const, 0x0, 8), (const, 0xdea540, 8) | inferred |
| 65 | 0x7e3948 | (unique, 0x100000c6, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x148, 8)) | (unique, 0x100000c6, 8) | (unique, 0x100000be, 8), (const, 0x148, 8) | inferred |
| 66 | 0x7e3954 | (ram, 0x321f40, 8)((const, 0x14, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8) | inferred |
| 67 | 0x7e3954 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x8a, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x8a, 4) | inferred |
| 68 | 0x7e3954 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x8a, 4) | inferred |
| 69 | 0x7e3954 | (ram, 0xdea680, 4) = indirect((ram, 0xdea680, 4), (const, 0x8a, 4)) | (ram, 0xdea680, 4) | (ram, 0xdea680, 4), (const, 0x8a, 4) | inferred |
| 70 | 0x7e3954 | (ram, 0xdea684, 4) = indirect((ram, 0xdea684, 4), (const, 0x8a, 4)) | (ram, 0xdea684, 4) | (ram, 0xdea684, 4), (const, 0x8a, 4) | inferred |
| 71 | 0x7e3954 | (ram, 0xdea688, 4) = indirect((ram, 0xdea688, 4), (const, 0x8a, 4)) | (ram, 0xdea688, 4) | (ram, 0xdea688, 4), (const, 0x8a, 4) | inferred |
| 72 | 0x7e3954 | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0x8a, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0x8a, 4) | inferred |
| 73 | 0x7e3954 | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0x8a, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0x8a, 4) | inferred |
| 74 | 0x7e3954 | (ram, 0xdfe4b4, 1) = indirect((ram, 0xdfe4b4, 1), (const, 0x8a, 4)) | (ram, 0xdfe4b4, 1) | (ram, 0xdfe4b4, 1), (const, 0x8a, 4) | inferred |
| 75 | 0x7e3954 | (ram, 0xdfe4b5, 1) = indirect((ram, 0xdfe4b5, 1), (const, 0x8a, 4)) | (ram, 0xdfe4b5, 1) | (ram, 0xdfe4b5, 1), (const, 0x8a, 4) | inferred |
| 76 | 0x7e3954 | (ram, 0xdfe4b6, 1) = indirect((ram, 0xdfe4b6, 1), (const, 0x8a, 4)) | (ram, 0xdfe4b6, 1) | (ram, 0xdfe4b6, 1), (const, 0x8a, 4) | inferred |
| 77 | 0x7e3954 | (ram, 0xdfe4b7, 1) = indirect((ram, 0xdfe4b7, 1), (const, 0x8a, 4)) | (ram, 0xdfe4b7, 1) | (ram, 0xdfe4b7, 1), (const, 0x8a, 4) | inferred |
| 78 | 0x7e3960 | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | inferred |
| 79 | 0x7e3960 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x90, 4) | inferred |
| 80 | 0x7e3960 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x90, 4) | inferred |
| 81 | 0x7e3960 | (ram, 0xdea680, 4) = indirect((ram, 0xdea680, 4), (const, 0x90, 4)) | (ram, 0xdea680, 4) | (ram, 0xdea680, 4), (const, 0x90, 4) | inferred |
| 82 | 0x7e3960 | (ram, 0xdea684, 4) = indirect((ram, 0xdea684, 4), (const, 0x90, 4)) | (ram, 0xdea684, 4) | (ram, 0xdea684, 4), (const, 0x90, 4) | inferred |
| 83 | 0x7e3960 | (ram, 0xdea688, 4) = indirect((ram, 0xdea688, 4), (const, 0x90, 4)) | (ram, 0xdea688, 4) | (ram, 0xdea688, 4), (const, 0x90, 4) | inferred |
| 84 | 0x7e3960 | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0x90, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0x90, 4) | inferred |
| 85 | 0x7e3960 | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0x90, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0x90, 4) | inferred |
| 86 | 0x7e3960 | (ram, 0xdfe4b4, 1) = indirect((ram, 0xdfe4b4, 1), (const, 0x90, 4)) | (ram, 0xdfe4b4, 1) | (ram, 0xdfe4b4, 1), (const, 0x90, 4) | inferred |
| 87 | 0x7e3960 | (ram, 0xdfe4b5, 1) = indirect((ram, 0xdfe4b5, 1), (const, 0x90, 4)) | (ram, 0xdfe4b5, 1) | (ram, 0xdfe4b5, 1), (const, 0x90, 4) | inferred |
| 88 | 0x7e3960 | (ram, 0xdfe4b6, 1) = indirect((ram, 0xdfe4b6, 1), (const, 0x90, 4)) | (ram, 0xdfe4b6, 1) | (ram, 0xdfe4b6, 1), (const, 0x90, 4) | inferred |
| 89 | 0x7e3960 | (ram, 0xdfe4b7, 1) = indirect((ram, 0xdfe4b7, 1), (const, 0x90, 4)) | (ram, 0xdfe4b7, 1) | (ram, 0xdfe4b7, 1), (const, 0x90, 4) | inferred |
| 90 | 0x7e396c | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | inferred |
| 91 | 0x7e396c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x94, 4) | inferred |
| 92 | 0x7e396c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x94, 4) | inferred |
| 93 | 0x7e396c | (ram, 0xdea680, 4) = indirect((ram, 0xdea680, 4), (const, 0x94, 4)) | (ram, 0xdea680, 4) | (ram, 0xdea680, 4), (const, 0x94, 4) | inferred |
| 94 | 0x7e396c | (ram, 0xdea684, 4) = indirect((ram, 0xdea684, 4), (const, 0x94, 4)) | (ram, 0xdea684, 4) | (ram, 0xdea684, 4), (const, 0x94, 4) | inferred |
| 95 | 0x7e396c | (ram, 0xdea688, 4) = indirect((ram, 0xdea688, 4), (const, 0x94, 4)) | (ram, 0xdea688, 4) | (ram, 0xdea688, 4), (const, 0x94, 4) | inferred |
| 96 | 0x7e396c | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0x94, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0x94, 4) | inferred |
| 97 | 0x7e396c | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0x94, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0x94, 4) | inferred |
| 98 | 0x7e396c | (ram, 0xdfe4b4, 1) = indirect((ram, 0xdfe4b4, 1), (const, 0x94, 4)) | (ram, 0xdfe4b4, 1) | (ram, 0xdfe4b4, 1), (const, 0x94, 4) | inferred |
| 99 | 0x7e396c | (ram, 0xdfe4b5, 1) = indirect((ram, 0xdfe4b5, 1), (const, 0x94, 4)) | (ram, 0xdfe4b5, 1) | (ram, 0xdfe4b5, 1), (const, 0x94, 4) | inferred |
| 100 | 0x7e396c | (ram, 0xdfe4b6, 1) = indirect((ram, 0xdfe4b6, 1), (const, 0x94, 4)) | (ram, 0xdfe4b6, 1) | (ram, 0xdfe4b6, 1), (const, 0x94, 4) | inferred |
| 101 | 0x7e396c | (ram, 0xdfe4b7, 1) = indirect((ram, 0xdfe4b7, 1), (const, 0x94, 4)) | (ram, 0xdfe4b7, 1) | (ram, 0xdfe4b7, 1), (const, 0x94, 4) | inferred |
| 102 | 0x7e3970 | (ram, 0xdea680, 4) = phi((ram, 0xdea680, 4), (ram, 0xdea680, 4)) | (ram, 0xdea680, 4) | (ram, 0xdea680, 4), (ram, 0xdea680, 4) | inferred |
| 103 | 0x7e3970 | (ram, 0xdea684, 4) = phi((ram, 0xdea684, 4), (ram, 0xdea684, 4)) | (ram, 0xdea684, 4) | (ram, 0xdea684, 4), (ram, 0xdea684, 4) | inferred |
| 104 | 0x7e3970 | (ram, 0xdea688, 4) = phi((ram, 0xdea688, 4), (ram, 0xdea688, 4)) | (ram, 0xdea688, 4) | (ram, 0xdea688, 4), (ram, 0xdea688, 4) | inferred |
| 105 | 0x7e3970 | (ram, 0xdfbb50, 8) = phi((ram, 0xdfbb50, 8), (ram, 0xdfbb50, 8)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (ram, 0xdfbb50, 8) | inferred |
| 106 | 0x7e3970 | (ram, 0xdfd268, 4) = phi((ram, 0xdfd268, 4), (ram, 0xdfd268, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (ram, 0xdfd268, 4) | inferred |
| 107 | 0x7e3970 | (ram, 0xdfe4b4, 1) = phi((ram, 0xdfe4b4, 1), (ram, 0xdfe4b4, 1)) | (ram, 0xdfe4b4, 1) | (ram, 0xdfe4b4, 1), (ram, 0xdfe4b4, 1) | inferred |
| 108 | 0x7e3970 | (ram, 0xdfe4b5, 1) = phi((ram, 0xdfe4b5, 1), (ram, 0xdfe4b5, 1)) | (ram, 0xdfe4b5, 1) | (ram, 0xdfe4b5, 1), (ram, 0xdfe4b5, 1) | inferred |
| 109 | 0x7e3970 | (ram, 0xdfe4b6, 1) = phi((ram, 0xdfe4b6, 1), (ram, 0xdfe4b6, 1)) | (ram, 0xdfe4b6, 1) | (ram, 0xdfe4b6, 1), (ram, 0xdfe4b6, 1) | inferred |
| 110 | 0x7e3970 | (ram, 0xdfe4b7, 1) = phi((ram, 0xdfe4b7, 1), (ram, 0xdfe4b7, 1)) | (ram, 0xdfe4b7, 1) | (ram, 0xdfe4b7, 1), (ram, 0xdfe4b7, 1) | inferred |
| 111 | 0x7e3970 | (unique, 0x10000256, 8) = copy((ram, 0xdfbb50, 8)) | (unique, 0x10000256, 8) | (ram, 0xdfbb50, 8) | inferred |
| 112 | 0x7e3978 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 113 | 0x7e3978 | (unique, 0x100000e6, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe428, 8)) | (unique, 0x100000e6, 8) | (const, 0x0, 8), (const, 0xdfe428, 8) | inferred |
| 114 | 0x7e3978 | (unique, 0x10000196, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x4, 8)) | (unique, 0x10000196, 8) | (unique, 0x100000e6, 8), (const, 0x4, 8) | inferred |
| 115 | 0x7e3978 | (unique, 0x10000206, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x0, 8)) | (unique, 0x10000206, 8) | (unique, 0x10000196, 8), (const, 0x0, 8) | inferred |
| 116 | 0x7e3978 | (unique, 0x10000236, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x8, 8)) | (unique, 0x10000236, 8) | (unique, 0x10000206, 8), (const, 0x8, 8) | inferred |
| 117 | 0x7e3978 | (unique, 0x10000266, 8) = (unique, 0x1000025e, 8) + (register, 0x40b8, 8) | (unique, 0x10000266, 8) | (unique, 0x1000025e, 8), (register, 0x40b8, 8) | exact |
| 118 | 0x7e3978 | (unique, 0x1000025e, 8) = cast((unique, 0x10000236, 8)) | (unique, 0x1000025e, 8) | (unique, 0x10000236, 8) | inferred |
| 119 | 0x7e3978 | (unique, 0xc000, 8) = cast((unique, 0x10000266, 8)) | (unique, 0xc000, 8) | (unique, 0x10000266, 8) | inferred |
| 120 | 0x7e397c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 121 | 0x7e397c | (unique, 0x100000d6, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe428, 8)) | (unique, 0x100000d6, 8) | (const, 0x0, 8), (const, 0xdfe428, 8) | inferred |
| 122 | 0x7e397c | (unique, 0x100001ae, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x4, 8)) | (unique, 0x100001ae, 8) | (unique, 0x100000d6, 8), (const, 0x4, 8) | inferred |
| 123 | 0x7e397c | (unique, 0x10000216, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (unique, 0x100001ae, 8), (const, 0x0, 8) | inferred |
| 124 | 0x7e397c | (unique, 0x10000246, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x0, 8)) | (unique, 0x10000246, 8) | (unique, 0x10000216, 8), (const, 0x0, 8) | inferred |
| 125 | 0x7e397c | (unique, 0x10000276, 8) = (unique, 0x1000026e, 8) + (register, 0x40b8, 8) | (unique, 0x10000276, 8) | (unique, 0x1000026e, 8), (register, 0x40b8, 8) | exact |
| 126 | 0x7e397c | (unique, 0x1000026e, 8) = cast((unique, 0x10000246, 8)) | (unique, 0x1000026e, 8) | (unique, 0x10000246, 8) | inferred |
| 127 | 0x7e397c | (unique, 0xcb00, 8) = cast((unique, 0x10000276, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000276, 8) | inferred |
| 128 | 0x7e3994 | (register, 0x5000, 4) = float_mult((ram, 0xdfd268, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (ram, 0xdfd268, 4), (const, 0x40490fdb, 4) | inferred |
| 129 | 0x7e3998 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 130 | 0x7e399c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 131 | 0x7e399c | (unique, 0x10000166, 8) = ptrsub((ram, 0xdfbb50, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (ram, 0xdfbb50, 8), (const, 0x0, 8) | inferred |
| 132 | 0x7e399c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000166, 8), (const, 0x8, 8) | inferred |
| 133 | 0x7e39a0 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 134 | 0x7e39a0 | (stack, 0xffffffffffffff70, 8) = indirect((register, 0x4048, 8), (const, 0xbd, 4)) | (stack, 0xffffffffffffff70, 8) | (register, 0x4048, 8), (const, 0xbd, 4) | inferred |
| 135 | 0x7e39a0 | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x48f00, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x48f00, 4), (const, 0xbd, 4) | inferred |
| 136 | 0x7e39a0 | (ram, 0xdea680, 4) = indirect((ram, 0xdea680, 4), (const, 0xbd, 4)) | (ram, 0xdea680, 4) | (ram, 0xdea680, 4), (const, 0xbd, 4) | inferred |
| 137 | 0x7e39a0 | (ram, 0xdea684, 4) = indirect((ram, 0xdea684, 4), (const, 0xbd, 4)) | (ram, 0xdea684, 4) | (ram, 0xdea684, 4), (const, 0xbd, 4) | inferred |
| 138 | 0x7e39a0 | (ram, 0xdea688, 4) = indirect((ram, 0xdea688, 4), (const, 0xbd, 4)) | (ram, 0xdea688, 4) | (ram, 0xdea688, 4), (const, 0xbd, 4) | inferred |
| 139 | 0x7e39a0 | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0xbd, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0xbd, 4) | inferred |
| 140 | 0x7e39a0 | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0xbd, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0xbd, 4) | inferred |
| 141 | 0x7e39a0 | (ram, 0xdfe4b4, 1) = indirect((ram, 0xdfe4b4, 1), (const, 0xbd, 4)) | (ram, 0xdfe4b4, 1) | (ram, 0xdfe4b4, 1), (const, 0xbd, 4) | inferred |
| 142 | 0x7e39a0 | (ram, 0xdfe4b5, 1) = indirect((ram, 0xdfe4b5, 1), (const, 0xbd, 4)) | (ram, 0xdfe4b5, 1) | (ram, 0xdfe4b5, 1), (const, 0xbd, 4) | inferred |
| 143 | 0x7e39a0 | (ram, 0xdfe4b6, 1) = indirect((ram, 0xdfe4b6, 1), (const, 0xbd, 4)) | (ram, 0xdfe4b6, 1) | (ram, 0xdfe4b6, 1), (const, 0xbd, 4) | inferred |
| 144 | 0x7e39a0 | (ram, 0xdfe4b7, 1) = indirect((ram, 0xdfe4b7, 1), (const, 0xbd, 4)) | (ram, 0xdfe4b7, 1) | (ram, 0xdfe4b7, 1), (const, 0xbd, 4) | inferred |
| 145 | 0x7e39ac | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3e800000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3e800000, 4) | inferred |
| 146 | 0x7e39ac | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff78, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff78, 4), (unique, 0x176400, 4) | inferred |
| 147 | 0x7e39b4 | (ram, 0x324900, 8)((register, 0x40a8, 8)) |  | (ram, 0x324900, 8), (register, 0x40a8, 8) | inferred |
| 148 | 0x7e39b4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xca, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xca, 4) | inferred |
| 149 | 0x7e39b4 | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5000, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5000, 4), (const, 0xca, 4) | inferred |
| 150 | 0x7e39b4 | (ram, 0xdea680, 4) = indirect((ram, 0xdea680, 4), (const, 0xca, 4)) | (ram, 0xdea680, 4) | (ram, 0xdea680, 4), (const, 0xca, 4) | inferred |
| 151 | 0x7e39b4 | (ram, 0xdea684, 4) = indirect((ram, 0xdea684, 4), (const, 0xca, 4)) | (ram, 0xdea684, 4) | (ram, 0xdea684, 4), (const, 0xca, 4) | inferred |
| 152 | 0x7e39b4 | (ram, 0xdea688, 4) = indirect((ram, 0xdea688, 4), (const, 0xca, 4)) | (ram, 0xdea688, 4) | (ram, 0xdea688, 4), (const, 0xca, 4) | inferred |
| 153 | 0x7e39b4 | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0xca, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0xca, 4) | inferred |
| 154 | 0x7e39b4 | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0xca, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0xca, 4) | inferred |
| 155 | 0x7e39b4 | (ram, 0xdfe4b4, 1) = indirect((ram, 0xdfe4b4, 1), (const, 0xca, 4)) | (ram, 0xdfe4b4, 1) | (ram, 0xdfe4b4, 1), (const, 0xca, 4) | inferred |
| 156 | 0x7e39b4 | (ram, 0xdfe4b5, 1) = indirect((ram, 0xdfe4b5, 1), (const, 0xca, 4)) | (ram, 0xdfe4b5, 1) | (ram, 0xdfe4b5, 1), (const, 0xca, 4) | inferred |
| 157 | 0x7e39b4 | (ram, 0xdfe4b6, 1) = indirect((ram, 0xdfe4b6, 1), (const, 0xca, 4)) | (ram, 0xdfe4b6, 1) | (ram, 0xdfe4b6, 1), (const, 0xca, 4) | inferred |
| 158 | 0x7e39b4 | (ram, 0xdfe4b7, 1) = indirect((ram, 0xdfe4b7, 1), (const, 0xca, 4)) | (ram, 0xdfe4b7, 1) | (ram, 0xdfe4b7, 1), (const, 0xca, 4) | inferred |
| 159 | 0x7e39c4 | (ram, 0x322850, 8)((register, 0x40a8, 8), (register, 0x8, 8), (const, 0x0, 4)) |  | (ram, 0x322850, 8), (register, 0x40a8, 8), (register, 0x8, 8), (con... | inferred |
| 160 | 0x7e39c4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xd0, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xd0, 4) | inferred |
| 161 | 0x7e39c4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xd0, 4) | inferred |
| 162 | 0x7e39c4 | (ram, 0xdea680, 4) = indirect((ram, 0xdea680, 4), (const, 0xd0, 4)) | (ram, 0xdea680, 4) | (ram, 0xdea680, 4), (const, 0xd0, 4) | inferred |
| 163 | 0x7e39c4 | (ram, 0xdea684, 4) = indirect((ram, 0xdea684, 4), (const, 0xd0, 4)) | (ram, 0xdea684, 4) | (ram, 0xdea684, 4), (const, 0xd0, 4) | inferred |
| 164 | 0x7e39c4 | (ram, 0xdea688, 4) = indirect((ram, 0xdea688, 4), (const, 0xd0, 4)) | (ram, 0xdea688, 4) | (ram, 0xdea688, 4), (const, 0xd0, 4) | inferred |
| 165 | 0x7e39c4 | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0xd0, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0xd0, 4) | inferred |
| 166 | 0x7e39c4 | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0xd0, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0xd0, 4) | inferred |
| 167 | 0x7e39c4 | (ram, 0xdfe4b4, 1) = indirect((ram, 0xdfe4b4, 1), (const, 0xd0, 4)) | (ram, 0xdfe4b4, 1) | (ram, 0xdfe4b4, 1), (const, 0xd0, 4) | inferred |
| 168 | 0x7e39c4 | (ram, 0xdfe4b5, 1) = indirect((ram, 0xdfe4b5, 1), (const, 0xd0, 4)) | (ram, 0xdfe4b5, 1) | (ram, 0xdfe4b5, 1), (const, 0xd0, 4) | inferred |
| 169 | 0x7e39c4 | (ram, 0xdfe4b6, 1) = indirect((ram, 0xdfe4b6, 1), (const, 0xd0, 4)) | (ram, 0xdfe4b6, 1) | (ram, 0xdfe4b6, 1), (const, 0xd0, 4) | inferred |
| 170 | 0x7e39c4 | (ram, 0xdfe4b7, 1) = indirect((ram, 0xdfe4b7, 1), (const, 0xd0, 4)) | (ram, 0xdfe4b7, 1) | (ram, 0xdfe4b7, 1), (const, 0xd0, 4) | inferred |
| 171 | 0x7e39c8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 172 | 0x7e39c8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 173 | 0x7e39c8 | (unique, 0x100000f6, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe428, 8)) | (unique, 0x100000f6, 8) | (const, 0x0, 8), (const, 0xdfe428, 8) | inferred |
| 174 | 0x7e39c8 | (unique, 0x10000106, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe428, 8)) | (unique, 0x10000106, 8) | (const, 0x0, 8), (const, 0xdfe428, 8) | inferred |
| 175 | 0x7e39c8 | (unique, 0x100001c6, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x10, 8)) | (unique, 0x100001c6, 8) | (unique, 0x100000f6, 8), (const, 0x10, 8) | inferred |
| 176 | 0x7e39c8 | (unique, 0x10000286, 8) = (unique, 0x1000027e, 8) + (register, 0x40b8, 8) | (unique, 0x10000286, 8) | (unique, 0x1000027e, 8), (register, 0x40b8, 8) | exact |
| 177 | 0x7e39c8 | (unique, 0x100001de, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x14, 8)) | (unique, 0x100001de, 8) | (unique, 0x10000106, 8), (const, 0x14, 8) | inferred |
| 178 | 0x7e39c8 | (unique, 0x10000296, 8) = (unique, 0x1000028e, 8) + (register, 0x40b8, 8) | (unique, 0x10000296, 8) | (unique, 0x1000028e, 8), (register, 0x40b8, 8) | exact |
| 179 | 0x7e39c8 | (unique, 0x1000027e, 8) = cast((unique, 0x100001c6, 8)) | (unique, 0x1000027e, 8) | (unique, 0x100001c6, 8) | inferred |
| 180 | 0x7e39c8 | (unique, 0xef00, 8) = cast((unique, 0x10000286, 8)) | (unique, 0xef00, 8) | (unique, 0x10000286, 8) | inferred |
| 181 | 0x7e39c8 | (unique, 0x1000028e, 8) = cast((unique, 0x100001de, 8)) | (unique, 0x1000028e, 8) | (unique, 0x100001de, 8) | inferred |
| 182 | 0x7e39c8 | (unique, 0x47f00, 8) = cast((unique, 0x10000296, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000296, 8) | inferred |
| 183 | 0x7e39cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 184 | 0x7e39cc | (unique, 0x10000116, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe428, 8)) | (unique, 0x10000116, 8) | (const, 0x0, 8), (const, 0xdfe428, 8) | inferred |
| 185 | 0x7e39cc | (unique, 0x100001f6, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x18, 8)) | (unique, 0x100001f6, 8) | (unique, 0x10000116, 8), (const, 0x18, 8) | inferred |
| 186 | 0x7e39cc | (unique, 0x100002a6, 8) = (unique, 0x1000029e, 8) + (register, 0x40b8, 8) | (unique, 0x100002a6, 8) | (unique, 0x1000029e, 8), (register, 0x40b8, 8) | exact |
| 187 | 0x7e39cc | (unique, 0x1000029e, 8) = cast((unique, 0x100001f6, 8)) | (unique, 0x1000029e, 8) | (unique, 0x100001f6, 8) | inferred |
| 188 | 0x7e39cc | (unique, 0xc000, 8) = cast((unique, 0x100002a6, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a6, 8) | inferred |
| 189 | 0x7e39dc | (unique, 0x74700, 1) = subpiece((unique, 0x47c00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x47c00, 4), (const, 0x0, 4) | inferred |
| 190 | 0x7e39e0 | (unique, 0x74700, 1) = subpiece((unique, 0x48000, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48000, 4), (const, 0x0, 4) | inferred |
| 191 | 0x7e39e4 | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 192 | 0x7e39e8 | (ram, 0xdfe4b7, 1) = copy((const, 0xff, 1)) | (ram, 0xdfe4b7, 1) | (const, 0xff, 1) | inferred |
| 193 | 0x7e39ec | (ram, 0x31d940, 8)((unique, 0x10000256, 8), (unique, 0x10000096, 8), (const, 0x0, 8)) |  | (ram, 0x31d940, 8), (unique, 0x10000256, 8), (unique, 0x10000096, 8... | inferred |
| 194 | 0x7e39ec | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xec, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xec, 4) | inferred |
| 195 | 0x7e39ec | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xec, 4) | inferred |
| 196 | 0x7e39ec | (ram, 0xdea680, 4) = indirect((ram, 0xdea680, 4), (const, 0xec, 4)) | (ram, 0xdea680, 4) | (ram, 0xdea680, 4), (const, 0xec, 4) | inferred |
| 197 | 0x7e39ec | (ram, 0xdea684, 4) = indirect((ram, 0xdea684, 4), (const, 0xec, 4)) | (ram, 0xdea684, 4) | (ram, 0xdea684, 4), (const, 0xec, 4) | inferred |
| 198 | 0x7e39ec | (ram, 0xdea688, 4) = indirect((ram, 0xdea688, 4), (const, 0xec, 4)) | (ram, 0xdea688, 4) | (ram, 0xdea688, 4), (const, 0xec, 4) | inferred |
| 199 | 0x7e39ec | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0xec, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0xec, 4) | inferred |
| 200 | 0x7e39ec | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0xec, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0xec, 4) | inferred |
| 201 | 0x7e39ec | (ram, 0xdfe4b4, 1) = indirect((unique, 0x74700, 1), (const, 0xec, 4)) | (ram, 0xdfe4b4, 1) | (unique, 0x74700, 1), (const, 0xec, 4) | inferred |
| 202 | 0x7e39ec | (ram, 0xdfe4b5, 1) = indirect((unique, 0x74700, 1), (const, 0xec, 4)) | (ram, 0xdfe4b5, 1) | (unique, 0x74700, 1), (const, 0xec, 4) | inferred |
| 203 | 0x7e39ec | (ram, 0xdfe4b6, 1) = indirect((unique, 0x74700, 1), (const, 0xec, 4)) | (ram, 0xdfe4b6, 1) | (unique, 0x74700, 1), (const, 0xec, 4) | inferred |
| 204 | 0x7e39ec | (ram, 0xdfe4b7, 1) = indirect((ram, 0xdfe4b7, 1), (const, 0xec, 4)) | (ram, 0xdfe4b7, 1) | (ram, 0xdfe4b7, 1), (const, 0xec, 4) | inferred |
| 205 | 0x7e39ec | (unique, 0x10000096, 8) = ptrsub((const, 0x0, 8), (const, 0x7e3a58, 8)) | (unique, 0x10000096, 8) | (const, 0x0, 8), (const, 0x7e3a58, 8) | inferred |
| 206 | 0x7e39f4 | (ram, 0x3265c0, 8)((unique, 0x10000256, 8)) |  | (ram, 0x3265c0, 8), (unique, 0x10000256, 8) | inferred |
| 207 | 0x7e39f4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xef, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xef, 4) | inferred |
| 208 | 0x7e39f4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xef, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xef, 4) | inferred |
| 209 | 0x7e39f4 | (ram, 0xdea680, 4) = indirect((ram, 0xdea680, 4), (const, 0xef, 4)) | (ram, 0xdea680, 4) | (ram, 0xdea680, 4), (const, 0xef, 4) | inferred |
| 210 | 0x7e39f4 | (ram, 0xdea684, 4) = indirect((ram, 0xdea684, 4), (const, 0xef, 4)) | (ram, 0xdea684, 4) | (ram, 0xdea684, 4), (const, 0xef, 4) | inferred |
| 211 | 0x7e39f4 | (ram, 0xdea688, 4) = indirect((ram, 0xdea688, 4), (const, 0xef, 4)) | (ram, 0xdea688, 4) | (ram, 0xdea688, 4), (const, 0xef, 4) | inferred |
| 212 | 0x7e39f4 | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0xef, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0xef, 4) | inferred |
| 213 | 0x7e39f4 | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0xef, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0xef, 4) | inferred |
| 214 | 0x7e39f4 | (ram, 0xdfe4b4, 1) = indirect((ram, 0xdfe4b4, 1), (const, 0xef, 4)) | (ram, 0xdfe4b4, 1) | (ram, 0xdfe4b4, 1), (const, 0xef, 4) | inferred |
| 215 | 0x7e39f4 | (ram, 0xdfe4b5, 1) = indirect((ram, 0xdfe4b5, 1), (const, 0xef, 4)) | (ram, 0xdfe4b5, 1) | (ram, 0xdfe4b5, 1), (const, 0xef, 4) | inferred |
| 216 | 0x7e39f4 | (ram, 0xdfe4b6, 1) = indirect((ram, 0xdfe4b6, 1), (const, 0xef, 4)) | (ram, 0xdfe4b6, 1) | (ram, 0xdfe4b6, 1), (const, 0xef, 4) | inferred |
| 217 | 0x7e39f4 | (ram, 0xdfe4b7, 1) = indirect((ram, 0xdfe4b7, 1), (const, 0xef, 4)) | (ram, 0xdfe4b7, 1) | (ram, 0xdfe4b7, 1), (const, 0xef, 4) | inferred |
| 218 | 0x7e39f8 | (unique, 0x10000092, 1) = copy((const, 0x1, 1)) | (unique, 0x10000092, 1) | (const, 0x1, 1) | inferred |
| 219 | 0x7e39fc | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1c, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1c, 8) | exact |
| 220 | 0x7e39fc | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 221 | 0x7e39fc | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 222 | 0x7e39fc | (unique, 0x10000090, 1) = phi((unique, 0x1000008f, 1), (unique, 0x10000092, 1)) | (unique, 0x10000090, 1) | (unique, 0x1000008f, 1), (unique, 0x10000092, 1) | inferred |
| 223 | 0x7e39fc | (ram, 0xdea680, 4) = phi((ram, 0xdea680, 4), (ram, 0xdea680, 4)) | (ram, 0xdea680, 4) | (ram, 0xdea680, 4), (ram, 0xdea680, 4) | inferred |
| 224 | 0x7e39fc | (ram, 0xdea684, 4) = phi((ram, 0xdea684, 4), (ram, 0xdea684, 4)) | (ram, 0xdea684, 4) | (ram, 0xdea684, 4), (ram, 0xdea684, 4) | inferred |
| 225 | 0x7e39fc | (ram, 0xdea688, 4) = phi((ram, 0xdea688, 4), (ram, 0xdea688, 4)) | (ram, 0xdea688, 4) | (ram, 0xdea688, 4), (ram, 0xdea688, 4) | inferred |
| 226 | 0x7e39fc | (ram, 0xdfbb50, 8) = phi((ram, 0xdfbb50, 8), (ram, 0xdfbb50, 8)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (ram, 0xdfbb50, 8) | inferred |
| 227 | 0x7e39fc | (ram, 0xdfd268, 4) = phi((ram, 0xdfd268, 4), (ram, 0xdfd268, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (ram, 0xdfd268, 4) | inferred |
| 228 | 0x7e39fc | (ram, 0xdfe4b4, 1) = phi((ram, 0xdfe4b4, 1), (ram, 0xdfe4b4, 1)) | (ram, 0xdfe4b4, 1) | (ram, 0xdfe4b4, 1), (ram, 0xdfe4b4, 1) | inferred |
| 229 | 0x7e39fc | (ram, 0xdfe4b5, 1) = phi((ram, 0xdfe4b5, 1), (ram, 0xdfe4b5, 1)) | (ram, 0xdfe4b5, 1) | (ram, 0xdfe4b5, 1), (ram, 0xdfe4b5, 1) | inferred |
| 230 | 0x7e39fc | (ram, 0xdfe4b6, 1) = phi((ram, 0xdfe4b6, 1), (ram, 0xdfe4b6, 1)) | (ram, 0xdfe4b6, 1) | (ram, 0xdfe4b6, 1), (ram, 0xdfe4b6, 1) | inferred |
| 231 | 0x7e39fc | (ram, 0xdfe4b7, 1) = phi((ram, 0xdfe4b7, 1), (ram, 0xdfe4b7, 1)) | (ram, 0xdfe4b7, 1) | (ram, 0xdfe4b7, 1), (ram, 0xdfe4b7, 1) | inferred |
| 232 | 0x7e3a00 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x8c, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x8c, 8) | inferred |
| 233 | 0x7e3a04 | if ((register, 0x108, 1)) goto (ram, 0x7e391c, 1) |  | (ram, 0x7e391c, 1), (register, 0x108, 1) | inferred |
| 234 | 0x7e3a08 | if ((unique, 0x10000090, 1)) goto (ram, 0x7e3a30, 1) |  | (ram, 0x7e3a30, 1), (unique, 0x10000090, 1) | inferred |
| 235 | 0x7e3a0c | (unique, 0x100002ae, 8) = int_zext((ram, 0xdea680, 4)) | (unique, 0x100002ae, 8) | (ram, 0xdea680, 4) | inferred |
| 236 | 0x7e3a0c | (register, 0x4008, 8) = cast((unique, 0x100002ae, 8)) | (register, 0x4008, 8) | (unique, 0x100002ae, 8) | inferred |
| 237 | 0x7e3a14 | (ram, 0x321f40, 8)((const, 0x14, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0x14, 4), (register, 0x4008, 8) | inferred |
| 238 | 0x7e3a14 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x10e, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x10e, 4) | inferred |
| 239 | 0x7e3a14 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x10e, 4) | inferred |
| 240 | 0x7e3a14 | (ram, 0xdea680, 4) = indirect((ram, 0xdea680, 4), (const, 0x10e, 4)) | (ram, 0xdea680, 4) | (ram, 0xdea680, 4), (const, 0x10e, 4) | inferred |
| 241 | 0x7e3a14 | (ram, 0xdea684, 4) = indirect((ram, 0xdea684, 4), (const, 0x10e, 4)) | (ram, 0xdea684, 4) | (ram, 0xdea684, 4), (const, 0x10e, 4) | inferred |
| 242 | 0x7e3a14 | (ram, 0xdea688, 4) = indirect((ram, 0xdea688, 4), (const, 0x10e, 4)) | (ram, 0xdea688, 4) | (ram, 0xdea688, 4), (const, 0x10e, 4) | inferred |
| 243 | 0x7e3a14 | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0x10e, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0x10e, 4) | inferred |
| 244 | 0x7e3a14 | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0x10e, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0x10e, 4) | inferred |
| 245 | 0x7e3a14 | (ram, 0xdfe4b4, 1) = indirect((ram, 0xdfe4b4, 1), (const, 0x10e, 4)) | (ram, 0xdfe4b4, 1) | (ram, 0xdfe4b4, 1), (const, 0x10e, 4) | inferred |
| 246 | 0x7e3a14 | (ram, 0xdfe4b5, 1) = indirect((ram, 0xdfe4b5, 1), (const, 0x10e, 4)) | (ram, 0xdfe4b5, 1) | (ram, 0xdfe4b5, 1), (const, 0x10e, 4) | inferred |
| 247 | 0x7e3a14 | (ram, 0xdfe4b6, 1) = indirect((ram, 0xdfe4b6, 1), (const, 0x10e, 4)) | (ram, 0xdfe4b6, 1) | (ram, 0xdfe4b6, 1), (const, 0x10e, 4) | inferred |
| 248 | 0x7e3a14 | (ram, 0xdfe4b7, 1) = indirect((ram, 0xdfe4b7, 1), (const, 0x10e, 4)) | (ram, 0xdfe4b7, 1) | (ram, 0xdfe4b7, 1), (const, 0x10e, 4) | inferred |
| 249 | 0x7e3a18 | (unique, 0x100002b6, 8) = int_sext((ram, 0xdea684, 4)) | (unique, 0x100002b6, 8) | (ram, 0xdea684, 4) | inferred |
| 250 | 0x7e3a18 | (register, 0x4008, 8) = cast((unique, 0x100002b6, 8)) | (register, 0x4008, 8) | (unique, 0x100002b6, 8) | inferred |
| 251 | 0x7e3a20 | (ram, 0x321f40, 8)((const, 0x6, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (register, 0x4008, 8) | inferred |
| 252 | 0x7e3a20 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x116, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x116, 4) | inferred |
| 253 | 0x7e3a20 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x116, 4) | inferred |
| 254 | 0x7e3a20 | (ram, 0xdea680, 4) = indirect((ram, 0xdea680, 4), (const, 0x116, 4)) | (ram, 0xdea680, 4) | (ram, 0xdea680, 4), (const, 0x116, 4) | inferred |
| 255 | 0x7e3a20 | (ram, 0xdea684, 4) = indirect((ram, 0xdea684, 4), (const, 0x116, 4)) | (ram, 0xdea684, 4) | (ram, 0xdea684, 4), (const, 0x116, 4) | inferred |
| 256 | 0x7e3a20 | (ram, 0xdea688, 4) = indirect((ram, 0xdea688, 4), (const, 0x116, 4)) | (ram, 0xdea688, 4) | (ram, 0xdea688, 4), (const, 0x116, 4) | inferred |
| 257 | 0x7e3a20 | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0x116, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0x116, 4) | inferred |
| 258 | 0x7e3a20 | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0x116, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0x116, 4) | inferred |
| 259 | 0x7e3a20 | (ram, 0xdfe4b4, 1) = indirect((ram, 0xdfe4b4, 1), (const, 0x116, 4)) | (ram, 0xdfe4b4, 1) | (ram, 0xdfe4b4, 1), (const, 0x116, 4) | inferred |
| 260 | 0x7e3a20 | (ram, 0xdfe4b5, 1) = indirect((ram, 0xdfe4b5, 1), (const, 0x116, 4)) | (ram, 0xdfe4b5, 1) | (ram, 0xdfe4b5, 1), (const, 0x116, 4) | inferred |
| 261 | 0x7e3a20 | (ram, 0xdfe4b6, 1) = indirect((ram, 0xdfe4b6, 1), (const, 0x116, 4)) | (ram, 0xdfe4b6, 1) | (ram, 0xdfe4b6, 1), (const, 0x116, 4) | inferred |
| 262 | 0x7e3a20 | (ram, 0xdfe4b7, 1) = indirect((ram, 0xdfe4b7, 1), (const, 0x116, 4)) | (ram, 0xdfe4b7, 1) | (ram, 0xdfe4b7, 1), (const, 0x116, 4) | inferred |
| 263 | 0x7e3a24 | (unique, 0x100002be, 8) = int_sext((ram, 0xdea688, 4)) | (unique, 0x100002be, 8) | (ram, 0xdea688, 4) | inferred |
| 264 | 0x7e3a24 | (register, 0x4008, 8) = cast((unique, 0x100002be, 8)) | (register, 0x4008, 8) | (unique, 0x100002be, 8) | inferred |
| 265 | 0x7e3a2c | (ram, 0x321f40, 8)((const, 0x8, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (register, 0x4008, 8) | inferred |
| 266 | 0x7e3a2c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x11c, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x11c, 4) | inferred |
| 267 | 0x7e3a2c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x11c, 4) | inferred |
| 268 | 0x7e3a2c | (ram, 0xdea680, 4) = indirect((ram, 0xdea680, 4), (const, 0x11c, 4)) | (ram, 0xdea680, 4) | (ram, 0xdea680, 4), (const, 0x11c, 4) | inferred |
| 269 | 0x7e3a2c | (ram, 0xdea684, 4) = indirect((ram, 0xdea684, 4), (const, 0x11c, 4)) | (ram, 0xdea684, 4) | (ram, 0xdea684, 4), (const, 0x11c, 4) | inferred |
| 270 | 0x7e3a2c | (ram, 0xdea688, 4) = indirect((ram, 0xdea688, 4), (const, 0x11c, 4)) | (ram, 0xdea688, 4) | (ram, 0xdea688, 4), (const, 0x11c, 4) | inferred |
| 271 | 0x7e3a2c | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0x11c, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0x11c, 4) | inferred |
| 272 | 0x7e3a2c | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0x11c, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0x11c, 4) | inferred |
| 273 | 0x7e3a2c | (ram, 0xdfe4b4, 1) = indirect((ram, 0xdfe4b4, 1), (const, 0x11c, 4)) | (ram, 0xdfe4b4, 1) | (ram, 0xdfe4b4, 1), (const, 0x11c, 4) | inferred |
| 274 | 0x7e3a2c | (ram, 0xdfe4b5, 1) = indirect((ram, 0xdfe4b5, 1), (const, 0x11c, 4)) | (ram, 0xdfe4b5, 1) | (ram, 0xdfe4b5, 1), (const, 0x11c, 4) | inferred |
| 275 | 0x7e3a2c | (ram, 0xdfe4b6, 1) = indirect((ram, 0xdfe4b6, 1), (const, 0x11c, 4)) | (ram, 0xdfe4b6, 1) | (ram, 0xdfe4b6, 1), (const, 0x11c, 4) | inferred |
| 276 | 0x7e3a2c | (ram, 0xdfe4b7, 1) = indirect((ram, 0xdfe4b7, 1), (const, 0x11c, 4)) | (ram, 0xdfe4b7, 1) | (ram, 0xdfe4b7, 1), (const, 0x11c, 4) | inferred |
| 277 | 0x7e3a30 | (ram, 0xdea680, 4) = phi((ram, 0xdea680, 4), (ram, 0xdea680, 4)) | (ram, 0xdea680, 4) | (ram, 0xdea680, 4), (ram, 0xdea680, 4) | inferred |
| 278 | 0x7e3a30 | (ram, 0xdea684, 4) = phi((ram, 0xdea684, 4), (ram, 0xdea684, 4)) | (ram, 0xdea684, 4) | (ram, 0xdea684, 4), (ram, 0xdea684, 4) | inferred |
| 279 | 0x7e3a30 | (ram, 0xdea688, 4) = phi((ram, 0xdea688, 4), (ram, 0xdea688, 4)) | (ram, 0xdea688, 4) | (ram, 0xdea688, 4), (ram, 0xdea688, 4) | inferred |
| 280 | 0x7e3a30 | (ram, 0xdfbb50, 8) = phi((ram, 0xdfbb50, 8), (ram, 0xdfbb50, 8)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (ram, 0xdfbb50, 8) | inferred |
| 281 | 0x7e3a30 | (ram, 0xdfd268, 4) = phi((ram, 0xdfd268, 4), (ram, 0xdfd268, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (ram, 0xdfd268, 4) | inferred |
| 282 | 0x7e3a30 | (ram, 0xdfe4b4, 1) = phi((ram, 0xdfe4b4, 1), (ram, 0xdfe4b4, 1)) | (ram, 0xdfe4b4, 1) | (ram, 0xdfe4b4, 1), (ram, 0xdfe4b4, 1) | inferred |
| 283 | 0x7e3a30 | (ram, 0xdfe4b5, 1) = phi((ram, 0xdfe4b5, 1), (ram, 0xdfe4b5, 1)) | (ram, 0xdfe4b5, 1) | (ram, 0xdfe4b5, 1), (ram, 0xdfe4b5, 1) | inferred |
| 284 | 0x7e3a30 | (ram, 0xdfe4b6, 1) = phi((ram, 0xdfe4b6, 1), (ram, 0xdfe4b6, 1)) | (ram, 0xdfe4b6, 1) | (ram, 0xdfe4b6, 1), (ram, 0xdfe4b6, 1) | inferred |
| 285 | 0x7e3a30 | (ram, 0xdfe4b7, 1) = phi((ram, 0xdfe4b7, 1), (ram, 0xdfe4b7, 1)) | (ram, 0xdfe4b7, 1) | (ram, 0xdfe4b7, 1), (ram, 0xdfe4b7, 1) | inferred |
| 286 | 0x7e3a54 | return  |  | (const, 0x0, 8) | inferred |
| 287 | 0x7e3a54 | (ram, 0xdea680, 4) = copy((ram, 0xdea680, 4)) | (ram, 0xdea680, 4) | (ram, 0xdea680, 4) | inferred |
| 288 | 0x7e3a54 | (ram, 0xdea684, 4) = copy((ram, 0xdea684, 4)) | (ram, 0xdea684, 4) | (ram, 0xdea684, 4) | inferred |
| 289 | 0x7e3a54 | (ram, 0xdea688, 4) = copy((ram, 0xdea688, 4)) | (ram, 0xdea688, 4) | (ram, 0xdea688, 4) | inferred |
| 290 | 0x7e3a54 | (ram, 0xdfbb50, 8) = copy((ram, 0xdfbb50, 8)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8) | inferred |
| 291 | 0x7e3a54 | (ram, 0xdfd268, 4) = copy((ram, 0xdfd268, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4) | inferred |
| 292 | 0x7e3a54 | (ram, 0xdfe4b4, 1) = copy((ram, 0xdfe4b4, 1)) | (ram, 0xdfe4b4, 1) | (ram, 0xdfe4b4, 1) | inferred |
| 293 | 0x7e3a54 | (ram, 0xdfe4b5, 1) = copy((ram, 0xdfe4b5, 1)) | (ram, 0xdfe4b5, 1) | (ram, 0xdfe4b5, 1) | inferred |
| 294 | 0x7e3a54 | (ram, 0xdfe4b6, 1) = copy((ram, 0xdfe4b6, 1)) | (ram, 0xdfe4b6, 1) | (ram, 0xdfe4b6, 1) | inferred |
| 295 | 0x7e3a54 | (ram, 0xdfe4b7, 1) = copy((ram, 0xdfe4b7, 1)) | (ram, 0xdfe4b7, 1) | (ram, 0xdfe4b7, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x7e38ac\n0x7e3918"]
    BB1["Block 1\n0x7e391c\n0x7e3920"]
    BB2["Block 2\n0x7e3924\n0x7e3924"]
    BB3["Block 3\n0x7e3928\n0x7e396c"]
    BB4["Block 4\n0x7e3970\n0x7e39f8"]
    BB5["Block 5\n0x7e39fc\n0x7e3a04"]
    BB6["Block 6\n0x7e3a08\n0x7e3a08"]
    BB7["Block 7\n0x7e3a0c\n0x7e3a2c"]
    BB8["Block 8\n0x7e3a30\n0x7e3a54"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e38ac | 0x7e3918 | 0 | 1 |
| 1 | 0x7e391c | 0x7e3920 | 2 | 2 |
| 2 | 0x7e3924 | 0x7e3924 | 1 | 2 |
| 3 | 0x7e3928 | 0x7e396c | 1 | 1 |
| 4 | 0x7e3970 | 0x7e39f8 | 2 | 1 |
| 5 | 0x7e39fc | 0x7e3a04 | 2 | 2 |
| 6 | 0x7e3a08 | 0x7e3a08 | 1 | 2 |
| 7 | 0x7e3a0c | 0x7e3a2c | 1 | 1 |
| 8 | 0x7e3a30 | 0x7e3a54 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x7e38ac\n0x7e391b"]
    BB1["Block 1\n0x7e391c\n0x7e3923"]
    BB2["Block 2\n0x7e3924\n0x7e3927"]
    BB3["Block 3\n0x7e3928\n0x7e396f"]
    BB4["Block 4\n0x7e3970\n0x7e39fb"]
    BB5["Block 5\n0x7e39fc\n0x7e3a07"]
    BB6["Block 6\n0x7e3a08\n0x7e3a0b"]
    BB7["Block 7\n0x7e3a0c\n0x7e3a2f"]
    BB8["Block 8\n0x7e3a30\n0x7e3a57"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB1
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e38ac | 0x7e391b | 28 |
| 1 | 0x7e391c | 0x7e3923 | 2 |
| 2 | 0x7e3924 | 0x7e3927 | 1 |
| 3 | 0x7e3928 | 0x7e396f | 18 |
| 4 | 0x7e3970 | 0x7e39fb | 35 |
| 5 | 0x7e39fc | 0x7e3a07 | 3 |
| 6 | 0x7e3a08 | 0x7e3a0b | 1 |
| 7 | 0x7e3a0c | 0x7e3a2f | 9 |
| 8 | 0x7e3a30 | 0x7e3a57 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | C3dMarkers * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3302c0, 8) |
| call_arg | callee: (ram, 0x3302c0, 8) |
| call_arg | callee: (ram, 0x3302c0, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x324900, 8) |
| call_arg | callee: (ram, 0x322850, 8) |
| call_arg | callee: (ram, 0x31d940, 8) |
| call_arg | callee: (ram, 0x3265c0, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    User3dMarkersDraw["User3dMarkersDraw"]
    Render_caller["Render"]
    Render_caller --> User3dMarkersDraw
    RwRenderStateGet_callee["RwRenderStateGet"]
    User3dMarkersDraw -->|"call"| RwRenderStateGet_callee
    RwRenderStateGet_callee["RwRenderStateGet"]
    User3dMarkersDraw -->|"call"| RwRenderStateGet_callee
    RwRenderStateGet_callee["RwRenderStateGet"]
    User3dMarkersDraw -->|"call"| RwRenderStateGet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    User3dMarkersDraw -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    User3dMarkersDraw -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    User3dMarkersDraw -->|"call"| RwRenderStateSet_callee
    sinf_callee["sinf"]
    User3dMarkersDraw -->|"call"| sinf_callee
    RwFrameSetIdentity_callee["RwFrameSetIdentity"]
    User3dMarkersDraw -->|"call"| RwFrameSetIdentity_callee
    RwFrameTranslate_callee["RwFrameTranslate"]
    User3dMarkersDraw -->|"call"| RwFrameTranslate_callee
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    User3dMarkersDraw -->|"call"| RpClumpForAllAtomics_callee
    RpClumpRender_callee["RpClumpRender"]
    User3dMarkersDraw -->|"call"| RpClumpRender_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    User3dMarkersDraw -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    User3dMarkersDraw -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    User3dMarkersDraw -->|"call"| RwRenderStateSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `C3dMarkers` | `0x7e5844` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x7e3930` | No | Yes | RwRenderStateGet |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x7e393c` | No | Yes | RwRenderStateGet |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x7e3948` | No | Yes | RwRenderStateGet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e3954` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e3960` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e396c` | No | Yes | RwRenderStateSet |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7e39a0` | No | Yes | sinf |
| `RwFrameSetIdentity` | `—` | `0x324900` | `0x7e39b4` | No | Yes | RwFrameSetIdentity |
| `RwFrameTranslate` | `—` | `0x322850` | `0x7e39c4` | No | Yes | RwFrameTranslate |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x7e39ec` | No | Yes | RpClumpForAllAtomics |
| `RpClumpRender` | `—` | `0x3265c0` | `0x7e39f4` | No | Yes | RpClumpRender |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e3a14` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e3a20` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e3a2c` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886b38` | — | — | INDIRECTION | No | Yes |
| `0x90c070` | — | — | DATA | No | Yes |
| `0x7e5894` | C3dMarkers::Render | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `C3dMarkers`

```mermaid
classDiagram
    class C3dMarkers {
        undefined ?
        User3dMarkerDelete()
        LoadUser3dMarkers()
        PlaceMarkerCone()
        SaveUser3dMarkers()
        ForceRender()
    }
    note "No inheritance relations found"
```

