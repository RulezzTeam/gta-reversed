# Function: `PrintRadioStationList`

> **Qualified Name:** `CMenuManager::PrintRadioStationList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6166bc` |
| **Signature** | `void PrintRadioStationList(CMenuManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 137 |
| **Body Range** | `0x6166bc` .. `0x6168df` |

## Function Metadata

**Comment:**

Frontend.cpp:1711
DWARF DIE: aeb631
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PrintRadioStationList(CMenuManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6166bc
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: void PrintRadioStationList(CMenuManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: Draw @ 0x31b680 | CSprite2d
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: CSprite2d * | CSprite2d
 * TYPE: long | long
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: CMenuManager * | CMenuManager
 */

/* Frontend.cpp:1711
   DWARF DIE: aeb631
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PrintRadioStationList(CMenuManager * this) */

void __thiscall CMenuManager::PrintRadioStationList(CMenuManager *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  Int8 IVar5;
  CSprite2d *this_00;
  long lVar6;
  int iVar7;
  float fVar8;
  CRGBA aCStack_88 [2];
  CRGBA CStack_38;
  float local_34;
  
  IVar5 = this->m_PrefsRadioStation;
  iVar4 = (int)IVar5;
  local_34 = 0.66964287;
                    /* Begin: lexical_block_0
                       Unresolved local var: uint8 c@[???] */
  this_00 = this->FrontEndSprites;
  lVar6 = -0xc;
  iVar7 = 0x2c;
  do {
    this_00 = this_00 + 1;
    if ((int)lVar6 + 0xd != iVar4) {
                    /* Begin: inline float StretchX(CMenuManager * this, float x) */
      fVar8 = (float)iVar7;
      if (RsGlobal.screenWidth != 0x280) {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: float new_size@[???] */
        fVar8 = (fVar8 / 640.0) * (float)RsGlobal.screenWidth;
      }
                    /* Begin: inline float StretchY(CMenuManager * this, float y) */
                    /* Begin: lexical_block_0_2_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
      fVar1 = 35.0;
      if (RsGlobal.screenWidth != 0x280) {
        fVar1 = (float)RsGlobal.screenWidth * 0.0546875;
      }
                    /* Begin: inline float StretchY(CMenuManager * this, float y)
                       Begin: lexical_block_0_3_0
                       Unresolved local var: float new_size@[???] */
      fVar2 = 35.0;
      fVar3 = 300.0;
      if (RsGlobal.screenHeight != 0x1c0) {
        fVar2 = (float)RsGlobal.screenHeight * 0.078125;
        fVar3 = (float)RsGlobal.screenHeight * local_34;
      }
      CRGBA::CRGBA(&CStack_38,0xff,0xff,0xff,'\x1e');
      CSprite2d::Draw(this_00,fVar8,fVar3,fVar1,fVar2,&CStack_38);
      IVar5 = this->m_PrefsRadioStation;
    }
    iVar4 = (int)IVar5;
    lVar6 = lVar6 + 1;
    iVar7 = iVar7 + 0x2f;
  } while (lVar6 != 0);
  if ((byte)(IVar5 - 1U) < 0xc) {
                    /* Begin: inline float StretchX(CMenuManager * this, float x) */
    fVar8 = (float)(iVar4 * 0x2f + -0xf);
    if (RsGlobal.screenWidth != 0x280) {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: float new_size@[???] */
      fVar8 = (fVar8 / 640.0) * (float)RsGlobal.screenWidth;
    }
                    /* Begin: inline float StretchY(CMenuManager * this, float y)
                       Begin: lexical_block_3_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
                    /* Begin: inline float StretchY(CMenuManager * this, float y)
                       Begin: lexical_block_4_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
    fVar1 = 60.0;
    if (RsGlobal.screenWidth != 0x280) {
      fVar1 = (float)RsGlobal.screenWidth * 0.09375;
    }
    fVar2 = 60.0;
    fVar3 = 290.0;
    if (RsGlobal.screenHeight != 0x1c0) {
      fVar2 = (float)RsGlobal.screenHeight * 0.13392857;
      fVar3 = (float)RsGlobal.screenHeight * 0.6473214;
    }
    CRGBA::CRGBA(aCStack_88,0xff,0xff,0xff,0xff);
    CSprite2d::Draw(this->FrontEndSprites + IVar5,fVar8,fVar3,fVar1,fVar2,aCStack_88);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6166fc` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6166fc` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6166fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x35, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x616700` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x3f2b6db7, 4)` | Direct copy/assignment of a value |
| 4 | `0x61671c` | **COPY** | `(register, 0x51e0, 4)` | `(const, 0x420c0000, 4)` | Direct copy/assignment of a value |
| 5 | `0x616720` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x43960000, 4)` | Direct copy/assignment of a value |
| 6 | `0x61672c` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x61672c` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x100000fe, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x616730` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0xfffffffffffffff4, 8)` | Direct copy/assignment of a value |
| 9 | `0x616734` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x2c, 4)` | Direct copy/assignment of a value |
| 10 | `0x61673c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0xd, 4)` | Integer addition |
| 11 | `0x61673c` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x61673c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x61673c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x7c200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x61673c` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x61673c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x61673c` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x4ab00, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x61673c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x61673c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x61673c` | **MULTIEQUAL** | `(unique, 0x100000fe, 8)` | `(unique, 0x1000008e, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x616740` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 21 | `0x616744` | **CBRANCH** | `` | `(ram, 0x6167d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x61674c` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x40b8, 4)` | P-code operation |
| 23 | `0x616750` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b328, 4), (const, 0x280, 4)` | Integer inequality comparison (!=) |
| 24 | `0x616754` | **CBRANCH** | `` | `(ram, 0x616760, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x616764` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (const, 0x44200000, 4)` | Floating-point division |
| 26 | `0x616768` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 27 | `0x61676c` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 28 | `0x616770` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 29 | `0x616770` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x616778` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3d600000, 4)` | Floating-point multiplication |
| 31 | `0x61677c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b328, 4), (const, 0x280, 4)` | Integer inequality comparison (!=) |
| 32 | `0x616780` | **CBRANCH** | `` | `(ram, 0x616784, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x616780` | **COPY** | `(unique, 0x1000010e, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 34 | `0x616780` | **COPY** | `(unique, 0x10000112, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 35 | `0x616784` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 36 | `0x616784` | **MULTIEQUAL** | `(unique, 0x10000038, 4)` | `(unique, 0x1000010e, 4), (unique, 0x10000112, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x616788` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b32c, 4), (const, 0x1c0, 4)` | Integer inequality comparison (!=) |
| 38 | `0x61678c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffcc, 4)` | Floating-point multiplication |
| 39 | `0x616790` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3da00000, 4)` | Floating-point multiplication |
| 40 | `0x616794` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6167a8` | **CBRANCH** | `` | `(ram, 0x6167ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6167a8` | **COPY** | `(unique, 0x10000116, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 43 | `0x6167a8` | **COPY** | `(unique, 0x1000012e, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 44 | `0x6167ac` | **COPY** | `(unique, 0x1000011a, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 45 | `0x6167ac` | **COPY** | `(unique, 0x10000132, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 46 | `0x6167b0` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const, ...` | Direct function call |
| 47 | `0x6167b0` | **MULTIEQUAL** | `(unique, 0x1000004c, 4)` | `(unique, 0x10000116, 4), (unique, 0x1000011a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x6167b0` | **MULTIEQUAL** | `(unique, 0x10000078, 4)` | `(unique, 0x1000012e, 4), (unique, 0x10000132, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x6167b0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6167b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6167b0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6167b4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6167cc` | **CALL** | `` | `(ram, 0x31b680, 8), (register, 0x40a0, 8), (register, 0x5100, 4), (un...` | Direct function call |
| 54 | `0x6167cc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6167cc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6167cc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6167d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 58 | `0x6167d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x35, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6167d4` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(register, 0x4048, 1)` | Sign-extend integer to a larger bit-width |
| 60 | `0x6167d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x6167d4` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x6167d4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x6167d4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x6167dc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 65 | `0x6167e0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x2f, 4)` | Integer addition |
| 66 | `0x6167e4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 67 | `0x6167e4` | **CBRANCH** | `` | `(ram, 0x61673c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 68 | `0x6167e8` | **INT_SUB** | `(unique, 0x78c00, 1)` | `(register, 0x4048, 1), (const, 0x1, 1)` | Integer subtraction |
| 69 | `0x6167f0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x1000013e, 1), (const, 0xc, 1)` | Unsigned integer less-than (<) |
| 70 | `0x6167f0` | **CAST** | `(unique, 0x1000013e, 1)` | `(unique, 0x78c00, 1)` | Type cast without changing bit representation |
| 71 | `0x6167f4` | **CBRANCH** | `` | `(ram, 0x6168b8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 72 | `0x6167f8` | **INT_SEXT** | `(unique, 0xb200, 8)` | `(register, 0x4048, 1)` | Sign-extend integer to a larger bit-width |
| 73 | `0x616800` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x616800` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000ce, 8), (unique, 0xb200, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x616808` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x7c200, 4), (const, 0x2f, 4)` | Integer multiplication |
| 76 | `0x61680c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x55e00, 4), (const, 0xfffffff1, 4)` | Integer addition |
| 77 | `0x616810` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b328, 4), (const, 0x280, 4)` | Integer inequality comparison (!=) |
| 78 | `0x616814` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x78c00, 4)` | P-code operation |
| 79 | `0x616818` | **CBRANCH** | `` | `(ram, 0x616824, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x616828` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (const, 0x44200000, 4)` | Floating-point division |
| 81 | `0x61682c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 82 | `0x616830` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 83 | `0x616834` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 84 | `0x616834` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x61684c` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x42700000, 4)` | Direct copy/assignment of a value |
| 86 | `0x61685c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3dc00000, 4)` | Floating-point multiplication |
| 87 | `0x616860` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 88 | `0x616864` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x3f25b6db, 4)` | Floating-point multiplication |
| 89 | `0x616868` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3e092492, 4)` | Floating-point multiplication |
| 90 | `0x61686c` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x43910000, 4)` | Direct copy/assignment of a value |
| 91 | `0x616870` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b328, 4), (const, 0x280, 4)` | Integer inequality comparison (!=) |
| 92 | `0x616874` | **CBRANCH** | `` | `(ram, 0x616878, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x616874` | **COPY** | `(unique, 0x1000011e, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 94 | `0x616874` | **COPY** | `(unique, 0x10000122, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 95 | `0x616878` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b32c, 4), (const, 0x1c0, 4)` | Integer inequality comparison (!=) |
| 96 | `0x616878` | **MULTIEQUAL** | `(unique, 0x1000006c, 4)` | `(unique, 0x1000011e, 4), (unique, 0x10000122, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x61687c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x616890` | **CBRANCH** | `` | `(ram, 0x616894, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 99 | `0x616890` | **COPY** | `(unique, 0x10000126, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 100 | `0x616890` | **COPY** | `(unique, 0x10000136, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 101 | `0x616894` | **COPY** | `(unique, 0x1000012a, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 102 | `0x616894` | **COPY** | `(unique, 0x1000013a, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 103 | `0x616898` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 104 | `0x616898` | **MULTIEQUAL** | `(unique, 0x10000074, 4)` | `(unique, 0x10000126, 4), (unique, 0x1000012a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x616898` | **MULTIEQUAL** | `(unique, 0x1000007c, 4)` | `(unique, 0x10000136, 4), (unique, 0x1000013a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x616898` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x616898` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x616898` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x61689c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6168b4` | **CALL** | `` | `(ram, 0x31b680, 8), (unique, 0x23700, 8), (register, 0x5100, 4), (uni...` | Direct function call |
| 111 | `0x6168b4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6168b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6168b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6168b8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x6168b8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x6168dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 117 | `0x6168dc` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 118 | `0x6168dc` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 290 | 1565 | 1275 |
| iVar7 | (register, 0x40b8, 4) | ? | — | 128 | 1565 | 1437 |
| iVar7 | (register, 0x40b8, 4) | ? | — | 1565 | 1566 | 1 |
| fVar8 | (register, 0x5100, 4) | ? | — | 266 | 1524 | 1258 |
| fVar8 | (register, 0x5100, 4) | ? | — | 623 | 1524 | 901 |
| fVar8 | (register, 0x5100, 4) | ? | — | 128 | 1524 | 1396 |
| fVar8 | (register, 0x5100, 4) | ? | — | 516 | 1590 | 1074 |
| fVar8 | (register, 0x5100, 4) | ? | — | 602 | 1590 | 988 |
| fVar8 | (register, 0x5100, 4) | ? | — | 347 | 1590 | 1243 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 64 | 1711 | 1647 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 202 | 1711 | 1509 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1705 | 1706 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1706 | 1710 | 4 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1707 | 1711 | 4 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1707 | 1708 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1708 | 1708 | 0 |
| fVar2 | (unique, 0x1000004c, 4) | ? | — | 266 | 1562 | 1296 |
| fVar2 | (unique, 0x10000074, 4) | ? | — | 516 | 1632 | 1116 |
| fVar2 | (unique, 0x10000116, 4) | ? | — | 1562 | 1801 | 239 |
| fVar2 | (unique, 0x1000011a, 4) | ? | — | 1562 | 1802 | 240 |
| fVar2 | (unique, 0x10000126, 4) | ? | — | 1632 | 1805 | 173 |
| fVar2 | (unique, 0x1000012a, 4) | ? | — | 1632 | 1806 | 174 |
| fVar3 | (unique, 0x10000078, 4) | ? | — | 266 | 1633 | 1367 |
| fVar3 | (unique, 0x1000007c, 4) | ? | — | 516 | 1634 | 1118 |
| fVar3 | (unique, 0x1000012e, 4) | ? | — | 1633 | 1807 | 174 |
| fVar3 | (unique, 0x10000132, 4) | ? | — | 1633 | 1808 | 175 |
| fVar3 | (unique, 0x10000136, 4) | ? | — | 1634 | 1809 | 175 |
| fVar3 | (unique, 0x1000013a, 4) | ? | — | 1634 | 1810 | 176 |
| fVar1 | (unique, 0x10000038, 4) | ? | — | 266 | 1538 | 1272 |
| fVar1 | (unique, 0x1000006c, 4) | ? | — | 516 | 1614 | 1098 |
| fVar1 | (unique, 0x1000010e, 4) | ? | — | 1538 | 1799 | 261 |
| fVar1 | (unique, 0x10000112, 4) | ? | — | 1538 | 1800 | 262 |
| fVar1 | (unique, 0x1000011e, 4) | ? | — | 1614 | 1803 | 189 |
| fVar1 | (unique, 0x10000122, 4) | ? | — | 1614 | 1804 | 190 |
| this_00 | (unique, 0x1000008e, 8) | ? | — | 1783 | 1797 | 14 |
| this_00 | (unique, 0x100000fe, 8) | ? | — | 1797 | 1798 | 1 |
| this_00 | (register, 0x40a0, 8) | ? | — | 266 | 1798 | 1532 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 283 | 891 | 608 |
| lVar6 | (register, 0x40b0, 8) | ? | — | 283 | 891 | 608 |
| lVar6 | (register, 0x40b0, 8) | ? | — | 104 | 891 | 787 |
| iVar4 | (unique, 0x7c200, 4) | ? | — | 271 | 1503 | 1232 |
| iVar4 | (register, 0x4040, 4) | ? | — | 119 | 1503 | 1384 |
| iVar4 | (register, 0x4040, 4) | ? | — | 62 | 1503 | 1441 |
| IVar5 | (unique, 0x4a100, 1) | ? | — | 268 | 1756 | 1488 |
| IVar5 | (unique, 0x4ab00, 1) | ? | — | 61 | 1755 | 1694 |
| IVar5 | (register, 0x4048, 1) | ? | — | 1755 | 1756 | 1 |
| IVar5 | (register, 0x4048, 1) | ? | — | 271 | 1757 | 1486 |
| this | (register, 0x4000, 8) | ? | — | 1782 | 1791 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMenuManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar7 | (register, 0x40b8, 4) | 0x61673c | INT2FLOAT@0x61674c, INT_ADD@0x6167e0 |
| fVar8 | (register, 0x5100, 4) | 0x616770 | CALL@0x6167cc |
| fVar8 | (register, 0x5100, 4) | 0x616834 | CALL@0x6168b4 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x61673c | FLOAT_MULT@0x61678c, INDIRECT@0x6167b0, MULTIEQUAL@0x6167d4 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x6167d4 | MULTIEQUAL@0x61673c, INDIRECT@0x616898 |
| fVar2 | (unique, 0x1000004c, 4) | 0x6167b0 | CALL@0x6167cc |
| fVar2 | (unique, 0x10000074, 4) | 0x616898 | CALL@0x6168b4 |
| fVar3 | (unique, 0x10000078, 4) | 0x6167b0 | CALL@0x6167cc |
| fVar3 | (unique, 0x1000007c, 4) | 0x616898 | CALL@0x6168b4 |
| fVar1 | (unique, 0x10000038, 4) | 0x616784 | CALL@0x6167cc |
| fVar1 | (unique, 0x1000006c, 4) | 0x616878 | CALL@0x6168b4 |
| this_00 | (unique, 0x100000fe, 8) | 0x61673c | PTRADD@0x61672c |
| lVar6 | (register, 0x40b0, 8) | 0x61673c | SUBPIECE@0x61673c, INT_ADD@0x6167dc |
| iVar4 | (register, 0x4040, 4) | 0x61673c | INT_NOTEQUAL@0x616740 |
| IVar5 | (register, 0x4048, 1) | 0x61673c | MULTIEQUAL@0x6167d4 |
| IVar5 | (register, 0x4048, 1) | 0x6167d4 | MULTIEQUAL@0x61673c, INT_SEXT@0x6167d4, INT_SUB@0x6167e8, INT_SEXT@0x6167f8 |

### SSA Def-Use Graph

Nodes: 48 | Edges: 111

## Decompiler AST

Nodes: 258 | Edges: 257

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6166bc | — |
| block_1 | BlockNode | B1 | 0x61673c | — |
| block_2 | BlockNode | B2 | 0x616748 | — |
| block_3 | BlockNode | B3 | 0x616760 | — |
| block_4 | BlockNode | B4 | 0x616770 | — |
| block_5 | BlockNode | B5 | 0x616780 | — |
| block_6 | BlockNode | B6 | 0x616784 | — |
| block_7 | BlockNode | B7 | 0x6167a8 | — |
| block_8 | BlockNode | B8 | 0x6167b0 | — |
| block_9 | BlockNode | B9 | 0x6167d4 | — |
| block_10 | BlockNode | B10 | 0x6167e8 | — |
| block_11 | BlockNode | B11 | 0x6167f8 | — |
| block_12 | BlockNode | B12 | 0x616824 | — |
| block_13 | BlockNode | B13 | 0x616834 | — |
| block_14 | BlockNode | B14 | 0x616874 | — |
| block_15 | BlockNode | B15 | 0x616878 | — |
| block_16 | BlockNode | B16 | 0x616890 | — |
| block_17 | BlockNode | B17 | 0x616898 | — |
| block_18 | BlockNode | B18 | 0x6168b8 | — |
| stmt_0 | StmtNode | load | 0x6166fc | 0 |
| expr_1 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6166fc | 1 |
| expr_3 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6166fc | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x35, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x616700 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffcc, 4) (const, 0x3f2b6db7, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x61671c | 4 |
| expr_9 | ExprNode | (register, 0x51e0, 4) (const, 0x420c0000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x616720 | 5 |
| expr_11 | ExprNode | (register, 0x5180, 4) (const, 0x43960000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x61672c | 6 |
| expr_13 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x61672c | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000fe, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x616730 | 8 |
| expr_17 | ExprNode | (register, 0x40b0, 8) (const, 0xfffffffffffffff4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x616734 | 9 |
| expr_19 | ExprNode | (register, 0x40b8, 4) (const, 0x2c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x61673c | 10 |
| expr_21 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0xd, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x61673c | 11 |
| expr_23 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x61673c | 12 |
| expr_25 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x61673c | 13 |
| expr_27 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x7c200, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x61673c | 14 |
| expr_29 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x61673c | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_32 | StmtNode | assignment | 0x61673c | 16 |
| expr_33 | ExprNode | (register, 0x4048, 1) (unique, 0x4ab00, 1), (register, 0x4048, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x61673c | 17 |
| expr_35 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x61673c | 18 |
| expr_37 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x61673c | 19 |
| expr_39 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x1000008e, 8), (register, 0x40a0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x616740 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (register, 0x4040, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x616744 | 21 |
| expr_43 | ExprNode | None (ram, 0x6167d4, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x61674c | 22 |
| expr_45 | ExprNode | (register, 0x5100, 4) (register, 0x40b8, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x616750 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (ram, 0xd9b328, 4), (const, 0x280, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x616754 | 24 |
| expr_49 | ExprNode | None (ram, 0x616760, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x616764 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4), (const, 0x44200000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x616768 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x61676c | 27 |
| expr_55 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x616770 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x616770 | 29 |
| expr_59 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x616778 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3d600000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x61677c | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (ram, 0xd9b328, 4), (const, 0x280, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x616780 | 32 |
| expr_65 | ExprNode | None (ram, 0x616784, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x616780 | 33 |
| expr_67 | ExprNode | (unique, 0x1000010e, 4) (register, 0x51e0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x616780 | 34 |
| expr_69 | ExprNode | (unique, 0x10000112, 4) (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x616784 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x616784 | 36 |
| expr_73 | ExprNode | (unique, 0x10000038, 4) (unique, 0x1000010e, 4), (unique, 0x10000112, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x616788 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (ram, 0xd9b32c, 4), (const, 0x1c0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x61678c | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x616790 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3da00000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x616794 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x6167a8 | 41 |
| expr_83 | ExprNode | None (ram, 0x6167ac, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6167a8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000116, 4) (register, 0x51e0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6167a8 | 43 |
| expr_87 | ExprNode | (unique, 0x1000012e, 4) (register, 0x5180, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6167ac | 44 |
| expr_89 | ExprNode | (unique, 0x1000011a, 4) (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6167ac | 45 |
| expr_91 | ExprNode | (unique, 0x10000132, 4) (register, 0x5020, 4) | — | — |
| stmt_92 | StmtNode | call | 0x6167b0 | 46 |
| expr_93 | ExprNode | None (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const, 0xf... | — | — |
| stmt_94 | StmtNode | assignment | 0x6167b0 | 47 |
| expr_95 | ExprNode | (unique, 0x1000004c, 4) (unique, 0x10000116, 4), (unique, 0x1000011a, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6167b0 | 48 |
| expr_97 | ExprNode | (unique, 0x10000078, 4) (unique, 0x1000012e, 4), (unique, 0x10000132, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6167b0 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xfa, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6167b0 | 50 |
| expr_101 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xfa, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6167b0 | 51 |
| expr_103 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xfa, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6167b4 | 52 |
| expr_105 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_106 | StmtNode | call | 0x6167cc | 53 |
| expr_107 | ExprNode | None (ram, 0x31b680, 8), (register, 0x40a0, 8), (register, 0x5100, 4), (uniqu... | — | — |
| stmt_108 | StmtNode | assignment | 0x6167cc | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x10a, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6167cc | 55 |
| expr_111 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x10a, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6167cc | 56 |
| expr_113 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x10a, 4) | — | — |
| stmt_114 | StmtNode | load | 0x6167d0 | 57 |
| expr_115 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6167d0 | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x35, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6167d4 | 59 |
| expr_119 | ExprNode | (unique, 0x7c200, 4) (register, 0x4048, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x6167d4 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_122 | StmtNode | assignment | 0x6167d4 | 61 |
| expr_123 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (unique, 0x4a100, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x6167d4 | 62 |
| expr_125 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6167d4 | 63 |
| expr_127 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6167dc | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6167e0 | 65 |
| expr_131 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x2f, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6167e4 | 66 |
| expr_133 | ExprNode | (unique, 0x31400, 1) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x6167e4 | 67 |
| expr_135 | ExprNode | None (ram, 0x61673c, 1), (unique, 0x31400, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x6167e8 | 68 |
| expr_137 | ExprNode | (unique, 0x78c00, 1) (register, 0x4048, 1), (const, 0x1, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x6167f0 | 69 |
| expr_139 | ExprNode | (register, 0x105, 1) (unique, 0x1000013e, 1), (const, 0xc, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x6167f0 | 70 |
| expr_141 | ExprNode | (unique, 0x1000013e, 1) (unique, 0x78c00, 1) | — | — |
| stmt_142 | StmtNode | branch | 0x6167f4 | 71 |
| expr_143 | ExprNode | None (ram, 0x6168b8, 1), (register, 0x105, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x6167f8 | 72 |
| expr_145 | ExprNode | (unique, 0xb200, 8) (register, 0x4048, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x616800 | 73 |
| expr_147 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x616800 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ce, 8), (unique, 0xb200, 8), (const, 0x... | — | — |
| stmt_150 | StmtNode | assignment | 0x616808 | 75 |
| expr_151 | ExprNode | (unique, 0x55e00, 4) (unique, 0x7c200, 4), (const, 0x2f, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x61680c | 76 |
| expr_153 | ExprNode | (unique, 0x78c00, 4) (unique, 0x55e00, 4), (const, 0xfffffff1, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x616810 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (ram, 0xd9b328, 4), (const, 0x280, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x616814 | 78 |
| expr_157 | ExprNode | (register, 0x5100, 4) (unique, 0x78c00, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x616818 | 79 |
| expr_159 | ExprNode | None (ram, 0x616824, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x616828 | 80 |
| expr_161 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4), (const, 0x44200000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x61682c | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x616830 | 82 |
| expr_165 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x616834 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x616834 | 84 |
| expr_169 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x61684c | 85 |
| expr_171 | ExprNode | (register, 0x5060, 4) (const, 0x42700000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x61685c | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3dc00000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x616860 | 87 |
| expr_175 | ExprNode | (register, 0x5040, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x616864 | 88 |
| expr_177 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x3f25b6db, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x616868 | 89 |
| expr_179 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3e092492, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x61686c | 90 |
| expr_181 | ExprNode | (register, 0x5080, 4) (const, 0x43910000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x616870 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (ram, 0xd9b328, 4), (const, 0x280, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x616874 | 92 |
| expr_185 | ExprNode | None (ram, 0x616878, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x616874 | 93 |
| expr_187 | ExprNode | (unique, 0x1000011e, 4) (register, 0x5060, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x616874 | 94 |
| expr_189 | ExprNode | (unique, 0x10000122, 4) (register, 0x5000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x616878 | 95 |
| expr_191 | ExprNode | (register, 0x108, 1) (ram, 0xd9b32c, 4), (const, 0x1c0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x616878 | 96 |
| expr_193 | ExprNode | (unique, 0x1000006c, 4) (unique, 0x1000011e, 4), (unique, 0x10000122, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x61687c | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x616890 | 98 |
| expr_197 | ExprNode | None (ram, 0x616894, 1), (register, 0x108, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x616890 | 99 |
| expr_199 | ExprNode | (unique, 0x10000126, 4) (register, 0x5060, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x616890 | 100 |
| expr_201 | ExprNode | (unique, 0x10000136, 4) (register, 0x5080, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x616894 | 101 |
| expr_203 | ExprNode | (unique, 0x1000012a, 4) (register, 0x5040, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x616894 | 102 |
| expr_205 | ExprNode | (unique, 0x1000013a, 4) (register, 0x5020, 4) | — | — |
| stmt_206 | StmtNode | call | 0x616898 | 103 |
| expr_207 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff... | — | — |
| stmt_208 | StmtNode | assignment | 0x616898 | 104 |
| expr_209 | ExprNode | (unique, 0x10000074, 4) (unique, 0x10000126, 4), (unique, 0x1000012a, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x616898 | 105 |
| expr_211 | ExprNode | (unique, 0x1000007c, 4) (unique, 0x10000136, 4), (unique, 0x1000013a, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x616898 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x1ee, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x616898 | 107 |
| expr_215 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1ee, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x616898 | 108 |
| expr_217 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1ee, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x61689c | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_220 | StmtNode | call | 0x6168b4 | 110 |
| expr_221 | ExprNode | None (ram, 0x31b680, 8), (unique, 0x23700, 8), (register, 0x5100, 4), (unique... | — | — |
| stmt_222 | StmtNode | assignment | 0x6168b4 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x204, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6168b4 | 112 |
| expr_225 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x204, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6168b4 | 113 |
| expr_227 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x204, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6168b8 | 114 |
| expr_229 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6168b8 | 115 |
| expr_231 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_232 | StmtNode | return | 0x6168dc | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6168dc | 117 |
| expr_235 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6168dc | 118 |
| expr_237 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6166fc | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6166fc | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 2 | 0x6166fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x35, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x35, 8) | inferred |
| 3 | 0x616700 | (stack, 0xffffffffffffffcc, 4) = copy((const, 0x3f2b6db7, 4)) | (stack, 0xffffffffffffffcc, 4) | (const, 0x3f2b6db7, 4) | inferred |
| 4 | 0x61671c | (register, 0x51e0, 4) = copy((const, 0x420c0000, 4)) | (register, 0x51e0, 4) | (const, 0x420c0000, 4) | inferred |
| 5 | 0x616720 | (register, 0x5180, 4) = copy((const, 0x43960000, 4)) | (register, 0x5180, 4) | (const, 0x43960000, 4) | inferred |
| 6 | 0x61672c | (unique, 0x1000008e, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x1000008e, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 7 | 0x61672c | (register, 0x40a0, 8) = ptradd((unique, 0x100000fe, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x100000fe, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 8 | 0x616730 | (register, 0x40b0, 8) = copy((const, 0xfffffffffffffff4, 8)) | (register, 0x40b0, 8) | (const, 0xfffffffffffffff4, 8) | inferred |
| 9 | 0x616734 | (register, 0x40b8, 4) = copy((const, 0x2c, 4)) | (register, 0x40b8, 4) | (const, 0x2c, 4) | inferred |
| 10 | 0x61673c | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0xd, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0xd, 4) | exact |
| 11 | 0x61673c | (register, 0x40b0, 4) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 12 | 0x61673c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x61673c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x7c200, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x7c200, 4) | inferred |
| 14 | 0x61673c | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 15 | 0x61673c | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 16 | 0x61673c | (register, 0x4048, 1) = phi((unique, 0x4ab00, 1), (register, 0x4048, 1)) | (register, 0x4048, 1) | (unique, 0x4ab00, 1), (register, 0x4048, 1) | inferred |
| 17 | 0x61673c | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 18 | 0x61673c | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 19 | 0x61673c | (unique, 0x100000fe, 8) = phi((unique, 0x1000008e, 8), (register, 0x40a0, 8)) | (unique, 0x100000fe, 8) | (unique, 0x1000008e, 8), (register, 0x40a0, 8) | inferred |
| 20 | 0x616740 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 21 | 0x616744 | if ((register, 0x108, 1)) goto (ram, 0x6167d4, 1) |  | (ram, 0x6167d4, 1), (register, 0x108, 1) | inferred |
| 22 | 0x61674c | (register, 0x5100, 4) = int2float((register, 0x40b8, 4)) | (register, 0x5100, 4) | (register, 0x40b8, 4) | inferred |
| 23 | 0x616750 | (register, 0x108, 1) = int_notequal((ram, 0xd9b328, 4), (const, 0x280, 4)) | (register, 0x108, 1) | (ram, 0xd9b328, 4), (const, 0x280, 4) | inferred |
| 24 | 0x616754 | if ((register, 0x108, 1)) goto (ram, 0x616760, 1) |  | (ram, 0x616760, 1), (register, 0x108, 1) | inferred |
| 25 | 0x616764 | (register, 0x5020, 4) = float_div((register, 0x5100, 4), (const, 0x44200000, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (const, 0x44200000, 4) | inferred |
| 26 | 0x616768 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 27 | 0x61676c | (register, 0x5100, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 28 | 0x616770 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 29 | 0x616770 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 30 | 0x616778 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3d600000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3d600000, 4) | inferred |
| 31 | 0x61677c | (register, 0x108, 1) = int_notequal((ram, 0xd9b328, 4), (const, 0x280, 4)) | (register, 0x108, 1) | (ram, 0xd9b328, 4), (const, 0x280, 4) | inferred |
| 32 | 0x616780 | if ((register, 0x108, 1)) goto (ram, 0x616784, 1) |  | (ram, 0x616784, 1), (register, 0x108, 1) | inferred |
| 33 | 0x616780 | (unique, 0x1000010e, 4) = copy((register, 0x51e0, 4)) | (unique, 0x1000010e, 4) | (register, 0x51e0, 4) | inferred |
| 34 | 0x616780 | (unique, 0x10000112, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000112, 4) | (register, 0x5000, 4) | inferred |
| 35 | 0x616784 | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 36 | 0x616784 | (unique, 0x10000038, 4) = phi((unique, 0x1000010e, 4), (unique, 0x10000112, 4)) | (unique, 0x10000038, 4) | (unique, 0x1000010e, 4), (unique, 0x10000112, 4) | inferred |
| 37 | 0x616788 | (register, 0x108, 1) = int_notequal((ram, 0xd9b32c, 4), (const, 0x1c0, 4)) | (register, 0x108, 1) | (ram, 0xd9b32c, 4), (const, 0x1c0, 4) | inferred |
| 38 | 0x61678c | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffffcc, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 39 | 0x616790 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3da00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3da00000, 4) | inferred |
| 40 | 0x616794 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 41 | 0x6167a8 | if ((register, 0x108, 1)) goto (ram, 0x6167ac, 1) |  | (ram, 0x6167ac, 1), (register, 0x108, 1) | inferred |
| 42 | 0x6167a8 | (unique, 0x10000116, 4) = copy((register, 0x51e0, 4)) | (unique, 0x10000116, 4) | (register, 0x51e0, 4) | inferred |
| 43 | 0x6167a8 | (unique, 0x1000012e, 4) = copy((register, 0x5180, 4)) | (unique, 0x1000012e, 4) | (register, 0x5180, 4) | inferred |
| 44 | 0x6167ac | (unique, 0x1000011a, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000011a, 4) | (register, 0x5000, 4) | inferred |
| 45 | 0x6167ac | (unique, 0x10000132, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000132, 4) | (register, 0x5020, 4) | inferred |
| 46 | 0x6167b0 | (ram, 0x327980, 8)((register, 0x4000, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0x1e, 1)) |  | (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const... | inferred |
| 47 | 0x6167b0 | (unique, 0x1000004c, 4) = phi((unique, 0x10000116, 4), (unique, 0x1000011a, 4)) | (unique, 0x1000004c, 4) | (unique, 0x10000116, 4), (unique, 0x1000011a, 4) | inferred |
| 48 | 0x6167b0 | (unique, 0x10000078, 4) = phi((unique, 0x1000012e, 4), (unique, 0x10000132, 4)) | (unique, 0x10000078, 4) | (unique, 0x1000012e, 4), (unique, 0x10000132, 4) | inferred |
| 49 | 0x6167b0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xfa, 4) | inferred |
| 50 | 0x6167b0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xfa, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xfa, 4) | inferred |
| 51 | 0x6167b0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xfa, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xfa, 4) | inferred |
| 52 | 0x6167b4 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 53 | 0x6167cc | (ram, 0x31b680, 8)((register, 0x40a0, 8), (register, 0x5100, 4), (unique, 0x10000078, 4), (unique, 0x10000038, 4), (unique, 0x1000004c, 4), (register, 0x4008, 8)) |  | (ram, 0x31b680, 8), (register, 0x40a0, 8), (register, 0x5100, 4), (... | inferred |
| 54 | 0x6167cc | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x10a, 4) | inferred |
| 55 | 0x6167cc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x10a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x10a, 4) | inferred |
| 56 | 0x6167cc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x10a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x10a, 4) | inferred |
| 57 | 0x6167d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 58 | 0x6167d0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x35, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x35, 8) | inferred |
| 59 | 0x6167d4 | (unique, 0x7c200, 4) = int_sext((register, 0x4048, 1)) | (unique, 0x7c200, 4) | (register, 0x4048, 1) | inferred |
| 60 | 0x6167d4 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 61 | 0x6167d4 | (register, 0x4048, 1) = phi((register, 0x4048, 1), (unique, 0x4a100, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (unique, 0x4a100, 1) | inferred |
| 62 | 0x6167d4 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 63 | 0x6167d4 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 64 | 0x6167dc | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 65 | 0x6167e0 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x2f, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x2f, 4) | exact |
| 66 | 0x6167e4 | (unique, 0x31400, 1) = int_notequal((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6167e4 | if ((unique, 0x31400, 1)) goto (ram, 0x61673c, 1) |  | (ram, 0x61673c, 1), (unique, 0x31400, 1) | inferred |
| 68 | 0x6167e8 | (unique, 0x78c00, 1) = (register, 0x4048, 1) - (const, 0x1, 1) | (unique, 0x78c00, 1) | (register, 0x4048, 1), (const, 0x1, 1) | exact |
| 69 | 0x6167f0 | (register, 0x105, 1) = int_less((unique, 0x1000013e, 1), (const, 0xc, 1)) | (register, 0x105, 1) | (unique, 0x1000013e, 1), (const, 0xc, 1) | inferred |
| 70 | 0x6167f0 | (unique, 0x1000013e, 1) = cast((unique, 0x78c00, 1)) | (unique, 0x1000013e, 1) | (unique, 0x78c00, 1) | inferred |
| 71 | 0x6167f4 | if ((register, 0x105, 1)) goto (ram, 0x6168b8, 1) |  | (ram, 0x6168b8, 1), (register, 0x105, 1) | inferred |
| 72 | 0x6167f8 | (unique, 0xb200, 8) = int_sext((register, 0x4048, 1)) | (unique, 0xb200, 8) | (register, 0x4048, 1) | inferred |
| 73 | 0x616800 | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 74 | 0x616800 | (unique, 0x23700, 8) = ptradd((unique, 0x100000ce, 8), (unique, 0xb200, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ce, 8), (unique, 0xb200, 8), (const, 0x8, 8) | inferred |
| 75 | 0x616808 | (unique, 0x55e00, 4) = int_mult((unique, 0x7c200, 4), (const, 0x2f, 4)) | (unique, 0x55e00, 4) | (unique, 0x7c200, 4), (const, 0x2f, 4) | inferred |
| 76 | 0x61680c | (unique, 0x78c00, 4) = (unique, 0x55e00, 4) + (const, 0xfffffff1, 4) | (unique, 0x78c00, 4) | (unique, 0x55e00, 4), (const, 0xfffffff1, 4) | exact |
| 77 | 0x616810 | (register, 0x108, 1) = int_notequal((ram, 0xd9b328, 4), (const, 0x280, 4)) | (register, 0x108, 1) | (ram, 0xd9b328, 4), (const, 0x280, 4) | inferred |
| 78 | 0x616814 | (register, 0x5100, 4) = int2float((unique, 0x78c00, 4)) | (register, 0x5100, 4) | (unique, 0x78c00, 4) | inferred |
| 79 | 0x616818 | if ((register, 0x108, 1)) goto (ram, 0x616824, 1) |  | (ram, 0x616824, 1), (register, 0x108, 1) | inferred |
| 80 | 0x616828 | (register, 0x5020, 4) = float_div((register, 0x5100, 4), (const, 0x44200000, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (const, 0x44200000, 4) | inferred |
| 81 | 0x61682c | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 82 | 0x616830 | (register, 0x5100, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 83 | 0x616834 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 84 | 0x616834 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 85 | 0x61684c | (register, 0x5060, 4) = copy((const, 0x42700000, 4)) | (register, 0x5060, 4) | (const, 0x42700000, 4) | inferred |
| 86 | 0x61685c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3dc00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3dc00000, 4) | inferred |
| 87 | 0x616860 | (register, 0x5040, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5040, 4) | (ram, 0xd9b32c, 4) | inferred |
| 88 | 0x616864 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (const, 0x3f25b6db, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x3f25b6db, 4) | inferred |
| 89 | 0x616868 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3e092492, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3e092492, 4) | inferred |
| 90 | 0x61686c | (register, 0x5080, 4) = copy((const, 0x43910000, 4)) | (register, 0x5080, 4) | (const, 0x43910000, 4) | inferred |
| 91 | 0x616870 | (register, 0x108, 1) = int_notequal((ram, 0xd9b328, 4), (const, 0x280, 4)) | (register, 0x108, 1) | (ram, 0xd9b328, 4), (const, 0x280, 4) | inferred |
| 92 | 0x616874 | if ((register, 0x108, 1)) goto (ram, 0x616878, 1) |  | (ram, 0x616878, 1), (register, 0x108, 1) | inferred |
| 93 | 0x616874 | (unique, 0x1000011e, 4) = copy((register, 0x5060, 4)) | (unique, 0x1000011e, 4) | (register, 0x5060, 4) | inferred |
| 94 | 0x616874 | (unique, 0x10000122, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000122, 4) | (register, 0x5000, 4) | inferred |
| 95 | 0x616878 | (register, 0x108, 1) = int_notequal((ram, 0xd9b32c, 4), (const, 0x1c0, 4)) | (register, 0x108, 1) | (ram, 0xd9b32c, 4), (const, 0x1c0, 4) | inferred |
| 96 | 0x616878 | (unique, 0x1000006c, 4) = phi((unique, 0x1000011e, 4), (unique, 0x10000122, 4)) | (unique, 0x1000006c, 4) | (unique, 0x1000011e, 4), (unique, 0x10000122, 4) | inferred |
| 97 | 0x61687c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 98 | 0x616890 | if ((register, 0x108, 1)) goto (ram, 0x616894, 1) |  | (ram, 0x616894, 1), (register, 0x108, 1) | inferred |
| 99 | 0x616890 | (unique, 0x10000126, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000126, 4) | (register, 0x5060, 4) | inferred |
| 100 | 0x616890 | (unique, 0x10000136, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000136, 4) | (register, 0x5080, 4) | inferred |
| 101 | 0x616894 | (unique, 0x1000012a, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000012a, 4) | (register, 0x5040, 4) | inferred |
| 102 | 0x616894 | (unique, 0x1000013a, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000013a, 4) | (register, 0x5020, 4) | inferred |
| 103 | 0x616898 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 104 | 0x616898 | (unique, 0x10000074, 4) = phi((unique, 0x10000126, 4), (unique, 0x1000012a, 4)) | (unique, 0x10000074, 4) | (unique, 0x10000126, 4), (unique, 0x1000012a, 4) | inferred |
| 105 | 0x616898 | (unique, 0x1000007c, 4) = phi((unique, 0x10000136, 4), (unique, 0x1000013a, 4)) | (unique, 0x1000007c, 4) | (unique, 0x10000136, 4), (unique, 0x1000013a, 4) | inferred |
| 106 | 0x616898 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x1ee, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x1ee, 4) | inferred |
| 107 | 0x616898 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1ee, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1ee, 4) | inferred |
| 108 | 0x616898 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1ee, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1ee, 4) | inferred |
| 109 | 0x61689c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 110 | 0x6168b4 | (ram, 0x31b680, 8)((unique, 0x23700, 8), (register, 0x5100, 4), (unique, 0x1000007c, 4), (unique, 0x1000006c, 4), (unique, 0x10000074, 4), (unique, 0x23700, 8)) |  | (ram, 0x31b680, 8), (unique, 0x23700, 8), (register, 0x5100, 4), (u... | inferred |
| 111 | 0x6168b4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x204, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x204, 4) | inferred |
| 112 | 0x6168b4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x204, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x204, 4) | inferred |
| 113 | 0x6168b4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x204, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x204, 4) | inferred |
| 114 | 0x6168b8 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 115 | 0x6168b8 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 116 | 0x6168dc | return  |  | (const, 0x0, 8) | inferred |
| 117 | 0x6168dc | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 118 | 0x6168dc | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x6166bc\n0x616738"]
    BB1["Block 1\n0x61673c\n0x616744"]
    BB2["Block 2\n0x616748\n0x616754"]
    BB3["Block 3\n0x616760\n0x61676c"]
    BB4["Block 4\n0x616770\n0x616780"]
    BB5["Block 5\n0x616780\n0x616780"]
    BB6["Block 6\n0x616784\n0x6167a8"]
    BB7["Block 7\n0x6167a8\n0x6167ac"]
    BB8["Block 8\n0x6167b0\n0x6167d0"]
    BB9["Block 9\n0x6167d4\n0x6167e4"]
    BB10["Block 10\n0x6167e8\n0x6167f4"]
    BB11["Block 11\n0x6167f8\n0x616818"]
    BB12["Block 12\n0x616824\n0x616830"]
    BB13["Block 13\n0x616834\n0x616874"]
    BB14["Block 14\n0x616874\n0x616874"]
    BB15["Block 15\n0x616878\n0x616890"]
    BB16["Block 16\n0x616890\n0x616894"]
    BB17["Block 17\n0x616898\n0x6168b4"]
    BB18["Block 18\n0x6168b8\n0x6168dc"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB1
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6166bc | 0x616738 | 0 | 1 |
| 1 | 0x61673c | 0x616744 | 2 | 2 |
| 2 | 0x616748 | 0x616754 | 1 | 2 |
| 3 | 0x616760 | 0x61676c | 1 | 1 |
| 4 | 0x616770 | 0x616780 | 2 | 2 |
| 5 | 0x616780 | 0x616780 | 1 | 1 |
| 6 | 0x616784 | 0x6167a8 | 2 | 2 |
| 7 | 0x6167a8 | 0x6167ac | 1 | 1 |
| 8 | 0x6167b0 | 0x6167d0 | 2 | 1 |
| 9 | 0x6167d4 | 0x6167e4 | 2 | 2 |
| 10 | 0x6167e8 | 0x6167f4 | 1 | 2 |
| 11 | 0x6167f8 | 0x616818 | 1 | 2 |
| 12 | 0x616824 | 0x616830 | 1 | 1 |
| 13 | 0x616834 | 0x616874 | 2 | 2 |
| 14 | 0x616874 | 0x616874 | 1 | 1 |
| 15 | 0x616878 | 0x616890 | 2 | 2 |
| 16 | 0x616890 | 0x616894 | 1 | 1 |
| 17 | 0x616898 | 0x6168b4 | 2 | 1 |
| 18 | 0x6168b8 | 0x6168dc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x6166bc\n0x61673b"]
    BB1["Block 1\n0x61673c\n0x616747"]
    BB2["Block 2\n0x616748\n0x616757"]
    BB3["Block 3\n0x616758\n0x61675f"]
    BB4["Block 4\n0x616760\n0x61676f"]
    BB5["Block 5\n0x616770\n0x6167d3"]
    BB6["Block 6\n0x6167d4\n0x6167e7"]
    BB7["Block 7\n0x6167e8\n0x6167f7"]
    BB8["Block 8\n0x6167f8\n0x61681b"]
    BB9["Block 9\n0x61681c\n0x616823"]
    BB10["Block 10\n0x616824\n0x616833"]
    BB11["Block 11\n0x616834\n0x6168b7"]
    BB12["Block 12\n0x6168b8\n0x6168df"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB1
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6166bc | 0x61673b | 32 |
| 1 | 0x61673c | 0x616747 | 3 |
| 2 | 0x616748 | 0x616757 | 4 |
| 3 | 0x616758 | 0x61675f | 2 |
| 4 | 0x616760 | 0x61676f | 4 |
| 5 | 0x616770 | 0x6167d3 | 25 |
| 6 | 0x6167d4 | 0x6167e7 | 5 |
| 7 | 0x6167e8 | 0x6167f7 | 4 |
| 8 | 0x6167f8 | 0x61681b | 9 |
| 9 | 0x61681c | 0x616823 | 2 |
| 10 | 0x616824 | 0x616833 | 4 |
| 11 | 0x616834 | 0x6168b7 | 33 |
| 12 | 0x6168b8 | 0x6168df | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 1 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 10 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMenuManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x31b680, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x31b680, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PrintRadioStationList["PrintRadioStationList"]
    CRGBA_callee["CRGBA"]
    PrintRadioStationList -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    PrintRadioStationList -->|"call"| Draw_callee
    CRGBA_callee["CRGBA"]
    PrintRadioStationList -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    PrintRadioStationList -->|"call"| Draw_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CRGBA` | `CRGBA` | `0x327980` | `0x6167b0` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x31b680` | `0x6167cc` | No | Yes | Draw |
| `CRGBA` | `CRGBA` | `0x327980` | `0x616898` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x31b680` | `0x6168b4` | No | Yes | Draw |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879f80` | — | — | INDIRECTION | No | Yes |
| `0x8d6358` | — | — | DATA | No | Yes |

## Class Context: `CMenuManager`

```mermaid
classDiagram
    class CMenuManager {
        uint8 BriefDisplay
        int32 CurrentGallerySelected
        int32 CurrentMaxGalleryImages
        int32 CurrentMaxRealPhotos
        int32 CurrentSelectedRealPhoto
        CheckFrontEndUpInput()
        SaveSettings()
        DoSettingsBeforeStartingAGame()
        ProcessUserInput()
        DrawControllerSetupScreen()
    }
    note "No inheritance relations found"
```

