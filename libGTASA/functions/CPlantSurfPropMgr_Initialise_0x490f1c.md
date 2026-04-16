# Function: `Initialise`

> **Qualified Name:** `CPlantSurfPropMgr::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x490f1c` |
| **Signature** | `bool8 Initialise(void)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CPlantSurfPropMgr` |
| **Class** | `CPlantSurfPropMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x490f1c` .. `0x491027` |

## Function Metadata

**Comment:**

PC_PlantsMgr_overlay.cpp:683
DWARF DIE: 46fedd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x490f1c
 * Qualified namespace: CPlantSurfPropMgr
 * Class / struct (namespace): CPlantSurfPropMgr
 * Signature: bool8 Initialise(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: CPlantSurfProp * | CPlantSurfProp
 * TYPE: long | long
 */

/* PC_PlantsMgr_overlay.cpp:683
   DWARF DIE: 46fedd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool8 CPlantSurfPropMgr::Initialise(void)

{
  CPlantSurfProp *pCVar1;
  long lVar2;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_34;
  
                    /* Begin: inline CPlantSurfProp * AllocSurfProperties(uint16 nSurfaceType, bool8
                       restartAlloc) */
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int32 i@[???] */
  m_countSurfPropsAllocated = 0;
  memset(m_SurfPropPtrTab,0,0x590);
  pCVar1 = m_SurfPropTab;
  lVar2 = 0x39;
  do {
                    /* Begin: lexical_block_2
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: CPlantSurfProp * pSurfProp@[???]
                       Begin: lexical_block_2_0_0 - Disjoint
                       Unresolved local var: int32 n@[???] */
    pCVar1->m_nPlantSlotID = 0;
    pCVar1->m_PlantData[0].m_nModelID = 0xffff;
    pCVar1->m_PlantData[0].m_nTextureID = 0;
    CRGBA::CRGBA((CRGBA *)&local_34.field_0,0xff,0xff,0xff,0xff);
    pCVar1->m_PlantData[0].m_nIntensity = 0xff;
    pCVar1->m_PlantData[0].m_nIntensityVar = '\0';
    pCVar1->m_PlantData[0].m_fScaleVarXY = 0.0;
    pCVar1->m_PlantData[0].m_fScaleVarZ = 0.0;
    pCVar1->m_PlantData[0].m_fDensity = 0.0;
    pCVar1->m_PlantData[0].m_fWindBendScale = 0.0;
    pCVar1->m_PlantData[0].m_fScaleXY = 1.0;
    pCVar1->m_PlantData[0].m_fScaleZ = 1.0;
    pCVar1->m_PlantData[0].m_rgbaColor.super_RwRGBA_Base.field_0 = local_34;
    pCVar1->m_PlantData[0].m_fWindBendVar = 0.0;
    pCVar1->m_PlantData[1].m_nModelID = 0xffff;
    pCVar1->m_PlantData[1].m_nTextureID = 0;
    CRGBA::CRGBA((CRGBA *)&local_34.field_0,0xff,0xff,0xff,0xff);
    pCVar1->m_PlantData[1].m_nIntensity = 0xff;
    pCVar1->m_PlantData[1].m_nIntensityVar = '\0';
    pCVar1->m_PlantData[1].m_fScaleVarXY = 0.0;
    pCVar1->m_PlantData[1].m_fScaleVarZ = 0.0;
    pCVar1->m_PlantData[1].m_fDensity = 0.0;
    pCVar1->m_PlantData[1].m_fWindBendScale = 0.0;
    pCVar1->m_PlantData[1].m_fScaleXY = 1.0;
    pCVar1->m_PlantData[1].m_fScaleZ = 1.0;
    pCVar1->m_PlantData[1].m_rgbaColor.super_RwRGBA_Base.field_0 = local_34;
    pCVar1->m_PlantData[1].m_fWindBendVar = 0.0;
    pCVar1->m_PlantData[2].m_nModelID = 0xffff;
    pCVar1->m_PlantData[2].m_nTextureID = 0;
    CRGBA::CRGBA((CRGBA *)&local_34.field_0,0xff,0xff,0xff,0xff);
    pCVar1->m_PlantData[2].m_nIntensity = 0xff;
    pCVar1->m_PlantData[2].m_nIntensityVar = '\0';
    pCVar1->m_PlantData[2].m_fWindBendVar = 0.0;
    pCVar1->m_PlantData[2].m_fScaleVarXY = 0.0;
    pCVar1->m_PlantData[2].m_fScaleVarZ = 0.0;
    pCVar1->m_PlantData[2].m_fDensity = 0.0;
    pCVar1->m_PlantData[2].m_fWindBendScale = 0.0;
    pCVar1->m_PlantData[2].m_fScaleXY = 1.0;
    pCVar1->m_PlantData[2].m_fScaleZ = 1.0;
    lVar2 = lVar2 + -1;
    pCVar1->m_PlantData[2].m_rgbaColor.super_RwRGBA_Base.field_0 = local_34;
    pCVar1 = pCVar1 + 1;
  } while (lVar2 != 0);
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x490f44` | **COPY** | `(ram, 0xdc09fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x490f4c` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x1000002c, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 2 | `0x490f4c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x490f4c` | **INDIRECT** | `(ram, 0xdc09fc, 4)` | `(ram, 0xdc09fc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x490f4c` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0xdbe8d0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x490f54` | **PTRSUB** | `(register, 0x4098, 8)` | `(const, 0x0, 8), (const, 0xdbee60, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x490f58` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x39, 8)` | Direct copy/assignment of a value |
| 7 | `0x490f68` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x490f68` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x490f68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x490f68` | **MULTIEQUAL** | `(ram, 0xdc09fc, 4)` | `(ram, 0xdc09fc, 4), (ram, 0xdc09fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x490f68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x490f7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000104, 8), (const, 0x0, 2)` | Store value to memory address |
| 13 | `0x490f7c` | **INDIRECT** | `(ram, 0xdc09fc, 4)` | `(ram, 0xdc09fc, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x490f7c` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x490f80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010c, 8), (const, 0xffff, 2)` | Store value to memory address |
| 16 | `0x490f80` | **INDIRECT** | `(ram, 0xdc09fc, 4)` | `(ram, 0xdc09fc, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x490f80` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x490f80` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x490f84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 20 | `0x490f84` | **INDIRECT** | `(ram, 0xdc09fc, 4)` | `(ram, 0xdc09fc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x490f84` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x490f84` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000011c, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x490f88` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000654, 8), (const, 0xff, 1), (const...` | Direct function call |
| 24 | `0x490f88` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x490f88` | **INDIRECT** | `(ram, 0xdc09fc, 4)` | `(ram, 0xdc09fc, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x490f88` | **PTRSUB** | `(unique, 0x1000064c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x490f88` | **CAST** | `(unique, 0x10000654, 8)` | `(unique, 0x1000064c, 8)` | Type cast without changing bit representation |
| 28 | `0x490f90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x490fa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003bc, 8), (const, 0xff, 1)` | Store value to memory address |
| 30 | `0x490fa4` | **INDIRECT** | `(ram, 0xdc09fc, 4)` | `(ram, 0xdc09fc, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x490fa4` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x490fa4` | **PTRADD** | `(unique, 0x100003b4, 8)` | `(unique, 0x100003ac, 8), (const, 0x0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x490fa4` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(unique, 0x100003b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x490fa4` | **PTRSUB** | `(unique, 0x100003c4, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x490fa4` | **PTRADD** | `(unique, 0x100003cc, 8)` | `(unique, 0x100003c4, 8), (const, 0x0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x490fa4` | **PTRSUB** | `(unique, 0x100003d4, 8)` | `(unique, 0x100003cc, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x490fa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d4, 8), (const, 0x0, 1)` | Store value to memory address |
| 38 | `0x490fa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ec, 8), (const, 0x0, 4)` | Store value to memory address |
| 39 | `0x490fa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000041c, 8), (const, 0x0, 4)` | Store value to memory address |
| 40 | `0x490fa8` | **INDIRECT** | `(ram, 0xdc09fc, 4)` | `(ram, 0xdc09fc, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x490fa8` | **INDIRECT** | `(ram, 0xdc09fc, 4)` | `(ram, 0xdc09fc, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x490fa8` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x490fa8` | **PTRADD** | `(unique, 0x100003e4, 8)` | `(unique, 0x100003dc, 8), (const, 0x0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x490fa8` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(unique, 0x100003e4, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x490fa8` | **PTRSUB** | `(unique, 0x100003f4, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x490fa8` | **PTRADD** | `(unique, 0x100003fc, 8)` | `(unique, 0x100003f4, 8), (const, 0x0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x490fa8` | **PTRSUB** | `(unique, 0x10000404, 8)` | `(unique, 0x100003fc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x490fa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000404, 8), (const, 0x0, 4)` | Store value to memory address |
| 49 | `0x490fa8` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x490fa8` | **PTRADD** | `(unique, 0x10000414, 8)` | `(unique, 0x1000040c, 8), (const, 0x0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x490fa8` | **PTRSUB** | `(unique, 0x1000041c, 8)` | `(unique, 0x10000414, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x490fa8` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x490fa8` | **PTRADD** | `(unique, 0x1000042c, 8)` | `(unique, 0x10000424, 8), (const, 0x0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x490fa8` | **PTRSUB** | `(unique, 0x10000434, 8)` | `(unique, 0x1000042c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x490fa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000434, 8), (const, 0x0, 4)` | Store value to memory address |
| 56 | `0x490fac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000044c, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 57 | `0x490fac` | **INDIRECT** | `(ram, 0xdc09fc, 4)` | `(ram, 0xdc09fc, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x490fac` | **PTRSUB** | `(unique, 0x1000043c, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x490fac` | **PTRADD** | `(unique, 0x10000444, 8)` | `(unique, 0x1000043c, 8), (const, 0x0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x490fac` | **PTRSUB** | `(unique, 0x1000044c, 8)` | `(unique, 0x10000444, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x490fac` | **PTRSUB** | `(unique, 0x10000454, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x490fac` | **PTRADD** | `(unique, 0x1000045c, 8)` | `(unique, 0x10000454, 8), (const, 0x0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x490fac` | **PTRSUB** | `(unique, 0x10000464, 8)` | `(unique, 0x1000045c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x490fac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000464, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 65 | `0x490fb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000394, 8), (stack, 0xffffffffffffffc...` | Store value to memory address |
| 66 | `0x490fb0` | **INDIRECT** | `(ram, 0xdc09fc, 4)` | `(ram, 0xdc09fc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x490fb0` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x490fb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000016c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x490fb0` | **PTRSUB** | `(unique, 0x1000037c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x490fb0` | **PTRSUB** | `(unique, 0x10000394, 8)` | `(unique, 0x1000037c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x490fb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 72 | `0x490fb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000047c, 8), (const, 0xffff, 2)` | Store value to memory address |
| 73 | `0x490fb4` | **INDIRECT** | `(ram, 0xdc09fc, 4)` | `(ram, 0xdc09fc, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x490fb4` | **INDIRECT** | `(ram, 0xdc09fc, 4)` | `(ram, 0xdc09fc, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x490fb4` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x490fb4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000017c, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x490fb4` | **PTRSUB** | `(unique, 0x1000046c, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x490fb4` | **PTRADD** | `(unique, 0x10000474, 8)` | `(unique, 0x1000046c, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x490fb4` | **PTRSUB** | `(unique, 0x1000047c, 8)` | `(unique, 0x10000474, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x490fb4` | **PTRSUB** | `(unique, 0x10000484, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x490fb4` | **PTRADD** | `(unique, 0x1000048c, 8)` | `(unique, 0x10000484, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x490fb4` | **PTRSUB** | `(unique, 0x10000494, 8)` | `(unique, 0x1000048c, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x490fb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000494, 8), (const, 0x0, 2)` | Store value to memory address |
| 84 | `0x490fb8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000664, 8), (const, 0xff, 1), (const...` | Direct function call |
| 85 | `0x490fb8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x490fb8` | **INDIRECT** | `(ram, 0xdc09fc, 4)` | `(ram, 0xdc09fc, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x490fb8` | **PTRSUB** | `(unique, 0x1000065c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 88 | `0x490fb8` | **CAST** | `(unique, 0x10000664, 8)` | `(unique, 0x1000065c, 8)` | Type cast without changing bit representation |
| 89 | `0x490fc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x490fd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ac, 8), (const, 0xff, 1)` | Store value to memory address |
| 91 | `0x490fd4` | **INDIRECT** | `(ram, 0xdc09fc, 4)` | `(ram, 0xdc09fc, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x490fd4` | **PTRSUB** | `(unique, 0x1000049c, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x490fd4` | **PTRADD** | `(unique, 0x100004a4, 8)` | `(unique, 0x1000049c, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x490fd4` | **PTRSUB** | `(unique, 0x100004ac, 8)` | `(unique, 0x100004a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x490fd4` | **PTRSUB** | `(unique, 0x100004b4, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x490fd4` | **PTRADD** | `(unique, 0x100004bc, 8)` | `(unique, 0x100004b4, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x490fd4` | **PTRSUB** | `(unique, 0x100004c4, 8)` | `(unique, 0x100004bc, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x490fd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c4, 8), (const, 0x0, 1)` | Store value to memory address |
| 99 | `0x490fd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004dc, 8), (const, 0x0, 4)` | Store value to memory address |
| 100 | `0x490fd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000050c, 8), (const, 0x0, 4)` | Store value to memory address |
| 101 | `0x490fd8` | **INDIRECT** | `(ram, 0xdc09fc, 4)` | `(ram, 0xdc09fc, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x490fd8` | **INDIRECT** | `(ram, 0xdc09fc, 4)` | `(ram, 0xdc09fc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x490fd8` | **PTRSUB** | `(unique, 0x100004cc, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x490fd8` | **PTRADD** | `(unique, 0x100004d4, 8)` | `(unique, 0x100004cc, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x490fd8` | **PTRSUB** | `(unique, 0x100004dc, 8)` | `(unique, 0x100004d4, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x490fd8` | **PTRSUB** | `(unique, 0x100004e4, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x490fd8` | **PTRADD** | `(unique, 0x100004ec, 8)` | `(unique, 0x100004e4, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x490fd8` | **PTRSUB** | `(unique, 0x100004f4, 8)` | `(unique, 0x100004ec, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x490fd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004f4, 8), (const, 0x0, 4)` | Store value to memory address |
| 110 | `0x490fd8` | **PTRSUB** | `(unique, 0x100004fc, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x490fd8` | **PTRADD** | `(unique, 0x10000504, 8)` | `(unique, 0x100004fc, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x490fd8` | **PTRSUB** | `(unique, 0x1000050c, 8)` | `(unique, 0x10000504, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x490fd8` | **PTRSUB** | `(unique, 0x10000514, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x490fd8` | **PTRADD** | `(unique, 0x1000051c, 8)` | `(unique, 0x10000514, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x490fd8` | **PTRSUB** | `(unique, 0x10000524, 8)` | `(unique, 0x1000051c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x490fd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000524, 8), (const, 0x0, 4)` | Store value to memory address |
| 117 | `0x490fdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000053c, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 118 | `0x490fdc` | **INDIRECT** | `(ram, 0xdc09fc, 4)` | `(ram, 0xdc09fc, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x490fdc` | **PTRSUB** | `(unique, 0x1000052c, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x490fdc` | **PTRADD** | `(unique, 0x10000534, 8)` | `(unique, 0x1000052c, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x490fdc` | **PTRSUB** | `(unique, 0x1000053c, 8)` | `(unique, 0x10000534, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x490fdc` | **PTRSUB** | `(unique, 0x10000544, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x490fdc` | **PTRADD** | `(unique, 0x1000054c, 8)` | `(unique, 0x10000544, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x490fdc` | **PTRSUB** | `(unique, 0x10000554, 8)` | `(unique, 0x1000054c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x490fdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000554, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 126 | `0x490fe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000039c, 8), (stack, 0xffffffffffffffc...` | Store value to memory address |
| 127 | `0x490fe0` | **INDIRECT** | `(ram, 0xdc09fc, 4)` | `(ram, 0xdc09fc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x490fe0` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x490fe0` | **PTRADD** | `(unique, 0x100002f4, 8)` | `(unique, 0x100001dc, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x490fe0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002f4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x490fe0` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x490fe0` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(unique, 0x10000384, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x490fe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 134 | `0x490fe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000056c, 8), (const, 0xffff, 2)` | Store value to memory address |
| 135 | `0x490fe4` | **INDIRECT** | `(ram, 0xdc09fc, 4)` | `(ram, 0xdc09fc, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x490fe4` | **INDIRECT** | `(ram, 0xdc09fc, 4)` | `(ram, 0xdc09fc, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x490fe4` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x490fe4` | **PTRADD** | `(unique, 0x10000304, 8)` | `(unique, 0x100001ec, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x490fe4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000304, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x490fe4` | **PTRSUB** | `(unique, 0x1000055c, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x490fe4` | **PTRADD** | `(unique, 0x10000564, 8)` | `(unique, 0x1000055c, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x490fe4` | **PTRSUB** | `(unique, 0x1000056c, 8)` | `(unique, 0x10000564, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x490fe4` | **PTRSUB** | `(unique, 0x10000574, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x490fe4` | **PTRADD** | `(unique, 0x1000057c, 8)` | `(unique, 0x10000574, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x490fe4` | **PTRSUB** | `(unique, 0x10000584, 8)` | `(unique, 0x1000057c, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x490fe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000584, 8), (const, 0x0, 2)` | Store value to memory address |
| 147 | `0x490fe8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000674, 8), (const, 0xff, 1), (const...` | Direct function call |
| 148 | `0x490fe8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x490fe8` | **INDIRECT** | `(ram, 0xdc09fc, 4)` | `(ram, 0xdc09fc, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x490fe8` | **PTRSUB** | `(unique, 0x1000066c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 151 | `0x490fe8` | **CAST** | `(unique, 0x10000674, 8)` | `(unique, 0x1000066c, 8)` | Type cast without changing bit representation |
| 152 | `0x490ff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000059c, 8), (const, 0xff, 1)` | Store value to memory address |
| 153 | `0x490ff0` | **INDIRECT** | `(ram, 0xdc09fc, 4)` | `(ram, 0xdc09fc, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x490ff0` | **PTRSUB** | `(unique, 0x1000058c, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x490ff0` | **PTRADD** | `(unique, 0x10000594, 8)` | `(unique, 0x1000058c, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x490ff0` | **PTRSUB** | `(unique, 0x1000059c, 8)` | `(unique, 0x10000594, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x490ff0` | **PTRSUB** | `(unique, 0x100005a4, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x490ff0` | **PTRADD** | `(unique, 0x100005ac, 8)` | `(unique, 0x100005a4, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x490ff0` | **PTRSUB** | `(unique, 0x100005b4, 8)` | `(unique, 0x100005ac, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x490ff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005b4, 8), (const, 0x0, 1)` | Store value to memory address |
| 161 | `0x490ff4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 162 | `0x490ff4` | **INDIRECT** | `(ram, 0xdc09fc, 4)` | `(ram, 0xdc09fc, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x490ff4` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x490ff4` | **PTRADD** | `(unique, 0x1000032c, 8)` | `(unique, 0x1000021c, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x490ff4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000032c, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x490ff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005cc, 8), (const, 0x0, 4)` | Store value to memory address |
| 167 | `0x490ff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005fc, 8), (const, 0x0, 4)` | Store value to memory address |
| 168 | `0x490ff8` | **INDIRECT** | `(ram, 0xdc09fc, 4)` | `(ram, 0xdc09fc, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x490ff8` | **INDIRECT** | `(ram, 0xdc09fc, 4)` | `(ram, 0xdc09fc, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x490ff8` | **PTRSUB** | `(unique, 0x100005bc, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x490ff8` | **PTRADD** | `(unique, 0x100005c4, 8)` | `(unique, 0x100005bc, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x490ff8` | **PTRSUB** | `(unique, 0x100005cc, 8)` | `(unique, 0x100005c4, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x490ff8` | **PTRSUB** | `(unique, 0x100005d4, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x490ff8` | **PTRADD** | `(unique, 0x100005dc, 8)` | `(unique, 0x100005d4, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x490ff8` | **PTRSUB** | `(unique, 0x100005e4, 8)` | `(unique, 0x100005dc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x490ff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005e4, 8), (const, 0x0, 4)` | Store value to memory address |
| 177 | `0x490ff8` | **PTRSUB** | `(unique, 0x100005ec, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x490ff8` | **PTRADD** | `(unique, 0x100005f4, 8)` | `(unique, 0x100005ec, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x490ff8` | **PTRSUB** | `(unique, 0x100005fc, 8)` | `(unique, 0x100005f4, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x490ff8` | **PTRSUB** | `(unique, 0x10000604, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x490ff8` | **PTRADD** | `(unique, 0x1000060c, 8)` | `(unique, 0x10000604, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x490ff8` | **PTRSUB** | `(unique, 0x10000614, 8)` | `(unique, 0x1000060c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x490ff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000614, 8), (const, 0x0, 4)` | Store value to memory address |
| 184 | `0x490ffc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000062c, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 185 | `0x490ffc` | **INDIRECT** | `(ram, 0xdc09fc, 4)` | `(ram, 0xdc09fc, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x490ffc` | **PTRSUB** | `(unique, 0x1000061c, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x490ffc` | **PTRADD** | `(unique, 0x10000624, 8)` | `(unique, 0x1000061c, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x490ffc` | **PTRSUB** | `(unique, 0x1000062c, 8)` | `(unique, 0x10000624, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x490ffc` | **PTRSUB** | `(unique, 0x10000634, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x490ffc` | **PTRADD** | `(unique, 0x1000063c, 8)` | `(unique, 0x10000634, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x490ffc` | **PTRSUB** | `(unique, 0x10000644, 8)` | `(unique, 0x1000063c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x490ffc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000644, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 193 | `0x491000` | **INT_ADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 194 | `0x491004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a4, 8), (stack, 0xffffffffffffffc...` | Store value to memory address |
| 195 | `0x491004` | **INDIRECT** | `(ram, 0xdc09fc, 4)` | `(ram, 0xdc09fc, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x491004` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x491004` | **PTRADD** | `(unique, 0x1000036c, 8)` | `(unique, 0x1000025c, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x491004` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000036c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x491004` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x491004` | **PTRSUB** | `(unique, 0x100003a4, 8)` | `(unique, 0x1000038c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x491008` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x7c, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x49100c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 203 | `0x49100c` | **CBRANCH** | `` | `(ram, 0x490f68, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 204 | `0x491024` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 205 | `0x491024` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 206 | `0x491024` | **COPY** | `(ram, 0xdc09fc, 4)` | `(ram, 0xdc09fc, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 372 | 372 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 372 | 376 | 4 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 373 | 376 | 3 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 122 | 374 | 252 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 168 | 375 | 207 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 199 | 376 | 177 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 339 | 508 | 169 |
| pCVar1 | (register, 0x4098, 8) | ? | — | 339 | 642 | 303 |
| pCVar1 | (register, 0x4098, 8) | ? | — | 44 | 339 | 295 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 197 | 340 | 143 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 45 | 340 | 295 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 197 | 340 | 143 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x490f68 | INDIRECT@0x490f88 |
| pCVar1 | (register, 0x4098, 8) | 0x490f68 | PTRSUB@0x490f7c, PTRSUB@0x490f80, PTRSUB@0x490f84, PTRSUB@0x490fa4, PTRSUB@0x490fa4, PT... |
| lVar2 | (register, 0x40a0, 8) | 0x490f68 | INT_ADD@0x491000 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 64

## Decompiler AST

Nodes: 418 | Edges: 417

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x490f1c | — |
| block_1 | BlockNode | B1 | 0x490f68 | — |
| block_2 | BlockNode | B2 | 0x491010 | — |
| stmt_0 | StmtNode | assignment | 0x490f44 | 0 |
| expr_1 | ExprNode | (ram, 0xdc09fc, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | call | 0x490f4c | 1 |
| expr_3 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x1000002c, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_4 | StmtNode | assignment | 0x490f4c | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x29, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x490f4c | 3 |
| expr_7 | ExprNode | (ram, 0xdc09fc, 4) (ram, 0xdc09fc, 4), (const, 0x29, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x490f4c | 4 |
| expr_9 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0xdbe8d0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x490f54 | 5 |
| expr_11 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8), (const, 0xdbee60, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x490f58 | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (const, 0x39, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x490f68 | 7 |
| expr_15 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x490f68 | 8 |
| expr_17 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x490f68 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x490f68 | 10 |
| expr_21 | ExprNode | (ram, 0xdc09fc, 4) (ram, 0xdc09fc, 4), (ram, 0xdc09fc, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x490f68 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_24 | StmtNode | store | 0x490f7c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000104, 8), (const, 0x0, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x490f7c | 13 |
| expr_27 | ExprNode | (ram, 0xdc09fc, 4) (ram, 0xdc09fc, 4), (const, 0x4c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x490f7c | 14 |
| expr_29 | ExprNode | (unique, 0x10000104, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | store | 0x490f80 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010c, 8), (const, 0xffff, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x490f80 | 16 |
| expr_33 | ExprNode | (ram, 0xdc09fc, 4) (ram, 0xdc09fc, 4), (const, 0x4f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x490f80 | 17 |
| expr_35 | ExprNode | (unique, 0x1000010c, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x490f80 | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | store | 0x490f84 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x490f84 | 20 |
| expr_41 | ExprNode | (ram, 0xdc09fc, 4) (ram, 0xdc09fc, 4), (const, 0x53, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x490f84 | 21 |
| expr_43 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x490f84 | 22 |
| expr_45 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000011c, 8), (const, 0x2, 8) | — | — |
| stmt_46 | StmtNode | call | 0x490f88 | 23 |
| expr_47 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000654, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_48 | StmtNode | assignment | 0x490f88 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x55, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x490f88 | 25 |
| expr_51 | ExprNode | (ram, 0xdc09fc, 4) (ram, 0xdc09fc, 4), (const, 0x55, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x490f88 | 26 |
| expr_53 | ExprNode | (unique, 0x1000064c, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x490f88 | 27 |
| expr_55 | ExprNode | (unique, 0x10000654, 8) (unique, 0x1000064c, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x490f90 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_58 | StmtNode | store | 0x490fa4 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003bc, 8), (const, 0xff, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x490fa4 | 30 |
| expr_61 | ExprNode | (ram, 0xdc09fc, 4) (ram, 0xdc09fc, 4), (const, 0x6e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x490fa4 | 31 |
| expr_63 | ExprNode | (unique, 0x100003ac, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x490fa4 | 32 |
| expr_65 | ExprNode | (unique, 0x100003b4, 8) (unique, 0x100003ac, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_66 | StmtNode | assignment | 0x490fa4 | 33 |
| expr_67 | ExprNode | (unique, 0x100003bc, 8) (unique, 0x100003b4, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x490fa4 | 34 |
| expr_69 | ExprNode | (unique, 0x100003c4, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x490fa4 | 35 |
| expr_71 | ExprNode | (unique, 0x100003cc, 8) (unique, 0x100003c4, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_72 | StmtNode | assignment | 0x490fa4 | 36 |
| expr_73 | ExprNode | (unique, 0x100003d4, 8) (unique, 0x100003cc, 8), (const, 0x9, 8) | — | — |
| stmt_74 | StmtNode | store | 0x490fa4 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d4, 8), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | store | 0x490fa8 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ec, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | store | 0x490fa8 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000041c, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x490fa8 | 40 |
| expr_81 | ExprNode | (ram, 0xdc09fc, 4) (ram, 0xdc09fc, 4), (const, 0x74, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x490fa8 | 41 |
| expr_83 | ExprNode | (ram, 0xdc09fc, 4) (ram, 0xdc09fc, 4), (const, 0x76, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x490fa8 | 42 |
| expr_85 | ExprNode | (unique, 0x100003dc, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x490fa8 | 43 |
| expr_87 | ExprNode | (unique, 0x100003e4, 8) (unique, 0x100003dc, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_88 | StmtNode | assignment | 0x490fa8 | 44 |
| expr_89 | ExprNode | (unique, 0x100003ec, 8) (unique, 0x100003e4, 8), (const, 0x14, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x490fa8 | 45 |
| expr_91 | ExprNode | (unique, 0x100003f4, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x490fa8 | 46 |
| expr_93 | ExprNode | (unique, 0x100003fc, 8) (unique, 0x100003f4, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_94 | StmtNode | assignment | 0x490fa8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000404, 8) (unique, 0x100003fc, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | store | 0x490fa8 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000404, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x490fa8 | 49 |
| expr_99 | ExprNode | (unique, 0x1000040c, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x490fa8 | 50 |
| expr_101 | ExprNode | (unique, 0x10000414, 8) (unique, 0x1000040c, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_102 | StmtNode | assignment | 0x490fa8 | 51 |
| expr_103 | ExprNode | (unique, 0x1000041c, 8) (unique, 0x10000414, 8), (const, 0x1c, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x490fa8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000424, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x490fa8 | 53 |
| expr_107 | ExprNode | (unique, 0x1000042c, 8) (unique, 0x10000424, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_108 | StmtNode | assignment | 0x490fa8 | 54 |
| expr_109 | ExprNode | (unique, 0x10000434, 8) (unique, 0x1000042c, 8), (const, 0x20, 8) | — | — |
| stmt_110 | StmtNode | store | 0x490fa8 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000434, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | store | 0x490fac | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000044c, 8), (const, 0x3f800000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x490fac | 57 |
| expr_115 | ExprNode | (ram, 0xdc09fc, 4) (ram, 0xdc09fc, 4), (const, 0x78, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x490fac | 58 |
| expr_117 | ExprNode | (unique, 0x1000043c, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x490fac | 59 |
| expr_119 | ExprNode | (unique, 0x10000444, 8) (unique, 0x1000043c, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_120 | StmtNode | assignment | 0x490fac | 60 |
| expr_121 | ExprNode | (unique, 0x1000044c, 8) (unique, 0x10000444, 8), (const, 0xc, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x490fac | 61 |
| expr_123 | ExprNode | (unique, 0x10000454, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x490fac | 62 |
| expr_125 | ExprNode | (unique, 0x1000045c, 8) (unique, 0x10000454, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_126 | StmtNode | assignment | 0x490fac | 63 |
| expr_127 | ExprNode | (unique, 0x10000464, 8) (unique, 0x1000045c, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | store | 0x490fac | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000464, 8), (const, 0x3f800000, 4) | — | — |
| stmt_130 | StmtNode | store | 0x490fb0 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000394, 8), (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x490fb0 | 66 |
| expr_133 | ExprNode | (ram, 0xdc09fc, 4) (ram, 0xdc09fc, 4), (const, 0x7a, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x490fb0 | 67 |
| expr_135 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x490fb0 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016c, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x490fb0 | 69 |
| expr_139 | ExprNode | (unique, 0x1000037c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x490fb0 | 70 |
| expr_141 | ExprNode | (unique, 0x10000394, 8) (unique, 0x1000037c, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | store | 0x490fb4 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | store | 0x490fb4 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000047c, 8), (const, 0xffff, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x490fb4 | 73 |
| expr_147 | ExprNode | (ram, 0xdc09fc, 4) (ram, 0xdc09fc, 4), (const, 0x7f, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x490fb4 | 74 |
| expr_149 | ExprNode | (ram, 0xdc09fc, 4) (ram, 0xdc09fc, 4), (const, 0x81, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x490fb4 | 75 |
| expr_151 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x490fb4 | 76 |
| expr_153 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000017c, 8), (const, 0x24, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x490fb4 | 77 |
| expr_155 | ExprNode | (unique, 0x1000046c, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x490fb4 | 78 |
| expr_157 | ExprNode | (unique, 0x10000474, 8) (unique, 0x1000046c, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_158 | StmtNode | assignment | 0x490fb4 | 79 |
| expr_159 | ExprNode | (unique, 0x1000047c, 8) (unique, 0x10000474, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x490fb4 | 80 |
| expr_161 | ExprNode | (unique, 0x10000484, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x490fb4 | 81 |
| expr_163 | ExprNode | (unique, 0x1000048c, 8) (unique, 0x10000484, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_164 | StmtNode | assignment | 0x490fb4 | 82 |
| expr_165 | ExprNode | (unique, 0x10000494, 8) (unique, 0x1000048c, 8), (const, 0x2, 8) | — | — |
| stmt_166 | StmtNode | store | 0x490fb4 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000494, 8), (const, 0x0, 2) | — | — |
| stmt_168 | StmtNode | call | 0x490fb8 | 84 |
| expr_169 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000664, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_170 | StmtNode | assignment | 0x490fb8 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x83, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x490fb8 | 86 |
| expr_173 | ExprNode | (ram, 0xdc09fc, 4) (ram, 0xdc09fc, 4), (const, 0x83, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x490fb8 | 87 |
| expr_175 | ExprNode | (unique, 0x1000065c, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x490fb8 | 88 |
| expr_177 | ExprNode | (unique, 0x10000664, 8) (unique, 0x1000065c, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x490fc0 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_180 | StmtNode | store | 0x490fd4 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004ac, 8), (const, 0xff, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x490fd4 | 91 |
| expr_183 | ExprNode | (ram, 0xdc09fc, 4) (ram, 0xdc09fc, 4), (const, 0x9c, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x490fd4 | 92 |
| expr_185 | ExprNode | (unique, 0x1000049c, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x490fd4 | 93 |
| expr_187 | ExprNode | (unique, 0x100004a4, 8) (unique, 0x1000049c, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_188 | StmtNode | assignment | 0x490fd4 | 94 |
| expr_189 | ExprNode | (unique, 0x100004ac, 8) (unique, 0x100004a4, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x490fd4 | 95 |
| expr_191 | ExprNode | (unique, 0x100004b4, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x490fd4 | 96 |
| expr_193 | ExprNode | (unique, 0x100004bc, 8) (unique, 0x100004b4, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_194 | StmtNode | assignment | 0x490fd4 | 97 |
| expr_195 | ExprNode | (unique, 0x100004c4, 8) (unique, 0x100004bc, 8), (const, 0x9, 8) | — | — |
| stmt_196 | StmtNode | store | 0x490fd4 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004c4, 8), (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | store | 0x490fd8 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004dc, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | store | 0x490fd8 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000050c, 8), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x490fd8 | 101 |
| expr_203 | ExprNode | (ram, 0xdc09fc, 4) (ram, 0xdc09fc, 4), (const, 0xa2, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x490fd8 | 102 |
| expr_205 | ExprNode | (ram, 0xdc09fc, 4) (ram, 0xdc09fc, 4), (const, 0xa4, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x490fd8 | 103 |
| expr_207 | ExprNode | (unique, 0x100004cc, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x490fd8 | 104 |
| expr_209 | ExprNode | (unique, 0x100004d4, 8) (unique, 0x100004cc, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_210 | StmtNode | assignment | 0x490fd8 | 105 |
| expr_211 | ExprNode | (unique, 0x100004dc, 8) (unique, 0x100004d4, 8), (const, 0x14, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x490fd8 | 106 |
| expr_213 | ExprNode | (unique, 0x100004e4, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x490fd8 | 107 |
| expr_215 | ExprNode | (unique, 0x100004ec, 8) (unique, 0x100004e4, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_216 | StmtNode | assignment | 0x490fd8 | 108 |
| expr_217 | ExprNode | (unique, 0x100004f4, 8) (unique, 0x100004ec, 8), (const, 0x18, 8) | — | — |
| stmt_218 | StmtNode | store | 0x490fd8 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004f4, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x490fd8 | 110 |
| expr_221 | ExprNode | (unique, 0x100004fc, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x490fd8 | 111 |
| expr_223 | ExprNode | (unique, 0x10000504, 8) (unique, 0x100004fc, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_224 | StmtNode | assignment | 0x490fd8 | 112 |
| expr_225 | ExprNode | (unique, 0x1000050c, 8) (unique, 0x10000504, 8), (const, 0x1c, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x490fd8 | 113 |
| expr_227 | ExprNode | (unique, 0x10000514, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x490fd8 | 114 |
| expr_229 | ExprNode | (unique, 0x1000051c, 8) (unique, 0x10000514, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_230 | StmtNode | assignment | 0x490fd8 | 115 |
| expr_231 | ExprNode | (unique, 0x10000524, 8) (unique, 0x1000051c, 8), (const, 0x20, 8) | — | — |
| stmt_232 | StmtNode | store | 0x490fd8 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000524, 8), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | store | 0x490fdc | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000053c, 8), (const, 0x3f800000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x490fdc | 118 |
| expr_237 | ExprNode | (ram, 0xdc09fc, 4) (ram, 0xdc09fc, 4), (const, 0xa6, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x490fdc | 119 |
| expr_239 | ExprNode | (unique, 0x1000052c, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x490fdc | 120 |
| expr_241 | ExprNode | (unique, 0x10000534, 8) (unique, 0x1000052c, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_242 | StmtNode | assignment | 0x490fdc | 121 |
| expr_243 | ExprNode | (unique, 0x1000053c, 8) (unique, 0x10000534, 8), (const, 0xc, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x490fdc | 122 |
| expr_245 | ExprNode | (unique, 0x10000544, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x490fdc | 123 |
| expr_247 | ExprNode | (unique, 0x1000054c, 8) (unique, 0x10000544, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_248 | StmtNode | assignment | 0x490fdc | 124 |
| expr_249 | ExprNode | (unique, 0x10000554, 8) (unique, 0x1000054c, 8), (const, 0x10, 8) | — | — |
| stmt_250 | StmtNode | store | 0x490fdc | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000554, 8), (const, 0x3f800000, 4) | — | — |
| stmt_252 | StmtNode | store | 0x490fe0 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000039c, 8), (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x490fe0 | 127 |
| expr_255 | ExprNode | (ram, 0xdc09fc, 4) (ram, 0xdc09fc, 4), (const, 0xa8, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x490fe0 | 128 |
| expr_257 | ExprNode | (unique, 0x100001dc, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x490fe0 | 129 |
| expr_259 | ExprNode | (unique, 0x100002f4, 8) (unique, 0x100001dc, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_260 | StmtNode | assignment | 0x490fe0 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f4, 8), (const, 0x4, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x490fe0 | 131 |
| expr_263 | ExprNode | (unique, 0x10000384, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x490fe0 | 132 |
| expr_265 | ExprNode | (unique, 0x1000039c, 8) (unique, 0x10000384, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | store | 0x490fe4 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | store | 0x490fe4 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000056c, 8), (const, 0xffff, 2) | — | — |
| stmt_270 | StmtNode | assignment | 0x490fe4 | 135 |
| expr_271 | ExprNode | (ram, 0xdc09fc, 4) (ram, 0xdc09fc, 4), (const, 0xad, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x490fe4 | 136 |
| expr_273 | ExprNode | (ram, 0xdc09fc, 4) (ram, 0xdc09fc, 4), (const, 0xaf, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x490fe4 | 137 |
| expr_275 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x490fe4 | 138 |
| expr_277 | ExprNode | (unique, 0x10000304, 8) (unique, 0x100001ec, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_278 | StmtNode | assignment | 0x490fe4 | 139 |
| expr_279 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000304, 8), (const, 0x24, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x490fe4 | 140 |
| expr_281 | ExprNode | (unique, 0x1000055c, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x490fe4 | 141 |
| expr_283 | ExprNode | (unique, 0x10000564, 8) (unique, 0x1000055c, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_284 | StmtNode | assignment | 0x490fe4 | 142 |
| expr_285 | ExprNode | (unique, 0x1000056c, 8) (unique, 0x10000564, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x490fe4 | 143 |
| expr_287 | ExprNode | (unique, 0x10000574, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x490fe4 | 144 |
| expr_289 | ExprNode | (unique, 0x1000057c, 8) (unique, 0x10000574, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_290 | StmtNode | assignment | 0x490fe4 | 145 |
| expr_291 | ExprNode | (unique, 0x10000584, 8) (unique, 0x1000057c, 8), (const, 0x2, 8) | — | — |
| stmt_292 | StmtNode | store | 0x490fe4 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000584, 8), (const, 0x0, 2) | — | — |
| stmt_294 | StmtNode | call | 0x490fe8 | 147 |
| expr_295 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000674, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_296 | StmtNode | assignment | 0x490fe8 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xb1, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x490fe8 | 149 |
| expr_299 | ExprNode | (ram, 0xdc09fc, 4) (ram, 0xdc09fc, 4), (const, 0xb1, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x490fe8 | 150 |
| expr_301 | ExprNode | (unique, 0x1000066c, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x490fe8 | 151 |
| expr_303 | ExprNode | (unique, 0x10000674, 8) (unique, 0x1000066c, 8) | — | — |
| stmt_304 | StmtNode | store | 0x490ff0 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000059c, 8), (const, 0xff, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x490ff0 | 153 |
| expr_307 | ExprNode | (ram, 0xdc09fc, 4) (ram, 0xdc09fc, 4), (const, 0xb7, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x490ff0 | 154 |
| expr_309 | ExprNode | (unique, 0x1000058c, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x490ff0 | 155 |
| expr_311 | ExprNode | (unique, 0x10000594, 8) (unique, 0x1000058c, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_312 | StmtNode | assignment | 0x490ff0 | 156 |
| expr_313 | ExprNode | (unique, 0x1000059c, 8) (unique, 0x10000594, 8), (const, 0x8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x490ff0 | 157 |
| expr_315 | ExprNode | (unique, 0x100005a4, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x490ff0 | 158 |
| expr_317 | ExprNode | (unique, 0x100005ac, 8) (unique, 0x100005a4, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_318 | StmtNode | assignment | 0x490ff0 | 159 |
| expr_319 | ExprNode | (unique, 0x100005b4, 8) (unique, 0x100005ac, 8), (const, 0x9, 8) | — | — |
| stmt_320 | StmtNode | store | 0x490ff0 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005b4, 8), (const, 0x0, 1) | — | — |
| stmt_322 | StmtNode | store | 0x490ff4 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x490ff4 | 162 |
| expr_325 | ExprNode | (ram, 0xdc09fc, 4) (ram, 0xdc09fc, 4), (const, 0xba, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x490ff4 | 163 |
| expr_327 | ExprNode | (unique, 0x1000021c, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x490ff4 | 164 |
| expr_329 | ExprNode | (unique, 0x1000032c, 8) (unique, 0x1000021c, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_330 | StmtNode | assignment | 0x490ff4 | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000032c, 8), (const, 0x24, 8) | — | — |
| stmt_332 | StmtNode | store | 0x490ff8 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005cc, 8), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | store | 0x490ff8 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005fc, 8), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x490ff8 | 168 |
| expr_337 | ExprNode | (ram, 0xdc09fc, 4) (ram, 0xdc09fc, 4), (const, 0xc0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x490ff8 | 169 |
| expr_339 | ExprNode | (ram, 0xdc09fc, 4) (ram, 0xdc09fc, 4), (const, 0xc2, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x490ff8 | 170 |
| expr_341 | ExprNode | (unique, 0x100005bc, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x490ff8 | 171 |
| expr_343 | ExprNode | (unique, 0x100005c4, 8) (unique, 0x100005bc, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_344 | StmtNode | assignment | 0x490ff8 | 172 |
| expr_345 | ExprNode | (unique, 0x100005cc, 8) (unique, 0x100005c4, 8), (const, 0x14, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x490ff8 | 173 |
| expr_347 | ExprNode | (unique, 0x100005d4, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x490ff8 | 174 |
| expr_349 | ExprNode | (unique, 0x100005dc, 8) (unique, 0x100005d4, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_350 | StmtNode | assignment | 0x490ff8 | 175 |
| expr_351 | ExprNode | (unique, 0x100005e4, 8) (unique, 0x100005dc, 8), (const, 0x18, 8) | — | — |
| stmt_352 | StmtNode | store | 0x490ff8 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005e4, 8), (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x490ff8 | 177 |
| expr_355 | ExprNode | (unique, 0x100005ec, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x490ff8 | 178 |
| expr_357 | ExprNode | (unique, 0x100005f4, 8) (unique, 0x100005ec, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_358 | StmtNode | assignment | 0x490ff8 | 179 |
| expr_359 | ExprNode | (unique, 0x100005fc, 8) (unique, 0x100005f4, 8), (const, 0x1c, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x490ff8 | 180 |
| expr_361 | ExprNode | (unique, 0x10000604, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x490ff8 | 181 |
| expr_363 | ExprNode | (unique, 0x1000060c, 8) (unique, 0x10000604, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_364 | StmtNode | assignment | 0x490ff8 | 182 |
| expr_365 | ExprNode | (unique, 0x10000614, 8) (unique, 0x1000060c, 8), (const, 0x20, 8) | — | — |
| stmt_366 | StmtNode | store | 0x490ff8 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000614, 8), (const, 0x0, 4) | — | — |
| stmt_368 | StmtNode | store | 0x490ffc | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000062c, 8), (const, 0x3f800000, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x490ffc | 185 |
| expr_371 | ExprNode | (ram, 0xdc09fc, 4) (ram, 0xdc09fc, 4), (const, 0xc4, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x490ffc | 186 |
| expr_373 | ExprNode | (unique, 0x1000061c, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x490ffc | 187 |
| expr_375 | ExprNode | (unique, 0x10000624, 8) (unique, 0x1000061c, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_376 | StmtNode | assignment | 0x490ffc | 188 |
| expr_377 | ExprNode | (unique, 0x1000062c, 8) (unique, 0x10000624, 8), (const, 0xc, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x490ffc | 189 |
| expr_379 | ExprNode | (unique, 0x10000634, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x490ffc | 190 |
| expr_381 | ExprNode | (unique, 0x1000063c, 8) (unique, 0x10000634, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_382 | StmtNode | assignment | 0x490ffc | 191 |
| expr_383 | ExprNode | (unique, 0x10000644, 8) (unique, 0x1000063c, 8), (const, 0x10, 8) | — | — |
| stmt_384 | StmtNode | store | 0x490ffc | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000644, 8), (const, 0x3f800000, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x491000 | 193 |
| expr_387 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_388 | StmtNode | store | 0x491004 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a4, 8), (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x491004 | 195 |
| expr_391 | ExprNode | (ram, 0xdc09fc, 4) (ram, 0xdc09fc, 4), (const, 0xc7, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x491004 | 196 |
| expr_393 | ExprNode | (unique, 0x1000025c, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x491004 | 197 |
| expr_395 | ExprNode | (unique, 0x1000036c, 8) (unique, 0x1000025c, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_396 | StmtNode | assignment | 0x491004 | 198 |
| expr_397 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000036c, 8), (const, 0x4, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x491004 | 199 |
| expr_399 | ExprNode | (unique, 0x1000038c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x491004 | 200 |
| expr_401 | ExprNode | (unique, 0x100003a4, 8) (unique, 0x1000038c, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x491008 | 201 |
| expr_403 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x7c, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x49100c | 202 |
| expr_405 | ExprNode | (unique, 0x31400, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | branch | 0x49100c | 203 |
| expr_407 | ExprNode | None (ram, 0x490f68, 1), (unique, 0x31400, 1) | — | — |
| stmt_408 | StmtNode | return | 0x491024 | 204 |
| expr_409 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x491024 | 205 |
| expr_411 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x491024 | 206 |
| expr_413 | ExprNode | (ram, 0xdc09fc, 4) (ram, 0xdc09fc, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x490f44 | (ram, 0xdc09fc, 4) = copy((const, 0x0, 4)) | (ram, 0xdc09fc, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x490f4c | (ram, 0x31fff0, 8)((unique, 0x1000002c, 8), (const, 0x0, 4), (const, 0x590, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x1000002c, 8), (const, 0x0, 4), (cons... | inferred |
| 2 | 0x490f4c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x29, 4) | inferred |
| 3 | 0x490f4c | (ram, 0xdc09fc, 4) = indirect((ram, 0xdc09fc, 4), (const, 0x29, 4)) | (ram, 0xdc09fc, 4) | (ram, 0xdc09fc, 4), (const, 0x29, 4) | inferred |
| 4 | 0x490f4c | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0xdbe8d0, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0xdbe8d0, 8) | inferred |
| 5 | 0x490f54 | (register, 0x4098, 8) = ptrsub((const, 0x0, 8), (const, 0xdbee60, 8)) | (register, 0x4098, 8) | (const, 0x0, 8), (const, 0xdbee60, 8) | inferred |
| 6 | 0x490f58 | (register, 0x40a0, 8) = copy((const, 0x39, 8)) | (register, 0x40a0, 8) | (const, 0x39, 8) | inferred |
| 7 | 0x490f68 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x490f68 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 9 | 0x490f68 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 10 | 0x490f68 | (ram, 0xdc09fc, 4) = phi((ram, 0xdc09fc, 4), (ram, 0xdc09fc, 4)) | (ram, 0xdc09fc, 4) | (ram, 0xdc09fc, 4), (ram, 0xdc09fc, 4) | inferred |
| 11 | 0x490f68 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 12 | 0x490f7c | *((unique, 0x10000104, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000104, 8), (const, 0x0, 2) | exact |
| 13 | 0x490f7c | (ram, 0xdc09fc, 4) = indirect((ram, 0xdc09fc, 4), (const, 0x4c, 4)) | (ram, 0xdc09fc, 4) | (ram, 0xdc09fc, 4), (const, 0x4c, 4) | inferred |
| 14 | 0x490f7c | (unique, 0x10000104, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 15 | 0x490f80 | *((unique, 0x1000010c, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000010c, 8), (const, 0xffff, 2) | exact |
| 16 | 0x490f80 | (ram, 0xdc09fc, 4) = indirect((ram, 0xdc09fc, 4), (const, 0x4f, 4)) | (ram, 0xdc09fc, 4) | (ram, 0xdc09fc, 4), (const, 0x4f, 4) | inferred |
| 17 | 0x490f80 | (unique, 0x1000010c, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 18 | 0x490f80 | (unique, 0xbe00, 8) = ptrsub((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 19 | 0x490f84 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 20 | 0x490f84 | (ram, 0xdc09fc, 4) = indirect((ram, 0xdc09fc, 4), (const, 0x53, 4)) | (ram, 0xdc09fc, 4) | (ram, 0xdc09fc, 4), (const, 0x53, 4) | inferred |
| 21 | 0x490f84 | (unique, 0x1000011c, 8) = ptrsub((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0x1000011c, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 22 | 0x490f84 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000011c, 8), (const, 0x2, 8) | inferred |
| 23 | 0x490f88 | (ram, 0x327980, 8)((unique, 0x10000654, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000654, 8), (const, 0xff, 1), (con... | inferred |
| 24 | 0x490f88 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x55, 4) | inferred |
| 25 | 0x490f88 | (ram, 0xdc09fc, 4) = indirect((ram, 0xdc09fc, 4), (const, 0x55, 4)) | (ram, 0xdc09fc, 4) | (ram, 0xdc09fc, 4), (const, 0x55, 4) | inferred |
| 26 | 0x490f88 | (unique, 0x1000064c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000064c, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 27 | 0x490f88 | (unique, 0x10000654, 8) = cast((unique, 0x1000064c, 8)) | (unique, 0x10000654, 8) | (unique, 0x1000064c, 8) | inferred |
| 28 | 0x490f90 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 29 | 0x490fa4 | *((unique, 0x100003bc, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x100003bc, 8), (const, 0xff, 1) | exact |
| 30 | 0x490fa4 | (ram, 0xdc09fc, 4) = indirect((ram, 0xdc09fc, 4), (const, 0x6e, 4)) | (ram, 0xdc09fc, 4) | (ram, 0xdc09fc, 4), (const, 0x6e, 4) | inferred |
| 31 | 0x490fa4 | (unique, 0x100003ac, 8) = ptrsub((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0x100003ac, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 32 | 0x490fa4 | (unique, 0x100003b4, 8) = ptradd((unique, 0x100003ac, 8), (const, 0x0, 8), (const, 0x28, 8)) | (unique, 0x100003b4, 8) | (unique, 0x100003ac, 8), (const, 0x0, 8), (const, 0x28, 8) | inferred |
| 33 | 0x490fa4 | (unique, 0x100003bc, 8) = ptrsub((unique, 0x100003b4, 8), (const, 0x8, 8)) | (unique, 0x100003bc, 8) | (unique, 0x100003b4, 8), (const, 0x8, 8) | inferred |
| 34 | 0x490fa4 | (unique, 0x100003c4, 8) = ptrsub((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0x100003c4, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 35 | 0x490fa4 | (unique, 0x100003cc, 8) = ptradd((unique, 0x100003c4, 8), (const, 0x0, 8), (const, 0x28, 8)) | (unique, 0x100003cc, 8) | (unique, 0x100003c4, 8), (const, 0x0, 8), (const, 0x28, 8) | inferred |
| 36 | 0x490fa4 | (unique, 0x100003d4, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x9, 8)) | (unique, 0x100003d4, 8) | (unique, 0x100003cc, 8), (const, 0x9, 8) | inferred |
| 37 | 0x490fa4 | *((unique, 0x100003d4, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003d4, 8), (const, 0x0, 1) | exact |
| 38 | 0x490fa8 | *((unique, 0x100003ec, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003ec, 8), (const, 0x0, 4) | exact |
| 39 | 0x490fa8 | *((unique, 0x1000041c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000041c, 8), (const, 0x0, 4) | exact |
| 40 | 0x490fa8 | (ram, 0xdc09fc, 4) = indirect((ram, 0xdc09fc, 4), (const, 0x74, 4)) | (ram, 0xdc09fc, 4) | (ram, 0xdc09fc, 4), (const, 0x74, 4) | inferred |
| 41 | 0x490fa8 | (ram, 0xdc09fc, 4) = indirect((ram, 0xdc09fc, 4), (const, 0x76, 4)) | (ram, 0xdc09fc, 4) | (ram, 0xdc09fc, 4), (const, 0x76, 4) | inferred |
| 42 | 0x490fa8 | (unique, 0x100003dc, 8) = ptrsub((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0x100003dc, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 43 | 0x490fa8 | (unique, 0x100003e4, 8) = ptradd((unique, 0x100003dc, 8), (const, 0x0, 8), (const, 0x28, 8)) | (unique, 0x100003e4, 8) | (unique, 0x100003dc, 8), (const, 0x0, 8), (const, 0x28, 8) | inferred |
| 44 | 0x490fa8 | (unique, 0x100003ec, 8) = ptrsub((unique, 0x100003e4, 8), (const, 0x14, 8)) | (unique, 0x100003ec, 8) | (unique, 0x100003e4, 8), (const, 0x14, 8) | inferred |
| 45 | 0x490fa8 | (unique, 0x100003f4, 8) = ptrsub((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0x100003f4, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 46 | 0x490fa8 | (unique, 0x100003fc, 8) = ptradd((unique, 0x100003f4, 8), (const, 0x0, 8), (const, 0x28, 8)) | (unique, 0x100003fc, 8) | (unique, 0x100003f4, 8), (const, 0x0, 8), (const, 0x28, 8) | inferred |
| 47 | 0x490fa8 | (unique, 0x10000404, 8) = ptrsub((unique, 0x100003fc, 8), (const, 0x18, 8)) | (unique, 0x10000404, 8) | (unique, 0x100003fc, 8), (const, 0x18, 8) | inferred |
| 48 | 0x490fa8 | *((unique, 0x10000404, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000404, 8), (const, 0x0, 4) | exact |
| 49 | 0x490fa8 | (unique, 0x1000040c, 8) = ptrsub((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0x1000040c, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 50 | 0x490fa8 | (unique, 0x10000414, 8) = ptradd((unique, 0x1000040c, 8), (const, 0x0, 8), (const, 0x28, 8)) | (unique, 0x10000414, 8) | (unique, 0x1000040c, 8), (const, 0x0, 8), (const, 0x28, 8) | inferred |
| 51 | 0x490fa8 | (unique, 0x1000041c, 8) = ptrsub((unique, 0x10000414, 8), (const, 0x1c, 8)) | (unique, 0x1000041c, 8) | (unique, 0x10000414, 8), (const, 0x1c, 8) | inferred |
| 52 | 0x490fa8 | (unique, 0x10000424, 8) = ptrsub((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0x10000424, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 53 | 0x490fa8 | (unique, 0x1000042c, 8) = ptradd((unique, 0x10000424, 8), (const, 0x0, 8), (const, 0x28, 8)) | (unique, 0x1000042c, 8) | (unique, 0x10000424, 8), (const, 0x0, 8), (const, 0x28, 8) | inferred |
| 54 | 0x490fa8 | (unique, 0x10000434, 8) = ptrsub((unique, 0x1000042c, 8), (const, 0x20, 8)) | (unique, 0x10000434, 8) | (unique, 0x1000042c, 8), (const, 0x20, 8) | inferred |
| 55 | 0x490fa8 | *((unique, 0x10000434, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000434, 8), (const, 0x0, 4) | exact |
| 56 | 0x490fac | *((unique, 0x1000044c, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000044c, 8), (const, 0x3f800000, 4) | exact |
| 57 | 0x490fac | (ram, 0xdc09fc, 4) = indirect((ram, 0xdc09fc, 4), (const, 0x78, 4)) | (ram, 0xdc09fc, 4) | (ram, 0xdc09fc, 4), (const, 0x78, 4) | inferred |
| 58 | 0x490fac | (unique, 0x1000043c, 8) = ptrsub((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0x1000043c, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 59 | 0x490fac | (unique, 0x10000444, 8) = ptradd((unique, 0x1000043c, 8), (const, 0x0, 8), (const, 0x28, 8)) | (unique, 0x10000444, 8) | (unique, 0x1000043c, 8), (const, 0x0, 8), (const, 0x28, 8) | inferred |
| 60 | 0x490fac | (unique, 0x1000044c, 8) = ptrsub((unique, 0x10000444, 8), (const, 0xc, 8)) | (unique, 0x1000044c, 8) | (unique, 0x10000444, 8), (const, 0xc, 8) | inferred |
| 61 | 0x490fac | (unique, 0x10000454, 8) = ptrsub((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0x10000454, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 62 | 0x490fac | (unique, 0x1000045c, 8) = ptradd((unique, 0x10000454, 8), (const, 0x0, 8), (const, 0x28, 8)) | (unique, 0x1000045c, 8) | (unique, 0x10000454, 8), (const, 0x0, 8), (const, 0x28, 8) | inferred |
| 63 | 0x490fac | (unique, 0x10000464, 8) = ptrsub((unique, 0x1000045c, 8), (const, 0x10, 8)) | (unique, 0x10000464, 8) | (unique, 0x1000045c, 8), (const, 0x10, 8) | inferred |
| 64 | 0x490fac | *((unique, 0x10000464, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000464, 8), (const, 0x3f800000, 4) | exact |
| 65 | 0x490fb0 | *((unique, 0x10000394, 8)) = (stack, 0xffffffffffffffcc, 4) |  | (const, 0x1b1, 4), (unique, 0x10000394, 8), (stack, 0xfffffffffffff... | exact |
| 66 | 0x490fb0 | (ram, 0xdc09fc, 4) = indirect((ram, 0xdc09fc, 4), (const, 0x7a, 4)) | (ram, 0xdc09fc, 4) | (ram, 0xdc09fc, 4), (const, 0x7a, 4) | inferred |
| 67 | 0x490fb0 | (unique, 0x1000016c, 8) = ptrsub((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0x1000016c, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 68 | 0x490fb0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016c, 8), (const, 0x4, 8) | inferred |
| 69 | 0x490fb0 | (unique, 0x1000037c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000037c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x490fb0 | (unique, 0x10000394, 8) = ptrsub((unique, 0x1000037c, 8), (const, 0x0, 8)) | (unique, 0x10000394, 8) | (unique, 0x1000037c, 8), (const, 0x0, 8) | inferred |
| 71 | 0x490fb4 | *((unique, 0xef00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | exact |
| 72 | 0x490fb4 | *((unique, 0x1000047c, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000047c, 8), (const, 0xffff, 2) | exact |
| 73 | 0x490fb4 | (ram, 0xdc09fc, 4) = indirect((ram, 0xdc09fc, 4), (const, 0x7f, 4)) | (ram, 0xdc09fc, 4) | (ram, 0xdc09fc, 4), (const, 0x7f, 4) | inferred |
| 74 | 0x490fb4 | (ram, 0xdc09fc, 4) = indirect((ram, 0xdc09fc, 4), (const, 0x81, 4)) | (ram, 0xdc09fc, 4) | (ram, 0xdc09fc, 4), (const, 0x81, 4) | inferred |
| 75 | 0x490fb4 | (unique, 0x1000017c, 8) = ptrsub((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0x1000017c, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 76 | 0x490fb4 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (unique, 0x1000017c, 8), (const, 0x24, 8) | inferred |
| 77 | 0x490fb4 | (unique, 0x1000046c, 8) = ptrsub((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0x1000046c, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 78 | 0x490fb4 | (unique, 0x10000474, 8) = ptradd((unique, 0x1000046c, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x10000474, 8) | (unique, 0x1000046c, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 79 | 0x490fb4 | (unique, 0x1000047c, 8) = ptrsub((unique, 0x10000474, 8), (const, 0x0, 8)) | (unique, 0x1000047c, 8) | (unique, 0x10000474, 8), (const, 0x0, 8) | inferred |
| 80 | 0x490fb4 | (unique, 0x10000484, 8) = ptrsub((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0x10000484, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 81 | 0x490fb4 | (unique, 0x1000048c, 8) = ptradd((unique, 0x10000484, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x1000048c, 8) | (unique, 0x10000484, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 82 | 0x490fb4 | (unique, 0x10000494, 8) = ptrsub((unique, 0x1000048c, 8), (const, 0x2, 8)) | (unique, 0x10000494, 8) | (unique, 0x1000048c, 8), (const, 0x2, 8) | inferred |
| 83 | 0x490fb4 | *((unique, 0x10000494, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000494, 8), (const, 0x0, 2) | exact |
| 84 | 0x490fb8 | (ram, 0x327980, 8)((unique, 0x10000664, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000664, 8), (const, 0xff, 1), (con... | inferred |
| 85 | 0x490fb8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x83, 4) | inferred |
| 86 | 0x490fb8 | (ram, 0xdc09fc, 4) = indirect((ram, 0xdc09fc, 4), (const, 0x83, 4)) | (ram, 0xdc09fc, 4) | (ram, 0xdc09fc, 4), (const, 0x83, 4) | inferred |
| 87 | 0x490fb8 | (unique, 0x1000065c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000065c, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 88 | 0x490fb8 | (unique, 0x10000664, 8) = cast((unique, 0x1000065c, 8)) | (unique, 0x10000664, 8) | (unique, 0x1000065c, 8) | inferred |
| 89 | 0x490fc0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 90 | 0x490fd4 | *((unique, 0x100004ac, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x100004ac, 8), (const, 0xff, 1) | exact |
| 91 | 0x490fd4 | (ram, 0xdc09fc, 4) = indirect((ram, 0xdc09fc, 4), (const, 0x9c, 4)) | (ram, 0xdc09fc, 4) | (ram, 0xdc09fc, 4), (const, 0x9c, 4) | inferred |
| 92 | 0x490fd4 | (unique, 0x1000049c, 8) = ptrsub((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0x1000049c, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 93 | 0x490fd4 | (unique, 0x100004a4, 8) = ptradd((unique, 0x1000049c, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x100004a4, 8) | (unique, 0x1000049c, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 94 | 0x490fd4 | (unique, 0x100004ac, 8) = ptrsub((unique, 0x100004a4, 8), (const, 0x8, 8)) | (unique, 0x100004ac, 8) | (unique, 0x100004a4, 8), (const, 0x8, 8) | inferred |
| 95 | 0x490fd4 | (unique, 0x100004b4, 8) = ptrsub((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0x100004b4, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 96 | 0x490fd4 | (unique, 0x100004bc, 8) = ptradd((unique, 0x100004b4, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x100004bc, 8) | (unique, 0x100004b4, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 97 | 0x490fd4 | (unique, 0x100004c4, 8) = ptrsub((unique, 0x100004bc, 8), (const, 0x9, 8)) | (unique, 0x100004c4, 8) | (unique, 0x100004bc, 8), (const, 0x9, 8) | inferred |
| 98 | 0x490fd4 | *((unique, 0x100004c4, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004c4, 8), (const, 0x0, 1) | exact |
| 99 | 0x490fd8 | *((unique, 0x100004dc, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004dc, 8), (const, 0x0, 4) | exact |
| 100 | 0x490fd8 | *((unique, 0x1000050c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000050c, 8), (const, 0x0, 4) | exact |
| 101 | 0x490fd8 | (ram, 0xdc09fc, 4) = indirect((ram, 0xdc09fc, 4), (const, 0xa2, 4)) | (ram, 0xdc09fc, 4) | (ram, 0xdc09fc, 4), (const, 0xa2, 4) | inferred |
| 102 | 0x490fd8 | (ram, 0xdc09fc, 4) = indirect((ram, 0xdc09fc, 4), (const, 0xa4, 4)) | (ram, 0xdc09fc, 4) | (ram, 0xdc09fc, 4), (const, 0xa4, 4) | inferred |
| 103 | 0x490fd8 | (unique, 0x100004cc, 8) = ptrsub((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0x100004cc, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 104 | 0x490fd8 | (unique, 0x100004d4, 8) = ptradd((unique, 0x100004cc, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x100004d4, 8) | (unique, 0x100004cc, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 105 | 0x490fd8 | (unique, 0x100004dc, 8) = ptrsub((unique, 0x100004d4, 8), (const, 0x14, 8)) | (unique, 0x100004dc, 8) | (unique, 0x100004d4, 8), (const, 0x14, 8) | inferred |
| 106 | 0x490fd8 | (unique, 0x100004e4, 8) = ptrsub((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0x100004e4, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 107 | 0x490fd8 | (unique, 0x100004ec, 8) = ptradd((unique, 0x100004e4, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x100004ec, 8) | (unique, 0x100004e4, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 108 | 0x490fd8 | (unique, 0x100004f4, 8) = ptrsub((unique, 0x100004ec, 8), (const, 0x18, 8)) | (unique, 0x100004f4, 8) | (unique, 0x100004ec, 8), (const, 0x18, 8) | inferred |
| 109 | 0x490fd8 | *((unique, 0x100004f4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004f4, 8), (const, 0x0, 4) | exact |
| 110 | 0x490fd8 | (unique, 0x100004fc, 8) = ptrsub((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0x100004fc, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 111 | 0x490fd8 | (unique, 0x10000504, 8) = ptradd((unique, 0x100004fc, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x10000504, 8) | (unique, 0x100004fc, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 112 | 0x490fd8 | (unique, 0x1000050c, 8) = ptrsub((unique, 0x10000504, 8), (const, 0x1c, 8)) | (unique, 0x1000050c, 8) | (unique, 0x10000504, 8), (const, 0x1c, 8) | inferred |
| 113 | 0x490fd8 | (unique, 0x10000514, 8) = ptrsub((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0x10000514, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 114 | 0x490fd8 | (unique, 0x1000051c, 8) = ptradd((unique, 0x10000514, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x1000051c, 8) | (unique, 0x10000514, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 115 | 0x490fd8 | (unique, 0x10000524, 8) = ptrsub((unique, 0x1000051c, 8), (const, 0x20, 8)) | (unique, 0x10000524, 8) | (unique, 0x1000051c, 8), (const, 0x20, 8) | inferred |
| 116 | 0x490fd8 | *((unique, 0x10000524, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000524, 8), (const, 0x0, 4) | exact |
| 117 | 0x490fdc | *((unique, 0x1000053c, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000053c, 8), (const, 0x3f800000, 4) | exact |
| 118 | 0x490fdc | (ram, 0xdc09fc, 4) = indirect((ram, 0xdc09fc, 4), (const, 0xa6, 4)) | (ram, 0xdc09fc, 4) | (ram, 0xdc09fc, 4), (const, 0xa6, 4) | inferred |
| 119 | 0x490fdc | (unique, 0x1000052c, 8) = ptrsub((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0x1000052c, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 120 | 0x490fdc | (unique, 0x10000534, 8) = ptradd((unique, 0x1000052c, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x10000534, 8) | (unique, 0x1000052c, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 121 | 0x490fdc | (unique, 0x1000053c, 8) = ptrsub((unique, 0x10000534, 8), (const, 0xc, 8)) | (unique, 0x1000053c, 8) | (unique, 0x10000534, 8), (const, 0xc, 8) | inferred |
| 122 | 0x490fdc | (unique, 0x10000544, 8) = ptrsub((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0x10000544, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 123 | 0x490fdc | (unique, 0x1000054c, 8) = ptradd((unique, 0x10000544, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x1000054c, 8) | (unique, 0x10000544, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 124 | 0x490fdc | (unique, 0x10000554, 8) = ptrsub((unique, 0x1000054c, 8), (const, 0x10, 8)) | (unique, 0x10000554, 8) | (unique, 0x1000054c, 8), (const, 0x10, 8) | inferred |
| 125 | 0x490fdc | *((unique, 0x10000554, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000554, 8), (const, 0x3f800000, 4) | exact |
| 126 | 0x490fe0 | *((unique, 0x1000039c, 8)) = (stack, 0xffffffffffffffcc, 4) |  | (const, 0x1b1, 4), (unique, 0x1000039c, 8), (stack, 0xfffffffffffff... | exact |
| 127 | 0x490fe0 | (ram, 0xdc09fc, 4) = indirect((ram, 0xdc09fc, 4), (const, 0xa8, 4)) | (ram, 0xdc09fc, 4) | (ram, 0xdc09fc, 4), (const, 0xa8, 4) | inferred |
| 128 | 0x490fe0 | (unique, 0x100001dc, 8) = ptrsub((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0x100001dc, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 129 | 0x490fe0 | (unique, 0x100002f4, 8) = ptradd((unique, 0x100001dc, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x100002f4, 8) | (unique, 0x100001dc, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 130 | 0x490fe0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002f4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f4, 8), (const, 0x4, 8) | inferred |
| 131 | 0x490fe0 | (unique, 0x10000384, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000384, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 132 | 0x490fe0 | (unique, 0x1000039c, 8) = ptrsub((unique, 0x10000384, 8), (const, 0x0, 8)) | (unique, 0x1000039c, 8) | (unique, 0x10000384, 8), (const, 0x0, 8) | inferred |
| 133 | 0x490fe4 | *((unique, 0xef00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | exact |
| 134 | 0x490fe4 | *((unique, 0x1000056c, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000056c, 8), (const, 0xffff, 2) | exact |
| 135 | 0x490fe4 | (ram, 0xdc09fc, 4) = indirect((ram, 0xdc09fc, 4), (const, 0xad, 4)) | (ram, 0xdc09fc, 4) | (ram, 0xdc09fc, 4), (const, 0xad, 4) | inferred |
| 136 | 0x490fe4 | (ram, 0xdc09fc, 4) = indirect((ram, 0xdc09fc, 4), (const, 0xaf, 4)) | (ram, 0xdc09fc, 4) | (ram, 0xdc09fc, 4), (const, 0xaf, 4) | inferred |
| 137 | 0x490fe4 | (unique, 0x100001ec, 8) = ptrsub((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0x100001ec, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 138 | 0x490fe4 | (unique, 0x10000304, 8) = ptradd((unique, 0x100001ec, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x10000304, 8) | (unique, 0x100001ec, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 139 | 0x490fe4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000304, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (unique, 0x10000304, 8), (const, 0x24, 8) | inferred |
| 140 | 0x490fe4 | (unique, 0x1000055c, 8) = ptrsub((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0x1000055c, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 141 | 0x490fe4 | (unique, 0x10000564, 8) = ptradd((unique, 0x1000055c, 8), (const, 0x2, 8), (const, 0x28, 8)) | (unique, 0x10000564, 8) | (unique, 0x1000055c, 8), (const, 0x2, 8), (const, 0x28, 8) | inferred |
| 142 | 0x490fe4 | (unique, 0x1000056c, 8) = ptrsub((unique, 0x10000564, 8), (const, 0x0, 8)) | (unique, 0x1000056c, 8) | (unique, 0x10000564, 8), (const, 0x0, 8) | inferred |
| 143 | 0x490fe4 | (unique, 0x10000574, 8) = ptrsub((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0x10000574, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 144 | 0x490fe4 | (unique, 0x1000057c, 8) = ptradd((unique, 0x10000574, 8), (const, 0x2, 8), (const, 0x28, 8)) | (unique, 0x1000057c, 8) | (unique, 0x10000574, 8), (const, 0x2, 8), (const, 0x28, 8) | inferred |
| 145 | 0x490fe4 | (unique, 0x10000584, 8) = ptrsub((unique, 0x1000057c, 8), (const, 0x2, 8)) | (unique, 0x10000584, 8) | (unique, 0x1000057c, 8), (const, 0x2, 8) | inferred |
| 146 | 0x490fe4 | *((unique, 0x10000584, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000584, 8), (const, 0x0, 2) | exact |
| 147 | 0x490fe8 | (ram, 0x327980, 8)((unique, 0x10000674, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000674, 8), (const, 0xff, 1), (con... | inferred |
| 148 | 0x490fe8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xb1, 4) | inferred |
| 149 | 0x490fe8 | (ram, 0xdc09fc, 4) = indirect((ram, 0xdc09fc, 4), (const, 0xb1, 4)) | (ram, 0xdc09fc, 4) | (ram, 0xdc09fc, 4), (const, 0xb1, 4) | inferred |
| 150 | 0x490fe8 | (unique, 0x1000066c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000066c, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 151 | 0x490fe8 | (unique, 0x10000674, 8) = cast((unique, 0x1000066c, 8)) | (unique, 0x10000674, 8) | (unique, 0x1000066c, 8) | inferred |
| 152 | 0x490ff0 | *((unique, 0x1000059c, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x1000059c, 8), (const, 0xff, 1) | exact |
| 153 | 0x490ff0 | (ram, 0xdc09fc, 4) = indirect((ram, 0xdc09fc, 4), (const, 0xb7, 4)) | (ram, 0xdc09fc, 4) | (ram, 0xdc09fc, 4), (const, 0xb7, 4) | inferred |
| 154 | 0x490ff0 | (unique, 0x1000058c, 8) = ptrsub((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0x1000058c, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 155 | 0x490ff0 | (unique, 0x10000594, 8) = ptradd((unique, 0x1000058c, 8), (const, 0x2, 8), (const, 0x28, 8)) | (unique, 0x10000594, 8) | (unique, 0x1000058c, 8), (const, 0x2, 8), (const, 0x28, 8) | inferred |
| 156 | 0x490ff0 | (unique, 0x1000059c, 8) = ptrsub((unique, 0x10000594, 8), (const, 0x8, 8)) | (unique, 0x1000059c, 8) | (unique, 0x10000594, 8), (const, 0x8, 8) | inferred |
| 157 | 0x490ff0 | (unique, 0x100005a4, 8) = ptrsub((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0x100005a4, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 158 | 0x490ff0 | (unique, 0x100005ac, 8) = ptradd((unique, 0x100005a4, 8), (const, 0x2, 8), (const, 0x28, 8)) | (unique, 0x100005ac, 8) | (unique, 0x100005a4, 8), (const, 0x2, 8), (const, 0x28, 8) | inferred |
| 159 | 0x490ff0 | (unique, 0x100005b4, 8) = ptrsub((unique, 0x100005ac, 8), (const, 0x9, 8)) | (unique, 0x100005b4, 8) | (unique, 0x100005ac, 8), (const, 0x9, 8) | inferred |
| 160 | 0x490ff0 | *((unique, 0x100005b4, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100005b4, 8), (const, 0x0, 1) | exact |
| 161 | 0x490ff4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 162 | 0x490ff4 | (ram, 0xdc09fc, 4) = indirect((ram, 0xdc09fc, 4), (const, 0xba, 4)) | (ram, 0xdc09fc, 4) | (ram, 0xdc09fc, 4), (const, 0xba, 4) | inferred |
| 163 | 0x490ff4 | (unique, 0x1000021c, 8) = ptrsub((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0x1000021c, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 164 | 0x490ff4 | (unique, 0x1000032c, 8) = ptradd((unique, 0x1000021c, 8), (const, 0x2, 8), (const, 0x28, 8)) | (unique, 0x1000032c, 8) | (unique, 0x1000021c, 8), (const, 0x2, 8), (const, 0x28, 8) | inferred |
| 165 | 0x490ff4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000032c, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x1000032c, 8), (const, 0x24, 8) | inferred |
| 166 | 0x490ff8 | *((unique, 0x100005cc, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005cc, 8), (const, 0x0, 4) | exact |
| 167 | 0x490ff8 | *((unique, 0x100005fc, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005fc, 8), (const, 0x0, 4) | exact |
| 168 | 0x490ff8 | (ram, 0xdc09fc, 4) = indirect((ram, 0xdc09fc, 4), (const, 0xc0, 4)) | (ram, 0xdc09fc, 4) | (ram, 0xdc09fc, 4), (const, 0xc0, 4) | inferred |
| 169 | 0x490ff8 | (ram, 0xdc09fc, 4) = indirect((ram, 0xdc09fc, 4), (const, 0xc2, 4)) | (ram, 0xdc09fc, 4) | (ram, 0xdc09fc, 4), (const, 0xc2, 4) | inferred |
| 170 | 0x490ff8 | (unique, 0x100005bc, 8) = ptrsub((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0x100005bc, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 171 | 0x490ff8 | (unique, 0x100005c4, 8) = ptradd((unique, 0x100005bc, 8), (const, 0x2, 8), (const, 0x28, 8)) | (unique, 0x100005c4, 8) | (unique, 0x100005bc, 8), (const, 0x2, 8), (const, 0x28, 8) | inferred |
| 172 | 0x490ff8 | (unique, 0x100005cc, 8) = ptrsub((unique, 0x100005c4, 8), (const, 0x14, 8)) | (unique, 0x100005cc, 8) | (unique, 0x100005c4, 8), (const, 0x14, 8) | inferred |
| 173 | 0x490ff8 | (unique, 0x100005d4, 8) = ptrsub((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0x100005d4, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 174 | 0x490ff8 | (unique, 0x100005dc, 8) = ptradd((unique, 0x100005d4, 8), (const, 0x2, 8), (const, 0x28, 8)) | (unique, 0x100005dc, 8) | (unique, 0x100005d4, 8), (const, 0x2, 8), (const, 0x28, 8) | inferred |
| 175 | 0x490ff8 | (unique, 0x100005e4, 8) = ptrsub((unique, 0x100005dc, 8), (const, 0x18, 8)) | (unique, 0x100005e4, 8) | (unique, 0x100005dc, 8), (const, 0x18, 8) | inferred |
| 176 | 0x490ff8 | *((unique, 0x100005e4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005e4, 8), (const, 0x0, 4) | exact |
| 177 | 0x490ff8 | (unique, 0x100005ec, 8) = ptrsub((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0x100005ec, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 178 | 0x490ff8 | (unique, 0x100005f4, 8) = ptradd((unique, 0x100005ec, 8), (const, 0x2, 8), (const, 0x28, 8)) | (unique, 0x100005f4, 8) | (unique, 0x100005ec, 8), (const, 0x2, 8), (const, 0x28, 8) | inferred |
| 179 | 0x490ff8 | (unique, 0x100005fc, 8) = ptrsub((unique, 0x100005f4, 8), (const, 0x1c, 8)) | (unique, 0x100005fc, 8) | (unique, 0x100005f4, 8), (const, 0x1c, 8) | inferred |
| 180 | 0x490ff8 | (unique, 0x10000604, 8) = ptrsub((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0x10000604, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 181 | 0x490ff8 | (unique, 0x1000060c, 8) = ptradd((unique, 0x10000604, 8), (const, 0x2, 8), (const, 0x28, 8)) | (unique, 0x1000060c, 8) | (unique, 0x10000604, 8), (const, 0x2, 8), (const, 0x28, 8) | inferred |
| 182 | 0x490ff8 | (unique, 0x10000614, 8) = ptrsub((unique, 0x1000060c, 8), (const, 0x20, 8)) | (unique, 0x10000614, 8) | (unique, 0x1000060c, 8), (const, 0x20, 8) | inferred |
| 183 | 0x490ff8 | *((unique, 0x10000614, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000614, 8), (const, 0x0, 4) | exact |
| 184 | 0x490ffc | *((unique, 0x1000062c, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000062c, 8), (const, 0x3f800000, 4) | exact |
| 185 | 0x490ffc | (ram, 0xdc09fc, 4) = indirect((ram, 0xdc09fc, 4), (const, 0xc4, 4)) | (ram, 0xdc09fc, 4) | (ram, 0xdc09fc, 4), (const, 0xc4, 4) | inferred |
| 186 | 0x490ffc | (unique, 0x1000061c, 8) = ptrsub((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0x1000061c, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 187 | 0x490ffc | (unique, 0x10000624, 8) = ptradd((unique, 0x1000061c, 8), (const, 0x2, 8), (const, 0x28, 8)) | (unique, 0x10000624, 8) | (unique, 0x1000061c, 8), (const, 0x2, 8), (const, 0x28, 8) | inferred |
| 188 | 0x490ffc | (unique, 0x1000062c, 8) = ptrsub((unique, 0x10000624, 8), (const, 0xc, 8)) | (unique, 0x1000062c, 8) | (unique, 0x10000624, 8), (const, 0xc, 8) | inferred |
| 189 | 0x490ffc | (unique, 0x10000634, 8) = ptrsub((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0x10000634, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 190 | 0x490ffc | (unique, 0x1000063c, 8) = ptradd((unique, 0x10000634, 8), (const, 0x2, 8), (const, 0x28, 8)) | (unique, 0x1000063c, 8) | (unique, 0x10000634, 8), (const, 0x2, 8), (const, 0x28, 8) | inferred |
| 191 | 0x490ffc | (unique, 0x10000644, 8) = ptrsub((unique, 0x1000063c, 8), (const, 0x10, 8)) | (unique, 0x10000644, 8) | (unique, 0x1000063c, 8), (const, 0x10, 8) | inferred |
| 192 | 0x490ffc | *((unique, 0x10000644, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000644, 8), (const, 0x3f800000, 4) | exact |
| 193 | 0x491000 | (register, 0x40a0, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8) | exact |
| 194 | 0x491004 | *((unique, 0x100003a4, 8)) = (stack, 0xffffffffffffffcc, 4) |  | (const, 0x1b1, 4), (unique, 0x100003a4, 8), (stack, 0xfffffffffffff... | exact |
| 195 | 0x491004 | (ram, 0xdc09fc, 4) = indirect((ram, 0xdc09fc, 4), (const, 0xc7, 4)) | (ram, 0xdc09fc, 4) | (ram, 0xdc09fc, 4), (const, 0xc7, 4) | inferred |
| 196 | 0x491004 | (unique, 0x1000025c, 8) = ptrsub((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0x1000025c, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 197 | 0x491004 | (unique, 0x1000036c, 8) = ptradd((unique, 0x1000025c, 8), (const, 0x2, 8), (const, 0x28, 8)) | (unique, 0x1000036c, 8) | (unique, 0x1000025c, 8), (const, 0x2, 8), (const, 0x28, 8) | inferred |
| 198 | 0x491004 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000036c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000036c, 8), (const, 0x4, 8) | inferred |
| 199 | 0x491004 | (unique, 0x1000038c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000038c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 200 | 0x491004 | (unique, 0x100003a4, 8) = ptrsub((unique, 0x1000038c, 8), (const, 0x0, 8)) | (unique, 0x100003a4, 8) | (unique, 0x1000038c, 8), (const, 0x0, 8) | inferred |
| 201 | 0x491008 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x7c, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x7c, 8) | inferred |
| 202 | 0x49100c | (unique, 0x31400, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 203 | 0x49100c | if ((unique, 0x31400, 1)) goto (ram, 0x490f68, 1) |  | (ram, 0x490f68, 1), (unique, 0x31400, 1) | inferred |
| 204 | 0x491024 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 205 | 0x491024 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 206 | 0x491024 | (ram, 0xdc09fc, 4) = copy((ram, 0xdc09fc, 4)) | (ram, 0xdc09fc, 4) | (ram, 0xdc09fc, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x490f1c\n0x490f64"]
    BB1["Block 1\n0x490f68\n0x49100c"]
    BB2["Block 2\n0x491010\n0x491024"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x490f1c | 0x490f64 | 0 | 1 |
| 1 | 0x490f68 | 0x49100c | 2 | 2 |
| 2 | 0x491010 | 0x491024 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x490f1c\n0x490f67"]
    BB1["Block 1\n0x490f68\n0x49100f"]
    BB2["Block 2\n0x491010\n0x491027"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x490f1c | 0x490f67 | 19 |
| 1 | 0x490f68 | 0x49100f | 42 |
| 2 | 0x491010 | 0x491027 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0x10000104, 8) |
| global_write | addr: (unique, 0x1000010c, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| global_write | addr: (unique, 0x100003bc, 8) |
| global_write | addr: (unique, 0x100003d4, 8) |
| global_write | addr: (unique, 0x100003ec, 8) |
| global_write | addr: (unique, 0x1000041c, 8) |
| global_write | addr: (unique, 0x10000404, 8) |
| global_write | addr: (unique, 0x10000434, 8) |
| global_write | addr: (unique, 0x1000044c, 8) |
| global_write | addr: (unique, 0x10000464, 8) |
| global_write | addr: (unique, 0x10000394, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000047c, 8) |
| global_write | addr: (unique, 0x10000494, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| global_write | addr: (unique, 0x100004ac, 8) |
| global_write | addr: (unique, 0x100004c4, 8) |
| global_write | addr: (unique, 0x100004dc, 8) |
| global_write | addr: (unique, 0x1000050c, 8) |
| global_write | addr: (unique, 0x100004f4, 8) |
| global_write | addr: (unique, 0x10000524, 8) |
| global_write | addr: (unique, 0x1000053c, 8) |
| global_write | addr: (unique, 0x10000554, 8) |
| global_write | addr: (unique, 0x1000039c, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000056c, 8) |
| global_write | addr: (unique, 0x10000584, 8) |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    ReloadConfig_caller["ReloadConfig"]
    ReloadConfig_caller --> Initialise
    memset_callee["memset"]
    Initialise -->|"call"| memset_callee
    CRGBA_callee["CRGBA"]
    Initialise -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Initialise -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Initialise -->|"call"| CRGBA_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReloadConfig` | `CPlantMgr` | `0x490dd8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x490f4c` | No | Yes | memset |
| `CRGBA` | `CRGBA` | `0x327980` | `0x490f88` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x490fb8` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x490fe8` | No | Yes | CRGBA |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8708a8` | — | — | INDIRECTION | No | Yes |
| `0x8af998` | — | — | DATA | No | Yes |
| `0x490de0` | CPlantMgr::ReloadConfig | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CPlantSurfPropMgr::Initialise | CPlantSurfPropMgr | WRITE | Yes | Yes |

## Class Context: `CPlantSurfPropMgr`

```mermaid
classDiagram
    class CPlantSurfPropMgr {
        undefined ?
        GetSurfProperties()
        Initialise()
        AllocSurfProperties()
        LoadPlantsDat()
        CPlantSurfPropMgr()
    }
    note "No inheritance relations found"
```

