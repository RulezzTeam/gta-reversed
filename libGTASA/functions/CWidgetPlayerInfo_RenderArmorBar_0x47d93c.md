# Function: `RenderArmorBar`

> **Qualified Name:** `CWidgetPlayerInfo::RenderArmorBar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47d93c` |
| **Signature** | `void RenderArmorBar(CWidgetPlayerInfo * this, Int32 Player, float fTop)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetPlayerInfo` |
| **Class** | `CWidgetPlayerInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 106 |
| **Body Range** | `0x47d93c` .. `0x47dae3` |

## Function Metadata

**Comment:**

WidgetPlayerInfo.cpp:446
DWARF DIE: 3a187d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RenderArmorBar(CWidgetPlayerInfo * this, Int32 Player, float fTop)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47d93c
 * Qualified namespace: CWidgetPlayerInfo
 * Class / struct (namespace): CWidgetPlayerInfo
 * Signature: void RenderArmorBar(CWidgetPlayerInfo * this, Int32 Player, float fTop)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: GetRGB @ 0x32e7c0 | CHudColours
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: DrawBarChart @ 0x321f00 | CSprite2d
 * TYPE: float | float
 * TYPE: CWidgetPlayerInfo * | CWidgetPlayerInfo
 * TYPE: uint | uint
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CWidgetPlayerInfo": ignoring overlapping field "m_LastWanted" */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WidgetPlayerInfo.cpp:446
   DWARF DIE: 3a187d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RenderArmorBar(CWidgetPlayerInfo * this, Int32 Player, float fTop)
    */

void __thiscall CWidgetPlayerInfo::RenderArmorBar(CWidgetPlayerInfo *this,Int32 Player,float fTop)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  CRGBA aCStack_48 [2];
  undefined1[8] auStack_38 [8];
  
  if (CHud::m_ItemToFlash == 3) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if (CTimer::m_snTimeInMilliseconds % 0x15e < 0x97) {
      return;
    }
    fVar3 = ((CWorld::Players[Player].pPed)->super_CPed).m_nArmour;
  }
  else {
    fVar3 = ((CWorld::Players[Player].pPed)->super_CPed).m_nArmour;
    if (fVar3 <= 1.0) {
      return;
    }
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: float fArmorPct@[???]
                       Unresolved local var: uint16 nArmorBarSize@[???] */
                    /* Begin: inline float Width(CRect * this) */
  fVar6 = (this->super_CWidget).m_RectScreen.bottom;
                    /* Begin: inline float Min(float v1, float v2) */
  fVar2 = (this->super_CWidget).m_RectScreen.left;
  fVar4 = (this->super_CWidget).m_RectScreen.top;
                    /* Begin: inline float Height(CRect * this) */
  fVar7 = (float)NEON_ucvtf((uint)CWorld::Players[Player].MaxArmour);
  fVar5 = ABS((this->super_CWidget).m_RectScreen.right - fVar2);
  fVar8 = (float)NEON_fminnm(fVar7 / 150.0,0x3f800000);
  fVar3 = (float)NEON_fminnm(fVar3 / fVar7,0x3f800000);
  uVar1 = (uint)(fVar5 * fVar8 * 0.55);
  CHudColours::GetRGB(&HudColour,'\x05',
                      (this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.
                      alpha);
  CRGBA::CRGBA(aCStack_48,'\0','\0','\0','\0');
  CSprite2d::DrawBarChart
            ((float)(int)((fVar2 + fVar5 * 0.55) - (float)uVar1),(float)(int)fTop,(uint16)uVar1,
             (uint8)(int)(ABS(fVar4 - fVar6) * 0.095),fVar3 * 100.0,'\0','\0','\x01',
             (RwRGBA)SUB84(auStack_38,0),(RwRGBA)SUB84(aCStack_48,0));
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47d948` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd1fa10, 2), (const, 0x3, 2)` | Integer equality comparison (==) |
| 1 | `0x47d94c` | **CBRANCH** | `` | `(ram, 0x47d998, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x47d970` | **INT_REM** | `(unique, 0x55700, 4)` | `(ram, 0xcdc558, 4), (const, 0x15e, 4)` | Unsigned integer remainder / modulo |
| 3 | `0x47d974` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x55700, 4), (const, 0x97, 4)` | Unsigned integer less-than (<) |
| 4 | `0x47d978` | **CBRANCH** | `` | `(ram, 0x47dae0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5 | `0x47d988` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x47d98c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000fd, 8)` | Load value from memory address |
| 7 | `0x47d98c` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x47d98c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000003d, 8), (unique, 0x70200, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x47d98c` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x47d990` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x47d990` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x47d990` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000155, 8), (const, 0x6b4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x47d994` | **BRANCH** | `` | `(ram, 0x47d9bc, 1)` | Unconditional jump to target address |
| 14 | `0x47d9a4` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x47d9ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000105, 8)` | Load value from memory address |
| 16 | `0x47d9ac` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x47d9ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000045, 8), (unique, 0x70200, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x47d9ac` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x47d9b0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x47d9b0` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x47d9b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000165, 8), (const, 0x6b4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x47d9b8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 23 | `0x47d9b8` | **CBRANCH** | `` | `(ram, 0x47dae0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x47d9bc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x47d9bc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x47d9e4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 27 | `0x47d9e4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 28 | `0x47d9e4` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x47d9e4` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x47d9e4` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(unique, 0x10000075, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x47d9e4` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(unique, 0x10000085, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x47d9e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000010d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x47d9e4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000011d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x47d9f0` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 35 | `0x47d9f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a5, 8)` | Load value from memory address |
| 36 | `0x47d9f4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 37 | `0x47d9f4` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x47d9f4` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x47d9f4` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x47d9f4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000095, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x47d9f4` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(unique, 0x100000ad, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x47d9f4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000135, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x47da08` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 44 | `0x47da0c` | **LOAD** | `(register, 0x50a0, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 45 | `0x47da0c` | **INT_ZEXT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 1)` | Zero-extend integer to a larger bit-width |
| 46 | `0x47da0c` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x47da0c` | **PTRADD** | `(unique, 0x100000ed, 8)` | `(unique, 0x1000004d, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x47da0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ed, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x47da14` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point absolute value |
| 50 | `0x47da18` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3dc28f5c, 4)` | Floating-point multiplication |
| 51 | `0x47da20` | **CALLOTHER** | `(unique, 0x100001d5, 4)` | `(const, 0x10a, 4), (register, 0x50a0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 52 | `0x47da20` | **CAST** | `(register, 0x50a0, 4)` | `(unique, 0x100001d5, 4)` | Type cast without changing bit representation |
| 53 | `0x47da24` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(register, 0x50a0, 4), (const, 0x43160000, 4)` | Floating-point division |
| 54 | `0x47da28` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 55 | `0x47da2c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point division |
| 56 | `0x47da30` | **FLOAT_ABS** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point absolute value |
| 57 | `0x47da34` | **CALLOTHER** | `(unique, 0x100001d9, 4)` | `(const, 0xa9, 4), (register, 0x50c0, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 58 | `0x47da34` | **CAST** | `(register, 0x50a0, 4)` | `(unique, 0x100001d9, 4)` | Type cast without changing bit representation |
| 59 | `0x47da38` | **CALLOTHER** | `(unique, 0x100001dd, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 60 | `0x47da38` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100001dd, 4)` | Type cast without changing bit representation |
| 61 | `0x47da3c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 62 | `0x47da40` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f0ccccd, 4)` | Floating-point multiplication |
| 63 | `0x47da48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 64 | `0x47da48` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x47da48` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(unique, 0x100000c5, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x47da48` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(unique, 0x10000145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x47da48` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x1000018d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x47da48` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(unique, 0x100001ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x47da48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001e1, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x47da48` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(unique, 0x100001bd, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x47da4c` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 72 | `0x47da54` | **TRUNC** | `(register, 0x4098, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 73 | `0x47da5c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x3f0ccccd, 4)` | Floating-point multiplication |
| 74 | `0x47da5c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 75 | `0x47da60` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x40a0, 4)` | Zero-extend integer to a larger bit-width |
| 76 | `0x47da60` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 77 | `0x47da68` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 78 | `0x47da6c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 79 | `0x47da70` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 80 | `0x47da7c` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 81 | `0x47da80` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 82 | `0x47da84` | **CALL** | `` | `(ram, 0x32e7c0, 8), (unique, 0x1000005d, 8), (const, 0x5, 1), (unique...` | Direct function call |
| 83 | `0x47da84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x47da84` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x47da84` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(const, 0x0, 8), (const, 0xd20e91, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x47da88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x47da9c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 88 | `0x47da9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x47da9c` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x47daa4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x47daa8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x47dac8` | **CALL** | `` | `(ram, 0x321f00, 8), (register, 0x5120, 4), (register, 0x5100, 4), (re...` | Direct function call |
| 93 | `0x47dac8` | **SUBPIECE** | `(register, 0x4000, 2)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 94 | `0x47dac8` | **SUBPIECE** | `(register, 0x4008, 1)` | `(register, 0x4098, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 95 | `0x47dac8` | **SUBPIECE** | `(unique, 0x100001e9, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 96 | `0x47dac8` | **SUBPIECE** | `(unique, 0x100001ed, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 97 | `0x47dac8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x47dac8` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x47dac8` | **CAST** | `(register, 0x4028, 4)` | `(unique, 0x100001e9, 4)` | Type cast without changing bit representation |
| 100 | `0x47dac8` | **CAST** | `(register, 0x4030, 4)` | `(unique, 0x100001ed, 4)` | Type cast without changing bit representation |
| 101 | `0x47dae0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 102 | `0x47dae0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 103 | `0x47dae0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 104 | `0x47dae0` | **COPY** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2)` | Direct copy/assignment of a value |
| 105 | `0x47dae0` | **COPY** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2)` | Direct copy/assignment of a value |
| 106 | `0x47dae0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 107 | `0x47dae0` | **COPY** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2)` | Direct copy/assignment of a value |
| 108 | `0x47dae0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 109 | `0x47dae0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 110 | `0x47dae0` | **COPY** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2)` | Direct copy/assignment of a value |
| 111 | `0x47dae0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_REM | Unsigned integer remainder / modulo |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| TRUNC | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_MULT | Floating-point multiplication |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| INT2FLOAT | P-code operation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar5 | (register, 0x5080, 4) | ? | — | 187 | 219 | 32 |
| fVar4 | (register, 0x5060, 4) | ? | — | 124 | 143 | 19 |
| fVar7 | (register, 0x50a0, 4) | ? | — | 172 | 1049 | 877 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 103 | 143 | 40 |
| fVar8 | (register, 0x50a0, 4) | ? | — | 194 | 1050 | 856 |
| this | (register, 0x4000, 8) | ? | — | 995 | 1005 | 10 |
| uVar1 | (register, 0x40a0, 4) | ? | — | 208 | 505 | 297 |
| fVar3 | (register, 0x5020, 4) | ? | — | 182 | 894 | 712 |
| fVar3 | (register, 0x5020, 4) | ? | — | 59 | 894 | 835 |
| fVar3 | (register, 0x5020, 4) | ? | — | 364 | 894 | 530 |
| fVar3 | (register, 0x5020, 4) | ? | — | 254 | 1051 | 797 |
| fVar2 | (register, 0x5000, 4) | ? | — | 118 | 220 | 102 |
| fTop | (register, 0x5000, 4) | ? | — | 115 | 115 | 0 |
| Player | (register, 0x4008, 4) | ? | — | 50 | 350 | 300 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetPlayerInfo * | 1 |
| fTop | float | 1 |
| Player | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar3 | (register, 0x5020, 4) | 0x47d9bc | FLOAT_DIV@0x47da2c |

### SSA Def-Use Graph

Nodes: 14 | Edges: 36

## Decompiler AST

Nodes: 232 | Edges: 231

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47d93c | — |
| block_1 | BlockNode | B1 | 0x47d998 | — |
| block_2 | BlockNode | B2 | 0x47dae0 | — |
| block_3 | BlockNode | B3 | 0x47d950 | — |
| block_4 | BlockNode | B4 | 0x47dae0 | — |
| block_5 | BlockNode | B5 | 0x47d97c | — |
| block_6 | BlockNode | B6 | 0x47d9bc | — |
| stmt_0 | StmtNode | assignment | 0x47d948 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xd1fa10, 2), (const, 0x3, 2) | — | — |
| stmt_2 | StmtNode | branch | 0x47d94c | 1 |
| expr_3 | ExprNode | None (ram, 0x47d998, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x47d970 | 2 |
| expr_5 | ExprNode | (unique, 0x55700, 4) (ram, 0xcdc558, 4), (const, 0x15e, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x47d974 | 3 |
| expr_7 | ExprNode | (register, 0x105, 1) (unique, 0x55700, 4), (const, 0x97, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x47d978 | 4 |
| expr_9 | ExprNode | None (ram, 0x47dae0, 1), (register, 0x105, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x47d988 | 5 |
| expr_11 | ExprNode | (unique, 0x70200, 8) (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | load | 0x47d98c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000fd, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x47d98c | 7 |
| expr_15 | ExprNode | (unique, 0x1000003d, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x47d98c | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000003d, 8), (unique, 0x70200, 8), (const, 0x... | — | — |
| stmt_18 | StmtNode | assignment | 0x47d98c | 9 |
| expr_19 | ExprNode | (unique, 0x100000fd, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x47d990 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x47d990 | 11 |
| expr_23 | ExprNode | (unique, 0x10000155, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x47d990 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000155, 8), (const, 0x6b4, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x47d994 | 13 |
| expr_27 | ExprNode | None (ram, 0x47d9bc, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x47d9a4 | 14 |
| expr_29 | ExprNode | (unique, 0x70200, 8) (register, 0x4008, 4) | — | — |
| stmt_30 | StmtNode | load | 0x47d9ac | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000105, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x47d9ac | 16 |
| expr_33 | ExprNode | (unique, 0x10000045, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x47d9ac | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000045, 8), (unique, 0x70200, 8), (const, 0x... | — | — |
| stmt_36 | StmtNode | assignment | 0x47d9ac | 18 |
| expr_37 | ExprNode | (unique, 0x10000105, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x47d9b0 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x47d9b0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000165, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x47d9b0 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000165, 8), (const, 0x6b4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x47d9b8 | 22 |
| expr_45 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (const, 0x3f800000, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x47d9b8 | 23 |
| expr_47 | ExprNode | None (ram, 0x47dae0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x47d9bc | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x47d9bc | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_52 | StmtNode | load | 0x47d9e4 | 26 |
| expr_53 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_54 | StmtNode | load | 0x47d9e4 | 27 |
| expr_55 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x47d9e4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x47d9e4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x47d9e4 | 30 |
| expr_61 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x10000075, 8), (const, 0x2c, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x47d9e4 | 31 |
| expr_63 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x10000085, 8), (const, 0x2c, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x47d9e4 | 32 |
| expr_65 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000010d, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x47d9e4 | 33 |
| expr_67 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000011d, 8), (const, 0xc, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x47d9f0 | 34 |
| expr_69 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | load | 0x47d9f4 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000a5, 8) | — | — |
| stmt_72 | StmtNode | load | 0x47d9f4 | 36 |
| expr_73 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x47d9f4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x47d9f4 | 38 |
| expr_77 | ExprNode | (unique, 0x100000a5, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x47d9f4 | 39 |
| expr_79 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x47d9f4 | 40 |
| expr_81 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000095, 8), (const, 0x2c, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x47d9f4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000135, 8) (unique, 0x100000ad, 8), (const, 0x2c, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x47d9f4 | 42 |
| expr_85 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000135, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x47da08 | 43 |
| expr_87 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_88 | StmtNode | load | 0x47da0c | 44 |
| expr_89 | ExprNode | (register, 0x50a0, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x47da0c | 45 |
| expr_91 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x47da0c | 46 |
| expr_93 | ExprNode | (unique, 0x1000004d, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x47da0c | 47 |
| expr_95 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x1000004d, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_96 | StmtNode | assignment | 0x47da0c | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ed, 8), (const, 0x18c, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x47da14 | 49 |
| expr_99 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x47da18 | 50 |
| expr_101 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x3dc28f5c, 4) | — | — |
| stmt_102 | StmtNode | call | 0x47da20 | 51 |
| expr_103 | ExprNode | (unique, 0x100001d5, 4) (const, 0x10a, 4), (register, 0x50a0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x47da20 | 52 |
| expr_105 | ExprNode | (register, 0x50a0, 4) (unique, 0x100001d5, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x47da24 | 53 |
| expr_107 | ExprNode | (register, 0x50c0, 4) (register, 0x50a0, 4), (const, 0x43160000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x47da28 | 54 |
| expr_109 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x47da2c | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x47da30 | 56 |
| expr_113 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4) | — | — |
| stmt_114 | StmtNode | call | 0x47da34 | 57 |
| expr_115 | ExprNode | (unique, 0x100001d9, 4) (const, 0xa9, 4), (register, 0x50c0, 4), (const, 0x3f... | — | — |
| stmt_116 | StmtNode | assignment | 0x47da34 | 58 |
| expr_117 | ExprNode | (register, 0x50a0, 4) (unique, 0x100001d9, 4) | — | — |
| stmt_118 | StmtNode | call | 0x47da38 | 59 |
| expr_119 | ExprNode | (unique, 0x100001dd, 4) (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f... | — | — |
| stmt_120 | StmtNode | assignment | 0x47da38 | 60 |
| expr_121 | ExprNode | (register, 0x5020, 4) (unique, 0x100001dd, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x47da3c | 61 |
| expr_123 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x47da40 | 62 |
| expr_125 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3f0ccccd, 4) | — | — |
| stmt_126 | StmtNode | load | 0x47da48 | 63 |
| expr_127 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x47da48 | 64 |
| expr_129 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x47da48 | 65 |
| expr_131 | ExprNode | (unique, 0x10000145, 8) (unique, 0x100000c5, 8), (const, 0x55, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x47da48 | 66 |
| expr_133 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x10000145, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x47da48 | 67 |
| expr_135 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x1000018d, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x47da48 | 68 |
| expr_137 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x100001ad, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x47da48 | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001e1, 8), (const, 0x3, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x47da48 | 70 |
| expr_141 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x100001bd, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x47da4c | 71 |
| expr_143 | ExprNode | (register, 0x40a0, 4) (register, 0x5040, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x47da54 | 72 |
| expr_145 | ExprNode | (register, 0x4098, 4) (register, 0x5060, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x47da5c | 73 |
| expr_147 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (const, 0x3f0ccccd, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x47da5c | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x47da60 | 75 |
| expr_151 | ExprNode | (unique, 0x2b9700, 8) (register, 0x40a0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x47da60 | 76 |
| expr_153 | ExprNode | (register, 0x5040, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x47da68 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x47da6c | 78 |
| expr_157 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x47da70 | 79 |
| expr_159 | ExprNode | (register, 0x5120, 4) (register, 0x4040, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x47da7c | 80 |
| expr_161 | ExprNode | (register, 0x5100, 4) (register, 0x4050, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x47da80 | 81 |
| expr_163 | ExprNode | (register, 0x5140, 4) (register, 0x5020, 4), (const, 0x42c80000, 4) | — | — |
| stmt_164 | StmtNode | call | 0x47da84 | 82 |
| expr_165 | ExprNode | None (ram, 0x32e7c0, 8), (unique, 0x1000005d, 8), (const, 0x5, 1), (unique, 0... | — | — |
| stmt_166 | StmtNode | assignment | 0x47da84 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x104, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x47da84 | 84 |
| expr_169 | ExprNode | (ram, 0xd1fa10, 2) (ram, 0xd1fa10, 2), (const, 0x104, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x47da84 | 85 |
| expr_171 | ExprNode | (unique, 0x1000005d, 8) (const, 0x0, 8), (const, 0xd20e91, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x47da88 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_174 | StmtNode | call | 0x47da9c | 87 |
| expr_175 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_176 | StmtNode | assignment | 0x47da9c | 88 |
| expr_177 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x115, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x47da9c | 89 |
| expr_179 | ExprNode | (ram, 0xd1fa10, 2) (ram, 0xd1fa10, 2), (const, 0x115, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x47daa4 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x47daa8 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_184 | StmtNode | call | 0x47dac8 | 92 |
| expr_185 | ExprNode | None (ram, 0x321f00, 8), (register, 0x5120, 4), (register, 0x5100, 4), (regis... | — | — |
| stmt_186 | StmtNode | assignment | 0x47dac8 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 2) (register, 0x40a0, 4), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x47dac8 | 94 |
| expr_189 | ExprNode | (register, 0x4008, 1) (register, 0x4098, 4), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x47dac8 | 95 |
| expr_191 | ExprNode | (unique, 0x100001e9, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x47dac8 | 96 |
| expr_193 | ExprNode | (unique, 0x100001ed, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x47dac8 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x135, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x47dac8 | 98 |
| expr_197 | ExprNode | (ram, 0xd1fa10, 2) (ram, 0xd1fa10, 2), (const, 0x135, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x47dac8 | 99 |
| expr_199 | ExprNode | (register, 0x4028, 4) (unique, 0x100001e9, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x47dac8 | 100 |
| expr_201 | ExprNode | (register, 0x4030, 4) (unique, 0x100001ed, 4) | — | — |
| stmt_202 | StmtNode | return | 0x47dae0 | 101 |
| expr_203 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x47dae0 | 102 |
| expr_205 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x47dae0 | 103 |
| expr_207 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x47dae0 | 104 |
| expr_209 | ExprNode | (ram, 0xd1fa10, 2) (ram, 0xd1fa10, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x47dae0 | 105 |
| expr_211 | ExprNode | (ram, 0xd1fa10, 2) (ram, 0xd1fa10, 2) | — | — |
| stmt_212 | StmtNode | assignment | 0x47dae0 | 106 |
| expr_213 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x47dae0 | 107 |
| expr_215 | ExprNode | (ram, 0xd1fa10, 2) (ram, 0xd1fa10, 2) | — | — |
| stmt_216 | StmtNode | return | 0x47dae0 | 108 |
| expr_217 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x47dae0 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x47dae0 | 110 |
| expr_221 | ExprNode | (ram, 0xd1fa10, 2) (ram, 0xd1fa10, 2) | — | — |
| stmt_222 | StmtNode | return | 0x47dae0 | 111 |
| expr_223 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47d948 | (register, 0x108, 1) = int_equal((ram, 0xd1fa10, 2), (const, 0x3, 2)) | (register, 0x108, 1) | (ram, 0xd1fa10, 2), (const, 0x3, 2) | inferred |
| 1 | 0x47d94c | if ((register, 0x108, 1)) goto (ram, 0x47d998, 1) |  | (ram, 0x47d998, 1), (register, 0x108, 1) | inferred |
| 2 | 0x47d970 | (unique, 0x55700, 4) = int_rem((ram, 0xcdc558, 4), (const, 0x15e, 4)) | (unique, 0x55700, 4) | (ram, 0xcdc558, 4), (const, 0x15e, 4) | inferred |
| 3 | 0x47d974 | (register, 0x105, 1) = int_less((unique, 0x55700, 4), (const, 0x97, 4)) | (register, 0x105, 1) | (unique, 0x55700, 4), (const, 0x97, 4) | inferred |
| 4 | 0x47d978 | if ((register, 0x105, 1)) goto (ram, 0x47dae0, 1) |  | (ram, 0x47dae0, 1), (register, 0x105, 1) | inferred |
| 5 | 0x47d988 | (unique, 0x70200, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x70200, 8) | (register, 0x4008, 4) | inferred |
| 6 | 0x47d98c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000fd, 8) | exact |
| 7 | 0x47d98c | (unique, 0x1000003d, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x1000003d, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 8 | 0x47d98c | (unique, 0xe300, 8) = ptradd((unique, 0x1000003d, 8), (unique, 0x70200, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000003d, 8), (unique, 0x70200, 8), (const, 0x1d8, 8) | inferred |
| 9 | 0x47d98c | (unique, 0x100000fd, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 10 | 0x47d990 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x47d990 | (unique, 0x10000155, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x47d990 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x6b4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000155, 8), (const, 0x6b4, 8) | inferred |
| 13 | 0x47d994 | branch((ram, 0x47d9bc, 1)) |  | (ram, 0x47d9bc, 1) | inferred |
| 14 | 0x47d9a4 | (unique, 0x70200, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x70200, 8) | (register, 0x4008, 4) | inferred |
| 15 | 0x47d9ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000105, 8) | exact |
| 16 | 0x47d9ac | (unique, 0x10000045, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000045, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 17 | 0x47d9ac | (unique, 0xe300, 8) = ptradd((unique, 0x10000045, 8), (unique, 0x70200, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000045, 8), (unique, 0x70200, 8), (const, 0x1d8, 8) | inferred |
| 18 | 0x47d9ac | (unique, 0x10000105, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 19 | 0x47d9b0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x47d9b0 | (unique, 0x10000165, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x47d9b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x6b4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000165, 8), (const, 0x6b4, 8) | inferred |
| 22 | 0x47d9b8 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x3f800000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 23 | 0x47d9b8 | if ((unique, 0x2b00, 1)) goto (ram, 0x47dae0, 1) |  | (ram, 0x47dae0, 1), (unique, 0x2b00, 1) | inferred |
| 24 | 0x47d9bc | (register, 0x4040, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 25 | 0x47d9bc | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 26 | 0x47d9e4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 27 | 0x47d9e4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 28 | 0x47d9e4 | (unique, 0x10000075, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x47d9e4 | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x47d9e4 | (unique, 0x1000010d, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x2c, 8)) | (unique, 0x1000010d, 8) | (unique, 0x10000075, 8), (const, 0x2c, 8) | inferred |
| 31 | 0x47d9e4 | (unique, 0x1000011d, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x2c, 8)) | (unique, 0x1000011d, 8) | (unique, 0x10000085, 8), (const, 0x2c, 8) | inferred |
| 32 | 0x47d9e4 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000010d, 8), (const, 0x8, 8) | inferred |
| 33 | 0x47d9e4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000011d, 8), (const, 0xc, 8) | inferred |
| 34 | 0x47d9f0 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 35 | 0x47d9f4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000a5, 8) | exact |
| 36 | 0x47d9f4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 37 | 0x47d9f4 | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x47d9f4 | (unique, 0x100000a5, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 39 | 0x47d9f4 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x47d9f4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x2c, 8)) | (unique, 0xef00, 8) | (unique, 0x10000095, 8), (const, 0x2c, 8) | inferred |
| 41 | 0x47d9f4 | (unique, 0x10000135, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x2c, 8)) | (unique, 0x10000135, 8) | (unique, 0x100000ad, 8), (const, 0x2c, 8) | inferred |
| 42 | 0x47d9f4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000135, 8), (const, 0x4, 8) | inferred |
| 43 | 0x47da08 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 44 | 0x47da0c | (register, 0x50a0, 1) = *((const, 0x1b1, 4)) | (register, 0x50a0, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 45 | 0x47da0c | (register, 0x50a0, 4) = int_zext((register, 0x50a0, 1)) | (register, 0x50a0, 4) | (register, 0x50a0, 1) | inferred |
| 46 | 0x47da0c | (unique, 0x1000004d, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x1000004d, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 47 | 0x47da0c | (unique, 0x100000ed, 8) = ptradd((unique, 0x1000004d, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0x100000ed, 8) | (unique, 0x1000004d, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 48 | 0x47da0c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x18c, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ed, 8), (const, 0x18c, 8) | inferred |
| 49 | 0x47da14 | (register, 0x5060, 4) = float_abs((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 50 | 0x47da18 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x3dc28f5c, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3dc28f5c, 4) | inferred |
| 51 | 0x47da20 | (unique, 0x100001d5, 4) = (const, 0x10a, 4)((register, 0x50a0, 4)) | (unique, 0x100001d5, 4) | (const, 0x10a, 4), (register, 0x50a0, 4) | inferred |
| 52 | 0x47da20 | (register, 0x50a0, 4) = cast((unique, 0x100001d5, 4)) | (register, 0x50a0, 4) | (unique, 0x100001d5, 4) | inferred |
| 53 | 0x47da24 | (register, 0x50c0, 4) = float_div((register, 0x50a0, 4), (const, 0x43160000, 4)) | (register, 0x50c0, 4) | (register, 0x50a0, 4), (const, 0x43160000, 4) | inferred |
| 54 | 0x47da28 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 55 | 0x47da2c | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 56 | 0x47da30 | (register, 0x5080, 4) = float_abs((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 57 | 0x47da34 | (unique, 0x100001d9, 4) = (const, 0xa9, 4)((register, 0x50c0, 4), (const, 0x3f800000, 4)) | (unique, 0x100001d9, 4) | (const, 0xa9, 4), (register, 0x50c0, 4), (const, 0x3f800000, 4) | inferred |
| 58 | 0x47da34 | (register, 0x50a0, 4) = cast((unique, 0x100001d9, 4)) | (register, 0x50a0, 4) | (unique, 0x100001d9, 4) | inferred |
| 59 | 0x47da38 | (unique, 0x100001dd, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (const, 0x3f800000, 4)) | (unique, 0x100001dd, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 60 | 0x47da38 | (register, 0x5020, 4) = cast((unique, 0x100001dd, 4)) | (register, 0x5020, 4) | (unique, 0x100001dd, 4) | inferred |
| 61 | 0x47da3c | (register, 0x5040, 4) = float_mult((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 62 | 0x47da40 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3f0ccccd, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f0ccccd, 4) | inferred |
| 63 | 0x47da48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 64 | 0x47da48 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x47da48 | (unique, 0x10000145, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x55, 8)) | (unique, 0x10000145, 8) | (unique, 0x100000c5, 8), (const, 0x55, 8) | inferred |
| 66 | 0x47da48 | (unique, 0x1000018d, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (unique, 0x10000145, 8), (const, 0x0, 8) | inferred |
| 67 | 0x47da48 | (unique, 0x100001ad, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (unique, 0x1000018d, 8), (const, 0x0, 8) | inferred |
| 68 | 0x47da48 | (unique, 0x100001bd, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (unique, 0x100001ad, 8), (const, 0x0, 8) | inferred |
| 69 | 0x47da48 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001e1, 8), (const, 0x3, 8) | inferred |
| 70 | 0x47da48 | (unique, 0x100001e1, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x0, 4)) | (unique, 0x100001e1, 8) | (unique, 0x100001bd, 8), (const, 0x0, 4) | inferred |
| 71 | 0x47da4c | (register, 0x40a0, 4) = trunc((register, 0x5040, 4)) | (register, 0x40a0, 4) | (register, 0x5040, 4) | inferred |
| 72 | 0x47da54 | (register, 0x4098, 4) = trunc((register, 0x5060, 4)) | (register, 0x4098, 4) | (register, 0x5060, 4) | inferred |
| 73 | 0x47da5c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0x3f0ccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0x3f0ccccd, 4) | inferred |
| 74 | 0x47da5c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 75 | 0x47da60 | (unique, 0x2b9700, 8) = int_zext((register, 0x40a0, 4)) | (unique, 0x2b9700, 8) | (register, 0x40a0, 4) | inferred |
| 76 | 0x47da60 | (register, 0x5040, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5040, 4) | (unique, 0x2b9700, 8) | inferred |
| 77 | 0x47da68 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 78 | 0x47da6c | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 79 | 0x47da70 | (register, 0x5120, 4) = int2float((register, 0x4040, 4)) | (register, 0x5120, 4) | (register, 0x4040, 4) | inferred |
| 80 | 0x47da7c | (register, 0x5100, 4) = int2float((register, 0x4050, 4)) | (register, 0x5100, 4) | (register, 0x4050, 4) | inferred |
| 81 | 0x47da80 | (register, 0x5140, 4) = float_mult((register, 0x5020, 4), (const, 0x42c80000, 4)) | (register, 0x5140, 4) | (register, 0x5020, 4), (const, 0x42c80000, 4) | inferred |
| 82 | 0x47da84 | (ram, 0x32e7c0, 8)((unique, 0x1000005d, 8), (const, 0x5, 1), (unique, 0x4a100, 1)) |  | (ram, 0x32e7c0, 8), (unique, 0x1000005d, 8), (const, 0x5, 1), (uniq... | inferred |
| 83 | 0x47da84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x104, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x104, 4) | inferred |
| 84 | 0x47da84 | (ram, 0xd1fa10, 2) = indirect((ram, 0xd1fa10, 2), (const, 0x104, 4)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (const, 0x104, 4) | inferred |
| 85 | 0x47da84 | (unique, 0x1000005d, 8) = ptrsub((const, 0x0, 8), (const, 0xd20e91, 8)) | (unique, 0x1000005d, 8) | (const, 0x0, 8), (const, 0xd20e91, 8) | inferred |
| 86 | 0x47da88 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 87 | 0x47da9c | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 88 | 0x47da9c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x115, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x115, 4) | inferred |
| 89 | 0x47da9c | (ram, 0xd1fa10, 2) = indirect((ram, 0xd1fa10, 2), (const, 0x115, 4)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (const, 0x115, 4) | inferred |
| 90 | 0x47daa4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 91 | 0x47daa8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 92 | 0x47dac8 | (ram, 0x321f00, 8)((register, 0x5120, 4), (register, 0x5100, 4), (register, 0x4000, 2), (register, 0x4008, 1), (register, 0x5140, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (register, 0x4028, 4), (register, 0x4030, 4)) |  | (ram, 0x321f00, 8), (register, 0x5120, 4), (register, 0x5100, 4), (... | inferred |
| 93 | 0x47dac8 | (register, 0x4000, 2) = subpiece((register, 0x40a0, 4), (const, 0x0, 4)) | (register, 0x4000, 2) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 94 | 0x47dac8 | (register, 0x4008, 1) = subpiece((register, 0x4098, 4), (const, 0x0, 4)) | (register, 0x4008, 1) | (register, 0x4098, 4), (const, 0x0, 4) | inferred |
| 95 | 0x47dac8 | (unique, 0x100001e9, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100001e9, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 96 | 0x47dac8 | (unique, 0x100001ed, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100001ed, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 97 | 0x47dac8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x135, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x135, 4) | inferred |
| 98 | 0x47dac8 | (ram, 0xd1fa10, 2) = indirect((ram, 0xd1fa10, 2), (const, 0x135, 4)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (const, 0x135, 4) | inferred |
| 99 | 0x47dac8 | (register, 0x4028, 4) = cast((unique, 0x100001e9, 4)) | (register, 0x4028, 4) | (unique, 0x100001e9, 4) | inferred |
| 100 | 0x47dac8 | (register, 0x4030, 4) = cast((unique, 0x100001ed, 4)) | (register, 0x4030, 4) | (unique, 0x100001ed, 4) | inferred |
| 101 | 0x47dae0 | return  |  | (const, 0x0, 8) | inferred |
| 102 | 0x47dae0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 103 | 0x47dae0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 104 | 0x47dae0 | (ram, 0xd1fa10, 2) = copy((ram, 0xd1fa10, 2)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2) | inferred |
| 105 | 0x47dae0 | (ram, 0xd1fa10, 2) = copy((ram, 0xd1fa10, 2)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2) | inferred |
| 106 | 0x47dae0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 107 | 0x47dae0 | (ram, 0xd1fa10, 2) = copy((ram, 0xd1fa10, 2)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2) | inferred |
| 108 | 0x47dae0 | return  |  | (const, 0x0, 8) | inferred |
| 109 | 0x47dae0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 110 | 0x47dae0 | (ram, 0xd1fa10, 2) = copy((ram, 0xd1fa10, 2)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2) | inferred |
| 111 | 0x47dae0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x47d93c\n0x47d94c"]
    BB1["Block 1\n0x47d998\n0x47d9b8"]
    BB2["Block 2\n0x47dae0\n0x47dae0"]
    BB3["Block 3\n0x47d950\n0x47d978"]
    BB4["Block 4\n0x47dae0\n0x47dae0"]
    BB5["Block 5\n0x47d97c\n0x47d994"]
    BB6["Block 6\n0x47d9bc\n0x47dae0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47d93c | 0x47d94c | 0 | 2 |
| 1 | 0x47d998 | 0x47d9b8 | 1 | 2 |
| 2 | 0x47dae0 | 0x47dae0 | 1 | 0 |
| 3 | 0x47d950 | 0x47d978 | 1 | 2 |
| 4 | 0x47dae0 | 0x47dae0 | 1 | 0 |
| 5 | 0x47d97c | 0x47d994 | 1 | 1 |
| 6 | 0x47d9bc | 0x47dae0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x47d93c\n0x47d94f"]
    BB1["Block 1\n0x47d950\n0x47d97b"]
    BB2["Block 2\n0x47d97c\n0x47d997"]
    BB3["Block 3\n0x47d998\n0x47d9bb"]
    BB4["Block 4\n0x47d9bc\n0x47dadf"]
    BB5["Block 5\n0x47dae0\n0x47dae3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47d93c | 0x47d94f | 5 |
| 1 | 0x47d950 | 0x47d97b | 11 |
| 2 | 0x47d97c | 0x47d997 | 7 |
| 3 | 0x47d998 | 0x47d9bb | 9 |
| 4 | 0x47d9bc | 0x47dadf | 73 |
| 5 | 0x47dae0 | 0x47dae3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 3 |
| 0 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetPlayerInfo * |
| parameter | fTop | float |
| parameter | Player | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x32e7c0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x321f00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderArmorBar["RenderArmorBar"]
    Draw_caller["Draw"]
    Draw_caller --> RenderArmorBar
    None_callee[""]
    RenderArmorBar -->|"call"| None_callee
    None_callee[""]
    RenderArmorBar -->|"call"| None_callee
    None_callee[""]
    RenderArmorBar -->|"call"| None_callee
    GetRGB_callee["GetRGB"]
    RenderArmorBar -->|"call"| GetRGB_callee
    CRGBA_callee["CRGBA"]
    RenderArmorBar -->|"call"| CRGBA_callee
    DrawBarChart_callee["DrawBarChart"]
    RenderArmorBar -->|"call"| DrawBarChart_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Draw` | `CWidgetPlayerInfo` | `0x47cefc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x47da20` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x47da34` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x47da38` | No | No |  |
| `GetRGB` | `CHudColours` | `0x32e7c0` | `0x47da84` | No | Yes | GetRGB |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47da9c` | No | Yes | CRGBA |
| `DrawBarChart` | `CSprite2d` | `0x321f00` | `0x47dac8` | No | Yes | DrawBarChart |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fb00` | — | — | INDIRECTION | No | Yes |
| `0x8ac228` | — | — | DATA | No | Yes |
| `0x47d580` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d5d8` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CWidgetPlayerInfo::RenderArmorBar | CWidgetPlayerInfo | DATA | Yes | Yes |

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
