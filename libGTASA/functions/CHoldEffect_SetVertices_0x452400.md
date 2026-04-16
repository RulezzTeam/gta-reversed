# Function: `SetVertices`

> **Qualified Name:** `CHoldEffect::SetVertices`

| Property | Value |
| -------- | ----- |
| **Address** | `0x452400` |
| **Signature** | `void SetVertices(CHoldEffect * this, int32 number, float * pVert, float * pTc, CRGBA * rgba)` |
| **Return Type** | `void` |
| **Namespace** | `CHoldEffect` |
| **Class** | `CHoldEffect` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x452400` .. `0x45248f` |

## Function Metadata

**Comment:**

HoldEffect.cpp:142
DWARF DIE: 2bf72e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetVertices(CHoldEffect * this, int32 number, float * pVert, float * pTc, CRGBA * rgba)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x452400
 * Qualified namespace: CHoldEffect
 * Class / struct (namespace): CHoldEffect
 * Signature: void SetVertices(CHoldEffect * this, int32 number, float * pVert, float * pTc, CRGBA * rgba)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ulong | ulong
 * TYPE: float | float
 * TYPE: CHoldEffect * | CHoldEffect
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: RwIm2DVertex * | RwIm2DVertex
 * TYPE: CRGBA * | CRGBA
 */

/* HoldEffect.cpp:142
   DWARF DIE: 2bf72e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetVertices(CHoldEffect * this, int32 number, float * pVert, float
   * pTc, CRGBA * rgba) */

void __thiscall
CHoldEffect::SetVertices(CHoldEffect *this,int32 number,float *pVert,float *pTc,CRGBA *rgba)

{
  float fVar1;
  float fVar2;
  ulong uVar3;
  float *pfVar4;
  RwIm2DVertex *pRVar5;
  float *pfVar6;
  float fVar7;
  
                    /* Unresolved local var: float fNearScreenZ@[???]
                       Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
  fVar2 = CSprite2d::RecipNearClip;
  if (0 < number) {
    uVar3 = (ulong)(uint)number;
    pRVar5 = this->maVertices;
    fVar7 = CSprite2d::NearScreenZ + 1.0;
    pfVar4 = pTc + 1;
    pfVar6 = pVert + 1;
    do {
      uVar3 = uVar3 - 1;
      pRVar5->x = pfVar6[-1];
      fVar1 = *pfVar6;
      pRVar5->z = fVar7;
      pRVar5->rhw = fVar2;
      pRVar5->y = fVar1;
      pRVar5->s = pfVar4[-1];
      pRVar5->t = *pfVar4;
      pRVar5->r = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
      pRVar5->g = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
      pRVar5->b = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
      pRVar5->a = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
      pRVar5 = pRVar5 + 1;
      pfVar4 = pfVar4 + 2;
      pfVar6 = pfVar6 + 2;
    } while (uVar3 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x452400` | **COPY** | `(unique, 0x10000165, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 1 | `0x452404` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 2 | `0x452404` | **CBRANCH** | `` | `(ram, 0x45248c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3 | `0x452420` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000189, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x452420` | **CAST** | `(unique, 0x10000189, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 5 | `0x452428` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x45242c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x452430` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xe20868, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 8 | `0x452434` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x452434` | **COPY** | `(unique, 0x10000169, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 10 | `0x452434` | **COPY** | `(unique, 0x10000179, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 11 | `0x452438` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 12 | `0x452438` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x452438` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000169, 8), (unique, 0x10000171, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x452438` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x452438` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000179, 8), (unique, 0x10000181, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x452438` | **MULTIEQUAL** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (ram, 0xe20864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x452438` | **MULTIEQUAL** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (ram, 0xe20868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x452438` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x45243c` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 20 | `0x452440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002d, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 21 | `0x452440` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x452440` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x452440` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x452444` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 25 | `0x452444` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x452448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 27 | `0x452448` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x452448` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x452448` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x45244c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000165, 4)` | Store value to memory address |
| 31 | `0x45244c` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x45244c` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x45244c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x452450` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49300, 4)` | Store value to memory address |
| 35 | `0x452450` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x452450` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x452450` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x452454` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 39 | `0x452454` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x452458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 41 | `0x452458` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x452458` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x452458` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x45245c` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 45 | `0x45245c` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x452460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49300, 4)` | Store value to memory address |
| 47 | `0x452460` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x452460` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x452460` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x452464` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000145, 8)` | Load value from memory address |
| 51 | `0x452464` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x452464` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(unique, 0x10000075, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x452464` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(unique, 0x100000d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x452464` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(unique, 0x1000018d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x452464` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(unique, 0x1000010d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x452468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 57 | `0x452468` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x452468` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x452468` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x45246c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 61 | `0x45246c` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x45246c` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(unique, 0x10000085, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x45246c` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x100000dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x45246c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000195, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x45246c` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x10000115, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x452470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 67 | `0x452470` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x452470` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x452470` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x452474` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 71 | `0x452474` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x452474` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x452474` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(unique, 0x100000ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x452474` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000019d, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x452474` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0x10000125, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 76 | `0x452478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 77 | `0x452478` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x452478` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x452478` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x45247c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 81 | `0x45247c` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x45247c` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0x100000b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x45247c` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(unique, 0x100000fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x45247c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001a5, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x45247c` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(unique, 0x10000135, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x452480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 87 | `0x452480` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x452480` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x452480` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x452484` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x452488` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 92 | `0x452488` | **CBRANCH** | `` | `(ram, 0x452438, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 93 | `0x452488` | **COPY** | `(unique, 0x10000171, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 94 | `0x452488` | **COPY** | `(unique, 0x10000181, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 95 | `0x45248c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 96 | `0x45248c` | **COPY** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 97 | `0x45248c` | **MULTIEQUAL** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (ram, 0xe20864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x45248c` | **COPY** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 99 | `0x45248c` | **MULTIEQUAL** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (ram, 0xe20868, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_ADD | Floating-point addition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (register, 0x4040, 8) | ? | — | 62 | 168 | 106 |
| uVar3 | (register, 0x4040, 8) | ? | — | 29 | 168 | 139 |
| uVar3 | (register, 0x4040, 8) | ? | — | 62 | 168 | 106 |
| fVar2 | (unique, 0x10000165, 4) | ? | — | 72 | 287 | 215 |
| fVar1 | (unique, 0x49300, 4) | ? | — | 67 | 74 | 7 |
| this | (register, 0x4000, 8) | ? | — | 245 | 245 | 0 |
| fVar7 | (register, 0x5000, 4) | ? | — | 47 | 70 | 23 |
| number | (register, 0x4008, 4) | ? | — | 10 | 292 | 282 |
| pVert | (register, 0x4010, 8) | ? | — | 246 | 246 | 0 |
| pfVar6 | (unique, 0x10000179, 8) | ? | — | 176 | 290 | 114 |
| pfVar6 | (unique, 0x10000181, 8) | ? | — | 176 | 291 | 115 |
| pfVar6 | (register, 0x4060, 8) | ? | — | 67 | 249 | 182 |
| pRVar5 | (unique, 0x23700, 8) | ? | — | 174 | 245 | 71 |
| pRVar5 | (unique, 0x23700, 8) | ? | — | 174 | 268 | 94 |
| pRVar5 | (register, 0x4058, 8) | ? | — | 174 | 268 | 94 |
| pTc | (register, 0x4018, 8) | ? | — | 244 | 244 | 0 |
| pfVar4 | (unique, 0x10000169, 8) | ? | — | 170 | 288 | 118 |
| pfVar4 | (unique, 0x10000171, 8) | ? | — | 170 | 289 | 119 |
| pfVar4 | (register, 0x4048, 8) | ? | — | 82 | 255 | 173 |
| rgba | (register, 0x4020, 8) | ? | — | 257 | 265 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHoldEffect * | 1 |
| number | typedef int32 sdword | 1 |
| pVert | float * | 1 |
| pTc | float * | 1 |
| rgba | CRGBA * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x4040, 8) | 0x452438 | INT_SUB@0x45243c |
| pfVar6 | (register, 0x4060, 8) | 0x452438 | PTRADD@0x452438, PTRADD@0x452444, LOAD@0x452444 |
| pRVar5 | (register, 0x4058, 8) | 0x452438 | PTRSUB@0x452440, PTRSUB@0x452448, PTRSUB@0x45244c, PTRSUB@0x452450, PTRSUB@0x452458, PT... |
| pfVar4 | (register, 0x4048, 8) | 0x452438 | PTRADD@0x452454, PTRADD@0x45245c, LOAD@0x45245c |

### SSA Def-Use Graph

Nodes: 20 | Edges: 54

## Decompiler AST

Nodes: 205 | Edges: 204

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x452400 | — |
| block_1 | BlockNode | B1 | 0x452408 | — |
| block_2 | BlockNode | B2 | 0x452438 | — |
| block_3 | BlockNode | B3 | 0x45248c | — |
| stmt_0 | StmtNode | assignment | 0x452400 | 0 |
| expr_1 | ExprNode | (unique, 0x10000165, 4) (ram, 0xe20864, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x452404 | 1 |
| expr_3 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x452404 | 2 |
| expr_5 | ExprNode | None (ram, 0x45248c, 1), (unique, 0x2400, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x452420 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x10000189, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x452420 | 4 |
| expr_9 | ExprNode | (unique, 0x10000189, 4) (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x452428 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x45242c | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x452430 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (ram, 0xe20868, 4), (const, 0x3f800000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x452434 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x452434 | 9 |
| expr_19 | ExprNode | (unique, 0x10000169, 8) (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x452434 | 10 |
| expr_21 | ExprNode | (unique, 0x10000179, 8) (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | load | 0x452438 | 11 |
| expr_23 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x452438 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x452438 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (unique, 0x10000169, 8), (unique, 0x10000171, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x452438 | 14 |
| expr_29 | ExprNode | (register, 0x4058, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x452438 | 15 |
| expr_31 | ExprNode | (register, 0x4060, 8) (unique, 0x10000179, 8), (unique, 0x10000181, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x452438 | 16 |
| expr_33 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (ram, 0xe20864, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x452438 | 17 |
| expr_35 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (ram, 0xe20868, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x452438 | 18 |
| expr_37 | ExprNode | (unique, 0xcb00, 8) (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_38 | StmtNode | assignment | 0x45243c | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | store | 0x452440 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002d, 8), (unique, 0x49100, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x452440 | 21 |
| expr_43 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x40, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x452440 | 22 |
| expr_45 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x40, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x452440 | 23 |
| expr_47 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x452444 | 24 |
| expr_49 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x452444 | 25 |
| expr_51 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | store | 0x452448 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x452448 | 27 |
| expr_55 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x46, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x452448 | 28 |
| expr_57 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x46, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x452448 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | store | 0x45244c | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000165, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x45244c | 31 |
| expr_63 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x48, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x45244c | 32 |
| expr_65 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x48, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x45244c | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0xc, 8) | — | — |
| stmt_68 | StmtNode | store | 0x452450 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49300, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x452450 | 35 |
| expr_71 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x4a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x452450 | 36 |
| expr_73 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x4a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x452450 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | load | 0x452454 | 38 |
| expr_77 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x452454 | 39 |
| expr_79 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_80 | StmtNode | store | 0x452458 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49100, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x452458 | 41 |
| expr_83 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x4f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x452458 | 42 |
| expr_85 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x4f, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x452458 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x14, 8) | — | — |
| stmt_88 | StmtNode | load | 0x45245c | 44 |
| expr_89 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x45245c | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | store | 0x452460 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49300, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x452460 | 47 |
| expr_95 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x55, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x452460 | 48 |
| expr_97 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x55, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x452460 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x18, 8) | — | — |
| stmt_100 | StmtNode | load | 0x452464 | 50 |
| expr_101 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000145, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x452464 | 51 |
| expr_103 | ExprNode | (unique, 0x10000075, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x452464 | 52 |
| expr_105 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x10000075, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x452464 | 53 |
| expr_107 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x100000d5, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x452464 | 54 |
| expr_109 | ExprNode | (unique, 0x10000145, 8) (unique, 0x1000018d, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x452464 | 55 |
| expr_111 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x1000010d, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | store | 0x452468 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x452468 | 57 |
| expr_115 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x5b, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x452468 | 58 |
| expr_117 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x5b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x452468 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (register, 0x4058, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | load | 0x45246c | 60 |
| expr_121 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x45246c | 61 |
| expr_123 | ExprNode | (unique, 0x10000085, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x45246c | 62 |
| expr_125 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x10000085, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x45246c | 63 |
| expr_127 | ExprNode | (unique, 0x10000115, 8) (unique, 0x100000dd, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x45246c | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000195, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x45246c | 65 |
| expr_131 | ExprNode | (unique, 0x10000195, 8) (unique, 0x10000115, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | store | 0x452470 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x452470 | 67 |
| expr_135 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x61, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x452470 | 68 |
| expr_137 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x61, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x452470 | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (register, 0x4058, 8), (const, 0x11, 8) | — | — |
| stmt_140 | StmtNode | load | 0x452474 | 70 |
| expr_141 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x452474 | 71 |
| expr_143 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x452474 | 72 |
| expr_145 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x452474 | 73 |
| expr_147 | ExprNode | (unique, 0x10000125, 8) (unique, 0x100000ed, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x452474 | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000019d, 8), (const, 0x2, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x452474 | 75 |
| expr_151 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x10000125, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | store | 0x452478 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x452478 | 77 |
| expr_155 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x67, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x452478 | 78 |
| expr_157 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x67, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x452478 | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (register, 0x4058, 8), (const, 0x12, 8) | — | — |
| stmt_160 | StmtNode | load | 0x45247c | 80 |
| expr_161 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x45247c | 81 |
| expr_163 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x45247c | 82 |
| expr_165 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x100000b5, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x45247c | 83 |
| expr_167 | ExprNode | (unique, 0x10000135, 8) (unique, 0x100000fd, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x45247c | 84 |
| expr_169 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001a5, 8), (const, 0x3, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x45247c | 85 |
| expr_171 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x10000135, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | store | 0x452480 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x452480 | 87 |
| expr_175 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x6d, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x452480 | 88 |
| expr_177 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x6d, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x452480 | 89 |
| expr_179 | ExprNode | (unique, 0xbc00, 8) (register, 0x4058, 8), (const, 0x13, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x452484 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x1c, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x452488 | 91 |
| expr_183 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x452488 | 92 |
| expr_185 | ExprNode | None (ram, 0x452438, 1), (unique, 0x31400, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x452488 | 93 |
| expr_187 | ExprNode | (unique, 0x10000171, 8) (register, 0x4048, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x452488 | 94 |
| expr_189 | ExprNode | (unique, 0x10000181, 8) (register, 0x4060, 8) | — | — |
| stmt_190 | StmtNode | return | 0x45248c | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x45248c | 96 |
| expr_193 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x45248c | 97 |
| expr_195 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (ram, 0xe20864, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x45248c | 98 |
| expr_197 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x45248c | 99 |
| expr_199 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (ram, 0xe20868, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x452400 | (unique, 0x10000165, 4) = copy((ram, 0xe20864, 4)) | (unique, 0x10000165, 4) | (ram, 0xe20864, 4) | inferred |
| 1 | 0x452404 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4008, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4008, 4) | inferred |
| 2 | 0x452404 | if ((unique, 0x2400, 1)) goto (ram, 0x45248c, 1) |  | (ram, 0x45248c, 1), (unique, 0x2400, 1) | inferred |
| 3 | 0x452420 | (register, 0x4040, 8) = int_zext((unique, 0x10000189, 4)) | (register, 0x4040, 8) | (unique, 0x10000189, 4) | inferred |
| 4 | 0x452420 | (unique, 0x10000189, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000189, 4) | (register, 0x4008, 4) | inferred |
| 5 | 0x452428 | (unique, 0x23700, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 6 | 0x45242c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 7 | 0x452430 | (register, 0x5000, 4) = float_add((ram, 0xe20868, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (ram, 0xe20868, 4), (const, 0x3f800000, 4) | inferred |
| 8 | 0x452434 | (unique, 0x23700, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 9 | 0x452434 | (unique, 0x10000169, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000169, 8) | (unique, 0x23700, 8) | inferred |
| 10 | 0x452434 | (unique, 0x10000179, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000179, 8) | (unique, 0x23700, 8) | inferred |
| 11 | 0x452438 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 12 | 0x452438 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 13 | 0x452438 | (register, 0x4048, 8) = phi((unique, 0x10000169, 8), (unique, 0x10000171, 8)) | (register, 0x4048, 8) | (unique, 0x10000169, 8), (unique, 0x10000171, 8) | inferred |
| 14 | 0x452438 | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x452438 | (register, 0x4060, 8) = phi((unique, 0x10000179, 8), (unique, 0x10000181, 8)) | (register, 0x4060, 8) | (unique, 0x10000179, 8), (unique, 0x10000181, 8) | inferred |
| 16 | 0x452438 | (ram, 0xe20864, 4) = phi((ram, 0xe20864, 4), (ram, 0xe20864, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (ram, 0xe20864, 4) | inferred |
| 17 | 0x452438 | (ram, 0xe20868, 4) = phi((ram, 0xe20868, 4), (ram, 0xe20868, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (ram, 0xe20868, 4) | inferred |
| 18 | 0x452438 | (unique, 0xcb00, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 19 | 0x45243c | (register, 0x4040, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 20 | 0x452440 | *((unique, 0x1000002d, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x1000002d, 8), (unique, 0x49100, 4) | exact |
| 21 | 0x452440 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x40, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x40, 4) | inferred |
| 22 | 0x452440 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x40, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x40, 4) | inferred |
| 23 | 0x452440 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 24 | 0x452444 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 25 | 0x452444 | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 26 | 0x452448 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 27 | 0x452448 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x46, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x46, 4) | inferred |
| 28 | 0x452448 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x46, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x46, 4) | inferred |
| 29 | 0x452448 | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 30 | 0x45244c | *((unique, 0xc000, 8)) = (unique, 0x10000165, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000165, 4) | exact |
| 31 | 0x45244c | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x48, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x48, 4) | inferred |
| 32 | 0x45244c | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x48, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x48, 4) | inferred |
| 33 | 0x45244c | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0xc, 8) | inferred |
| 34 | 0x452450 | *((unique, 0xc000, 8)) = (unique, 0x49300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49300, 4) | exact |
| 35 | 0x452450 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x4a, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x4a, 4) | inferred |
| 36 | 0x452450 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x4a, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x4a, 4) | inferred |
| 37 | 0x452450 | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 38 | 0x452454 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 39 | 0x452454 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 40 | 0x452458 | *((unique, 0xc000, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49100, 4) | exact |
| 41 | 0x452458 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x4f, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x4f, 4) | inferred |
| 42 | 0x452458 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x4f, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x4f, 4) | inferred |
| 43 | 0x452458 | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x14, 8) | inferred |
| 44 | 0x45245c | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 45 | 0x45245c | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 46 | 0x452460 | *((unique, 0xc000, 8)) = (unique, 0x49300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49300, 4) | exact |
| 47 | 0x452460 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x55, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x55, 4) | inferred |
| 48 | 0x452460 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x55, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x55, 4) | inferred |
| 49 | 0x452460 | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x18, 8) | inferred |
| 50 | 0x452464 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000145, 8) | exact |
| 51 | 0x452464 | (unique, 0x10000075, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 52 | 0x452464 | (unique, 0x100000d5, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (unique, 0x10000075, 8), (const, 0x0, 8) | inferred |
| 53 | 0x452464 | (unique, 0x1000010d, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (unique, 0x100000d5, 8), (const, 0x0, 8) | inferred |
| 54 | 0x452464 | (unique, 0x10000145, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (unique, 0x1000018d, 8), (const, 0x0, 8) | inferred |
| 55 | 0x452464 | (unique, 0x1000018d, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x0, 4)) | (unique, 0x1000018d, 8) | (unique, 0x1000010d, 8), (const, 0x0, 4) | inferred |
| 56 | 0x452468 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 57 | 0x452468 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x5b, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x5b, 4) | inferred |
| 58 | 0x452468 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x5b, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x5b, 4) | inferred |
| 59 | 0x452468 | (unique, 0xbc00, 8) = ptrsub((register, 0x4058, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4058, 8), (const, 0x10, 8) | inferred |
| 60 | 0x45246c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 61 | 0x45246c | (unique, 0x10000085, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 62 | 0x45246c | (unique, 0x100000dd, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (unique, 0x10000085, 8), (const, 0x0, 8) | inferred |
| 63 | 0x45246c | (unique, 0x10000115, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (unique, 0x100000dd, 8), (const, 0x0, 8) | inferred |
| 64 | 0x45246c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000195, 8), (const, 0x1, 8) | inferred |
| 65 | 0x45246c | (unique, 0x10000195, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x0, 4)) | (unique, 0x10000195, 8) | (unique, 0x10000115, 8), (const, 0x0, 4) | inferred |
| 66 | 0x452470 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 67 | 0x452470 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x61, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x61, 4) | inferred |
| 68 | 0x452470 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x61, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x61, 4) | inferred |
| 69 | 0x452470 | (unique, 0xbc00, 8) = ptrsub((register, 0x4058, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (register, 0x4058, 8), (const, 0x11, 8) | inferred |
| 70 | 0x452474 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 71 | 0x452474 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 72 | 0x452474 | (unique, 0x100000ed, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 73 | 0x452474 | (unique, 0x10000125, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (unique, 0x100000ed, 8), (const, 0x0, 8) | inferred |
| 74 | 0x452474 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000019d, 8), (const, 0x2, 8) | inferred |
| 75 | 0x452474 | (unique, 0x1000019d, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x0, 4)) | (unique, 0x1000019d, 8) | (unique, 0x10000125, 8), (const, 0x0, 4) | inferred |
| 76 | 0x452478 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 77 | 0x452478 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x67, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x67, 4) | inferred |
| 78 | 0x452478 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x67, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x67, 4) | inferred |
| 79 | 0x452478 | (unique, 0xbc00, 8) = ptrsub((register, 0x4058, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (register, 0x4058, 8), (const, 0x12, 8) | inferred |
| 80 | 0x45247c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 81 | 0x45247c | (unique, 0x100000b5, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 82 | 0x45247c | (unique, 0x100000fd, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (unique, 0x100000b5, 8), (const, 0x0, 8) | inferred |
| 83 | 0x45247c | (unique, 0x10000135, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (unique, 0x100000fd, 8), (const, 0x0, 8) | inferred |
| 84 | 0x45247c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001a5, 8), (const, 0x3, 8) | inferred |
| 85 | 0x45247c | (unique, 0x100001a5, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x0, 4)) | (unique, 0x100001a5, 8) | (unique, 0x10000135, 8), (const, 0x0, 4) | inferred |
| 86 | 0x452480 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 87 | 0x452480 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x6d, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x6d, 4) | inferred |
| 88 | 0x452480 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x6d, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x6d, 4) | inferred |
| 89 | 0x452480 | (unique, 0xbc00, 8) = ptrsub((register, 0x4058, 8), (const, 0x13, 8)) | (unique, 0xbc00, 8) | (register, 0x4058, 8), (const, 0x13, 8) | inferred |
| 90 | 0x452484 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x1c, 8) | inferred |
| 91 | 0x452488 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 92 | 0x452488 | if ((unique, 0x31400, 1)) goto (ram, 0x452438, 1) |  | (ram, 0x452438, 1), (unique, 0x31400, 1) | inferred |
| 93 | 0x452488 | (unique, 0x10000171, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000171, 8) | (register, 0x4048, 8) | inferred |
| 94 | 0x452488 | (unique, 0x10000181, 8) = copy((register, 0x4060, 8)) | (unique, 0x10000181, 8) | (register, 0x4060, 8) | inferred |
| 95 | 0x45248c | return  |  | (const, 0x0, 8) | inferred |
| 96 | 0x45248c | (ram, 0xe20864, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4) | inferred |
| 97 | 0x45248c | (ram, 0xe20864, 4) = phi((ram, 0xe20864, 4), (ram, 0xe20864, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (ram, 0xe20864, 4) | inferred |
| 98 | 0x45248c | (ram, 0xe20868, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4) | inferred |
| 99 | 0x45248c | (ram, 0xe20868, 4) = phi((ram, 0xe20868, 4), (ram, 0xe20868, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (ram, 0xe20868, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x452400\n0x452404"]
    BB1["Block 1\n0x452408\n0x452434"]
    BB2["Block 2\n0x452438\n0x452488"]
    BB3["Block 3\n0x45248c\n0x45248c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x452400 | 0x452404 | 0 | 2 |
| 1 | 0x452408 | 0x452434 | 1 | 1 |
| 2 | 0x452438 | 0x452488 | 2 | 2 |
| 3 | 0x45248c | 0x45248c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x452400\n0x452407"]
    BB1["Block 1\n0x452408\n0x452437"]
    BB2["Block 2\n0x452438\n0x45248b"]
    BB3["Block 3\n0x45248c\n0x45248f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x452400 | 0x452407 | 2 |
| 1 | 0x452408 | 0x452437 | 12 |
| 2 | 0x452438 | 0x45248b | 21 |
| 3 | 0x45248c | 0x45248f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHoldEffect * |
| parameter | number | typedef int32 sdword |
| parameter | pVert | float * |
| parameter | pTc | float * |
| parameter | rgba | CRGBA * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000002d, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e698` | — | — | INDIRECTION | No | Yes |
| `0x8a6cd8` | — | — | DATA | No | Yes |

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

