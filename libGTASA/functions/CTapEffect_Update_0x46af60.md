# Function: `Update`

> **Qualified Name:** `CTapEffect::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46af60` |
| **Signature** | `void Update(CTapEffect * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTapEffect` |
| **Class** | `CTapEffect` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x46af60` .. `0x46b06b` |

## Function Metadata

**Comment:**

TapEffect.cpp:72
DWARF DIE: 2f40d2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CTapEffect * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x46af60
 * Qualified namespace: CTapEffect
 * Class / struct (namespace): CTapEffect
 * Signature: void Update(CTapEffect * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CSprite2d @ 0x329fc0 | CSprite2d
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: CTapEffect * | CTapEffect
 */

/* TapEffect.cpp:72
   DWARF DIE: 2f40d2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CTapEffect * this) */

void __thiscall CTapEffect::Update(CTapEffect *this)

{
  CTapEffect **ppCVar1;
  CTapEffect *pCVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
                    /* Unresolved local var: float fScale@[???] */
                    /* Begin: inline double GetElapsedTime(void) */
                    /* Begin: inline float Max(float v1, float v2) */
  fVar4 = (float)((double)this->m_fRate + CWidget::m_fElapsedTime * -250.0);
  fVar3 = (float)((double)this->m_fScale + (double)this->m_fRate * CWidget::m_fElapsedTime);
  if (fVar4 <= 25.0) {
    fVar4 = 25.0;
  }
  this->m_fScale = fVar3;
  this->m_fRate = fVar4;
  fVar6 = ((float)RsGlobal.screenWidth / 640.0) * fVar3;
  fVar4 = (this->m_vecScreen).x * ((float)RsGlobal.screenWidth / 640.0);
  fVar5 = (this->m_vecScreen).y * ((float)RsGlobal.screenHeight / 448.0);
  (this->m_RectScreen).left = fVar4 - fVar6;
  (this->m_RectScreen).top = fVar6 + fVar5;
  (this->m_RectScreen).right = fVar4 + fVar6;
  (this->m_RectScreen).bottom = fVar5 - fVar6;
  if ((this != (CTapEffect *)0x0) && (60.0 < fVar3)) {
                    /* Begin: inline void ~CTapEffect(CTapEffect * this) */
    ppCVar1 = &m_pChainHead;
    if (this->m_pPrev != (CTapEffect *)0x0) {
      ppCVar1 = &this->m_pPrev->m_pNext;
    }
    *ppCVar1 = this->m_pNext;
    pCVar2 = (CTapEffect *)&m_pChainTail;
    if (this->m_pNext != (CTapEffect *)0x0) {
      pCVar2 = this->m_pNext;
    }
    pCVar2->m_pPrev = this->m_pPrev;
    CSprite2d::~CSprite2d(&this->m_Sprite);
    operator_delete(this);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46af78` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x46af78` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x46af78` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x46af78` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x46af8c` | **FLOAT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x5020, 4)` | P-code operation |
| 5 | `0x46af90` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 6 | `0x46af98` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5020, 8), (ram, 0x9d8df0, 8)` | Floating-point multiplication |
| 7 | `0x46af98` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 8 | `0x46af9c` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(ram, 0x9d8df0, 8), (const, 0xc06f400000000000, 8)` | Floating-point multiplication |
| 9 | `0x46af9c` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 10 | `0x46afa4` | **FLOAT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 8)` | P-code operation |
| 11 | `0x46afa8` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 12 | `0x46afac` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (const, 0x41c80000, 4)` | Floating-point less-than-or-equal |
| 13 | `0x46afac` | **CBRANCH** | `` | `(ram, 0x46afb0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x46afac` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41c80000, 4)` | Direct copy/assignment of a value |
| 15 | `0x46afb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 16 | `0x46afb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 17 | `0x46afb0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x46afb0` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x46afb0` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x46afb0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x46afb0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x46afb0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x46afb0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x46afb0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x46afb0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x46afc8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000058, 8)` | Load value from memory address |
| 27 | `0x46afc8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 28 | `0x46afc8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x46afc8` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x46afc8` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x46afc8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000060, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x46afcc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 33 | `0x46afd0` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 34 | `0x46afd4` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x44200000, 4)` | Floating-point division |
| 35 | `0x46afd8` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 36 | `0x46afdc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 37 | `0x46afe0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 38 | `0x46afe4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 39 | `0x46afe8` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 40 | `0x46afec` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 41 | `0x46aff0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 42 | `0x46aff4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point addition |
| 43 | `0x46aff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000078, 8), (register, 0x5080, 4)` | Store value to memory address |
| 44 | `0x46aff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 45 | `0x46aff8` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x46aff8` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x46aff8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x46aff8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x46aff8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x46aff8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x46aff8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x46aff8` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x46aff8` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x46aff8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000080, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x46affc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 56 | `0x46affc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 57 | `0x46affc` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x46affc` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x46affc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x46affc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x46affc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x46affc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x46affc` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x46affc` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x46affc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000090, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x46affc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100000a0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x46b000` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 68 | `0x46b000` | **CBRANCH** | `` | `(ram, 0x46b060, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 69 | `0x46b010` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x42700000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 70 | `0x46b010` | **CBRANCH** | `` | `(ram, 0x46b060, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 71 | `0x46b014` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8)` | Load value from memory address |
| 72 | `0x46b014` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 73 | `0x46b014` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x46b014` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x46b01c` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0x9bf108, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x46b020` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x46b024` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x46b028` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 79 | `0x46b02c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x46b02c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000118, 8), (unique, 0x10000120, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x46b02c` | **COPY** | `(unique, 0x10000118, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 82 | `0x46b02c` | **COPY** | `(unique, 0x10000120, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 83 | `0x46b030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x3b500, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 84 | `0x46b030` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x46b030` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x46b030` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x46b034` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8)` | Load value from memory address |
| 88 | `0x46b034` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 89 | `0x46b034` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x46b034` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x46b03c` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0x9bf110, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x46b040` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 93 | `0x46b044` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x46b044` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000108, 8), (unique, 0x10000110, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x46b044` | **COPY** | `(unique, 0x10000108, 8)` | `(unique, 0x10000128, 8)` | Direct copy/assignment of a value |
| 96 | `0x46b044` | **COPY** | `(unique, 0x10000110, 8)` | `(unique, 0x48700, 8)` | Direct copy/assignment of a value |
| 97 | `0x46b044` | **CAST** | `(unique, 0x10000128, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 98 | `0x46b048` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d8, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 99 | `0x46b048` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x46b048` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x46b048` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x46b048` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x46b04c` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 104 | `0x46b04c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x46b04c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x46b04c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x46b05c` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 108 | `0x46b05c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 109 | `0x46b05c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x46b05c` | **COPY** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8)` | Direct copy/assignment of a value |
| 111 | `0x46b05c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x46b05c` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 113 | `0x46b05c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x46b05c` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 115 | `0x46b068` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 116 | `0x46b068` | **COPY** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8)` | Direct copy/assignment of a value |
| 117 | `0x46b068` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 118 | `0x46b068` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_SUB | Floating-point subtraction |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_LESS | Floating-point less-than |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar5 | (register, 0x5040, 4) | ? | — | 157 | 177 | 20 |
| fVar6 | (register, 0x5060, 4) | ? | — | 147 | 177 | 30 |
| this | (register, 0x4000, 8) | ? | — | 190 | 629 | 439 |
| ppCVar1 | (unique, 0x3b500, 8) | ? | — | 252 | 314 | 62 |
| ppCVar1 | (unique, 0x10000118, 8) | ? | — | 314 | 638 | 324 |
| ppCVar1 | (unique, 0x10000120, 8) | ? | — | 314 | 639 | 325 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 313 | 630 | 317 |
| pCVar2 | (unique, 0x10000108, 8) | ? | — | 313 | 636 | 323 |
| pCVar2 | (unique, 0x10000110, 8) | ? | — | 313 | 637 | 324 |
| fVar3 | (register, 0x5000, 4) | ? | — | 68 | 212 | 144 |
| fVar4 | (register, 0x5020, 4) | ? | — | 88 | 525 | 437 |
| fVar4 | (register, 0x5020, 4) | ? | — | 63 | 525 | 462 |
| fVar4 | (register, 0x5020, 4) | ? | — | 525 | 526 | 1 |
| fVar4 | (register, 0x5020, 4) | ? | — | 152 | 172 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTapEffect * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppCVar1 | (unique, 0x3b500, 8) | 0x46b02c | STORE@0x46b030 |
| pCVar2 | (unique, 0x3b500, 8) | 0x46b044 | PTRSUB@0x46b048 |
| fVar4 | (register, 0x5020, 4) | 0x46afb0 | STORE@0x46afb0 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 51

## Decompiler AST

Nodes: 249 | Edges: 248

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x46af60 | — |
| block_1 | BlockNode | B1 | 0x46afac | — |
| block_2 | BlockNode | B2 | 0x46afb0 | — |
| block_3 | BlockNode | B3 | 0x46b004 | — |
| block_4 | BlockNode | B4 | 0x46b014 | — |
| block_5 | BlockNode | B5 | 0x46b02c | — |
| block_6 | BlockNode | B6 | 0x46b02c | — |
| block_7 | BlockNode | B7 | 0x46b044 | — |
| block_8 | BlockNode | B8 | 0x46b044 | — |
| block_9 | BlockNode | B9 | 0x46b060 | — |
| stmt_0 | StmtNode | load | 0x46af78 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x46af78 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x46af78 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x46af78 | 3 |
| expr_7 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x46af8c | 4 |
| expr_9 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x46af90 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x46af98 | 6 |
| expr_13 | ExprNode | (unique, 0x176200, 8) (register, 0x5020, 8), (ram, 0x9d8df0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x46af98 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (unique, 0x176200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x46af9c | 8 |
| expr_17 | ExprNode | (unique, 0x176200, 8) (ram, 0x9d8df0, 8), (const, 0xc06f400000000000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x46af9c | 9 |
| expr_19 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8), (unique, 0x176200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x46afa4 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x46afa8 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x46afac | 12 |
| expr_25 | ExprNode | (unique, 0x177b00, 1) (register, 0x5020, 4), (const, 0x41c80000, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x46afac | 13 |
| expr_27 | ExprNode | None (ram, 0x46afb0, 1), (unique, 0x177b00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x46afac | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (const, 0x41c80000, 4) | — | — |
| stmt_30 | StmtNode | store | 0x46afb0 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | store | 0x46afb0 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x46afb0 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x46afb0 | 18 |
| expr_37 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x56, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x46afb0 | 19 |
| expr_39 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x58, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x46afb0 | 20 |
| expr_41 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x56, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x46afb0 | 21 |
| expr_43 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x58, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x46afb0 | 22 |
| expr_45 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x56, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x46afb0 | 23 |
| expr_47 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x58, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x46afb0 | 24 |
| expr_49 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x46afb0 | 25 |
| expr_51 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_52 | StmtNode | load | 0x46afc8 | 26 |
| expr_53 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x10000058, 8) | — | — |
| stmt_54 | StmtNode | load | 0x46afc8 | 27 |
| expr_55 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x46afc8 | 28 |
| expr_57 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x46afc8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000058, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x46afc8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x46afc8 | 31 |
| expr_63 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000060, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x46afcc | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x46afd0 | 33 |
| expr_67 | ExprNode | (register, 0x5040, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x46afd4 | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x44200000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x46afd8 | 35 |
| expr_71 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x43e00000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x46afdc | 36 |
| expr_73 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x46afe0 | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x46afe4 | 38 |
| expr_77 | ExprNode | (register, 0x5040, 4) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x46afe8 | 39 |
| expr_79 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x46afec | 40 |
| expr_81 | ExprNode | (register, 0x50a0, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x46aff0 | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x46aff4 | 42 |
| expr_85 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_86 | StmtNode | store | 0x46aff8 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000078, 8), (register, 0x5080, 4) | — | — |
| stmt_88 | StmtNode | store | 0x46aff8 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x46aff8 | 45 |
| expr_91 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0xb7, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x46aff8 | 46 |
| expr_93 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0xb9, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x46aff8 | 47 |
| expr_95 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xb7, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x46aff8 | 48 |
| expr_97 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xb9, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x46aff8 | 49 |
| expr_99 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xb7, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x46aff8 | 50 |
| expr_101 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xb9, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x46aff8 | 51 |
| expr_103 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x46aff8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000078, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x46aff8 | 53 |
| expr_107 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x46aff8 | 54 |
| expr_109 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000080, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | store | 0x46affc | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | — | — |
| stmt_112 | StmtNode | store | 0x46affc | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x46affc | 57 |
| expr_115 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0xbb, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x46affc | 58 |
| expr_117 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0xbd, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x46affc | 59 |
| expr_119 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xbb, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x46affc | 60 |
| expr_121 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xbd, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x46affc | 61 |
| expr_123 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xbb, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x46affc | 62 |
| expr_125 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xbd, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x46affc | 63 |
| expr_127 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x46affc | 64 |
| expr_129 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x46affc | 65 |
| expr_131 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000090, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x46affc | 66 |
| expr_133 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000a0, 8), (const, 0xc, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x46b000 | 67 |
| expr_135 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x46b000 | 68 |
| expr_137 | ExprNode | None (ram, 0x46b060, 1), (unique, 0x31600, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x46b010 | 69 |
| expr_139 | ExprNode | (unique, 0x2b00, 1) (const, 0x42700000, 4), (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x46b010 | 70 |
| expr_141 | ExprNode | None (ram, 0x46b060, 1), (unique, 0x2b00, 1) | — | — |
| stmt_142 | StmtNode | load | 0x46b014 | 71 |
| expr_143 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100000b0, 8) | — | — |
| stmt_144 | StmtNode | load | 0x46b014 | 72 |
| expr_145 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x46b014 | 73 |
| expr_147 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x46b014 | 74 |
| expr_149 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x46b01c | 75 |
| expr_151 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0x9bf108, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x46b020 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x46b024 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x46b028 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x46b02c | 79 |
| expr_159 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x46b02c | 80 |
| expr_161 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000118, 8), (unique, 0x10000120, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x46b02c | 81 |
| expr_163 | ExprNode | (unique, 0x10000118, 8) (register, 0x4050, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x46b02c | 82 |
| expr_165 | ExprNode | (unique, 0x10000120, 8) (unique, 0x23700, 8) | — | — |
| stmt_166 | StmtNode | store | 0x46b030 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x3b500, 8), (unique, 0x48700, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x46b030 | 84 |
| expr_169 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0xfc, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x46b030 | 85 |
| expr_171 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xfc, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x46b030 | 86 |
| expr_173 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xfc, 4) | — | — |
| stmt_174 | StmtNode | load | 0x46b034 | 87 |
| expr_175 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100000c8, 8) | — | — |
| stmt_176 | StmtNode | load | 0x46b034 | 88 |
| expr_177 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x46b034 | 89 |
| expr_179 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x46b034 | 90 |
| expr_181 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x46b03c | 91 |
| expr_183 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0x9bf110, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x46b040 | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x46b044 | 93 |
| expr_187 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x46b044 | 94 |
| expr_189 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000108, 8), (unique, 0x10000110, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x46b044 | 95 |
| expr_191 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000128, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x46b044 | 96 |
| expr_193 | ExprNode | (unique, 0x10000110, 8) (unique, 0x48700, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x46b044 | 97 |
| expr_195 | ExprNode | (unique, 0x10000128, 8) (register, 0x4050, 8) | — | — |
| stmt_196 | StmtNode | store | 0x46b048 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d8, 8), (unique, 0x48400, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x46b048 | 99 |
| expr_199 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x115, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x46b048 | 100 |
| expr_201 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x115, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x46b048 | 101 |
| expr_203 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x115, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x46b048 | 102 |
| expr_205 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | call | 0x46b04c | 103 |
| expr_207 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x46b04c | 104 |
| expr_209 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x117, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x46b04c | 105 |
| expr_211 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x117, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x46b04c | 106 |
| expr_213 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x117, 4) | — | — |
| stmt_214 | StmtNode | call | 0x46b05c | 107 |
| expr_215 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | return | 0x46b05c | 108 |
| expr_217 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x46b05c | 109 |
| expr_219 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x122, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x46b05c | 110 |
| expr_221 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x46b05c | 111 |
| expr_223 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x122, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x46b05c | 112 |
| expr_225 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x46b05c | 113 |
| expr_227 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x122, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x46b05c | 114 |
| expr_229 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_230 | StmtNode | return | 0x46b068 | 115 |
| expr_231 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x46b068 | 116 |
| expr_233 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x46b068 | 117 |
| expr_235 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x46b068 | 118 |
| expr_237 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x46af78 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x46af78 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x46af78 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 3 | 0x46af78 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 4 | 0x46af8c | (register, 0x5020, 8) = float2float((register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5020, 4) | inferred |
| 5 | 0x46af90 | (register, 0x5000, 8) = float2float((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 6 | 0x46af98 | (unique, 0x176200, 8) = float_mult((register, 0x5020, 8), (ram, 0x9d8df0, 8)) | (unique, 0x176200, 8) | (register, 0x5020, 8), (ram, 0x9d8df0, 8) | inferred |
| 7 | 0x46af98 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (unique, 0x176200, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (unique, 0x176200, 8) | inferred |
| 8 | 0x46af9c | (unique, 0x176200, 8) = float_mult((ram, 0x9d8df0, 8), (const, 0xc06f400000000000, 8)) | (unique, 0x176200, 8) | (ram, 0x9d8df0, 8), (const, 0xc06f400000000000, 8) | inferred |
| 9 | 0x46af9c | (register, 0x5020, 8) = float_add((register, 0x5020, 8), (unique, 0x176200, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (unique, 0x176200, 8) | inferred |
| 10 | 0x46afa4 | (register, 0x5020, 4) = float2float((register, 0x5020, 8)) | (register, 0x5020, 4) | (register, 0x5020, 8) | inferred |
| 11 | 0x46afa8 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 12 | 0x46afac | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x41c80000, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (const, 0x41c80000, 4) | inferred |
| 13 | 0x46afac | if ((unique, 0x177b00, 1)) goto (ram, 0x46afb0, 1) |  | (ram, 0x46afb0, 1), (unique, 0x177b00, 1) | inferred |
| 14 | 0x46afac | (register, 0x5020, 4) = copy((const, 0x41c80000, 4)) | (register, 0x5020, 4) | (const, 0x41c80000, 4) | inferred |
| 15 | 0x46afb0 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 16 | 0x46afb0 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 17 | 0x46afb0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 18 | 0x46afb0 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x56, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x56, 4) | inferred |
| 19 | 0x46afb0 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x58, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x58, 4) | inferred |
| 20 | 0x46afb0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x56, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x56, 4) | inferred |
| 21 | 0x46afb0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x58, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x58, 4) | inferred |
| 22 | 0x46afb0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x56, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x56, 4) | inferred |
| 23 | 0x46afb0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x58, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x58, 4) | inferred |
| 24 | 0x46afb0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 25 | 0x46afb0 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 26 | 0x46afc8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000058, 8) | exact |
| 27 | 0x46afc8 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 28 | 0x46afc8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 29 | 0x46afc8 | (unique, 0x10000058, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 30 | 0x46afc8 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 31 | 0x46afc8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000060, 8), (const, 0x4, 8) | inferred |
| 32 | 0x46afcc | (register, 0x5020, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5020, 4) | (ram, 0xd9b328, 4) | inferred |
| 33 | 0x46afd0 | (register, 0x5040, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5040, 4) | (ram, 0xd9b32c, 4) | inferred |
| 34 | 0x46afd4 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x44200000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x44200000, 4) | inferred |
| 35 | 0x46afd8 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x43e00000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x43e00000, 4) | inferred |
| 36 | 0x46afdc | (register, 0x5060, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 37 | 0x46afe0 | (register, 0x5020, 4) = float_mult((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 38 | 0x46afe4 | (register, 0x5040, 4) = float_mult((register, 0x50c0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 39 | 0x46afe8 | (register, 0x5080, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 40 | 0x46afec | (register, 0x50a0, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 41 | 0x46aff0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 42 | 0x46aff4 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 43 | 0x46aff8 | *((unique, 0x10000078, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x10000078, 8), (register, 0x5080, 4) | exact |
| 44 | 0x46aff8 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 45 | 0x46aff8 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xb7, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xb7, 4) | inferred |
| 46 | 0x46aff8 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xb9, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xb9, 4) | inferred |
| 47 | 0x46aff8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xb7, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xb7, 4) | inferred |
| 48 | 0x46aff8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xb9, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xb9, 4) | inferred |
| 49 | 0x46aff8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xb7, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xb7, 4) | inferred |
| 50 | 0x46aff8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xb9, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xb9, 4) | inferred |
| 51 | 0x46aff8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 52 | 0x46aff8 | (unique, 0x10000078, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 53 | 0x46aff8 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 54 | 0x46aff8 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000080, 8), (const, 0x4, 8) | inferred |
| 55 | 0x46affc | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 56 | 0x46affc | *((unique, 0x282500, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | exact |
| 57 | 0x46affc | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xbb, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xbb, 4) | inferred |
| 58 | 0x46affc | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xbd, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xbd, 4) | inferred |
| 59 | 0x46affc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xbb, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xbb, 4) | inferred |
| 60 | 0x46affc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xbd, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xbd, 4) | inferred |
| 61 | 0x46affc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xbb, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xbb, 4) | inferred |
| 62 | 0x46affc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xbd, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xbd, 4) | inferred |
| 63 | 0x46affc | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 64 | 0x46affc | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 65 | 0x46affc | (unique, 0xef00, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000090, 8), (const, 0x8, 8) | inferred |
| 66 | 0x46affc | (unique, 0x282500, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0xc, 8)) | (unique, 0x282500, 8) | (unique, 0x100000a0, 8), (const, 0xc, 8) | inferred |
| 67 | 0x46b000 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x46b000 | if ((unique, 0x31600, 1)) goto (ram, 0x46b060, 1) |  | (ram, 0x46b060, 1), (unique, 0x31600, 1) | inferred |
| 69 | 0x46b010 | (unique, 0x2b00, 1) = float_less((const, 0x42700000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x42700000, 4), (register, 0x5000, 4) | inferred |
| 70 | 0x46b010 | if ((unique, 0x2b00, 1)) goto (ram, 0x46b060, 1) |  | (ram, 0x46b060, 1), (unique, 0x2b00, 1) | inferred |
| 71 | 0x46b014 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100000b0, 8) | exact |
| 72 | 0x46b014 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 73 | 0x46b014 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x46b014 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 75 | 0x46b01c | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0x9bf108, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0x9bf108, 8) | inferred |
| 76 | 0x46b020 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 77 | 0x46b024 | (unique, 0x23700, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 78 | 0x46b028 | (register, 0x108, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 79 | 0x46b02c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 80 | 0x46b02c | (unique, 0x3b500, 8) = phi((unique, 0x10000118, 8), (unique, 0x10000120, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000118, 8), (unique, 0x10000120, 8) | inferred |
| 81 | 0x46b02c | (unique, 0x10000118, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000118, 8) | (register, 0x4050, 8) | inferred |
| 82 | 0x46b02c | (unique, 0x10000120, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000120, 8) | (unique, 0x23700, 8) | inferred |
| 83 | 0x46b030 | *((unique, 0x3b500, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0x3b500, 8), (unique, 0x48700, 8) | exact |
| 84 | 0x46b030 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xfc, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xfc, 4) | inferred |
| 85 | 0x46b030 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xfc, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xfc, 4) | inferred |
| 86 | 0x46b030 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xfc, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xfc, 4) | inferred |
| 87 | 0x46b034 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100000c8, 8) | exact |
| 88 | 0x46b034 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 89 | 0x46b034 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x46b034 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 91 | 0x46b03c | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0x9bf110, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0x9bf110, 8) | inferred |
| 92 | 0x46b040 | (register, 0x108, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 93 | 0x46b044 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 94 | 0x46b044 | (unique, 0x3b500, 8) = phi((unique, 0x10000108, 8), (unique, 0x10000110, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000108, 8), (unique, 0x10000110, 8) | inferred |
| 95 | 0x46b044 | (unique, 0x10000108, 8) = copy((unique, 0x10000128, 8)) | (unique, 0x10000108, 8) | (unique, 0x10000128, 8) | inferred |
| 96 | 0x46b044 | (unique, 0x10000110, 8) = copy((unique, 0x48700, 8)) | (unique, 0x10000110, 8) | (unique, 0x48700, 8) | inferred |
| 97 | 0x46b044 | (unique, 0x10000128, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000128, 8) | (register, 0x4050, 8) | inferred |
| 98 | 0x46b048 | *((unique, 0x100000d8, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d8, 8), (unique, 0x48400, 8) | exact |
| 99 | 0x46b048 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x115, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x115, 4) | inferred |
| 100 | 0x46b048 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x115, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x115, 4) | inferred |
| 101 | 0x46b048 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x115, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x115, 4) | inferred |
| 102 | 0x46b048 | (unique, 0x100000d8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 103 | 0x46b04c | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 104 | 0x46b04c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x117, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x117, 4) | inferred |
| 105 | 0x46b04c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x117, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x117, 4) | inferred |
| 106 | 0x46b04c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x117, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x117, 4) | inferred |
| 107 | 0x46b05c | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 108 | 0x46b05c | return  |  | (const, 0x0, 8) | inferred |
| 109 | 0x46b05c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x122, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x122, 4) | inferred |
| 110 | 0x46b05c | (ram, 0x9d8df0, 8) = copy((ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8) | inferred |
| 111 | 0x46b05c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x122, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x122, 4) | inferred |
| 112 | 0x46b05c | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 113 | 0x46b05c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x122, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x122, 4) | inferred |
| 114 | 0x46b05c | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 115 | 0x46b068 | return  |  | (const, 0x0, 8) | inferred |
| 116 | 0x46b068 | (ram, 0x9d8df0, 8) = copy((ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8) | inferred |
| 117 | 0x46b068 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 118 | 0x46b068 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x46af60\n0x46afac"]
    BB1["Block 1\n0x46afac\n0x46afac"]
    BB2["Block 2\n0x46afb0\n0x46b000"]
    BB3["Block 3\n0x46b004\n0x46b010"]
    BB4["Block 4\n0x46b014\n0x46b02c"]
    BB5["Block 5\n0x46b02c\n0x46b02c"]
    BB6["Block 6\n0x46b02c\n0x46b044"]
    BB7["Block 7\n0x46b044\n0x46b044"]
    BB8["Block 8\n0x46b044\n0x46b05c"]
    BB9["Block 9\n0x46b060\n0x46b068"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46af60 | 0x46afac | 0 | 2 |
| 1 | 0x46afac | 0x46afac | 1 | 1 |
| 2 | 0x46afb0 | 0x46b000 | 2 | 2 |
| 3 | 0x46b004 | 0x46b010 | 1 | 2 |
| 4 | 0x46b014 | 0x46b02c | 1 | 2 |
| 5 | 0x46b02c | 0x46b02c | 1 | 1 |
| 6 | 0x46b02c | 0x46b044 | 2 | 2 |
| 7 | 0x46b044 | 0x46b044 | 1 | 1 |
| 8 | 0x46b044 | 0x46b05c | 2 | 0 |
| 9 | 0x46b060 | 0x46b068 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x46af60\n0x46b003"]
    BB1["Block 1\n0x46b004\n0x46b013"]
    BB2["Block 2\n0x46b014\n0x46b05f"]
    BB3["Block 3\n0x46b060\n0x46b06b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x46af60 | 0x46b003 | 41 |
| 1 | 0x46b004 | 0x46b013 | 4 |
| 2 | 0x46b014 | 0x46b05f | 19 |
| 3 | 0x46b060 | 0x46b06b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTapEffect * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000078, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x3b500, 8) |
| global_write | addr: (unique, 0x100000d8, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    UpdateAll_caller["UpdateAll"]
    UpdateAll_caller --> Update
    _CSprite2d_callee["~CSprite2d"]
    Update -->|"call"| _CSprite2d_callee
    operator_delete_callee["operator.delete"]
    Update -->|"call"| operator_delete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateAll` | `CTapEffect` | `0x46b0f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x46b04c` | No | Yes | ~CSprite2d |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x46b05c` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f0b0` | — | — | INDIRECTION | No | Yes |
| `0x8a9780` | — | — | DATA | No | Yes |
| `0x46b114` | CTapEffect::UpdateAll | CTapEffect | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTapEffect::Update | CTapEffect | WRITE | Yes | Yes |

## Class Context: `CTapEffect`

```mermaid
classDiagram
    class CTapEffect {
        CTapEffect * m_pPrev
        CTapEffect * m_pNext
        CSprite2d m_Sprite
        CVector2D m_vecScreen
        float m_fScale
        CTapEffect()
        UpdateAll()
        DrawAll()
        CTapEffect()
        ~CTapEffect()
    }
    note "No inheritance relations found"
```

