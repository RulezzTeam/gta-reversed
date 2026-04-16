# Function: `RenderBreathBar`

> **Qualified Name:** `CWidgetPlayerInfo::RenderBreathBar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47dae4` |
| **Signature** | `void RenderBreathBar(CWidgetPlayerInfo * this, Int32 Player, float fTop)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetPlayerInfo` |
| **Class** | `CWidgetPlayerInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 86 |
| **Body Range** | `0x47dae4` .. `0x47dc3b` |

## Function Metadata

**Comment:**

WidgetPlayerInfo.cpp:426
DWARF DIE: 3a1975
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RenderBreathBar(CWidgetPlayerInfo * this, Int32 Player, float fTop)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47dae4
 * Qualified namespace: CWidgetPlayerInfo
 * Class / struct (namespace): CWidgetPlayerInfo
 * Signature: void RenderBreathBar(CWidgetPlayerInfo * this, Int32 Player, float fTop)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFatAndMuscleModifier @ 0x31a890 | CStats
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: DrawBarChart @ 0x321f00 | CSprite2d
 * TYPE: float | float
 * TYPE: CWidgetPlayerInfo * | CWidgetPlayerInfo
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CWidgetPlayerInfo": ignoring overlapping field "m_LastWanted" */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WidgetPlayerInfo.cpp:426
   DWARF DIE: 3a1975
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RenderBreathBar(CWidgetPlayerInfo * this, Int32 Player, float
   fTop) */

void __thiscall CWidgetPlayerInfo::RenderBreathBar(CWidgetPlayerInfo *this,Int32 Player,float fTop)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  CRGBA aCStack_48 [2];
  CRGBA aCStack_38 [2];
  
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if ((CHud::m_ItemToFlash != 10) || (0x96 < CTimer::m_snTimeInMilliseconds % 0x15e)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: float fBreathRatio@[???] */
    fVar5 = (((CWorld::Players[Player].pPed)->super_CPed).m_pPlayerData)->m_fBreath;
    fVar1 = CStats::GetFatAndMuscleModifier(STAT_MODIFIER_BREATH_UNDERWATER);
                    /* Begin: inline float Min(float v1, float v2) */
    fVar2 = (this->super_CWidget).m_RectScreen.left;
    fVar3 = (this->super_CWidget).m_RectScreen.top;
    fVar1 = (float)NEON_fminnm(fVar5 / fVar1,0x3f800000);
                    /* Begin: inline float Width(CRect * this) */
    fVar4 = (this->super_CWidget).m_RectScreen.right;
    fVar5 = (this->super_CWidget).m_RectScreen.bottom;
                    /* Begin: inline float Height(CRect * this) */
    CRGBA::CRGBA(aCStack_38,0x89,0xa2,0xc0,
                 (this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha)
    ;
    CRGBA::CRGBA(aCStack_48,'\0','\0','\0','\0');
    CSprite2d::DrawBarChart
              ((float)(int)fVar2,(float)(int)fTop,(uint16)(int)(ABS(fVar4 - fVar2) * 0.55),
               (uint8)(int)(ABS(fVar3 - fVar5) * 0.095),fVar1 * 100.0,'\0','\0','\x01',
               (RwRGBA)SUB84(aCStack_38,0),(RwRGBA)SUB84(aCStack_48,0));
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47db10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd1fa10, 2), (const, 0xa, 2)` | Integer inequality comparison (!=) |
| 1 | `0x47db14` | **CBRANCH** | `` | `(ram, 0x47db44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x47db38` | **INT_REM** | `(unique, 0x55700, 4)` | `(ram, 0xcdc558, 4), (const, 0x15e, 4)` | Unsigned integer remainder / modulo |
| 3 | `0x47db3c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x96, 4), (unique, 0x55700, 4)` | Unsigned integer less-than (<) |
| 4 | `0x47db40` | **CBRANCH** | `` | `(ram, 0x47dc24, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5 | `0x47db50` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x47db58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c1, 8)` | Load value from memory address |
| 7 | `0x47db58` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x47db58` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000039, 8), (unique, 0x70200, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x47db58` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x47db5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x47db5c` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x47db5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000111, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x47db60` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x47db60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x47db64` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31a890, 8), (const, 0x8, 4)` | Direct function call |
| 16 | `0x47db64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x47db64` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x47db68` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point division |
| 19 | `0x47db70` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000059, 8)` | Load value from memory address |
| 20 | `0x47db70` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 21 | `0x47db70` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x47db70` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x47db70` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x47db70` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000049, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x47db70` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0x10000061, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x47db70` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000d1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x47db74` | **CALLOTHER** | `(unique, 0x10000181, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 28 | `0x47db74` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000181, 4)` | Type cast without changing bit representation |
| 29 | `0x47db78` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 30 | `0x47db78` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 31 | `0x47db78` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x47db78` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x47db78` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0x10000071, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x47db78` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x10000081, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x47db78` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x47db78` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000f1, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x47db80` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 38 | `0x47db84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 39 | `0x47db84` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x47db84` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x10000091, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x47db84` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(unique, 0x10000101, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x47db84` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0x10000141, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x47db84` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(unique, 0x10000159, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x47db84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000185, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x47db84` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0x10000169, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x47db88` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 47 | `0x47db94` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 48 | `0x47dba0` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 49 | `0x47dba4` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 50 | `0x47dba8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3dc28f5c, 4)` | Floating-point multiplication |
| 51 | `0x47dbb0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 52 | `0x47dbb4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f0ccccd, 4)` | Floating-point multiplication |
| 53 | `0x47dbb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x47dbc8` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 55 | `0x47dbcc` | **TRUNC** | `(register, 0x4098, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 56 | `0x47dbd0` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 57 | `0x47dbd4` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 58 | `0x47dbd8` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 59 | `0x47dbdc` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x89, 1), (const, 0...` | Direct function call |
| 60 | `0x47dbdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x47dbdc` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x47dbe0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x47dbf4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 64 | `0x47dbf4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x47dbf4` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x47dbfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x47dc00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x47dc20` | **CALL** | `` | `(ram, 0x321f00, 8), (register, 0x5120, 4), (register, 0x5100, 4), (re...` | Direct function call |
| 69 | `0x47dc20` | **SUBPIECE** | `(register, 0x4000, 2)` | `(register, 0x4098, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 70 | `0x47dc20` | **SUBPIECE** | `(register, 0x4008, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 71 | `0x47dc20` | **SUBPIECE** | `(unique, 0x1000018d, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 72 | `0x47dc20` | **SUBPIECE** | `(unique, 0x10000191, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 73 | `0x47dc20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x47dc20` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x47dc20` | **CAST** | `(register, 0x4028, 4)` | `(unique, 0x1000018d, 4)` | Type cast without changing bit representation |
| 76 | `0x47dc20` | **CAST** | `(register, 0x4030, 4)` | `(unique, 0x10000191, 4)` | Type cast without changing bit representation |
| 77 | `0x47dc24` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x47dc24` | **MULTIEQUAL** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (ram, 0xd1fa10, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x47dc38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 80 | `0x47dc38` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 81 | `0x47dc38` | **COPY** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_REM | Unsigned integer remainder / modulo |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| TRUNC | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_MULT | Floating-point multiplication |
| INT2FLOAT | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar4 | (register, 0x5080, 4) | ? | — | 123 | 140 | 17 |
| fVar5 | (register, 0x5020, 4) | ? | — | 129 | 152 | 23 |
| fVar5 | (register, 0x5120, 4) | ? | — | 92 | 99 | 7 |
| fVar2 | (register, 0x5040, 4) | ? | — | 110 | 140 | 30 |
| fVar3 | (register, 0x5060, 4) | ? | — | 116 | 152 | 36 |
| fTop | (register, 0x5000, 4) | ? | — | 185 | 185 | 0 |
| this | (register, 0x4000, 8) | ? | — | 859 | 868 | 9 |
| Player | (register, 0x4008, 4) | ? | — | 80 | 80 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 98 | 99 | 1 |
| fVar1 | (register, 0x5000, 4) | ? | — | 218 | 898 | 680 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fTop | float | 1 |
| this | CWidgetPlayerInfo * | 1 |
| Player | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 22

## Decompiler AST

Nodes: 169 | Edges: 168

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47dae4 | — |
| block_1 | BlockNode | B1 | 0x47db18 | — |
| block_2 | BlockNode | B2 | 0x47db44 | — |
| block_3 | BlockNode | B3 | 0x47dc24 | — |
| stmt_0 | StmtNode | assignment | 0x47db10 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xd1fa10, 2), (const, 0xa, 2) | — | — |
| stmt_2 | StmtNode | branch | 0x47db14 | 1 |
| expr_3 | ExprNode | None (ram, 0x47db44, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x47db38 | 2 |
| expr_5 | ExprNode | (unique, 0x55700, 4) (ram, 0xcdc558, 4), (const, 0x15e, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x47db3c | 3 |
| expr_7 | ExprNode | (register, 0x105, 1) (const, 0x96, 4), (unique, 0x55700, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x47db40 | 4 |
| expr_9 | ExprNode | None (ram, 0x47dc24, 1), (register, 0x105, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x47db50 | 5 |
| expr_11 | ExprNode | (unique, 0x70200, 8) (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | load | 0x47db58 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x47db58 | 7 |
| expr_15 | ExprNode | (unique, 0x10000039, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x47db58 | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000039, 8), (unique, 0x70200, 8), (const, 0x... | — | — |
| stmt_18 | StmtNode | assignment | 0x47db58 | 9 |
| expr_19 | ExprNode | (unique, 0x100000c1, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x47db5c | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x47db5c | 11 |
| expr_23 | ExprNode | (unique, 0x10000111, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x47db5c | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000111, 8), (const, 0x540, 8) | — | — |
| stmt_26 | StmtNode | load | 0x47db60 | 13 |
| expr_27 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x47db60 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_30 | StmtNode | call | 0x47db64 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (ram, 0x31a890, 8), (const, 0x8, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x47db64 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x62, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x47db64 | 17 |
| expr_35 | ExprNode | (ram, 0xd1fa10, 2) (ram, 0xd1fa10, 2), (const, 0x62, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x47db68 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | load | 0x47db70 | 19 |
| expr_39 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000059, 8) | — | — |
| stmt_40 | StmtNode | load | 0x47db70 | 20 |
| expr_41 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x47db70 | 21 |
| expr_43 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x47db70 | 22 |
| expr_45 | ExprNode | (unique, 0x10000059, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x47db70 | 23 |
| expr_47 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x47db70 | 24 |
| expr_49 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000049, 8), (const, 0x2c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x47db70 | 25 |
| expr_51 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x10000061, 8), (const, 0x2c, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x47db70 | 26 |
| expr_53 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000d1, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | call | 0x47db74 | 27 |
| expr_55 | ExprNode | (unique, 0x10000181, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_56 | StmtNode | assignment | 0x47db74 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (unique, 0x10000181, 4) | — | — |
| stmt_58 | StmtNode | load | 0x47db78 | 29 |
| expr_59 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_60 | StmtNode | load | 0x47db78 | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x47db78 | 31 |
| expr_63 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x47db78 | 32 |
| expr_65 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x47db78 | 33 |
| expr_67 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x10000071, 8), (const, 0x2c, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x47db78 | 34 |
| expr_69 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x10000081, 8), (const, 0x2c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x47db78 | 35 |
| expr_71 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000e1, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x47db78 | 36 |
| expr_73 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000f1, 8), (const, 0xc, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x47db80 | 37 |
| expr_75 | ExprNode | (register, 0x4050, 4) (register, 0x5040, 4) | — | — |
| stmt_76 | StmtNode | load | 0x47db84 | 38 |
| expr_77 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x47db84 | 39 |
| expr_79 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x47db84 | 40 |
| expr_81 | ExprNode | (unique, 0x10000101, 8) (unique, 0x10000091, 8), (const, 0x55, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x47db84 | 41 |
| expr_83 | ExprNode | (unique, 0x10000141, 8) (unique, 0x10000101, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x47db84 | 42 |
| expr_85 | ExprNode | (unique, 0x10000159, 8) (unique, 0x10000141, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x47db84 | 43 |
| expr_87 | ExprNode | (unique, 0x10000169, 8) (unique, 0x10000159, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x47db84 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000185, 8), (const, 0x3, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x47db84 | 45 |
| expr_91 | ExprNode | (unique, 0x10000185, 8) (unique, 0x10000169, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x47db88 | 46 |
| expr_93 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x47db94 | 47 |
| expr_95 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x47dba0 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x47dba4 | 49 |
| expr_99 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x47dba8 | 50 |
| expr_101 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3dc28f5c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x47dbb0 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x47dbb4 | 52 |
| expr_105 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3f0ccccd, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x47dbb8 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x47dbc8 | 54 |
| expr_109 | ExprNode | (register, 0x5100, 4) (register, 0x4040, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x47dbcc | 55 |
| expr_111 | ExprNode | (register, 0x4098, 4) (register, 0x5040, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x47dbd0 | 56 |
| expr_113 | ExprNode | (register, 0x5120, 4) (register, 0x4050, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x47dbd4 | 57 |
| expr_115 | ExprNode | (register, 0x40a0, 4) (register, 0x5020, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x47dbd8 | 58 |
| expr_117 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_118 | StmtNode | call | 0x47dbdc | 59 |
| expr_119 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x89, 1), (const, 0xa2... | — | — |
| stmt_120 | StmtNode | assignment | 0x47dbdc | 60 |
| expr_121 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x47dbdc | 61 |
| expr_123 | ExprNode | (ram, 0xd1fa10, 2) (ram, 0xd1fa10, 2), (const, 0xe0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x47dbe0 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_126 | StmtNode | call | 0x47dbf4 | 63 |
| expr_127 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_128 | StmtNode | assignment | 0x47dbf4 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf1, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x47dbf4 | 65 |
| expr_131 | ExprNode | (ram, 0xd1fa10, 2) (ram, 0xd1fa10, 2), (const, 0xf1, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x47dbfc | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x47dc00 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_136 | StmtNode | call | 0x47dc20 | 68 |
| expr_137 | ExprNode | None (ram, 0x321f00, 8), (register, 0x5120, 4), (register, 0x5100, 4), (regis... | — | — |
| stmt_138 | StmtNode | assignment | 0x47dc20 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 2) (register, 0x4098, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x47dc20 | 70 |
| expr_141 | ExprNode | (register, 0x4008, 1) (register, 0x40a0, 4), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x47dc20 | 71 |
| expr_143 | ExprNode | (unique, 0x1000018d, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x47dc20 | 72 |
| expr_145 | ExprNode | (unique, 0x10000191, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x47dc20 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x111, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x47dc20 | 74 |
| expr_149 | ExprNode | (ram, 0xd1fa10, 2) (ram, 0xd1fa10, 2), (const, 0x111, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x47dc20 | 75 |
| expr_151 | ExprNode | (register, 0x4028, 4) (unique, 0x1000018d, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x47dc20 | 76 |
| expr_153 | ExprNode | (register, 0x4030, 4) (unique, 0x10000191, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x47dc24 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x47dc24 | 78 |
| expr_157 | ExprNode | (ram, 0xd1fa10, 2) (ram, 0xd1fa10, 2), (ram, 0xd1fa10, 2) | — | — |
| stmt_158 | StmtNode | return | 0x47dc38 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x47dc38 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x47dc38 | 81 |
| expr_163 | ExprNode | (ram, 0xd1fa10, 2) (ram, 0xd1fa10, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47db10 | (register, 0x108, 1) = int_notequal((ram, 0xd1fa10, 2), (const, 0xa, 2)) | (register, 0x108, 1) | (ram, 0xd1fa10, 2), (const, 0xa, 2) | inferred |
| 1 | 0x47db14 | if ((register, 0x108, 1)) goto (ram, 0x47db44, 1) |  | (ram, 0x47db44, 1), (register, 0x108, 1) | inferred |
| 2 | 0x47db38 | (unique, 0x55700, 4) = int_rem((ram, 0xcdc558, 4), (const, 0x15e, 4)) | (unique, 0x55700, 4) | (ram, 0xcdc558, 4), (const, 0x15e, 4) | inferred |
| 3 | 0x47db3c | (register, 0x105, 1) = int_less((const, 0x96, 4), (unique, 0x55700, 4)) | (register, 0x105, 1) | (const, 0x96, 4), (unique, 0x55700, 4) | inferred |
| 4 | 0x47db40 | if ((register, 0x105, 1)) goto (ram, 0x47dc24, 1) |  | (ram, 0x47dc24, 1), (register, 0x105, 1) | inferred |
| 5 | 0x47db50 | (unique, 0x70200, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x70200, 8) | (register, 0x4008, 4) | inferred |
| 6 | 0x47db58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c1, 8) | exact |
| 7 | 0x47db58 | (unique, 0x10000039, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000039, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 8 | 0x47db58 | (unique, 0xe300, 8) = ptradd((unique, 0x10000039, 8), (unique, 0x70200, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000039, 8), (unique, 0x70200, 8), (const, 0x1d8, 8) | inferred |
| 9 | 0x47db58 | (unique, 0x100000c1, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 10 | 0x47db5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x47db5c | (unique, 0x10000111, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x47db5c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000111, 8), (const, 0x540, 8) | inferred |
| 13 | 0x47db60 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x47db60 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 15 | 0x47db64 | (register, 0x5000, 4) = (ram, 0x31a890, 8)((const, 0x8, 4)) | (register, 0x5000, 4) | (ram, 0x31a890, 8), (const, 0x8, 4) | inferred |
| 16 | 0x47db64 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x62, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x62, 4) | inferred |
| 17 | 0x47db64 | (ram, 0xd1fa10, 2) = indirect((ram, 0xd1fa10, 2), (const, 0x62, 4)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (const, 0x62, 4) | inferred |
| 18 | 0x47db68 | (register, 0x5000, 4) = float_div((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 19 | 0x47db70 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000059, 8) | exact |
| 20 | 0x47db70 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 21 | 0x47db70 | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x47db70 | (unique, 0x10000059, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 23 | 0x47db70 | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x47db70 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x2c, 8)) | (unique, 0xef00, 8) | (unique, 0x10000049, 8), (const, 0x2c, 8) | inferred |
| 25 | 0x47db70 | (unique, 0x100000d1, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x2c, 8)) | (unique, 0x100000d1, 8) | (unique, 0x10000061, 8), (const, 0x2c, 8) | inferred |
| 26 | 0x47db70 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000d1, 8), (const, 0x4, 8) | inferred |
| 27 | 0x47db74 | (unique, 0x10000181, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x10000181, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 28 | 0x47db74 | (register, 0x5000, 4) = cast((unique, 0x10000181, 4)) | (register, 0x5000, 4) | (unique, 0x10000181, 4) | inferred |
| 29 | 0x47db78 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 30 | 0x47db78 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 31 | 0x47db78 | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x47db78 | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x47db78 | (unique, 0x100000e1, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x2c, 8)) | (unique, 0x100000e1, 8) | (unique, 0x10000071, 8), (const, 0x2c, 8) | inferred |
| 34 | 0x47db78 | (unique, 0x100000f1, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x2c, 8)) | (unique, 0x100000f1, 8) | (unique, 0x10000081, 8), (const, 0x2c, 8) | inferred |
| 35 | 0x47db78 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000e1, 8), (const, 0x8, 8) | inferred |
| 36 | 0x47db78 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000f1, 8), (const, 0xc, 8) | inferred |
| 37 | 0x47db80 | (register, 0x4050, 4) = trunc((register, 0x5040, 4)) | (register, 0x4050, 4) | (register, 0x5040, 4) | inferred |
| 38 | 0x47db84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 39 | 0x47db84 | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x47db84 | (unique, 0x10000101, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x55, 8)) | (unique, 0x10000101, 8) | (unique, 0x10000091, 8), (const, 0x55, 8) | inferred |
| 41 | 0x47db84 | (unique, 0x10000141, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (unique, 0x10000101, 8), (const, 0x0, 8) | inferred |
| 42 | 0x47db84 | (unique, 0x10000159, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (unique, 0x10000141, 8), (const, 0x0, 8) | inferred |
| 43 | 0x47db84 | (unique, 0x10000169, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (unique, 0x10000159, 8), (const, 0x0, 8) | inferred |
| 44 | 0x47db84 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000185, 8), (const, 0x3, 8) | inferred |
| 45 | 0x47db84 | (unique, 0x10000185, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x0, 4)) | (unique, 0x10000185, 8) | (unique, 0x10000169, 8), (const, 0x0, 4) | inferred |
| 46 | 0x47db88 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 47 | 0x47db94 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 48 | 0x47dba0 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 49 | 0x47dba4 | (register, 0x5040, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 50 | 0x47dba8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3dc28f5c, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3dc28f5c, 4) | inferred |
| 51 | 0x47dbb0 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 52 | 0x47dbb4 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3f0ccccd, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f0ccccd, 4) | inferred |
| 53 | 0x47dbb8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 54 | 0x47dbc8 | (register, 0x5100, 4) = int2float((register, 0x4040, 4)) | (register, 0x5100, 4) | (register, 0x4040, 4) | inferred |
| 55 | 0x47dbcc | (register, 0x4098, 4) = trunc((register, 0x5040, 4)) | (register, 0x4098, 4) | (register, 0x5040, 4) | inferred |
| 56 | 0x47dbd0 | (register, 0x5120, 4) = int2float((register, 0x4050, 4)) | (register, 0x5120, 4) | (register, 0x4050, 4) | inferred |
| 57 | 0x47dbd4 | (register, 0x40a0, 4) = trunc((register, 0x5020, 4)) | (register, 0x40a0, 4) | (register, 0x5020, 4) | inferred |
| 58 | 0x47dbd8 | (register, 0x5140, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 59 | 0x47dbdc | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x89, 1), (const, 0xa2, 1), (const, 0xc0, 1), (unique, 0x4a100, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x89, 1), (const,... | inferred |
| 60 | 0x47dbdc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe0, 4) | inferred |
| 61 | 0x47dbdc | (ram, 0xd1fa10, 2) = indirect((ram, 0xd1fa10, 2), (const, 0xe0, 4)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (const, 0xe0, 4) | inferred |
| 62 | 0x47dbe0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 63 | 0x47dbf4 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 64 | 0x47dbf4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf1, 4) | inferred |
| 65 | 0x47dbf4 | (ram, 0xd1fa10, 2) = indirect((ram, 0xd1fa10, 2), (const, 0xf1, 4)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (const, 0xf1, 4) | inferred |
| 66 | 0x47dbfc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 67 | 0x47dc00 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 68 | 0x47dc20 | (ram, 0x321f00, 8)((register, 0x5120, 4), (register, 0x5100, 4), (register, 0x4000, 2), (register, 0x4008, 1), (register, 0x5140, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (register, 0x4028, 4), (register, 0x4030, 4)) |  | (ram, 0x321f00, 8), (register, 0x5120, 4), (register, 0x5100, 4), (... | inferred |
| 69 | 0x47dc20 | (register, 0x4000, 2) = subpiece((register, 0x4098, 4), (const, 0x0, 4)) | (register, 0x4000, 2) | (register, 0x4098, 4), (const, 0x0, 4) | inferred |
| 70 | 0x47dc20 | (register, 0x4008, 1) = subpiece((register, 0x40a0, 4), (const, 0x0, 4)) | (register, 0x4008, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 71 | 0x47dc20 | (unique, 0x1000018d, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000018d, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 72 | 0x47dc20 | (unique, 0x10000191, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000191, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 73 | 0x47dc20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x111, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x111, 4) | inferred |
| 74 | 0x47dc20 | (ram, 0xd1fa10, 2) = indirect((ram, 0xd1fa10, 2), (const, 0x111, 4)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (const, 0x111, 4) | inferred |
| 75 | 0x47dc20 | (register, 0x4028, 4) = cast((unique, 0x1000018d, 4)) | (register, 0x4028, 4) | (unique, 0x1000018d, 4) | inferred |
| 76 | 0x47dc20 | (register, 0x4030, 4) = cast((unique, 0x10000191, 4)) | (register, 0x4030, 4) | (unique, 0x10000191, 4) | inferred |
| 77 | 0x47dc24 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 78 | 0x47dc24 | (ram, 0xd1fa10, 2) = phi((ram, 0xd1fa10, 2), (ram, 0xd1fa10, 2)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (ram, 0xd1fa10, 2) | inferred |
| 79 | 0x47dc38 | return  |  | (const, 0x0, 8) | inferred |
| 80 | 0x47dc38 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 81 | 0x47dc38 | (ram, 0xd1fa10, 2) = copy((ram, 0xd1fa10, 2)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x47dae4\n0x47db14"]
    BB1["Block 1\n0x47db18\n0x47db40"]
    BB2["Block 2\n0x47db44\n0x47dc20"]
    BB3["Block 3\n0x47dc24\n0x47dc38"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47dae4 | 0x47db14 | 0 | 2 |
| 1 | 0x47db18 | 0x47db40 | 1 | 2 |
| 2 | 0x47db44 | 0x47dc20 | 2 | 1 |
| 3 | 0x47dc24 | 0x47dc38 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x47dae4\n0x47db17"]
    BB1["Block 1\n0x47db18\n0x47db43"]
    BB2["Block 2\n0x47db44\n0x47dc23"]
    BB3["Block 3\n0x47dc24\n0x47dc3b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47dae4 | 0x47db17 | 13 |
| 1 | 0x47db18 | 0x47db43 | 11 |
| 2 | 0x47db44 | 0x47dc23 | 56 |
| 3 | 0x47dc24 | 0x47dc3b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fTop | float |
| parameter | this | CWidgetPlayerInfo * |
| parameter | Player | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a890, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x321f00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderBreathBar["RenderBreathBar"]
    Draw_caller["Draw"]
    Draw_caller --> RenderBreathBar
    GetFatAndMuscleModifier_callee["GetFatAndMuscleModifier"]
    RenderBreathBar -->|"call"| GetFatAndMuscleModifier_callee
    None_callee[""]
    RenderBreathBar -->|"call"| None_callee
    CRGBA_callee["CRGBA"]
    RenderBreathBar -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    RenderBreathBar -->|"call"| CRGBA_callee
    DrawBarChart_callee["DrawBarChart"]
    RenderBreathBar -->|"call"| DrawBarChart_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Draw` | `CWidgetPlayerInfo` | `0x47cefc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFatAndMuscleModifier` | `CStats` | `0x31a890` | `0x47db64` | No | Yes | GetFatAndMuscleModifier |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x47db74` | No | No |  |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47dbdc` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47dbf4` | No | Yes | CRGBA |
| `DrawBarChart` | `CSprite2d` | `0x321f00` | `0x47dc20` | No | Yes | DrawBarChart |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fb08` | — | — | INDIRECTION | No | Yes |
| `0x8ac250` | — | — | DATA | No | Yes |
| `0x47d60c` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |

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
