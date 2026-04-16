# Function: `Pulsate`

> **Qualified Name:** `CWidgetButton::Pulsate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x473848` |
| **Signature** | `void Pulsate(CWidgetButton * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButton` |
| **Class** | `CWidgetButton` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x473848` .. `0x473953` |

## Function Metadata

**Comment:**

WidgetButton.cpp:86
DWARF DIE: 30cae2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Pulsate(CWidgetButton * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x473848
 * Qualified namespace: CWidgetButton
 * Class / struct (namespace): CWidgetButton
 * Signature: void Pulsate(CWidgetButton * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: fmodf @ 0x3250d0 | <EXTERNAL>
 * TYPE: CWidgetButton * | CWidgetButton
 * TYPE: float | float
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButton.cpp:86
   DWARF DIE: 30cae2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Pulsate(CWidgetButton * this) */

void __thiscall CWidgetButton::Pulsate(CWidgetButton *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
                    /* Unresolved local var: float fPhaseScale@[???]
                       Unresolved local var: float fScale@[???] */
  fVar1 = fmodf((float)(CWidget::m_fElapsedTime + (double)this->m_fPulssateTime),1.5);
  this->m_fPulssateTime = fVar1;
  if ((fVar1 <= 1.1) || (1.2 <= fVar1)) {
    fVar2 = 1.0;
    if ((fVar1 <= 1.3) || (1.4 <= fVar1)) goto LAB_004738ec;
    fVar2 = -1.3;
  }
  else {
    fVar2 = -1.1;
  }
  fVar2 = (fVar1 + fVar2) * 1.45 + 1.0;
LAB_004738ec:
  fVar1 = fVar2 * (this->super_CWidget).m_fScaleX * ((float)RsGlobal.screenWidth / 640.0);
  fVar2 = (this->super_CWidget).m_fOriginX * ((float)RsGlobal.screenWidth / 640.0);
  fVar3 = (this->super_CWidget).m_fOriginY * ((float)RsGlobal.screenHeight / 448.0);
  (this->super_CWidget).m_RectScreen.left = fVar2 - fVar1;
  (this->super_CWidget).m_RectScreen.top = fVar1 + fVar3;
  (this->super_CWidget).m_RectScreen.right = fVar2 + fVar1;
  (this->super_CWidget).m_RectScreen.bottom = fVar3 - fVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47385c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x47385c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x473864` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 3 | `0x47386c` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(ram, 0x9d8df0, 8), (register, 0x5000, 8)` | Floating-point addition |
| 4 | `0x473870` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 5 | `0x473878` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3250d0, 8), (register, 0x5000, 4), (const, 0x3fc00000, 4)` | Direct function call |
| 6 | `0x473878` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x473878` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x473878` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x473884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 10 | `0x473884` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x473884` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x473884` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x473884` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x47388c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3f8ccccd, 4)` | Floating-point less-than-or-equal |
| 15 | `0x47388c` | **CBRANCH** | `` | `(ram, 0x4738ac, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x473898` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f99999a, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 17 | `0x47389c` | **CBRANCH** | `` | `(ram, 0x4738ac, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4738a4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xbf8ccccd, 4)` | Direct copy/assignment of a value |
| 19 | `0x4738a8` | **BRANCH** | `` | `(ram, 0x4738d8, 1)` | Unconditional jump to target address |
| 20 | `0x4738b8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 21 | `0x4738bc` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3fa66666, 4)` | Floating-point less-than-or-equal |
| 22 | `0x4738bc` | **CBRANCH** | `` | `(ram, 0x4738ec, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4738c8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3fb33333, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 24 | `0x4738cc` | **CBRANCH** | `` | `(ram, 0x4738ec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4738d4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xbfa66666, 4)` | Direct copy/assignment of a value |
| 26 | `0x4738d8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x4738e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 28 | `0x4738e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3fb9999a, 4)` | Floating-point multiplication |
| 29 | `0x4738e8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 30 | `0x4738ec` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x4738f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x4738f0` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4738f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000037, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x47390c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 35 | `0x473910` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 36 | `0x473914` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x44200000, 4)` | Floating-point division |
| 37 | `0x473918` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 38 | `0x473918` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 39 | `0x473918` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x473918` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x473918` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000047, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x473918` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000057, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x47391c` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 44 | `0x473920` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 45 | `0x473924` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 46 | `0x473928` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 47 | `0x47392c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 48 | `0x473930` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 49 | `0x473934` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 50 | `0x473938` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 51 | `0x47393c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 52 | `0x473940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000077, 8), (register, 0x5060, 4)` | Store value to memory address |
| 53 | `0x473940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 54 | `0x473940` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x473940` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x473940` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x473940` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x473940` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x473940` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x473940` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x473940` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x473940` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x473940` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000067, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x473940` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(unique, 0x1000007f, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x473940` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100000cf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x473944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 67 | `0x473944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 68 | `0x473944` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x473944` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x473944` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x473944` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x473944` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x473944` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x473944` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x473944` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x473944` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(unique, 0x1000008f, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x473944` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0x1000009f, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x473944` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000df, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x473944` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100000ef, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x473950` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 81 | `0x473950` | **COPY** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8)` | Direct copy/assignment of a value |
| 82 | `0x473950` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 83 | `0x473950` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT2FLOAT | P-code operation |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_SUB | Floating-point subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 657 | 672 | 15 |
| fVar3 | (register, 0x5040, 4) | ? | — | 205 | 225 | 20 |
| fVar2 | (register, 0x5020, 4) | ? | — | 158 | 591 | 433 |
| fVar2 | (register, 0x5020, 4) | ? | — | 122 | 591 | 469 |
| fVar2 | (register, 0x5020, 4) | ? | — | 590 | 591 | 1 |
| fVar2 | (register, 0x5020, 4) | ? | — | 111 | 580 | 469 |
| fVar2 | (register, 0x5020, 4) | ? | — | 98 | 580 | 482 |
| fVar2 | (register, 0x5020, 4) | ? | — | 299 | 580 | 281 |
| fVar2 | (register, 0x5020, 4) | ? | — | 200 | 220 | 20 |
| fVar1 | (register, 0x5000, 4) | ? | — | 50 | 598 | 548 |
| fVar1 | (register, 0x5000, 4) | ? | — | 195 | 225 | 30 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetButton * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5020, 4) | 0x4738ec | FLOAT_MULT@0x47390c |
| fVar2 | (register, 0x5020, 4) | 0x4738d8 | FLOAT_ADD@0x4738e0 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 40

## Decompiler AST

Nodes: 177 | Edges: 176

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x473848 | — |
| block_1 | BlockNode | B1 | 0x473890 | — |
| block_2 | BlockNode | B2 | 0x4738ac | — |
| block_3 | BlockNode | B3 | 0x4738c0 | — |
| block_4 | BlockNode | B4 | 0x4738d0 | — |
| block_5 | BlockNode | B5 | 0x4738a0 | — |
| block_6 | BlockNode | B6 | 0x4738d8 | — |
| block_7 | BlockNode | B7 | 0x4738ec | — |
| stmt_0 | StmtNode | load | 0x47385c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x47385c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x473864 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x47386c | 3 |
| expr_7 | ExprNode | (register, 0x5000, 8) (ram, 0x9d8df0, 8), (register, 0x5000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x473870 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_10 | StmtNode | call | 0x473878 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (ram, 0x3250d0, 8), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_12 | StmtNode | assignment | 0x473878 | 6 |
| expr_13 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x32, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x473878 | 7 |
| expr_15 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x32, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x473878 | 8 |
| expr_17 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x32, 4) | — | — |
| stmt_18 | StmtNode | store | 0x473884 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x473884 | 10 |
| expr_21 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x3b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x473884 | 11 |
| expr_23 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x3b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x473884 | 12 |
| expr_25 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x3b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x473884 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x47388c | 14 |
| expr_29 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3f8ccccd, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x47388c | 15 |
| expr_31 | ExprNode | None (ram, 0x4738ac, 1), (unique, 0x2b00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x473898 | 16 |
| expr_33 | ExprNode | (register, 0x100, 1) (const, 0x3f99999a, 4), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x47389c | 17 |
| expr_35 | ExprNode | None (ram, 0x4738ac, 1), (register, 0x100, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4738a4 | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (const, 0xbf8ccccd, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x4738a8 | 19 |
| expr_39 | ExprNode | None (ram, 0x4738d8, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4738b8 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4738bc | 21 |
| expr_43 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3fa66666, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x4738bc | 22 |
| expr_45 | ExprNode | None (ram, 0x4738ec, 1), (unique, 0x2b00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4738c8 | 23 |
| expr_47 | ExprNode | (register, 0x100, 1) (const, 0x3fb33333, 4), (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x4738cc | 24 |
| expr_49 | ExprNode | None (ram, 0x4738ec, 1), (register, 0x100, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4738d4 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (const, 0xbfa66666, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4738d8 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4738e0 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4738e8 | 28 |
| expr_57 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3fb9999a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4738e8 | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4738ec | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_62 | StmtNode | load | 0x4738f0 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4738f0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4738f0 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000037, 8), (const, 0x20, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x47390c | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x473910 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x473914 | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x44200000, 4) | — | — |
| stmt_74 | StmtNode | load | 0x473918 | 37 |
| expr_75 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_76 | StmtNode | load | 0x473918 | 38 |
| expr_77 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x473918 | 39 |
| expr_79 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x473918 | 40 |
| expr_81 | ExprNode | (unique, 0x10000057, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x473918 | 41 |
| expr_83 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000047, 8), (const, 0x18, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x473918 | 42 |
| expr_85 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000057, 8), (const, 0x1c, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x47391c | 43 |
| expr_87 | ExprNode | (register, 0x5080, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x473920 | 44 |
| expr_89 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x43e00000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x473924 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x473928 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x47392c | 47 |
| expr_95 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x473930 | 48 |
| expr_97 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x473934 | 49 |
| expr_99 | ExprNode | (register, 0x5080, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x473938 | 50 |
| expr_101 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x47393c | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_104 | StmtNode | store | 0x473940 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000077, 8), (register, 0x5060, 4) | — | — |
| stmt_106 | StmtNode | store | 0x473940 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x473940 | 54 |
| expr_109 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0xe7, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x473940 | 55 |
| expr_111 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0xe9, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x473940 | 56 |
| expr_113 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xe7, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x473940 | 57 |
| expr_115 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xe9, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x473940 | 58 |
| expr_117 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xe7, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x473940 | 59 |
| expr_119 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xe9, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x473940 | 60 |
| expr_121 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x473940 | 61 |
| expr_123 | ExprNode | (unique, 0x10000077, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x473940 | 62 |
| expr_125 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x473940 | 63 |
| expr_127 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000067, 8), (const, 0x2c, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x473940 | 64 |
| expr_129 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x1000007f, 8), (const, 0x2c, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x473940 | 65 |
| expr_131 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000cf, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | store | 0x473944 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | — | — |
| stmt_134 | StmtNode | store | 0x473944 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x473944 | 68 |
| expr_137 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0xeb, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x473944 | 69 |
| expr_139 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0xed, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x473944 | 70 |
| expr_141 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xeb, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x473944 | 71 |
| expr_143 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xed, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x473944 | 72 |
| expr_145 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xeb, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x473944 | 73 |
| expr_147 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xed, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x473944 | 74 |
| expr_149 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x473944 | 75 |
| expr_151 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x473944 | 76 |
| expr_153 | ExprNode | (unique, 0x100000df, 8) (unique, 0x1000008f, 8), (const, 0x2c, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x473944 | 77 |
| expr_155 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x1000009f, 8), (const, 0x2c, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x473944 | 78 |
| expr_157 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000df, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x473944 | 79 |
| expr_159 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000ef, 8), (const, 0xc, 8) | — | — |
| stmt_160 | StmtNode | return | 0x473950 | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x473950 | 81 |
| expr_163 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x473950 | 82 |
| expr_165 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x473950 | 83 |
| expr_167 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47385c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x47385c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 2 | 0x473864 | (register, 0x5000, 8) = float2float((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 3 | 0x47386c | (register, 0x5000, 8) = float_add((ram, 0x9d8df0, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (ram, 0x9d8df0, 8), (register, 0x5000, 8) | inferred |
| 4 | 0x473870 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 5 | 0x473878 | (register, 0x5000, 4) = (ram, 0x3250d0, 8)((register, 0x5000, 4), (const, 0x3fc00000, 4)) | (register, 0x5000, 4) | (ram, 0x3250d0, 8), (register, 0x5000, 4), (const, 0x3fc00000, 4) | inferred |
| 6 | 0x473878 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x32, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x32, 4) | inferred |
| 7 | 0x473878 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x32, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x32, 4) | inferred |
| 8 | 0x473878 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x32, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x32, 4) | inferred |
| 9 | 0x473884 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 10 | 0x473884 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x3b, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x3b, 4) | inferred |
| 11 | 0x473884 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3b, 4) | inferred |
| 12 | 0x473884 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3b, 4) | inferred |
| 13 | 0x473884 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 14 | 0x47388c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f8ccccd, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3f8ccccd, 4) | inferred |
| 15 | 0x47388c | if ((unique, 0x2b00, 1)) goto (ram, 0x4738ac, 1) |  | (ram, 0x4738ac, 1), (unique, 0x2b00, 1) | inferred |
| 16 | 0x473898 | (register, 0x100, 1) = float_lessequal((const, 0x3f99999a, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f99999a, 4), (register, 0x5000, 4) | inferred |
| 17 | 0x47389c | if ((register, 0x100, 1)) goto (ram, 0x4738ac, 1) |  | (ram, 0x4738ac, 1), (register, 0x100, 1) | inferred |
| 18 | 0x4738a4 | (register, 0x5020, 4) = copy((const, 0xbf8ccccd, 4)) | (register, 0x5020, 4) | (const, 0xbf8ccccd, 4) | inferred |
| 19 | 0x4738a8 | branch((ram, 0x4738d8, 1)) |  | (ram, 0x4738d8, 1) | inferred |
| 20 | 0x4738b8 | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 21 | 0x4738bc | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3fa66666, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3fa66666, 4) | inferred |
| 22 | 0x4738bc | if ((unique, 0x2b00, 1)) goto (ram, 0x4738ec, 1) |  | (ram, 0x4738ec, 1), (unique, 0x2b00, 1) | inferred |
| 23 | 0x4738c8 | (register, 0x100, 1) = float_lessequal((const, 0x3fb33333, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3fb33333, 4), (register, 0x5000, 4) | inferred |
| 24 | 0x4738cc | if ((register, 0x100, 1)) goto (ram, 0x4738ec, 1) |  | (ram, 0x4738ec, 1), (register, 0x100, 1) | inferred |
| 25 | 0x4738d4 | (register, 0x5020, 4) = copy((const, 0xbfa66666, 4)) | (register, 0x5020, 4) | (const, 0xbfa66666, 4) | inferred |
| 26 | 0x4738d8 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 27 | 0x4738e0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 28 | 0x4738e8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3fb9999a, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3fb9999a, 4) | inferred |
| 29 | 0x4738e8 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 30 | 0x4738ec | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 31 | 0x4738f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x4738f0 | (unique, 0x10000037, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4738f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000037, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000037, 8), (const, 0x20, 8) | inferred |
| 34 | 0x47390c | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x473910 | (register, 0x5020, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5020, 4) | (ram, 0xd9b328, 4) | inferred |
| 36 | 0x473914 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x44200000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x44200000, 4) | inferred |
| 37 | 0x473918 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 38 | 0x473918 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 39 | 0x473918 | (unique, 0x10000047, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x473918 | (unique, 0x10000057, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x473918 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x10000047, 8), (const, 0x18, 8) | inferred |
| 42 | 0x473918 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x1c, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000057, 8), (const, 0x1c, 8) | inferred |
| 43 | 0x47391c | (register, 0x5080, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5080, 4) | (ram, 0xd9b32c, 4) | inferred |
| 44 | 0x473920 | (register, 0x5080, 4) = float_div((register, 0x5080, 4), (const, 0x43e00000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x43e00000, 4) | inferred |
| 45 | 0x473924 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 46 | 0x473928 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 47 | 0x47392c | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 48 | 0x473930 | (register, 0x5060, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 49 | 0x473934 | (register, 0x5080, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 50 | 0x473938 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 51 | 0x47393c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 52 | 0x473940 | *((unique, 0x10000077, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x10000077, 8), (register, 0x5060, 4) | exact |
| 53 | 0x473940 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 54 | 0x473940 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xe7, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xe7, 4) | inferred |
| 55 | 0x473940 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xe9, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xe9, 4) | inferred |
| 56 | 0x473940 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xe7, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xe7, 4) | inferred |
| 57 | 0x473940 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xe9, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xe9, 4) | inferred |
| 58 | 0x473940 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xe7, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xe7, 4) | inferred |
| 59 | 0x473940 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xe9, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xe9, 4) | inferred |
| 60 | 0x473940 | (unique, 0x10000067, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x473940 | (unique, 0x10000077, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 62 | 0x473940 | (unique, 0x1000007f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x473940 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x2c, 8)) | (unique, 0xef00, 8) | (unique, 0x10000067, 8), (const, 0x2c, 8) | inferred |
| 64 | 0x473940 | (unique, 0x100000cf, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x2c, 8)) | (unique, 0x100000cf, 8) | (unique, 0x1000007f, 8), (const, 0x2c, 8) | inferred |
| 65 | 0x473940 | (unique, 0x282500, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100000cf, 8), (const, 0x4, 8) | inferred |
| 66 | 0x473944 | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 67 | 0x473944 | *((unique, 0x282500, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | exact |
| 68 | 0x473944 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xeb, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xeb, 4) | inferred |
| 69 | 0x473944 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xed, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xed, 4) | inferred |
| 70 | 0x473944 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xeb, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xeb, 4) | inferred |
| 71 | 0x473944 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xed, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xed, 4) | inferred |
| 72 | 0x473944 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xeb, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xeb, 4) | inferred |
| 73 | 0x473944 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xed, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xed, 4) | inferred |
| 74 | 0x473944 | (unique, 0x1000008f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x473944 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x473944 | (unique, 0x100000df, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x2c, 8)) | (unique, 0x100000df, 8) | (unique, 0x1000008f, 8), (const, 0x2c, 8) | inferred |
| 77 | 0x473944 | (unique, 0x100000ef, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x2c, 8)) | (unique, 0x100000ef, 8) | (unique, 0x1000009f, 8), (const, 0x2c, 8) | inferred |
| 78 | 0x473944 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000df, 8), (const, 0x8, 8) | inferred |
| 79 | 0x473944 | (unique, 0x282500, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0xc, 8)) | (unique, 0x282500, 8) | (unique, 0x100000ef, 8), (const, 0xc, 8) | inferred |
| 80 | 0x473950 | return  |  | (const, 0x0, 8) | inferred |
| 81 | 0x473950 | (ram, 0x9d8df0, 8) = copy((ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8) | inferred |
| 82 | 0x473950 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 83 | 0x473950 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x473848\n0x47388c"]
    BB1["Block 1\n0x473890\n0x47389c"]
    BB2["Block 2\n0x4738ac\n0x4738bc"]
    BB3["Block 3\n0x4738c0\n0x4738cc"]
    BB4["Block 4\n0x4738d0\n0x4738d4"]
    BB5["Block 5\n0x4738a0\n0x4738a8"]
    BB6["Block 6\n0x4738d8\n0x4738e8"]
    BB7["Block 7\n0x4738ec\n0x473950"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x473848 | 0x47388c | 0 | 2 |
| 1 | 0x473890 | 0x47389c | 1 | 2 |
| 2 | 0x4738ac | 0x4738bc | 2 | 2 |
| 3 | 0x4738c0 | 0x4738cc | 1 | 2 |
| 4 | 0x4738d0 | 0x4738d4 | 1 | 1 |
| 5 | 0x4738a0 | 0x4738a8 | 1 | 1 |
| 6 | 0x4738d8 | 0x4738e8 | 2 | 1 |
| 7 | 0x4738ec | 0x473950 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x473848\n0x47388f"]
    BB1["Block 1\n0x473890\n0x47389f"]
    BB2["Block 2\n0x4738a0\n0x4738ab"]
    BB3["Block 3\n0x4738ac\n0x4738bf"]
    BB4["Block 4\n0x4738c0\n0x4738cf"]
    BB5["Block 5\n0x4738d0\n0x4738d7"]
    BB6["Block 6\n0x4738d8\n0x4738eb"]
    BB7["Block 7\n0x4738ec\n0x473953"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB6
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x473848 | 0x47388f | 18 |
| 1 | 0x473890 | 0x47389f | 4 |
| 2 | 0x4738a0 | 0x4738ab | 3 |
| 3 | 0x4738ac | 0x4738bf | 5 |
| 4 | 0x4738c0 | 0x4738cf | 4 |
| 5 | 0x4738d0 | 0x4738d7 | 2 |
| 6 | 0x4738d8 | 0x4738eb | 5 |
| 7 | 0x4738ec | 0x473953 | 26 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 0 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButton * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3250d0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000077, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Pulsate["Pulsate"]
    fmodf_callee["fmodf"]
    Pulsate -->|"call"| fmodf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `fmodf` | `<EXTERNAL>` | `0x3250d0` | `0x473878` | No | Yes | fmodf |

## Reference Graph

**Incoming:** 27 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f4f0` | — | — | INDIRECTION | No | Yes |
| `0x8aa898` | — | — | DATA | No | Yes |
| `0x926db8` | — | — | DATA | No | Yes |
| `0x926ee0` | — | — | DATA | No | Yes |
| `0x927138` | — | — | DATA | No | Yes |
| `0x927008` | — | — | DATA | No | Yes |
| `0x9273e0` | — | — | DATA | No | Yes |
| `0x927508` | — | — | DATA | No | Yes |
| `0x927630` | — | — | DATA | No | Yes |
| `0x927758` | — | — | DATA | No | Yes |
| `0x927880` | — | — | DATA | No | Yes |
| `0x9279a8` | — | — | DATA | No | Yes |
| `0x927ad0` | — | — | DATA | No | Yes |
| `0x927bf8` | — | — | DATA | No | Yes |
| `0x927d20` | — | — | DATA | No | Yes |
| `0x927e48` | — | — | DATA | No | Yes |
| `0x927f70` | — | — | DATA | No | Yes |
| `0x928098` | — | — | DATA | No | Yes |
| `0x9281c0` | — | — | DATA | No | Yes |
| `0x9282e8` | — | — | DATA | No | Yes |
| `0x928410` | — | — | DATA | No | Yes |
| `0x928538` | — | — | DATA | No | Yes |
| `0x928660` | — | — | DATA | No | Yes |
| `0x928788` | — | — | DATA | No | Yes |
| `0x9288b0` | — | — | DATA | No | Yes |
| `0x92a6d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetButton::Pulsate | CWidgetButton | WRITE | Yes | Yes |

## Class Context: `CWidgetButton`

```mermaid
classDiagram
    class CWidgetButton {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetButton()
        CWidgetButton()
        Draw()
        Update()
        SetFillSprite()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926ce0`
