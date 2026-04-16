# Function: `SetVertices`

> **Qualified Name:** `CSprite2d::SetVertices`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7eeab0` |
| **Signature** | `void SetVertices(int32 number, float * pVert, CRGBA * pRGBA)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite2d` |
| **Class** | `CSprite2d` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x7eeab0` .. `0x7eeb33` |

## Function Metadata

**Comment:**

sprite2d.cpp:750
DWARF DIE: 12a179b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7eeab0
 * Qualified namespace: CSprite2d
 * Class / struct (namespace): CSprite2d
 * Signature: void SetVertices(int32 number, float * pVert, CRGBA * pRGBA)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float * | float
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CRGBA * | CRGBA
 * TYPE: ulong | ulong
 * TYPE: RwIm2DVertex * | RwIm2DVertex
 * TYPE: RwUInt8 * | RwUInt8
 */

/* sprite2d.cpp:750
   DWARF DIE: 12a179b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CSprite2d::SetVertices(int32 number,float *pVert,CRGBA *pRGBA)

{
  RwUInt8 *pRVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  ulong uVar5;
  float *pfVar6;
  RwUInt8 *pRVar7;
  RwIm2DVertex *pRVar8;
  
  fVar4 = NearScreenZ;
                    /* Unresolved local var: float fNearScreenZ@[???]
                       Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
  fVar3 = RecipNearClip;
  if (0 < number) {
    uVar5 = (ulong)(uint)number;
    pRVar8 = maVertices;
    pRVar7 = &(pRGBA->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
    pfVar6 = pVert + 1;
    do {
      uVar5 = uVar5 - 1;
      pRVar8->x = pfVar6[-1];
      fVar2 = *pfVar6;
      pRVar8->z = fVar4;
      pRVar8->rhw = fVar3;
      pRVar8->s = 1.0;
      pRVar8->t = 1.0;
      pRVar8->y = fVar2;
      pRVar8->r = ((anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0 *)
                  (pRVar7 + -1))->red;
      pRVar8->g = *pRVar7;
      pRVar8->b = pRVar7[1];
      pRVar1 = pRVar7 + 2;
      pRVar7 = pRVar7 + 4;
      pRVar8->a = *pRVar1;
      pRVar8 = pRVar8 + 1;
      pfVar6 = pfVar6 + 2;
    } while (uVar5 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7eeab0` | **COPY** | `(unique, 0x100000f5, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 1 | `0x7eeab0` | **COPY** | `(unique, 0x100000f9, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 2 | `0x7eeab4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 3 | `0x7eeab4` | **CBRANCH** | `` | `(ram, 0x7eeb30, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7eeacc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000010d, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x7eeacc` | **CAST** | `(unique, 0x1000010d, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 6 | `0x7eead8` | **PTRSUB** | `(register, 0x4068, 8)` | `(const, 0x0, 8), (const, 0xe20784, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7eeadc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x7eeae0` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7eeae0` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(unique, 0x10000015, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7eeae0` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(unique, 0x10000065, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7eeae0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000111, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7eeae0` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x7eeae4` | **COPY** | `(unique, 0x100000fd, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 14 | `0x7eeae8` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 15 | `0x7eeae8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x7eeae8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100000fd, 8), (unique, 0x10000105, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x7eeae8` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x7eeae8` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x7eeae8` | **MULTIEQUAL** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (ram, 0xe20864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x7eeae8` | **MULTIEQUAL** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (ram, 0xe20868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x7eeae8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x7eeaec` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 23 | `0x7eeaf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000075, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 24 | `0x7eeaf0` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7eeaf0` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7eeaf0` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7eeaf4` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 28 | `0x7eeaf4` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x7eeaf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000f9, 4)` | Store value to memory address |
| 30 | `0x7eeaf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x100000f5, 4)` | Store value to memory address |
| 31 | `0x7eeaf8` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7eeaf8` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7eeaf8` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7eeaf8` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7eeaf8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7eeaf8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4068, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7eeafc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e5, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 38 | `0x7eeafc` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7eeafc` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7eeafc` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4068, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7eeafc` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4068, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7eeafc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ed, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 43 | `0x7eeb00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49300, 4)` | Store value to memory address |
| 44 | `0x7eeb00` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7eeb00` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7eeb00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4068, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7eeb04` | **PTRADD** | `(unique, 0x10000119, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x7eeb04` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0x100000dd, 8)` | Load value from memory address |
| 49 | `0x7eeb04` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7eeb04` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000119, 8)` | Type cast without changing bit representation |
| 51 | `0x7eeb08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 52 | `0x7eeb08` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7eeb08` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7eeb08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7eeb0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 56 | `0x7eeb10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 57 | `0x7eeb10` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7eeb10` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7eeb10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7eeb14` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x7eeb14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 62 | `0x7eeb18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 63 | `0x7eeb18` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7eeb18` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7eeb18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7eeb1c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x7eeb1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 68 | `0x7eeb20` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x7eeb24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 70 | `0x7eeb24` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7eeb24` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7eeb24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7eeb28` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x7eeb2c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 75 | `0x7eeb2c` | **CBRANCH** | `` | `(ram, 0x7eeae8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 76 | `0x7eeb2c` | **COPY** | `(unique, 0x10000105, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 77 | `0x7eeb30` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 78 | `0x7eeb30` | **COPY** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 79 | `0x7eeb30` | **MULTIEQUAL** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (ram, 0xe20864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x7eeb30` | **COPY** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 81 | `0x7eeb30` | **MULTIEQUAL** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (ram, 0xe20868, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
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
| pVert | (register, 0x4008, 8) | ? | — | 231 | 231 | 0 |
| number | (register, 0x4000, 4) | ? | — | 10 | 265 | 255 |
| pfVar6 | (unique, 0x100000fd, 8) | ? | — | 173 | 263 | 90 |
| pfVar6 | (unique, 0x10000105, 8) | ? | — | 173 | 264 | 91 |
| pfVar6 | (register, 0x4058, 8) | ? | — | 52 | 235 | 183 |
| pRGBA | (register, 0x4010, 8) | ? | — | 232 | 232 | 0 |
| uVar5 | (register, 0x4040, 8) | ? | — | 47 | 167 | 120 |
| uVar5 | (register, 0x4040, 8) | ? | — | 19 | 167 | 148 |
| uVar5 | (register, 0x4040, 8) | ? | — | 47 | 167 | 120 |
| pRVar8 | (unique, 0x23700, 8) | ? | — | 177 | 253 | 76 |
| pRVar8 | (register, 0x4068, 8) | ? | — | 177 | 259 | 82 |
| pRVar8 | (register, 0x4068, 8) | ? | — | 27 | 177 | 150 |
| pRVar7 | (unique, 0x23700, 8) | ? | — | 175 | 256 | 81 |
| pRVar7 | (unique, 0x23700, 8) | ? | — | 89 | 175 | 86 |
| pRVar7 | (register, 0x4060, 8) | ? | — | 65 | 175 | 110 |
| fVar2 | (unique, 0x49300, 4) | ? | — | 52 | 64 | 12 |
| pRVar1 | (unique, 0xbc00, 8) | ? | — | 83 | 84 | 1 |
| fVar4 | (unique, 0x100000f9, 4) | ? | — | 57 | 262 | 205 |
| fVar3 | (unique, 0x100000f5, 4) | ? | — | 59 | 261 | 202 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVert | float * | 1 |
| number | typedef int32 sdword | 1 |
| pRGBA | CRGBA * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pfVar6 | (register, 0x4058, 8) | 0x7eeae8 | PTRADD@0x7eeae8, PTRADD@0x7eeaf4, LOAD@0x7eeaf4 |
| uVar5 | (register, 0x4040, 8) | 0x7eeae8 | INT_SUB@0x7eeaec |
| pRVar8 | (register, 0x4068, 8) | 0x7eeae8 | PTRSUB@0x7eeaf0, PTRSUB@0x7eeaf8, PTRSUB@0x7eeaf8, PTRSUB@0x7eeafc, PTRSUB@0x7eeafc, PT... |
| pRVar7 | (register, 0x4060, 8) | 0x7eeae8 | PTRADD@0x7eeb04, LOAD@0x7eeb0c, PTRADD@0x7eeb14, PTRADD@0x7eeb1c, PTRADD@0x7eeb20 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 53

## Decompiler AST

Nodes: 169 | Edges: 168

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7eeab0 | — |
| block_1 | BlockNode | B1 | 0x7eeab8 | — |
| block_2 | BlockNode | B2 | 0x7eeae8 | — |
| block_3 | BlockNode | B3 | 0x7eeb30 | — |
| stmt_0 | StmtNode | assignment | 0x7eeab0 | 0 |
| expr_1 | ExprNode | (unique, 0x100000f5, 4) (ram, 0xe20864, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7eeab0 | 1 |
| expr_3 | ExprNode | (unique, 0x100000f9, 4) (ram, 0xe20868, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7eeab4 | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x7eeab4 | 3 |
| expr_7 | ExprNode | None (ram, 0x7eeb30, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7eeacc | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x1000010d, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7eeacc | 5 |
| expr_11 | ExprNode | (unique, 0x1000010d, 4) (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7eead8 | 6 |
| expr_13 | ExprNode | (register, 0x4068, 8) (const, 0x0, 8), (const, 0xe20784, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7eeadc | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7eeae0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000015, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7eeae0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000065, 8) (unique, 0x10000015, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7eeae0 | 10 |
| expr_21 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x10000065, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7eeae0 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000111, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7eeae0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000111, 8) (unique, 0x100000c5, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7eeae4 | 13 |
| expr_27 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | load | 0x7eeae8 | 14 |
| expr_29 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7eeae8 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7eeae8 | 16 |
| expr_33 | ExprNode | (register, 0x4058, 8) (unique, 0x100000fd, 8), (unique, 0x10000105, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7eeae8 | 17 |
| expr_35 | ExprNode | (register, 0x4060, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7eeae8 | 18 |
| expr_37 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7eeae8 | 19 |
| expr_39 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (ram, 0xe20864, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7eeae8 | 20 |
| expr_41 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (ram, 0xe20868, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7eeae8 | 21 |
| expr_43 | ExprNode | (unique, 0xcb00, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_44 | StmtNode | assignment | 0x7eeaec | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | store | 0x7eeaf0 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000075, 8), (unique, 0x49100, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7eeaf0 | 24 |
| expr_49 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x31, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7eeaf0 | 25 |
| expr_51 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x31, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7eeaf0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000075, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x7eeaf4 | 27 |
| expr_55 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7eeaf4 | 28 |
| expr_57 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | store | 0x7eeaf8 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000f9, 4) | — | — |
| stmt_60 | StmtNode | store | 0x7eeaf8 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x100000f5, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7eeaf8 | 31 |
| expr_63 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x39, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7eeaf8 | 32 |
| expr_65 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x3b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7eeaf8 | 33 |
| expr_67 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x39, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7eeaf8 | 34 |
| expr_69 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x3b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7eeaf8 | 35 |
| expr_71 | ExprNode | (unique, 0xef00, 8) (register, 0x4068, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7eeaf8 | 36 |
| expr_73 | ExprNode | (unique, 0x73e00, 8) (register, 0x4068, 8), (const, 0xc, 8) | — | — |
| stmt_74 | StmtNode | store | 0x7eeafc | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e5, 8), (const, 0x3f800000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7eeafc | 38 |
| expr_77 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x3e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7eeafc | 39 |
| expr_79 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x3e, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7eeafc | 40 |
| expr_81 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4068, 8), (const, 0x14, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7eeafc | 41 |
| expr_83 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4068, 8), (const, 0x18, 8) | — | — |
| stmt_84 | StmtNode | store | 0x7eeafc | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ed, 8), (const, 0x3f800000, 4) | — | — |
| stmt_86 | StmtNode | store | 0x7eeb00 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49300, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7eeb00 | 44 |
| expr_89 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x40, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7eeb00 | 45 |
| expr_91 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x40, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7eeb00 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4068, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7eeb04 | 47 |
| expr_95 | ExprNode | (unique, 0x10000119, 8) (register, 0x4060, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_96 | StmtNode | load | 0x7eeb04 | 48 |
| expr_97 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0x100000dd, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7eeb04 | 49 |
| expr_99 | ExprNode | (unique, 0x100000dd, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7eeb04 | 50 |
| expr_101 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000119, 8) | — | — |
| stmt_102 | StmtNode | store | 0x7eeb08 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x7eeb08 | 52 |
| expr_105 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x46, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7eeb08 | 53 |
| expr_107 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x46, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7eeb08 | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (register, 0x4068, 8), (const, 0x10, 8) | — | — |
| stmt_110 | StmtNode | load | 0x7eeb0c | 55 |
| expr_111 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_112 | StmtNode | store | 0x7eeb10 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x7eeb10 | 57 |
| expr_115 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x4c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7eeb10 | 58 |
| expr_117 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x4c, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7eeb10 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (register, 0x4068, 8), (const, 0x11, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7eeb14 | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_122 | StmtNode | load | 0x7eeb14 | 61 |
| expr_123 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_124 | StmtNode | store | 0x7eeb18 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x7eeb18 | 63 |
| expr_127 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x52, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7eeb18 | 64 |
| expr_129 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x52, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7eeb18 | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (register, 0x4068, 8), (const, 0x12, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7eeb1c | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_134 | StmtNode | load | 0x7eeb1c | 67 |
| expr_135 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7eeb20 | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_138 | StmtNode | store | 0x7eeb24 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x7eeb24 | 70 |
| expr_141 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x5f, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7eeb24 | 71 |
| expr_143 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x5f, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7eeb24 | 72 |
| expr_145 | ExprNode | (unique, 0xbc00, 8) (register, 0x4068, 8), (const, 0x13, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7eeb28 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x1, 8), (const, 0x1c, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7eeb2c | 74 |
| expr_149 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x7eeb2c | 75 |
| expr_151 | ExprNode | None (ram, 0x7eeae8, 1), (unique, 0x31400, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x7eeb2c | 76 |
| expr_153 | ExprNode | (unique, 0x10000105, 8) (register, 0x4058, 8) | — | — |
| stmt_154 | StmtNode | return | 0x7eeb30 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7eeb30 | 78 |
| expr_157 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7eeb30 | 79 |
| expr_159 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (ram, 0xe20864, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7eeb30 | 80 |
| expr_161 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7eeb30 | 81 |
| expr_163 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (ram, 0xe20868, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7eeab0 | (unique, 0x100000f5, 4) = copy((ram, 0xe20864, 4)) | (unique, 0x100000f5, 4) | (ram, 0xe20864, 4) | inferred |
| 1 | 0x7eeab0 | (unique, 0x100000f9, 4) = copy((ram, 0xe20868, 4)) | (unique, 0x100000f9, 4) | (ram, 0xe20868, 4) | inferred |
| 2 | 0x7eeab4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 3 | 0x7eeab4 | if ((unique, 0x2400, 1)) goto (ram, 0x7eeb30, 1) |  | (ram, 0x7eeb30, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x7eeacc | (register, 0x4040, 8) = int_zext((unique, 0x1000010d, 4)) | (register, 0x4040, 8) | (unique, 0x1000010d, 4) | inferred |
| 5 | 0x7eeacc | (unique, 0x1000010d, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000010d, 4) | (register, 0x4000, 4) | inferred |
| 6 | 0x7eead8 | (register, 0x4068, 8) = ptrsub((const, 0x0, 8), (const, 0xe20784, 8)) | (register, 0x4068, 8) | (const, 0x0, 8), (const, 0xe20784, 8) | inferred |
| 7 | 0x7eeadc | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 8 | 0x7eeae0 | (unique, 0x10000015, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000015, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7eeae0 | (unique, 0x10000065, 8) = ptrsub((unique, 0x10000015, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (unique, 0x10000015, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7eeae0 | (unique, 0x100000c5, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (unique, 0x10000065, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7eeae0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000111, 8), (const, 0x1, 8) | inferred |
| 12 | 0x7eeae0 | (unique, 0x10000111, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 4)) | (unique, 0x10000111, 8) | (unique, 0x100000c5, 8), (const, 0x0, 4) | inferred |
| 13 | 0x7eeae4 | (unique, 0x100000fd, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000fd, 8) | (unique, 0x23700, 8) | inferred |
| 14 | 0x7eeae8 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 15 | 0x7eeae8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 16 | 0x7eeae8 | (register, 0x4058, 8) = phi((unique, 0x100000fd, 8), (unique, 0x10000105, 8)) | (register, 0x4058, 8) | (unique, 0x100000fd, 8), (unique, 0x10000105, 8) | inferred |
| 17 | 0x7eeae8 | (register, 0x4060, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x7eeae8 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (unique, 0x23700, 8) | inferred |
| 19 | 0x7eeae8 | (ram, 0xe20864, 4) = phi((ram, 0xe20864, 4), (ram, 0xe20864, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (ram, 0xe20864, 4) | inferred |
| 20 | 0x7eeae8 | (ram, 0xe20868, 4) = phi((ram, 0xe20868, 4), (ram, 0xe20868, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (ram, 0xe20868, 4) | inferred |
| 21 | 0x7eeae8 | (unique, 0xcb00, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 22 | 0x7eeaec | (register, 0x4040, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 23 | 0x7eeaf0 | *((unique, 0x10000075, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000075, 8), (unique, 0x49100, 4) | exact |
| 24 | 0x7eeaf0 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x31, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x31, 4) | inferred |
| 25 | 0x7eeaf0 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x31, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x31, 4) | inferred |
| 26 | 0x7eeaf0 | (unique, 0x10000075, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7eeaf4 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 28 | 0x7eeaf4 | (register, 0x4058, 8) = ptradd((register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 29 | 0x7eeaf8 | *((unique, 0xef00, 8)) = (unique, 0x100000f9, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000f9, 4) | exact |
| 30 | 0x7eeaf8 | *((unique, 0x73e00, 8)) = (unique, 0x100000f5, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x100000f5, 4) | exact |
| 31 | 0x7eeaf8 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x39, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x39, 4) | inferred |
| 32 | 0x7eeaf8 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x3b, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x3b, 4) | inferred |
| 33 | 0x7eeaf8 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x39, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x39, 4) | inferred |
| 34 | 0x7eeaf8 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x3b, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x3b, 4) | inferred |
| 35 | 0x7eeaf8 | (unique, 0xef00, 8) = ptrsub((register, 0x4068, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4068, 8), (const, 0x8, 8) | inferred |
| 36 | 0x7eeaf8 | (unique, 0x73e00, 8) = ptrsub((register, 0x4068, 8), (const, 0xc, 8)) | (unique, 0x73e00, 8) | (register, 0x4068, 8), (const, 0xc, 8) | inferred |
| 37 | 0x7eeafc | *((unique, 0x100000e5, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e5, 8), (const, 0x3f800000, 4) | exact |
| 38 | 0x7eeafc | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x3e, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x3e, 4) | inferred |
| 39 | 0x7eeafc | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x3e, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x3e, 4) | inferred |
| 40 | 0x7eeafc | (unique, 0x100000e5, 8) = ptrsub((register, 0x4068, 8), (const, 0x14, 8)) | (unique, 0x100000e5, 8) | (register, 0x4068, 8), (const, 0x14, 8) | inferred |
| 41 | 0x7eeafc | (unique, 0x100000ed, 8) = ptrsub((register, 0x4068, 8), (const, 0x18, 8)) | (unique, 0x100000ed, 8) | (register, 0x4068, 8), (const, 0x18, 8) | inferred |
| 42 | 0x7eeafc | *((unique, 0x100000ed, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ed, 8), (const, 0x3f800000, 4) | exact |
| 43 | 0x7eeb00 | *((unique, 0xc000, 8)) = (unique, 0x49300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49300, 4) | exact |
| 44 | 0x7eeb00 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x40, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x40, 4) | inferred |
| 45 | 0x7eeb00 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x40, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x40, 4) | inferred |
| 46 | 0x7eeb00 | (unique, 0xc000, 8) = ptrsub((register, 0x4068, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4068, 8), (const, 0x4, 8) | inferred |
| 47 | 0x7eeb04 | (unique, 0x10000119, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0x10000119, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 48 | 0x7eeb04 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0x100000dd, 8) | exact |
| 49 | 0x7eeb04 | (unique, 0x100000dd, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7eeb04 | (unique, 0xcb00, 8) = cast((unique, 0x10000119, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000119, 8) | inferred |
| 51 | 0x7eeb08 | *((unique, 0xbc00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4d400, 1) | exact |
| 52 | 0x7eeb08 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x46, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x46, 4) | inferred |
| 53 | 0x7eeb08 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x46, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x46, 4) | inferred |
| 54 | 0x7eeb08 | (unique, 0xbc00, 8) = ptrsub((register, 0x4068, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4068, 8), (const, 0x10, 8) | inferred |
| 55 | 0x7eeb0c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 56 | 0x7eeb10 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 57 | 0x7eeb10 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x4c, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x4c, 4) | inferred |
| 58 | 0x7eeb10 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x4c, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x4c, 4) | inferred |
| 59 | 0x7eeb10 | (unique, 0xbc00, 8) = ptrsub((register, 0x4068, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (register, 0x4068, 8), (const, 0x11, 8) | inferred |
| 60 | 0x7eeb14 | (unique, 0xbc00, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 61 | 0x7eeb14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 62 | 0x7eeb18 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 63 | 0x7eeb18 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x52, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x52, 4) | inferred |
| 64 | 0x7eeb18 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x52, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x52, 4) | inferred |
| 65 | 0x7eeb18 | (unique, 0xbc00, 8) = ptrsub((register, 0x4068, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (register, 0x4068, 8), (const, 0x12, 8) | inferred |
| 66 | 0x7eeb1c | (unique, 0xbc00, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 67 | 0x7eeb1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 68 | 0x7eeb20 | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 69 | 0x7eeb24 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 70 | 0x7eeb24 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x5f, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x5f, 4) | inferred |
| 71 | 0x7eeb24 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x5f, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x5f, 4) | inferred |
| 72 | 0x7eeb24 | (unique, 0xbc00, 8) = ptrsub((register, 0x4068, 8), (const, 0x13, 8)) | (unique, 0xbc00, 8) | (register, 0x4068, 8), (const, 0x13, 8) | inferred |
| 73 | 0x7eeb28 | (unique, 0x23700, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x1c, 8) | inferred |
| 74 | 0x7eeb2c | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 75 | 0x7eeb2c | if ((unique, 0x31400, 1)) goto (ram, 0x7eeae8, 1) |  | (ram, 0x7eeae8, 1), (unique, 0x31400, 1) | inferred |
| 76 | 0x7eeb2c | (unique, 0x10000105, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000105, 8) | (register, 0x4058, 8) | inferred |
| 77 | 0x7eeb30 | return  |  | (const, 0x0, 8) | inferred |
| 78 | 0x7eeb30 | (ram, 0xe20864, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4) | inferred |
| 79 | 0x7eeb30 | (ram, 0xe20864, 4) = phi((ram, 0xe20864, 4), (ram, 0xe20864, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (ram, 0xe20864, 4) | inferred |
| 80 | 0x7eeb30 | (ram, 0xe20868, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4) | inferred |
| 81 | 0x7eeb30 | (ram, 0xe20868, 4) = phi((ram, 0xe20868, 4), (ram, 0xe20868, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (ram, 0xe20868, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7eeab0\n0x7eeab4"]
    BB1["Block 1\n0x7eeab8\n0x7eeae4"]
    BB2["Block 2\n0x7eeae8\n0x7eeb2c"]
    BB3["Block 3\n0x7eeb30\n0x7eeb30"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7eeab0 | 0x7eeab4 | 0 | 2 |
| 1 | 0x7eeab8 | 0x7eeae4 | 1 | 1 |
| 2 | 0x7eeae8 | 0x7eeb2c | 2 | 2 |
| 3 | 0x7eeb30 | 0x7eeb30 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7eeab0\n0x7eeab7"]
    BB1["Block 1\n0x7eeab8\n0x7eeae7"]
    BB2["Block 2\n0x7eeae8\n0x7eeb2f"]
    BB3["Block 3\n0x7eeb30\n0x7eeb33"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7eeab0 | 0x7eeab7 | 2 |
| 1 | 0x7eeab8 | 0x7eeae7 | 12 |
| 2 | 0x7eeae8 | 0x7eeb2f | 18 |
| 3 | 0x7eeb30 | 0x7eeb33 | 1 |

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
| parameter | pVert | float * |
| parameter | number | typedef int32 sdword |
| parameter | pRGBA | CRGBA * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000075, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x100000e5, 8) |
| global_write | addr: (unique, 0x100000ed, 8) |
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
| `0x886f20` | — | — | INDIRECTION | No | Yes |
| `0x90d238` | — | — | DATA | No | Yes |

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

