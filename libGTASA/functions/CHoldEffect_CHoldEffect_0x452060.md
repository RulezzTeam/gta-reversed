# Function: `CHoldEffect`

> **Qualified Name:** `CHoldEffect::CHoldEffect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x452060` |
| **Signature** | `void CHoldEffect(CHoldEffect * this, char * pszSprite, bool bSquare, CRGBA Color, bool bExplicitRender)` |
| **Return Type** | `void` |
| **Namespace** | `CHoldEffect` |
| **Class** | `CHoldEffect` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x452060` .. `0x45212b` |

## Function Metadata

**Comment:**

HoldEffect.cpp:20
DWARF DIE: 2bf22a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CHoldEffect(CHoldEffect * this, char * pszSprite, bool bSquare, CRGBA Color, bool bExplicitRender)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x452060
 * Qualified namespace: CHoldEffect
 * Class / struct (namespace): CHoldEffect
 * Signature: void CHoldEffect(CHoldEffect * this, char * pszSprite, bool bSquare, CRGBA Color, bool bExplicitRender)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CSprite2d @ 0x31b5b0 | CSprite2d
 * CALLEE: SetTextureStatic @ 0x31c140 | CWidget
 * TYPE: CHoldEffect * | CHoldEffect
 * TYPE: char * | char
 * TYPE: bool | bool
 * TYPE: /DWARF/color.h/CRGBA
pack()
Structure CRGBA {
   0   RwRGBA   4   super_RwRGBA   ""
}
Length: 4 Alig | /DWARF/color.h/CRGBA
pack()
Structure CRGBA {
   0   RwRGBA   4   super_RwRGBA   ""
}
Length: 4 Alignment: 1
 * TYPE: typedef RwUInt8 uchar | typedef RwUInt8 uchar
 * TYPE: RwUInt8 * | RwUInt8
 */

/* HoldEffect.cpp:20
   DWARF DIE: 2bf22a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CHoldEffect(CHoldEffect * this, char * pszSprite, bool bSquare,
   CRGBA Color, bool bExplicitRender) */

void __thiscall
CHoldEffect::CHoldEffect
          (CHoldEffect *this,char *pszSprite,bool bSquare,CRGBA Color,bool bExplicitRender)

{
  CHoldEffect **ppCVar1;
  RwUInt8 RVar2;
  RwUInt8 *pRVar3;
  
  pRVar3 = (RwUInt8 *)(ulong)(uint)Color.super_RwRGBA.super_RwRGBA_Base.field_0;
  CSprite2d::CSprite2d(&this->m_Sprite);
                    /* Begin: inline void CRect(CRect * this)
                       Begin: inline void Init(CRect * this) */
  (this->m_RectScreen).right = -1e+06;
  (this->m_RectScreen).bottom = 1e+06;
  (this->m_RectScreen).left = 1e+06;
  (this->m_RectScreen).top = -1e+06;
  this->m_pPrev = m_pChainTail;
  this->m_pNext = (CHoldEffect *)0x0;
  ppCVar1 = &m_pChainHead;
  if (m_pChainTail != (CHoldEffect *)0x0) {
    ppCVar1 = &m_pChainTail->m_pNext;
  }
  *ppCVar1 = this;
  m_pChainTail = this;
  this->m_fProgress = 0.0;
  this->m_bSquare = bSquare;
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
  (this->m_Color).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red = *pRVar3;
  (this->m_Color).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green = pRVar3[1];
  (this->m_Color).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue = pRVar3[2];
  RVar2 = pRVar3[3];
  this->m_bExplicitRender = bExplicitRender;
  (this->m_Color).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha = RVar2;
  if (pszSprite != (char *)0x0) {
    CWidget::SetTextureStatic(&this->m_Sprite,pszSprite);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x452060` | **INT_ZEXT** | `(unique, 0x100001e0, 8)` | `(unique, 0x100001dc, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x452060` | **CAST** | `(unique, 0x100001dc, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 2 | `0x452060` | **CAST** | `(register, 0x4018, 8)` | `(unique, 0x100001e0, 8)` | Type cast without changing bit representation |
| 3 | `0x452078` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x452090` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 5 | `0x452090` | **INDIRECT** | `(ram, 0x9be748, 8)` | `(ram, 0x9be748, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4520a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018c, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 7 | `0x4520a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ac, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 8 | `0x4520a8` | **INDIRECT** | `(ram, 0x9be748, 8)` | `(ram, 0x9be748, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4520a8` | **INDIRECT** | `(ram, 0x9be748, 8)` | `(ram, 0x9be748, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4520a8` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4520a8` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0x10000184, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4520a8` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4520a8` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x10000194, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4520a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019c, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 15 | `0x4520a8` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4520a8` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(unique, 0x100001a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4520a8` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4520a8` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0x100001b4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4520a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bc, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 20 | `0x4520b0` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0x9be740, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4520b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0x9be748, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4520b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be748, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x4520bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000054, 8), (ram, 0x9be748, 8)` | Store value to memory address |
| 24 | `0x4520bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 25 | `0x4520bc` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4520bc` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4520c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x4520c0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001c4, 8), (unique, 0x100001cc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x4520c0` | **COPY** | `(unique, 0x100001c4, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 30 | `0x4520c0` | **COPY** | `(unique, 0x100001cc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 31 | `0x4520c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x3b500, 8), (register, 0x4000, 8)` | Store value to memory address |
| 32 | `0x4520cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 33 | `0x4520cc` | **INDIRECT** | `(ram, 0x9be748, 8)` | `(unique, 0x100001d4, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4520cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4520cc` | **COPY** | `(unique, 0x100001d4, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 36 | `0x4520d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 37 | `0x4520d0` | **INDIRECT** | `(ram, 0x9be748, 8)` | `(ram, 0x9be748, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4520d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4520d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 40 | `0x4520d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000134, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 41 | `0x4520d8` | **INDIRECT** | `(ram, 0x9be748, 8)` | `(ram, 0x9be748, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4520d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4520d8` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4520d8` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x1000007c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4520d8` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4520d8` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0x100001e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4520d8` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x100000fc, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x4520dc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x4520dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 50 | `0x4520e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 51 | `0x4520e0` | **INDIRECT** | `(ram, 0x9be748, 8)` | `(ram, 0x9be748, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4520e0` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4520e0` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4520e0` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x100000cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4520e0` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0x10000104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4520e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f0, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4520e0` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(unique, 0x1000013c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x4520e4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x4520e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 60 | `0x4520e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 61 | `0x4520e8` | **INDIRECT** | `(ram, 0x9be748, 8)` | `(ram, 0x9be748, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4520e8` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4520e8` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4520e8` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4520e8` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0x10000114, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4520e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f8, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4520e8` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x4520ec` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4018, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x4520ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 70 | `0x4520f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1)` | Store value to memory address |
| 71 | `0x4520f0` | **INDIRECT** | `(ram, 0x9be748, 8)` | `(ram, 0x9be748, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4520f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4520f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 74 | `0x4520f4` | **INDIRECT** | `(ram, 0x9be748, 8)` | `(ram, 0x9be748, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4520f4` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4520f4` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0x100000ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4520f4` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x100000ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4520f4` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x10000124, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4520f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000200, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4520f4` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(unique, 0x1000015c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 81 | `0x4520f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 82 | `0x4520f8` | **CBRANCH** | `` | `(ram, 0x452118, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 83 | `0x452114` | **CALL** | `` | `(ram, 0x31c140, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 84 | `0x452114` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 85 | `0x452114` | **INDIRECT** | `(ram, 0x9be748, 8)` | `(ram, 0x9be748, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x452114` | **COPY** | `(ram, 0x9be748, 8)` | `(ram, 0x9be748, 8)` | Direct copy/assignment of a value |
| 87 | `0x452128` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 88 | `0x452128` | **COPY** | `(ram, 0x9be748, 8)` | `(ram, 0x9be748, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 92 | 377 | 285 |
| pszSprite | (register, 0x4008, 8) | ? | — | 128 | 157 | 29 |
| bSquare | (register, 0x4010, 1) | ? | — | 100 | 100 | 0 |
| Color | (register, 0x4018, 4) | ? | — | 378 | 378 | 0 |
| bExplicitRender | (register, 0x4020, 1) | ? | — | 124 | 124 | 0 |
| ppCVar1 | (unique, 0x3b500, 8) | ? | — | 92 | 199 | 107 |
| ppCVar1 | (unique, 0x100001c4, 8) | ? | — | 199 | 375 | 176 |
| ppCVar1 | (unique, 0x100001cc, 8) | ? | — | 199 | 376 | 177 |
| RVar2 | (unique, 0x4a100, 1) | ? | — | 120 | 127 | 7 |
| pRVar3 | (register, 0x4018, 8) | ? | — | 102 | 379 | 277 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHoldEffect * | 1 |
| pszSprite | char * | 1 |
| bSquare | bool | 1 |
| Color | /DWARF/color.h/CRGBA pack() Structure CRGBA {    0   RwRGBA   4   super_RwRGBA   "" } Length: 4 Alignment: 1  | 1 |
| bExplicitRender | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppCVar1 | (unique, 0x3b500, 8) | 0x4520c0 | STORE@0x4520c4 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 34

## Decompiler AST

Nodes: 184 | Edges: 183

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x452060 | — |
| block_1 | BlockNode | B1 | 0x4520c0 | — |
| block_2 | BlockNode | B2 | 0x4520c0 | — |
| block_3 | BlockNode | B3 | 0x452118 | — |
| block_4 | BlockNode | B4 | 0x4520fc | — |
| stmt_0 | StmtNode | assignment | 0x452060 | 0 |
| expr_1 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x100001dc, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x452060 | 1 |
| expr_3 | ExprNode | (unique, 0x100001dc, 4) (register, 0x4018, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x452060 | 2 |
| expr_5 | ExprNode | (register, 0x4018, 8) (unique, 0x100001e0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x452078 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | call | 0x452090 | 4 |
| expr_9 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x452090 | 5 |
| expr_11 | ExprNode | (ram, 0x9be748, 8) (ram, 0x9be748, 8), (const, 0x2f, 4) | — | — |
| stmt_12 | StmtNode | store | 0x4520a8 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018c, 8), (const, 0xc9742400, 4) | — | — |
| stmt_14 | StmtNode | store | 0x4520a8 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ac, 8), (const, 0x49742400, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4520a8 | 8 |
| expr_17 | ExprNode | (ram, 0x9be748, 8) (ram, 0x9be748, 8), (const, 0xc4, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4520a8 | 9 |
| expr_19 | ExprNode | (ram, 0x9be748, 8) (ram, 0x9be748, 8), (const, 0xc5, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4520a8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000184, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4520a8 | 11 |
| expr_23 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x10000184, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4520a8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000194, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4520a8 | 13 |
| expr_27 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x10000194, 8), (const, 0xc, 8) | — | — |
| stmt_28 | StmtNode | store | 0x4520a8 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019c, 8), (const, 0x49742400, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4520a8 | 15 |
| expr_31 | ExprNode | (unique, 0x100001a4, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4520a8 | 16 |
| expr_33 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x100001a4, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4520a8 | 17 |
| expr_35 | ExprNode | (unique, 0x100001b4, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4520a8 | 18 |
| expr_37 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x100001b4, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | store | 0x4520a8 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bc, 8), (const, 0xc9742400, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4520b0 | 20 |
| expr_41 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0x9be740, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4520b4 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (ram, 0x9be748, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4520b8 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (ram, 0x9be748, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | store | 0x4520bc | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000054, 8), (ram, 0x9be748, 8) | — | — |
| stmt_48 | StmtNode | store | 0x4520bc | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4520bc | 25 |
| expr_51 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4520bc | 26 |
| expr_53 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x4520c0 | 27 |
| expr_55 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4520c0 | 28 |
| expr_57 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001c4, 8), (unique, 0x100001cc, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4520c0 | 29 |
| expr_59 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4050, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4520c0 | 30 |
| expr_61 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | store | 0x4520c4 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x3b500, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | store | 0x4520cc | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4520cc | 33 |
| expr_67 | ExprNode | (ram, 0x9be748, 8) (unique, 0x100001d4, 8), (const, 0x61, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4520cc | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4520cc | 35 |
| expr_71 | ExprNode | (unique, 0x100001d4, 8) (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | store | 0x4520d0 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x4520d0 | 37 |
| expr_75 | ExprNode | (ram, 0x9be748, 8) (ram, 0x9be748, 8), (const, 0x64, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4520d0 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_78 | StmtNode | load | 0x4520d4 | 39 |
| expr_79 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_80 | StmtNode | store | 0x4520d8 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000134, 8), (unique, 0x4a100, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x4520d8 | 41 |
| expr_83 | ExprNode | (ram, 0x9be748, 8) (ram, 0x9be748, 8), (const, 0x6a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4520d8 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4520d8 | 43 |
| expr_87 | ExprNode | (unique, 0x1000007c, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4520d8 | 44 |
| expr_89 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x1000007c, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4520d8 | 45 |
| expr_91 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4520d8 | 46 |
| expr_93 | ExprNode | (unique, 0x10000134, 8) (unique, 0x100001e8, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4520d8 | 47 |
| expr_95 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x100000fc, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4520dc | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_98 | StmtNode | load | 0x4520dc | 49 |
| expr_99 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_100 | StmtNode | store | 0x4520e0 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x4520e0 | 51 |
| expr_103 | ExprNode | (ram, 0x9be748, 8) (ram, 0x9be748, 8), (const, 0x70, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4520e0 | 52 |
| expr_105 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4520e0 | 53 |
| expr_107 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4520e0 | 54 |
| expr_109 | ExprNode | (unique, 0x10000104, 8) (unique, 0x100000cc, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4520e0 | 55 |
| expr_111 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x10000104, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4520e0 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f0, 8), (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4520e0 | 57 |
| expr_115 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x1000013c, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4520e4 | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (register, 0x4018, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_118 | StmtNode | load | 0x4520e4 | 59 |
| expr_119 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_120 | StmtNode | store | 0x4520e8 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4520e8 | 61 |
| expr_123 | ExprNode | (ram, 0x9be748, 8) (ram, 0x9be748, 8), (const, 0x76, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4520e8 | 62 |
| expr_125 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4520e8 | 63 |
| expr_127 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4520e8 | 64 |
| expr_129 | ExprNode | (unique, 0x10000114, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4520e8 | 65 |
| expr_131 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x10000114, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4520e8 | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f8, 8), (const, 0x2, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4520e8 | 67 |
| expr_135 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x1000014c, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4520ec | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (register, 0x4018, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_138 | StmtNode | load | 0x4520ec | 69 |
| expr_139 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_140 | StmtNode | store | 0x4520f0 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x4520f0 | 71 |
| expr_143 | ExprNode | (ram, 0x9be748, 8) (ram, 0x9be748, 8), (const, 0x7c, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4520f0 | 72 |
| expr_145 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x31, 8) | — | — |
| stmt_146 | StmtNode | store | 0x4520f4 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x4520f4 | 74 |
| expr_149 | ExprNode | (ram, 0x9be748, 8) (ram, 0x9be748, 8), (const, 0x7f, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4520f4 | 75 |
| expr_151 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4520f4 | 76 |
| expr_153 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x100000ac, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4520f4 | 77 |
| expr_155 | ExprNode | (unique, 0x10000124, 8) (unique, 0x100000ec, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4520f4 | 78 |
| expr_157 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x10000124, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4520f4 | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000200, 8), (const, 0x3, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4520f4 | 80 |
| expr_161 | ExprNode | (unique, 0x10000200, 8) (unique, 0x1000015c, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4520f8 | 81 |
| expr_163 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x4520f8 | 82 |
| expr_165 | ExprNode | None (ram, 0x452118, 1), (unique, 0x31600, 1) | — | — |
| stmt_166 | StmtNode | call | 0x452114 | 83 |
| expr_167 | ExprNode | None (ram, 0x31c140, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_168 | StmtNode | return | 0x452114 | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x452114 | 85 |
| expr_171 | ExprNode | (ram, 0x9be748, 8) (ram, 0x9be748, 8), (const, 0x9d, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x452114 | 86 |
| expr_173 | ExprNode | (ram, 0x9be748, 8) (ram, 0x9be748, 8) | — | — |
| stmt_174 | StmtNode | return | 0x452128 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x452128 | 88 |
| expr_177 | ExprNode | (ram, 0x9be748, 8) (ram, 0x9be748, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x452060 | (unique, 0x100001e0, 8) = int_zext((unique, 0x100001dc, 4)) | (unique, 0x100001e0, 8) | (unique, 0x100001dc, 4) | inferred |
| 1 | 0x452060 | (unique, 0x100001dc, 4) = cast((register, 0x4018, 4)) | (unique, 0x100001dc, 4) | (register, 0x4018, 4) | inferred |
| 2 | 0x452060 | (register, 0x4018, 8) = cast((unique, 0x100001e0, 8)) | (register, 0x4018, 8) | (unique, 0x100001e0, 8) | inferred |
| 3 | 0x452078 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x452090 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x452090 | (ram, 0x9be748, 8) = indirect((ram, 0x9be748, 8), (const, 0x2f, 4)) | (ram, 0x9be748, 8) | (ram, 0x9be748, 8), (const, 0x2f, 4) | inferred |
| 6 | 0x4520a8 | *((unique, 0x1000018c, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x1000018c, 8), (const, 0xc9742400, 4) | exact |
| 7 | 0x4520a8 | *((unique, 0x100001ac, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ac, 8), (const, 0x49742400, 4) | exact |
| 8 | 0x4520a8 | (ram, 0x9be748, 8) = indirect((ram, 0x9be748, 8), (const, 0xc4, 4)) | (ram, 0x9be748, 8) | (ram, 0x9be748, 8), (const, 0xc4, 4) | inferred |
| 9 | 0x4520a8 | (ram, 0x9be748, 8) = indirect((ram, 0x9be748, 8), (const, 0xc5, 4)) | (ram, 0x9be748, 8) | (ram, 0x9be748, 8), (const, 0xc5, 4) | inferred |
| 10 | 0x4520a8 | (unique, 0x10000184, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000184, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 11 | 0x4520a8 | (unique, 0x1000018c, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x8, 8)) | (unique, 0x1000018c, 8) | (unique, 0x10000184, 8), (const, 0x8, 8) | inferred |
| 12 | 0x4520a8 | (unique, 0x10000194, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000194, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 13 | 0x4520a8 | (unique, 0x1000019c, 8) = ptrsub((unique, 0x10000194, 8), (const, 0xc, 8)) | (unique, 0x1000019c, 8) | (unique, 0x10000194, 8), (const, 0xc, 8) | inferred |
| 14 | 0x4520a8 | *((unique, 0x1000019c, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x1000019c, 8), (const, 0x49742400, 4) | exact |
| 15 | 0x4520a8 | (unique, 0x100001a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100001a4, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 16 | 0x4520a8 | (unique, 0x100001ac, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (unique, 0x100001a4, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4520a8 | (unique, 0x100001b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100001b4, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 18 | 0x4520a8 | (unique, 0x100001bc, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x4, 8)) | (unique, 0x100001bc, 8) | (unique, 0x100001b4, 8), (const, 0x4, 8) | inferred |
| 19 | 0x4520a8 | *((unique, 0x100001bc, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x100001bc, 8), (const, 0xc9742400, 4) | exact |
| 20 | 0x4520b0 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0x9be740, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0x9be740, 8) | inferred |
| 21 | 0x4520b4 | (unique, 0x23700, 8) = ptrsub((ram, 0x9be748, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (ram, 0x9be748, 8), (const, 0x8, 8) | inferred |
| 22 | 0x4520b8 | (register, 0x108, 1) = int_notequal((ram, 0x9be748, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0x9be748, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4520bc | *((unique, 0x10000054, 8)) = (ram, 0x9be748, 8) |  | (const, 0x1b1, 4), (unique, 0x10000054, 8), (ram, 0x9be748, 8) | exact |
| 24 | 0x4520bc | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 25 | 0x4520bc | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4520bc | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 27 | 0x4520c0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 28 | 0x4520c0 | (unique, 0x3b500, 8) = phi((unique, 0x100001c4, 8), (unique, 0x100001cc, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001c4, 8), (unique, 0x100001cc, 8) | inferred |
| 29 | 0x4520c0 | (unique, 0x100001c4, 8) = copy((register, 0x4050, 8)) | (unique, 0x100001c4, 8) | (register, 0x4050, 8) | inferred |
| 30 | 0x4520c0 | (unique, 0x100001cc, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001cc, 8) | (unique, 0x23700, 8) | inferred |
| 31 | 0x4520c4 | *((unique, 0x3b500, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x3b500, 8), (register, 0x4000, 8) | exact |
| 32 | 0x4520cc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 33 | 0x4520cc | (ram, 0x9be748, 8) = indirect((unique, 0x100001d4, 8), (const, 0x61, 4)) | (ram, 0x9be748, 8) | (unique, 0x100001d4, 8), (const, 0x61, 4) | inferred |
| 34 | 0x4520cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 35 | 0x4520cc | (unique, 0x100001d4, 8) = copy((register, 0x4000, 8)) | (unique, 0x100001d4, 8) | (register, 0x4000, 8) | inferred |
| 36 | 0x4520d0 | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 37 | 0x4520d0 | (ram, 0x9be748, 8) = indirect((ram, 0x9be748, 8), (const, 0x64, 4)) | (ram, 0x9be748, 8) | (ram, 0x9be748, 8), (const, 0x64, 4) | inferred |
| 38 | 0x4520d0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 39 | 0x4520d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 40 | 0x4520d8 | *((unique, 0x10000134, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x10000134, 8), (unique, 0x4a100, 1) | exact |
| 41 | 0x4520d8 | (ram, 0x9be748, 8) = indirect((ram, 0x9be748, 8), (const, 0x6a, 4)) | (ram, 0x9be748, 8) | (ram, 0x9be748, 8), (const, 0x6a, 4) | inferred |
| 42 | 0x4520d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 43 | 0x4520d8 | (unique, 0x1000007c, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4520d8 | (unique, 0x100000c4, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0x1000007c, 8), (const, 0x0, 8) | inferred |
| 45 | 0x4520d8 | (unique, 0x100000fc, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4520d8 | (unique, 0x10000134, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (unique, 0x100001e8, 8), (const, 0x0, 8) | inferred |
| 47 | 0x4520d8 | (unique, 0x100001e8, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x0, 4)) | (unique, 0x100001e8, 8) | (unique, 0x100000fc, 8), (const, 0x0, 4) | inferred |
| 48 | 0x4520dc | (unique, 0xbc00, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 49 | 0x4520dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 50 | 0x4520e0 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 51 | 0x4520e0 | (ram, 0x9be748, 8) = indirect((ram, 0x9be748, 8), (const, 0x70, 4)) | (ram, 0x9be748, 8) | (ram, 0x9be748, 8), (const, 0x70, 4) | inferred |
| 52 | 0x4520e0 | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 53 | 0x4520e0 | (unique, 0x100000cc, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 54 | 0x4520e0 | (unique, 0x10000104, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0x100000cc, 8), (const, 0x0, 8) | inferred |
| 55 | 0x4520e0 | (unique, 0x1000013c, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0x10000104, 8), (const, 0x0, 8) | inferred |
| 56 | 0x4520e0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f0, 8), (const, 0x1, 8) | inferred |
| 57 | 0x4520e0 | (unique, 0x100001f0, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x0, 4)) | (unique, 0x100001f0, 8) | (unique, 0x1000013c, 8), (const, 0x0, 4) | inferred |
| 58 | 0x4520e4 | (unique, 0xbc00, 8) = ptradd((register, 0x4018, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4018, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 59 | 0x4520e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 60 | 0x4520e8 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 61 | 0x4520e8 | (ram, 0x9be748, 8) = indirect((ram, 0x9be748, 8), (const, 0x76, 4)) | (ram, 0x9be748, 8) | (ram, 0x9be748, 8), (const, 0x76, 4) | inferred |
| 62 | 0x4520e8 | (unique, 0x10000094, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 63 | 0x4520e8 | (unique, 0x100000dc, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 64 | 0x4520e8 | (unique, 0x10000114, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 65 | 0x4520e8 | (unique, 0x1000014c, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (unique, 0x10000114, 8), (const, 0x0, 8) | inferred |
| 66 | 0x4520e8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f8, 8), (const, 0x2, 8) | inferred |
| 67 | 0x4520e8 | (unique, 0x100001f8, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 4)) | (unique, 0x100001f8, 8) | (unique, 0x1000014c, 8), (const, 0x0, 4) | inferred |
| 68 | 0x4520ec | (unique, 0xbc00, 8) = ptradd((register, 0x4018, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4018, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 69 | 0x4520ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 70 | 0x4520f0 | *((unique, 0xbc00, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | exact |
| 71 | 0x4520f0 | (ram, 0x9be748, 8) = indirect((ram, 0x9be748, 8), (const, 0x7c, 4)) | (ram, 0x9be748, 8) | (ram, 0x9be748, 8), (const, 0x7c, 4) | inferred |
| 72 | 0x4520f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x31, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x31, 8) | inferred |
| 73 | 0x4520f4 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 74 | 0x4520f4 | (ram, 0x9be748, 8) = indirect((ram, 0x9be748, 8), (const, 0x7f, 4)) | (ram, 0x9be748, 8) | (ram, 0x9be748, 8), (const, 0x7f, 4) | inferred |
| 75 | 0x4520f4 | (unique, 0x100000ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 76 | 0x4520f4 | (unique, 0x100000ec, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (unique, 0x100000ac, 8), (const, 0x0, 8) | inferred |
| 77 | 0x4520f4 | (unique, 0x10000124, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (unique, 0x100000ec, 8), (const, 0x0, 8) | inferred |
| 78 | 0x4520f4 | (unique, 0x1000015c, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (unique, 0x10000124, 8), (const, 0x0, 8) | inferred |
| 79 | 0x4520f4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000200, 8), (const, 0x3, 8) | inferred |
| 80 | 0x4520f4 | (unique, 0x10000200, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x0, 4)) | (unique, 0x10000200, 8) | (unique, 0x1000015c, 8), (const, 0x0, 4) | inferred |
| 81 | 0x4520f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 82 | 0x4520f8 | if ((unique, 0x31600, 1)) goto (ram, 0x452118, 1) |  | (ram, 0x452118, 1), (unique, 0x31600, 1) | inferred |
| 83 | 0x452114 | (ram, 0x31c140, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31c140, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 84 | 0x452114 | return  |  | (const, 0x0, 8) | inferred |
| 85 | 0x452114 | (ram, 0x9be748, 8) = indirect((ram, 0x9be748, 8), (const, 0x9d, 4)) | (ram, 0x9be748, 8) | (ram, 0x9be748, 8), (const, 0x9d, 4) | inferred |
| 86 | 0x452114 | (ram, 0x9be748, 8) = copy((ram, 0x9be748, 8)) | (ram, 0x9be748, 8) | (ram, 0x9be748, 8) | inferred |
| 87 | 0x452128 | return  |  | (const, 0x0, 8) | inferred |
| 88 | 0x452128 | (ram, 0x9be748, 8) = copy((ram, 0x9be748, 8)) | (ram, 0x9be748, 8) | (ram, 0x9be748, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x452060\n0x4520c0"]
    BB1["Block 1\n0x4520c0\n0x4520c0"]
    BB2["Block 2\n0x4520c0\n0x4520f8"]
    BB3["Block 3\n0x452118\n0x452128"]
    BB4["Block 4\n0x4520fc\n0x452114"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x452060 | 0x4520c0 | 0 | 2 |
| 1 | 0x4520c0 | 0x4520c0 | 1 | 1 |
| 2 | 0x4520c0 | 0x4520f8 | 2 | 2 |
| 3 | 0x452118 | 0x452128 | 1 | 0 |
| 4 | 0x4520fc | 0x452114 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x452060\n0x4520fb"]
    BB1["Block 1\n0x4520fc\n0x452117"]
    BB2["Block 2\n0x452118\n0x45212b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x452060 | 0x4520fb | 39 |
| 1 | 0x4520fc | 0x452117 | 7 |
| 2 | 0x452118 | 0x45212b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHoldEffect * |
| parameter | pszSprite | char * |
| parameter | bSquare | bool |
| parameter | Color | /DWARF/color.h/CRGBA pack() Structure... |
| parameter | bExplicitRender | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| global_write | addr: (unique, 0x1000018c, 8) |
| global_write | addr: (unique, 0x100001ac, 8) |
| global_write | addr: (unique, 0x1000019c, 8) |
| global_write | addr: (unique, 0x100001bc, 8) |
| global_write | addr: (unique, 0x10000054, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x3b500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000134, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31c140, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CHoldEffect["CHoldEffect"]
    CHoldEffect_caller["CHoldEffect"]
    CHoldEffect_caller --> CHoldEffect
    CSprite2d_callee["CSprite2d"]
    CHoldEffect -->|"call"| CSprite2d_callee
    SetTextureStatic_callee["SetTextureStatic"]
    CHoldEffect -->|"call"| SetTextureStatic_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CHoldEffect` | `CHoldEffect` | `0x328b90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x452090` | No | Yes | CSprite2d |
| `SetTextureStatic` | `CWidget` | `0x31c140` | `0x452114` | No | Yes | SetTextureStatic |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945678` | — | — | DATA | No | Yes |
| `0x328b9c` | CHoldEffect::CHoldEffect | CHoldEffect | COMPUTED_CALL | Yes | Yes |
| `0x86e680` | — | — | INDIRECTION | No | Yes |
| `0x8a6c50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CHoldEffect::CHoldEffect | CHoldEffect | WRITE | Yes | Yes |

## Class Context: `CHoldEffect`

```mermaid
classDiagram
    class CHoldEffect {
        CHoldEffect * m_pPrev
        CHoldEffect * m_pNext
        CSprite2d m_Sprite
        CRect m_RectScreen
        float m_fProgress
        UpdateAll()
        ~CHoldEffect()
        DrawAll()
        Draw()
        CHoldEffect()
    }
    note "No inheritance relations found"
```

