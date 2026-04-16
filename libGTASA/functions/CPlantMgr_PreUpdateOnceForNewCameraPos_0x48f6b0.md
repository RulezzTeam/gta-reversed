# Function: `PreUpdateOnceForNewCameraPos`

> **Qualified Name:** `CPlantMgr::PreUpdateOnceForNewCameraPos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48f6b0` |
| **Signature** | `bool8 PreUpdateOnceForNewCameraPos(CVector * newCameraPos)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CPlantMgr` |
| **Class** | `CPlantMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 68 |
| **Body Range** | `0x48f6b0` .. `0x48f7bf` |

## Function Metadata

**Comment:**

PC_PlantsMgr.cpp:192
DWARF DIE: 467a61
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48f6b0
 * Qualified namespace: CPlantMgr
 * Class / struct (namespace): CPlantMgr
 * Signature: bool8 PreUpdateOnceForNewCameraPos(CVector * newCameraPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetCurrentScanCode @ 0x31fbe0 | CGrassRenderer
 * CALLEE: SetGlobalCameraPos @ 0x32f170 | CGrassRenderer
 * CALLEE: GetAmbientRed @ 0x32b150 | CTimeCycle
 * CALLEE: GetAmbientGreen @ 0x328d00 | CTimeCycle
 * CALLEE: GetAmbientBlue @ 0x3216a0 | CTimeCycle
 * CALLEE: CalculateWindBending @ 0x48f860 | CPlantMgr
 * CALLEE: SetGlobalWindBending @ 0x322bc0 | CGrassRenderer
 * CALLEE: _ColEntityCache_Update @ 0x48f97c | CPlantMgr
 * CALLEE: _ProcessEntryCollisionDataSections @ 0x4900e4 | CPlantMgr
 * TYPE: uint | uint
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: float | float
 * TYPE: undefined1[12] | undefined1[12
 * TYPE: CVector * | CVector
 * TYPE: CPlantColEntEntry * | CPlantColEntEntry
 */

/* PC_PlantsMgr.cpp:192
   DWARF DIE: 467a61
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool8 CPlantMgr::PreUpdateOnceForNewCameraPos(CVector *newCameraPos)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  CPlantColEntEntry *pEntry;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined1[16] auVar7 [16];
  undefined1[12] extraout_var [12];
  
                    /* Unresolved local var: float bending@[???] */
                    /* Begin: inline void AdvanceCurrentScanCode(void) */
  m_scanCode = m_scanCode + 1;
  CGrassRenderer::SetCurrentScanCode(m_scanCode);
  CGrassRenderer::SetGlobalCameraPos(newCameraPos);
                    /* Begin: inline void UpdateAmbientColor(void)
                       Unresolved local var: uint16 ambientColorRed@[???]
                       Unresolved local var: uint16 ambientColorGreen@[???]
                       Unresolved local var: uint16 ambientColorBlue@[???] */
  fVar4 = CTimeCycle::GetAmbientRed();
  fVar5 = CTimeCycle::GetAmbientGreen();
  fVar6 = CTimeCycle::GetAmbientBlue();
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
  uVar1 = (int)(fVar4 * 2.5 * 255.0) + 0x40;
  uVar2 = (int)(fVar5 * 2.5 * 255.0) + 0x40;
  uVar3 = (int)(fVar6 * 2.5 * 255.0) + 0x40;
  if (0xff < (uVar1 & 0xffff)) {
    uVar1 = 0xffffffff;
  }
  if (0xff < (uVar2 & 0xffff)) {
    uVar2 = 0xffffffff;
  }
  m_AmbientColor.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red = (RwUInt8)uVar1;
  if (0xff < (uVar3 & 0xffff)) {
    uVar3 = 0xffffffff;
  }
  m_AmbientColor.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green = (RwUInt8)uVar2;
  m_AmbientColor.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue = (RwUInt8)uVar3;
  auVar7._0_4_ = CalculateWindBending();
  auVar7._4_12_ = extraout_var;
  CGrassRenderer::SetGlobalWindBending((float)(float16)auVar7);
  _ColEntityCache_Update(newCameraPos,'\0');
                    /* Begin: inline bool8 _UpdateLocTris(CVector * camPos, int32
                       iTriProcessSkipMask)
                       Unresolved local var: CPlantColEntEntry * pEntry@[???] */
  for (pEntry = m_CloseColEntListHead; pEntry != (CPlantColEntEntry *)0x0;
      pEntry = pEntry->m_pNextEntry) {
    _ProcessEntryCollisionDataSections(pEntry,newCameraPos,-0x5050506);
  }
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48f6d0` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0x9eb988, 2), (const, 0x1, 2)` | Integer addition |
| 1 | `0x48f6d8` | **CALL** | `` | `(ram, 0x31fbe0, 8), (unique, 0x22f00, 2)` | Direct function call |
| 2 | `0x48f6d8` | **INDIRECT** | `(ram, 0x9eb988, 2)` | `(unique, 0x22f00, 2), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x48f6d8` | **INDIRECT** | `(ram, 0x9eb98a, 1)` | `(ram, 0x9eb98a, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x48f6d8` | **INDIRECT** | `(ram, 0x9eb98b, 1)` | `(ram, 0x9eb98b, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x48f6d8` | **INDIRECT** | `(ram, 0x9eb98c, 1)` | `(ram, 0x9eb98c, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x48f6d8` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x48f6e0` | **CALL** | `` | `(ram, 0x32f170, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x48f6e0` | **INDIRECT** | `(ram, 0x9eb988, 2)` | `(ram, 0x9eb988, 2), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x48f6e0` | **INDIRECT** | `(ram, 0x9eb98a, 1)` | `(ram, 0x9eb98a, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x48f6e0` | **INDIRECT** | `(ram, 0x9eb98b, 1)` | `(ram, 0x9eb98b, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x48f6e0` | **INDIRECT** | `(ram, 0x9eb98c, 1)` | `(ram, 0x9eb98c, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x48f6e0` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x48f6e4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32b150, 8)` | Direct function call |
| 14 | `0x48f6e4` | **INDIRECT** | `(ram, 0x9eb988, 2)` | `(ram, 0x9eb988, 2), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x48f6e4` | **INDIRECT** | `(ram, 0x9eb98a, 1)` | `(ram, 0x9eb98a, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x48f6e4` | **INDIRECT** | `(ram, 0x9eb98b, 1)` | `(ram, 0x9eb98b, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x48f6e4` | **INDIRECT** | `(ram, 0x9eb98c, 1)` | `(ram, 0x9eb98c, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x48f6e4` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x48f6ec` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328d00, 8)` | Direct function call |
| 20 | `0x48f6ec` | **INDIRECT** | `(ram, 0x9eb988, 2)` | `(ram, 0x9eb988, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x48f6ec` | **INDIRECT** | `(ram, 0x9eb98a, 1)` | `(ram, 0x9eb98a, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x48f6ec` | **INDIRECT** | `(ram, 0x9eb98b, 1)` | `(ram, 0x9eb98b, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x48f6ec` | **INDIRECT** | `(ram, 0x9eb98c, 1)` | `(ram, 0x9eb98c, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x48f6ec` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x48f6f4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3216a0, 8)` | Direct function call |
| 26 | `0x48f6f4` | **INDIRECT** | `(ram, 0x9eb988, 2)` | `(ram, 0x9eb988, 2), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x48f6f4` | **INDIRECT** | `(ram, 0x9eb98a, 1)` | `(ram, 0x9eb98a, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x48f6f4` | **INDIRECT** | `(ram, 0x9eb98b, 1)` | `(ram, 0x9eb98b, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x48f6f4` | **INDIRECT** | `(ram, 0x9eb98c, 1)` | `(ram, 0x9eb98c, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x48f6f4` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x48f704` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (const, 0x40200000, 4)` | Floating-point multiplication |
| 32 | `0x48f708` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (const, 0x40200000, 4)` | Floating-point multiplication |
| 33 | `0x48f70c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40200000, 4)` | Floating-point multiplication |
| 34 | `0x48f710` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 35 | `0x48f714` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 36 | `0x48f718` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 37 | `0x48f71c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 38 | `0x48f720` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 39 | `0x48f724` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x40, 4)` | Integer addition |
| 40 | `0x48f728` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 41 | `0x48f72c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x40, 4)` | Integer addition |
| 42 | `0x48f730` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 43 | `0x48f734` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x40, 4)` | Integer addition |
| 44 | `0x48f73c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 45 | `0x48f740` | **INT_LESS** | `(unique, 0x3900, 1)` | `(const, 0xff, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 46 | `0x48f740` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3900, 1)` | Conditional branch based on boolean condition |
| 47 | `0x48f740` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 48 | `0x48f740` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(unique, 0x22f00, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x48f748` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 50 | `0x48f74c` | **INT_LESS** | `(unique, 0x3900, 1)` | `(const, 0xff, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 51 | `0x48f74c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3900, 1)` | Conditional branch based on boolean condition |
| 52 | `0x48f74c` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 53 | `0x48f74c` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(unique, 0x22f00, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x48f75c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x3cc00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 55 | `0x48f760` | **INT_LESS** | `(unique, 0x3900, 1)` | `(const, 0xff, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 56 | `0x48f760` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3900, 1)` | Conditional branch based on boolean condition |
| 57 | `0x48f760` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 58 | `0x48f760` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(unique, 0x22f00, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x48f764` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x3cc00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 60 | `0x48f768` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x3cc00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 61 | `0x48f76c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x48f860, 8)` | Direct function call |
| 62 | `0x48f76c` | **INDIRECT** | `(register, 0x5004, 12)` | `(const, 0x0, 12), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x48f76c` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5004, 12), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 64 | `0x48f76c` | **INDIRECT** | `(ram, 0x9eb988, 2)` | `(ram, 0x9eb988, 2), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x48f76c` | **INDIRECT** | `(ram, 0x9eb98a, 1)` | `(unique, 0x74700, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x48f76c` | **INDIRECT** | `(ram, 0x9eb98b, 1)` | `(unique, 0x74700, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x48f76c` | **INDIRECT** | `(ram, 0x9eb98c, 1)` | `(unique, 0x74700, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x48f76c` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x48f76c` | **COPY** | `(register, 0x5004, 12)` | `(register, 0x5004, 12)` | Direct copy/assignment of a value |
| 70 | `0x48f770` | **CALL** | `` | `(ram, 0x322bc0, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 71 | `0x48f770` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000086, 16)` | P-code operation |
| 72 | `0x48f770` | **INDIRECT** | `(ram, 0x9eb988, 2)` | `(ram, 0x9eb988, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x48f770` | **INDIRECT** | `(ram, 0x9eb98a, 1)` | `(ram, 0x9eb98a, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x48f770` | **INDIRECT** | `(ram, 0x9eb98b, 1)` | `(ram, 0x9eb98b, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x48f770` | **INDIRECT** | `(ram, 0x9eb98c, 1)` | `(ram, 0x9eb98c, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x48f770` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x48f770` | **CAST** | `(unique, 0x10000086, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 78 | `0x48f77c` | **CALL** | `` | `(ram, 0x48f97c, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 79 | `0x48f77c` | **INDIRECT** | `(ram, 0x9eb988, 2)` | `(ram, 0x9eb988, 2), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x48f77c` | **INDIRECT** | `(ram, 0x9eb98a, 1)` | `(ram, 0x9eb98a, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x48f77c` | **INDIRECT** | `(ram, 0x9eb98b, 1)` | `(ram, 0x9eb98b, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x48f77c` | **INDIRECT** | `(ram, 0x9eb98c, 1)` | `(ram, 0x9eb98c, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x48f77c` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x48f78c` | **INT_NOTEQUAL** | `(unique, 0x10000075, 1)` | `(unique, 0x1000006d, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 85 | `0x48f78c` | **CBRANCH** | `` | `(ram, 0x48f7ac, 1), (unique, 0x10000075, 1)` | Conditional branch based on boolean condition |
| 86 | `0x48f78c` | **MULTIEQUAL** | `(unique, 0x1000006d, 8)` | `(unique, 0x1000007e, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x48f78c` | **MULTIEQUAL** | `(ram, 0x9eb988, 2)` | `(ram, 0x9eb988, 2), (ram, 0x9eb988, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x48f78c` | **MULTIEQUAL** | `(ram, 0x9eb98a, 1)` | `(ram, 0x9eb98a, 1), (ram, 0x9eb98a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x48f78c` | **MULTIEQUAL** | `(ram, 0x9eb98b, 1)` | `(ram, 0x9eb98b, 1), (ram, 0x9eb98b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x48f78c` | **MULTIEQUAL** | `(ram, 0x9eb98c, 1)` | `(ram, 0x9eb98c, 1), (ram, 0x9eb98c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x48f78c` | **MULTIEQUAL** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x48f78c` | **COPY** | `(unique, 0x1000007e, 8)` | `(ram, 0x9f19c0, 8)` | Direct copy/assignment of a value |
| 93 | `0x48f7a0` | **CALL** | `` | `(ram, 0x4900e4, 8), (unique, 0x1000006d, 8), (register, 0x4000, 8), (...` | Direct function call |
| 94 | `0x48f7a0` | **INDIRECT** | `(ram, 0x9eb988, 2)` | `(ram, 0x9eb988, 2), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x48f7a0` | **INDIRECT** | `(ram, 0x9eb98a, 1)` | `(ram, 0x9eb98a, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x48f7a0` | **INDIRECT** | `(ram, 0x9eb98b, 1)` | `(ram, 0x9eb98b, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x48f7a0` | **INDIRECT** | `(ram, 0x9eb98c, 1)` | `(ram, 0x9eb98c, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x48f7a0` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x48f7a4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x48f7a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000006d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x48f7bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 102 | `0x48f7bc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 103 | `0x48f7bc` | **COPY** | `(ram, 0x9eb988, 2)` | `(ram, 0x9eb988, 2)` | Direct copy/assignment of a value |
| 104 | `0x48f7bc` | **COPY** | `(ram, 0x9eb98a, 1)` | `(ram, 0x9eb98a, 1)` | Direct copy/assignment of a value |
| 105 | `0x48f7bc` | **COPY** | `(ram, 0x9eb98b, 1)` | `(ram, 0x9eb98b, 1)` | Direct copy/assignment of a value |
| 106 | `0x48f7bc` | **COPY** | `(ram, 0x9eb98c, 1)` | `(ram, 0x9eb98c, 1)` | Direct copy/assignment of a value |
| 107 | `0x48f7bc` | **COPY** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_AND | Bitwise AND |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| FLOAT2FLOAT | P-code operation |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 115 | 280 | 165 |
| uVar2 | (unique, 0x3cc00, 4) | ? | — | 280 | 285 | 5 |
| uVar2 | (unique, 0x3cc00, 4) | ? | — | 164 | 280 | 116 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 106 | 281 | 175 |
| uVar1 | (unique, 0x3cc00, 4) | ? | — | 281 | 284 | 3 |
| uVar1 | (unique, 0x3cc00, 4) | ? | — | 145 | 281 | 136 |
| auVar7 | (register, 0x5000, 16) | ? | — | 540 | 1044 | 504 |
| fVar6 | (register, 0x5000, 4) | ? | — | 56 | 79 | 23 |
| extraout_var | (register, 0x5004, 12) | ? | — | 539 | 1042 | 503 |
| newCameraPos | (register, 0x4000, 8) | ? | — | 44 | 218 | 174 |
| pEntry | (unique, 0x1000006d, 8) | ? | — | 209 | 1041 | 832 |
| pEntry | (unique, 0x1000007e, 8) | ? | — | 984 | 1043 | 59 |
| pEntry | (register, 0x40a0, 8) | ? | — | 220 | 984 | 764 |
| uVar3 | (unique, 0x22f00, 4) | ? | — | 124 | 279 | 155 |
| uVar3 | (unique, 0x3cc00, 4) | ? | — | 279 | 286 | 7 |
| uVar3 | (unique, 0x3cc00, 4) | ? | — | 187 | 279 | 92 |
| fVar5 | (register, 0x5000, 4) | ? | — | 51 | 74 | 23 |
| fVar4 | (register, 0x5000, 4) | ? | — | 46 | 69 | 23 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| newCameraPos | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x3cc00, 4) | 0x48f74c | SUBPIECE@0x48f764 |
| uVar1 | (unique, 0x3cc00, 4) | 0x48f740 | SUBPIECE@0x48f75c |
| pEntry | (unique, 0x1000006d, 8) | 0x48f78c | INT_NOTEQUAL@0x48f78c, CALL@0x48f7a0, PTRSUB@0x48f7a4 |
| uVar3 | (unique, 0x3cc00, 4) | 0x48f760 | SUBPIECE@0x48f768 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 42

## Decompiler AST

Nodes: 227 | Edges: 226

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48f6b0 | — |
| block_1 | BlockNode | B1 | 0x48f740 | — |
| block_2 | BlockNode | B2 | 0x48f740 | — |
| block_3 | BlockNode | B3 | 0x48f74c | — |
| block_4 | BlockNode | B4 | 0x48f74c | — |
| block_5 | BlockNode | B5 | 0x48f760 | — |
| block_6 | BlockNode | B6 | 0x48f760 | — |
| block_7 | BlockNode | B7 | 0x48f78c | — |
| block_8 | BlockNode | B8 | 0x48f790 | — |
| block_9 | BlockNode | B9 | 0x48f7ac | — |
| stmt_0 | StmtNode | assignment | 0x48f6d0 | 0 |
| expr_1 | ExprNode | (unique, 0x22f00, 2) (ram, 0x9eb988, 2), (const, 0x1, 2) | — | — |
| stmt_2 | StmtNode | call | 0x48f6d8 | 1 |
| expr_3 | ExprNode | None (ram, 0x31fbe0, 8), (unique, 0x22f00, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x48f6d8 | 2 |
| expr_5 | ExprNode | (ram, 0x9eb988, 2) (unique, 0x22f00, 2), (const, 0x29, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x48f6d8 | 3 |
| expr_7 | ExprNode | (ram, 0x9eb98a, 1) (ram, 0x9eb98a, 1), (const, 0x29, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x48f6d8 | 4 |
| expr_9 | ExprNode | (ram, 0x9eb98b, 1) (ram, 0x9eb98b, 1), (const, 0x29, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x48f6d8 | 5 |
| expr_11 | ExprNode | (ram, 0x9eb98c, 1) (ram, 0x9eb98c, 1), (const, 0x29, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x48f6d8 | 6 |
| expr_13 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (const, 0x29, 4) | — | — |
| stmt_14 | StmtNode | call | 0x48f6e0 | 7 |
| expr_15 | ExprNode | None (ram, 0x32f170, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x48f6e0 | 8 |
| expr_17 | ExprNode | (ram, 0x9eb988, 2) (ram, 0x9eb988, 2), (const, 0x2c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x48f6e0 | 9 |
| expr_19 | ExprNode | (ram, 0x9eb98a, 1) (ram, 0x9eb98a, 1), (const, 0x2c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x48f6e0 | 10 |
| expr_21 | ExprNode | (ram, 0x9eb98b, 1) (ram, 0x9eb98b, 1), (const, 0x2c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x48f6e0 | 11 |
| expr_23 | ExprNode | (ram, 0x9eb98c, 1) (ram, 0x9eb98c, 1), (const, 0x2c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x48f6e0 | 12 |
| expr_25 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (const, 0x2c, 4) | — | — |
| stmt_26 | StmtNode | call | 0x48f6e4 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (ram, 0x32b150, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x48f6e4 | 14 |
| expr_29 | ExprNode | (ram, 0x9eb988, 2) (ram, 0x9eb988, 2), (const, 0x2e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x48f6e4 | 15 |
| expr_31 | ExprNode | (ram, 0x9eb98a, 1) (ram, 0x9eb98a, 1), (const, 0x2e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x48f6e4 | 16 |
| expr_33 | ExprNode | (ram, 0x9eb98b, 1) (ram, 0x9eb98b, 1), (const, 0x2e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x48f6e4 | 17 |
| expr_35 | ExprNode | (ram, 0x9eb98c, 1) (ram, 0x9eb98c, 1), (const, 0x2e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x48f6e4 | 18 |
| expr_37 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (const, 0x2e, 4) | — | — |
| stmt_38 | StmtNode | call | 0x48f6ec | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (ram, 0x328d00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x48f6ec | 20 |
| expr_41 | ExprNode | (ram, 0x9eb988, 2) (ram, 0x9eb988, 2), (const, 0x33, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x48f6ec | 21 |
| expr_43 | ExprNode | (ram, 0x9eb98a, 1) (ram, 0x9eb98a, 1), (const, 0x33, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x48f6ec | 22 |
| expr_45 | ExprNode | (ram, 0x9eb98b, 1) (ram, 0x9eb98b, 1), (const, 0x33, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x48f6ec | 23 |
| expr_47 | ExprNode | (ram, 0x9eb98c, 1) (ram, 0x9eb98c, 1), (const, 0x33, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x48f6ec | 24 |
| expr_49 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (const, 0x33, 4) | — | — |
| stmt_50 | StmtNode | call | 0x48f6f4 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (ram, 0x3216a0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x48f6f4 | 26 |
| expr_53 | ExprNode | (ram, 0x9eb988, 2) (ram, 0x9eb988, 2), (const, 0x38, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x48f6f4 | 27 |
| expr_55 | ExprNode | (ram, 0x9eb98a, 1) (ram, 0x9eb98a, 1), (const, 0x38, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x48f6f4 | 28 |
| expr_57 | ExprNode | (ram, 0x9eb98b, 1) (ram, 0x9eb98b, 1), (const, 0x38, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x48f6f4 | 29 |
| expr_59 | ExprNode | (ram, 0x9eb98c, 1) (ram, 0x9eb98c, 1), (const, 0x38, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x48f6f4 | 30 |
| expr_61 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (const, 0x38, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x48f704 | 31 |
| expr_63 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (const, 0x40200000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x48f708 | 32 |
| expr_65 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (const, 0x40200000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x48f70c | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40200000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x48f710 | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (const, 0x437f0000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x48f714 | 35 |
| expr_71 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (const, 0x437f0000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x48f718 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 4) (register, 0x5020, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x48f71c | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x48f720 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 4) (register, 0x5060, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x48f724 | 39 |
| expr_79 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x40, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x48f728 | 40 |
| expr_81 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x48f72c | 41 |
| expr_83 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x40, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x48f730 | 42 |
| expr_85 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xffff, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x48f734 | 43 |
| expr_87 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x40, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x48f73c | 44 |
| expr_89 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xffff, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x48f740 | 45 |
| expr_91 | ExprNode | (unique, 0x3900, 1) (const, 0xff, 4), (unique, 0x24300, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x48f740 | 46 |
| expr_93 | ExprNode | None (const, 0x2, 1), (unique, 0x3900, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x48f740 | 47 |
| expr_95 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x48f740 | 48 |
| expr_97 | ExprNode | (unique, 0x3cc00, 4) (unique, 0x22f00, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x48f748 | 49 |
| expr_99 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xffff, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x48f74c | 50 |
| expr_101 | ExprNode | (unique, 0x3900, 1) (const, 0xff, 4), (unique, 0x24300, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x48f74c | 51 |
| expr_103 | ExprNode | None (const, 0x2, 1), (unique, 0x3900, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x48f74c | 52 |
| expr_105 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x48f74c | 53 |
| expr_107 | ExprNode | (unique, 0x3cc00, 4) (unique, 0x22f00, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x48f75c | 54 |
| expr_109 | ExprNode | (unique, 0x74700, 1) (unique, 0x3cc00, 4), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x48f760 | 55 |
| expr_111 | ExprNode | (unique, 0x3900, 1) (const, 0xff, 4), (unique, 0x24300, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x48f760 | 56 |
| expr_113 | ExprNode | None (const, 0x2, 1), (unique, 0x3900, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x48f760 | 57 |
| expr_115 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x48f760 | 58 |
| expr_117 | ExprNode | (unique, 0x3cc00, 4) (unique, 0x22f00, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x48f764 | 59 |
| expr_119 | ExprNode | (unique, 0x74700, 1) (unique, 0x3cc00, 4), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x48f768 | 60 |
| expr_121 | ExprNode | (unique, 0x74700, 1) (unique, 0x3cc00, 4), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | call | 0x48f76c | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (ram, 0x48f860, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x48f76c | 62 |
| expr_125 | ExprNode | (register, 0x5004, 12) (const, 0x0, 12), (const, 0xc4, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x48f76c | 63 |
| expr_127 | ExprNode | (register, 0x5000, 16) (register, 0x5004, 12), (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x48f76c | 64 |
| expr_129 | ExprNode | (ram, 0x9eb988, 2) (ram, 0x9eb988, 2), (const, 0xc4, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x48f76c | 65 |
| expr_131 | ExprNode | (ram, 0x9eb98a, 1) (unique, 0x74700, 1), (const, 0xc4, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x48f76c | 66 |
| expr_133 | ExprNode | (ram, 0x9eb98b, 1) (unique, 0x74700, 1), (const, 0xc4, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x48f76c | 67 |
| expr_135 | ExprNode | (ram, 0x9eb98c, 1) (unique, 0x74700, 1), (const, 0xc4, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x48f76c | 68 |
| expr_137 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (const, 0xc4, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x48f76c | 69 |
| expr_139 | ExprNode | (register, 0x5004, 12) (register, 0x5004, 12) | — | — |
| stmt_140 | StmtNode | call | 0x48f770 | 70 |
| expr_141 | ExprNode | None (ram, 0x322bc0, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x48f770 | 71 |
| expr_143 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000086, 16) | — | — |
| stmt_144 | StmtNode | assignment | 0x48f770 | 72 |
| expr_145 | ExprNode | (ram, 0x9eb988, 2) (ram, 0x9eb988, 2), (const, 0xc6, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x48f770 | 73 |
| expr_147 | ExprNode | (ram, 0x9eb98a, 1) (ram, 0x9eb98a, 1), (const, 0xc6, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x48f770 | 74 |
| expr_149 | ExprNode | (ram, 0x9eb98b, 1) (ram, 0x9eb98b, 1), (const, 0xc6, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x48f770 | 75 |
| expr_151 | ExprNode | (ram, 0x9eb98c, 1) (ram, 0x9eb98c, 1), (const, 0xc6, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x48f770 | 76 |
| expr_153 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (const, 0xc6, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x48f770 | 77 |
| expr_155 | ExprNode | (unique, 0x10000086, 16) (register, 0x5000, 16) | — | — |
| stmt_156 | StmtNode | call | 0x48f77c | 78 |
| expr_157 | ExprNode | None (ram, 0x48f97c, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x48f77c | 79 |
| expr_159 | ExprNode | (ram, 0x9eb988, 2) (ram, 0x9eb988, 2), (const, 0xcb, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x48f77c | 80 |
| expr_161 | ExprNode | (ram, 0x9eb98a, 1) (ram, 0x9eb98a, 1), (const, 0xcb, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x48f77c | 81 |
| expr_163 | ExprNode | (ram, 0x9eb98b, 1) (ram, 0x9eb98b, 1), (const, 0xcb, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x48f77c | 82 |
| expr_165 | ExprNode | (ram, 0x9eb98c, 1) (ram, 0x9eb98c, 1), (const, 0xcb, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x48f77c | 83 |
| expr_167 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (const, 0xcb, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x48f78c | 84 |
| expr_169 | ExprNode | (unique, 0x10000075, 1) (unique, 0x1000006d, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x48f78c | 85 |
| expr_171 | ExprNode | None (ram, 0x48f7ac, 1), (unique, 0x10000075, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x48f78c | 86 |
| expr_173 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x1000007e, 8), (register, 0x40a0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x48f78c | 87 |
| expr_175 | ExprNode | (ram, 0x9eb988, 2) (ram, 0x9eb988, 2), (ram, 0x9eb988, 2) | — | — |
| stmt_176 | StmtNode | assignment | 0x48f78c | 88 |
| expr_177 | ExprNode | (ram, 0x9eb98a, 1) (ram, 0x9eb98a, 1), (ram, 0x9eb98a, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x48f78c | 89 |
| expr_179 | ExprNode | (ram, 0x9eb98b, 1) (ram, 0x9eb98b, 1), (ram, 0x9eb98b, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x48f78c | 90 |
| expr_181 | ExprNode | (ram, 0x9eb98c, 1) (ram, 0x9eb98c, 1), (ram, 0x9eb98c, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x48f78c | 91 |
| expr_183 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x48f78c | 92 |
| expr_185 | ExprNode | (unique, 0x1000007e, 8) (ram, 0x9f19c0, 8) | — | — |
| stmt_186 | StmtNode | call | 0x48f7a0 | 93 |
| expr_187 | ExprNode | None (ram, 0x4900e4, 8), (unique, 0x1000006d, 8), (register, 0x4000, 8), (con... | — | — |
| stmt_188 | StmtNode | assignment | 0x48f7a0 | 94 |
| expr_189 | ExprNode | (ram, 0x9eb988, 2) (ram, 0x9eb988, 2), (const, 0xda, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x48f7a0 | 95 |
| expr_191 | ExprNode | (ram, 0x9eb98a, 1) (ram, 0x9eb98a, 1), (const, 0xda, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x48f7a0 | 96 |
| expr_193 | ExprNode | (ram, 0x9eb98b, 1) (ram, 0x9eb98b, 1), (const, 0xda, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x48f7a0 | 97 |
| expr_195 | ExprNode | (ram, 0x9eb98c, 1) (ram, 0x9eb98c, 1), (const, 0xda, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x48f7a0 | 98 |
| expr_197 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (const, 0xda, 4) | — | — |
| stmt_198 | StmtNode | load | 0x48f7a4 | 99 |
| expr_199 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x48f7a4 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006d, 8), (const, 0x18, 8) | — | — |
| stmt_202 | StmtNode | return | 0x48f7bc | 101 |
| expr_203 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x48f7bc | 102 |
| expr_205 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x48f7bc | 103 |
| expr_207 | ExprNode | (ram, 0x9eb988, 2) (ram, 0x9eb988, 2) | — | — |
| stmt_208 | StmtNode | assignment | 0x48f7bc | 104 |
| expr_209 | ExprNode | (ram, 0x9eb98a, 1) (ram, 0x9eb98a, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x48f7bc | 105 |
| expr_211 | ExprNode | (ram, 0x9eb98b, 1) (ram, 0x9eb98b, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x48f7bc | 106 |
| expr_213 | ExprNode | (ram, 0x9eb98c, 1) (ram, 0x9eb98c, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x48f7bc | 107 |
| expr_215 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48f6d0 | (unique, 0x22f00, 2) = (ram, 0x9eb988, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0x9eb988, 2), (const, 0x1, 2) | exact |
| 1 | 0x48f6d8 | (ram, 0x31fbe0, 8)((unique, 0x22f00, 2)) |  | (ram, 0x31fbe0, 8), (unique, 0x22f00, 2) | inferred |
| 2 | 0x48f6d8 | (ram, 0x9eb988, 2) = indirect((unique, 0x22f00, 2), (const, 0x29, 4)) | (ram, 0x9eb988, 2) | (unique, 0x22f00, 2), (const, 0x29, 4) | inferred |
| 3 | 0x48f6d8 | (ram, 0x9eb98a, 1) = indirect((ram, 0x9eb98a, 1), (const, 0x29, 4)) | (ram, 0x9eb98a, 1) | (ram, 0x9eb98a, 1), (const, 0x29, 4) | inferred |
| 4 | 0x48f6d8 | (ram, 0x9eb98b, 1) = indirect((ram, 0x9eb98b, 1), (const, 0x29, 4)) | (ram, 0x9eb98b, 1) | (ram, 0x9eb98b, 1), (const, 0x29, 4) | inferred |
| 5 | 0x48f6d8 | (ram, 0x9eb98c, 1) = indirect((ram, 0x9eb98c, 1), (const, 0x29, 4)) | (ram, 0x9eb98c, 1) | (ram, 0x9eb98c, 1), (const, 0x29, 4) | inferred |
| 6 | 0x48f6d8 | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0x29, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0x29, 4) | inferred |
| 7 | 0x48f6e0 | (ram, 0x32f170, 8)((register, 0x4000, 8)) |  | (ram, 0x32f170, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x48f6e0 | (ram, 0x9eb988, 2) = indirect((ram, 0x9eb988, 2), (const, 0x2c, 4)) | (ram, 0x9eb988, 2) | (ram, 0x9eb988, 2), (const, 0x2c, 4) | inferred |
| 9 | 0x48f6e0 | (ram, 0x9eb98a, 1) = indirect((ram, 0x9eb98a, 1), (const, 0x2c, 4)) | (ram, 0x9eb98a, 1) | (ram, 0x9eb98a, 1), (const, 0x2c, 4) | inferred |
| 10 | 0x48f6e0 | (ram, 0x9eb98b, 1) = indirect((ram, 0x9eb98b, 1), (const, 0x2c, 4)) | (ram, 0x9eb98b, 1) | (ram, 0x9eb98b, 1), (const, 0x2c, 4) | inferred |
| 11 | 0x48f6e0 | (ram, 0x9eb98c, 1) = indirect((ram, 0x9eb98c, 1), (const, 0x2c, 4)) | (ram, 0x9eb98c, 1) | (ram, 0x9eb98c, 1), (const, 0x2c, 4) | inferred |
| 12 | 0x48f6e0 | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0x2c, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0x2c, 4) | inferred |
| 13 | 0x48f6e4 | (register, 0x5000, 4) = (ram, 0x32b150, 8)() | (register, 0x5000, 4) | (ram, 0x32b150, 8) | inferred |
| 14 | 0x48f6e4 | (ram, 0x9eb988, 2) = indirect((ram, 0x9eb988, 2), (const, 0x2e, 4)) | (ram, 0x9eb988, 2) | (ram, 0x9eb988, 2), (const, 0x2e, 4) | inferred |
| 15 | 0x48f6e4 | (ram, 0x9eb98a, 1) = indirect((ram, 0x9eb98a, 1), (const, 0x2e, 4)) | (ram, 0x9eb98a, 1) | (ram, 0x9eb98a, 1), (const, 0x2e, 4) | inferred |
| 16 | 0x48f6e4 | (ram, 0x9eb98b, 1) = indirect((ram, 0x9eb98b, 1), (const, 0x2e, 4)) | (ram, 0x9eb98b, 1) | (ram, 0x9eb98b, 1), (const, 0x2e, 4) | inferred |
| 17 | 0x48f6e4 | (ram, 0x9eb98c, 1) = indirect((ram, 0x9eb98c, 1), (const, 0x2e, 4)) | (ram, 0x9eb98c, 1) | (ram, 0x9eb98c, 1), (const, 0x2e, 4) | inferred |
| 18 | 0x48f6e4 | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0x2e, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0x2e, 4) | inferred |
| 19 | 0x48f6ec | (register, 0x5000, 4) = (ram, 0x328d00, 8)() | (register, 0x5000, 4) | (ram, 0x328d00, 8) | inferred |
| 20 | 0x48f6ec | (ram, 0x9eb988, 2) = indirect((ram, 0x9eb988, 2), (const, 0x33, 4)) | (ram, 0x9eb988, 2) | (ram, 0x9eb988, 2), (const, 0x33, 4) | inferred |
| 21 | 0x48f6ec | (ram, 0x9eb98a, 1) = indirect((ram, 0x9eb98a, 1), (const, 0x33, 4)) | (ram, 0x9eb98a, 1) | (ram, 0x9eb98a, 1), (const, 0x33, 4) | inferred |
| 22 | 0x48f6ec | (ram, 0x9eb98b, 1) = indirect((ram, 0x9eb98b, 1), (const, 0x33, 4)) | (ram, 0x9eb98b, 1) | (ram, 0x9eb98b, 1), (const, 0x33, 4) | inferred |
| 23 | 0x48f6ec | (ram, 0x9eb98c, 1) = indirect((ram, 0x9eb98c, 1), (const, 0x33, 4)) | (ram, 0x9eb98c, 1) | (ram, 0x9eb98c, 1), (const, 0x33, 4) | inferred |
| 24 | 0x48f6ec | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0x33, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0x33, 4) | inferred |
| 25 | 0x48f6f4 | (register, 0x5000, 4) = (ram, 0x3216a0, 8)() | (register, 0x5000, 4) | (ram, 0x3216a0, 8) | inferred |
| 26 | 0x48f6f4 | (ram, 0x9eb988, 2) = indirect((ram, 0x9eb988, 2), (const, 0x38, 4)) | (ram, 0x9eb988, 2) | (ram, 0x9eb988, 2), (const, 0x38, 4) | inferred |
| 27 | 0x48f6f4 | (ram, 0x9eb98a, 1) = indirect((ram, 0x9eb98a, 1), (const, 0x38, 4)) | (ram, 0x9eb98a, 1) | (ram, 0x9eb98a, 1), (const, 0x38, 4) | inferred |
| 28 | 0x48f6f4 | (ram, 0x9eb98b, 1) = indirect((ram, 0x9eb98b, 1), (const, 0x38, 4)) | (ram, 0x9eb98b, 1) | (ram, 0x9eb98b, 1), (const, 0x38, 4) | inferred |
| 29 | 0x48f6f4 | (ram, 0x9eb98c, 1) = indirect((ram, 0x9eb98c, 1), (const, 0x38, 4)) | (ram, 0x9eb98c, 1) | (ram, 0x9eb98c, 1), (const, 0x38, 4) | inferred |
| 30 | 0x48f6f4 | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0x38, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0x38, 4) | inferred |
| 31 | 0x48f704 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (const, 0x40200000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (const, 0x40200000, 4) | inferred |
| 32 | 0x48f708 | (register, 0x5080, 4) = float_mult((register, 0x5000, 4), (const, 0x40200000, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (const, 0x40200000, 4) | inferred |
| 33 | 0x48f70c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40200000, 4) | inferred |
| 34 | 0x48f710 | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (const, 0x437f0000, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (const, 0x437f0000, 4) | inferred |
| 35 | 0x48f714 | (register, 0x5060, 4) = float_mult((register, 0x5080, 4), (const, 0x437f0000, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (const, 0x437f0000, 4) | inferred |
| 36 | 0x48f718 | (register, 0x4040, 4) = trunc((register, 0x5020, 4)) | (register, 0x4040, 4) | (register, 0x5020, 4) | inferred |
| 37 | 0x48f71c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 38 | 0x48f720 | (register, 0x4048, 4) = trunc((register, 0x5060, 4)) | (register, 0x4048, 4) | (register, 0x5060, 4) | inferred |
| 39 | 0x48f724 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x40, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x40, 4) | exact |
| 40 | 0x48f728 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 41 | 0x48f72c | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x40, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x40, 4) | exact |
| 42 | 0x48f730 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xffff, 4) | inferred |
| 43 | 0x48f734 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x40, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x40, 4) | exact |
| 44 | 0x48f73c | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xffff, 4) | inferred |
| 45 | 0x48f740 | (unique, 0x3900, 1) = int_less((const, 0xff, 4), (unique, 0x24300, 4)) | (unique, 0x3900, 1) | (const, 0xff, 4), (unique, 0x24300, 4) | inferred |
| 46 | 0x48f740 | if ((unique, 0x3900, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3900, 1) | inferred |
| 47 | 0x48f740 | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 48 | 0x48f740 | (unique, 0x3cc00, 4) = phi((unique, 0x22f00, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (unique, 0x22f00, 4), (unique, 0x3cc00, 4) | inferred |
| 49 | 0x48f748 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xffff, 4) | inferred |
| 50 | 0x48f74c | (unique, 0x3900, 1) = int_less((const, 0xff, 4), (unique, 0x24300, 4)) | (unique, 0x3900, 1) | (const, 0xff, 4), (unique, 0x24300, 4) | inferred |
| 51 | 0x48f74c | if ((unique, 0x3900, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3900, 1) | inferred |
| 52 | 0x48f74c | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 53 | 0x48f74c | (unique, 0x3cc00, 4) = phi((unique, 0x22f00, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (unique, 0x22f00, 4), (unique, 0x3cc00, 4) | inferred |
| 54 | 0x48f75c | (unique, 0x74700, 1) = subpiece((unique, 0x3cc00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x3cc00, 4), (const, 0x0, 4) | inferred |
| 55 | 0x48f760 | (unique, 0x3900, 1) = int_less((const, 0xff, 4), (unique, 0x24300, 4)) | (unique, 0x3900, 1) | (const, 0xff, 4), (unique, 0x24300, 4) | inferred |
| 56 | 0x48f760 | if ((unique, 0x3900, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3900, 1) | inferred |
| 57 | 0x48f760 | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 58 | 0x48f760 | (unique, 0x3cc00, 4) = phi((unique, 0x22f00, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (unique, 0x22f00, 4), (unique, 0x3cc00, 4) | inferred |
| 59 | 0x48f764 | (unique, 0x74700, 1) = subpiece((unique, 0x3cc00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x3cc00, 4), (const, 0x0, 4) | inferred |
| 60 | 0x48f768 | (unique, 0x74700, 1) = subpiece((unique, 0x3cc00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x3cc00, 4), (const, 0x0, 4) | inferred |
| 61 | 0x48f76c | (register, 0x5000, 4) = (ram, 0x48f860, 8)() | (register, 0x5000, 4) | (ram, 0x48f860, 8) | inferred |
| 62 | 0x48f76c | (register, 0x5004, 12) = indirect((const, 0x0, 12), (const, 0xc4, 4)) | (register, 0x5004, 12) | (const, 0x0, 12), (const, 0xc4, 4) | inferred |
| 63 | 0x48f76c | (register, 0x5000, 16) = piece((register, 0x5004, 12), (register, 0x5000, 4)) | (register, 0x5000, 16) | (register, 0x5004, 12), (register, 0x5000, 4) | inferred |
| 64 | 0x48f76c | (ram, 0x9eb988, 2) = indirect((ram, 0x9eb988, 2), (const, 0xc4, 4)) | (ram, 0x9eb988, 2) | (ram, 0x9eb988, 2), (const, 0xc4, 4) | inferred |
| 65 | 0x48f76c | (ram, 0x9eb98a, 1) = indirect((unique, 0x74700, 1), (const, 0xc4, 4)) | (ram, 0x9eb98a, 1) | (unique, 0x74700, 1), (const, 0xc4, 4) | inferred |
| 66 | 0x48f76c | (ram, 0x9eb98b, 1) = indirect((unique, 0x74700, 1), (const, 0xc4, 4)) | (ram, 0x9eb98b, 1) | (unique, 0x74700, 1), (const, 0xc4, 4) | inferred |
| 67 | 0x48f76c | (ram, 0x9eb98c, 1) = indirect((unique, 0x74700, 1), (const, 0xc4, 4)) | (ram, 0x9eb98c, 1) | (unique, 0x74700, 1), (const, 0xc4, 4) | inferred |
| 68 | 0x48f76c | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0xc4, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0xc4, 4) | inferred |
| 69 | 0x48f76c | (register, 0x5004, 12) = copy((register, 0x5004, 12)) | (register, 0x5004, 12) | (register, 0x5004, 12) | inferred |
| 70 | 0x48f770 | (ram, 0x322bc0, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x322bc0, 8), (VARIABLE, 0x0, 4) | inferred |
| 71 | 0x48f770 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000086, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000086, 16) | inferred |
| 72 | 0x48f770 | (ram, 0x9eb988, 2) = indirect((ram, 0x9eb988, 2), (const, 0xc6, 4)) | (ram, 0x9eb988, 2) | (ram, 0x9eb988, 2), (const, 0xc6, 4) | inferred |
| 73 | 0x48f770 | (ram, 0x9eb98a, 1) = indirect((ram, 0x9eb98a, 1), (const, 0xc6, 4)) | (ram, 0x9eb98a, 1) | (ram, 0x9eb98a, 1), (const, 0xc6, 4) | inferred |
| 74 | 0x48f770 | (ram, 0x9eb98b, 1) = indirect((ram, 0x9eb98b, 1), (const, 0xc6, 4)) | (ram, 0x9eb98b, 1) | (ram, 0x9eb98b, 1), (const, 0xc6, 4) | inferred |
| 75 | 0x48f770 | (ram, 0x9eb98c, 1) = indirect((ram, 0x9eb98c, 1), (const, 0xc6, 4)) | (ram, 0x9eb98c, 1) | (ram, 0x9eb98c, 1), (const, 0xc6, 4) | inferred |
| 76 | 0x48f770 | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0xc6, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0xc6, 4) | inferred |
| 77 | 0x48f770 | (unique, 0x10000086, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000086, 16) | (register, 0x5000, 16) | inferred |
| 78 | 0x48f77c | (ram, 0x48f97c, 8)((register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x48f97c, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 79 | 0x48f77c | (ram, 0x9eb988, 2) = indirect((ram, 0x9eb988, 2), (const, 0xcb, 4)) | (ram, 0x9eb988, 2) | (ram, 0x9eb988, 2), (const, 0xcb, 4) | inferred |
| 80 | 0x48f77c | (ram, 0x9eb98a, 1) = indirect((ram, 0x9eb98a, 1), (const, 0xcb, 4)) | (ram, 0x9eb98a, 1) | (ram, 0x9eb98a, 1), (const, 0xcb, 4) | inferred |
| 81 | 0x48f77c | (ram, 0x9eb98b, 1) = indirect((ram, 0x9eb98b, 1), (const, 0xcb, 4)) | (ram, 0x9eb98b, 1) | (ram, 0x9eb98b, 1), (const, 0xcb, 4) | inferred |
| 82 | 0x48f77c | (ram, 0x9eb98c, 1) = indirect((ram, 0x9eb98c, 1), (const, 0xcb, 4)) | (ram, 0x9eb98c, 1) | (ram, 0x9eb98c, 1), (const, 0xcb, 4) | inferred |
| 83 | 0x48f77c | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0xcb, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0xcb, 4) | inferred |
| 84 | 0x48f78c | (unique, 0x10000075, 1) = int_notequal((unique, 0x1000006d, 8), (const, 0x0, 8)) | (unique, 0x10000075, 1) | (unique, 0x1000006d, 8), (const, 0x0, 8) | inferred |
| 85 | 0x48f78c | if ((unique, 0x10000075, 1)) goto (ram, 0x48f7ac, 1) |  | (ram, 0x48f7ac, 1), (unique, 0x10000075, 1) | inferred |
| 86 | 0x48f78c | (unique, 0x1000006d, 8) = phi((unique, 0x1000007e, 8), (register, 0x40a0, 8)) | (unique, 0x1000006d, 8) | (unique, 0x1000007e, 8), (register, 0x40a0, 8) | inferred |
| 87 | 0x48f78c | (ram, 0x9eb988, 2) = phi((ram, 0x9eb988, 2), (ram, 0x9eb988, 2)) | (ram, 0x9eb988, 2) | (ram, 0x9eb988, 2), (ram, 0x9eb988, 2) | inferred |
| 88 | 0x48f78c | (ram, 0x9eb98a, 1) = phi((ram, 0x9eb98a, 1), (ram, 0x9eb98a, 1)) | (ram, 0x9eb98a, 1) | (ram, 0x9eb98a, 1), (ram, 0x9eb98a, 1) | inferred |
| 89 | 0x48f78c | (ram, 0x9eb98b, 1) = phi((ram, 0x9eb98b, 1), (ram, 0x9eb98b, 1)) | (ram, 0x9eb98b, 1) | (ram, 0x9eb98b, 1), (ram, 0x9eb98b, 1) | inferred |
| 90 | 0x48f78c | (ram, 0x9eb98c, 1) = phi((ram, 0x9eb98c, 1), (ram, 0x9eb98c, 1)) | (ram, 0x9eb98c, 1) | (ram, 0x9eb98c, 1), (ram, 0x9eb98c, 1) | inferred |
| 91 | 0x48f78c | (ram, 0x9f19c0, 8) = phi((ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8) | inferred |
| 92 | 0x48f78c | (unique, 0x1000007e, 8) = copy((ram, 0x9f19c0, 8)) | (unique, 0x1000007e, 8) | (ram, 0x9f19c0, 8) | inferred |
| 93 | 0x48f7a0 | (ram, 0x4900e4, 8)((unique, 0x1000006d, 8), (register, 0x4000, 8), (const, 0xfafafafa, 4)) |  | (ram, 0x4900e4, 8), (unique, 0x1000006d, 8), (register, 0x4000, 8),... | inferred |
| 94 | 0x48f7a0 | (ram, 0x9eb988, 2) = indirect((ram, 0x9eb988, 2), (const, 0xda, 4)) | (ram, 0x9eb988, 2) | (ram, 0x9eb988, 2), (const, 0xda, 4) | inferred |
| 95 | 0x48f7a0 | (ram, 0x9eb98a, 1) = indirect((ram, 0x9eb98a, 1), (const, 0xda, 4)) | (ram, 0x9eb98a, 1) | (ram, 0x9eb98a, 1), (const, 0xda, 4) | inferred |
| 96 | 0x48f7a0 | (ram, 0x9eb98b, 1) = indirect((ram, 0x9eb98b, 1), (const, 0xda, 4)) | (ram, 0x9eb98b, 1) | (ram, 0x9eb98b, 1), (const, 0xda, 4) | inferred |
| 97 | 0x48f7a0 | (ram, 0x9eb98c, 1) = indirect((ram, 0x9eb98c, 1), (const, 0xda, 4)) | (ram, 0x9eb98c, 1) | (ram, 0x9eb98c, 1), (const, 0xda, 4) | inferred |
| 98 | 0x48f7a0 | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0xda, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0xda, 4) | inferred |
| 99 | 0x48f7a4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x48f7a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006d, 8), (const, 0x18, 8) | inferred |
| 101 | 0x48f7bc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 102 | 0x48f7bc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 103 | 0x48f7bc | (ram, 0x9eb988, 2) = copy((ram, 0x9eb988, 2)) | (ram, 0x9eb988, 2) | (ram, 0x9eb988, 2) | inferred |
| 104 | 0x48f7bc | (ram, 0x9eb98a, 1) = copy((ram, 0x9eb98a, 1)) | (ram, 0x9eb98a, 1) | (ram, 0x9eb98a, 1) | inferred |
| 105 | 0x48f7bc | (ram, 0x9eb98b, 1) = copy((ram, 0x9eb98b, 1)) | (ram, 0x9eb98b, 1) | (ram, 0x9eb98b, 1) | inferred |
| 106 | 0x48f7bc | (ram, 0x9eb98c, 1) = copy((ram, 0x9eb98c, 1)) | (ram, 0x9eb98c, 1) | (ram, 0x9eb98c, 1) | inferred |
| 107 | 0x48f7bc | (ram, 0x9f19c0, 8) = copy((ram, 0x9f19c0, 8)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x48f6b0\n0x48f740"]
    BB1["Block 1\n0x48f740\n0x48f740"]
    BB2["Block 2\n0x48f740\n0x48f74c"]
    BB3["Block 3\n0x48f74c\n0x48f74c"]
    BB4["Block 4\n0x48f74c\n0x48f760"]
    BB5["Block 5\n0x48f760\n0x48f760"]
    BB6["Block 6\n0x48f760\n0x48f78c"]
    BB7["Block 7\n0x48f78c\n0x48f78c"]
    BB8["Block 8\n0x48f790\n0x48f7a8"]
    BB9["Block 9\n0x48f7ac\n0x48f7bc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48f6b0 | 0x48f740 | 0 | 2 |
| 1 | 0x48f740 | 0x48f740 | 1 | 1 |
| 2 | 0x48f740 | 0x48f74c | 2 | 2 |
| 3 | 0x48f74c | 0x48f74c | 1 | 1 |
| 4 | 0x48f74c | 0x48f760 | 2 | 2 |
| 5 | 0x48f760 | 0x48f760 | 1 | 1 |
| 6 | 0x48f760 | 0x48f78c | 2 | 1 |
| 7 | 0x48f78c | 0x48f78c | 2 | 2 |
| 8 | 0x48f790 | 0x48f7a8 | 1 | 1 |
| 9 | 0x48f7ac | 0x48f7bc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x48f6b0\n0x48f78f"]
    BB1["Block 1\n0x48f790\n0x48f7ab"]
    BB2["Block 2\n0x48f7ac\n0x48f7bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48f6b0 | 0x48f78f | 56 |
| 1 | 0x48f790 | 0x48f7ab | 7 |
| 2 | 0x48f7ac | 0x48f7bf | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | newCameraPos | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fbe0, 8) |
| call_arg | callee: (ram, 0x32f170, 8) |
| call_arg | callee: (ram, 0x32b150, 8) |
| call_arg | callee: (ram, 0x328d00, 8) |
| call_arg | callee: (ram, 0x3216a0, 8) |
| call_arg | callee: (ram, 0x48f860, 8) |
| call_arg | callee: (ram, 0x322bc0, 8) |
| call_arg | callee: (ram, 0x48f97c, 8) |
| call_arg | callee: (ram, 0x4900e4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PreUpdateOnceForNewCameraPos["PreUpdateOnceForNewCameraPos"]
    PreUpdateOnceForNewCameraPos_caller["PreUpdateOnceForNewCameraPos"]
    PreUpdateOnceForNewCameraPos_caller --> PreUpdateOnceForNewCameraPos
    SetCurrentScanCode_callee["SetCurrentScanCode"]
    PreUpdateOnceForNewCameraPos -->|"call"| SetCurrentScanCode_callee
    SetGlobalCameraPos_callee["SetGlobalCameraPos"]
    PreUpdateOnceForNewCameraPos -->|"call"| SetGlobalCameraPos_callee
    GetAmbientRed_callee["GetAmbientRed"]
    PreUpdateOnceForNewCameraPos -->|"call"| GetAmbientRed_callee
    GetAmbientGreen_callee["GetAmbientGreen"]
    PreUpdateOnceForNewCameraPos -->|"call"| GetAmbientGreen_callee
    GetAmbientBlue_callee["GetAmbientBlue"]
    PreUpdateOnceForNewCameraPos -->|"call"| GetAmbientBlue_callee
    CalculateWindBending_callee["CalculateWindBending"]
    PreUpdateOnceForNewCameraPos -->|"call"| CalculateWindBending_callee
    SetGlobalWindBending_callee["SetGlobalWindBending"]
    PreUpdateOnceForNewCameraPos -->|"call"| SetGlobalWindBending_callee
    _ColEntityCache_Update_callee["_ColEntityCache_Update"]
    PreUpdateOnceForNewCameraPos -->|"call"| _ColEntityCache_Update_callee
    _ProcessEntryCollisionDataSections_callee["_ProcessEntryCollisionDataSections"]
    PreUpdateOnceForNewCameraPos -->|"call"| _ProcessEntryCollisionDataSections_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreUpdateOnceForNewCameraPos` | `CPlantMgr` | `0x31eed0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetCurrentScanCode` | `CGrassRenderer` | `0x31fbe0` | `0x48f6d8` | No | Yes | SetCurrentScanCode |
| `SetGlobalCameraPos` | `CGrassRenderer` | `0x32f170` | `0x48f6e0` | No | Yes | SetGlobalCameraPos |
| `GetAmbientRed` | `CTimeCycle` | `0x32b150` | `0x48f6e4` | No | Yes | GetAmbientRed |
| `GetAmbientGreen` | `CTimeCycle` | `0x328d00` | `0x48f6ec` | No | Yes | GetAmbientGreen |
| `GetAmbientBlue` | `CTimeCycle` | `0x3216a0` | `0x48f6f4` | No | Yes | GetAmbientBlue |
| `CalculateWindBending` | `CPlantMgr` | `0x48f860` | `0x48f76c` | No | No |  |
| `SetGlobalWindBending` | `CGrassRenderer` | `0x322bc0` | `0x48f770` | No | Yes | SetGlobalWindBending |
| `_ColEntityCache_Update` | `CPlantMgr` | `0x48f97c` | `0x48f77c` | No | No |  |
| `_ProcessEntryCollisionDataSections` | `CPlantMgr` | `0x4900e4` | `0x48f7a0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940818` | — | — | DATA | No | Yes |
| `0x31eedc` | CPlantMgr::PreUpdateOnceForNewCameraPos | CPlantMgr | COMPUTED_CALL | Yes | Yes |
| `0x8707d8` | — | — | INDIRECTION | No | Yes |
| `0x8af5f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPlantMgr::PreUpdateOnceForNewCameraPos | CPlantMgr | WRITE | Yes | Yes |

## Class Context: `CPlantMgr`

```mermaid
classDiagram
    class CPlantMgr {
        undefined ?
        PreUpdateOnceForNewCameraPos()
        Shutdown()
        SetPlantFriendlyFlagInAtomicMI()
        Render()
        Initialise()
    }
    note "No inheritance relations found"
```

