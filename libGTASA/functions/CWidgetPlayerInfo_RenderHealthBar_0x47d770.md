# Function: `RenderHealthBar`

> **Qualified Name:** `CWidgetPlayerInfo::RenderHealthBar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47d770` |
| **Signature** | `void RenderHealthBar(CWidgetPlayerInfo * this, Int32 Player, float fTop)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetPlayerInfo` |
| **Class** | `CWidgetPlayerInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 115 |
| **Body Range** | `0x47d770` .. `0x47d93b` |

## Function Metadata

**Comment:**

WidgetPlayerInfo.cpp:400
DWARF DIE: 3a1790
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RenderHealthBar(CWidgetPlayerInfo * this, Int32 Player, float fTop)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47d770
 * Qualified namespace: CWidgetPlayerInfo
 * Class / struct (namespace): CWidgetPlayerInfo
 * Signature: void RenderHealthBar(CWidgetPlayerInfo * this, Int32 Player, float fTop)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetStatValue @ 0x32a930 | CStats
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: GetRGB @ 0x32e7c0 | CHudColours
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: DrawBarChart @ 0x321f00 | CSprite2d
 * TYPE: float | float
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CWidgetPlayerInfo * | CWidgetPlayerInfo
 * TYPE: uint | uint
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CWidgetPlayerInfo": ignoring overlapping field "m_LastWanted" */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WidgetPlayerInfo.cpp:400
   DWARF DIE: 3a1790
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RenderHealthBar(CWidgetPlayerInfo * this, Int32 Player, float
   fTop) */

void __thiscall CWidgetPlayerInfo::RenderHealthBar(CWidgetPlayerInfo *this,Int32 Player,float fTop)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  CRGBA aCStack_58 [2];
  undefined1[8] auStack_48 [8];
  
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if ((CHud::m_ItemToFlash != 4) || (0x96 < CTimer::m_snTimeInMilliseconds % 0x15e)) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if ((9 < (int)((CWorld::Players[Player].pPed)->super_CPed).m_nHealth) ||
       (0x96 < CTimer::m_snTimeInMilliseconds % 0x15e)) {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: float fMaxHealthPct@[???]
                       Unresolved local var: float fHealthBarValue@[???]
                       Unresolved local var: uint16 nHealthBarSize@[???] */
      fVar2 = CStats::GetStatValue(0x18);
                    /* Begin: inline float Width(CRect * this) */
      fVar3 = (this->super_CWidget).m_RectScreen.left;
      fVar4 = (this->super_CWidget).m_RectScreen.top;
      fVar7 = (this->super_CWidget).m_RectScreen.bottom;
                    /* Begin: inline float Height(CRect * this) */
                    /* Begin: inline float Min(float v1, float v2) */
      fVar2 = (float)NEON_fminnm(fVar2 / 1000.0,0x3f800000);
      fVar5 = ABS((this->super_CWidget).m_RectScreen.right - fVar3);
      fVar6 = ((CWorld::Players[Player].pPed)->super_CPed).m_nHealth;
      uVar1 = (uint)(fVar2 * fVar5 * 0.55);
      fVar2 = (float)NEON_ucvtf((uint)CWorld::Players[Player].MaxHealth);
      CHudColours::GetRGB(&HudColour,'\0',
                          (this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.
                          field_0.alpha);
      CRGBA::CRGBA(aCStack_58,'\0','\0','\0','\0');
      CSprite2d::DrawBarChart
                ((float)(int)((fVar3 + fVar5 * 0.55) - (float)uVar1),(float)(int)fTop,(uint16)uVar1,
                 (uint8)(int)(ABS(fVar4 - fVar7) * 0.095),(fVar6 / fVar2) * 100.0,'\0','\0','\x01',
                 (RwRGBA)SUB84(auStack_48,0),(RwRGBA)SUB84(aCStack_58,0));
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47d7a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd1fa10, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| 1 | `0x47d7a4` | **CBRANCH** | `` | `(ram, 0x47d7d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x47d7c8` | **INT_REM** | `(unique, 0x55700, 4)` | `(ram, 0xcdc558, 4), (const, 0x15e, 4)` | Unsigned integer remainder / modulo |
| 3 | `0x47d7cc` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x96, 4), (unique, 0x55700, 4)` | Unsigned integer less-than (<) |
| 4 | `0x47d7d0` | **CBRANCH** | `` | `(ram, 0x47d920, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5 | `0x47d7e0` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x47d7e0` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x47d7e0` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x1000004d, 8), (unique, 0x6db00, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x47d7e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000fd, 8)` | Load value from memory address |
| 9 | `0x47d7e4` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x47d7e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x47d7e8` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x47d7e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000155, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x47d7ec` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 14 | `0x47d7f4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x9, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 15 | `0x47d7f4` | **CBRANCH** | `` | `(ram, 0x47d824, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 16 | `0x47d818` | **INT_REM** | `(unique, 0x55700, 4)` | `(ram, 0xcdc558, 4), (const, 0x15e, 4)` | Unsigned integer remainder / modulo |
| 17 | `0x47d81c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x96, 4), (unique, 0x55700, 4)` | Unsigned integer less-than (<) |
| 18 | `0x47d820` | **CBRANCH** | `` | `(ram, 0x47d920, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 19 | `0x47d828` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x47d82c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x18, 2)` | Direct function call |
| 21 | `0x47d82c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x47d82c` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x47d834` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000085, 8)` | Load value from memory address |
| 24 | `0x47d834` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 25 | `0x47d834` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x47d834` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x47d834` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x47d834` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000075, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x47d834` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(unique, 0x1000008d, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x47d834` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000010d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x47d838` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 32 | `0x47d838` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 33 | `0x47d838` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x47d838` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x47d838` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(unique, 0x1000009d, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x47d838` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(unique, 0x100000ad, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x47d838` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000011d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x47d838` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000012d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x47d844` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x1000013d, 8)` | Load value from memory address |
| 40 | `0x47d844` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x47d848` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 42 | `0x47d850` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 43 | `0x47d85c` | **CALLOTHER** | `(unique, 0x100001d5, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 44 | `0x47d85c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100001d5, 4)` | Type cast without changing bit representation |
| 45 | `0x47d864` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 46 | `0x47d86c` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point absolute value |
| 47 | `0x47d874` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 48 | `0x47d878` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 49 | `0x47d87c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3dc28f5c, 4)` | Floating-point multiplication |
| 50 | `0x47d880` | **LOAD** | `(register, 0x5080, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 51 | `0x47d880` | **INT_ZEXT** | `(register, 0x5080, 4)` | `(register, 0x5080, 1)` | Zero-extend integer to a larger bit-width |
| 52 | `0x47d880` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x47d880` | **PTRADD** | `(unique, 0x100000ed, 8)` | `(unique, 0x10000055, 8), (register, 0x40b0, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x47d880` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ed, 8), (const, 0x18b, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x47d884` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f0ccccd, 4)` | Floating-point multiplication |
| 56 | `0x47d88c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 57 | `0x47d88c` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x47d88c` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(unique, 0x100000c5, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x47d88c` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(unique, 0x10000145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x47d88c` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(unique, 0x1000017d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x47d88c` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(unique, 0x100001a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x47d88c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001d9, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x47d88c` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(unique, 0x100001bd, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x47d890` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3f0ccccd, 4)` | Floating-point multiplication |
| 65 | `0x47d890` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 66 | `0x47d894` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x47d894` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x47d894` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000018d, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x47d898` | **TRUNC** | `(register, 0x4098, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 70 | `0x47d8a4` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4098, 4)` | Zero-extend integer to a larger bit-width |
| 71 | `0x47d8a4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 72 | `0x47d8ac` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 73 | `0x47d8b0` | **CALLOTHER** | `(unique, 0x100001e1, 4)` | `(const, 0x10a, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 74 | `0x47d8b0` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x100001e1, 4)` | Type cast without changing bit representation |
| 75 | `0x47d8b4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 76 | `0x47d8b8` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 77 | `0x47d8bc` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point division |
| 78 | `0x47d8c0` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 79 | `0x47d8cc` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 80 | `0x47d8d0` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5060, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 81 | `0x47d8d4` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 82 | `0x47d8d8` | **CALL** | `` | `(ram, 0x32e7c0, 8), (unique, 0x10000065, 8), (const, 0x0, 1), (unique...` | Direct function call |
| 83 | `0x47d8d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x47d8d8` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x47d8d8` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(const, 0x0, 8), (const, 0xd20e91, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x47d8dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x47d8f0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 88 | `0x47d8f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x47d8f0` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x47d8f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x47d8fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x47d91c` | **CALL** | `` | `(ram, 0x321f00, 8), (register, 0x5140, 4), (register, 0x5100, 4), (re...` | Direct function call |
| 93 | `0x47d91c` | **SUBPIECE** | `(register, 0x4000, 2)` | `(register, 0x4098, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 94 | `0x47d91c` | **SUBPIECE** | `(register, 0x4008, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 95 | `0x47d91c` | **SUBPIECE** | `(unique, 0x100001e5, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 96 | `0x47d91c` | **SUBPIECE** | `(unique, 0x100001e9, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 97 | `0x47d91c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x47d91c` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x47d91c` | **CAST** | `(register, 0x4028, 4)` | `(unique, 0x100001e5, 4)` | Type cast without changing bit representation |
| 100 | `0x47d91c` | **CAST** | `(register, 0x4030, 4)` | `(unique, 0x100001e9, 4)` | Type cast without changing bit representation |
| 101 | `0x47d920` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x47d920` | **MULTIEQUAL** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (ram, 0xd1fa10, 2), (ram, 0xd1fa10, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x47d938` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 104 | `0x47d938` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 105 | `0x47d938` | **COPY** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_REM | Unsigned integer remainder / modulo |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_MULT | Floating-point multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_ADD | Floating-point addition |
| INT2FLOAT | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar6 | (register, 0x5060, 4) | ? | — | 257 | 289 | 32 |
| fVar7 | (register, 0x5080, 4) | ? | — | 168 | 182 | 14 |
| fTop | (register, 0x5000, 4) | ? | — | 287 | 287 | 0 |
| Player | (register, 0x4008, 4) | ? | — | 86 | 145 | 59 |
| fVar2 | (register, 0x5000, 4) | ? | — | 147 | 192 | 45 |
| fVar2 | (register, 0x5000, 4) | ? | — | 229 | 1114 | 885 |
| fVar2 | (register, 0x5080, 4) | ? | — | 289 | 1116 | 827 |
| fVar3 | (register, 0x5020, 4) | ? | — | 150 | 255 | 105 |
| fVar4 | (register, 0x5040, 4) | ? | — | 156 | 182 | 26 |
| fVar5 | (register, 0x5060, 4) | ? | — | 217 | 254 | 37 |
| this | (register, 0x4000, 8) | ? | — | 1070 | 1080 | 10 |
| uVar1 | (register, 0x4098, 4) | ? | — | 262 | 540 | 278 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fTop | float | 1 |
| Player | typedef Int32 sdword | 1 |
| this | CWidgetPlayerInfo * | 1 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 29

## Decompiler AST

Nodes: 219 | Edges: 218

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47d770 | — |
| block_1 | BlockNode | B1 | 0x47d7a8 | — |
| block_2 | BlockNode | B2 | 0x47d7d4 | — |
| block_3 | BlockNode | B3 | 0x47d7f8 | — |
| block_4 | BlockNode | B4 | 0x47d824 | — |
| block_5 | BlockNode | B5 | 0x47d920 | — |
| stmt_0 | StmtNode | assignment | 0x47d7a0 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xd1fa10, 2), (const, 0x4, 2) | — | — |
| stmt_2 | StmtNode | branch | 0x47d7a4 | 1 |
| expr_3 | ExprNode | None (ram, 0x47d7d4, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x47d7c8 | 2 |
| expr_5 | ExprNode | (unique, 0x55700, 4) (ram, 0xcdc558, 4), (const, 0x15e, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x47d7cc | 3 |
| expr_7 | ExprNode | (register, 0x105, 1) (const, 0x96, 4), (unique, 0x55700, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x47d7d0 | 4 |
| expr_9 | ExprNode | None (ram, 0x47d920, 1), (register, 0x105, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x47d7e0 | 5 |
| expr_11 | ExprNode | (unique, 0x6db00, 8) (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x47d7e0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000004d, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x47d7e0 | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000004d, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_16 | StmtNode | load | 0x47d7e4 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000fd, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x47d7e4 | 9 |
| expr_19 | ExprNode | (unique, 0x100000fd, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x47d7e8 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x47d7e8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000155, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x47d7e8 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000155, 8), (const, 0x6ac, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x47d7ec | 13 |
| expr_27 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x47d7f4 | 14 |
| expr_29 | ExprNode | (unique, 0x2800, 1) (const, 0x9, 4), (register, 0x4040, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x47d7f4 | 15 |
| expr_31 | ExprNode | None (ram, 0x47d824, 1), (unique, 0x2800, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x47d818 | 16 |
| expr_33 | ExprNode | (unique, 0x55700, 4) (ram, 0xcdc558, 4), (const, 0x15e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x47d81c | 17 |
| expr_35 | ExprNode | (register, 0x105, 1) (const, 0x96, 4), (unique, 0x55700, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x47d820 | 18 |
| expr_37 | ExprNode | None (ram, 0x47d920, 1), (register, 0x105, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x47d828 | 19 |
| expr_39 | ExprNode | (register, 0x40b0, 8) (register, 0x4008, 4) | — | — |
| stmt_40 | StmtNode | call | 0x47d82c | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0x18, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x47d82c | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x93, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x47d82c | 22 |
| expr_45 | ExprNode | (ram, 0xd1fa10, 2) (ram, 0xd1fa10, 2), (const, 0x93, 4) | — | — |
| stmt_46 | StmtNode | load | 0x47d834 | 23 |
| expr_47 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000085, 8) | — | — |
| stmt_48 | StmtNode | load | 0x47d834 | 24 |
| expr_49 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x47d834 | 25 |
| expr_51 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x47d834 | 26 |
| expr_53 | ExprNode | (unique, 0x10000085, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x47d834 | 27 |
| expr_55 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x47d834 | 28 |
| expr_57 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000075, 8), (const, 0x2c, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x47d834 | 29 |
| expr_59 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x1000008d, 8), (const, 0x2c, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x47d834 | 30 |
| expr_61 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000010d, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | load | 0x47d838 | 31 |
| expr_63 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_64 | StmtNode | load | 0x47d838 | 32 |
| expr_65 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x47d838 | 33 |
| expr_67 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x47d838 | 34 |
| expr_69 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x47d838 | 35 |
| expr_71 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x1000009d, 8), (const, 0x2c, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x47d838 | 36 |
| expr_73 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x100000ad, 8), (const, 0x2c, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x47d838 | 37 |
| expr_75 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000011d, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x47d838 | 38 |
| expr_77 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000012d, 8), (const, 0xc, 8) | — | — |
| stmt_78 | StmtNode | load | 0x47d844 | 39 |
| expr_79 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x1000013d, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x47d844 | 40 |
| expr_81 | ExprNode | (unique, 0x1000013d, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x47d848 | 41 |
| expr_83 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x47d850 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_86 | StmtNode | call | 0x47d85c | 43 |
| expr_87 | ExprNode | (unique, 0x100001d5, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_88 | StmtNode | assignment | 0x47d85c | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (unique, 0x100001d5, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x47d864 | 45 |
| expr_91 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x47d86c | 46 |
| expr_93 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x47d874 | 47 |
| expr_95 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x47d878 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x47d87c | 49 |
| expr_99 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3dc28f5c, 4) | — | — |
| stmt_100 | StmtNode | load | 0x47d880 | 50 |
| expr_101 | ExprNode | (register, 0x5080, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x47d880 | 51 |
| expr_103 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x47d880 | 52 |
| expr_105 | ExprNode | (unique, 0x10000055, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x47d880 | 53 |
| expr_107 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x10000055, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_108 | StmtNode | assignment | 0x47d880 | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ed, 8), (const, 0x18b, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x47d884 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f0ccccd, 4) | — | — |
| stmt_112 | StmtNode | load | 0x47d88c | 56 |
| expr_113 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x47d88c | 57 |
| expr_115 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x47d88c | 58 |
| expr_117 | ExprNode | (unique, 0x10000145, 8) (unique, 0x100000c5, 8), (const, 0x55, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x47d88c | 59 |
| expr_119 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x10000145, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x47d88c | 60 |
| expr_121 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x1000017d, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x47d88c | 61 |
| expr_123 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x100001a5, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x47d88c | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001d9, 8), (const, 0x3, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x47d88c | 63 |
| expr_127 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x100001bd, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x47d890 | 64 |
| expr_129 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0x3f0ccccd, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x47d890 | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_132 | StmtNode | load | 0x47d894 | 66 |
| expr_133 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x47d894 | 67 |
| expr_135 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x47d894 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018d, 8), (const, 0x6ac, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x47d898 | 69 |
| expr_139 | ExprNode | (register, 0x4098, 4) (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x47d8a4 | 70 |
| expr_141 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4098, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x47d8a4 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x47d8ac | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | call | 0x47d8b0 | 73 |
| expr_147 | ExprNode | (unique, 0x100001e1, 4) (const, 0x10a, 4), (register, 0x5080, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x47d8b0 | 74 |
| expr_149 | ExprNode | (register, 0x5080, 4) (unique, 0x100001e1, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x47d8b4 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x47d8b8 | 76 |
| expr_153 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x47d8bc | 77 |
| expr_155 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x47d8c0 | 78 |
| expr_157 | ExprNode | (register, 0x5140, 4) (register, 0x4040, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x47d8cc | 79 |
| expr_159 | ExprNode | (register, 0x5100, 4) (register, 0x4050, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x47d8d0 | 80 |
| expr_161 | ExprNode | (register, 0x5120, 4) (register, 0x5060, 4), (const, 0x42c80000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x47d8d4 | 81 |
| expr_163 | ExprNode | (register, 0x40a0, 4) (register, 0x5040, 4) | — | — |
| stmt_164 | StmtNode | call | 0x47d8d8 | 82 |
| expr_165 | ExprNode | None (ram, 0x32e7c0, 8), (unique, 0x10000065, 8), (const, 0x0, 1), (unique, 0... | — | — |
| stmt_166 | StmtNode | assignment | 0x47d8d8 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x141, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x47d8d8 | 84 |
| expr_169 | ExprNode | (ram, 0xd1fa10, 2) (ram, 0xd1fa10, 2), (const, 0x141, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x47d8d8 | 85 |
| expr_171 | ExprNode | (unique, 0x10000065, 8) (const, 0x0, 8), (const, 0xd20e91, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x47d8dc | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_174 | StmtNode | call | 0x47d8f0 | 87 |
| expr_175 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_176 | StmtNode | assignment | 0x47d8f0 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x152, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x47d8f0 | 89 |
| expr_179 | ExprNode | (ram, 0xd1fa10, 2) (ram, 0xd1fa10, 2), (const, 0x152, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x47d8f8 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x47d8fc | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_184 | StmtNode | call | 0x47d91c | 92 |
| expr_185 | ExprNode | None (ram, 0x321f00, 8), (register, 0x5140, 4), (register, 0x5100, 4), (regis... | — | — |
| stmt_186 | StmtNode | assignment | 0x47d91c | 93 |
| expr_187 | ExprNode | (register, 0x4000, 2) (register, 0x4098, 4), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x47d91c | 94 |
| expr_189 | ExprNode | (register, 0x4008, 1) (register, 0x40a0, 4), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x47d91c | 95 |
| expr_191 | ExprNode | (unique, 0x100001e5, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x47d91c | 96 |
| expr_193 | ExprNode | (unique, 0x100001e9, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x47d91c | 97 |
| expr_195 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x172, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x47d91c | 98 |
| expr_197 | ExprNode | (ram, 0xd1fa10, 2) (ram, 0xd1fa10, 2), (const, 0x172, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x47d91c | 99 |
| expr_199 | ExprNode | (register, 0x4028, 4) (unique, 0x100001e5, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x47d91c | 100 |
| expr_201 | ExprNode | (register, 0x4030, 4) (unique, 0x100001e9, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x47d920 | 101 |
| expr_203 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x47d920 | 102 |
| expr_205 | ExprNode | (ram, 0xd1fa10, 2) (ram, 0xd1fa10, 2), (ram, 0xd1fa10, 2), (ram, 0xd1fa10, 2) | — | — |
| stmt_206 | StmtNode | return | 0x47d938 | 103 |
| expr_207 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x47d938 | 104 |
| expr_209 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x47d938 | 105 |
| expr_211 | ExprNode | (ram, 0xd1fa10, 2) (ram, 0xd1fa10, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47d7a0 | (register, 0x108, 1) = int_notequal((ram, 0xd1fa10, 2), (const, 0x4, 2)) | (register, 0x108, 1) | (ram, 0xd1fa10, 2), (const, 0x4, 2) | inferred |
| 1 | 0x47d7a4 | if ((register, 0x108, 1)) goto (ram, 0x47d7d4, 1) |  | (ram, 0x47d7d4, 1), (register, 0x108, 1) | inferred |
| 2 | 0x47d7c8 | (unique, 0x55700, 4) = int_rem((ram, 0xcdc558, 4), (const, 0x15e, 4)) | (unique, 0x55700, 4) | (ram, 0xcdc558, 4), (const, 0x15e, 4) | inferred |
| 3 | 0x47d7cc | (register, 0x105, 1) = int_less((const, 0x96, 4), (unique, 0x55700, 4)) | (register, 0x105, 1) | (const, 0x96, 4), (unique, 0x55700, 4) | inferred |
| 4 | 0x47d7d0 | if ((register, 0x105, 1)) goto (ram, 0x47d920, 1) |  | (ram, 0x47d920, 1), (register, 0x105, 1) | inferred |
| 5 | 0x47d7e0 | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 6 | 0x47d7e0 | (unique, 0x1000004d, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x1000004d, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 7 | 0x47d7e0 | (register, 0x40a0, 8) = ptradd((unique, 0x1000004d, 8), (unique, 0x6db00, 8), (const, 0x1d8, 8)) | (register, 0x40a0, 8) | (unique, 0x1000004d, 8), (unique, 0x6db00, 8), (const, 0x1d8, 8) | inferred |
| 8 | 0x47d7e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000fd, 8) | exact |
| 9 | 0x47d7e4 | (unique, 0x100000fd, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 10 | 0x47d7e8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x47d7e8 | (unique, 0x10000155, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x47d7e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (unique, 0x10000155, 8), (const, 0x6ac, 8) | inferred |
| 13 | 0x47d7ec | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 14 | 0x47d7f4 | (unique, 0x2800, 1) = int_sless((const, 0x9, 4), (register, 0x4040, 4)) | (unique, 0x2800, 1) | (const, 0x9, 4), (register, 0x4040, 4) | inferred |
| 15 | 0x47d7f4 | if ((unique, 0x2800, 1)) goto (ram, 0x47d824, 1) |  | (ram, 0x47d824, 1), (unique, 0x2800, 1) | inferred |
| 16 | 0x47d818 | (unique, 0x55700, 4) = int_rem((ram, 0xcdc558, 4), (const, 0x15e, 4)) | (unique, 0x55700, 4) | (ram, 0xcdc558, 4), (const, 0x15e, 4) | inferred |
| 17 | 0x47d81c | (register, 0x105, 1) = int_less((const, 0x96, 4), (unique, 0x55700, 4)) | (register, 0x105, 1) | (const, 0x96, 4), (unique, 0x55700, 4) | inferred |
| 18 | 0x47d820 | if ((register, 0x105, 1)) goto (ram, 0x47d920, 1) |  | (ram, 0x47d920, 1), (register, 0x105, 1) | inferred |
| 19 | 0x47d828 | (register, 0x40b0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40b0, 8) | (register, 0x4008, 4) | inferred |
| 20 | 0x47d82c | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x18, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x18, 2) | inferred |
| 21 | 0x47d82c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x93, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x93, 4) | inferred |
| 22 | 0x47d82c | (ram, 0xd1fa10, 2) = indirect((ram, 0xd1fa10, 2), (const, 0x93, 4)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (const, 0x93, 4) | inferred |
| 23 | 0x47d834 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000085, 8) | exact |
| 24 | 0x47d834 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 25 | 0x47d834 | (unique, 0x10000075, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x47d834 | (unique, 0x10000085, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 27 | 0x47d834 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x47d834 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x2c, 8)) | (unique, 0xef00, 8) | (unique, 0x10000075, 8), (const, 0x2c, 8) | inferred |
| 29 | 0x47d834 | (unique, 0x1000010d, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x2c, 8)) | (unique, 0x1000010d, 8) | (unique, 0x1000008d, 8), (const, 0x2c, 8) | inferred |
| 30 | 0x47d834 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000010d, 8), (const, 0x4, 8) | inferred |
| 31 | 0x47d838 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 32 | 0x47d838 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 33 | 0x47d838 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x47d838 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x47d838 | (unique, 0x1000011d, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x2c, 8)) | (unique, 0x1000011d, 8) | (unique, 0x1000009d, 8), (const, 0x2c, 8) | inferred |
| 36 | 0x47d838 | (unique, 0x1000012d, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x2c, 8)) | (unique, 0x1000012d, 8) | (unique, 0x100000ad, 8), (const, 0x2c, 8) | inferred |
| 37 | 0x47d838 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000011d, 8), (const, 0x8, 8) | inferred |
| 38 | 0x47d838 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000012d, 8), (const, 0xc, 8) | inferred |
| 39 | 0x47d844 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x1000013d, 8) | exact |
| 40 | 0x47d844 | (unique, 0x1000013d, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 41 | 0x47d848 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 42 | 0x47d850 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 43 | 0x47d85c | (unique, 0x100001d5, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x100001d5, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 44 | 0x47d85c | (register, 0x5000, 4) = cast((unique, 0x100001d5, 4)) | (register, 0x5000, 4) | (unique, 0x100001d5, 4) | inferred |
| 45 | 0x47d864 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 46 | 0x47d86c | (register, 0x5060, 4) = float_abs((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 47 | 0x47d874 | (register, 0x5040, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 48 | 0x47d878 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 49 | 0x47d87c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3dc28f5c, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3dc28f5c, 4) | inferred |
| 50 | 0x47d880 | (register, 0x5080, 1) = *((const, 0x1b1, 4)) | (register, 0x5080, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 51 | 0x47d880 | (register, 0x5080, 4) = int_zext((register, 0x5080, 1)) | (register, 0x5080, 4) | (register, 0x5080, 1) | inferred |
| 52 | 0x47d880 | (unique, 0x10000055, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000055, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 53 | 0x47d880 | (unique, 0x100000ed, 8) = ptradd((unique, 0x10000055, 8), (register, 0x40b0, 8), (const, 0x1d8, 8)) | (unique, 0x100000ed, 8) | (unique, 0x10000055, 8), (register, 0x40b0, 8), (const, 0x1d8, 8) | inferred |
| 54 | 0x47d880 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x18b, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ed, 8), (const, 0x18b, 8) | inferred |
| 55 | 0x47d884 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f0ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f0ccccd, 4) | inferred |
| 56 | 0x47d88c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 57 | 0x47d88c | (unique, 0x100000c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x47d88c | (unique, 0x10000145, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x55, 8)) | (unique, 0x10000145, 8) | (unique, 0x100000c5, 8), (const, 0x55, 8) | inferred |
| 59 | 0x47d88c | (unique, 0x1000017d, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (unique, 0x10000145, 8), (const, 0x0, 8) | inferred |
| 60 | 0x47d88c | (unique, 0x100001a5, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (unique, 0x1000017d, 8), (const, 0x0, 8) | inferred |
| 61 | 0x47d88c | (unique, 0x100001bd, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (unique, 0x100001a5, 8), (const, 0x0, 8) | inferred |
| 62 | 0x47d88c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001d9, 8), (const, 0x3, 8) | inferred |
| 63 | 0x47d88c | (unique, 0x100001d9, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x0, 4)) | (unique, 0x100001d9, 8) | (unique, 0x100001bd, 8), (const, 0x0, 4) | inferred |
| 64 | 0x47d890 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x3f0ccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x3f0ccccd, 4) | inferred |
| 65 | 0x47d890 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 66 | 0x47d894 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x47d894 | (unique, 0x1000018d, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 68 | 0x47d894 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018d, 8), (const, 0x6ac, 8) | inferred |
| 69 | 0x47d898 | (register, 0x4098, 4) = trunc((register, 0x5000, 4)) | (register, 0x4098, 4) | (register, 0x5000, 4) | inferred |
| 70 | 0x47d8a4 | (unique, 0x2b9700, 8) = int_zext((register, 0x4098, 4)) | (unique, 0x2b9700, 8) | (register, 0x4098, 4) | inferred |
| 71 | 0x47d8a4 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 72 | 0x47d8ac | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 73 | 0x47d8b0 | (unique, 0x100001e1, 4) = (const, 0x10a, 4)((register, 0x5080, 4)) | (unique, 0x100001e1, 4) | (const, 0x10a, 4), (register, 0x5080, 4) | inferred |
| 74 | 0x47d8b0 | (register, 0x5080, 4) = cast((unique, 0x100001e1, 4)) | (register, 0x5080, 4) | (unique, 0x100001e1, 4) | inferred |
| 75 | 0x47d8b4 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 76 | 0x47d8b8 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 77 | 0x47d8bc | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 78 | 0x47d8c0 | (register, 0x5140, 4) = int2float((register, 0x4040, 4)) | (register, 0x5140, 4) | (register, 0x4040, 4) | inferred |
| 79 | 0x47d8cc | (register, 0x5100, 4) = int2float((register, 0x4050, 4)) | (register, 0x5100, 4) | (register, 0x4050, 4) | inferred |
| 80 | 0x47d8d0 | (register, 0x5120, 4) = float_mult((register, 0x5060, 4), (const, 0x42c80000, 4)) | (register, 0x5120, 4) | (register, 0x5060, 4), (const, 0x42c80000, 4) | inferred |
| 81 | 0x47d8d4 | (register, 0x40a0, 4) = trunc((register, 0x5040, 4)) | (register, 0x40a0, 4) | (register, 0x5040, 4) | inferred |
| 82 | 0x47d8d8 | (ram, 0x32e7c0, 8)((unique, 0x10000065, 8), (const, 0x0, 1), (unique, 0x4a100, 1)) |  | (ram, 0x32e7c0, 8), (unique, 0x10000065, 8), (const, 0x0, 1), (uniq... | inferred |
| 83 | 0x47d8d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x141, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x141, 4) | inferred |
| 84 | 0x47d8d8 | (ram, 0xd1fa10, 2) = indirect((ram, 0xd1fa10, 2), (const, 0x141, 4)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (const, 0x141, 4) | inferred |
| 85 | 0x47d8d8 | (unique, 0x10000065, 8) = ptrsub((const, 0x0, 8), (const, 0xd20e91, 8)) | (unique, 0x10000065, 8) | (const, 0x0, 8), (const, 0xd20e91, 8) | inferred |
| 86 | 0x47d8dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 87 | 0x47d8f0 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 88 | 0x47d8f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x152, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x152, 4) | inferred |
| 89 | 0x47d8f0 | (ram, 0xd1fa10, 2) = indirect((ram, 0xd1fa10, 2), (const, 0x152, 4)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (const, 0x152, 4) | inferred |
| 90 | 0x47d8f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 91 | 0x47d8fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 92 | 0x47d91c | (ram, 0x321f00, 8)((register, 0x5140, 4), (register, 0x5100, 4), (register, 0x4000, 2), (register, 0x4008, 1), (register, 0x5120, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (register, 0x4028, 4), (register, 0x4030, 4)) |  | (ram, 0x321f00, 8), (register, 0x5140, 4), (register, 0x5100, 4), (... | inferred |
| 93 | 0x47d91c | (register, 0x4000, 2) = subpiece((register, 0x4098, 4), (const, 0x0, 4)) | (register, 0x4000, 2) | (register, 0x4098, 4), (const, 0x0, 4) | inferred |
| 94 | 0x47d91c | (register, 0x4008, 1) = subpiece((register, 0x40a0, 4), (const, 0x0, 4)) | (register, 0x4008, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 95 | 0x47d91c | (unique, 0x100001e5, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100001e5, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 96 | 0x47d91c | (unique, 0x100001e9, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100001e9, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 97 | 0x47d91c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x172, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x172, 4) | inferred |
| 98 | 0x47d91c | (ram, 0xd1fa10, 2) = indirect((ram, 0xd1fa10, 2), (const, 0x172, 4)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (const, 0x172, 4) | inferred |
| 99 | 0x47d91c | (register, 0x4028, 4) = cast((unique, 0x100001e5, 4)) | (register, 0x4028, 4) | (unique, 0x100001e5, 4) | inferred |
| 100 | 0x47d91c | (register, 0x4030, 4) = cast((unique, 0x100001e9, 4)) | (register, 0x4030, 4) | (unique, 0x100001e9, 4) | inferred |
| 101 | 0x47d920 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 102 | 0x47d920 | (ram, 0xd1fa10, 2) = phi((ram, 0xd1fa10, 2), (ram, 0xd1fa10, 2), (ram, 0xd1fa10, 2)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (ram, 0xd1fa10, 2), (ram, 0xd1fa10, 2) | inferred |
| 103 | 0x47d938 | return  |  | (const, 0x0, 8) | inferred |
| 104 | 0x47d938 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 105 | 0x47d938 | (ram, 0xd1fa10, 2) = copy((ram, 0xd1fa10, 2)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x47d770\n0x47d7a4"]
    BB1["Block 1\n0x47d7a8\n0x47d7d0"]
    BB2["Block 2\n0x47d7d4\n0x47d7f4"]
    BB3["Block 3\n0x47d7f8\n0x47d820"]
    BB4["Block 4\n0x47d824\n0x47d91c"]
    BB5["Block 5\n0x47d920\n0x47d938"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47d770 | 0x47d7a4 | 0 | 2 |
| 1 | 0x47d7a8 | 0x47d7d0 | 1 | 2 |
| 2 | 0x47d7d4 | 0x47d7f4 | 2 | 2 |
| 3 | 0x47d7f8 | 0x47d820 | 1 | 2 |
| 4 | 0x47d824 | 0x47d91c | 2 | 1 |
| 5 | 0x47d920 | 0x47d938 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x47d770\n0x47d7a7"]
    BB1["Block 1\n0x47d7a8\n0x47d7d3"]
    BB2["Block 2\n0x47d7d4\n0x47d7f7"]
    BB3["Block 3\n0x47d7f8\n0x47d823"]
    BB4["Block 4\n0x47d824\n0x47d91f"]
    BB5["Block 5\n0x47d920\n0x47d93b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47d770 | 0x47d7a7 | 14 |
| 1 | 0x47d7a8 | 0x47d7d3 | 11 |
| 2 | 0x47d7d4 | 0x47d7f7 | 9 |
| 3 | 0x47d7f8 | 0x47d823 | 11 |
| 4 | 0x47d824 | 0x47d91f | 63 |
| 5 | 0x47d920 | 0x47d93b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fTop | float |
| parameter | Player | typedef Int32 sdword |
| parameter | this | CWidgetPlayerInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x32e7c0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x321f00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderHealthBar["RenderHealthBar"]
    Draw_caller["Draw"]
    Draw_caller --> RenderHealthBar
    GetStatValue_callee["GetStatValue"]
    RenderHealthBar -->|"call"| GetStatValue_callee
    None_callee[""]
    RenderHealthBar -->|"call"| None_callee
    None_callee[""]
    RenderHealthBar -->|"call"| None_callee
    GetRGB_callee["GetRGB"]
    RenderHealthBar -->|"call"| GetRGB_callee
    CRGBA_callee["CRGBA"]
    RenderHealthBar -->|"call"| CRGBA_callee
    DrawBarChart_callee["DrawBarChart"]
    RenderHealthBar -->|"call"| DrawBarChart_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Draw` | `CWidgetPlayerInfo` | `0x47cefc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetStatValue` | `CStats` | `0x32a930` | `0x47d82c` | No | Yes | GetStatValue |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x47d85c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x47d8b0` | No | No |  |
| `GetRGB` | `CHudColours` | `0x32e7c0` | `0x47d8d8` | No | Yes | GetRGB |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47d8f0` | No | Yes | CRGBA |
| `DrawBarChart` | `CSprite2d` | `0x321f00` | `0x47d91c` | No | Yes | DrawBarChart |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86faf8` | — | — | INDIRECTION | No | Yes |
| `0x8ac1f8` | — | — | DATA | No | Yes |
| `0x47d558` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d5b0` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CWidgetPlayerInfo`

```mermaid
classDiagram
    class CWidgetPlayerInfo {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetPlayerInfo()
        PassesDisplayConditions()
        CWidgetPlayerInfo()
        virtual Update()
        virtual CoordsAreInsideWidget()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929258`
