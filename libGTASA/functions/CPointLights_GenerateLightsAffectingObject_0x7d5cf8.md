# Function: `GenerateLightsAffectingObject`

> **Qualified Name:** `CPointLights::GenerateLightsAffectingObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d5cf8` |
| **Signature** | `float GenerateLightsAffectingObject(CVector * pCoors, float * pPointLightsTotal, CEntity * pEntity)` |
| **Return Type** | `float` |
| **Namespace** | `CPointLights` |
| **Class** | `CPointLights` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 140 |
| **Body Range** | `0x7d5cf8` .. `0x7d5f27` |

## Function Metadata

**Comment:**

PointLights.cpp:150
DWARF DIE: 1252fbd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d5cf8
 * Qualified namespace: CPointLights
 * Class / struct (namespace): CPointLights
 * Signature: float GenerateLightsAffectingObject(CVector * pCoors, float * pPointLightsTotal, CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddAnExtraDirectionalLight @ 0x330c90 | (global)
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: CEntity * | CEntity
 * TYPE: uint | uint
 * TYPE: short | short
 */

/* PointLights.cpp:150
   DWARF DIE: 1252fbd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

float CPointLights::GenerateLightsAffectingObject
                (CVector *pCoors,float *pPointLightsTotal,CEntity *pEntity)

{
  short sVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
                    /* Unresolved local var: Int16 Light@[???]
                       Unresolved local var: float LightMult@[???]
                       Unresolved local var: float Range@[???]
                       Unresolved local var: float DeltaX@[???]
                       Unresolved local var: float DeltaY@[???]
                       Unresolved local var: float DeltaZ@[???]
                       Unresolved local var: float Distance@[???]
                       Unresolved local var: float DistScaled@[???]
                       Unresolved local var: float Multiplier@[???]
                       Unresolved local var: float RDistance@[???]
                       Unresolved local var: float DirX@[???]
                       Unresolved local var: float DirY@[???]
                       Unresolved local var: float DirZ@[???]
                       Unresolved local var: float DotPr@[???] */
  if (NumLights < 1) {
    fVar9 = 1.0;
  }
  else {
    fVar9 = 1.0;
    sVar1 = 0;
    do {
      uVar2 = (uint)aLights[sVar1].Type;
      if (1 < uVar2 - 3) {
        fVar6 = aLights[sVar1].Range;
        fVar3 = aLights[sVar1].Coors.super_RwV3d.x - (pCoors->super_RwV3d).x;
        fVar7 = -fVar6;
        if (((((fVar7 < fVar3) && (fVar3 < fVar6)) &&
             (fVar4 = aLights[sVar1].Coors.super_RwV3d.y - (pCoors->super_RwV3d).y, fVar7 < fVar4))
            && ((fVar4 < fVar6 &&
                (fVar5 = aLights[sVar1].Coors.super_RwV3d.z - (pCoors->super_RwV3d).z, fVar7 < fVar5
                )))) &&
           ((fVar5 < fVar6 &&
            (fVar7 = SQRT(fVar4 * fVar4 + fVar3 * fVar3 + fVar5 * fVar5), fVar7 < fVar6)))) {
          if (uVar2 == 2) {
                    /* Begin: inline float MultNorm(float a, float b) */
            fVar9 = fVar9 * (fVar7 / fVar6);
          }
          else {
            fVar6 = 1.0 - fVar7 / fVar6;
            if (pPointLightsTotal != (float *)0x0) {
                    /* Begin: lexical_block_2
                       Unresolved local var: float inv3@[???] */
              fVar8 = *pPointLightsTotal + fVar6 * aLights[sVar1].Red * 0.33333334;
              *pPointLightsTotal = fVar8;
              fVar8 = fVar8 + fVar6 * aLights[sVar1].Green * 0.33333334;
              *pPointLightsTotal = fVar8;
              *pPointLightsTotal = fVar8 + fVar6 * aLights[sVar1].Blue * 0.33333334;
            }
            if (fVar7 != 0.0) {
              fVar6 = fVar6 * fVar6;
              fVar7 = 1.0 / fVar7;
              if ((aLights[sVar1].Type == '\x01') && (aLights[sVar1].pCastingEntity != pEntity)) {
                fVar8 = -0.5 - (fVar4 * fVar7 * aLights[sVar1].Dir.super_RwV3d.y +
                                aLights[sVar1].Dir.super_RwV3d.x * fVar3 * fVar7 +
                               aLights[sVar1].Dir.super_RwV3d.z * fVar5 * fVar7);
                fVar8 = fVar8 + fVar8;
                if (fVar8 <= 0.0) {
                  fVar8 = 0.0;
                }
                fVar6 = fVar6 * fVar8;
              }
              if (0.0 < fVar6) {
                AddAnExtraDirectionalLight
                          (Scene.world,fVar3 * fVar7,fVar4 * fVar7,fVar5 * fVar7,
                           fVar6 * aLights[sVar1].Red,fVar6 * aLights[sVar1].Green,
                           fVar6 * aLights[sVar1].Blue);
              }
            }
          }
        }
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 < NumLights);
  }
  return fVar9;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d5d38` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(ram, 0xde9c18, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1 | `0x7d5d38` | **CBRANCH** | `` | `(ram, 0x7d5efc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7d5d54` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 3 | `0x7d5d58` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 4 | `0x7d5d6c` | **BRANCH** | `` | `(ram, 0x7d5ed0, 1)` | Unconditional jump to target address |
| 5 | `0x7d5d70` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(const, 0x0, 8), (const, 0xde9c20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7d5d70` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x1000007c, 8), (register, 0x40d0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x7d5d74` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000304, 8)` | Load value from memory address |
| 8 | `0x7d5d74` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7d5d74` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(unique, 0x1000016c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7d5d78` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000039c, 8)` | Load value from memory address |
| 11 | `0x7d5d78` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7d5d78` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(unique, 0x1000030c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7d5d78` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(unique, 0x1000036c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7d5d7c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x7d5d7c` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(const, 0x0, 8), (const, 0xde9c20, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7d5d7c` | **PTRADD** | `(unique, 0x10000204, 8)` | `(unique, 0x100000d4, 8), (register, 0x40d0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x7d5d7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000204, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7d5d80` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 19 | `0x7d5d84` | **FLOAT_NEG** | `(register, 0x5080, 4)` | `(register, 0x5060, 4)` | Floating-point negation (unary minus) |
| 20 | `0x7d5d8c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 21 | `0x7d5d8c` | **CBRANCH** | `` | `(ram, 0x7d5ee8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7d5d90` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 23 | `0x7d5d94` | **CBRANCH** | `` | `(ram, 0x7d5ee8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7d5d9c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x7d5d9c` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(const, 0x0, 8), (const, 0xde9c20, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7d5d9c` | **PTRADD** | `(unique, 0x10000214, 8)` | `(unique, 0x10000084, 8), (register, 0x40d0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x7d5d9c` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(unique, 0x10000214, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7d5d9c` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(unique, 0x1000021c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7d5d9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000314, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7d5da0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x7d5da0` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7d5da0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000184, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7d5da4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 34 | `0x7d5dac` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 35 | `0x7d5dac` | **CBRANCH** | `` | `(ram, 0x7d5ee8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 36 | `0x7d5db0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 37 | `0x7d5db4` | **CBRANCH** | `` | `(ram, 0x7d5ee8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 38 | `0x7d5dbc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x7d5dbc` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(const, 0x0, 8), (const, 0xde9c20, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7d5dbc` | **PTRADD** | `(unique, 0x1000022c, 8)` | `(unique, 0x10000094, 8), (register, 0x40d0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x7d5dbc` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(unique, 0x1000022c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7d5dbc` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(unique, 0x10000234, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7d5dbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000032c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7d5dc0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x7d5dc0` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7d5dc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000019c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7d5dc4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 48 | `0x7d5dcc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 49 | `0x7d5dcc` | **CBRANCH** | `` | `(ram, 0x7d5ee8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x7d5dd0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 51 | `0x7d5dd4` | **CBRANCH** | `` | `(ram, 0x7d5ee8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 52 | `0x7d5dd8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 53 | `0x7d5ddc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 54 | `0x7d5ddc` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 55 | `0x7d5de0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 56 | `0x7d5de0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 57 | `0x7d5de4` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 58 | `0x7d5de8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 59 | `0x7d5dec` | **CBRANCH** | `` | `(ram, 0x7d5ee8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 60 | `0x7d5df0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 61 | `0x7d5df4` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point division |
| 62 | `0x7d5df8` | **CBRANCH** | `` | `(ram, 0x7d5e04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x7d5dfc` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 64 | `0x7d5e00` | **BRANCH** | `` | `(ram, 0x7d5ee8, 1)` | Unconditional jump to target address |
| 65 | `0x7d5e04` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 66 | `0x7d5e08` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 67 | `0x7d5e08` | **CBRANCH** | `` | `(ram, 0x7d5e44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 68 | `0x7d5e10` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x7d5e10` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(const, 0x0, 8), (const, 0xde9c20, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7d5e10` | **PTRADD** | `(unique, 0x10000244, 8)` | `(unique, 0x100000e4, 8), (register, 0x40d0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x7d5e10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000244, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7d5e14` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 73 | `0x7d5e18` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 74 | `0x7d5e1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0x3eaaaaab, 4)` | Floating-point multiplication |
| 75 | `0x7d5e1c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 76 | `0x7d5e20` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 77 | `0x7d5e20` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7d5e20` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7d5e24` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x7d5e24` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(const, 0x0, 8), (const, 0xde9c20, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7d5e24` | **PTRADD** | `(unique, 0x10000254, 8)` | `(unique, 0x10000104, 8), (register, 0x40d0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x7d5e24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000254, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7d5e28` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 84 | `0x7d5e2c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (const, 0x3eaaaaab, 4)` | Floating-point multiplication |
| 85 | `0x7d5e2c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 86 | `0x7d5e30` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 87 | `0x7d5e30` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7d5e30` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7d5e34` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 90 | `0x7d5e34` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(const, 0x0, 8), (const, 0xde9c20, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7d5e34` | **PTRADD** | `(unique, 0x10000264, 8)` | `(unique, 0x10000124, 8), (register, 0x40d0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x7d5e34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000264, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7d5e38` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 94 | `0x7d5e3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (const, 0x3eaaaaab, 4)` | Floating-point multiplication |
| 95 | `0x7d5e3c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 96 | `0x7d5e40` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 97 | `0x7d5e40` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7d5e40` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7d5e44` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 100 | `0x7d5e44` | **MULTIEQUAL** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (ram, 0xd9b370, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x7d5e44` | **MULTIEQUAL** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (ram, 0xde9c18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x7d5e48` | **CBRANCH** | `` | `(ram, 0x7d5ee8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 103 | `0x7d5e4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 104 | `0x7d5e50` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 105 | `0x7d5e54` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point division |
| 106 | `0x7d5e58` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 107 | `0x7d5e5c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 108 | `0x7d5e60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 109 | `0x7d5e64` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 110 | `0x7d5e68` | **CBRANCH** | `` | `(ram, 0x7d5ea4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 111 | `0x7d5e70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 112 | `0x7d5e70` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(const, 0x0, 8), (const, 0xde9c20, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7d5e70` | **PTRADD** | `(unique, 0x10000274, 8)` | `(unique, 0x10000144, 8), (register, 0x40d0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x7d5e70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000274, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7d5e74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 116 | `0x7d5e78` | **CBRANCH** | `` | `(ram, 0x7d5ea4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 117 | `0x7d5e80` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000384, 8)` | Load value from memory address |
| 118 | `0x7d5e80` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 119 | `0x7d5e80` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(const, 0x0, 8), (const, 0xde9c20, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7d5e80` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(const, 0x0, 8), (const, 0xde9c20, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7d5e80` | **PTRADD** | `(unique, 0x10000284, 8)` | `(unique, 0x100000a4, 8), (register, 0x40d0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x7d5e80` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000284, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7d5e80` | **PTRADD** | `(unique, 0x10000294, 8)` | `(unique, 0x100000b4, 8), (register, 0x40d0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x7d5e80` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(unique, 0x10000294, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7d5e80` | **PTRSUB** | `(unique, 0x10000344, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7d5e80` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(unique, 0x1000029c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7d5e80` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(unique, 0x10000344, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7d5e80` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000034c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7d5e84` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 130 | `0x7d5e84` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(const, 0x0, 8), (const, 0xde9c20, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7d5e84` | **PTRADD** | `(unique, 0x100002ac, 8)` | `(unique, 0x100000c4, 8), (register, 0x40d0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x7d5e84` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(unique, 0x100002ac, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7d5e84` | **PTRSUB** | `(unique, 0x1000035c, 8)` | `(unique, 0x100002b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7d5e84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000035c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7d5e88` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 136 | `0x7d5e8c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 137 | `0x7d5e8c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 138 | `0x7d5e90` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 139 | `0x7d5e90` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 140 | `0x7d5e94` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(const, 0xbf000000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 141 | `0x7d5e98` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point addition |
| 142 | `0x7d5e9c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 143 | `0x7d5e9c` | **CBRANCH** | `` | `(ram, 0x7d5ea0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 144 | `0x7d5e9c` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 145 | `0x7d5ea0` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 146 | `0x7d5ea0` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x7d5ea4` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x7d5ea8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 149 | `0x7d5ea8` | **CBRANCH** | `` | `(ram, 0x7d5ee8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 150 | `0x7d5eb0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 151 | `0x7d5eb0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 152 | `0x7d5eb0` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(const, 0x0, 8), (const, 0xde9c20, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7d5eb0` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(const, 0x0, 8), (const, 0xde9c20, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x7d5eb0` | **PTRADD** | `(unique, 0x100002c4, 8)` | `(unique, 0x100000f4, 8), (register, 0x40d0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x7d5eb0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002c4, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x7d5eb0` | **PTRADD** | `(unique, 0x100002d4, 8)` | `(unique, 0x10000114, 8), (register, 0x40d0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x7d5eb0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002d4, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7d5eb4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 159 | `0x7d5eb4` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(const, 0x0, 8), (const, 0xde9c20, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x7d5eb4` | **PTRADD** | `(unique, 0x100002e4, 8)` | `(unique, 0x10000134, 8), (register, 0x40d0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x7d5eb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e4, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7d5ebc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 163 | `0x7d5ec0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 164 | `0x7d5ec4` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 165 | `0x7d5ec8` | **CALL** | `` | `(ram, 0x330c90, 8), (ram, 0xd9b370, 8), (register, 0x5000, 4), (regis...` | Direct function call |
| 166 | `0x7d5ec8` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7d5ec8` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7d5ecc` | **BRANCH** | `` | `(ram, 0x7d5ee8, 1)` | Unconditional jump to target address |
| 169 | `0x7d5ed0` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5120, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x7d5ed0` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x7d5ed0` | **MULTIEQUAL** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (ram, 0xd9b370, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x7d5ed0` | **MULTIEQUAL** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (ram, 0xde9c18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x7d5ed0` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 174 | `0x7d5ed0` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 175 | `0x7d5ed0` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 176 | `0x7d5ed0` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 177 | `0x7d5ed0` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 178 | `0x7d5ed0` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 179 | `0x7d5ed0` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 180 | `0x7d5ed0` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 181 | `0x7d5ed0` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 182 | `0x7d5ed0` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 183 | `0x7d5ed0` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 184 | `0x7d5ed0` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 185 | `0x7d5ed0` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 186 | `0x7d5ed0` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 187 | `0x7d5ed0` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 188 | `0x7d5ed8` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 189 | `0x7d5ed8` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(const, 0x0, 8), (const, 0xde9c20, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7d5ed8` | **PTRADD** | `(unique, 0x100002f4, 8)` | `(unique, 0x10000154, 8), (register, 0x40d0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x7d5ed8` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x100002f4, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7d5edc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer subtraction |
| 193 | `0x7d5edc` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 194 | `0x7d5ee0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 195 | `0x7d5ee4` | **CBRANCH** | `` | `(ram, 0x7d5d70, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 196 | `0x7d5ee8` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x7d5ee8` | **MULTIEQUAL** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (ram, 0xd9b370, 8), (ram, 0xd9b370, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x7d5ee8` | **MULTIEQUAL** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (ram, 0xde9c18, 4), (ram, 0xde9c18, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x7d5eec` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4040, 2), (const, 0x1, 2)` | Integer addition |
| 200 | `0x7d5ef0` | **INT_SEXT** | `(unique, 0x9f00, 4)` | `(unique, 0x22f00, 2)` | Sign-extend integer to a larger bit-width |
| 201 | `0x7d5ef4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x9f00, 4), (ram, 0xde9c18, 4)` | Signed integer less-than (<) |
| 202 | `0x7d5ef4` | **CBRANCH** | `` | `(ram, 0x7d5ed0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 203 | `0x7d5efc` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 204 | `0x7d5f00` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x7d5f00` | **MULTIEQUAL** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (ram, 0xd9b370, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x7d5f00` | **MULTIEQUAL** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (ram, 0xde9c18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x7d5f24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 208 | `0x7d5f24` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 209 | `0x7d5f24` | **COPY** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8)` | Direct copy/assignment of a value |
| 210 | `0x7d5f24` | **COPY** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_DIV | Floating-point division |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar9 | (register, 0x5100, 4) | ? | — | 932 | 1225 | 293 |
| fVar9 | (register, 0x5100, 4) | ? | — | 1124 | 1225 | 101 |
| fVar9 | (register, 0x5100, 4) | ? | — | 415 | 1224 | 809 |
| fVar9 | (register, 0x5100, 4) | ? | — | 1223 | 1225 | 2 |
| fVar9 | (register, 0x5100, 4) | ? | — | 415 | 1224 | 809 |
| fVar9 | (register, 0x5120, 4) | ? | — | 1145 | 1223 | 78 |
| fVar8 | (register, 0x5060, 4) | ? | — | 600 | 1004 | 404 |
| fVar8 | (register, 0x5060, 4) | ? | — | 583 | 1004 | 421 |
| fVar8 | (register, 0x5060, 4) | ? | — | 595 | 1004 | 409 |
| fVar8 | (register, 0x5060, 4) | ? | — | 578 | 583 | 5 |
| fVar8 | (register, 0x50a0, 4) | ? | — | 463 | 478 | 15 |
| fVar8 | (register, 0x50a0, 4) | ? | — | 448 | 463 | 15 |
| fVar7 | (register, 0x5060, 4) | ? | — | 503 | 528 | 25 |
| fVar7 | (register, 0x5080, 4) | ? | — | 240 | 354 | 114 |
| fVar7 | (register, 0x5080, 4) | ? | — | 379 | 1283 | 904 |
| fVar6 | (register, 0x5060, 4) | ? | — | 230 | 1277 | 1047 |
| fVar6 | (register, 0x5060, 4) | ? | — | 421 | 498 | 77 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 619 | 1059 | 440 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 498 | 1059 | 561 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 600 | 1059 | 459 |
| fVar5 | (register, 0x5040, 4) | ? | — | 336 | 1273 | 937 |
| pCoors | (register, 0x4000, 8) | ? | — | 1450 | 1456 | 6 |
| fVar4 | (register, 0x5020, 4) | ? | — | 288 | 1261 | 973 |
| fVar3 | (register, 0x5000, 4) | ? | — | 235 | 1249 | 1014 |
| pEntity | (register, 0x4010, 8) | ? | — | 543 | 543 | 0 |
| pPointLightsTotal | (register, 0x4008, 8) | ? | — | 426 | 480 | 54 |
| uVar2 | (register, 0x4048, 4) | ? | — | 113 | 889 | 776 |
| sVar1 | (unique, 0x22f00, 2) | ? | — | 137 | 1399 | 1262 |
| sVar1 | (register, 0x4040, 2) | ? | — | 1398 | 1535 | 137 |
| sVar1 | (register, 0x4040, 2) | ? | — | 1398 | 1401 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCoors | CVector * | 1 |
| pEntity | CEntity * | 1 |
| pPointLightsTotal | float * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar3 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar9 | (register, 0x5100, 4) | 0x7d5f00 | COPY@0x7d5f24 |
| fVar9 | (register, 0x5100, 4) | 0x7d5ed0 | FLOAT_MULT@0x7d5dfc, MULTIEQUAL@0x7d5ee8, MULTIEQUAL@0x7d5ee8, MULTIEQUAL@0x7d5ee8, MUL... |
| fVar9 | (register, 0x5100, 4) | 0x7d5ee8 | MULTIEQUAL@0x7d5ed0, MULTIEQUAL@0x7d5f00 |
| fVar8 | (register, 0x5060, 4) | 0x7d5ea0 | FLOAT_MULT@0x7d5ea0 |
| fVar6 | (register, 0x50a0, 4) | 0x7d5ea4 | FLOAT_LESS@0x7d5ea8, FLOAT_MULT@0x7d5ebc, FLOAT_MULT@0x7d5ec0, FLOAT_MULT@0x7d5ec4 |
| sVar1 | (register, 0x4040, 2) | 0x7d5ed0 | INT_SEXT@0x7d5ed0, INT_SEXT@0x7d5ed0, INT_SEXT@0x7d5ed0, INT_SEXT@0x7d5ed0, INT_SEXT@0x... |

### SSA Def-Use Graph

Nodes: 30 | Edges: 129

## Decompiler AST

Nodes: 448 | Edges: 447

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d5cf8 | — |
| block_1 | BlockNode | B1 | 0x7d5efc | — |
| block_2 | BlockNode | B2 | 0x7d5d3c | — |
| block_3 | BlockNode | B3 | 0x7d5ed0 | — |
| block_4 | BlockNode | B4 | 0x7d5d70 | — |
| block_5 | BlockNode | B5 | 0x7d5d90 | — |
| block_6 | BlockNode | B6 | 0x7d5d98 | — |
| block_7 | BlockNode | B7 | 0x7d5db0 | — |
| block_8 | BlockNode | B8 | 0x7d5db8 | — |
| block_9 | BlockNode | B9 | 0x7d5dd0 | — |
| block_10 | BlockNode | B10 | 0x7d5dd8 | — |
| block_11 | BlockNode | B11 | 0x7d5df0 | — |
| block_12 | BlockNode | B12 | 0x7d5e04 | — |
| block_13 | BlockNode | B13 | 0x7d5e0c | — |
| block_14 | BlockNode | B14 | 0x7d5e44 | — |
| block_15 | BlockNode | B15 | 0x7d5e4c | — |
| block_16 | BlockNode | B16 | 0x7d5e6c | — |
| block_17 | BlockNode | B17 | 0x7d5e7c | — |
| block_18 | BlockNode | B18 | 0x7d5e9c | — |
| block_19 | BlockNode | B19 | 0x7d5ea0 | — |
| block_20 | BlockNode | B20 | 0x7d5ea4 | — |
| block_21 | BlockNode | B21 | 0x7d5eac | — |
| block_22 | BlockNode | B22 | 0x7d5dfc | — |
| block_23 | BlockNode | B23 | 0x7d5ee8 | — |
| block_24 | BlockNode | B24 | 0x7d5f00 | — |
| stmt_0 | StmtNode | assignment | 0x7d5d38 | 0 |
| expr_1 | ExprNode | (unique, 0x2400, 1) (ram, 0xde9c18, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x7d5d38 | 1 |
| expr_3 | ExprNode | None (ram, 0x7d5efc, 1), (unique, 0x2400, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7d5d54 | 2 |
| expr_5 | ExprNode | (register, 0x5120, 4) (const, 0x3f800000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d5d58 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 2) (const, 0x0, 2) | — | — |
| stmt_8 | StmtNode | branch | 0x7d5d6c | 4 |
| expr_9 | ExprNode | None (ram, 0x7d5ed0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d5d70 | 5 |
| expr_11 | ExprNode | (unique, 0x1000007c, 8) (const, 0x0, 8), (const, 0xde9c20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7d5d70 | 6 |
| expr_13 | ExprNode | (register, 0x4050, 8) (unique, 0x1000007c, 8), (register, 0x40d0, 8), (const,... | — | — |
| stmt_14 | StmtNode | load | 0x7d5d74 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000304, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7d5d74 | 8 |
| expr_17 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7d5d74 | 9 |
| expr_19 | ExprNode | (unique, 0x10000304, 8) (unique, 0x1000016c, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x7d5d78 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000039c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7d5d78 | 11 |
| expr_23 | ExprNode | (unique, 0x1000030c, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7d5d78 | 12 |
| expr_25 | ExprNode | (unique, 0x1000036c, 8) (unique, 0x1000030c, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7d5d78 | 13 |
| expr_27 | ExprNode | (unique, 0x1000039c, 8) (unique, 0x1000036c, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x7d5d7c | 14 |
| expr_29 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7d5d7c | 15 |
| expr_31 | ExprNode | (unique, 0x100000d4, 8) (const, 0x0, 8), (const, 0xde9c20, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7d5d7c | 16 |
| expr_33 | ExprNode | (unique, 0x10000204, 8) (unique, 0x100000d4, 8), (register, 0x40d0, 8), (cons... | — | — |
| stmt_34 | StmtNode | assignment | 0x7d5d7c | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000204, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7d5d80 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7d5d84 | 19 |
| expr_39 | ExprNode | (register, 0x5080, 4) (register, 0x5060, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7d5d8c | 20 |
| expr_41 | ExprNode | (unique, 0x2b00, 1) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x7d5d8c | 21 |
| expr_43 | ExprNode | None (ram, 0x7d5ee8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7d5d90 | 22 |
| expr_45 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x7d5d94 | 23 |
| expr_47 | ExprNode | None (ram, 0x7d5ee8, 1), (register, 0x100, 1) | — | — |
| stmt_48 | StmtNode | load | 0x7d5d9c | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7d5d9c | 25 |
| expr_51 | ExprNode | (unique, 0x10000084, 8) (const, 0x0, 8), (const, 0xde9c20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7d5d9c | 26 |
| expr_53 | ExprNode | (unique, 0x10000214, 8) (unique, 0x10000084, 8), (register, 0x40d0, 8), (cons... | — | — |
| stmt_54 | StmtNode | assignment | 0x7d5d9c | 27 |
| expr_55 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x10000214, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7d5d9c | 28 |
| expr_57 | ExprNode | (unique, 0x10000314, 8) (unique, 0x1000021c, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7d5d9c | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000314, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | load | 0x7d5da0 | 30 |
| expr_61 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7d5da0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000184, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7d5da0 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000184, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7d5da4 | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7d5dac | 34 |
| expr_69 | ExprNode | (unique, 0x2b00, 1) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x7d5dac | 35 |
| expr_71 | ExprNode | None (ram, 0x7d5ee8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7d5db0 | 36 |
| expr_73 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x7d5db4 | 37 |
| expr_75 | ExprNode | None (ram, 0x7d5ee8, 1), (register, 0x100, 1) | — | — |
| stmt_76 | StmtNode | load | 0x7d5dbc | 38 |
| expr_77 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7d5dbc | 39 |
| expr_79 | ExprNode | (unique, 0x10000094, 8) (const, 0x0, 8), (const, 0xde9c20, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7d5dbc | 40 |
| expr_81 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x10000094, 8), (register, 0x40d0, 8), (cons... | — | — |
| stmt_82 | StmtNode | assignment | 0x7d5dbc | 41 |
| expr_83 | ExprNode | (unique, 0x10000234, 8) (unique, 0x1000022c, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7d5dbc | 42 |
| expr_85 | ExprNode | (unique, 0x1000032c, 8) (unique, 0x10000234, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7d5dbc | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000032c, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | load | 0x7d5dc0 | 44 |
| expr_89 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7d5dc0 | 45 |
| expr_91 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7d5dc0 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019c, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7d5dc4 | 47 |
| expr_95 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7d5dcc | 48 |
| expr_97 | ExprNode | (unique, 0x2b00, 1) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x7d5dcc | 49 |
| expr_99 | ExprNode | None (ram, 0x7d5ee8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x7d5dd0 | 50 |
| expr_101 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x7d5dd4 | 51 |
| expr_103 | ExprNode | None (ram, 0x7d5ee8, 1), (register, 0x100, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x7d5dd8 | 52 |
| expr_105 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7d5ddc | 53 |
| expr_107 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7d5ddc | 54 |
| expr_109 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7d5de0 | 55 |
| expr_111 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7d5de0 | 56 |
| expr_113 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7d5de4 | 57 |
| expr_115 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7d5de8 | 58 |
| expr_117 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x7d5dec | 59 |
| expr_119 | ExprNode | None (ram, 0x7d5ee8, 1), (register, 0x100, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x7d5df0 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (const, 0x2, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7d5df4 | 61 |
| expr_123 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x7d5df8 | 62 |
| expr_125 | ExprNode | None (ram, 0x7d5e04, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x7d5dfc | 63 |
| expr_127 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5060, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x7d5e00 | 64 |
| expr_129 | ExprNode | None (ram, 0x7d5ee8, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x7d5e04 | 65 |
| expr_131 | ExprNode | (register, 0x5060, 4) (const, 0x3f800000, 4), (register, 0x5060, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7d5e08 | 66 |
| expr_133 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x7d5e08 | 67 |
| expr_135 | ExprNode | None (ram, 0x7d5e44, 1), (unique, 0x31600, 1) | — | — |
| stmt_136 | StmtNode | load | 0x7d5e10 | 68 |
| expr_137 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7d5e10 | 69 |
| expr_139 | ExprNode | (unique, 0x100000e4, 8) (const, 0x0, 8), (const, 0xde9c20, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7d5e10 | 70 |
| expr_141 | ExprNode | (unique, 0x10000244, 8) (unique, 0x100000e4, 8), (register, 0x40d0, 8), (cons... | — | — |
| stmt_142 | StmtNode | assignment | 0x7d5e10 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000244, 8), (const, 0x1c, 8) | — | — |
| stmt_144 | StmtNode | load | 0x7d5e14 | 72 |
| expr_145 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7d5e18 | 73 |
| expr_147 | ExprNode | (register, 0x50a0, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7d5e1c | 74 |
| expr_149 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (const, 0x3eaaaaab, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7d5e1c | 75 |
| expr_151 | ExprNode | (register, 0x50a0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_152 | StmtNode | store | 0x7d5e20 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x50a0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7d5e20 | 77 |
| expr_155 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x1c2, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7d5e20 | 78 |
| expr_157 | ExprNode | (ram, 0xde9c18, 4) (ram, 0xde9c18, 4), (const, 0x1c2, 4) | — | — |
| stmt_158 | StmtNode | load | 0x7d5e24 | 79 |
| expr_159 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7d5e24 | 80 |
| expr_161 | ExprNode | (unique, 0x10000104, 8) (const, 0x0, 8), (const, 0xde9c20, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7d5e24 | 81 |
| expr_163 | ExprNode | (unique, 0x10000254, 8) (unique, 0x10000104, 8), (register, 0x40d0, 8), (cons... | — | — |
| stmt_164 | StmtNode | assignment | 0x7d5e24 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000254, 8), (const, 0x20, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7d5e28 | 83 |
| expr_167 | ExprNode | (register, 0x50c0, 4) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7d5e2c | 84 |
| expr_169 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (const, 0x3eaaaaab, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7d5e2c | 85 |
| expr_171 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_172 | StmtNode | store | 0x7d5e30 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x50a0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7d5e30 | 87 |
| expr_175 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x1d1, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7d5e30 | 88 |
| expr_177 | ExprNode | (ram, 0xde9c18, 4) (ram, 0xde9c18, 4), (const, 0x1d1, 4) | — | — |
| stmt_178 | StmtNode | load | 0x7d5e34 | 89 |
| expr_179 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7d5e34 | 90 |
| expr_181 | ExprNode | (unique, 0x10000124, 8) (const, 0x0, 8), (const, 0xde9c20, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7d5e34 | 91 |
| expr_183 | ExprNode | (unique, 0x10000264, 8) (unique, 0x10000124, 8), (register, 0x40d0, 8), (cons... | — | — |
| stmt_184 | StmtNode | assignment | 0x7d5e34 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000264, 8), (const, 0x24, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7d5e38 | 93 |
| expr_187 | ExprNode | (register, 0x50c0, 4) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7d5e3c | 94 |
| expr_189 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (const, 0x3eaaaaab, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7d5e3c | 95 |
| expr_191 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_192 | StmtNode | store | 0x7d5e40 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x50a0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7d5e40 | 97 |
| expr_195 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x1e0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7d5e40 | 98 |
| expr_197 | ExprNode | (ram, 0xde9c18, 4) (ram, 0xde9c18, 4), (const, 0x1e0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7d5e44 | 99 |
| expr_199 | ExprNode | (register, 0x101, 1) (register, 0x5080, 4), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7d5e44 | 100 |
| expr_201 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (ram, 0xd9b370, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7d5e44 | 101 |
| expr_203 | ExprNode | (ram, 0xde9c18, 4) (ram, 0xde9c18, 4), (ram, 0xde9c18, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x7d5e48 | 102 |
| expr_205 | ExprNode | None (ram, 0x7d5ee8, 1), (register, 0x101, 1) | — | — |
| stmt_206 | StmtNode | load | 0x7d5e4c | 103 |
| expr_207 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7d5e50 | 104 |
| expr_209 | ExprNode | (register, 0x50a0, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7d5e54 | 105 |
| expr_211 | ExprNode | (register, 0x5060, 4) (const, 0x3f800000, 4), (register, 0x5080, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7d5e58 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7d5e5c | 107 |
| expr_215 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7d5e60 | 108 |
| expr_217 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x7d5e64 | 109 |
| expr_219 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x7d5e68 | 110 |
| expr_221 | ExprNode | None (ram, 0x7d5ea4, 1), (register, 0x108, 1) | — | — |
| stmt_222 | StmtNode | load | 0x7d5e70 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7d5e70 | 112 |
| expr_225 | ExprNode | (unique, 0x10000144, 8) (const, 0x0, 8), (const, 0xde9c20, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7d5e70 | 113 |
| expr_227 | ExprNode | (unique, 0x10000274, 8) (unique, 0x10000144, 8), (register, 0x40d0, 8), (cons... | — | — |
| stmt_228 | StmtNode | assignment | 0x7d5e70 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000274, 8), (const, 0x28, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7d5e74 | 115 |
| expr_231 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x7d5e78 | 116 |
| expr_233 | ExprNode | None (ram, 0x7d5ea4, 1), (register, 0x108, 1) | — | — |
| stmt_234 | StmtNode | load | 0x7d5e80 | 117 |
| expr_235 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000384, 8) | — | — |
| stmt_236 | StmtNode | load | 0x7d5e80 | 118 |
| expr_237 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7d5e80 | 119 |
| expr_239 | ExprNode | (unique, 0x100000a4, 8) (const, 0x0, 8), (const, 0xde9c20, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7d5e80 | 120 |
| expr_241 | ExprNode | (unique, 0x100000b4, 8) (const, 0x0, 8), (const, 0xde9c20, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7d5e80 | 121 |
| expr_243 | ExprNode | (unique, 0x10000284, 8) (unique, 0x100000a4, 8), (register, 0x40d0, 8), (cons... | — | — |
| stmt_244 | StmtNode | assignment | 0x7d5e80 | 122 |
| expr_245 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000284, 8), (const, 0xc, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7d5e80 | 123 |
| expr_247 | ExprNode | (unique, 0x10000294, 8) (unique, 0x100000b4, 8), (register, 0x40d0, 8), (cons... | — | — |
| stmt_248 | StmtNode | assignment | 0x7d5e80 | 124 |
| expr_249 | ExprNode | (unique, 0x1000029c, 8) (unique, 0x10000294, 8), (const, 0xc, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7d5e80 | 125 |
| expr_251 | ExprNode | (unique, 0x10000344, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7d5e80 | 126 |
| expr_253 | ExprNode | (unique, 0x1000034c, 8) (unique, 0x1000029c, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7d5e80 | 127 |
| expr_255 | ExprNode | (unique, 0x10000384, 8) (unique, 0x10000344, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7d5e80 | 128 |
| expr_257 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000034c, 8), (const, 0x4, 8) | — | — |
| stmt_258 | StmtNode | load | 0x7d5e84 | 129 |
| expr_259 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7d5e84 | 130 |
| expr_261 | ExprNode | (unique, 0x100000c4, 8) (const, 0x0, 8), (const, 0xde9c20, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7d5e84 | 131 |
| expr_263 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x100000c4, 8), (register, 0x40d0, 8), (cons... | — | — |
| stmt_264 | StmtNode | assignment | 0x7d5e84 | 132 |
| expr_265 | ExprNode | (unique, 0x100002b4, 8) (unique, 0x100002ac, 8), (const, 0xc, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7d5e84 | 133 |
| expr_267 | ExprNode | (unique, 0x1000035c, 8) (unique, 0x100002b4, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7d5e84 | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000035c, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7d5e88 | 135 |
| expr_271 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7d5e8c | 136 |
| expr_273 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7d5e8c | 137 |
| expr_275 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7d5e90 | 138 |
| expr_277 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7d5e90 | 139 |
| expr_279 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7d5e94 | 140 |
| expr_281 | ExprNode | (register, 0x5060, 4) (const, 0xbf000000, 4), (register, 0x5060, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7d5e98 | 141 |
| expr_283 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7d5e9c | 142 |
| expr_285 | ExprNode | (unique, 0x177b00, 1) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x7d5e9c | 143 |
| expr_287 | ExprNode | None (ram, 0x7d5ea0, 1), (unique, 0x177b00, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x7d5e9c | 144 |
| expr_289 | ExprNode | (register, 0x5060, 4) (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7d5ea0 | 145 |
| expr_291 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7d5ea0 | 146 |
| expr_293 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7d5ea4 | 147 |
| expr_295 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4), (register... | — | — |
| stmt_296 | StmtNode | assignment | 0x7d5ea8 | 148 |
| expr_297 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x50a0, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x7d5ea8 | 149 |
| expr_299 | ExprNode | None (ram, 0x7d5ee8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_300 | StmtNode | load | 0x7d5eb0 | 150 |
| expr_301 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_302 | StmtNode | load | 0x7d5eb0 | 151 |
| expr_303 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7d5eb0 | 152 |
| expr_305 | ExprNode | (unique, 0x100000f4, 8) (const, 0x0, 8), (const, 0xde9c20, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7d5eb0 | 153 |
| expr_307 | ExprNode | (unique, 0x10000114, 8) (const, 0x0, 8), (const, 0xde9c20, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7d5eb0 | 154 |
| expr_309 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x100000f4, 8), (register, 0x40d0, 8), (cons... | — | — |
| stmt_310 | StmtNode | assignment | 0x7d5eb0 | 155 |
| expr_311 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002c4, 8), (const, 0x1c, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7d5eb0 | 156 |
| expr_313 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x10000114, 8), (register, 0x40d0, 8), (cons... | — | — |
| stmt_314 | StmtNode | assignment | 0x7d5eb0 | 157 |
| expr_315 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002d4, 8), (const, 0x20, 8) | — | — |
| stmt_316 | StmtNode | load | 0x7d5eb4 | 158 |
| expr_317 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7d5eb4 | 159 |
| expr_319 | ExprNode | (unique, 0x10000134, 8) (const, 0x0, 8), (const, 0xde9c20, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7d5eb4 | 160 |
| expr_321 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x10000134, 8), (register, 0x40d0, 8), (cons... | — | — |
| stmt_322 | StmtNode | assignment | 0x7d5eb4 | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e4, 8), (const, 0x24, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7d5ebc | 162 |
| expr_325 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7d5ec0 | 163 |
| expr_327 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7d5ec4 | 164 |
| expr_329 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_330 | StmtNode | call | 0x7d5ec8 | 165 |
| expr_331 | ExprNode | None (ram, 0x330c90, 8), (ram, 0xd9b370, 8), (register, 0x5000, 4), (register... | — | — |
| stmt_332 | StmtNode | assignment | 0x7d5ec8 | 166 |
| expr_333 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x293, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7d5ec8 | 167 |
| expr_335 | ExprNode | (ram, 0xde9c18, 4) (ram, 0xde9c18, 4), (const, 0x293, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x7d5ecc | 168 |
| expr_337 | ExprNode | None (ram, 0x7d5ee8, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x7d5ed0 | 169 |
| expr_339 | ExprNode | (register, 0x5100, 4) (register, 0x5120, 4), (register, 0x5100, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7d5ed0 | 170 |
| expr_341 | ExprNode | (register, 0x4040, 2) (register, 0x4040, 2), (unique, 0x22f00, 2) | — | — |
| stmt_342 | StmtNode | assignment | 0x7d5ed0 | 171 |
| expr_343 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (ram, 0xd9b370, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7d5ed0 | 172 |
| expr_345 | ExprNode | (ram, 0xde9c18, 4) (ram, 0xde9c18, 4), (ram, 0xde9c18, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7d5ed0 | 173 |
| expr_347 | ExprNode | (register, 0x40d0, 8) (register, 0x4040, 2) | — | — |
| stmt_348 | StmtNode | assignment | 0x7d5ed0 | 174 |
| expr_349 | ExprNode | (register, 0x40d0, 8) (register, 0x4040, 2) | — | — |
| stmt_350 | StmtNode | assignment | 0x7d5ed0 | 175 |
| expr_351 | ExprNode | (register, 0x40d0, 8) (register, 0x4040, 2) | — | — |
| stmt_352 | StmtNode | assignment | 0x7d5ed0 | 176 |
| expr_353 | ExprNode | (register, 0x40d0, 8) (register, 0x4040, 2) | — | — |
| stmt_354 | StmtNode | assignment | 0x7d5ed0 | 177 |
| expr_355 | ExprNode | (register, 0x40d0, 8) (register, 0x4040, 2) | — | — |
| stmt_356 | StmtNode | assignment | 0x7d5ed0 | 178 |
| expr_357 | ExprNode | (register, 0x40d0, 8) (register, 0x4040, 2) | — | — |
| stmt_358 | StmtNode | assignment | 0x7d5ed0 | 179 |
| expr_359 | ExprNode | (register, 0x40d0, 8) (register, 0x4040, 2) | — | — |
| stmt_360 | StmtNode | assignment | 0x7d5ed0 | 180 |
| expr_361 | ExprNode | (register, 0x40d0, 8) (register, 0x4040, 2) | — | — |
| stmt_362 | StmtNode | assignment | 0x7d5ed0 | 181 |
| expr_363 | ExprNode | (register, 0x40d0, 8) (register, 0x4040, 2) | — | — |
| stmt_364 | StmtNode | assignment | 0x7d5ed0 | 182 |
| expr_365 | ExprNode | (register, 0x40d0, 8) (register, 0x4040, 2) | — | — |
| stmt_366 | StmtNode | assignment | 0x7d5ed0 | 183 |
| expr_367 | ExprNode | (register, 0x40d0, 8) (register, 0x4040, 2) | — | — |
| stmt_368 | StmtNode | assignment | 0x7d5ed0 | 184 |
| expr_369 | ExprNode | (register, 0x40d0, 8) (register, 0x4040, 2) | — | — |
| stmt_370 | StmtNode | assignment | 0x7d5ed0 | 185 |
| expr_371 | ExprNode | (register, 0x40d0, 8) (register, 0x4040, 2) | — | — |
| stmt_372 | StmtNode | assignment | 0x7d5ed0 | 186 |
| expr_373 | ExprNode | (register, 0x40d0, 8) (register, 0x4040, 2) | — | — |
| stmt_374 | StmtNode | assignment | 0x7d5ed0 | 187 |
| expr_375 | ExprNode | (register, 0x40d0, 8) (register, 0x4040, 2) | — | — |
| stmt_376 | StmtNode | load | 0x7d5ed8 | 188 |
| expr_377 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7d5ed8 | 189 |
| expr_379 | ExprNode | (unique, 0x10000154, 8) (const, 0x0, 8), (const, 0xde9c20, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7d5ed8 | 190 |
| expr_381 | ExprNode | (unique, 0x100002f4, 8) (unique, 0x10000154, 8), (register, 0x40d0, 8), (cons... | — | — |
| stmt_382 | StmtNode | assignment | 0x7d5ed8 | 191 |
| expr_383 | ExprNode | (register, 0x4040, 8) (unique, 0x100002f4, 8), (const, 0x30, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7d5edc | 192 |
| expr_385 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0x3, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7d5edc | 193 |
| expr_387 | ExprNode | (register, 0x4048, 4) (unique, 0x49f00, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x7d5ee0 | 194 |
| expr_389 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_390 | StmtNode | branch | 0x7d5ee4 | 195 |
| expr_391 | ExprNode | None (ram, 0x7d5d70, 1), (register, 0x105, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x7d5ee8 | 196 |
| expr_393 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_394 | StmtNode | assignment | 0x7d5ee8 | 197 |
| expr_395 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (ram, 0xd9b370, 8), (ram, 0xd9b370, 8)... | — | — |
| stmt_396 | StmtNode | assignment | 0x7d5ee8 | 198 |
| expr_397 | ExprNode | (ram, 0xde9c18, 4) (ram, 0xde9c18, 4), (ram, 0xde9c18, 4), (ram, 0xde9c18, 4)... | — | — |
| stmt_398 | StmtNode | assignment | 0x7d5eec | 199 |
| expr_399 | ExprNode | (unique, 0x22f00, 2) (register, 0x4040, 2), (const, 0x1, 2) | — | — |
| stmt_400 | StmtNode | assignment | 0x7d5ef0 | 200 |
| expr_401 | ExprNode | (unique, 0x9f00, 4) (unique, 0x22f00, 2) | — | — |
| stmt_402 | StmtNode | assignment | 0x7d5ef4 | 201 |
| expr_403 | ExprNode | (unique, 0x2800, 1) (unique, 0x9f00, 4), (ram, 0xde9c18, 4) | — | — |
| stmt_404 | StmtNode | branch | 0x7d5ef4 | 202 |
| expr_405 | ExprNode | None (ram, 0x7d5ed0, 1), (unique, 0x2800, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x7d5efc | 203 |
| expr_407 | ExprNode | (register, 0x5100, 4) (const, 0x3f800000, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7d5f00 | 204 |
| expr_409 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7d5f00 | 205 |
| expr_411 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (ram, 0xd9b370, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7d5f00 | 206 |
| expr_413 | ExprNode | (ram, 0xde9c18, 4) (ram, 0xde9c18, 4), (ram, 0xde9c18, 4) | — | — |
| stmt_414 | StmtNode | return | 0x7d5f24 | 207 |
| expr_415 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7d5f24 | 208 |
| expr_417 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7d5f24 | 209 |
| expr_419 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7d5f24 | 210 |
| expr_421 | ExprNode | (ram, 0xde9c18, 4) (ram, 0xde9c18, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d5d38 | (unique, 0x2400, 1) = int_sless((ram, 0xde9c18, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (ram, 0xde9c18, 4), (const, 0x1, 4) | inferred |
| 1 | 0x7d5d38 | if ((unique, 0x2400, 1)) goto (ram, 0x7d5efc, 1) |  | (ram, 0x7d5efc, 1), (unique, 0x2400, 1) | inferred |
| 2 | 0x7d5d54 | (register, 0x5120, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5120, 4) | (const, 0x3f800000, 4) | inferred |
| 3 | 0x7d5d58 | (register, 0x4040, 2) = copy((const, 0x0, 2)) | (register, 0x4040, 2) | (const, 0x0, 2) | inferred |
| 4 | 0x7d5d6c | branch((ram, 0x7d5ed0, 1)) |  | (ram, 0x7d5ed0, 1) | inferred |
| 5 | 0x7d5d70 | (unique, 0x1000007c, 8) = ptrsub((const, 0x0, 8), (const, 0xde9c20, 8)) | (unique, 0x1000007c, 8) | (const, 0x0, 8), (const, 0xde9c20, 8) | inferred |
| 6 | 0x7d5d70 | (register, 0x4050, 8) = ptradd((unique, 0x1000007c, 8), (register, 0x40d0, 8), (const, 0x38, 8)) | (register, 0x4050, 8) | (unique, 0x1000007c, 8), (register, 0x40d0, 8), (const, 0x38, 8) | inferred |
| 7 | 0x7d5d74 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000304, 8) | exact |
| 8 | 0x7d5d74 | (unique, 0x1000016c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7d5d74 | (unique, 0x10000304, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x0, 8)) | (unique, 0x10000304, 8) | (unique, 0x1000016c, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7d5d78 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000039c, 8) | exact |
| 11 | 0x7d5d78 | (unique, 0x1000030c, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7d5d78 | (unique, 0x1000036c, 8) = ptrsub((unique, 0x1000030c, 8), (const, 0x0, 8)) | (unique, 0x1000036c, 8) | (unique, 0x1000030c, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7d5d78 | (unique, 0x1000039c, 8) = ptrsub((unique, 0x1000036c, 8), (const, 0x0, 8)) | (unique, 0x1000039c, 8) | (unique, 0x1000036c, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7d5d7c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x7d5d7c | (unique, 0x100000d4, 8) = ptrsub((const, 0x0, 8), (const, 0xde9c20, 8)) | (unique, 0x100000d4, 8) | (const, 0x0, 8), (const, 0xde9c20, 8) | inferred |
| 16 | 0x7d5d7c | (unique, 0x10000204, 8) = ptradd((unique, 0x100000d4, 8), (register, 0x40d0, 8), (const, 0x38, 8)) | (unique, 0x10000204, 8) | (unique, 0x100000d4, 8), (register, 0x40d0, 8), (const, 0x38, 8) | inferred |
| 17 | 0x7d5d7c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000204, 8), (const, 0x18, 8) | inferred |
| 18 | 0x7d5d80 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 19 | 0x7d5d84 | (register, 0x5080, 4) = float_neg((register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4) | inferred |
| 20 | 0x7d5d8c | (unique, 0x2b00, 1) = float_less((register, 0x5080, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 21 | 0x7d5d8c | if ((unique, 0x2b00, 1)) goto (ram, 0x7d5ee8, 1) |  | (ram, 0x7d5ee8, 1), (unique, 0x2b00, 1) | inferred |
| 22 | 0x7d5d90 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 23 | 0x7d5d94 | if ((register, 0x100, 1)) goto (ram, 0x7d5ee8, 1) |  | (ram, 0x7d5ee8, 1), (register, 0x100, 1) | inferred |
| 24 | 0x7d5d9c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x7d5d9c | (unique, 0x10000084, 8) = ptrsub((const, 0x0, 8), (const, 0xde9c20, 8)) | (unique, 0x10000084, 8) | (const, 0x0, 8), (const, 0xde9c20, 8) | inferred |
| 26 | 0x7d5d9c | (unique, 0x10000214, 8) = ptradd((unique, 0x10000084, 8), (register, 0x40d0, 8), (const, 0x38, 8)) | (unique, 0x10000214, 8) | (unique, 0x10000084, 8), (register, 0x40d0, 8), (const, 0x38, 8) | inferred |
| 27 | 0x7d5d9c | (unique, 0x1000021c, 8) = ptrsub((unique, 0x10000214, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (unique, 0x10000214, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7d5d9c | (unique, 0x10000314, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x0, 8)) | (unique, 0x10000314, 8) | (unique, 0x1000021c, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7d5d9c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000314, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000314, 8), (const, 0x4, 8) | inferred |
| 30 | 0x7d5da0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x7d5da0 | (unique, 0x10000184, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7d5da0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000184, 8), (const, 0x4, 8) | inferred |
| 33 | 0x7d5da4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 34 | 0x7d5dac | (unique, 0x2b00, 1) = float_less((register, 0x5080, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 35 | 0x7d5dac | if ((unique, 0x2b00, 1)) goto (ram, 0x7d5ee8, 1) |  | (ram, 0x7d5ee8, 1), (unique, 0x2b00, 1) | inferred |
| 36 | 0x7d5db0 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 37 | 0x7d5db4 | if ((register, 0x100, 1)) goto (ram, 0x7d5ee8, 1) |  | (ram, 0x7d5ee8, 1), (register, 0x100, 1) | inferred |
| 38 | 0x7d5dbc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x7d5dbc | (unique, 0x10000094, 8) = ptrsub((const, 0x0, 8), (const, 0xde9c20, 8)) | (unique, 0x10000094, 8) | (const, 0x0, 8), (const, 0xde9c20, 8) | inferred |
| 40 | 0x7d5dbc | (unique, 0x1000022c, 8) = ptradd((unique, 0x10000094, 8), (register, 0x40d0, 8), (const, 0x38, 8)) | (unique, 0x1000022c, 8) | (unique, 0x10000094, 8), (register, 0x40d0, 8), (const, 0x38, 8) | inferred |
| 41 | 0x7d5dbc | (unique, 0x10000234, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (unique, 0x1000022c, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7d5dbc | (unique, 0x1000032c, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x0, 8)) | (unique, 0x1000032c, 8) | (unique, 0x10000234, 8), (const, 0x0, 8) | inferred |
| 43 | 0x7d5dbc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000032c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000032c, 8), (const, 0x8, 8) | inferred |
| 44 | 0x7d5dc0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x7d5dc0 | (unique, 0x1000019c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7d5dc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019c, 8), (const, 0x8, 8) | inferred |
| 47 | 0x7d5dc4 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 48 | 0x7d5dcc | (unique, 0x2b00, 1) = float_less((register, 0x5080, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 49 | 0x7d5dcc | if ((unique, 0x2b00, 1)) goto (ram, 0x7d5ee8, 1) |  | (ram, 0x7d5ee8, 1), (unique, 0x2b00, 1) | inferred |
| 50 | 0x7d5dd0 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 51 | 0x7d5dd4 | if ((register, 0x100, 1)) goto (ram, 0x7d5ee8, 1) |  | (ram, 0x7d5ee8, 1), (register, 0x100, 1) | inferred |
| 52 | 0x7d5dd8 | (register, 0x5080, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 53 | 0x7d5ddc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 54 | 0x7d5ddc | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 55 | 0x7d5de0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 56 | 0x7d5de0 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 57 | 0x7d5de4 | (register, 0x5080, 4) = float_sqrt((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 58 | 0x7d5de8 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 59 | 0x7d5dec | if ((register, 0x100, 1)) goto (ram, 0x7d5ee8, 1) |  | (ram, 0x7d5ee8, 1), (register, 0x100, 1) | inferred |
| 60 | 0x7d5df0 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (const, 0x2, 4) | inferred |
| 61 | 0x7d5df4 | (register, 0x5060, 4) = float_div((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 62 | 0x7d5df8 | if ((register, 0x108, 1)) goto (ram, 0x7d5e04, 1) |  | (ram, 0x7d5e04, 1), (register, 0x108, 1) | inferred |
| 63 | 0x7d5dfc | (register, 0x5100, 4) = float_mult((register, 0x5100, 4), (register, 0x5060, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5060, 4) | inferred |
| 64 | 0x7d5e00 | branch((ram, 0x7d5ee8, 1)) |  | (ram, 0x7d5ee8, 1) | inferred |
| 65 | 0x7d5e04 | (register, 0x5060, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (const, 0x3f800000, 4), (register, 0x5060, 4) | inferred |
| 66 | 0x7d5e08 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 67 | 0x7d5e08 | if ((unique, 0x31600, 1)) goto (ram, 0x7d5e44, 1) |  | (ram, 0x7d5e44, 1), (unique, 0x31600, 1) | inferred |
| 68 | 0x7d5e10 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x7d5e10 | (unique, 0x100000e4, 8) = ptrsub((const, 0x0, 8), (const, 0xde9c20, 8)) | (unique, 0x100000e4, 8) | (const, 0x0, 8), (const, 0xde9c20, 8) | inferred |
| 70 | 0x7d5e10 | (unique, 0x10000244, 8) = ptradd((unique, 0x100000e4, 8), (register, 0x40d0, 8), (const, 0x38, 8)) | (unique, 0x10000244, 8) | (unique, 0x100000e4, 8), (register, 0x40d0, 8), (const, 0x38, 8) | inferred |
| 71 | 0x7d5e10 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000244, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000244, 8), (const, 0x1c, 8) | inferred |
| 72 | 0x7d5e14 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 73 | 0x7d5e18 | (register, 0x50a0, 4) = float_mult((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 74 | 0x7d5e1c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (const, 0x3eaaaaab, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (const, 0x3eaaaaab, 4) | inferred |
| 75 | 0x7d5e1c | (register, 0x50a0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 76 | 0x7d5e20 | *((register, 0x4008, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x50a0, 4) | exact |
| 77 | 0x7d5e20 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x1c2, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x1c2, 4) | inferred |
| 78 | 0x7d5e20 | (ram, 0xde9c18, 4) = indirect((ram, 0xde9c18, 4), (const, 0x1c2, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (const, 0x1c2, 4) | inferred |
| 79 | 0x7d5e24 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x7d5e24 | (unique, 0x10000104, 8) = ptrsub((const, 0x0, 8), (const, 0xde9c20, 8)) | (unique, 0x10000104, 8) | (const, 0x0, 8), (const, 0xde9c20, 8) | inferred |
| 81 | 0x7d5e24 | (unique, 0x10000254, 8) = ptradd((unique, 0x10000104, 8), (register, 0x40d0, 8), (const, 0x38, 8)) | (unique, 0x10000254, 8) | (unique, 0x10000104, 8), (register, 0x40d0, 8), (const, 0x38, 8) | inferred |
| 82 | 0x7d5e24 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000254, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000254, 8), (const, 0x20, 8) | inferred |
| 83 | 0x7d5e28 | (register, 0x50c0, 4) = float_mult((register, 0x5060, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 84 | 0x7d5e2c | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (const, 0x3eaaaaab, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (const, 0x3eaaaaab, 4) | inferred |
| 85 | 0x7d5e2c | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 86 | 0x7d5e30 | *((register, 0x4008, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x50a0, 4) | exact |
| 87 | 0x7d5e30 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x1d1, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x1d1, 4) | inferred |
| 88 | 0x7d5e30 | (ram, 0xde9c18, 4) = indirect((ram, 0xde9c18, 4), (const, 0x1d1, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (const, 0x1d1, 4) | inferred |
| 89 | 0x7d5e34 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 90 | 0x7d5e34 | (unique, 0x10000124, 8) = ptrsub((const, 0x0, 8), (const, 0xde9c20, 8)) | (unique, 0x10000124, 8) | (const, 0x0, 8), (const, 0xde9c20, 8) | inferred |
| 91 | 0x7d5e34 | (unique, 0x10000264, 8) = ptradd((unique, 0x10000124, 8), (register, 0x40d0, 8), (const, 0x38, 8)) | (unique, 0x10000264, 8) | (unique, 0x10000124, 8), (register, 0x40d0, 8), (const, 0x38, 8) | inferred |
| 92 | 0x7d5e34 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000264, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x10000264, 8), (const, 0x24, 8) | inferred |
| 93 | 0x7d5e38 | (register, 0x50c0, 4) = float_mult((register, 0x5060, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 94 | 0x7d5e3c | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (const, 0x3eaaaaab, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (const, 0x3eaaaaab, 4) | inferred |
| 95 | 0x7d5e3c | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 96 | 0x7d5e40 | *((register, 0x4008, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x50a0, 4) | exact |
| 97 | 0x7d5e40 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x1e0, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x1e0, 4) | inferred |
| 98 | 0x7d5e40 | (ram, 0xde9c18, 4) = indirect((ram, 0xde9c18, 4), (const, 0x1e0, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (const, 0x1e0, 4) | inferred |
| 99 | 0x7d5e44 | (register, 0x101, 1) = float_notequal((register, 0x5080, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 100 | 0x7d5e44 | (ram, 0xd9b370, 8) = phi((ram, 0xd9b370, 8), (ram, 0xd9b370, 8)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (ram, 0xd9b370, 8) | inferred |
| 101 | 0x7d5e44 | (ram, 0xde9c18, 4) = phi((ram, 0xde9c18, 4), (ram, 0xde9c18, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (ram, 0xde9c18, 4) | inferred |
| 102 | 0x7d5e48 | if ((register, 0x101, 1)) goto (ram, 0x7d5ee8, 1) |  | (ram, 0x7d5ee8, 1), (register, 0x101, 1) | inferred |
| 103 | 0x7d5e4c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 104 | 0x7d5e50 | (register, 0x50a0, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 105 | 0x7d5e54 | (register, 0x5060, 4) = float_div((const, 0x3f800000, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (const, 0x3f800000, 4), (register, 0x5080, 4) | inferred |
| 106 | 0x7d5e58 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 107 | 0x7d5e5c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 108 | 0x7d5e60 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 109 | 0x7d5e64 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 110 | 0x7d5e68 | if ((register, 0x108, 1)) goto (ram, 0x7d5ea4, 1) |  | (ram, 0x7d5ea4, 1), (register, 0x108, 1) | inferred |
| 111 | 0x7d5e70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 112 | 0x7d5e70 | (unique, 0x10000144, 8) = ptrsub((const, 0x0, 8), (const, 0xde9c20, 8)) | (unique, 0x10000144, 8) | (const, 0x0, 8), (const, 0xde9c20, 8) | inferred |
| 113 | 0x7d5e70 | (unique, 0x10000274, 8) = ptradd((unique, 0x10000144, 8), (register, 0x40d0, 8), (const, 0x38, 8)) | (unique, 0x10000274, 8) | (unique, 0x10000144, 8), (register, 0x40d0, 8), (const, 0x38, 8) | inferred |
| 114 | 0x7d5e70 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000274, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000274, 8), (const, 0x28, 8) | inferred |
| 115 | 0x7d5e74 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 116 | 0x7d5e78 | if ((register, 0x108, 1)) goto (ram, 0x7d5ea4, 1) |  | (ram, 0x7d5ea4, 1), (register, 0x108, 1) | inferred |
| 117 | 0x7d5e80 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000384, 8) | exact |
| 118 | 0x7d5e80 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 119 | 0x7d5e80 | (unique, 0x100000a4, 8) = ptrsub((const, 0x0, 8), (const, 0xde9c20, 8)) | (unique, 0x100000a4, 8) | (const, 0x0, 8), (const, 0xde9c20, 8) | inferred |
| 120 | 0x7d5e80 | (unique, 0x100000b4, 8) = ptrsub((const, 0x0, 8), (const, 0xde9c20, 8)) | (unique, 0x100000b4, 8) | (const, 0x0, 8), (const, 0xde9c20, 8) | inferred |
| 121 | 0x7d5e80 | (unique, 0x10000284, 8) = ptradd((unique, 0x100000a4, 8), (register, 0x40d0, 8), (const, 0x38, 8)) | (unique, 0x10000284, 8) | (unique, 0x100000a4, 8), (register, 0x40d0, 8), (const, 0x38, 8) | inferred |
| 122 | 0x7d5e80 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000284, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (unique, 0x10000284, 8), (const, 0xc, 8) | inferred |
| 123 | 0x7d5e80 | (unique, 0x10000294, 8) = ptradd((unique, 0x100000b4, 8), (register, 0x40d0, 8), (const, 0x38, 8)) | (unique, 0x10000294, 8) | (unique, 0x100000b4, 8), (register, 0x40d0, 8), (const, 0x38, 8) | inferred |
| 124 | 0x7d5e80 | (unique, 0x1000029c, 8) = ptrsub((unique, 0x10000294, 8), (const, 0xc, 8)) | (unique, 0x1000029c, 8) | (unique, 0x10000294, 8), (const, 0xc, 8) | inferred |
| 125 | 0x7d5e80 | (unique, 0x10000344, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000344, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 126 | 0x7d5e80 | (unique, 0x1000034c, 8) = ptrsub((unique, 0x1000029c, 8), (const, 0x0, 8)) | (unique, 0x1000034c, 8) | (unique, 0x1000029c, 8), (const, 0x0, 8) | inferred |
| 127 | 0x7d5e80 | (unique, 0x10000384, 8) = ptrsub((unique, 0x10000344, 8), (const, 0x0, 8)) | (unique, 0x10000384, 8) | (unique, 0x10000344, 8), (const, 0x0, 8) | inferred |
| 128 | 0x7d5e80 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000034c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000034c, 8), (const, 0x4, 8) | inferred |
| 129 | 0x7d5e84 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 130 | 0x7d5e84 | (unique, 0x100000c4, 8) = ptrsub((const, 0x0, 8), (const, 0xde9c20, 8)) | (unique, 0x100000c4, 8) | (const, 0x0, 8), (const, 0xde9c20, 8) | inferred |
| 131 | 0x7d5e84 | (unique, 0x100002ac, 8) = ptradd((unique, 0x100000c4, 8), (register, 0x40d0, 8), (const, 0x38, 8)) | (unique, 0x100002ac, 8) | (unique, 0x100000c4, 8), (register, 0x40d0, 8), (const, 0x38, 8) | inferred |
| 132 | 0x7d5e84 | (unique, 0x100002b4, 8) = ptrsub((unique, 0x100002ac, 8), (const, 0xc, 8)) | (unique, 0x100002b4, 8) | (unique, 0x100002ac, 8), (const, 0xc, 8) | inferred |
| 133 | 0x7d5e84 | (unique, 0x1000035c, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0x0, 8)) | (unique, 0x1000035c, 8) | (unique, 0x100002b4, 8), (const, 0x0, 8) | inferred |
| 134 | 0x7d5e84 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000035c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000035c, 8), (const, 0x8, 8) | inferred |
| 135 | 0x7d5e88 | (register, 0x5060, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 136 | 0x7d5e8c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 137 | 0x7d5e8c | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 138 | 0x7d5e90 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 139 | 0x7d5e90 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 140 | 0x7d5e94 | (register, 0x5060, 4) = float_sub((const, 0xbf000000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (const, 0xbf000000, 4), (register, 0x5060, 4) | inferred |
| 141 | 0x7d5e98 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 142 | 0x7d5e9c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5060, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 143 | 0x7d5e9c | if ((unique, 0x177b00, 1)) goto (ram, 0x7d5ea0, 1) |  | (ram, 0x7d5ea0, 1), (unique, 0x177b00, 1) | inferred |
| 144 | 0x7d5e9c | (register, 0x5060, 4) = copy((const, 0x0, 4)) | (register, 0x5060, 4) | (const, 0x0, 4) | inferred |
| 145 | 0x7d5ea0 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 146 | 0x7d5ea0 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 147 | 0x7d5ea4 | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 148 | 0x7d5ea8 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x50a0, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x50a0, 4) | inferred |
| 149 | 0x7d5ea8 | if ((unique, 0x2b00, 1)) goto (ram, 0x7d5ee8, 1) |  | (ram, 0x7d5ee8, 1), (unique, 0x2b00, 1) | inferred |
| 150 | 0x7d5eb0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 151 | 0x7d5eb0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 152 | 0x7d5eb0 | (unique, 0x100000f4, 8) = ptrsub((const, 0x0, 8), (const, 0xde9c20, 8)) | (unique, 0x100000f4, 8) | (const, 0x0, 8), (const, 0xde9c20, 8) | inferred |
| 153 | 0x7d5eb0 | (unique, 0x10000114, 8) = ptrsub((const, 0x0, 8), (const, 0xde9c20, 8)) | (unique, 0x10000114, 8) | (const, 0x0, 8), (const, 0xde9c20, 8) | inferred |
| 154 | 0x7d5eb0 | (unique, 0x100002c4, 8) = ptradd((unique, 0x100000f4, 8), (register, 0x40d0, 8), (const, 0x38, 8)) | (unique, 0x100002c4, 8) | (unique, 0x100000f4, 8), (register, 0x40d0, 8), (const, 0x38, 8) | inferred |
| 155 | 0x7d5eb0 | (unique, 0xef00, 8) = ptrsub((unique, 0x100002c4, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (unique, 0x100002c4, 8), (const, 0x1c, 8) | inferred |
| 156 | 0x7d5eb0 | (unique, 0x100002d4, 8) = ptradd((unique, 0x10000114, 8), (register, 0x40d0, 8), (const, 0x38, 8)) | (unique, 0x100002d4, 8) | (unique, 0x10000114, 8), (register, 0x40d0, 8), (const, 0x38, 8) | inferred |
| 157 | 0x7d5eb0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002d4, 8), (const, 0x20, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002d4, 8), (const, 0x20, 8) | inferred |
| 158 | 0x7d5eb4 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 159 | 0x7d5eb4 | (unique, 0x10000134, 8) = ptrsub((const, 0x0, 8), (const, 0xde9c20, 8)) | (unique, 0x10000134, 8) | (const, 0x0, 8), (const, 0xde9c20, 8) | inferred |
| 160 | 0x7d5eb4 | (unique, 0x100002e4, 8) = ptradd((unique, 0x10000134, 8), (register, 0x40d0, 8), (const, 0x38, 8)) | (unique, 0x100002e4, 8) | (unique, 0x10000134, 8), (register, 0x40d0, 8), (const, 0x38, 8) | inferred |
| 161 | 0x7d5eb4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e4, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e4, 8), (const, 0x24, 8) | inferred |
| 162 | 0x7d5ebc | (register, 0x5060, 4) = float_mult((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 163 | 0x7d5ec0 | (register, 0x5080, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 164 | 0x7d5ec4 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50c0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 165 | 0x7d5ec8 | (ram, 0x330c90, 8)((ram, 0xd9b370, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x50a0, 4)) |  | (ram, 0x330c90, 8), (ram, 0xd9b370, 8), (register, 0x5000, 4), (reg... | inferred |
| 166 | 0x7d5ec8 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x293, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x293, 4) | inferred |
| 167 | 0x7d5ec8 | (ram, 0xde9c18, 4) = indirect((ram, 0xde9c18, 4), (const, 0x293, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (const, 0x293, 4) | inferred |
| 168 | 0x7d5ecc | branch((ram, 0x7d5ee8, 1)) |  | (ram, 0x7d5ee8, 1) | inferred |
| 169 | 0x7d5ed0 | (register, 0x5100, 4) = phi((register, 0x5120, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5120, 4), (register, 0x5100, 4) | inferred |
| 170 | 0x7d5ed0 | (register, 0x4040, 2) = phi((register, 0x4040, 2), (unique, 0x22f00, 2)) | (register, 0x4040, 2) | (register, 0x4040, 2), (unique, 0x22f00, 2) | inferred |
| 171 | 0x7d5ed0 | (ram, 0xd9b370, 8) = phi((ram, 0xd9b370, 8), (ram, 0xd9b370, 8)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (ram, 0xd9b370, 8) | inferred |
| 172 | 0x7d5ed0 | (ram, 0xde9c18, 4) = phi((ram, 0xde9c18, 4), (ram, 0xde9c18, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (ram, 0xde9c18, 4) | inferred |
| 173 | 0x7d5ed0 | (register, 0x40d0, 8) = int_sext((register, 0x4040, 2)) | (register, 0x40d0, 8) | (register, 0x4040, 2) | inferred |
| 174 | 0x7d5ed0 | (register, 0x40d0, 8) = int_sext((register, 0x4040, 2)) | (register, 0x40d0, 8) | (register, 0x4040, 2) | inferred |
| 175 | 0x7d5ed0 | (register, 0x40d0, 8) = int_sext((register, 0x4040, 2)) | (register, 0x40d0, 8) | (register, 0x4040, 2) | inferred |
| 176 | 0x7d5ed0 | (register, 0x40d0, 8) = int_sext((register, 0x4040, 2)) | (register, 0x40d0, 8) | (register, 0x4040, 2) | inferred |
| 177 | 0x7d5ed0 | (register, 0x40d0, 8) = int_sext((register, 0x4040, 2)) | (register, 0x40d0, 8) | (register, 0x4040, 2) | inferred |
| 178 | 0x7d5ed0 | (register, 0x40d0, 8) = int_sext((register, 0x4040, 2)) | (register, 0x40d0, 8) | (register, 0x4040, 2) | inferred |
| 179 | 0x7d5ed0 | (register, 0x40d0, 8) = int_sext((register, 0x4040, 2)) | (register, 0x40d0, 8) | (register, 0x4040, 2) | inferred |
| 180 | 0x7d5ed0 | (register, 0x40d0, 8) = int_sext((register, 0x4040, 2)) | (register, 0x40d0, 8) | (register, 0x4040, 2) | inferred |
| 181 | 0x7d5ed0 | (register, 0x40d0, 8) = int_sext((register, 0x4040, 2)) | (register, 0x40d0, 8) | (register, 0x4040, 2) | inferred |
| 182 | 0x7d5ed0 | (register, 0x40d0, 8) = int_sext((register, 0x4040, 2)) | (register, 0x40d0, 8) | (register, 0x4040, 2) | inferred |
| 183 | 0x7d5ed0 | (register, 0x40d0, 8) = int_sext((register, 0x4040, 2)) | (register, 0x40d0, 8) | (register, 0x4040, 2) | inferred |
| 184 | 0x7d5ed0 | (register, 0x40d0, 8) = int_sext((register, 0x4040, 2)) | (register, 0x40d0, 8) | (register, 0x4040, 2) | inferred |
| 185 | 0x7d5ed0 | (register, 0x40d0, 8) = int_sext((register, 0x4040, 2)) | (register, 0x40d0, 8) | (register, 0x4040, 2) | inferred |
| 186 | 0x7d5ed0 | (register, 0x40d0, 8) = int_sext((register, 0x4040, 2)) | (register, 0x40d0, 8) | (register, 0x4040, 2) | inferred |
| 187 | 0x7d5ed0 | (register, 0x40d0, 8) = int_sext((register, 0x4040, 2)) | (register, 0x40d0, 8) | (register, 0x4040, 2) | inferred |
| 188 | 0x7d5ed8 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 189 | 0x7d5ed8 | (unique, 0x10000154, 8) = ptrsub((const, 0x0, 8), (const, 0xde9c20, 8)) | (unique, 0x10000154, 8) | (const, 0x0, 8), (const, 0xde9c20, 8) | inferred |
| 190 | 0x7d5ed8 | (unique, 0x100002f4, 8) = ptradd((unique, 0x10000154, 8), (register, 0x40d0, 8), (const, 0x38, 8)) | (unique, 0x100002f4, 8) | (unique, 0x10000154, 8), (register, 0x40d0, 8), (const, 0x38, 8) | inferred |
| 191 | 0x7d5ed8 | (register, 0x4040, 8) = ptrsub((unique, 0x100002f4, 8), (const, 0x30, 8)) | (register, 0x4040, 8) | (unique, 0x100002f4, 8), (const, 0x30, 8) | inferred |
| 192 | 0x7d5edc | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x3, 4) | exact |
| 193 | 0x7d5edc | (register, 0x4048, 4) = int_zext((unique, 0x49f00, 1)) | (register, 0x4048, 4) | (unique, 0x49f00, 1) | inferred |
| 194 | 0x7d5ee0 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 195 | 0x7d5ee4 | if ((register, 0x105, 1)) goto (ram, 0x7d5d70, 1) |  | (ram, 0x7d5d70, 1), (register, 0x105, 1) | inferred |
| 196 | 0x7d5ee8 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)... | inferred |
| 197 | 0x7d5ee8 | (ram, 0xd9b370, 8) = phi((ram, 0xd9b370, 8), (ram, 0xd9b370, 8), (ram, 0xd9b370, 8), (ram, 0xd9b370, 8), (ram, 0xd9b370, 8), (ram, 0xd9b370, 8), (ram, 0xd9b370, 8), (ram, 0xd9b370, 8), (ram, 0xd9b370, 8), (ram, 0xd9b370, 8), (ram, 0xd9b370, 8), (ram, 0xd9b370, 8)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (ram, 0xd9b370, 8), (ram, 0xd9b370, 8), (ram, 0... | inferred |
| 198 | 0x7d5ee8 | (ram, 0xde9c18, 4) = phi((ram, 0xde9c18, 4), (ram, 0xde9c18, 4), (ram, 0xde9c18, 4), (ram, 0xde9c18, 4), (ram, 0xde9c18, 4), (ram, 0xde9c18, 4), (ram, 0xde9c18, 4), (ram, 0xde9c18, 4), (ram, 0xde9c18, 4), (ram, 0xde9c18, 4), (ram, 0xde9c18, 4), (ram, 0xde9c18, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (ram, 0xde9c18, 4), (ram, 0xde9c18, 4), (ram, 0... | inferred |
| 199 | 0x7d5eec | (unique, 0x22f00, 2) = (register, 0x4040, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x4040, 2), (const, 0x1, 2) | exact |
| 200 | 0x7d5ef0 | (unique, 0x9f00, 4) = int_sext((unique, 0x22f00, 2)) | (unique, 0x9f00, 4) | (unique, 0x22f00, 2) | inferred |
| 201 | 0x7d5ef4 | (unique, 0x2800, 1) = int_sless((unique, 0x9f00, 4), (ram, 0xde9c18, 4)) | (unique, 0x2800, 1) | (unique, 0x9f00, 4), (ram, 0xde9c18, 4) | inferred |
| 202 | 0x7d5ef4 | if ((unique, 0x2800, 1)) goto (ram, 0x7d5ed0, 1) |  | (ram, 0x7d5ed0, 1), (unique, 0x2800, 1) | inferred |
| 203 | 0x7d5efc | (register, 0x5100, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4) | inferred |
| 204 | 0x7d5f00 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 205 | 0x7d5f00 | (ram, 0xd9b370, 8) = phi((ram, 0xd9b370, 8), (ram, 0xd9b370, 8)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (ram, 0xd9b370, 8) | inferred |
| 206 | 0x7d5f00 | (ram, 0xde9c18, 4) = phi((ram, 0xde9c18, 4), (ram, 0xde9c18, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (ram, 0xde9c18, 4) | inferred |
| 207 | 0x7d5f24 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 208 | 0x7d5f24 | (register, 0x5000, 4) = copy((register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4) | inferred |
| 209 | 0x7d5f24 | (ram, 0xd9b370, 8) = copy((ram, 0xd9b370, 8)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8) | inferred |
| 210 | 0x7d5f24 | (ram, 0xde9c18, 4) = copy((ram, 0xde9c18, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x7d5cf8\n0x7d5d38"]
    BB1["Block 1\n0x7d5efc\n0x7d5efc"]
    BB2["Block 2\n0x7d5d3c\n0x7d5d6c"]
    BB3["Block 3\n0x7d5ed0\n0x7d5ee4"]
    BB4["Block 4\n0x7d5d70\n0x7d5d8c"]
    BB5["Block 5\n0x7d5d90\n0x7d5d94"]
    BB6["Block 6\n0x7d5d98\n0x7d5dac"]
    BB7["Block 7\n0x7d5db0\n0x7d5db4"]
    BB8["Block 8\n0x7d5db8\n0x7d5dcc"]
    BB9["Block 9\n0x7d5dd0\n0x7d5dd4"]
    BB10["Block 10\n0x7d5dd8\n0x7d5dec"]
    BB11["Block 11\n0x7d5df0\n0x7d5df8"]
    BB12["Block 12\n0x7d5e04\n0x7d5e08"]
    BB13["Block 13\n0x7d5e0c\n0x7d5e40"]
    BB14["Block 14\n0x7d5e44\n0x7d5e48"]
    BB15["Block 15\n0x7d5e4c\n0x7d5e68"]
    BB16["Block 16\n0x7d5e6c\n0x7d5e78"]
    BB17["Block 17\n0x7d5e7c\n0x7d5e9c"]
    BB18["Block 18\n0x7d5e9c\n0x7d5e9c"]
    BB19["Block 19\n0x7d5ea0\n0x7d5ea0"]
    BB20["Block 20\n0x7d5ea4\n0x7d5ea8"]
    BB21["Block 21\n0x7d5eac\n0x7d5ecc"]
    BB22["Block 22\n0x7d5dfc\n0x7d5e00"]
    BB23["Block 23\n0x7d5ee8\n0x7d5ef4"]
    BB24["Block 24\n0x7d5f00\n0x7d5f24"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB24
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB23
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB23
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB23
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB23
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB23
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB23
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB23
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB23
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB22
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB23
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d5cf8 | 0x7d5d38 | 0 | 2 |
| 1 | 0x7d5efc | 0x7d5efc | 1 | 1 |
| 2 | 0x7d5d3c | 0x7d5d6c | 1 | 1 |
| 3 | 0x7d5ed0 | 0x7d5ee4 | 2 | 2 |
| 4 | 0x7d5d70 | 0x7d5d8c | 1 | 2 |
| 5 | 0x7d5d90 | 0x7d5d94 | 1 | 2 |
| 6 | 0x7d5d98 | 0x7d5dac | 1 | 2 |
| 7 | 0x7d5db0 | 0x7d5db4 | 1 | 2 |
| 8 | 0x7d5db8 | 0x7d5dcc | 1 | 2 |
| 9 | 0x7d5dd0 | 0x7d5dd4 | 1 | 2 |
| 10 | 0x7d5dd8 | 0x7d5dec | 1 | 2 |
| 11 | 0x7d5df0 | 0x7d5df8 | 1 | 2 |
| 12 | 0x7d5e04 | 0x7d5e08 | 1 | 2 |
| 13 | 0x7d5e0c | 0x7d5e40 | 1 | 1 |
| 14 | 0x7d5e44 | 0x7d5e48 | 2 | 2 |
| 15 | 0x7d5e4c | 0x7d5e68 | 1 | 2 |
| 16 | 0x7d5e6c | 0x7d5e78 | 1 | 2 |
| 17 | 0x7d5e7c | 0x7d5e9c | 1 | 2 |
| 18 | 0x7d5e9c | 0x7d5e9c | 1 | 1 |
| 19 | 0x7d5ea0 | 0x7d5ea0 | 2 | 1 |
| 20 | 0x7d5ea4 | 0x7d5ea8 | 3 | 2 |
| 21 | 0x7d5eac | 0x7d5ecc | 1 | 1 |
| 22 | 0x7d5dfc | 0x7d5e00 | 1 | 1 |
| 23 | 0x7d5ee8 | 0x7d5ef4 | 12 | 2 |
| 24 | 0x7d5f00 | 0x7d5f24 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x7d5cf8\n0x7d5d3b"]
    BB1["Block 1\n0x7d5d3c\n0x7d5d6f"]
    BB2["Block 2\n0x7d5d70\n0x7d5d8f"]
    BB3["Block 3\n0x7d5d90\n0x7d5d97"]
    BB4["Block 4\n0x7d5d98\n0x7d5daf"]
    BB5["Block 5\n0x7d5db0\n0x7d5db7"]
    BB6["Block 6\n0x7d5db8\n0x7d5dcf"]
    BB7["Block 7\n0x7d5dd0\n0x7d5dd7"]
    BB8["Block 8\n0x7d5dd8\n0x7d5def"]
    BB9["Block 9\n0x7d5df0\n0x7d5dfb"]
    BB10["Block 10\n0x7d5dfc\n0x7d5e03"]
    BB11["Block 11\n0x7d5e04\n0x7d5e0b"]
    BB12["Block 12\n0x7d5e0c\n0x7d5e43"]
    BB13["Block 13\n0x7d5e44\n0x7d5e4b"]
    BB14["Block 14\n0x7d5e4c\n0x7d5e6b"]
    BB15["Block 15\n0x7d5e6c\n0x7d5e7b"]
    BB16["Block 16\n0x7d5e7c\n0x7d5ea3"]
    BB17["Block 17\n0x7d5ea4\n0x7d5eab"]
    BB18["Block 18\n0x7d5eac\n0x7d5ecf"]
    BB19["Block 19\n0x7d5ed0\n0x7d5ee7"]
    BB20["Block 20\n0x7d5ee8\n0x7d5ef7"]
    BB21["Block 21\n0x7d5ef8\n0x7d5efb"]
    BB22["Block 22\n0x7d5efc\n0x7d5eff"]
    BB23["Block 23\n0x7d5f00\n0x7d5f27"]
    BB0 -->|"CONDITIONAL JUMP"| BB22
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB19
    BB2 -->|"CONDITIONAL JUMP"| BB20
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB20
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB20
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB20
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB20
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB20
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB20
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB20
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB20
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"CONDITIONAL JUMP"| BB2
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB19
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d5cf8 | 0x7d5d3b | 17 |
| 1 | 0x7d5d3c | 0x7d5d6f | 13 |
| 2 | 0x7d5d70 | 0x7d5d8f | 8 |
| 3 | 0x7d5d90 | 0x7d5d97 | 2 |
| 4 | 0x7d5d98 | 0x7d5daf | 6 |
| 5 | 0x7d5db0 | 0x7d5db7 | 2 |
| 6 | 0x7d5db8 | 0x7d5dcf | 6 |
| 7 | 0x7d5dd0 | 0x7d5dd7 | 2 |
| 8 | 0x7d5dd8 | 0x7d5def | 6 |
| 9 | 0x7d5df0 | 0x7d5dfb | 3 |
| 10 | 0x7d5dfc | 0x7d5e03 | 2 |
| 11 | 0x7d5e04 | 0x7d5e0b | 2 |
| 12 | 0x7d5e0c | 0x7d5e43 | 14 |
| 13 | 0x7d5e44 | 0x7d5e4b | 2 |
| 14 | 0x7d5e4c | 0x7d5e6b | 8 |
| 15 | 0x7d5e6c | 0x7d5e7b | 4 |
| 16 | 0x7d5e7c | 0x7d5ea3 | 10 |
| 17 | 0x7d5ea4 | 0x7d5eab | 2 |
| 18 | 0x7d5eac | 0x7d5ecf | 9 |
| 19 | 0x7d5ed0 | 0x7d5ee7 | 6 |
| 20 | 0x7d5ee8 | 0x7d5ef7 | 4 |
| 21 | 0x7d5ef8 | 0x7d5efb | 1 |
| 22 | 0x7d5efc | 0x7d5eff | 1 |
| 23 | 0x7d5f00 | 0x7d5f27 | 10 |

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
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 15 | 20 |
| 20 | 21 |
| 11 | 22 |
| 3 | 23 |
| 0 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCoors | CVector * |
| parameter | pEntity | CEntity * |
| parameter | pPointLightsTotal | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x330c90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GenerateLightsAffectingObject["GenerateLightsAffectingObject"]
    GenerateLightsAffectingObject_caller["GenerateLightsAffectingObject"]
    GenerateLightsAffectingObject_caller --> GenerateLightsAffectingObject
    AddAnExtraDirectionalLight_callee["AddAnExtraDirectionalLight"]
    GenerateLightsAffectingObject -->|"call"| AddAnExtraDirectionalLight_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GenerateLightsAffectingObject` | `CPointLights` | `0x31a2d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddAnExtraDirectionalLight` | `—` | `0x330c90` | `0x7d5ec8` | No | Yes | AddAnExtraDirectionalLight |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e218` | — | — | DATA | No | Yes |
| `0x31a2dc` | CPointLights::GenerateLightsAffectingObject | CPointLights | COMPUTED_CALL | Yes | Yes |
| `0x8866c8` | — | — | INDIRECTION | No | Yes |
| `0x90ab30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff80` | — | CPointLights::GenerateLightsAffectingObject | CPointLights | WRITE | Yes | Yes |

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

