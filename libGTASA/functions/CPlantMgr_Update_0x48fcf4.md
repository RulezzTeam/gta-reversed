# Function: `Update`

> **Qualified Name:** `CPlantMgr::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48fcf4` |
| **Signature** | `bool8 Update(CVector * cameraPos)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CPlantMgr` |
| **Class** | `CPlantMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 99 |
| **Body Range** | `0x48fcf4` .. `0x48fe7f` |

## Function Metadata

**Comment:**

PC_PlantsMgr.cpp:225
DWARF DIE: 46587a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48fcf4
 * Qualified namespace: CPlantMgr
 * Class / struct (namespace): CPlantMgr
 * Signature: bool8 Update(CVector * cameraPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetCurrentScanCode @ 0x31fbe0 | CGrassRenderer
 * CALLEE: SetGlobalCameraPos @ 0x32f170 | CGrassRenderer
 * CALLEE: GetAmbientRed @ 0x32b150 | CTimeCycle
 * CALLEE: GetAmbientGreen @ 0x328d00 | CTimeCycle
 * CALLEE: GetAmbientBlue @ 0x3216a0 | CTimeCycle
 * CALLEE: CalculateWindBending @ 0x48f860 | CPlantMgr
 * CALLEE: SetGlobalWindBending @ 0x322bc0 | CGrassRenderer
 * CALLEE: ReleaseEntry @ 0x48f5e0 | CPlantColEntEntry
 * CALLEE: _ColEntityCache_Update @ 0x48f97c | CPlantMgr
 * CALLEE: _ProcessEntryCollisionDataSections @ 0x4900e4 | CPlantMgr
 * TYPE: uint | uint
 * TYPE: CPlantColEntEntry * | CPlantColEntEntry
 * TYPE: float | float
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: CVector * | CVector
 * TYPE: undefined1[12] | undefined1[12
 */

/* PC_PlantsMgr.cpp:225
   DWARF DIE: 46587a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool8 CPlantMgr::Update(CVector *cameraPos)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  CPlantColEntEntry *pCVar4;
  CPlantColEntEntry *pCVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined1[16] auVar9 [16];
  undefined1[12] extraout_var [12];
  
                    /* Unresolved local var: float bending@[???]
                       Unresolved local var: int32 iTriProcessSkipMask@[???] */
                    /* Begin: inline void AdvanceCurrentScanCode(void) */
  m_scanCode = m_scanCode + 1;
  CGrassRenderer::SetCurrentScanCode(m_scanCode);
  CGrassRenderer::SetGlobalCameraPos(cameraPos);
                    /* Begin: inline void UpdateAmbientColor(void)
                       Unresolved local var: uint16 ambientColorRed@[???]
                       Unresolved local var: uint16 ambientColorGreen@[???]
                       Unresolved local var: uint16 ambientColorBlue@[???] */
  fVar6 = CTimeCycle::GetAmbientRed();
  fVar7 = CTimeCycle::GetAmbientGreen();
  fVar8 = CTimeCycle::GetAmbientBlue();
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
  uVar3 = (int)(fVar6 * 2.5 * 255.0) + 0x40;
  uVar1 = (int)(fVar7 * 2.5 * 255.0) + 0x40;
  uVar2 = (int)(fVar8 * 2.5 * 255.0) + 0x40;
  if (0xff < (uVar3 & 0xffff)) {
    uVar3 = 0xffffffff;
  }
  if (0xff < (uVar1 & 0xffff)) {
    uVar1 = 0xffffffff;
  }
  m_AmbientColor.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red = (RwUInt8)uVar3;
  if (0xff < (uVar2 & 0xffff)) {
    uVar2 = 0xffffffff;
  }
  m_AmbientColor.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green = (RwUInt8)uVar1;
  m_AmbientColor.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue = (RwUInt8)uVar2;
  auVar9._0_4_ = CalculateWindBending();
  auVar9._4_12_ = extraout_var;
  CGrassRenderer::SetGlobalWindBending((float)(float16)auVar9);
  Update::nUpdateEntCache = Update::nUpdateEntCache + 1;
  if ((Update::nUpdateEntCache & 0x1f) == 0) {
    _ColEntityCache_Update(cameraPos,'\0');
  }
  else {
                    /* Begin: inline bool8 _ColEntityCache_Update(CVector * camPos, bool8
                       bQuickUpdate)
                       Begin: lexical_block_2_0
                       Unresolved local var: CPlantColEntEntry * pEntry@[???] */
    pCVar5 = m_CloseColEntListHead;
    if (m_CloseColEntListHead == (CPlantColEntEntry *)0x0) {
      Update::nLocTriSkipCounter = Update::nLocTriSkipCounter + '\x01';
      return '\x01';
    }
    do {
                    /* Begin: lexical_block_2_0_0 - Disjoint
                       Unresolved local var: CPlantColEntEntry * pNextEntry@[???] */
      while (pCVar4 = pCVar5->m_pNextEntry, pCVar5->m_pEntity != (CEntity *)0x0) {
        pCVar5 = pCVar4;
        if (pCVar4 == (CPlantColEntEntry *)0x0) goto LAB_0048fe18;
      }
      CPlantColEntEntry::ReleaseEntry(pCVar5);
      pCVar5 = pCVar4;
    } while (pCVar4 != (CPlantColEntEntry *)0x0);
  }
LAB_0048fe18:
  uVar3 = (uint)Update::nLocTriSkipCounter;
  Update::nLocTriSkipCounter = Update::nLocTriSkipCounter + '\x01';
                    /* Begin: inline bool8 _UpdateLocTris(CVector * camPos, int32
                       iTriProcessSkipMask)
                       Unresolved local var: CPlantColEntEntry * pEntry@[???] */
  if (m_CloseColEntListHead != (CPlantColEntEntry *)0x0) {
    pCVar5 = m_CloseColEntListHead;
    do {
      _ProcessEntryCollisionDataSections(pCVar5,cameraPos,uVar3 & 7);
      pCVar5 = pCVar5->m_pNextEntry;
    } while (pCVar5 != (CPlantColEntEntry *)0x0);
  }
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48fd18` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0x9eb988, 2), (const, 0x1, 2)` | Integer addition |
| 1 | `0x48fd20` | **CALL** | `` | `(ram, 0x31fbe0, 8), (unique, 0x22f00, 2)` | Direct function call |
| 2 | `0x48fd20` | **INDIRECT** | `(ram, 0x9f2148, 1)` | `(ram, 0x9f2148, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x48fd20` | **INDIRECT** | `(ram, 0x9f214c, 1)` | `(ram, 0x9f214c, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x48fd20` | **INDIRECT** | `(ram, 0x9eb988, 2)` | `(unique, 0x22f00, 2), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x48fd20` | **INDIRECT** | `(ram, 0x9eb98a, 1)` | `(ram, 0x9eb98a, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x48fd20` | **INDIRECT** | `(ram, 0x9eb98b, 1)` | `(ram, 0x9eb98b, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x48fd20` | **INDIRECT** | `(ram, 0x9eb98c, 1)` | `(ram, 0x9eb98c, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x48fd20` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x48fd28` | **CALL** | `` | `(ram, 0x32f170, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x48fd28` | **INDIRECT** | `(ram, 0x9f2148, 1)` | `(ram, 0x9f2148, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x48fd28` | **INDIRECT** | `(ram, 0x9f214c, 1)` | `(ram, 0x9f214c, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x48fd28` | **INDIRECT** | `(ram, 0x9eb988, 2)` | `(ram, 0x9eb988, 2), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x48fd28` | **INDIRECT** | `(ram, 0x9eb98a, 1)` | `(ram, 0x9eb98a, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x48fd28` | **INDIRECT** | `(ram, 0x9eb98b, 1)` | `(ram, 0x9eb98b, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x48fd28` | **INDIRECT** | `(ram, 0x9eb98c, 1)` | `(ram, 0x9eb98c, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x48fd28` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x48fd2c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32b150, 8)` | Direct function call |
| 18 | `0x48fd2c` | **INDIRECT** | `(ram, 0x9f2148, 1)` | `(ram, 0x9f2148, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x48fd2c` | **INDIRECT** | `(ram, 0x9f214c, 1)` | `(ram, 0x9f214c, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x48fd2c` | **INDIRECT** | `(ram, 0x9eb988, 2)` | `(ram, 0x9eb988, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x48fd2c` | **INDIRECT** | `(ram, 0x9eb98a, 1)` | `(ram, 0x9eb98a, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x48fd2c` | **INDIRECT** | `(ram, 0x9eb98b, 1)` | `(ram, 0x9eb98b, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x48fd2c` | **INDIRECT** | `(ram, 0x9eb98c, 1)` | `(ram, 0x9eb98c, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x48fd2c` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x48fd34` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328d00, 8)` | Direct function call |
| 26 | `0x48fd34` | **INDIRECT** | `(ram, 0x9f2148, 1)` | `(ram, 0x9f2148, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x48fd34` | **INDIRECT** | `(ram, 0x9f214c, 1)` | `(ram, 0x9f214c, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x48fd34` | **INDIRECT** | `(ram, 0x9eb988, 2)` | `(ram, 0x9eb988, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x48fd34` | **INDIRECT** | `(ram, 0x9eb98a, 1)` | `(ram, 0x9eb98a, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x48fd34` | **INDIRECT** | `(ram, 0x9eb98b, 1)` | `(ram, 0x9eb98b, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x48fd34` | **INDIRECT** | `(ram, 0x9eb98c, 1)` | `(ram, 0x9eb98c, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x48fd34` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x48fd3c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3216a0, 8)` | Direct function call |
| 34 | `0x48fd3c` | **INDIRECT** | `(ram, 0x9f2148, 1)` | `(ram, 0x9f2148, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x48fd3c` | **INDIRECT** | `(ram, 0x9f214c, 1)` | `(ram, 0x9f214c, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x48fd3c` | **INDIRECT** | `(ram, 0x9eb988, 2)` | `(ram, 0x9eb988, 2), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x48fd3c` | **INDIRECT** | `(ram, 0x9eb98a, 1)` | `(ram, 0x9eb98a, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x48fd3c` | **INDIRECT** | `(ram, 0x9eb98b, 1)` | `(ram, 0x9eb98b, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x48fd3c` | **INDIRECT** | `(ram, 0x9eb98c, 1)` | `(ram, 0x9eb98c, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x48fd3c` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x48fd4c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (const, 0x40200000, 4)` | Floating-point multiplication |
| 42 | `0x48fd50` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (const, 0x40200000, 4)` | Floating-point multiplication |
| 43 | `0x48fd54` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40200000, 4)` | Floating-point multiplication |
| 44 | `0x48fd58` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 45 | `0x48fd5c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 46 | `0x48fd60` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 47 | `0x48fd64` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 48 | `0x48fd68` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 49 | `0x48fd6c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x40, 4)` | Integer addition |
| 50 | `0x48fd70` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 51 | `0x48fd74` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x40, 4)` | Integer addition |
| 52 | `0x48fd78` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 53 | `0x48fd7c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x40, 4)` | Integer addition |
| 54 | `0x48fd84` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 55 | `0x48fd88` | **INT_LESS** | `(unique, 0x3900, 1)` | `(const, 0xff, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 56 | `0x48fd88` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3900, 1)` | Conditional branch based on boolean condition |
| 57 | `0x48fd88` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 58 | `0x48fd88` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(unique, 0x22f00, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x48fd90` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 60 | `0x48fd94` | **INT_LESS** | `(unique, 0x3900, 1)` | `(const, 0xff, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 61 | `0x48fd94` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3900, 1)` | Conditional branch based on boolean condition |
| 62 | `0x48fd94` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 63 | `0x48fd94` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(unique, 0x22f00, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x48fda4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x3cc00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 65 | `0x48fda8` | **INT_LESS** | `(unique, 0x3900, 1)` | `(const, 0xff, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 66 | `0x48fda8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3900, 1)` | Conditional branch based on boolean condition |
| 67 | `0x48fda8` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 68 | `0x48fda8` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(unique, 0x22f00, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x48fdac` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x3cc00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 70 | `0x48fdb0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x3cc00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 71 | `0x48fdb4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x48f860, 8)` | Direct function call |
| 72 | `0x48fdb4` | **INDIRECT** | `(register, 0x5004, 12)` | `(const, 0x0, 12), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x48fdb4` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5004, 12), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 74 | `0x48fdb4` | **INDIRECT** | `(ram, 0x9f2148, 1)` | `(ram, 0x9f2148, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x48fdb4` | **INDIRECT** | `(ram, 0x9f214c, 1)` | `(ram, 0x9f214c, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x48fdb4` | **INDIRECT** | `(ram, 0x9eb988, 2)` | `(ram, 0x9eb988, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x48fdb4` | **INDIRECT** | `(ram, 0x9eb98a, 1)` | `(unique, 0x74700, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x48fdb4` | **INDIRECT** | `(ram, 0x9eb98b, 1)` | `(unique, 0x74700, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x48fdb4` | **INDIRECT** | `(ram, 0x9eb98c, 1)` | `(unique, 0x74700, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x48fdb4` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x48fdb4` | **COPY** | `(register, 0x5004, 12)` | `(register, 0x5004, 12)` | Direct copy/assignment of a value |
| 82 | `0x48fdb8` | **CALL** | `` | `(ram, 0x322bc0, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 83 | `0x48fdb8` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100000c0, 16)` | P-code operation |
| 84 | `0x48fdb8` | **INDIRECT** | `(ram, 0x9f2148, 1)` | `(ram, 0x9f2148, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x48fdb8` | **INDIRECT** | `(ram, 0x9f214c, 1)` | `(ram, 0x9f214c, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x48fdb8` | **INDIRECT** | `(ram, 0x9eb988, 2)` | `(ram, 0x9eb988, 2), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x48fdb8` | **INDIRECT** | `(ram, 0x9eb98a, 1)` | `(ram, 0x9eb98a, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x48fdb8` | **INDIRECT** | `(ram, 0x9eb98b, 1)` | `(ram, 0x9eb98b, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x48fdb8` | **INDIRECT** | `(ram, 0x9eb98c, 1)` | `(ram, 0x9eb98c, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x48fdb8` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x48fdb8` | **CAST** | `(unique, 0x100000c0, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 92 | `0x48fdc4` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(ram, 0x9f2148, 1), (const, 0x1, 1)` | Integer addition |
| 93 | `0x48fdc8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x22f00, 1), (const, 0x1f, 1)` | Bitwise AND |
| 94 | `0x48fdd0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 95 | `0x48fdd0` | **CBRANCH** | `` | `(ram, 0x48fe0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 96 | `0x48fde0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9f19c0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 97 | `0x48fde0` | **CBRANCH** | `` | `(ram, 0x48fe58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 98 | `0x48fde0` | **COPY** | `(unique, 0x10000098, 8)` | `(ram, 0x9f19c0, 8)` | Direct copy/assignment of a value |
| 99 | `0x48fde4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8)` | Load value from memory address |
| 100 | `0x48fde4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000098, 8), (unique, 0x100000a0, 8), (unique, 0x100000a8...` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x48fde4` | **MULTIEQUAL** | `(ram, 0x9f2148, 1)` | `(unique, 0x22f00, 1), (ram, 0x9f2148, 1), (ram, 0x9f2148, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x48fde4` | **MULTIEQUAL** | `(ram, 0x9f214c, 1)` | `(ram, 0x9f214c, 1), (ram, 0x9f214c, 1), (ram, 0x9f214c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x48fde4` | **MULTIEQUAL** | `(ram, 0x9eb988, 2)` | `(ram, 0x9eb988, 2), (ram, 0x9eb988, 2), (ram, 0x9eb988, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x48fde4` | **MULTIEQUAL** | `(ram, 0x9eb98a, 1)` | `(ram, 0x9eb98a, 1), (ram, 0x9eb98a, 1), (ram, 0x9eb98a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x48fde4` | **MULTIEQUAL** | `(ram, 0x9eb98b, 1)` | `(ram, 0x9eb98b, 1), (ram, 0x9eb98b, 1), (ram, 0x9eb98b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x48fde4` | **MULTIEQUAL** | `(ram, 0x9eb98c, 1)` | `(ram, 0x9eb98c, 1), (ram, 0x9eb98c, 1), (ram, 0x9eb98c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x48fde4` | **MULTIEQUAL** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x48fde4` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x48fde8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x48fde8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x48fdec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 112 | `0x48fdec` | **CBRANCH** | `` | `(ram, 0x48fdfc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 113 | `0x48fdf4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 114 | `0x48fdf4` | **CBRANCH** | `` | `(ram, 0x48fde4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 115 | `0x48fdf4` | **COPY** | `(unique, 0x100000a0, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 116 | `0x48fdfc` | **CALL** | `` | `(ram, 0x48f5e0, 8), (register, 0x4000, 8)` | Direct function call |
| 117 | `0x48fdfc` | **INDIRECT** | `(ram, 0x9f2148, 1)` | `(ram, 0x9f2148, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x48fdfc` | **INDIRECT** | `(ram, 0x9f214c, 1)` | `(ram, 0x9f214c, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x48fdfc` | **INDIRECT** | `(ram, 0x9eb988, 2)` | `(ram, 0x9eb988, 2), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x48fdfc` | **INDIRECT** | `(ram, 0x9eb98a, 1)` | `(ram, 0x9eb98a, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x48fdfc` | **INDIRECT** | `(ram, 0x9eb98b, 1)` | `(ram, 0x9eb98b, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x48fdfc` | **INDIRECT** | `(ram, 0x9eb98c, 1)` | `(ram, 0x9eb98c, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x48fdfc` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x48fe04` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 125 | `0x48fe04` | **CBRANCH** | `` | `(ram, 0x48fde4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 126 | `0x48fe04` | **COPY** | `(unique, 0x100000a8, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 127 | `0x48fe14` | **CALL** | `` | `(ram, 0x48f97c, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 128 | `0x48fe14` | **INDIRECT** | `(ram, 0x9f2148, 1)` | `(unique, 0x22f00, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x48fe14` | **INDIRECT** | `(ram, 0x9f214c, 1)` | `(ram, 0x9f214c, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x48fe14` | **INDIRECT** | `(ram, 0x9eb988, 2)` | `(ram, 0x9eb988, 2), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x48fe14` | **INDIRECT** | `(ram, 0x9eb98a, 1)` | `(ram, 0x9eb98a, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x48fe14` | **INDIRECT** | `(ram, 0x9eb98b, 1)` | `(ram, 0x9eb98b, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x48fe14` | **INDIRECT** | `(ram, 0x9eb98c, 1)` | `(ram, 0x9eb98c, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x48fe14` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x48fe18` | **MULTIEQUAL** | `(ram, 0x9f2148, 1)` | `(ram, 0x9f2148, 1), (ram, 0x9f2148, 1), (ram, 0x9f2148, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x48fe18` | **MULTIEQUAL** | `(ram, 0x9f214c, 1)` | `(ram, 0x9f214c, 1), (ram, 0x9f214c, 1), (ram, 0x9f214c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x48fe18` | **MULTIEQUAL** | `(ram, 0x9eb988, 2)` | `(ram, 0x9eb988, 2), (ram, 0x9eb988, 2), (ram, 0x9eb988, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x48fe18` | **MULTIEQUAL** | `(ram, 0x9eb98a, 1)` | `(ram, 0x9eb98a, 1), (ram, 0x9eb98a, 1), (ram, 0x9eb98a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x48fe18` | **MULTIEQUAL** | `(ram, 0x9eb98b, 1)` | `(ram, 0x9eb98b, 1), (ram, 0x9eb98b, 1), (ram, 0x9eb98b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x48fe18` | **MULTIEQUAL** | `(ram, 0x9eb98c, 1)` | `(ram, 0x9eb98c, 1), (ram, 0x9eb98c, 1), (ram, 0x9eb98c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x48fe18` | **MULTIEQUAL** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x48fe2c` | **INT_ADD** | `(unique, 0x74700, 1)` | `(ram, 0x9f214c, 1), (const, 0x1, 1)` | Integer addition |
| 143 | `0x48fe2c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x9f214c, 1)` | Zero-extend integer to a larger bit-width |
| 144 | `0x48fe34` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9f19c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 145 | `0x48fe34` | **CBRANCH** | `` | `(ram, 0x48fe68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 146 | `0x48fe38` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Bitwise AND |
| 147 | `0x48fe38` | **COPY** | `(unique, 0x100000b0, 8)` | `(ram, 0x9f19c0, 8)` | Direct copy/assignment of a value |
| 148 | `0x48fe3c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x100000b0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x48fe3c` | **MULTIEQUAL** | `(ram, 0x9f2148, 1)` | `(ram, 0x9f2148, 1), (ram, 0x9f2148, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x48fe3c` | **MULTIEQUAL** | `(ram, 0x9f214c, 1)` | `(unique, 0x74700, 1), (ram, 0x9f214c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x48fe3c` | **MULTIEQUAL** | `(ram, 0x9eb988, 2)` | `(ram, 0x9eb988, 2), (ram, 0x9eb988, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x48fe3c` | **MULTIEQUAL** | `(ram, 0x9eb98a, 1)` | `(ram, 0x9eb98a, 1), (ram, 0x9eb98a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x48fe3c` | **MULTIEQUAL** | `(ram, 0x9eb98b, 1)` | `(ram, 0x9eb98b, 1), (ram, 0x9eb98b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x48fe3c` | **MULTIEQUAL** | `(ram, 0x9eb98c, 1)` | `(ram, 0x9eb98c, 1), (ram, 0x9eb98c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x48fe3c` | **MULTIEQUAL** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x48fe48` | **CALL** | `` | `(ram, 0x4900e4, 8), (register, 0x40a0, 8), (register, 0x4000, 8), (un...` | Direct function call |
| 157 | `0x48fe48` | **INDIRECT** | `(ram, 0x9f2148, 1)` | `(ram, 0x9f2148, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x48fe48` | **INDIRECT** | `(ram, 0x9f214c, 1)` | `(ram, 0x9f214c, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x48fe48` | **INDIRECT** | `(ram, 0x9eb988, 2)` | `(ram, 0x9eb988, 2), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x48fe48` | **INDIRECT** | `(ram, 0x9eb98a, 1)` | `(ram, 0x9eb98a, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x48fe48` | **INDIRECT** | `(ram, 0x9eb98b, 1)` | `(ram, 0x9eb98b, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x48fe48` | **INDIRECT** | `(ram, 0x9eb98c, 1)` | `(ram, 0x9eb98c, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x48fe48` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x48fe4c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 165 | `0x48fe4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x48fe50` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 167 | `0x48fe50` | **CBRANCH** | `` | `(ram, 0x48fe3c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 168 | `0x48fe60` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(ram, 0x9f214c, 1), (const, 0x1, 1)` | Integer addition |
| 169 | `0x48fe68` | **MULTIEQUAL** | `(ram, 0x9f2148, 1)` | `(ram, 0x9f2148, 1), (ram, 0x9f2148, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x48fe68` | **MULTIEQUAL** | `(ram, 0x9f214c, 1)` | `(unique, 0x74700, 1), (ram, 0x9f214c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x48fe68` | **MULTIEQUAL** | `(ram, 0x9eb988, 2)` | `(ram, 0x9eb988, 2), (ram, 0x9eb988, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x48fe68` | **MULTIEQUAL** | `(ram, 0x9eb98a, 1)` | `(ram, 0x9eb98a, 1), (ram, 0x9eb98a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x48fe68` | **MULTIEQUAL** | `(ram, 0x9eb98b, 1)` | `(ram, 0x9eb98b, 1), (ram, 0x9eb98b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x48fe68` | **MULTIEQUAL** | `(ram, 0x9eb98c, 1)` | `(ram, 0x9eb98c, 1), (ram, 0x9eb98c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x48fe68` | **MULTIEQUAL** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x48fe7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 177 | `0x48fe7c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 178 | `0x48fe7c` | **COPY** | `(ram, 0x9f2148, 1)` | `(ram, 0x9f2148, 1)` | Direct copy/assignment of a value |
| 179 | `0x48fe7c` | **COPY** | `(ram, 0x9f214c, 1)` | `(ram, 0x9f214c, 1)` | Direct copy/assignment of a value |
| 180 | `0x48fe7c` | **COPY** | `(ram, 0x9eb988, 2)` | `(ram, 0x9eb988, 2)` | Direct copy/assignment of a value |
| 181 | `0x48fe7c` | **COPY** | `(ram, 0x9eb98a, 1)` | `(ram, 0x9eb98a, 1)` | Direct copy/assignment of a value |
| 182 | `0x48fe7c` | **COPY** | `(ram, 0x9eb98b, 1)` | `(ram, 0x9eb98b, 1)` | Direct copy/assignment of a value |
| 183 | `0x48fe7c` | **COPY** | `(ram, 0x9eb98c, 1)` | `(ram, 0x9eb98c, 1)` | Direct copy/assignment of a value |
| 184 | `0x48fe7c` | **COPY** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8)` | Direct copy/assignment of a value |
| 185 | `0x48fe7c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 186 | `0x48fe7c` | **COPY** | `(ram, 0x9f2148, 1)` | `(unique, 0x22f00, 1)` | Direct copy/assignment of a value |
| 187 | `0x48fe7c` | **COPY** | `(ram, 0x9f214c, 1)` | `(unique, 0x22f00, 1)` | Direct copy/assignment of a value |
| 188 | `0x48fe7c` | **COPY** | `(ram, 0x9eb988, 2)` | `(ram, 0x9eb988, 2)` | Direct copy/assignment of a value |
| 189 | `0x48fe7c` | **COPY** | `(ram, 0x9eb98a, 1)` | `(ram, 0x9eb98a, 1)` | Direct copy/assignment of a value |
| 190 | `0x48fe7c` | **COPY** | `(ram, 0x9eb98b, 1)` | `(ram, 0x9eb98b, 1)` | Direct copy/assignment of a value |
| 191 | `0x48fe7c` | **COPY** | `(ram, 0x9eb98c, 1)` | `(ram, 0x9eb98c, 1)` | Direct copy/assignment of a value |
| 192 | `0x48fe7c` | **COPY** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8)` | Direct copy/assignment of a value |
| 193 | `0x48fe7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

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
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (unique, 0x22f00, 4) | ? | — | 108 | 372 | 264 |
| uVar3 | (unique, 0x3cc00, 4) | ? | — | 372 | 374 | 2 |
| uVar3 | (unique, 0x3cc00, 4) | ? | — | 147 | 372 | 225 |
| uVar3 | (register, 0x4040, 4) | ? | — | 257 | 570 | 313 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 126 | 370 | 244 |
| uVar2 | (unique, 0x3cc00, 4) | ? | — | 370 | 376 | 6 |
| uVar2 | (unique, 0x3cc00, 4) | ? | — | 189 | 370 | 181 |
| pCVar5 | (unique, 0x10000098, 8) | ? | — | 527 | 1422 | 895 |
| pCVar5 | (unique, 0x100000a0, 8) | ? | — | 527 | 1423 | 896 |
| pCVar5 | (unique, 0x100000a8, 8) | ? | — | 527 | 1424 | 897 |
| pCVar5 | (unique, 0x100000b0, 8) | ? | — | 674 | 1425 | 751 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 298 | 1397 | 1099 |
| pCVar5 | (register, 0x40a0, 8) | ? | — | 263 | 1398 | 1135 |
| pCVar5 | (register, 0x40a0, 8) | ? | — | 265 | 674 | 409 |
| pCVar4 | (register, 0x40a0, 8) | ? | — | 229 | 1424 | 1195 |
| fVar7 | (register, 0x5000, 4) | ? | — | 53 | 76 | 23 |
| fVar6 | (register, 0x5000, 4) | ? | — | 48 | 71 | 23 |
| auVar9 | (register, 0x5000, 16) | ? | — | 702 | 1427 | 725 |
| cameraPos | (register, 0x4000, 8) | ? | — | 46 | 321 | 275 |
| fVar8 | (register, 0x5000, 4) | ? | — | 58 | 81 | 23 |
| extraout_var | (register, 0x5004, 12) | ? | — | 701 | 1421 | 720 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 117 | 371 | 254 |
| uVar1 | (unique, 0x3cc00, 4) | ? | — | 371 | 375 | 4 |
| uVar1 | (unique, 0x3cc00, 4) | ? | — | 166 | 371 | 205 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cameraPos | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (unique, 0x3cc00, 4) | 0x48fd88 | SUBPIECE@0x48fda4 |
| uVar2 | (unique, 0x3cc00, 4) | 0x48fda8 | SUBPIECE@0x48fdb0 |
| pCVar5 | (register, 0x4000, 8) | 0x48fde4 | PTRSUB@0x48fde4, PTRSUB@0x48fde8, CALL@0x48fdfc |
| pCVar5 | (register, 0x40a0, 8) | 0x48fe3c | CALL@0x48fe48, PTRSUB@0x48fe4c |
| uVar1 | (unique, 0x3cc00, 4) | 0x48fd94 | SUBPIECE@0x48fdac |

### SSA Def-Use Graph

Nodes: 24 | Edges: 59

## Decompiler AST

Nodes: 406 | Edges: 405

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48fcf4 | — |
| block_1 | BlockNode | B1 | 0x48fd88 | — |
| block_2 | BlockNode | B2 | 0x48fd88 | — |
| block_3 | BlockNode | B3 | 0x48fd94 | — |
| block_4 | BlockNode | B4 | 0x48fd94 | — |
| block_5 | BlockNode | B5 | 0x48fda8 | — |
| block_6 | BlockNode | B6 | 0x48fda8 | — |
| block_7 | BlockNode | B7 | 0x48fe0c | — |
| block_8 | BlockNode | B8 | 0x48fdd4 | — |
| block_9 | BlockNode | B9 | 0x48fe58 | — |
| block_10 | BlockNode | B10 | 0x48fde4 | — |
| block_11 | BlockNode | B11 | 0x48fdfc | — |
| block_12 | BlockNode | B12 | 0x48fdf0 | — |
| block_13 | BlockNode | B13 | 0x48fe18 | — |
| block_14 | BlockNode | B14 | 0x48fe38 | — |
| block_15 | BlockNode | B15 | 0x48fe3c | — |
| block_16 | BlockNode | B16 | 0x48fe68 | — |
| stmt_0 | StmtNode | assignment | 0x48fd18 | 0 |
| expr_1 | ExprNode | (unique, 0x22f00, 2) (ram, 0x9eb988, 2), (const, 0x1, 2) | — | — |
| stmt_2 | StmtNode | call | 0x48fd20 | 1 |
| expr_3 | ExprNode | None (ram, 0x31fbe0, 8), (unique, 0x22f00, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x48fd20 | 2 |
| expr_5 | ExprNode | (ram, 0x9f2148, 1) (ram, 0x9f2148, 1), (const, 0x2b, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x48fd20 | 3 |
| expr_7 | ExprNode | (ram, 0x9f214c, 1) (ram, 0x9f214c, 1), (const, 0x2b, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x48fd20 | 4 |
| expr_9 | ExprNode | (ram, 0x9eb988, 2) (unique, 0x22f00, 2), (const, 0x2b, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x48fd20 | 5 |
| expr_11 | ExprNode | (ram, 0x9eb98a, 1) (ram, 0x9eb98a, 1), (const, 0x2b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x48fd20 | 6 |
| expr_13 | ExprNode | (ram, 0x9eb98b, 1) (ram, 0x9eb98b, 1), (const, 0x2b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x48fd20 | 7 |
| expr_15 | ExprNode | (ram, 0x9eb98c, 1) (ram, 0x9eb98c, 1), (const, 0x2b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x48fd20 | 8 |
| expr_17 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (const, 0x2b, 4) | — | — |
| stmt_18 | StmtNode | call | 0x48fd28 | 9 |
| expr_19 | ExprNode | None (ram, 0x32f170, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x48fd28 | 10 |
| expr_21 | ExprNode | (ram, 0x9f2148, 1) (ram, 0x9f2148, 1), (const, 0x2e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x48fd28 | 11 |
| expr_23 | ExprNode | (ram, 0x9f214c, 1) (ram, 0x9f214c, 1), (const, 0x2e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x48fd28 | 12 |
| expr_25 | ExprNode | (ram, 0x9eb988, 2) (ram, 0x9eb988, 2), (const, 0x2e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x48fd28 | 13 |
| expr_27 | ExprNode | (ram, 0x9eb98a, 1) (ram, 0x9eb98a, 1), (const, 0x2e, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x48fd28 | 14 |
| expr_29 | ExprNode | (ram, 0x9eb98b, 1) (ram, 0x9eb98b, 1), (const, 0x2e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x48fd28 | 15 |
| expr_31 | ExprNode | (ram, 0x9eb98c, 1) (ram, 0x9eb98c, 1), (const, 0x2e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x48fd28 | 16 |
| expr_33 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (const, 0x2e, 4) | — | — |
| stmt_34 | StmtNode | call | 0x48fd2c | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (ram, 0x32b150, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x48fd2c | 18 |
| expr_37 | ExprNode | (ram, 0x9f2148, 1) (ram, 0x9f2148, 1), (const, 0x30, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x48fd2c | 19 |
| expr_39 | ExprNode | (ram, 0x9f214c, 1) (ram, 0x9f214c, 1), (const, 0x30, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x48fd2c | 20 |
| expr_41 | ExprNode | (ram, 0x9eb988, 2) (ram, 0x9eb988, 2), (const, 0x30, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x48fd2c | 21 |
| expr_43 | ExprNode | (ram, 0x9eb98a, 1) (ram, 0x9eb98a, 1), (const, 0x30, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x48fd2c | 22 |
| expr_45 | ExprNode | (ram, 0x9eb98b, 1) (ram, 0x9eb98b, 1), (const, 0x30, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x48fd2c | 23 |
| expr_47 | ExprNode | (ram, 0x9eb98c, 1) (ram, 0x9eb98c, 1), (const, 0x30, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x48fd2c | 24 |
| expr_49 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (const, 0x30, 4) | — | — |
| stmt_50 | StmtNode | call | 0x48fd34 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (ram, 0x328d00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x48fd34 | 26 |
| expr_53 | ExprNode | (ram, 0x9f2148, 1) (ram, 0x9f2148, 1), (const, 0x35, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x48fd34 | 27 |
| expr_55 | ExprNode | (ram, 0x9f214c, 1) (ram, 0x9f214c, 1), (const, 0x35, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x48fd34 | 28 |
| expr_57 | ExprNode | (ram, 0x9eb988, 2) (ram, 0x9eb988, 2), (const, 0x35, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x48fd34 | 29 |
| expr_59 | ExprNode | (ram, 0x9eb98a, 1) (ram, 0x9eb98a, 1), (const, 0x35, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x48fd34 | 30 |
| expr_61 | ExprNode | (ram, 0x9eb98b, 1) (ram, 0x9eb98b, 1), (const, 0x35, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x48fd34 | 31 |
| expr_63 | ExprNode | (ram, 0x9eb98c, 1) (ram, 0x9eb98c, 1), (const, 0x35, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x48fd34 | 32 |
| expr_65 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (const, 0x35, 4) | — | — |
| stmt_66 | StmtNode | call | 0x48fd3c | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (ram, 0x3216a0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x48fd3c | 34 |
| expr_69 | ExprNode | (ram, 0x9f2148, 1) (ram, 0x9f2148, 1), (const, 0x3a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x48fd3c | 35 |
| expr_71 | ExprNode | (ram, 0x9f214c, 1) (ram, 0x9f214c, 1), (const, 0x3a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x48fd3c | 36 |
| expr_73 | ExprNode | (ram, 0x9eb988, 2) (ram, 0x9eb988, 2), (const, 0x3a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x48fd3c | 37 |
| expr_75 | ExprNode | (ram, 0x9eb98a, 1) (ram, 0x9eb98a, 1), (const, 0x3a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x48fd3c | 38 |
| expr_77 | ExprNode | (ram, 0x9eb98b, 1) (ram, 0x9eb98b, 1), (const, 0x3a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x48fd3c | 39 |
| expr_79 | ExprNode | (ram, 0x9eb98c, 1) (ram, 0x9eb98c, 1), (const, 0x3a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x48fd3c | 40 |
| expr_81 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (const, 0x3a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x48fd4c | 41 |
| expr_83 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (const, 0x40200000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x48fd50 | 42 |
| expr_85 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (const, 0x40200000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x48fd54 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40200000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x48fd58 | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (const, 0x437f0000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x48fd5c | 45 |
| expr_91 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (const, 0x437f0000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x48fd60 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 4) (register, 0x5020, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x48fd64 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x48fd68 | 48 |
| expr_97 | ExprNode | (register, 0x4048, 4) (register, 0x5060, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x48fd6c | 49 |
| expr_99 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x40, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x48fd70 | 50 |
| expr_101 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x48fd74 | 51 |
| expr_103 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x40, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x48fd78 | 52 |
| expr_105 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xffff, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x48fd7c | 53 |
| expr_107 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x40, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x48fd84 | 54 |
| expr_109 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xffff, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x48fd88 | 55 |
| expr_111 | ExprNode | (unique, 0x3900, 1) (const, 0xff, 4), (unique, 0x24300, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x48fd88 | 56 |
| expr_113 | ExprNode | None (const, 0x2, 1), (unique, 0x3900, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x48fd88 | 57 |
| expr_115 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x48fd88 | 58 |
| expr_117 | ExprNode | (unique, 0x3cc00, 4) (unique, 0x22f00, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x48fd90 | 59 |
| expr_119 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xffff, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x48fd94 | 60 |
| expr_121 | ExprNode | (unique, 0x3900, 1) (const, 0xff, 4), (unique, 0x24300, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x48fd94 | 61 |
| expr_123 | ExprNode | None (const, 0x2, 1), (unique, 0x3900, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x48fd94 | 62 |
| expr_125 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x48fd94 | 63 |
| expr_127 | ExprNode | (unique, 0x3cc00, 4) (unique, 0x22f00, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x48fda4 | 64 |
| expr_129 | ExprNode | (unique, 0x74700, 1) (unique, 0x3cc00, 4), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x48fda8 | 65 |
| expr_131 | ExprNode | (unique, 0x3900, 1) (const, 0xff, 4), (unique, 0x24300, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x48fda8 | 66 |
| expr_133 | ExprNode | None (const, 0x2, 1), (unique, 0x3900, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x48fda8 | 67 |
| expr_135 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x48fda8 | 68 |
| expr_137 | ExprNode | (unique, 0x3cc00, 4) (unique, 0x22f00, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x48fdac | 69 |
| expr_139 | ExprNode | (unique, 0x74700, 1) (unique, 0x3cc00, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x48fdb0 | 70 |
| expr_141 | ExprNode | (unique, 0x74700, 1) (unique, 0x3cc00, 4), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | call | 0x48fdb4 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (ram, 0x48f860, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x48fdb4 | 72 |
| expr_145 | ExprNode | (register, 0x5004, 12) (const, 0x0, 12), (const, 0xc6, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x48fdb4 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 16) (register, 0x5004, 12), (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x48fdb4 | 74 |
| expr_149 | ExprNode | (ram, 0x9f2148, 1) (ram, 0x9f2148, 1), (const, 0xc6, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x48fdb4 | 75 |
| expr_151 | ExprNode | (ram, 0x9f214c, 1) (ram, 0x9f214c, 1), (const, 0xc6, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x48fdb4 | 76 |
| expr_153 | ExprNode | (ram, 0x9eb988, 2) (ram, 0x9eb988, 2), (const, 0xc6, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x48fdb4 | 77 |
| expr_155 | ExprNode | (ram, 0x9eb98a, 1) (unique, 0x74700, 1), (const, 0xc6, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x48fdb4 | 78 |
| expr_157 | ExprNode | (ram, 0x9eb98b, 1) (unique, 0x74700, 1), (const, 0xc6, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x48fdb4 | 79 |
| expr_159 | ExprNode | (ram, 0x9eb98c, 1) (unique, 0x74700, 1), (const, 0xc6, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x48fdb4 | 80 |
| expr_161 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (const, 0xc6, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x48fdb4 | 81 |
| expr_163 | ExprNode | (register, 0x5004, 12) (register, 0x5004, 12) | — | — |
| stmt_164 | StmtNode | call | 0x48fdb8 | 82 |
| expr_165 | ExprNode | None (ram, 0x322bc0, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x48fdb8 | 83 |
| expr_167 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x100000c0, 16) | — | — |
| stmt_168 | StmtNode | assignment | 0x48fdb8 | 84 |
| expr_169 | ExprNode | (ram, 0x9f2148, 1) (ram, 0x9f2148, 1), (const, 0xc8, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x48fdb8 | 85 |
| expr_171 | ExprNode | (ram, 0x9f214c, 1) (ram, 0x9f214c, 1), (const, 0xc8, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x48fdb8 | 86 |
| expr_173 | ExprNode | (ram, 0x9eb988, 2) (ram, 0x9eb988, 2), (const, 0xc8, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x48fdb8 | 87 |
| expr_175 | ExprNode | (ram, 0x9eb98a, 1) (ram, 0x9eb98a, 1), (const, 0xc8, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x48fdb8 | 88 |
| expr_177 | ExprNode | (ram, 0x9eb98b, 1) (ram, 0x9eb98b, 1), (const, 0xc8, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x48fdb8 | 89 |
| expr_179 | ExprNode | (ram, 0x9eb98c, 1) (ram, 0x9eb98c, 1), (const, 0xc8, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x48fdb8 | 90 |
| expr_181 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (const, 0xc8, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x48fdb8 | 91 |
| expr_183 | ExprNode | (unique, 0x100000c0, 16) (register, 0x5000, 16) | — | — |
| stmt_184 | StmtNode | assignment | 0x48fdc4 | 92 |
| expr_185 | ExprNode | (unique, 0x22f00, 1) (ram, 0x9f2148, 1), (const, 0x1, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x48fdc8 | 93 |
| expr_187 | ExprNode | (unique, 0x24300, 1) (unique, 0x22f00, 1), (const, 0x1f, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x48fdd0 | 94 |
| expr_189 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 1), (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | branch | 0x48fdd0 | 95 |
| expr_191 | ExprNode | None (ram, 0x48fe0c, 1), (unique, 0x31500, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x48fde0 | 96 |
| expr_193 | ExprNode | (unique, 0x31600, 1) (ram, 0x9f19c0, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x48fde0 | 97 |
| expr_195 | ExprNode | None (ram, 0x48fe58, 1), (unique, 0x31600, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x48fde0 | 98 |
| expr_197 | ExprNode | (unique, 0x10000098, 8) (ram, 0x9f19c0, 8) | — | — |
| stmt_198 | StmtNode | load | 0x48fde4 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000007a, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x48fde4 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (unique, 0x10000098, 8), (unique, 0x100000a0, 8), (uniq... | — | — |
| stmt_202 | StmtNode | assignment | 0x48fde4 | 101 |
| expr_203 | ExprNode | (ram, 0x9f2148, 1) (unique, 0x22f00, 1), (ram, 0x9f2148, 1), (ram, 0x9f2148, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x48fde4 | 102 |
| expr_205 | ExprNode | (ram, 0x9f214c, 1) (ram, 0x9f214c, 1), (ram, 0x9f214c, 1), (ram, 0x9f214c, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x48fde4 | 103 |
| expr_207 | ExprNode | (ram, 0x9eb988, 2) (ram, 0x9eb988, 2), (ram, 0x9eb988, 2), (ram, 0x9eb988, 2) | — | — |
| stmt_208 | StmtNode | assignment | 0x48fde4 | 104 |
| expr_209 | ExprNode | (ram, 0x9eb98a, 1) (ram, 0x9eb98a, 1), (ram, 0x9eb98a, 1), (ram, 0x9eb98a, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x48fde4 | 105 |
| expr_211 | ExprNode | (ram, 0x9eb98b, 1) (ram, 0x9eb98b, 1), (ram, 0x9eb98b, 1), (ram, 0x9eb98b, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x48fde4 | 106 |
| expr_213 | ExprNode | (ram, 0x9eb98c, 1) (ram, 0x9eb98c, 1), (ram, 0x9eb98c, 1), (ram, 0x9eb98c, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x48fde4 | 107 |
| expr_215 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x48fde4 | 108 |
| expr_217 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | load | 0x48fde8 | 109 |
| expr_219 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x48fde8 | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x48fdec | 111 |
| expr_223 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x48fdec | 112 |
| expr_225 | ExprNode | None (ram, 0x48fdfc, 1), (unique, 0x31600, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x48fdf4 | 113 |
| expr_227 | ExprNode | (unique, 0x31400, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x48fdf4 | 114 |
| expr_229 | ExprNode | None (ram, 0x48fde4, 1), (unique, 0x31400, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x48fdf4 | 115 |
| expr_231 | ExprNode | (unique, 0x100000a0, 8) (register, 0x40a0, 8) | — | — |
| stmt_232 | StmtNode | call | 0x48fdfc | 116 |
| expr_233 | ExprNode | None (ram, 0x48f5e0, 8), (register, 0x4000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x48fdfc | 117 |
| expr_235 | ExprNode | (ram, 0x9f2148, 1) (ram, 0x9f2148, 1), (const, 0x12a, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x48fdfc | 118 |
| expr_237 | ExprNode | (ram, 0x9f214c, 1) (ram, 0x9f214c, 1), (const, 0x12a, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x48fdfc | 119 |
| expr_239 | ExprNode | (ram, 0x9eb988, 2) (ram, 0x9eb988, 2), (const, 0x12a, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x48fdfc | 120 |
| expr_241 | ExprNode | (ram, 0x9eb98a, 1) (ram, 0x9eb98a, 1), (const, 0x12a, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x48fdfc | 121 |
| expr_243 | ExprNode | (ram, 0x9eb98b, 1) (ram, 0x9eb98b, 1), (const, 0x12a, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x48fdfc | 122 |
| expr_245 | ExprNode | (ram, 0x9eb98c, 1) (ram, 0x9eb98c, 1), (const, 0x12a, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x48fdfc | 123 |
| expr_247 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (const, 0x12a, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x48fe04 | 124 |
| expr_249 | ExprNode | (unique, 0x31400, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x48fe04 | 125 |
| expr_251 | ExprNode | None (ram, 0x48fde4, 1), (unique, 0x31400, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x48fe04 | 126 |
| expr_253 | ExprNode | (unique, 0x100000a8, 8) (register, 0x40a0, 8) | — | — |
| stmt_254 | StmtNode | call | 0x48fe14 | 127 |
| expr_255 | ExprNode | None (ram, 0x48f97c, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x48fe14 | 128 |
| expr_257 | ExprNode | (ram, 0x9f2148, 1) (unique, 0x22f00, 1), (const, 0x141, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x48fe14 | 129 |
| expr_259 | ExprNode | (ram, 0x9f214c, 1) (ram, 0x9f214c, 1), (const, 0x141, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x48fe14 | 130 |
| expr_261 | ExprNode | (ram, 0x9eb988, 2) (ram, 0x9eb988, 2), (const, 0x141, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x48fe14 | 131 |
| expr_263 | ExprNode | (ram, 0x9eb98a, 1) (ram, 0x9eb98a, 1), (const, 0x141, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x48fe14 | 132 |
| expr_265 | ExprNode | (ram, 0x9eb98b, 1) (ram, 0x9eb98b, 1), (const, 0x141, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x48fe14 | 133 |
| expr_267 | ExprNode | (ram, 0x9eb98c, 1) (ram, 0x9eb98c, 1), (const, 0x141, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x48fe14 | 134 |
| expr_269 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (const, 0x141, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x48fe18 | 135 |
| expr_271 | ExprNode | (ram, 0x9f2148, 1) (ram, 0x9f2148, 1), (ram, 0x9f2148, 1), (ram, 0x9f2148, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x48fe18 | 136 |
| expr_273 | ExprNode | (ram, 0x9f214c, 1) (ram, 0x9f214c, 1), (ram, 0x9f214c, 1), (ram, 0x9f214c, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x48fe18 | 137 |
| expr_275 | ExprNode | (ram, 0x9eb988, 2) (ram, 0x9eb988, 2), (ram, 0x9eb988, 2), (ram, 0x9eb988, 2) | — | — |
| stmt_276 | StmtNode | assignment | 0x48fe18 | 138 |
| expr_277 | ExprNode | (ram, 0x9eb98a, 1) (ram, 0x9eb98a, 1), (ram, 0x9eb98a, 1), (ram, 0x9eb98a, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x48fe18 | 139 |
| expr_279 | ExprNode | (ram, 0x9eb98b, 1) (ram, 0x9eb98b, 1), (ram, 0x9eb98b, 1), (ram, 0x9eb98b, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x48fe18 | 140 |
| expr_281 | ExprNode | (ram, 0x9eb98c, 1) (ram, 0x9eb98c, 1), (ram, 0x9eb98c, 1), (ram, 0x9eb98c, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x48fe18 | 141 |
| expr_283 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x48fe2c | 142 |
| expr_285 | ExprNode | (unique, 0x74700, 1) (ram, 0x9f214c, 1), (const, 0x1, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x48fe2c | 143 |
| expr_287 | ExprNode | (register, 0x4040, 4) (ram, 0x9f214c, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x48fe34 | 144 |
| expr_289 | ExprNode | (unique, 0x31600, 1) (ram, 0x9f19c0, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x48fe34 | 145 |
| expr_291 | ExprNode | None (ram, 0x48fe68, 1), (unique, 0x31600, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x48fe38 | 146 |
| expr_293 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x7, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x48fe38 | 147 |
| expr_295 | ExprNode | (unique, 0x100000b0, 8) (ram, 0x9f19c0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x48fe3c | 148 |
| expr_297 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000b0, 8), (register, 0x40a0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x48fe3c | 149 |
| expr_299 | ExprNode | (ram, 0x9f2148, 1) (ram, 0x9f2148, 1), (ram, 0x9f2148, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x48fe3c | 150 |
| expr_301 | ExprNode | (ram, 0x9f214c, 1) (unique, 0x74700, 1), (ram, 0x9f214c, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x48fe3c | 151 |
| expr_303 | ExprNode | (ram, 0x9eb988, 2) (ram, 0x9eb988, 2), (ram, 0x9eb988, 2) | — | — |
| stmt_304 | StmtNode | assignment | 0x48fe3c | 152 |
| expr_305 | ExprNode | (ram, 0x9eb98a, 1) (ram, 0x9eb98a, 1), (ram, 0x9eb98a, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x48fe3c | 153 |
| expr_307 | ExprNode | (ram, 0x9eb98b, 1) (ram, 0x9eb98b, 1), (ram, 0x9eb98b, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x48fe3c | 154 |
| expr_309 | ExprNode | (ram, 0x9eb98c, 1) (ram, 0x9eb98c, 1), (ram, 0x9eb98c, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x48fe3c | 155 |
| expr_311 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8) | — | — |
| stmt_312 | StmtNode | call | 0x48fe48 | 156 |
| expr_313 | ExprNode | None (ram, 0x4900e4, 8), (register, 0x40a0, 8), (register, 0x4000, 8), (uniqu... | — | — |
| stmt_314 | StmtNode | assignment | 0x48fe48 | 157 |
| expr_315 | ExprNode | (ram, 0x9f2148, 1) (ram, 0x9f2148, 1), (const, 0x107, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x48fe48 | 158 |
| expr_317 | ExprNode | (ram, 0x9f214c, 1) (ram, 0x9f214c, 1), (const, 0x107, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x48fe48 | 159 |
| expr_319 | ExprNode | (ram, 0x9eb988, 2) (ram, 0x9eb988, 2), (const, 0x107, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x48fe48 | 160 |
| expr_321 | ExprNode | (ram, 0x9eb98a, 1) (ram, 0x9eb98a, 1), (const, 0x107, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x48fe48 | 161 |
| expr_323 | ExprNode | (ram, 0x9eb98b, 1) (ram, 0x9eb98b, 1), (const, 0x107, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x48fe48 | 162 |
| expr_325 | ExprNode | (ram, 0x9eb98c, 1) (ram, 0x9eb98c, 1), (const, 0x107, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x48fe48 | 163 |
| expr_327 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (const, 0x107, 4) | — | — |
| stmt_328 | StmtNode | load | 0x48fe4c | 164 |
| expr_329 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x48fe4c | 165 |
| expr_331 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x18, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x48fe50 | 166 |
| expr_333 | ExprNode | (unique, 0x31400, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | branch | 0x48fe50 | 167 |
| expr_335 | ExprNode | None (ram, 0x48fe3c, 1), (unique, 0x31400, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x48fe60 | 168 |
| expr_337 | ExprNode | (unique, 0x22f00, 1) (ram, 0x9f214c, 1), (const, 0x1, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x48fe68 | 169 |
| expr_339 | ExprNode | (ram, 0x9f2148, 1) (ram, 0x9f2148, 1), (ram, 0x9f2148, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x48fe68 | 170 |
| expr_341 | ExprNode | (ram, 0x9f214c, 1) (unique, 0x74700, 1), (ram, 0x9f214c, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x48fe68 | 171 |
| expr_343 | ExprNode | (ram, 0x9eb988, 2) (ram, 0x9eb988, 2), (ram, 0x9eb988, 2) | — | — |
| stmt_344 | StmtNode | assignment | 0x48fe68 | 172 |
| expr_345 | ExprNode | (ram, 0x9eb98a, 1) (ram, 0x9eb98a, 1), (ram, 0x9eb98a, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x48fe68 | 173 |
| expr_347 | ExprNode | (ram, 0x9eb98b, 1) (ram, 0x9eb98b, 1), (ram, 0x9eb98b, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x48fe68 | 174 |
| expr_349 | ExprNode | (ram, 0x9eb98c, 1) (ram, 0x9eb98c, 1), (ram, 0x9eb98c, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x48fe68 | 175 |
| expr_351 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8) | — | — |
| stmt_352 | StmtNode | return | 0x48fe7c | 176 |
| expr_353 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x48fe7c | 177 |
| expr_355 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x48fe7c | 178 |
| expr_357 | ExprNode | (ram, 0x9f2148, 1) (ram, 0x9f2148, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x48fe7c | 179 |
| expr_359 | ExprNode | (ram, 0x9f214c, 1) (ram, 0x9f214c, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x48fe7c | 180 |
| expr_361 | ExprNode | (ram, 0x9eb988, 2) (ram, 0x9eb988, 2) | — | — |
| stmt_362 | StmtNode | assignment | 0x48fe7c | 181 |
| expr_363 | ExprNode | (ram, 0x9eb98a, 1) (ram, 0x9eb98a, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x48fe7c | 182 |
| expr_365 | ExprNode | (ram, 0x9eb98b, 1) (ram, 0x9eb98b, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x48fe7c | 183 |
| expr_367 | ExprNode | (ram, 0x9eb98c, 1) (ram, 0x9eb98c, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x48fe7c | 184 |
| expr_369 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x48fe7c | 185 |
| expr_371 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x48fe7c | 186 |
| expr_373 | ExprNode | (ram, 0x9f2148, 1) (unique, 0x22f00, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x48fe7c | 187 |
| expr_375 | ExprNode | (ram, 0x9f214c, 1) (unique, 0x22f00, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x48fe7c | 188 |
| expr_377 | ExprNode | (ram, 0x9eb988, 2) (ram, 0x9eb988, 2) | — | — |
| stmt_378 | StmtNode | assignment | 0x48fe7c | 189 |
| expr_379 | ExprNode | (ram, 0x9eb98a, 1) (ram, 0x9eb98a, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x48fe7c | 190 |
| expr_381 | ExprNode | (ram, 0x9eb98b, 1) (ram, 0x9eb98b, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x48fe7c | 191 |
| expr_383 | ExprNode | (ram, 0x9eb98c, 1) (ram, 0x9eb98c, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x48fe7c | 192 |
| expr_385 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8) | — | — |
| stmt_386 | StmtNode | return | 0x48fe7c | 193 |
| expr_387 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48fd18 | (unique, 0x22f00, 2) = (ram, 0x9eb988, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0x9eb988, 2), (const, 0x1, 2) | exact |
| 1 | 0x48fd20 | (ram, 0x31fbe0, 8)((unique, 0x22f00, 2)) |  | (ram, 0x31fbe0, 8), (unique, 0x22f00, 2) | inferred |
| 2 | 0x48fd20 | (ram, 0x9f2148, 1) = indirect((ram, 0x9f2148, 1), (const, 0x2b, 4)) | (ram, 0x9f2148, 1) | (ram, 0x9f2148, 1), (const, 0x2b, 4) | inferred |
| 3 | 0x48fd20 | (ram, 0x9f214c, 1) = indirect((ram, 0x9f214c, 1), (const, 0x2b, 4)) | (ram, 0x9f214c, 1) | (ram, 0x9f214c, 1), (const, 0x2b, 4) | inferred |
| 4 | 0x48fd20 | (ram, 0x9eb988, 2) = indirect((unique, 0x22f00, 2), (const, 0x2b, 4)) | (ram, 0x9eb988, 2) | (unique, 0x22f00, 2), (const, 0x2b, 4) | inferred |
| 5 | 0x48fd20 | (ram, 0x9eb98a, 1) = indirect((ram, 0x9eb98a, 1), (const, 0x2b, 4)) | (ram, 0x9eb98a, 1) | (ram, 0x9eb98a, 1), (const, 0x2b, 4) | inferred |
| 6 | 0x48fd20 | (ram, 0x9eb98b, 1) = indirect((ram, 0x9eb98b, 1), (const, 0x2b, 4)) | (ram, 0x9eb98b, 1) | (ram, 0x9eb98b, 1), (const, 0x2b, 4) | inferred |
| 7 | 0x48fd20 | (ram, 0x9eb98c, 1) = indirect((ram, 0x9eb98c, 1), (const, 0x2b, 4)) | (ram, 0x9eb98c, 1) | (ram, 0x9eb98c, 1), (const, 0x2b, 4) | inferred |
| 8 | 0x48fd20 | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0x2b, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0x2b, 4) | inferred |
| 9 | 0x48fd28 | (ram, 0x32f170, 8)((register, 0x4000, 8)) |  | (ram, 0x32f170, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x48fd28 | (ram, 0x9f2148, 1) = indirect((ram, 0x9f2148, 1), (const, 0x2e, 4)) | (ram, 0x9f2148, 1) | (ram, 0x9f2148, 1), (const, 0x2e, 4) | inferred |
| 11 | 0x48fd28 | (ram, 0x9f214c, 1) = indirect((ram, 0x9f214c, 1), (const, 0x2e, 4)) | (ram, 0x9f214c, 1) | (ram, 0x9f214c, 1), (const, 0x2e, 4) | inferred |
| 12 | 0x48fd28 | (ram, 0x9eb988, 2) = indirect((ram, 0x9eb988, 2), (const, 0x2e, 4)) | (ram, 0x9eb988, 2) | (ram, 0x9eb988, 2), (const, 0x2e, 4) | inferred |
| 13 | 0x48fd28 | (ram, 0x9eb98a, 1) = indirect((ram, 0x9eb98a, 1), (const, 0x2e, 4)) | (ram, 0x9eb98a, 1) | (ram, 0x9eb98a, 1), (const, 0x2e, 4) | inferred |
| 14 | 0x48fd28 | (ram, 0x9eb98b, 1) = indirect((ram, 0x9eb98b, 1), (const, 0x2e, 4)) | (ram, 0x9eb98b, 1) | (ram, 0x9eb98b, 1), (const, 0x2e, 4) | inferred |
| 15 | 0x48fd28 | (ram, 0x9eb98c, 1) = indirect((ram, 0x9eb98c, 1), (const, 0x2e, 4)) | (ram, 0x9eb98c, 1) | (ram, 0x9eb98c, 1), (const, 0x2e, 4) | inferred |
| 16 | 0x48fd28 | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0x2e, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0x2e, 4) | inferred |
| 17 | 0x48fd2c | (register, 0x5000, 4) = (ram, 0x32b150, 8)() | (register, 0x5000, 4) | (ram, 0x32b150, 8) | inferred |
| 18 | 0x48fd2c | (ram, 0x9f2148, 1) = indirect((ram, 0x9f2148, 1), (const, 0x30, 4)) | (ram, 0x9f2148, 1) | (ram, 0x9f2148, 1), (const, 0x30, 4) | inferred |
| 19 | 0x48fd2c | (ram, 0x9f214c, 1) = indirect((ram, 0x9f214c, 1), (const, 0x30, 4)) | (ram, 0x9f214c, 1) | (ram, 0x9f214c, 1), (const, 0x30, 4) | inferred |
| 20 | 0x48fd2c | (ram, 0x9eb988, 2) = indirect((ram, 0x9eb988, 2), (const, 0x30, 4)) | (ram, 0x9eb988, 2) | (ram, 0x9eb988, 2), (const, 0x30, 4) | inferred |
| 21 | 0x48fd2c | (ram, 0x9eb98a, 1) = indirect((ram, 0x9eb98a, 1), (const, 0x30, 4)) | (ram, 0x9eb98a, 1) | (ram, 0x9eb98a, 1), (const, 0x30, 4) | inferred |
| 22 | 0x48fd2c | (ram, 0x9eb98b, 1) = indirect((ram, 0x9eb98b, 1), (const, 0x30, 4)) | (ram, 0x9eb98b, 1) | (ram, 0x9eb98b, 1), (const, 0x30, 4) | inferred |
| 23 | 0x48fd2c | (ram, 0x9eb98c, 1) = indirect((ram, 0x9eb98c, 1), (const, 0x30, 4)) | (ram, 0x9eb98c, 1) | (ram, 0x9eb98c, 1), (const, 0x30, 4) | inferred |
| 24 | 0x48fd2c | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0x30, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0x30, 4) | inferred |
| 25 | 0x48fd34 | (register, 0x5000, 4) = (ram, 0x328d00, 8)() | (register, 0x5000, 4) | (ram, 0x328d00, 8) | inferred |
| 26 | 0x48fd34 | (ram, 0x9f2148, 1) = indirect((ram, 0x9f2148, 1), (const, 0x35, 4)) | (ram, 0x9f2148, 1) | (ram, 0x9f2148, 1), (const, 0x35, 4) | inferred |
| 27 | 0x48fd34 | (ram, 0x9f214c, 1) = indirect((ram, 0x9f214c, 1), (const, 0x35, 4)) | (ram, 0x9f214c, 1) | (ram, 0x9f214c, 1), (const, 0x35, 4) | inferred |
| 28 | 0x48fd34 | (ram, 0x9eb988, 2) = indirect((ram, 0x9eb988, 2), (const, 0x35, 4)) | (ram, 0x9eb988, 2) | (ram, 0x9eb988, 2), (const, 0x35, 4) | inferred |
| 29 | 0x48fd34 | (ram, 0x9eb98a, 1) = indirect((ram, 0x9eb98a, 1), (const, 0x35, 4)) | (ram, 0x9eb98a, 1) | (ram, 0x9eb98a, 1), (const, 0x35, 4) | inferred |
| 30 | 0x48fd34 | (ram, 0x9eb98b, 1) = indirect((ram, 0x9eb98b, 1), (const, 0x35, 4)) | (ram, 0x9eb98b, 1) | (ram, 0x9eb98b, 1), (const, 0x35, 4) | inferred |
| 31 | 0x48fd34 | (ram, 0x9eb98c, 1) = indirect((ram, 0x9eb98c, 1), (const, 0x35, 4)) | (ram, 0x9eb98c, 1) | (ram, 0x9eb98c, 1), (const, 0x35, 4) | inferred |
| 32 | 0x48fd34 | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0x35, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0x35, 4) | inferred |
| 33 | 0x48fd3c | (register, 0x5000, 4) = (ram, 0x3216a0, 8)() | (register, 0x5000, 4) | (ram, 0x3216a0, 8) | inferred |
| 34 | 0x48fd3c | (ram, 0x9f2148, 1) = indirect((ram, 0x9f2148, 1), (const, 0x3a, 4)) | (ram, 0x9f2148, 1) | (ram, 0x9f2148, 1), (const, 0x3a, 4) | inferred |
| 35 | 0x48fd3c | (ram, 0x9f214c, 1) = indirect((ram, 0x9f214c, 1), (const, 0x3a, 4)) | (ram, 0x9f214c, 1) | (ram, 0x9f214c, 1), (const, 0x3a, 4) | inferred |
| 36 | 0x48fd3c | (ram, 0x9eb988, 2) = indirect((ram, 0x9eb988, 2), (const, 0x3a, 4)) | (ram, 0x9eb988, 2) | (ram, 0x9eb988, 2), (const, 0x3a, 4) | inferred |
| 37 | 0x48fd3c | (ram, 0x9eb98a, 1) = indirect((ram, 0x9eb98a, 1), (const, 0x3a, 4)) | (ram, 0x9eb98a, 1) | (ram, 0x9eb98a, 1), (const, 0x3a, 4) | inferred |
| 38 | 0x48fd3c | (ram, 0x9eb98b, 1) = indirect((ram, 0x9eb98b, 1), (const, 0x3a, 4)) | (ram, 0x9eb98b, 1) | (ram, 0x9eb98b, 1), (const, 0x3a, 4) | inferred |
| 39 | 0x48fd3c | (ram, 0x9eb98c, 1) = indirect((ram, 0x9eb98c, 1), (const, 0x3a, 4)) | (ram, 0x9eb98c, 1) | (ram, 0x9eb98c, 1), (const, 0x3a, 4) | inferred |
| 40 | 0x48fd3c | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0x3a, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0x3a, 4) | inferred |
| 41 | 0x48fd4c | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (const, 0x40200000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (const, 0x40200000, 4) | inferred |
| 42 | 0x48fd50 | (register, 0x5080, 4) = float_mult((register, 0x5000, 4), (const, 0x40200000, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (const, 0x40200000, 4) | inferred |
| 43 | 0x48fd54 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40200000, 4) | inferred |
| 44 | 0x48fd58 | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (const, 0x437f0000, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (const, 0x437f0000, 4) | inferred |
| 45 | 0x48fd5c | (register, 0x5060, 4) = float_mult((register, 0x5080, 4), (const, 0x437f0000, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (const, 0x437f0000, 4) | inferred |
| 46 | 0x48fd60 | (register, 0x4040, 4) = trunc((register, 0x5020, 4)) | (register, 0x4040, 4) | (register, 0x5020, 4) | inferred |
| 47 | 0x48fd64 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 48 | 0x48fd68 | (register, 0x4048, 4) = trunc((register, 0x5060, 4)) | (register, 0x4048, 4) | (register, 0x5060, 4) | inferred |
| 49 | 0x48fd6c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x40, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x40, 4) | exact |
| 50 | 0x48fd70 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 51 | 0x48fd74 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x40, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x40, 4) | exact |
| 52 | 0x48fd78 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xffff, 4) | inferred |
| 53 | 0x48fd7c | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x40, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x40, 4) | exact |
| 54 | 0x48fd84 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xffff, 4) | inferred |
| 55 | 0x48fd88 | (unique, 0x3900, 1) = int_less((const, 0xff, 4), (unique, 0x24300, 4)) | (unique, 0x3900, 1) | (const, 0xff, 4), (unique, 0x24300, 4) | inferred |
| 56 | 0x48fd88 | if ((unique, 0x3900, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3900, 1) | inferred |
| 57 | 0x48fd88 | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 58 | 0x48fd88 | (unique, 0x3cc00, 4) = phi((unique, 0x22f00, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (unique, 0x22f00, 4), (unique, 0x3cc00, 4) | inferred |
| 59 | 0x48fd90 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xffff, 4) | inferred |
| 60 | 0x48fd94 | (unique, 0x3900, 1) = int_less((const, 0xff, 4), (unique, 0x24300, 4)) | (unique, 0x3900, 1) | (const, 0xff, 4), (unique, 0x24300, 4) | inferred |
| 61 | 0x48fd94 | if ((unique, 0x3900, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3900, 1) | inferred |
| 62 | 0x48fd94 | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 63 | 0x48fd94 | (unique, 0x3cc00, 4) = phi((unique, 0x22f00, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (unique, 0x22f00, 4), (unique, 0x3cc00, 4) | inferred |
| 64 | 0x48fda4 | (unique, 0x74700, 1) = subpiece((unique, 0x3cc00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x3cc00, 4), (const, 0x0, 4) | inferred |
| 65 | 0x48fda8 | (unique, 0x3900, 1) = int_less((const, 0xff, 4), (unique, 0x24300, 4)) | (unique, 0x3900, 1) | (const, 0xff, 4), (unique, 0x24300, 4) | inferred |
| 66 | 0x48fda8 | if ((unique, 0x3900, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3900, 1) | inferred |
| 67 | 0x48fda8 | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 68 | 0x48fda8 | (unique, 0x3cc00, 4) = phi((unique, 0x22f00, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (unique, 0x22f00, 4), (unique, 0x3cc00, 4) | inferred |
| 69 | 0x48fdac | (unique, 0x74700, 1) = subpiece((unique, 0x3cc00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x3cc00, 4), (const, 0x0, 4) | inferred |
| 70 | 0x48fdb0 | (unique, 0x74700, 1) = subpiece((unique, 0x3cc00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x3cc00, 4), (const, 0x0, 4) | inferred |
| 71 | 0x48fdb4 | (register, 0x5000, 4) = (ram, 0x48f860, 8)() | (register, 0x5000, 4) | (ram, 0x48f860, 8) | inferred |
| 72 | 0x48fdb4 | (register, 0x5004, 12) = indirect((const, 0x0, 12), (const, 0xc6, 4)) | (register, 0x5004, 12) | (const, 0x0, 12), (const, 0xc6, 4) | inferred |
| 73 | 0x48fdb4 | (register, 0x5000, 16) = piece((register, 0x5004, 12), (register, 0x5000, 4)) | (register, 0x5000, 16) | (register, 0x5004, 12), (register, 0x5000, 4) | inferred |
| 74 | 0x48fdb4 | (ram, 0x9f2148, 1) = indirect((ram, 0x9f2148, 1), (const, 0xc6, 4)) | (ram, 0x9f2148, 1) | (ram, 0x9f2148, 1), (const, 0xc6, 4) | inferred |
| 75 | 0x48fdb4 | (ram, 0x9f214c, 1) = indirect((ram, 0x9f214c, 1), (const, 0xc6, 4)) | (ram, 0x9f214c, 1) | (ram, 0x9f214c, 1), (const, 0xc6, 4) | inferred |
| 76 | 0x48fdb4 | (ram, 0x9eb988, 2) = indirect((ram, 0x9eb988, 2), (const, 0xc6, 4)) | (ram, 0x9eb988, 2) | (ram, 0x9eb988, 2), (const, 0xc6, 4) | inferred |
| 77 | 0x48fdb4 | (ram, 0x9eb98a, 1) = indirect((unique, 0x74700, 1), (const, 0xc6, 4)) | (ram, 0x9eb98a, 1) | (unique, 0x74700, 1), (const, 0xc6, 4) | inferred |
| 78 | 0x48fdb4 | (ram, 0x9eb98b, 1) = indirect((unique, 0x74700, 1), (const, 0xc6, 4)) | (ram, 0x9eb98b, 1) | (unique, 0x74700, 1), (const, 0xc6, 4) | inferred |
| 79 | 0x48fdb4 | (ram, 0x9eb98c, 1) = indirect((unique, 0x74700, 1), (const, 0xc6, 4)) | (ram, 0x9eb98c, 1) | (unique, 0x74700, 1), (const, 0xc6, 4) | inferred |
| 80 | 0x48fdb4 | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0xc6, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0xc6, 4) | inferred |
| 81 | 0x48fdb4 | (register, 0x5004, 12) = copy((register, 0x5004, 12)) | (register, 0x5004, 12) | (register, 0x5004, 12) | inferred |
| 82 | 0x48fdb8 | (ram, 0x322bc0, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x322bc0, 8), (VARIABLE, 0x0, 4) | inferred |
| 83 | 0x48fdb8 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100000c0, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100000c0, 16) | inferred |
| 84 | 0x48fdb8 | (ram, 0x9f2148, 1) = indirect((ram, 0x9f2148, 1), (const, 0xc8, 4)) | (ram, 0x9f2148, 1) | (ram, 0x9f2148, 1), (const, 0xc8, 4) | inferred |
| 85 | 0x48fdb8 | (ram, 0x9f214c, 1) = indirect((ram, 0x9f214c, 1), (const, 0xc8, 4)) | (ram, 0x9f214c, 1) | (ram, 0x9f214c, 1), (const, 0xc8, 4) | inferred |
| 86 | 0x48fdb8 | (ram, 0x9eb988, 2) = indirect((ram, 0x9eb988, 2), (const, 0xc8, 4)) | (ram, 0x9eb988, 2) | (ram, 0x9eb988, 2), (const, 0xc8, 4) | inferred |
| 87 | 0x48fdb8 | (ram, 0x9eb98a, 1) = indirect((ram, 0x9eb98a, 1), (const, 0xc8, 4)) | (ram, 0x9eb98a, 1) | (ram, 0x9eb98a, 1), (const, 0xc8, 4) | inferred |
| 88 | 0x48fdb8 | (ram, 0x9eb98b, 1) = indirect((ram, 0x9eb98b, 1), (const, 0xc8, 4)) | (ram, 0x9eb98b, 1) | (ram, 0x9eb98b, 1), (const, 0xc8, 4) | inferred |
| 89 | 0x48fdb8 | (ram, 0x9eb98c, 1) = indirect((ram, 0x9eb98c, 1), (const, 0xc8, 4)) | (ram, 0x9eb98c, 1) | (ram, 0x9eb98c, 1), (const, 0xc8, 4) | inferred |
| 90 | 0x48fdb8 | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0xc8, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0xc8, 4) | inferred |
| 91 | 0x48fdb8 | (unique, 0x100000c0, 16) = cast((register, 0x5000, 16)) | (unique, 0x100000c0, 16) | (register, 0x5000, 16) | inferred |
| 92 | 0x48fdc4 | (unique, 0x22f00, 1) = (ram, 0x9f2148, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (ram, 0x9f2148, 1), (const, 0x1, 1) | exact |
| 93 | 0x48fdc8 | (unique, 0x24300, 1) = int_and((unique, 0x22f00, 1), (const, 0x1f, 1)) | (unique, 0x24300, 1) | (unique, 0x22f00, 1), (const, 0x1f, 1) | inferred |
| 94 | 0x48fdd0 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x24300, 1), (const, 0x0, 1) | inferred |
| 95 | 0x48fdd0 | if ((unique, 0x31500, 1)) goto (ram, 0x48fe0c, 1) |  | (ram, 0x48fe0c, 1), (unique, 0x31500, 1) | inferred |
| 96 | 0x48fde0 | (unique, 0x31600, 1) = int_equal((ram, 0x9f19c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9f19c0, 8), (const, 0x0, 8) | inferred |
| 97 | 0x48fde0 | if ((unique, 0x31600, 1)) goto (ram, 0x48fe58, 1) |  | (ram, 0x48fe58, 1), (unique, 0x31600, 1) | inferred |
| 98 | 0x48fde0 | (unique, 0x10000098, 8) = copy((ram, 0x9f19c0, 8)) | (unique, 0x10000098, 8) | (ram, 0x9f19c0, 8) | inferred |
| 99 | 0x48fde4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000007a, 8) | exact |
| 100 | 0x48fde4 | (register, 0x4000, 8) = phi((unique, 0x10000098, 8), (unique, 0x100000a0, 8), (unique, 0x100000a8, 8)) | (register, 0x4000, 8) | (unique, 0x10000098, 8), (unique, 0x100000a0, 8), (unique, 0x100000... | inferred |
| 101 | 0x48fde4 | (ram, 0x9f2148, 1) = phi((unique, 0x22f00, 1), (ram, 0x9f2148, 1), (ram, 0x9f2148, 1)) | (ram, 0x9f2148, 1) | (unique, 0x22f00, 1), (ram, 0x9f2148, 1), (ram, 0x9f2148, 1) | inferred |
| 102 | 0x48fde4 | (ram, 0x9f214c, 1) = phi((ram, 0x9f214c, 1), (ram, 0x9f214c, 1), (ram, 0x9f214c, 1)) | (ram, 0x9f214c, 1) | (ram, 0x9f214c, 1), (ram, 0x9f214c, 1), (ram, 0x9f214c, 1) | inferred |
| 103 | 0x48fde4 | (ram, 0x9eb988, 2) = phi((ram, 0x9eb988, 2), (ram, 0x9eb988, 2), (ram, 0x9eb988, 2)) | (ram, 0x9eb988, 2) | (ram, 0x9eb988, 2), (ram, 0x9eb988, 2), (ram, 0x9eb988, 2) | inferred |
| 104 | 0x48fde4 | (ram, 0x9eb98a, 1) = phi((ram, 0x9eb98a, 1), (ram, 0x9eb98a, 1), (ram, 0x9eb98a, 1)) | (ram, 0x9eb98a, 1) | (ram, 0x9eb98a, 1), (ram, 0x9eb98a, 1), (ram, 0x9eb98a, 1) | inferred |
| 105 | 0x48fde4 | (ram, 0x9eb98b, 1) = phi((ram, 0x9eb98b, 1), (ram, 0x9eb98b, 1), (ram, 0x9eb98b, 1)) | (ram, 0x9eb98b, 1) | (ram, 0x9eb98b, 1), (ram, 0x9eb98b, 1), (ram, 0x9eb98b, 1) | inferred |
| 106 | 0x48fde4 | (ram, 0x9eb98c, 1) = phi((ram, 0x9eb98c, 1), (ram, 0x9eb98c, 1), (ram, 0x9eb98c, 1)) | (ram, 0x9eb98c, 1) | (ram, 0x9eb98c, 1), (ram, 0x9eb98c, 1), (ram, 0x9eb98c, 1) | inferred |
| 107 | 0x48fde4 | (ram, 0x9f19c0, 8) = phi((ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8) | inferred |
| 108 | 0x48fde4 | (unique, 0x1000007a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x48fde8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x48fde8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 111 | 0x48fdec | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 112 | 0x48fdec | if ((unique, 0x31600, 1)) goto (ram, 0x48fdfc, 1) |  | (ram, 0x48fdfc, 1), (unique, 0x31600, 1) | inferred |
| 113 | 0x48fdf4 | (unique, 0x31400, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 114 | 0x48fdf4 | if ((unique, 0x31400, 1)) goto (ram, 0x48fde4, 1) |  | (ram, 0x48fde4, 1), (unique, 0x31400, 1) | inferred |
| 115 | 0x48fdf4 | (unique, 0x100000a0, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100000a0, 8) | (register, 0x40a0, 8) | inferred |
| 116 | 0x48fdfc | (ram, 0x48f5e0, 8)((register, 0x4000, 8)) |  | (ram, 0x48f5e0, 8), (register, 0x4000, 8) | inferred |
| 117 | 0x48fdfc | (ram, 0x9f2148, 1) = indirect((ram, 0x9f2148, 1), (const, 0x12a, 4)) | (ram, 0x9f2148, 1) | (ram, 0x9f2148, 1), (const, 0x12a, 4) | inferred |
| 118 | 0x48fdfc | (ram, 0x9f214c, 1) = indirect((ram, 0x9f214c, 1), (const, 0x12a, 4)) | (ram, 0x9f214c, 1) | (ram, 0x9f214c, 1), (const, 0x12a, 4) | inferred |
| 119 | 0x48fdfc | (ram, 0x9eb988, 2) = indirect((ram, 0x9eb988, 2), (const, 0x12a, 4)) | (ram, 0x9eb988, 2) | (ram, 0x9eb988, 2), (const, 0x12a, 4) | inferred |
| 120 | 0x48fdfc | (ram, 0x9eb98a, 1) = indirect((ram, 0x9eb98a, 1), (const, 0x12a, 4)) | (ram, 0x9eb98a, 1) | (ram, 0x9eb98a, 1), (const, 0x12a, 4) | inferred |
| 121 | 0x48fdfc | (ram, 0x9eb98b, 1) = indirect((ram, 0x9eb98b, 1), (const, 0x12a, 4)) | (ram, 0x9eb98b, 1) | (ram, 0x9eb98b, 1), (const, 0x12a, 4) | inferred |
| 122 | 0x48fdfc | (ram, 0x9eb98c, 1) = indirect((ram, 0x9eb98c, 1), (const, 0x12a, 4)) | (ram, 0x9eb98c, 1) | (ram, 0x9eb98c, 1), (const, 0x12a, 4) | inferred |
| 123 | 0x48fdfc | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0x12a, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0x12a, 4) | inferred |
| 124 | 0x48fe04 | (unique, 0x31400, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 125 | 0x48fe04 | if ((unique, 0x31400, 1)) goto (ram, 0x48fde4, 1) |  | (ram, 0x48fde4, 1), (unique, 0x31400, 1) | inferred |
| 126 | 0x48fe04 | (unique, 0x100000a8, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100000a8, 8) | (register, 0x40a0, 8) | inferred |
| 127 | 0x48fe14 | (ram, 0x48f97c, 8)((register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x48f97c, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 128 | 0x48fe14 | (ram, 0x9f2148, 1) = indirect((unique, 0x22f00, 1), (const, 0x141, 4)) | (ram, 0x9f2148, 1) | (unique, 0x22f00, 1), (const, 0x141, 4) | inferred |
| 129 | 0x48fe14 | (ram, 0x9f214c, 1) = indirect((ram, 0x9f214c, 1), (const, 0x141, 4)) | (ram, 0x9f214c, 1) | (ram, 0x9f214c, 1), (const, 0x141, 4) | inferred |
| 130 | 0x48fe14 | (ram, 0x9eb988, 2) = indirect((ram, 0x9eb988, 2), (const, 0x141, 4)) | (ram, 0x9eb988, 2) | (ram, 0x9eb988, 2), (const, 0x141, 4) | inferred |
| 131 | 0x48fe14 | (ram, 0x9eb98a, 1) = indirect((ram, 0x9eb98a, 1), (const, 0x141, 4)) | (ram, 0x9eb98a, 1) | (ram, 0x9eb98a, 1), (const, 0x141, 4) | inferred |
| 132 | 0x48fe14 | (ram, 0x9eb98b, 1) = indirect((ram, 0x9eb98b, 1), (const, 0x141, 4)) | (ram, 0x9eb98b, 1) | (ram, 0x9eb98b, 1), (const, 0x141, 4) | inferred |
| 133 | 0x48fe14 | (ram, 0x9eb98c, 1) = indirect((ram, 0x9eb98c, 1), (const, 0x141, 4)) | (ram, 0x9eb98c, 1) | (ram, 0x9eb98c, 1), (const, 0x141, 4) | inferred |
| 134 | 0x48fe14 | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0x141, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0x141, 4) | inferred |
| 135 | 0x48fe18 | (ram, 0x9f2148, 1) = phi((ram, 0x9f2148, 1), (ram, 0x9f2148, 1), (ram, 0x9f2148, 1)) | (ram, 0x9f2148, 1) | (ram, 0x9f2148, 1), (ram, 0x9f2148, 1), (ram, 0x9f2148, 1) | inferred |
| 136 | 0x48fe18 | (ram, 0x9f214c, 1) = phi((ram, 0x9f214c, 1), (ram, 0x9f214c, 1), (ram, 0x9f214c, 1)) | (ram, 0x9f214c, 1) | (ram, 0x9f214c, 1), (ram, 0x9f214c, 1), (ram, 0x9f214c, 1) | inferred |
| 137 | 0x48fe18 | (ram, 0x9eb988, 2) = phi((ram, 0x9eb988, 2), (ram, 0x9eb988, 2), (ram, 0x9eb988, 2)) | (ram, 0x9eb988, 2) | (ram, 0x9eb988, 2), (ram, 0x9eb988, 2), (ram, 0x9eb988, 2) | inferred |
| 138 | 0x48fe18 | (ram, 0x9eb98a, 1) = phi((ram, 0x9eb98a, 1), (ram, 0x9eb98a, 1), (ram, 0x9eb98a, 1)) | (ram, 0x9eb98a, 1) | (ram, 0x9eb98a, 1), (ram, 0x9eb98a, 1), (ram, 0x9eb98a, 1) | inferred |
| 139 | 0x48fe18 | (ram, 0x9eb98b, 1) = phi((ram, 0x9eb98b, 1), (ram, 0x9eb98b, 1), (ram, 0x9eb98b, 1)) | (ram, 0x9eb98b, 1) | (ram, 0x9eb98b, 1), (ram, 0x9eb98b, 1), (ram, 0x9eb98b, 1) | inferred |
| 140 | 0x48fe18 | (ram, 0x9eb98c, 1) = phi((ram, 0x9eb98c, 1), (ram, 0x9eb98c, 1), (ram, 0x9eb98c, 1)) | (ram, 0x9eb98c, 1) | (ram, 0x9eb98c, 1), (ram, 0x9eb98c, 1), (ram, 0x9eb98c, 1) | inferred |
| 141 | 0x48fe18 | (ram, 0x9f19c0, 8) = phi((ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8) | inferred |
| 142 | 0x48fe2c | (unique, 0x74700, 1) = (ram, 0x9f214c, 1) + (const, 0x1, 1) | (unique, 0x74700, 1) | (ram, 0x9f214c, 1), (const, 0x1, 1) | exact |
| 143 | 0x48fe2c | (register, 0x4040, 4) = int_zext((ram, 0x9f214c, 1)) | (register, 0x4040, 4) | (ram, 0x9f214c, 1) | inferred |
| 144 | 0x48fe34 | (unique, 0x31600, 1) = int_notequal((ram, 0x9f19c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9f19c0, 8), (const, 0x0, 8) | inferred |
| 145 | 0x48fe34 | if ((unique, 0x31600, 1)) goto (ram, 0x48fe68, 1) |  | (ram, 0x48fe68, 1), (unique, 0x31600, 1) | inferred |
| 146 | 0x48fe38 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x7, 4) | inferred |
| 147 | 0x48fe38 | (unique, 0x100000b0, 8) = copy((ram, 0x9f19c0, 8)) | (unique, 0x100000b0, 8) | (ram, 0x9f19c0, 8) | inferred |
| 148 | 0x48fe3c | (register, 0x40a0, 8) = phi((unique, 0x100000b0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (unique, 0x100000b0, 8), (register, 0x40a0, 8) | inferred |
| 149 | 0x48fe3c | (ram, 0x9f2148, 1) = phi((ram, 0x9f2148, 1), (ram, 0x9f2148, 1)) | (ram, 0x9f2148, 1) | (ram, 0x9f2148, 1), (ram, 0x9f2148, 1) | inferred |
| 150 | 0x48fe3c | (ram, 0x9f214c, 1) = phi((unique, 0x74700, 1), (ram, 0x9f214c, 1)) | (ram, 0x9f214c, 1) | (unique, 0x74700, 1), (ram, 0x9f214c, 1) | inferred |
| 151 | 0x48fe3c | (ram, 0x9eb988, 2) = phi((ram, 0x9eb988, 2), (ram, 0x9eb988, 2)) | (ram, 0x9eb988, 2) | (ram, 0x9eb988, 2), (ram, 0x9eb988, 2) | inferred |
| 152 | 0x48fe3c | (ram, 0x9eb98a, 1) = phi((ram, 0x9eb98a, 1), (ram, 0x9eb98a, 1)) | (ram, 0x9eb98a, 1) | (ram, 0x9eb98a, 1), (ram, 0x9eb98a, 1) | inferred |
| 153 | 0x48fe3c | (ram, 0x9eb98b, 1) = phi((ram, 0x9eb98b, 1), (ram, 0x9eb98b, 1)) | (ram, 0x9eb98b, 1) | (ram, 0x9eb98b, 1), (ram, 0x9eb98b, 1) | inferred |
| 154 | 0x48fe3c | (ram, 0x9eb98c, 1) = phi((ram, 0x9eb98c, 1), (ram, 0x9eb98c, 1)) | (ram, 0x9eb98c, 1) | (ram, 0x9eb98c, 1), (ram, 0x9eb98c, 1) | inferred |
| 155 | 0x48fe3c | (ram, 0x9f19c0, 8) = phi((ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8) | inferred |
| 156 | 0x48fe48 | (ram, 0x4900e4, 8)((register, 0x40a0, 8), (register, 0x4000, 8), (unique, 0x24300, 4)) |  | (ram, 0x4900e4, 8), (register, 0x40a0, 8), (register, 0x4000, 8), (... | inferred |
| 157 | 0x48fe48 | (ram, 0x9f2148, 1) = indirect((ram, 0x9f2148, 1), (const, 0x107, 4)) | (ram, 0x9f2148, 1) | (ram, 0x9f2148, 1), (const, 0x107, 4) | inferred |
| 158 | 0x48fe48 | (ram, 0x9f214c, 1) = indirect((ram, 0x9f214c, 1), (const, 0x107, 4)) | (ram, 0x9f214c, 1) | (ram, 0x9f214c, 1), (const, 0x107, 4) | inferred |
| 159 | 0x48fe48 | (ram, 0x9eb988, 2) = indirect((ram, 0x9eb988, 2), (const, 0x107, 4)) | (ram, 0x9eb988, 2) | (ram, 0x9eb988, 2), (const, 0x107, 4) | inferred |
| 160 | 0x48fe48 | (ram, 0x9eb98a, 1) = indirect((ram, 0x9eb98a, 1), (const, 0x107, 4)) | (ram, 0x9eb98a, 1) | (ram, 0x9eb98a, 1), (const, 0x107, 4) | inferred |
| 161 | 0x48fe48 | (ram, 0x9eb98b, 1) = indirect((ram, 0x9eb98b, 1), (const, 0x107, 4)) | (ram, 0x9eb98b, 1) | (ram, 0x9eb98b, 1), (const, 0x107, 4) | inferred |
| 162 | 0x48fe48 | (ram, 0x9eb98c, 1) = indirect((ram, 0x9eb98c, 1), (const, 0x107, 4)) | (ram, 0x9eb98c, 1) | (ram, 0x9eb98c, 1), (const, 0x107, 4) | inferred |
| 163 | 0x48fe48 | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0x107, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0x107, 4) | inferred |
| 164 | 0x48fe4c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 165 | 0x48fe4c | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 166 | 0x48fe50 | (unique, 0x31400, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 167 | 0x48fe50 | if ((unique, 0x31400, 1)) goto (ram, 0x48fe3c, 1) |  | (ram, 0x48fe3c, 1), (unique, 0x31400, 1) | inferred |
| 168 | 0x48fe60 | (unique, 0x22f00, 1) = (ram, 0x9f214c, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (ram, 0x9f214c, 1), (const, 0x1, 1) | exact |
| 169 | 0x48fe68 | (ram, 0x9f2148, 1) = phi((ram, 0x9f2148, 1), (ram, 0x9f2148, 1)) | (ram, 0x9f2148, 1) | (ram, 0x9f2148, 1), (ram, 0x9f2148, 1) | inferred |
| 170 | 0x48fe68 | (ram, 0x9f214c, 1) = phi((unique, 0x74700, 1), (ram, 0x9f214c, 1)) | (ram, 0x9f214c, 1) | (unique, 0x74700, 1), (ram, 0x9f214c, 1) | inferred |
| 171 | 0x48fe68 | (ram, 0x9eb988, 2) = phi((ram, 0x9eb988, 2), (ram, 0x9eb988, 2)) | (ram, 0x9eb988, 2) | (ram, 0x9eb988, 2), (ram, 0x9eb988, 2) | inferred |
| 172 | 0x48fe68 | (ram, 0x9eb98a, 1) = phi((ram, 0x9eb98a, 1), (ram, 0x9eb98a, 1)) | (ram, 0x9eb98a, 1) | (ram, 0x9eb98a, 1), (ram, 0x9eb98a, 1) | inferred |
| 173 | 0x48fe68 | (ram, 0x9eb98b, 1) = phi((ram, 0x9eb98b, 1), (ram, 0x9eb98b, 1)) | (ram, 0x9eb98b, 1) | (ram, 0x9eb98b, 1), (ram, 0x9eb98b, 1) | inferred |
| 174 | 0x48fe68 | (ram, 0x9eb98c, 1) = phi((ram, 0x9eb98c, 1), (ram, 0x9eb98c, 1)) | (ram, 0x9eb98c, 1) | (ram, 0x9eb98c, 1), (ram, 0x9eb98c, 1) | inferred |
| 175 | 0x48fe68 | (ram, 0x9f19c0, 8) = phi((ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8) | inferred |
| 176 | 0x48fe7c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 177 | 0x48fe7c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 178 | 0x48fe7c | (ram, 0x9f2148, 1) = copy((ram, 0x9f2148, 1)) | (ram, 0x9f2148, 1) | (ram, 0x9f2148, 1) | inferred |
| 179 | 0x48fe7c | (ram, 0x9f214c, 1) = copy((ram, 0x9f214c, 1)) | (ram, 0x9f214c, 1) | (ram, 0x9f214c, 1) | inferred |
| 180 | 0x48fe7c | (ram, 0x9eb988, 2) = copy((ram, 0x9eb988, 2)) | (ram, 0x9eb988, 2) | (ram, 0x9eb988, 2) | inferred |
| 181 | 0x48fe7c | (ram, 0x9eb98a, 1) = copy((ram, 0x9eb98a, 1)) | (ram, 0x9eb98a, 1) | (ram, 0x9eb98a, 1) | inferred |
| 182 | 0x48fe7c | (ram, 0x9eb98b, 1) = copy((ram, 0x9eb98b, 1)) | (ram, 0x9eb98b, 1) | (ram, 0x9eb98b, 1) | inferred |
| 183 | 0x48fe7c | (ram, 0x9eb98c, 1) = copy((ram, 0x9eb98c, 1)) | (ram, 0x9eb98c, 1) | (ram, 0x9eb98c, 1) | inferred |
| 184 | 0x48fe7c | (ram, 0x9f19c0, 8) = copy((ram, 0x9f19c0, 8)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8) | inferred |
| 185 | 0x48fe7c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 186 | 0x48fe7c | (ram, 0x9f2148, 1) = copy((unique, 0x22f00, 1)) | (ram, 0x9f2148, 1) | (unique, 0x22f00, 1) | inferred |
| 187 | 0x48fe7c | (ram, 0x9f214c, 1) = copy((unique, 0x22f00, 1)) | (ram, 0x9f214c, 1) | (unique, 0x22f00, 1) | inferred |
| 188 | 0x48fe7c | (ram, 0x9eb988, 2) = copy((ram, 0x9eb988, 2)) | (ram, 0x9eb988, 2) | (ram, 0x9eb988, 2) | inferred |
| 189 | 0x48fe7c | (ram, 0x9eb98a, 1) = copy((ram, 0x9eb98a, 1)) | (ram, 0x9eb98a, 1) | (ram, 0x9eb98a, 1) | inferred |
| 190 | 0x48fe7c | (ram, 0x9eb98b, 1) = copy((ram, 0x9eb98b, 1)) | (ram, 0x9eb98b, 1) | (ram, 0x9eb98b, 1) | inferred |
| 191 | 0x48fe7c | (ram, 0x9eb98c, 1) = copy((ram, 0x9eb98c, 1)) | (ram, 0x9eb98c, 1) | (ram, 0x9eb98c, 1) | inferred |
| 192 | 0x48fe7c | (ram, 0x9f19c0, 8) = copy((ram, 0x9f19c0, 8)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8) | inferred |
| 193 | 0x48fe7c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x48fcf4\n0x48fd88"]
    BB1["Block 1\n0x48fd88\n0x48fd88"]
    BB2["Block 2\n0x48fd88\n0x48fd94"]
    BB3["Block 3\n0x48fd94\n0x48fd94"]
    BB4["Block 4\n0x48fd94\n0x48fda8"]
    BB5["Block 5\n0x48fda8\n0x48fda8"]
    BB6["Block 6\n0x48fda8\n0x48fdd0"]
    BB7["Block 7\n0x48fe0c\n0x48fe14"]
    BB8["Block 8\n0x48fdd4\n0x48fde0"]
    BB9["Block 9\n0x48fe58\n0x48fe7c"]
    BB10["Block 10\n0x48fde4\n0x48fdec"]
    BB11["Block 11\n0x48fdfc\n0x48fe04"]
    BB12["Block 12\n0x48fdf0\n0x48fdf4"]
    BB13["Block 13\n0x48fe18\n0x48fe34"]
    BB14["Block 14\n0x48fe38\n0x48fe38"]
    BB15["Block 15\n0x48fe3c\n0x48fe50"]
    BB16["Block 16\n0x48fe68\n0x48fe7c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB13
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB10
    BB12 -->|"branch false"| BB10
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48fcf4 | 0x48fd88 | 0 | 2 |
| 1 | 0x48fd88 | 0x48fd88 | 1 | 1 |
| 2 | 0x48fd88 | 0x48fd94 | 2 | 2 |
| 3 | 0x48fd94 | 0x48fd94 | 1 | 1 |
| 4 | 0x48fd94 | 0x48fda8 | 2 | 2 |
| 5 | 0x48fda8 | 0x48fda8 | 1 | 1 |
| 6 | 0x48fda8 | 0x48fdd0 | 2 | 2 |
| 7 | 0x48fe0c | 0x48fe14 | 1 | 1 |
| 8 | 0x48fdd4 | 0x48fde0 | 1 | 2 |
| 9 | 0x48fe58 | 0x48fe7c | 1 | 0 |
| 10 | 0x48fde4 | 0x48fdec | 3 | 2 |
| 11 | 0x48fdfc | 0x48fe04 | 1 | 2 |
| 12 | 0x48fdf0 | 0x48fdf4 | 1 | 2 |
| 13 | 0x48fe18 | 0x48fe34 | 3 | 2 |
| 14 | 0x48fe38 | 0x48fe38 | 1 | 1 |
| 15 | 0x48fe3c | 0x48fe50 | 2 | 2 |
| 16 | 0x48fe68 | 0x48fe7c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x48fcf4\n0x48fdd3"]
    BB1["Block 1\n0x48fdd4\n0x48fde3"]
    BB2["Block 2\n0x48fde4\n0x48fdef"]
    BB3["Block 3\n0x48fdf0\n0x48fdf7"]
    BB4["Block 4\n0x48fdf8\n0x48fdfb"]
    BB5["Block 5\n0x48fdfc\n0x48fe07"]
    BB6["Block 6\n0x48fe08\n0x48fe0b"]
    BB7["Block 7\n0x48fe0c\n0x48fe17"]
    BB8["Block 8\n0x48fe18\n0x48fe37"]
    BB9["Block 9\n0x48fe38\n0x48fe3b"]
    BB10["Block 10\n0x48fe3c\n0x48fe53"]
    BB11["Block 11\n0x48fe54\n0x48fe57"]
    BB12["Block 12\n0x48fe58\n0x48fe67"]
    BB13["Block 13\n0x48fe68\n0x48fe7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48fcf4 | 0x48fdd3 | 56 |
| 1 | 0x48fdd4 | 0x48fde3 | 4 |
| 2 | 0x48fde4 | 0x48fdef | 3 |
| 3 | 0x48fdf0 | 0x48fdf7 | 2 |
| 4 | 0x48fdf8 | 0x48fdfb | 1 |
| 5 | 0x48fdfc | 0x48fe07 | 3 |
| 6 | 0x48fe08 | 0x48fe0b | 1 |
| 7 | 0x48fe0c | 0x48fe17 | 3 |
| 8 | 0x48fe18 | 0x48fe37 | 8 |
| 9 | 0x48fe38 | 0x48fe3b | 1 |
| 10 | 0x48fe3c | 0x48fe53 | 6 |
| 11 | 0x48fe54 | 0x48fe57 | 1 |
| 12 | 0x48fe58 | 0x48fe67 | 4 |
| 13 | 0x48fe68 | 0x48fe7f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 6 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cameraPos | CVector * |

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
| call_arg | callee: (ram, 0x48f5e0, 8) |
| call_arg | callee: (ram, 0x48f97c, 8) |
| call_arg | callee: (ram, 0x4900e4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    SetCurrentScanCode_callee["SetCurrentScanCode"]
    Update -->|"call"| SetCurrentScanCode_callee
    SetGlobalCameraPos_callee["SetGlobalCameraPos"]
    Update -->|"call"| SetGlobalCameraPos_callee
    GetAmbientRed_callee["GetAmbientRed"]
    Update -->|"call"| GetAmbientRed_callee
    GetAmbientGreen_callee["GetAmbientGreen"]
    Update -->|"call"| GetAmbientGreen_callee
    GetAmbientBlue_callee["GetAmbientBlue"]
    Update -->|"call"| GetAmbientBlue_callee
    CalculateWindBending_callee["CalculateWindBending"]
    Update -->|"call"| CalculateWindBending_callee
    SetGlobalWindBending_callee["SetGlobalWindBending"]
    Update -->|"call"| SetGlobalWindBending_callee
    ReleaseEntry_callee["ReleaseEntry"]
    Update -->|"call"| ReleaseEntry_callee
    _ColEntityCache_Update_callee["_ColEntityCache_Update"]
    Update -->|"call"| _ColEntityCache_Update_callee
    _ProcessEntryCollisionDataSections_callee["_ProcessEntryCollisionDataSections"]
    Update -->|"call"| _ProcessEntryCollisionDataSections_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CPlantMgr` | `0x32ebb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetCurrentScanCode` | `CGrassRenderer` | `0x31fbe0` | `0x48fd20` | No | Yes | SetCurrentScanCode |
| `SetGlobalCameraPos` | `CGrassRenderer` | `0x32f170` | `0x48fd28` | No | Yes | SetGlobalCameraPos |
| `GetAmbientRed` | `CTimeCycle` | `0x32b150` | `0x48fd2c` | No | Yes | GetAmbientRed |
| `GetAmbientGreen` | `CTimeCycle` | `0x328d00` | `0x48fd34` | No | Yes | GetAmbientGreen |
| `GetAmbientBlue` | `CTimeCycle` | `0x3216a0` | `0x48fd3c` | No | Yes | GetAmbientBlue |
| `CalculateWindBending` | `CPlantMgr` | `0x48f860` | `0x48fdb4` | No | No |  |
| `SetGlobalWindBending` | `CGrassRenderer` | `0x322bc0` | `0x48fdb8` | No | Yes | SetGlobalWindBending |
| `ReleaseEntry` | `CPlantColEntEntry` | `0x48f5e0` | `0x48fdfc` | No | No |  |
| `_ColEntityCache_Update` | `CPlantMgr` | `0x48f97c` | `0x48fe14` | No | No |  |
| `_ProcessEntryCollisionDataSections` | `CPlantMgr` | `0x4900e4` | `0x48fe48` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948688` | — | — | DATA | No | Yes |
| `0x32ebbc` | CPlantMgr::Update | CPlantMgr | COMPUTED_CALL | Yes | Yes |
| `0x870800` | — | — | INDIRECTION | No | Yes |
| `0x8af6c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CPlantMgr::Update | CPlantMgr | WRITE | Yes | Yes |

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

