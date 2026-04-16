# Function: `SetVertices`

> **Qualified Name:** `CSprite2d::SetVertices`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ed9a4` |
| **Signature** | `void SetVertices(int32 number, float * pVert, float * pTc, CRGBA * rgba)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite2d` |
| **Class** | `CSprite2d` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x7ed9a4` .. `0x7eda37` |

## Function Metadata

**Comment:**

sprite2d.cpp:728
DWARF DIE: 12a0293
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ed9a4
 * Qualified namespace: CSprite2d
 * Class / struct (namespace): CSprite2d
 * Signature: void SetVertices(int32 number, float * pVert, float * pTc, CRGBA * rgba)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: ulong | ulong
 * TYPE: RwIm2DVertex * | RwIm2DVertex
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CRGBA * | CRGBA
 */

/* sprite2d.cpp:728
   DWARF DIE: 12a0293
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CSprite2d::SetVertices(int32 number,float *pVert,float *pTc,CRGBA *rgba)

{
  float fVar1;
  float fVar2;
  ulong uVar3;
  float *pfVar4;
  float *pfVar5;
  RwIm2DVertex *pRVar6;
  float fVar7;
  
                    /* Unresolved local var: float fNearScreenZ@[???]
                       Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
  fVar2 = RecipNearClip;
  if (0 < number) {
    pRVar6 = maVertices;
    uVar3 = (ulong)(uint)number;
    fVar7 = NearScreenZ + 1.0;
    pfVar4 = pTc + 1;
    pfVar5 = pVert + 1;
    do {
      uVar3 = uVar3 - 1;
      pRVar6->x = pfVar5[-1];
      fVar1 = *pfVar5;
      pRVar6->z = fVar7;
      pRVar6->rhw = fVar2;
      pRVar6->y = fVar1;
      pRVar6->s = pfVar4[-1];
      pRVar6->t = *pfVar4;
      pRVar6->r = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
      pRVar6->g = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
      pRVar6->b = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
      pRVar6->a = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
      pRVar6 = pRVar6 + 1;
      pfVar4 = pfVar4 + 2;
      pfVar5 = pfVar5 + 2;
    } while (uVar3 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ed9a4` | **COPY** | `(unique, 0x10000195, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 1 | `0x7ed9a8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 2 | `0x7ed9a8` | **CBRANCH** | `` | `(ram, 0x7eda34, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7ed9cc` | **PTRSUB** | `(register, 0x4060, 8)` | `(const, 0x0, 8), (const, 0xe20784, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7ed9d0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100001b9, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x7ed9d0` | **CAST** | `(unique, 0x100001b9, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 6 | `0x7ed9d4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x7ed9d8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x7ed9dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xe20868, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 9 | `0x7ed9dc` | **COPY** | `(unique, 0x10000199, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 10 | `0x7ed9dc` | **COPY** | `(unique, 0x100001a9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 11 | `0x7ed9e0` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 12 | `0x7ed9e0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x7ed9e0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000199, 8), (unique, 0x100001a1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x7ed9e0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100001a9, 8), (unique, 0x100001b1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x7ed9e0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x7ed9e0` | **MULTIEQUAL** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (ram, 0xe20864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x7ed9e0` | **MULTIEQUAL** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (ram, 0xe20868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x7ed9e0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x7ed9e4` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 20 | `0x7ed9e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ad, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 21 | `0x7ed9e8` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7ed9e8` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7ed9e8` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7ed9ec` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 25 | `0x7ed9ec` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x7ed9f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 27 | `0x7ed9f0` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7ed9f0` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7ed9f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4060, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7ed9f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000195, 4)` | Store value to memory address |
| 31 | `0x7ed9f4` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7ed9f4` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7ed9f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4060, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7ed9f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49300, 4)` | Store value to memory address |
| 35 | `0x7ed9f8` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7ed9f8` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7ed9f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4060, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7ed9fc` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 39 | `0x7ed9fc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x7eda00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 41 | `0x7eda00` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7eda00` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7eda00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4060, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7eda04` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 45 | `0x7eda04` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x7eda08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49300, 4)` | Store value to memory address |
| 47 | `0x7eda08` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7eda08` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7eda08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4060, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7eda0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000175, 8)` | Load value from memory address |
| 51 | `0x7eda0c` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7eda0c` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(unique, 0x10000065, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7eda0c` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0x100000dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7eda0c` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x100001bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7eda0c` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(unique, 0x1000013d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x7eda10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 57 | `0x7eda10` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7eda10` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7eda10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7eda14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 61 | `0x7eda14` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7eda14` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0x10000075, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7eda14` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(unique, 0x100000ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7eda14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001c5, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7eda14` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0x10000145, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x7eda18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 67 | `0x7eda18` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7eda18` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7eda18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7eda1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 71 | `0x7eda1c` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7eda1c` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0x10000085, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7eda1c` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(unique, 0x10000105, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7eda1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001cd, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7eda1c` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(unique, 0x10000155, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 76 | `0x7eda20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 77 | `0x7eda20` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7eda20` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7eda20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7eda24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 81 | `0x7eda24` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7eda24` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7eda24` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0x1000011d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7eda24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001d5, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7eda24` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x10000165, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x7eda28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 87 | `0x7eda28` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7eda28` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7eda28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7eda2c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x7eda30` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 92 | `0x7eda30` | **CBRANCH** | `` | `(ram, 0x7ed9e0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 93 | `0x7eda30` | **COPY** | `(unique, 0x100001a1, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 94 | `0x7eda30` | **COPY** | `(unique, 0x100001b1, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 95 | `0x7eda34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 96 | `0x7eda34` | **COPY** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 97 | `0x7eda34` | **MULTIEQUAL** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (ram, 0xe20864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x7eda34` | **COPY** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 99 | `0x7eda34` | **MULTIEQUAL** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (ram, 0xe20868, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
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
| fVar2 | (unique, 0x10000195, 4) | ? | — | 68 | 289 | 221 |
| fVar1 | (unique, 0x49300, 4) | ? | — | 63 | 70 | 7 |
| pfVar4 | (unique, 0x10000199, 8) | ? | — | 166 | 290 | 124 |
| pfVar4 | (unique, 0x100001a1, 8) | ? | — | 166 | 291 | 125 |
| pfVar4 | (register, 0x4048, 8) | ? | — | 78 | 249 | 171 |
| uVar3 | (register, 0x4040, 8) | ? | — | 58 | 164 | 106 |
| uVar3 | (register, 0x4040, 8) | ? | — | 35 | 164 | 129 |
| uVar3 | (register, 0x4040, 8) | ? | — | 58 | 164 | 106 |
| pRVar6 | (unique, 0x23700, 8) | ? | — | 172 | 277 | 105 |
| pRVar6 | (register, 0x4060, 8) | ? | — | 172 | 277 | 105 |
| pRVar6 | (register, 0x4060, 8) | ? | — | 34 | 172 | 138 |
| pfVar5 | (unique, 0x100001a9, 8) | ? | — | 170 | 292 | 122 |
| pfVar5 | (unique, 0x100001b1, 8) | ? | — | 170 | 293 | 123 |
| pfVar5 | (register, 0x4058, 8) | ? | — | 63 | 243 | 180 |
| fVar7 | (register, 0x5000, 4) | ? | — | 50 | 66 | 16 |
| number | (register, 0x4000, 4) | ? | — | 10 | 294 | 284 |
| pTc | (register, 0x4010, 8) | ? | — | 240 | 240 | 0 |
| pVert | (register, 0x4008, 8) | ? | — | 241 | 241 | 0 |
| rgba | (register, 0x4018, 8) | ? | — | 251 | 257 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| number | typedef int32 sdword | 1 |
| pTc | float * | 1 |
| pVert | float * | 1 |
| rgba | CRGBA * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pfVar4 | (register, 0x4048, 8) | 0x7ed9e0 | PTRADD@0x7ed9fc, PTRADD@0x7eda04, LOAD@0x7eda04 |
| uVar3 | (register, 0x4040, 8) | 0x7ed9e0 | INT_SUB@0x7ed9e4 |
| pRVar6 | (register, 0x4060, 8) | 0x7ed9e0 | PTRSUB@0x7ed9e8, PTRSUB@0x7ed9f0, PTRSUB@0x7ed9f4, PTRSUB@0x7ed9f8, PTRSUB@0x7eda00, PT... |
| pfVar5 | (register, 0x4058, 8) | 0x7ed9e0 | PTRADD@0x7ed9e0, PTRADD@0x7ed9ec, LOAD@0x7ed9ec |

### SSA Def-Use Graph

Nodes: 19 | Edges: 53

## Decompiler AST

Nodes: 205 | Edges: 204

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ed9a4 | — |
| block_1 | BlockNode | B1 | 0x7ed9ac | — |
| block_2 | BlockNode | B2 | 0x7ed9e0 | — |
| block_3 | BlockNode | B3 | 0x7eda34 | — |
| stmt_0 | StmtNode | assignment | 0x7ed9a4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000195, 4) (ram, 0xe20864, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7ed9a8 | 1 |
| expr_3 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x7ed9a8 | 2 |
| expr_5 | ExprNode | None (ram, 0x7eda34, 1), (unique, 0x2400, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7ed9cc | 3 |
| expr_7 | ExprNode | (register, 0x4060, 8) (const, 0x0, 8), (const, 0xe20784, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7ed9d0 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x100001b9, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7ed9d0 | 5 |
| expr_11 | ExprNode | (unique, 0x100001b9, 4) (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7ed9d4 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7ed9d8 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7ed9dc | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (ram, 0xe20868, 4), (const, 0x3f800000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7ed9dc | 9 |
| expr_19 | ExprNode | (unique, 0x10000199, 8) (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7ed9dc | 10 |
| expr_21 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | load | 0x7ed9e0 | 11 |
| expr_23 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7ed9e0 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7ed9e0 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (unique, 0x10000199, 8), (unique, 0x100001a1, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7ed9e0 | 14 |
| expr_29 | ExprNode | (register, 0x4058, 8) (unique, 0x100001a9, 8), (unique, 0x100001b1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7ed9e0 | 15 |
| expr_31 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7ed9e0 | 16 |
| expr_33 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (ram, 0xe20864, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7ed9e0 | 17 |
| expr_35 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (ram, 0xe20868, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7ed9e0 | 18 |
| expr_37 | ExprNode | (unique, 0xcb00, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_38 | StmtNode | assignment | 0x7ed9e4 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | store | 0x7ed9e8 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ad, 8), (unique, 0x49100, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7ed9e8 | 21 |
| expr_43 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x3c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7ed9e8 | 22 |
| expr_45 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x3c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7ed9e8 | 23 |
| expr_47 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x7ed9ec | 24 |
| expr_49 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7ed9ec | 25 |
| expr_51 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | store | 0x7ed9f0 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7ed9f0 | 27 |
| expr_55 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x42, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7ed9f0 | 28 |
| expr_57 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x42, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7ed9f0 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4060, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | store | 0x7ed9f4 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000195, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7ed9f4 | 31 |
| expr_63 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x44, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7ed9f4 | 32 |
| expr_65 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x44, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7ed9f4 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4060, 8), (const, 0xc, 8) | — | — |
| stmt_68 | StmtNode | store | 0x7ed9f8 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49300, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7ed9f8 | 35 |
| expr_71 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x46, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7ed9f8 | 36 |
| expr_73 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x46, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7ed9f8 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4060, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | load | 0x7ed9fc | 38 |
| expr_77 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7ed9fc | 39 |
| expr_79 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_80 | StmtNode | store | 0x7eda00 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49100, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7eda00 | 41 |
| expr_83 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x4b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7eda00 | 42 |
| expr_85 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x4b, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7eda00 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4060, 8), (const, 0x14, 8) | — | — |
| stmt_88 | StmtNode | load | 0x7eda04 | 44 |
| expr_89 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7eda04 | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | store | 0x7eda08 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49300, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7eda08 | 47 |
| expr_95 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x51, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7eda08 | 48 |
| expr_97 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x51, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7eda08 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4060, 8), (const, 0x18, 8) | — | — |
| stmt_100 | StmtNode | load | 0x7eda0c | 50 |
| expr_101 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000175, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7eda0c | 51 |
| expr_103 | ExprNode | (unique, 0x10000065, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7eda0c | 52 |
| expr_105 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x10000065, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7eda0c | 53 |
| expr_107 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x100000dd, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7eda0c | 54 |
| expr_109 | ExprNode | (unique, 0x10000175, 8) (unique, 0x100001bd, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7eda0c | 55 |
| expr_111 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x1000013d, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | store | 0x7eda10 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x7eda10 | 57 |
| expr_115 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x57, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7eda10 | 58 |
| expr_117 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x57, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7eda10 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (register, 0x4060, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | load | 0x7eda14 | 60 |
| expr_121 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7eda14 | 61 |
| expr_123 | ExprNode | (unique, 0x10000075, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7eda14 | 62 |
| expr_125 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x10000075, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7eda14 | 63 |
| expr_127 | ExprNode | (unique, 0x10000145, 8) (unique, 0x100000ed, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7eda14 | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001c5, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7eda14 | 65 |
| expr_131 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x10000145, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | store | 0x7eda18 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x7eda18 | 67 |
| expr_135 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x5d, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7eda18 | 68 |
| expr_137 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x5d, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7eda18 | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (register, 0x4060, 8), (const, 0x11, 8) | — | — |
| stmt_140 | StmtNode | load | 0x7eda1c | 70 |
| expr_141 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7eda1c | 71 |
| expr_143 | ExprNode | (unique, 0x10000085, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7eda1c | 72 |
| expr_145 | ExprNode | (unique, 0x10000105, 8) (unique, 0x10000085, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7eda1c | 73 |
| expr_147 | ExprNode | (unique, 0x10000155, 8) (unique, 0x10000105, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7eda1c | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001cd, 8), (const, 0x2, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7eda1c | 75 |
| expr_151 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x10000155, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | store | 0x7eda20 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x7eda20 | 77 |
| expr_155 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x63, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7eda20 | 78 |
| expr_157 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x63, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7eda20 | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (register, 0x4060, 8), (const, 0x12, 8) | — | — |
| stmt_160 | StmtNode | load | 0x7eda24 | 80 |
| expr_161 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7eda24 | 81 |
| expr_163 | ExprNode | (unique, 0x10000095, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7eda24 | 82 |
| expr_165 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7eda24 | 83 |
| expr_167 | ExprNode | (unique, 0x10000165, 8) (unique, 0x1000011d, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7eda24 | 84 |
| expr_169 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001d5, 8), (const, 0x3, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7eda24 | 85 |
| expr_171 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x10000165, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | store | 0x7eda28 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x7eda28 | 87 |
| expr_175 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x69, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7eda28 | 88 |
| expr_177 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x69, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7eda28 | 89 |
| expr_179 | ExprNode | (unique, 0xbc00, 8) (register, 0x4060, 8), (const, 0x13, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7eda2c | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1c, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7eda30 | 91 |
| expr_183 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x7eda30 | 92 |
| expr_185 | ExprNode | None (ram, 0x7ed9e0, 1), (unique, 0x31400, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x7eda30 | 93 |
| expr_187 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4048, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7eda30 | 94 |
| expr_189 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4058, 8) | — | — |
| stmt_190 | StmtNode | return | 0x7eda34 | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7eda34 | 96 |
| expr_193 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7eda34 | 97 |
| expr_195 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (ram, 0xe20864, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7eda34 | 98 |
| expr_197 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7eda34 | 99 |
| expr_199 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (ram, 0xe20868, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ed9a4 | (unique, 0x10000195, 4) = copy((ram, 0xe20864, 4)) | (unique, 0x10000195, 4) | (ram, 0xe20864, 4) | inferred |
| 1 | 0x7ed9a8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 2 | 0x7ed9a8 | if ((unique, 0x2400, 1)) goto (ram, 0x7eda34, 1) |  | (ram, 0x7eda34, 1), (unique, 0x2400, 1) | inferred |
| 3 | 0x7ed9cc | (register, 0x4060, 8) = ptrsub((const, 0x0, 8), (const, 0xe20784, 8)) | (register, 0x4060, 8) | (const, 0x0, 8), (const, 0xe20784, 8) | inferred |
| 4 | 0x7ed9d0 | (register, 0x4040, 8) = int_zext((unique, 0x100001b9, 4)) | (register, 0x4040, 8) | (unique, 0x100001b9, 4) | inferred |
| 5 | 0x7ed9d0 | (unique, 0x100001b9, 4) = cast((register, 0x4000, 4)) | (unique, 0x100001b9, 4) | (register, 0x4000, 4) | inferred |
| 6 | 0x7ed9d4 | (unique, 0x23700, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 7 | 0x7ed9d8 | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 8 | 0x7ed9dc | (register, 0x5000, 4) = float_add((ram, 0xe20868, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (ram, 0xe20868, 4), (const, 0x3f800000, 4) | inferred |
| 9 | 0x7ed9dc | (unique, 0x10000199, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000199, 8) | (unique, 0x23700, 8) | inferred |
| 10 | 0x7ed9dc | (unique, 0x100001a9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001a9, 8) | (unique, 0x23700, 8) | inferred |
| 11 | 0x7ed9e0 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 12 | 0x7ed9e0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 13 | 0x7ed9e0 | (register, 0x4048, 8) = phi((unique, 0x10000199, 8), (unique, 0x100001a1, 8)) | (register, 0x4048, 8) | (unique, 0x10000199, 8), (unique, 0x100001a1, 8) | inferred |
| 14 | 0x7ed9e0 | (register, 0x4058, 8) = phi((unique, 0x100001a9, 8), (unique, 0x100001b1, 8)) | (register, 0x4058, 8) | (unique, 0x100001a9, 8), (unique, 0x100001b1, 8) | inferred |
| 15 | 0x7ed9e0 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x7ed9e0 | (ram, 0xe20864, 4) = phi((ram, 0xe20864, 4), (ram, 0xe20864, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (ram, 0xe20864, 4) | inferred |
| 17 | 0x7ed9e0 | (ram, 0xe20868, 4) = phi((ram, 0xe20868, 4), (ram, 0xe20868, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (ram, 0xe20868, 4) | inferred |
| 18 | 0x7ed9e0 | (unique, 0xcb00, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 19 | 0x7ed9e4 | (register, 0x4040, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 20 | 0x7ed9e8 | *((unique, 0x100000ad, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ad, 8), (unique, 0x49100, 4) | exact |
| 21 | 0x7ed9e8 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x3c, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x3c, 4) | inferred |
| 22 | 0x7ed9e8 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x3c, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x3c, 4) | inferred |
| 23 | 0x7ed9e8 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7ed9ec | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 25 | 0x7ed9ec | (register, 0x4058, 8) = ptradd((register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 26 | 0x7ed9f0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 27 | 0x7ed9f0 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x42, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x42, 4) | inferred |
| 28 | 0x7ed9f0 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x42, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x42, 4) | inferred |
| 29 | 0x7ed9f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 30 | 0x7ed9f4 | *((unique, 0xc000, 8)) = (unique, 0x10000195, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000195, 4) | exact |
| 31 | 0x7ed9f4 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x44, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x44, 4) | inferred |
| 32 | 0x7ed9f4 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x44, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x44, 4) | inferred |
| 33 | 0x7ed9f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4060, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4060, 8), (const, 0xc, 8) | inferred |
| 34 | 0x7ed9f8 | *((unique, 0xc000, 8)) = (unique, 0x49300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49300, 4) | exact |
| 35 | 0x7ed9f8 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x46, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x46, 4) | inferred |
| 36 | 0x7ed9f8 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x46, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x46, 4) | inferred |
| 37 | 0x7ed9f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4060, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4060, 8), (const, 0x4, 8) | inferred |
| 38 | 0x7ed9fc | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 39 | 0x7ed9fc | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 40 | 0x7eda00 | *((unique, 0xc000, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49100, 4) | exact |
| 41 | 0x7eda00 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x4b, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x4b, 4) | inferred |
| 42 | 0x7eda00 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x4b, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x4b, 4) | inferred |
| 43 | 0x7eda00 | (unique, 0xc000, 8) = ptrsub((register, 0x4060, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4060, 8), (const, 0x14, 8) | inferred |
| 44 | 0x7eda04 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 45 | 0x7eda04 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 46 | 0x7eda08 | *((unique, 0xc000, 8)) = (unique, 0x49300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49300, 4) | exact |
| 47 | 0x7eda08 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x51, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x51, 4) | inferred |
| 48 | 0x7eda08 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x51, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x51, 4) | inferred |
| 49 | 0x7eda08 | (unique, 0xc000, 8) = ptrsub((register, 0x4060, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4060, 8), (const, 0x18, 8) | inferred |
| 50 | 0x7eda0c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000175, 8) | exact |
| 51 | 0x7eda0c | (unique, 0x10000065, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7eda0c | (unique, 0x100000dd, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (unique, 0x10000065, 8), (const, 0x0, 8) | inferred |
| 53 | 0x7eda0c | (unique, 0x1000013d, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (unique, 0x100000dd, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7eda0c | (unique, 0x10000175, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (unique, 0x100001bd, 8), (const, 0x0, 8) | inferred |
| 55 | 0x7eda0c | (unique, 0x100001bd, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x0, 4)) | (unique, 0x100001bd, 8) | (unique, 0x1000013d, 8), (const, 0x0, 4) | inferred |
| 56 | 0x7eda10 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 57 | 0x7eda10 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x57, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x57, 4) | inferred |
| 58 | 0x7eda10 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x57, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x57, 4) | inferred |
| 59 | 0x7eda10 | (unique, 0xbc00, 8) = ptrsub((register, 0x4060, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4060, 8), (const, 0x10, 8) | inferred |
| 60 | 0x7eda14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 61 | 0x7eda14 | (unique, 0x10000075, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 62 | 0x7eda14 | (unique, 0x100000ed, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (unique, 0x10000075, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7eda14 | (unique, 0x10000145, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (unique, 0x100000ed, 8), (const, 0x0, 8) | inferred |
| 64 | 0x7eda14 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001c5, 8), (const, 0x1, 8) | inferred |
| 65 | 0x7eda14 | (unique, 0x100001c5, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x0, 4)) | (unique, 0x100001c5, 8) | (unique, 0x10000145, 8), (const, 0x0, 4) | inferred |
| 66 | 0x7eda18 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 67 | 0x7eda18 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x5d, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x5d, 4) | inferred |
| 68 | 0x7eda18 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x5d, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x5d, 4) | inferred |
| 69 | 0x7eda18 | (unique, 0xbc00, 8) = ptrsub((register, 0x4060, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (register, 0x4060, 8), (const, 0x11, 8) | inferred |
| 70 | 0x7eda1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 71 | 0x7eda1c | (unique, 0x10000085, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 72 | 0x7eda1c | (unique, 0x10000105, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (unique, 0x10000085, 8), (const, 0x0, 8) | inferred |
| 73 | 0x7eda1c | (unique, 0x10000155, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (unique, 0x10000105, 8), (const, 0x0, 8) | inferred |
| 74 | 0x7eda1c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001cd, 8), (const, 0x2, 8) | inferred |
| 75 | 0x7eda1c | (unique, 0x100001cd, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x0, 4)) | (unique, 0x100001cd, 8) | (unique, 0x10000155, 8), (const, 0x0, 4) | inferred |
| 76 | 0x7eda20 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 77 | 0x7eda20 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x63, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x63, 4) | inferred |
| 78 | 0x7eda20 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x63, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x63, 4) | inferred |
| 79 | 0x7eda20 | (unique, 0xbc00, 8) = ptrsub((register, 0x4060, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (register, 0x4060, 8), (const, 0x12, 8) | inferred |
| 80 | 0x7eda24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 81 | 0x7eda24 | (unique, 0x10000095, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 82 | 0x7eda24 | (unique, 0x1000011d, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 83 | 0x7eda24 | (unique, 0x10000165, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (unique, 0x1000011d, 8), (const, 0x0, 8) | inferred |
| 84 | 0x7eda24 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001d5, 8), (const, 0x3, 8) | inferred |
| 85 | 0x7eda24 | (unique, 0x100001d5, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x0, 4)) | (unique, 0x100001d5, 8) | (unique, 0x10000165, 8), (const, 0x0, 4) | inferred |
| 86 | 0x7eda28 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 87 | 0x7eda28 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x69, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x69, 4) | inferred |
| 88 | 0x7eda28 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x69, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x69, 4) | inferred |
| 89 | 0x7eda28 | (unique, 0xbc00, 8) = ptrsub((register, 0x4060, 8), (const, 0x13, 8)) | (unique, 0xbc00, 8) | (register, 0x4060, 8), (const, 0x13, 8) | inferred |
| 90 | 0x7eda2c | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1c, 8) | inferred |
| 91 | 0x7eda30 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 92 | 0x7eda30 | if ((unique, 0x31400, 1)) goto (ram, 0x7ed9e0, 1) |  | (ram, 0x7ed9e0, 1), (unique, 0x31400, 1) | inferred |
| 93 | 0x7eda30 | (unique, 0x100001a1, 8) = copy((register, 0x4048, 8)) | (unique, 0x100001a1, 8) | (register, 0x4048, 8) | inferred |
| 94 | 0x7eda30 | (unique, 0x100001b1, 8) = copy((register, 0x4058, 8)) | (unique, 0x100001b1, 8) | (register, 0x4058, 8) | inferred |
| 95 | 0x7eda34 | return  |  | (const, 0x0, 8) | inferred |
| 96 | 0x7eda34 | (ram, 0xe20864, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4) | inferred |
| 97 | 0x7eda34 | (ram, 0xe20864, 4) = phi((ram, 0xe20864, 4), (ram, 0xe20864, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (ram, 0xe20864, 4) | inferred |
| 98 | 0x7eda34 | (ram, 0xe20868, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4) | inferred |
| 99 | 0x7eda34 | (ram, 0xe20868, 4) = phi((ram, 0xe20868, 4), (ram, 0xe20868, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (ram, 0xe20868, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7ed9a4\n0x7ed9a8"]
    BB1["Block 1\n0x7ed9ac\n0x7ed9dc"]
    BB2["Block 2\n0x7ed9e0\n0x7eda30"]
    BB3["Block 3\n0x7eda34\n0x7eda34"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ed9a4 | 0x7ed9a8 | 0 | 2 |
| 1 | 0x7ed9ac | 0x7ed9dc | 1 | 1 |
| 2 | 0x7ed9e0 | 0x7eda30 | 2 | 2 |
| 3 | 0x7eda34 | 0x7eda34 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7ed9a4\n0x7ed9ab"]
    BB1["Block 1\n0x7ed9ac\n0x7ed9df"]
    BB2["Block 2\n0x7ed9e0\n0x7eda33"]
    BB3["Block 3\n0x7eda34\n0x7eda37"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ed9a4 | 0x7ed9ab | 2 |
| 1 | 0x7ed9ac | 0x7ed9df | 13 |
| 2 | 0x7ed9e0 | 0x7eda33 | 21 |
| 3 | 0x7eda34 | 0x7eda37 | 1 |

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
| parameter | number | typedef int32 sdword |
| parameter | pTc | float * |
| parameter | pVert | float * |
| parameter | rgba | CRGBA * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000ad, 8) |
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

## Call Graph

```mermaid
flowchart LR
    SetVertices["SetVertices"]
    SetVertices_caller["SetVertices"]
    SetVertices_caller --> SetVertices
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetVertices` | `CSprite2d` | `0x319360` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93da60` | — | — | DATA | No | Yes |
| `0x31936c` | CSprite2d::SetVertices | CSprite2d | COMPUTED_CALL | Yes | Yes |
| `0x886eb0` | — | — | INDIRECTION | No | Yes |
| `0x90d038` | — | — | DATA | No | Yes |

## Class Context: `CSprite2d`

```mermaid
classDiagram
    class CSprite2d {
        RwTexture * mpTexture
        SetVertices()
        CSprite2d()
        Draw()
        DrawRect()
        SetRenderState()
    }
    note "No inheritance relations found"
```

