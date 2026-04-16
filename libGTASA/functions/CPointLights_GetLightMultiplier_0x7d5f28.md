# Function: `GetLightMultiplier`

> **Qualified Name:** `CPointLights::GetLightMultiplier`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d5f28` |
| **Signature** | `float GetLightMultiplier(CVector * pCoors)` |
| **Return Type** | `float` |
| **Namespace** | `CPointLights` |
| **Class** | `CPointLights` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 76 |
| **Body Range** | `0x7d5f28` .. `0x7d6057` |

## Function Metadata

**Comment:**

PointLights.cpp:256
DWARF DIE: 1253283
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d5f28
 * Qualified namespace: CPointLights
 * Class / struct (namespace): CPointLights
 * Signature: float GetLightMultiplier(CVector * pCoors)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: short | short
 * TYPE: CVector * | CVector
 */

/* PointLights.cpp:256
   DWARF DIE: 1253283
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float CPointLights::GetLightMultiplier(CVector *pCoors)

{
  short sVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
                    /* Unresolved local var: Int16 Light@[???]
                       Unresolved local var: float lightTotal@[???]
                       Unresolved local var: float lightMult@[???]
                       Unresolved local var: float Range@[???]
                       Unresolved local var: float DeltaX@[???]
                       Unresolved local var: float DeltaY@[???]
                       Unresolved local var: float DeltaZ@[???]
                       Unresolved local var: float Distance@[???]
                       Unresolved local var: float DistScaled@[???]
                       Unresolved local var: float Multiplier@[???] */
  if (0 < NumLights) {
    sVar1 = 0;
    fVar2 = 0.0;
    fVar3 = 1.0;
    do {
      if (1 < aLights[sVar1].Type - 3) {
        fVar4 = aLights[sVar1].Range;
        fVar5 = aLights[sVar1].Coors.super_RwV3d.x - (pCoors->super_RwV3d).x;
        fVar6 = -fVar4;
        if ((((fVar6 < fVar5) && (fVar5 < fVar4)) &&
            (fVar7 = aLights[sVar1].Coors.super_RwV3d.y - (pCoors->super_RwV3d).y, fVar6 < fVar7))
           && (((fVar7 < fVar4 &&
                (fVar8 = aLights[sVar1].Coors.super_RwV3d.z - (pCoors->super_RwV3d).z, fVar6 < fVar8
                )) && ((fVar8 < fVar4 &&
                       (fVar5 = SQRT(fVar7 * fVar7 + fVar5 * fVar5 + fVar8 * fVar8), fVar5 < fVar4))
                      )))) {
          fVar5 = fVar5 / fVar4;
          if (aLights[sVar1].Type == 2) {
                    /* Begin: inline float MultNorm(float a, float b) */
            fVar3 = fVar3 * fVar5;
          }
          else {
                    /* Begin: lexical_block_2
                       Unresolved local var: float inv3@[???] */
            fVar5 = 1.0 - fVar5;
            fVar2 = fVar2 + fVar5 * aLights[sVar1].Red * 0.33333334 +
                    fVar5 * aLights[sVar1].Green * 0.33333334 +
                    fVar5 * aLights[sVar1].Blue * 0.33333334;
          }
        }
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 < NumLights);
    return fVar2 + fVar3;
  }
  return 1.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d5f38` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xde9c18, 4)` | Signed integer less-than (<) |
| 1 | `0x7d5f38` | **CBRANCH** | `` | `(ram, 0x7d6048, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7d5f50` | **COPY** | `(register, 0x4058, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 3 | `0x7d5f54` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x7d5f5c` | **COPY** | `(unique, 0x10000000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 5 | `0x7d5f60` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x7d5f60` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000000, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x7d5f60` | **MULTIEQUAL** | `(register, 0x4058, 2)` | `(register, 0x4058, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x7d5f60` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4058, 2)` | Sign-extend integer to a larger bit-width |
| 9 | `0x7d5f60` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4058, 2)` | Sign-extend integer to a larger bit-width |
| 10 | `0x7d5f60` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4058, 2)` | Sign-extend integer to a larger bit-width |
| 11 | `0x7d5f60` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4058, 2)` | Sign-extend integer to a larger bit-width |
| 12 | `0x7d5f60` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4058, 2)` | Sign-extend integer to a larger bit-width |
| 13 | `0x7d5f60` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4058, 2)` | Sign-extend integer to a larger bit-width |
| 14 | `0x7d5f60` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4058, 2)` | Sign-extend integer to a larger bit-width |
| 15 | `0x7d5f60` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4058, 2)` | Sign-extend integer to a larger bit-width |
| 16 | `0x7d5f68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x7d5f68` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(const, 0x0, 8), (const, 0xde9c20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7d5f68` | **PTRADD** | `(unique, 0x10000134, 8)` | `(unique, 0x100000bc, 8), (register, 0x4058, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x7d5f68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000134, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7d5f6c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4060, 4), (const, 0x3, 4)` | Integer subtraction |
| 21 | `0x7d5f6c` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 22 | `0x7d5f70` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 23 | `0x7d5f74` | **CBRANCH** | `` | `(ram, 0x7d6034, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7d5f78` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(const, 0x0, 8), (const, 0xde9c20, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7d5f78` | **PTRADD** | `(register, 0x4068, 8)` | `(unique, 0x10000054, 8), (register, 0x4058, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x7d5f7c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b5, 8)` | Load value from memory address |
| 27 | `0x7d5f7c` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7d5f7c` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7d5f80` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000020e, 8)` | Load value from memory address |
| 30 | `0x7d5f80` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7d5f80` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(unique, 0x100001bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7d5f80` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(unique, 0x100001f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7d5f84` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x7d5f84` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(const, 0x0, 8), (const, 0xde9c20, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7d5f84` | **PTRADD** | `(unique, 0x10000144, 8)` | `(unique, 0x1000007c, 8), (register, 0x4058, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x7d5f84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000144, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7d5f88` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 38 | `0x7d5f8c` | **FLOAT_NEG** | `(register, 0x50c0, 4)` | `(register, 0x5080, 4)` | Floating-point negation (unary minus) |
| 39 | `0x7d5f94` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 40 | `0x7d5f94` | **CBRANCH** | `` | `(ram, 0x7d6034, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x7d5f98` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 42 | `0x7d5f9c` | **CBRANCH** | `` | `(ram, 0x7d6034, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 43 | `0x7d5fa4` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x7d5fa4` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(const, 0x0, 8), (const, 0xde9c20, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7d5fa4` | **PTRADD** | `(unique, 0x10000154, 8)` | `(unique, 0x1000005c, 8), (register, 0x4058, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x7d5fa4` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x10000154, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7d5fa4` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0x1000015c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7d5fa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7d5fa8` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x7d5fa8` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7d5fa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7d5fac` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 53 | `0x7d5fb4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point less-than |
| 54 | `0x7d5fb4` | **CBRANCH** | `` | `(ram, 0x7d6034, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 55 | `0x7d5fb8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50e0, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 56 | `0x7d5fbc` | **CBRANCH** | `` | `(ram, 0x7d6034, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 57 | `0x7d5fc4` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x7d5fc4` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(const, 0x0, 8), (const, 0xde9c20, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7d5fc4` | **PTRADD** | `(unique, 0x1000016c, 8)` | `(unique, 0x1000006c, 8), (register, 0x4058, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x7d5fc4` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(unique, 0x1000016c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7d5fc4` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(unique, 0x10000174, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7d5fc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001dd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7d5fc8` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x7d5fc8` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7d5fc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7d5fcc` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 67 | `0x7d5fd4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x50c0, 4), (register, 0x5200, 4)` | Floating-point less-than |
| 68 | `0x7d5fd4` | **CBRANCH** | `` | `(ram, 0x7d6034, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 69 | `0x7d5fd8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5200, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 70 | `0x7d5fdc` | **CBRANCH** | `` | `(ram, 0x7d6034, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 71 | `0x7d5fe0` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 72 | `0x7d5fe4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 73 | `0x7d5fe4` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 74 | `0x7d5fe8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 75 | `0x7d5fe8` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 76 | `0x7d5fec` | **FLOAT_SQRT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | Floating-point square root |
| 77 | `0x7d5ff0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 78 | `0x7d5ff4` | **CBRANCH** | `` | `(ram, 0x7d6034, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 79 | `0x7d5ff8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 80 | `0x7d5ffc` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point division |
| 81 | `0x7d6000` | **CBRANCH** | `` | `(ram, 0x7d600c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x7d6004` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 83 | `0x7d6008` | **BRANCH** | `` | `(ram, 0x7d6034, 1)` | Unconditional jump to target address |
| 84 | `0x7d6010` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 85 | `0x7d6010` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 86 | `0x7d6010` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(const, 0x0, 8), (const, 0xde9c20, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7d6010` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(const, 0x0, 8), (const, 0xde9c20, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7d6010` | **PTRADD** | `(unique, 0x10000184, 8)` | `(unique, 0x1000008c, 8), (register, 0x4058, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x7d6010` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000184, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7d6010` | **PTRADD** | `(unique, 0x10000194, 8)` | `(unique, 0x1000009c, 8), (register, 0x4058, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x7d6010` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000194, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7d6014` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 93 | `0x7d6014` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(const, 0x0, 8), (const, 0xde9c20, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7d6014` | **PTRADD** | `(unique, 0x100001a4, 8)` | `(unique, 0x100000ac, 8), (register, 0x4058, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x7d6014` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a4, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7d6018` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 97 | `0x7d601c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 98 | `0x7d6020` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 99 | `0x7d6024` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0x3eaaaaab, 4)` | Floating-point multiplication |
| 100 | `0x7d6024` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 101 | `0x7d6028` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (const, 0x3eaaaaab, 4)` | Floating-point multiplication |
| 102 | `0x7d6028` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 103 | `0x7d602c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 104 | `0x7d6030` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x3eaaaaab, 4)` | Floating-point multiplication |
| 105 | `0x7d6030` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 106 | `0x7d6034` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x7d6034` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x7d6034` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4058, 2), (const, 0x1, 2)` | Integer addition |
| 109 | `0x7d6038` | **INT_SEXT** | `(unique, 0x9f00, 4)` | `(unique, 0x22f00, 2)` | Sign-extend integer to a larger bit-width |
| 110 | `0x7d603c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x9f00, 4), (ram, 0xde9c18, 4)` | Signed integer less-than (<) |
| 111 | `0x7d603c` | **CBRANCH** | `` | `(ram, 0x7d5f60, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 112 | `0x7d6040` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 113 | `0x7d6044` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 114 | `0x7d6044` | **COPY** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4)` | Direct copy/assignment of a value |
| 115 | `0x7d6050` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 116 | `0x7d6054` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 117 | `0x7d6054` | **COPY** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar3 | (unique, 0x10000000, 4) | ? | — | 614 | 617 | 3 |
| fVar3 | (register, 0x5020, 4) | ? | — | 268 | 615 | 347 |
| fVar3 | (register, 0x5020, 4) | ? | — | 298 | 615 | 317 |
| fVar3 | (register, 0x5020, 4) | ? | — | 268 | 615 | 347 |
| fVar4 | (register, 0x5080, 4) | ? | — | 83 | 610 | 527 |
| sVar1 | (unique, 0x22f00, 2) | ? | — | 282 | 624 | 342 |
| sVar1 | (register, 0x4058, 2) | ? | — | 623 | 723 | 100 |
| sVar1 | (register, 0x4058, 2) | ? | — | 623 | 626 | 3 |
| fVar2 | (register, 0x5000, 4) | ? | — | 298 | 485 | 187 |
| fVar2 | (register, 0x5000, 4) | ? | — | 341 | 485 | 144 |
| fVar2 | (register, 0x5000, 4) | ? | — | 350 | 484 | 134 |
| fVar2 | (register, 0x5000, 4) | ? | — | 36 | 485 | 449 |
| pCoors | (register, 0x4000, 8) | ? | — | 675 | 681 | 6 |
| fVar7 | (register, 0x50e0, 4) | ? | — | 141 | 594 | 453 |
| fVar8 | (register, 0x5200, 4) | ? | — | 189 | 606 | 417 |
| fVar5 | (register, 0x5080, 4) | ? | — | 325 | 344 | 19 |
| fVar5 | (register, 0x5080, 4) | ? | — | 261 | 325 | 64 |
| fVar5 | (register, 0x50a0, 4) | ? | — | 88 | 582 | 494 |
| fVar5 | (register, 0x50a0, 4) | ? | — | 232 | 610 | 378 |
| fVar6 | (register, 0x50c0, 4) | ? | — | 93 | 207 | 114 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCoors | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar3 | (register, 0x5020, 4) | 0x7d5f60 | FLOAT_MULT@0x7d6004, MULTIEQUAL@0x7d6034, MULTIEQUAL@0x7d6034, MULTIEQUAL@0x7d6034, MUL... |
| fVar3 | (register, 0x5020, 4) | 0x7d6034 | MULTIEQUAL@0x7d5f60, FLOAT_ADD@0x7d6040 |
| sVar1 | (register, 0x4058, 2) | 0x7d5f60 | INT_SEXT@0x7d5f60, INT_SEXT@0x7d5f60, INT_SEXT@0x7d5f60, INT_SEXT@0x7d5f60, INT_SEXT@0x... |
| fVar2 | (register, 0x5000, 4) | 0x7d6034 | MULTIEQUAL@0x7d5f60, FLOAT_ADD@0x7d6040 |
| fVar2 | (register, 0x5000, 4) | 0x7d5f60 | FLOAT_ADD@0x7d6024, MULTIEQUAL@0x7d6034, MULTIEQUAL@0x7d6034, MULTIEQUAL@0x7d6034, MULT... |

### SSA Def-Use Graph

Nodes: 20 | Edges: 90

## Decompiler AST

Nodes: 253 | Edges: 252

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d5f28 | — |
| block_1 | BlockNode | B1 | 0x7d6048 | — |
| block_2 | BlockNode | B2 | 0x7d5f3c | — |
| block_3 | BlockNode | B3 | 0x7d5f60 | — |
| block_4 | BlockNode | B4 | 0x7d5f78 | — |
| block_5 | BlockNode | B5 | 0x7d5f98 | — |
| block_6 | BlockNode | B6 | 0x7d5fa0 | — |
| block_7 | BlockNode | B7 | 0x7d5fb8 | — |
| block_8 | BlockNode | B8 | 0x7d5fc0 | — |
| block_9 | BlockNode | B9 | 0x7d5fd8 | — |
| block_10 | BlockNode | B10 | 0x7d5fe0 | — |
| block_11 | BlockNode | B11 | 0x7d5ff8 | — |
| block_12 | BlockNode | B12 | 0x7d600c | — |
| block_13 | BlockNode | B13 | 0x7d6004 | — |
| block_14 | BlockNode | B14 | 0x7d6034 | — |
| block_15 | BlockNode | B15 | 0x7d6040 | — |
| stmt_0 | StmtNode | assignment | 0x7d5f38 | 0 |
| expr_1 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xde9c18, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x7d5f38 | 1 |
| expr_3 | ExprNode | None (ram, 0x7d6048, 1), (unique, 0x2400, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7d5f50 | 2 |
| expr_5 | ExprNode | (register, 0x4058, 2) (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d5f54 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7d5f5c | 4 |
| expr_9 | ExprNode | (unique, 0x10000000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d5f60 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7d5f60 | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (unique, 0x10000000, 4), (register, 0x5020, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d5f60 | 7 |
| expr_15 | ExprNode | (register, 0x4058, 2) (register, 0x4058, 2), (unique, 0x22f00, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x7d5f60 | 8 |
| expr_17 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x7d5f60 | 9 |
| expr_19 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d5f60 | 10 |
| expr_21 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x7d5f60 | 11 |
| expr_23 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x7d5f60 | 12 |
| expr_25 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x7d5f60 | 13 |
| expr_27 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x7d5f60 | 14 |
| expr_29 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x7d5f60 | 15 |
| expr_31 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 2) | — | — |
| stmt_32 | StmtNode | load | 0x7d5f68 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7d5f68 | 17 |
| expr_35 | ExprNode | (unique, 0x100000bc, 8) (const, 0x0, 8), (const, 0xde9c20, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7d5f68 | 18 |
| expr_37 | ExprNode | (unique, 0x10000134, 8) (unique, 0x100000bc, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_38 | StmtNode | assignment | 0x7d5f68 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000134, 8), (const, 0x30, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7d5f6c | 20 |
| expr_41 | ExprNode | (unique, 0x78c00, 4) (register, 0x4060, 4), (const, 0x3, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7d5f6c | 21 |
| expr_43 | ExprNode | (register, 0x4060, 4) (unique, 0x4a100, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7d5f70 | 22 |
| expr_45 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x7d5f74 | 23 |
| expr_47 | ExprNode | None (ram, 0x7d6034, 1), (register, 0x105, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7d5f78 | 24 |
| expr_49 | ExprNode | (unique, 0x10000054, 8) (const, 0x0, 8), (const, 0xde9c20, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7d5f78 | 25 |
| expr_51 | ExprNode | (register, 0x4068, 8) (unique, 0x10000054, 8), (register, 0x4058, 8), (const,... | — | — |
| stmt_52 | StmtNode | load | 0x7d5f7c | 26 |
| expr_53 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x100001b5, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7d5f7c | 27 |
| expr_55 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7d5f7c | 28 |
| expr_57 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | load | 0x7d5f80 | 29 |
| expr_59 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1000020e, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7d5f80 | 30 |
| expr_61 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7d5f80 | 31 |
| expr_63 | ExprNode | (unique, 0x100001f6, 8) (unique, 0x100001bd, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7d5f80 | 32 |
| expr_65 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x100001f6, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | load | 0x7d5f84 | 33 |
| expr_67 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7d5f84 | 34 |
| expr_69 | ExprNode | (unique, 0x1000007c, 8) (const, 0x0, 8), (const, 0xde9c20, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7d5f84 | 35 |
| expr_71 | ExprNode | (unique, 0x10000144, 8) (unique, 0x1000007c, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_72 | StmtNode | assignment | 0x7d5f84 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000144, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7d5f88 | 37 |
| expr_75 | ExprNode | (register, 0x50a0, 4) (register, 0x50c0, 4), (register, 0x50a0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7d5f8c | 38 |
| expr_77 | ExprNode | (register, 0x50c0, 4) (register, 0x5080, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7d5f94 | 39 |
| expr_79 | ExprNode | (unique, 0x2b00, 1) (register, 0x50c0, 4), (register, 0x50a0, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x7d5f94 | 40 |
| expr_81 | ExprNode | None (ram, 0x7d6034, 1), (unique, 0x2b00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x7d5f98 | 41 |
| expr_83 | ExprNode | (register, 0x100, 1) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x7d5f9c | 42 |
| expr_85 | ExprNode | None (ram, 0x7d6034, 1), (register, 0x100, 1) | — | — |
| stmt_86 | StmtNode | load | 0x7d5fa4 | 43 |
| expr_87 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7d5fa4 | 44 |
| expr_89 | ExprNode | (unique, 0x1000005c, 8) (const, 0x0, 8), (const, 0xde9c20, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7d5fa4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000154, 8) (unique, 0x1000005c, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_92 | StmtNode | assignment | 0x7d5fa4 | 46 |
| expr_93 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x10000154, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7d5fa4 | 47 |
| expr_95 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x1000015c, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7d5fa4 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c5, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | load | 0x7d5fa8 | 49 |
| expr_99 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7d5fa8 | 50 |
| expr_101 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7d5fa8 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f4, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7d5fac | 52 |
| expr_105 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x5200, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7d5fb4 | 53 |
| expr_107 | ExprNode | (unique, 0x2b00, 1) (register, 0x50c0, 4), (register, 0x50e0, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x7d5fb4 | 54 |
| expr_109 | ExprNode | None (ram, 0x7d6034, 1), (unique, 0x2b00, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x7d5fb8 | 55 |
| expr_111 | ExprNode | (register, 0x100, 1) (register, 0x50e0, 4), (register, 0x5080, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x7d5fbc | 56 |
| expr_113 | ExprNode | None (ram, 0x7d6034, 1), (register, 0x100, 1) | — | — |
| stmt_114 | StmtNode | load | 0x7d5fc4 | 57 |
| expr_115 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7d5fc4 | 58 |
| expr_117 | ExprNode | (unique, 0x1000006c, 8) (const, 0x0, 8), (const, 0xde9c20, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7d5fc4 | 59 |
| expr_119 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x1000006c, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_120 | StmtNode | assignment | 0x7d5fc4 | 60 |
| expr_121 | ExprNode | (unique, 0x10000174, 8) (unique, 0x1000016c, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7d5fc4 | 61 |
| expr_123 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x10000174, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7d5fc4 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001dd, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | load | 0x7d5fc8 | 63 |
| expr_127 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7d5fc8 | 64 |
| expr_129 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7d5fc8 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010c, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7d5fcc | 66 |
| expr_133 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x5220, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7d5fd4 | 67 |
| expr_135 | ExprNode | (unique, 0x2b00, 1) (register, 0x50c0, 4), (register, 0x5200, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x7d5fd4 | 68 |
| expr_137 | ExprNode | None (ram, 0x7d6034, 1), (unique, 0x2b00, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x7d5fd8 | 69 |
| expr_139 | ExprNode | (register, 0x100, 1) (register, 0x5200, 4), (register, 0x5080, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x7d5fdc | 70 |
| expr_141 | ExprNode | None (ram, 0x7d6034, 1), (register, 0x100, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x7d5fe0 | 71 |
| expr_143 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7d5fe4 | 72 |
| expr_145 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7d5fe4 | 73 |
| expr_147 | ExprNode | (register, 0x50a0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7d5fe8 | 74 |
| expr_149 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x5200, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7d5fe8 | 75 |
| expr_151 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7d5fec | 76 |
| expr_153 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7d5ff0 | 77 |
| expr_155 | ExprNode | (register, 0x100, 1) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x7d5ff4 | 78 |
| expr_157 | ExprNode | None (ram, 0x7d6034, 1), (register, 0x100, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x7d5ff8 | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (register, 0x4060, 4), (const, 0x2, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7d5ffc | 80 |
| expr_161 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x7d6000 | 81 |
| expr_163 | ExprNode | None (ram, 0x7d600c, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x7d6004 | 82 |
| expr_165 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x7d6008 | 83 |
| expr_167 | ExprNode | None (ram, 0x7d6034, 1) | — | — |
| stmt_168 | StmtNode | load | 0x7d6010 | 84 |
| expr_169 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_170 | StmtNode | load | 0x7d6010 | 85 |
| expr_171 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7d6010 | 86 |
| expr_173 | ExprNode | (unique, 0x1000008c, 8) (const, 0x0, 8), (const, 0xde9c20, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7d6010 | 87 |
| expr_175 | ExprNode | (unique, 0x1000009c, 8) (const, 0x0, 8), (const, 0xde9c20, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7d6010 | 88 |
| expr_177 | ExprNode | (unique, 0x10000184, 8) (unique, 0x1000008c, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_178 | StmtNode | assignment | 0x7d6010 | 89 |
| expr_179 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000184, 8), (const, 0x1c, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7d6010 | 90 |
| expr_181 | ExprNode | (unique, 0x10000194, 8) (unique, 0x1000009c, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_182 | StmtNode | assignment | 0x7d6010 | 91 |
| expr_183 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000194, 8), (const, 0x20, 8) | — | — |
| stmt_184 | StmtNode | load | 0x7d6014 | 92 |
| expr_185 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7d6014 | 93 |
| expr_187 | ExprNode | (unique, 0x100000ac, 8) (const, 0x0, 8), (const, 0xde9c20, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7d6014 | 94 |
| expr_189 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x100000ac, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_190 | StmtNode | assignment | 0x7d6014 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a4, 8), (const, 0x24, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7d6018 | 96 |
| expr_193 | ExprNode | (register, 0x5080, 4) (const, 0x3f800000, 4), (register, 0x5080, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7d601c | 97 |
| expr_195 | ExprNode | (register, 0x50a0, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7d6020 | 98 |
| expr_197 | ExprNode | (register, 0x50c0, 4) (register, 0x5080, 4), (register, 0x50c0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7d6024 | 99 |
| expr_199 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (const, 0x3eaaaaab, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7d6024 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7d6028 | 101 |
| expr_203 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (const, 0x3eaaaaab, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7d6028 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7d602c | 103 |
| expr_207 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50e0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7d6030 | 104 |
| expr_209 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (const, 0x3eaaaaab, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7d6030 | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7d6034 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_214 | StmtNode | assignment | 0x7d6034 | 107 |
| expr_215 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_216 | StmtNode | assignment | 0x7d6034 | 108 |
| expr_217 | ExprNode | (unique, 0x22f00, 2) (register, 0x4058, 2), (const, 0x1, 2) | — | — |
| stmt_218 | StmtNode | assignment | 0x7d6038 | 109 |
| expr_219 | ExprNode | (unique, 0x9f00, 4) (unique, 0x22f00, 2) | — | — |
| stmt_220 | StmtNode | assignment | 0x7d603c | 110 |
| expr_221 | ExprNode | (unique, 0x2800, 1) (unique, 0x9f00, 4), (ram, 0xde9c18, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x7d603c | 111 |
| expr_223 | ExprNode | None (ram, 0x7d5f60, 1), (unique, 0x2800, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x7d6040 | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_226 | StmtNode | return | 0x7d6044 | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7d6044 | 114 |
| expr_229 | ExprNode | (ram, 0xde9c18, 4) (ram, 0xde9c18, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7d6050 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_232 | StmtNode | return | 0x7d6054 | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7d6054 | 117 |
| expr_235 | ExprNode | (ram, 0xde9c18, 4) (ram, 0xde9c18, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d5f38 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xde9c18, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xde9c18, 4) | inferred |
| 1 | 0x7d5f38 | if ((unique, 0x2400, 1)) goto (ram, 0x7d6048, 1) |  | (ram, 0x7d6048, 1), (unique, 0x2400, 1) | inferred |
| 2 | 0x7d5f50 | (register, 0x4058, 2) = copy((const, 0x0, 2)) | (register, 0x4058, 2) | (const, 0x0, 2) | inferred |
| 3 | 0x7d5f54 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x7d5f5c | (unique, 0x10000000, 4) = copy((const, 0x3f800000, 4)) | (unique, 0x10000000, 4) | (const, 0x3f800000, 4) | inferred |
| 5 | 0x7d5f60 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 6 | 0x7d5f60 | (register, 0x5020, 4) = phi((unique, 0x10000000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x10000000, 4), (register, 0x5020, 4) | inferred |
| 7 | 0x7d5f60 | (register, 0x4058, 2) = phi((register, 0x4058, 2), (unique, 0x22f00, 2)) | (register, 0x4058, 2) | (register, 0x4058, 2), (unique, 0x22f00, 2) | inferred |
| 8 | 0x7d5f60 | (register, 0x4058, 8) = int_sext((register, 0x4058, 2)) | (register, 0x4058, 8) | (register, 0x4058, 2) | inferred |
| 9 | 0x7d5f60 | (register, 0x4058, 8) = int_sext((register, 0x4058, 2)) | (register, 0x4058, 8) | (register, 0x4058, 2) | inferred |
| 10 | 0x7d5f60 | (register, 0x4058, 8) = int_sext((register, 0x4058, 2)) | (register, 0x4058, 8) | (register, 0x4058, 2) | inferred |
| 11 | 0x7d5f60 | (register, 0x4058, 8) = int_sext((register, 0x4058, 2)) | (register, 0x4058, 8) | (register, 0x4058, 2) | inferred |
| 12 | 0x7d5f60 | (register, 0x4058, 8) = int_sext((register, 0x4058, 2)) | (register, 0x4058, 8) | (register, 0x4058, 2) | inferred |
| 13 | 0x7d5f60 | (register, 0x4058, 8) = int_sext((register, 0x4058, 2)) | (register, 0x4058, 8) | (register, 0x4058, 2) | inferred |
| 14 | 0x7d5f60 | (register, 0x4058, 8) = int_sext((register, 0x4058, 2)) | (register, 0x4058, 8) | (register, 0x4058, 2) | inferred |
| 15 | 0x7d5f60 | (register, 0x4058, 8) = int_sext((register, 0x4058, 2)) | (register, 0x4058, 8) | (register, 0x4058, 2) | inferred |
| 16 | 0x7d5f68 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x7d5f68 | (unique, 0x100000bc, 8) = ptrsub((const, 0x0, 8), (const, 0xde9c20, 8)) | (unique, 0x100000bc, 8) | (const, 0x0, 8), (const, 0xde9c20, 8) | inferred |
| 18 | 0x7d5f68 | (unique, 0x10000134, 8) = ptradd((unique, 0x100000bc, 8), (register, 0x4058, 8), (const, 0x38, 8)) | (unique, 0x10000134, 8) | (unique, 0x100000bc, 8), (register, 0x4058, 8), (const, 0x38, 8) | inferred |
| 19 | 0x7d5f68 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000134, 8), (const, 0x30, 8) | inferred |
| 20 | 0x7d5f6c | (unique, 0x78c00, 4) = (register, 0x4060, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (register, 0x4060, 4), (const, 0x3, 4) | exact |
| 21 | 0x7d5f6c | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 22 | 0x7d5f70 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 23 | 0x7d5f74 | if ((register, 0x105, 1)) goto (ram, 0x7d6034, 1) |  | (ram, 0x7d6034, 1), (register, 0x105, 1) | inferred |
| 24 | 0x7d5f78 | (unique, 0x10000054, 8) = ptrsub((const, 0x0, 8), (const, 0xde9c20, 8)) | (unique, 0x10000054, 8) | (const, 0x0, 8), (const, 0xde9c20, 8) | inferred |
| 25 | 0x7d5f78 | (register, 0x4068, 8) = ptradd((unique, 0x10000054, 8), (register, 0x4058, 8), (const, 0x38, 8)) | (register, 0x4068, 8) | (unique, 0x10000054, 8), (register, 0x4058, 8), (const, 0x38, 8) | inferred |
| 26 | 0x7d5f7c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x100001b5, 8) | exact |
| 27 | 0x7d5f7c | (unique, 0x100000dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7d5f7c | (unique, 0x100001b5, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7d5f80 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1000020e, 8) | exact |
| 30 | 0x7d5f80 | (unique, 0x100001bd, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7d5f80 | (unique, 0x100001f6, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (unique, 0x100001bd, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7d5f80 | (unique, 0x1000020e, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (unique, 0x100001f6, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7d5f84 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x7d5f84 | (unique, 0x1000007c, 8) = ptrsub((const, 0x0, 8), (const, 0xde9c20, 8)) | (unique, 0x1000007c, 8) | (const, 0x0, 8), (const, 0xde9c20, 8) | inferred |
| 35 | 0x7d5f84 | (unique, 0x10000144, 8) = ptradd((unique, 0x1000007c, 8), (register, 0x4058, 8), (const, 0x38, 8)) | (unique, 0x10000144, 8) | (unique, 0x1000007c, 8), (register, 0x4058, 8), (const, 0x38, 8) | inferred |
| 36 | 0x7d5f84 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000144, 8), (const, 0x18, 8) | inferred |
| 37 | 0x7d5f88 | (register, 0x50a0, 4) = float_sub((register, 0x50c0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 38 | 0x7d5f8c | (register, 0x50c0, 4) = float_neg((register, 0x5080, 4)) | (register, 0x50c0, 4) | (register, 0x5080, 4) | inferred |
| 39 | 0x7d5f94 | (unique, 0x2b00, 1) = float_less((register, 0x50c0, 4), (register, 0x50a0, 4)) | (unique, 0x2b00, 1) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 40 | 0x7d5f94 | if ((unique, 0x2b00, 1)) goto (ram, 0x7d6034, 1) |  | (ram, 0x7d6034, 1), (unique, 0x2b00, 1) | inferred |
| 41 | 0x7d5f98 | (register, 0x100, 1) = float_less((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 42 | 0x7d5f9c | if ((register, 0x100, 1)) goto (ram, 0x7d6034, 1) |  | (ram, 0x7d6034, 1), (register, 0x100, 1) | inferred |
| 43 | 0x7d5fa4 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x7d5fa4 | (unique, 0x1000005c, 8) = ptrsub((const, 0x0, 8), (const, 0xde9c20, 8)) | (unique, 0x1000005c, 8) | (const, 0x0, 8), (const, 0xde9c20, 8) | inferred |
| 45 | 0x7d5fa4 | (unique, 0x10000154, 8) = ptradd((unique, 0x1000005c, 8), (register, 0x4058, 8), (const, 0x38, 8)) | (unique, 0x10000154, 8) | (unique, 0x1000005c, 8), (register, 0x4058, 8), (const, 0x38, 8) | inferred |
| 46 | 0x7d5fa4 | (unique, 0x1000015c, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (unique, 0x10000154, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7d5fa4 | (unique, 0x100001c5, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (unique, 0x1000015c, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7d5fa4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c5, 8), (const, 0x4, 8) | inferred |
| 49 | 0x7d5fa8 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x7d5fa8 | (unique, 0x100000f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7d5fa8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f4, 8), (const, 0x4, 8) | inferred |
| 52 | 0x7d5fac | (register, 0x50e0, 4) = float_sub((register, 0x50e0, 4), (register, 0x5200, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x5200, 4) | inferred |
| 53 | 0x7d5fb4 | (unique, 0x2b00, 1) = float_less((register, 0x50c0, 4), (register, 0x50e0, 4)) | (unique, 0x2b00, 1) | (register, 0x50c0, 4), (register, 0x50e0, 4) | inferred |
| 54 | 0x7d5fb4 | if ((unique, 0x2b00, 1)) goto (ram, 0x7d6034, 1) |  | (ram, 0x7d6034, 1), (unique, 0x2b00, 1) | inferred |
| 55 | 0x7d5fb8 | (register, 0x100, 1) = float_less((register, 0x50e0, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (register, 0x50e0, 4), (register, 0x5080, 4) | inferred |
| 56 | 0x7d5fbc | if ((register, 0x100, 1)) goto (ram, 0x7d6034, 1) |  | (ram, 0x7d6034, 1), (register, 0x100, 1) | inferred |
| 57 | 0x7d5fc4 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x7d5fc4 | (unique, 0x1000006c, 8) = ptrsub((const, 0x0, 8), (const, 0xde9c20, 8)) | (unique, 0x1000006c, 8) | (const, 0x0, 8), (const, 0xde9c20, 8) | inferred |
| 59 | 0x7d5fc4 | (unique, 0x1000016c, 8) = ptradd((unique, 0x1000006c, 8), (register, 0x4058, 8), (const, 0x38, 8)) | (unique, 0x1000016c, 8) | (unique, 0x1000006c, 8), (register, 0x4058, 8), (const, 0x38, 8) | inferred |
| 60 | 0x7d5fc4 | (unique, 0x10000174, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (unique, 0x1000016c, 8), (const, 0x0, 8) | inferred |
| 61 | 0x7d5fc4 | (unique, 0x100001dd, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x0, 8)) | (unique, 0x100001dd, 8) | (unique, 0x10000174, 8), (const, 0x0, 8) | inferred |
| 62 | 0x7d5fc4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001dd, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001dd, 8), (const, 0x8, 8) | inferred |
| 63 | 0x7d5fc8 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x7d5fc8 | (unique, 0x1000010c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x7d5fc8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010c, 8), (const, 0x8, 8) | inferred |
| 66 | 0x7d5fcc | (register, 0x5200, 4) = float_sub((register, 0x5200, 4), (register, 0x5220, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5220, 4) | inferred |
| 67 | 0x7d5fd4 | (unique, 0x2b00, 1) = float_less((register, 0x50c0, 4), (register, 0x5200, 4)) | (unique, 0x2b00, 1) | (register, 0x50c0, 4), (register, 0x5200, 4) | inferred |
| 68 | 0x7d5fd4 | if ((unique, 0x2b00, 1)) goto (ram, 0x7d6034, 1) |  | (ram, 0x7d6034, 1), (unique, 0x2b00, 1) | inferred |
| 69 | 0x7d5fd8 | (register, 0x100, 1) = float_less((register, 0x5200, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (register, 0x5200, 4), (register, 0x5080, 4) | inferred |
| 70 | 0x7d5fdc | if ((register, 0x100, 1)) goto (ram, 0x7d6034, 1) |  | (ram, 0x7d6034, 1), (register, 0x100, 1) | inferred |
| 71 | 0x7d5fe0 | (register, 0x50c0, 4) = float_mult((register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 72 | 0x7d5fe4 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 73 | 0x7d5fe4 | (register, 0x50a0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 74 | 0x7d5fe8 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 75 | 0x7d5fe8 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 76 | 0x7d5fec | (register, 0x50a0, 4) = float_sqrt((register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4) | inferred |
| 77 | 0x7d5ff0 | (register, 0x100, 1) = float_less((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 78 | 0x7d5ff4 | if ((register, 0x100, 1)) goto (ram, 0x7d6034, 1) |  | (ram, 0x7d6034, 1), (register, 0x100, 1) | inferred |
| 79 | 0x7d5ff8 | (register, 0x108, 1) = int_equal((register, 0x4060, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4060, 4), (const, 0x2, 4) | inferred |
| 80 | 0x7d5ffc | (register, 0x5080, 4) = float_div((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 81 | 0x7d6000 | if ((register, 0x108, 1)) goto (ram, 0x7d600c, 1) |  | (ram, 0x7d600c, 1), (register, 0x108, 1) | inferred |
| 82 | 0x7d6004 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 83 | 0x7d6008 | branch((ram, 0x7d6034, 1)) |  | (ram, 0x7d6034, 1) | inferred |
| 84 | 0x7d6010 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 85 | 0x7d6010 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 86 | 0x7d6010 | (unique, 0x1000008c, 8) = ptrsub((const, 0x0, 8), (const, 0xde9c20, 8)) | (unique, 0x1000008c, 8) | (const, 0x0, 8), (const, 0xde9c20, 8) | inferred |
| 87 | 0x7d6010 | (unique, 0x1000009c, 8) = ptrsub((const, 0x0, 8), (const, 0xde9c20, 8)) | (unique, 0x1000009c, 8) | (const, 0x0, 8), (const, 0xde9c20, 8) | inferred |
| 88 | 0x7d6010 | (unique, 0x10000184, 8) = ptradd((unique, 0x1000008c, 8), (register, 0x4058, 8), (const, 0x38, 8)) | (unique, 0x10000184, 8) | (unique, 0x1000008c, 8), (register, 0x4058, 8), (const, 0x38, 8) | inferred |
| 89 | 0x7d6010 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (unique, 0x10000184, 8), (const, 0x1c, 8) | inferred |
| 90 | 0x7d6010 | (unique, 0x10000194, 8) = ptradd((unique, 0x1000009c, 8), (register, 0x4058, 8), (const, 0x38, 8)) | (unique, 0x10000194, 8) | (unique, 0x1000009c, 8), (register, 0x4058, 8), (const, 0x38, 8) | inferred |
| 91 | 0x7d6010 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x20, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000194, 8), (const, 0x20, 8) | inferred |
| 92 | 0x7d6014 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 93 | 0x7d6014 | (unique, 0x100000ac, 8) = ptrsub((const, 0x0, 8), (const, 0xde9c20, 8)) | (unique, 0x100000ac, 8) | (const, 0x0, 8), (const, 0xde9c20, 8) | inferred |
| 94 | 0x7d6014 | (unique, 0x100001a4, 8) = ptradd((unique, 0x100000ac, 8), (register, 0x4058, 8), (const, 0x38, 8)) | (unique, 0x100001a4, 8) | (unique, 0x100000ac, 8), (register, 0x4058, 8), (const, 0x38, 8) | inferred |
| 95 | 0x7d6014 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a4, 8), (const, 0x24, 8) | inferred |
| 96 | 0x7d6018 | (register, 0x5080, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (const, 0x3f800000, 4), (register, 0x5080, 4) | inferred |
| 97 | 0x7d601c | (register, 0x50a0, 4) = float_mult((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 98 | 0x7d6020 | (register, 0x50c0, 4) = float_mult((register, 0x5080, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 99 | 0x7d6024 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (const, 0x3eaaaaab, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (const, 0x3eaaaaab, 4) | inferred |
| 100 | 0x7d6024 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 101 | 0x7d6028 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (const, 0x3eaaaaab, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (const, 0x3eaaaaab, 4) | inferred |
| 102 | 0x7d6028 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 103 | 0x7d602c | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x50e0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50e0, 4) | inferred |
| 104 | 0x7d6030 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0x3eaaaaab, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0x3eaaaaab, 4) | inferred |
| 105 | 0x7d6030 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 106 | 0x7d6034 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 107 | 0x7d6034 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)... | inferred |
| 108 | 0x7d6034 | (unique, 0x22f00, 2) = (register, 0x4058, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x4058, 2), (const, 0x1, 2) | exact |
| 109 | 0x7d6038 | (unique, 0x9f00, 4) = int_sext((unique, 0x22f00, 2)) | (unique, 0x9f00, 4) | (unique, 0x22f00, 2) | inferred |
| 110 | 0x7d603c | (unique, 0x2800, 1) = int_sless((unique, 0x9f00, 4), (ram, 0xde9c18, 4)) | (unique, 0x2800, 1) | (unique, 0x9f00, 4), (ram, 0xde9c18, 4) | inferred |
| 111 | 0x7d603c | if ((unique, 0x2800, 1)) goto (ram, 0x7d5f60, 1) |  | (ram, 0x7d5f60, 1), (unique, 0x2800, 1) | inferred |
| 112 | 0x7d6040 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 113 | 0x7d6044 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 114 | 0x7d6044 | (ram, 0xde9c18, 4) = copy((ram, 0xde9c18, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4) | inferred |
| 115 | 0x7d6050 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 116 | 0x7d6054 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 117 | 0x7d6054 | (ram, 0xde9c18, 4) = copy((ram, 0xde9c18, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x7d5f28\n0x7d5f38"]
    BB1["Block 1\n0x7d6048\n0x7d6054"]
    BB2["Block 2\n0x7d5f3c\n0x7d5f5c"]
    BB3["Block 3\n0x7d5f60\n0x7d5f74"]
    BB4["Block 4\n0x7d5f78\n0x7d5f94"]
    BB5["Block 5\n0x7d5f98\n0x7d5f9c"]
    BB6["Block 6\n0x7d5fa0\n0x7d5fb4"]
    BB7["Block 7\n0x7d5fb8\n0x7d5fbc"]
    BB8["Block 8\n0x7d5fc0\n0x7d5fd4"]
    BB9["Block 9\n0x7d5fd8\n0x7d5fdc"]
    BB10["Block 10\n0x7d5fe0\n0x7d5ff4"]
    BB11["Block 11\n0x7d5ff8\n0x7d6000"]
    BB12["Block 12\n0x7d600c\n0x7d6030"]
    BB13["Block 13\n0x7d6004\n0x7d6008"]
    BB14["Block 14\n0x7d6034\n0x7d603c"]
    BB15["Block 15\n0x7d6040\n0x7d6044"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d5f28 | 0x7d5f38 | 0 | 2 |
| 1 | 0x7d6048 | 0x7d6054 | 1 | 0 |
| 2 | 0x7d5f3c | 0x7d5f5c | 1 | 1 |
| 3 | 0x7d5f60 | 0x7d5f74 | 2 | 2 |
| 4 | 0x7d5f78 | 0x7d5f94 | 1 | 2 |
| 5 | 0x7d5f98 | 0x7d5f9c | 1 | 2 |
| 6 | 0x7d5fa0 | 0x7d5fb4 | 1 | 2 |
| 7 | 0x7d5fb8 | 0x7d5fbc | 1 | 2 |
| 8 | 0x7d5fc0 | 0x7d5fd4 | 1 | 2 |
| 9 | 0x7d5fd8 | 0x7d5fdc | 1 | 2 |
| 10 | 0x7d5fe0 | 0x7d5ff4 | 1 | 2 |
| 11 | 0x7d5ff8 | 0x7d6000 | 1 | 2 |
| 12 | 0x7d600c | 0x7d6030 | 1 | 1 |
| 13 | 0x7d6004 | 0x7d6008 | 1 | 1 |
| 14 | 0x7d6034 | 0x7d603c | 10 | 2 |
| 15 | 0x7d6040 | 0x7d6044 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x7d5f28\n0x7d5f3b"]
    BB1["Block 1\n0x7d5f3c\n0x7d5f5f"]
    BB2["Block 2\n0x7d5f60\n0x7d5f77"]
    BB3["Block 3\n0x7d5f78\n0x7d5f97"]
    BB4["Block 4\n0x7d5f98\n0x7d5f9f"]
    BB5["Block 5\n0x7d5fa0\n0x7d5fb7"]
    BB6["Block 6\n0x7d5fb8\n0x7d5fbf"]
    BB7["Block 7\n0x7d5fc0\n0x7d5fd7"]
    BB8["Block 8\n0x7d5fd8\n0x7d5fdf"]
    BB9["Block 9\n0x7d5fe0\n0x7d5ff7"]
    BB10["Block 10\n0x7d5ff8\n0x7d6003"]
    BB11["Block 11\n0x7d6004\n0x7d600b"]
    BB12["Block 12\n0x7d600c\n0x7d6033"]
    BB13["Block 13\n0x7d6034\n0x7d603f"]
    BB14["Block 14\n0x7d6040\n0x7d6047"]
    BB15["Block 15\n0x7d6048\n0x7d6057"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB2
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d5f28 | 0x7d5f3b | 5 |
| 1 | 0x7d5f3c | 0x7d5f5f | 9 |
| 2 | 0x7d5f60 | 0x7d5f77 | 6 |
| 3 | 0x7d5f78 | 0x7d5f97 | 8 |
| 4 | 0x7d5f98 | 0x7d5f9f | 2 |
| 5 | 0x7d5fa0 | 0x7d5fb7 | 6 |
| 6 | 0x7d5fb8 | 0x7d5fbf | 2 |
| 7 | 0x7d5fc0 | 0x7d5fd7 | 6 |
| 8 | 0x7d5fd8 | 0x7d5fdf | 2 |
| 9 | 0x7d5fe0 | 0x7d5ff7 | 6 |
| 10 | 0x7d5ff8 | 0x7d6003 | 3 |
| 11 | 0x7d6004 | 0x7d600b | 2 |
| 12 | 0x7d600c | 0x7d6033 | 10 |
| 13 | 0x7d6034 | 0x7d603f | 3 |
| 14 | 0x7d6040 | 0x7d6047 | 2 |
| 15 | 0x7d6048 | 0x7d6057 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 3 | 14 |
| 14 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCoors | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8866d0` | — | — | INDIRECTION | No | Yes |
| `0x90ab68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CPointLights::GetLightMultiplier | CPointLights | DATA | Yes | Yes |

## Class Context: `CPointLights`

```mermaid
classDiagram
    class CPointLights {
        undefined ?
        GenerateLightsAffectingObject()
        RemoveLightsAffectingObject()
        RenderFogEffect()
        Init()
        AddLight()
    }
    note "No inheritance relations found"
```

