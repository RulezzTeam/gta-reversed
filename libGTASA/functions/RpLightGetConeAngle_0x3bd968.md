# Function: `RpLightGetConeAngle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bd968` |
| **Signature** | `RwReal RpLightGetConeAngle(RpLight * light)` |
| **Return Type** | `typedef RwReal float` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 160 |
| **Body Range** | `0x3bd968` .. `0x3bdbe7` |

## Function Metadata

**Comment:**

balight.cpp:342
DWARF DIE: 1b4881
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bd968
 * Signature: RwReal RpLightGetConeAngle(RpLight * light)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwSqrt @ 0x3286f0 | (global)
 * TYPE: RpLight * | RpLight
 * TYPE: float | float
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* balight.cpp:342
   DWARF DIE: 1b4881
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwReal RpLightGetConeAngle(RpLight *light)

{
  float fVar1;
  RwReal RVar2;
  float fVar3;
  
                    /* Unresolved local var: RwReal result@[???] */
  fVar3 = light->minusCosAngle;
  fVar1 = -fVar3;
                    /* Begin: lexical_block_0
                       Unresolved local var: int hx@[???]
                       Unresolved local var: int ix@[???]
                       Unresolved local var: float z@[???]
                       Unresolved local var: float df@[???]
                       Unresolved local var: float s@[???]
                       Unresolved local var: float c@[???]
                       Unresolved local var: float p@[???]
                       Unresolved local var: float q@[???]
                       Unresolved local var: float r@[???]
                       Unresolved local var: float w@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: _rwIEEEFloatShapeType gf_u@[???] */
  if (((uint)fVar1 >> 0x17 & 0xff) < 0x7f) {
    if ((uint)ABS(fVar1) >> 0x18 < 0x3f) {
      if ((uint)ABS(fVar1) < 0x23000001) {
        fVar3 = 1.5707964;
      }
      else {
        fVar3 = fVar3 * fVar3;
        fVar3 = 1.5707963 -
                (fVar1 - (7.5497894e-08 -
                         fVar1 * ((fVar3 * (((((fVar3 * 3.479331e-05 + 0.000791535) * fVar3 +
                                              -0.040055536) * fVar3 + 0.20121253) * fVar3 +
                                            -0.32556581) * fVar3 + 0.16666667)) /
                                 ((((fVar3 * 0.077038154 + -0.688284) * fVar3 + 2.0209458) * fVar3 +
                                  -2.403395) * fVar3 + 1.0))));
      }
    }
    else if ((int)fVar1 < 0) {
      fVar1 = 0.5 - fVar3 * 0.5;
      RVar2 = _rwSqrt(fVar1);
      fVar3 = (RVar2 + RVar2 * ((fVar1 * (((((fVar1 * 3.479331e-05 + 0.000791535) * fVar1 +
                                            -0.040055536) * fVar1 + 0.20121253) * fVar1 +
                                          -0.32556581) * fVar1 + 0.16666667)) /
                               ((((fVar1 * 0.077038154 + -0.688284) * fVar1 + 2.0209458) * fVar1 +
                                -2.403395) * fVar1 + 1.0)) + -7.5497894e-08) * -2.0 + 3.1415925;
    }
    else {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: int idf@[???] */
      fVar3 = fVar3 * 0.5 + 0.5;
      RVar2 = _rwSqrt(fVar3);
                    /* Begin: lexical_block_0_1_0
                       Unresolved local var: _rwIEEEFloatShapeType gf_u@[???] */
                    /* Begin: lexical_block_0_1_1
                       Unresolved local var: _rwIEEEFloatShapeType sf_u@[???] */
      fVar1 = (float)((uint)RVar2 & 0xfffff000);
      fVar1 = (fVar3 - fVar1 * fVar1) / (RVar2 + fVar1) +
              RVar2 * ((fVar3 * (((((fVar3 * 3.479331e-05 + 0.000791535) * fVar3 + -0.040055536) *
                                   fVar3 + 0.20121253) * fVar3 + -0.32556581) * fVar3 + 0.16666667))
                      / ((((fVar3 * 0.077038154 + -0.688284) * fVar3 + 2.0209458) * fVar3 +
                         -2.403395) * fVar3 + 1.0)) + fVar1;
      fVar3 = fVar1 + fVar1;
    }
  }
  else {
    fVar3 = 0.0;
    if ((int)fVar1 < 1) {
      fVar3 = 3.1415927;
    }
  }
  return fVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bd974` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x3bd974` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3bd978` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 3 | `0x3bd980` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x1000004f, 4), (const, 0x17, 4)` | Unsigned (logical) right bit shift |
| 4 | `0x3bd980` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 5 | `0x3bd980` | **CAST** | `(unique, 0x1000004f, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 6 | `0x3bd984` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x81f00, 4), (const, 0x7f, 4)` | Unsigned integer less-than (<) |
| 7 | `0x3bd988` | **CBRANCH** | `` | `(ram, 0x3bd9a4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3bd990` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40490fdb, 4)` | Direct copy/assignment of a value |
| 9 | `0x3bd99c` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x10000067, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 10 | `0x3bd99c` | **CBRANCH** | `` | `(ram, 0x3bd9a0, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3bd99c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x3bd99c` | **COPY** | `(unique, 0x10000047, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 13 | `0x3bd99c` | **COPY** | `(unique, 0x1000004b, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 14 | `0x3bd99c` | **CAST** | `(unique, 0x10000067, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 15 | `0x3bd9a4` | **FLOAT_ABS** | `(unique, 0x24300, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 16 | `0x3bd9a8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000053, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 17 | `0x3bd9a8` | **CAST** | `(unique, 0x10000053, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 18 | `0x3bd9b0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x50c00, 4), (const, 0x3f, 4)` | Unsigned integer less-than (<) |
| 19 | `0x3bd9b0` | **CBRANCH** | `` | `(ram, 0x3bd9d0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3bd9bc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x10000063, 4), (const, 0x23000001, 4)` | Unsigned integer less-than (<) |
| 21 | `0x3bd9bc` | **CAST** | `(unique, 0x10000063, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 22 | `0x3bd9c0` | **CBRANCH** | `` | `(ram, 0x3bda8c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 23 | `0x3bd9c8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3fc90fdb, 4)` | Direct copy/assignment of a value |
| 24 | `0x3bd9cc` | **BRANCH** | `` | `(ram, 0x3bdbdc, 1)` | Unconditional jump to target address |
| 25 | `0x3bd9cc` | **COPY** | `(unique, 0x10000037, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 26 | `0x3bd9d0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000057, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 27 | `0x3bd9d0` | **CBRANCH** | `` | `(ram, 0x3bdb30, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x3bd9d0` | **CAST** | `(unique, 0x10000057, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 29 | `0x3bd9d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 30 | `0x3bd9d8` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 31 | `0x3bd9e0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3286f0, 8), (register, 0x5100, 4)` | Direct function call |
| 32 | `0x3bd9e8` | **INT_AND** | `(unique, 0x1000005f, 4)` | `(unique, 0x1000005b, 4), (const, 0xfffff000, 4)` | Bitwise AND |
| 33 | `0x3bd9e8` | **CAST** | `(unique, 0x1000005b, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 34 | `0x3bd9e8` | **CAST** | `(unique, 0x24300, 4)` | `(unique, 0x1000005f, 4)` | Type cast without changing bit representation |
| 35 | `0x3bda1c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | Floating-point multiplication |
| 36 | `0x3bda1c` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5100, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 37 | `0x3bda20` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5000, 4), (unique, 0x24300, 4)` | Floating-point addition |
| 38 | `0x3bda24` | **FLOAT_DIV** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5200, 4)` | Floating-point division |
| 39 | `0x3bda30` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (const, 0x3811ef08, 4)` | Floating-point multiplication |
| 40 | `0x3bda30` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3a4f7f04, 4)` | Floating-point addition |
| 41 | `0x3bda3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (const, 0x3d9dc62e, 4)` | Floating-point multiplication |
| 42 | `0x3bda3c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(unique, 0x176400, 4), (const, 0xbf303361, 4)` | Floating-point addition |
| 43 | `0x3bda48` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 44 | `0x3bda48` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0xbd241146, 4)` | Floating-point addition |
| 45 | `0x3bda54` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 46 | `0x3bda54` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(unique, 0x176400, 4), (const, 0x4001572d, 4)` | Floating-point addition |
| 47 | `0x3bda5c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 48 | `0x3bda5c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3e4e0aa8, 4)` | Floating-point addition |
| 49 | `0x3bda60` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 50 | `0x3bda60` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0xbea6b090, 4)` | Floating-point addition |
| 51 | `0x3bda64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 52 | `0x3bda64` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x176400, 4), (const, 0xc019d139, 4)` | Floating-point addition |
| 53 | `0x3bda68` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 54 | `0x3bda68` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3e2aaaab, 4)` | Floating-point addition |
| 55 | `0x3bda70` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 56 | `0x3bda74` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 57 | `0x3bda74` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 58 | `0x3bda78` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point division |
| 59 | `0x3bda7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 60 | `0x3bda7c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 61 | `0x3bda80` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x24300, 4)` | Floating-point addition |
| 62 | `0x3bda84` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 63 | `0x3bda88` | **BRANCH** | `` | `(ram, 0x3bdbdc, 1)` | Unconditional jump to target address |
| 64 | `0x3bda88` | **COPY** | `(unique, 0x1000003f, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 65 | `0x3bdaac` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 66 | `0x3bdab4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3811ef08, 4)` | Floating-point multiplication |
| 67 | `0x3bdab4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3a4f7f04, 4)` | Floating-point addition |
| 68 | `0x3bdac0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3d9dc62e, 4)` | Floating-point multiplication |
| 69 | `0x3bdac0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x176400, 4), (const, 0xbf303361, 4)` | Floating-point addition |
| 70 | `0x3bdacc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 71 | `0x3bdacc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0xbd241146, 4)` | Floating-point addition |
| 72 | `0x3bdad8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 73 | `0x3bdad8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x176400, 4), (const, 0x4001572d, 4)` | Floating-point addition |
| 74 | `0x3bdae4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 75 | `0x3bdae4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3e4e0aa8, 4)` | Floating-point addition |
| 76 | `0x3bdaf0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 77 | `0x3bdaf0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x176400, 4), (const, 0xc019d139, 4)` | Floating-point addition |
| 78 | `0x3bdaf8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 79 | `0x3bdaf8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0xbea6b090, 4)` | Floating-point addition |
| 80 | `0x3bdb04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 81 | `0x3bdb04` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 82 | `0x3bdb0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 83 | `0x3bdb0c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3e2aaaab, 4)` | Floating-point addition |
| 84 | `0x3bdb14` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 85 | `0x3bdb1c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point division |
| 86 | `0x3bdb20` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 87 | `0x3bdb20` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x33a22168, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 88 | `0x3bdb24` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 89 | `0x3bdb28` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3fc90fda, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 90 | `0x3bdb2c` | **BRANCH** | `` | `(ram, 0x3bdbdc, 1)` | Unconditional jump to target address |
| 91 | `0x3bdb2c` | **COPY** | `(unique, 0x1000003b, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 92 | `0x3bdb60` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 93 | `0x3bdb60` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 94 | `0x3bdb6c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3811ef08, 4)` | Floating-point multiplication |
| 95 | `0x3bdb6c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3a4f7f04, 4)` | Floating-point addition |
| 96 | `0x3bdb78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3d9dc62e, 4)` | Floating-point multiplication |
| 97 | `0x3bdb78` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xbf303361, 4)` | Floating-point addition |
| 98 | `0x3bdb84` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 99 | `0x3bdb84` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0xbd241146, 4)` | Floating-point addition |
| 100 | `0x3bdb90` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 101 | `0x3bdb90` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x4001572d, 4)` | Floating-point addition |
| 102 | `0x3bdb98` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 103 | `0x3bdb98` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3e4e0aa8, 4)` | Floating-point addition |
| 104 | `0x3bdb9c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 105 | `0x3bdb9c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0xbea6b090, 4)` | Floating-point addition |
| 106 | `0x3bdba0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 107 | `0x3bdba0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xc019d139, 4)` | Floating-point addition |
| 108 | `0x3bdba4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 109 | `0x3bdba4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3e2aaaab, 4)` | Floating-point addition |
| 110 | `0x3bdbac` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 111 | `0x3bdbb0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 112 | `0x3bdbb0` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 113 | `0x3bdbb4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3286f0, 8), (register, 0x5000, 4)` | Direct function call |
| 114 | `0x3bdbc8` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (register, 0x5120, 4)` | Floating-point division |
| 115 | `0x3bdbcc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 116 | `0x3bdbcc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xb3a22168, 4)` | Floating-point addition |
| 117 | `0x3bdbd0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 118 | `0x3bdbd8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xc0000000, 4)` | Floating-point multiplication |
| 119 | `0x3bdbd8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x40490fda, 4)` | Floating-point addition |
| 120 | `0x3bdbd8` | **COPY** | `(unique, 0x10000043, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 121 | `0x3bdbdc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000037, 4), (unique, 0x1000003b, 4), (unique, 0x1000003f...` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x3bdbe4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 123 | `0x3bdbe4` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_ABS | Floating-point absolute value |
| BRANCH | Unconditional jump to target address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| light | (register, 0x4000, 8) | ? | — | 1000 | 1000 | 0 |
| fVar3 | (unique, 0x10000037, 4) | ? | — | 952 | 1001 | 49 |
| fVar3 | (unique, 0x1000003b, 4) | ? | — | 952 | 1002 | 50 |
| fVar3 | (unique, 0x1000003f, 4) | ? | — | 952 | 1003 | 51 |
| fVar3 | (unique, 0x10000043, 4) | ? | — | 952 | 1004 | 52 |
| fVar3 | (unique, 0x10000047, 4) | ? | — | 952 | 1005 | 53 |
| fVar3 | (unique, 0x1000004b, 4) | ? | — | 952 | 1006 | 54 |
| fVar3 | (register, 0x5000, 4) | ? | — | 700 | 952 | 252 |
| fVar3 | (register, 0x5020, 4) | ? | — | 175 | 253 | 78 |
| fVar3 | (register, 0x5020, 4) | ? | — | 18 | 477 | 459 |
| fVar3 | (register, 0x5100, 4) | ? | — | 293 | 416 | 123 |
| RVar2 | (register, 0x5000, 4) | ? | — | 542 | 564 | 22 |
| RVar2 | (register, 0x5000, 4) | ? | — | 298 | 1010 | 712 |
| fVar1 | (unique, 0x24300, 4) | ? | — | 344 | 1011 | 667 |
| fVar1 | (register, 0x5000, 4) | ? | — | 23 | 1013 | 990 |
| fVar1 | (register, 0x5000, 4) | ? | — | 478 | 542 | 64 |
| fVar1 | (register, 0x5000, 4) | ? | — | 425 | 430 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| light | RpLight * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar3 | float | (register, 0x5000, 4) |
| RVar2 | typedef RwReal float | (register, 0x5000, 4) |
| RVar2 | typedef RwReal float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar3 | (register, 0x5000, 4) | 0x3bdbdc | COPY@0x3bdbe4 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 79

## Decompiler AST

Nodes: 260 | Edges: 259

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bd968 | — |
| block_1 | BlockNode | B1 | 0x3bd9a4 | — |
| block_2 | BlockNode | B2 | 0x3bd9d0 | — |
| block_3 | BlockNode | B3 | 0x3bdb30 | — |
| block_4 | BlockNode | B4 | 0x3bd9d4 | — |
| block_5 | BlockNode | B5 | 0x3bd9b4 | — |
| block_6 | BlockNode | B6 | 0x3bda8c | — |
| block_7 | BlockNode | B7 | 0x3bd9c4 | — |
| block_8 | BlockNode | B8 | 0x3bd98c | — |
| block_9 | BlockNode | B9 | 0x3bd99c | — |
| block_10 | BlockNode | B10 | 0x3bdbdc | — |
| stmt_0 | StmtNode | load | 0x3bd974 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3bd974 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3bd978 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3bd980 | 3 |
| expr_7 | ExprNode | (unique, 0x81900, 4) (unique, 0x1000004f, 4), (const, 0x17, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3bd980 | 4 |
| expr_9 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xff, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3bd980 | 5 |
| expr_11 | ExprNode | (unique, 0x1000004f, 4) (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3bd984 | 6 |
| expr_13 | ExprNode | (register, 0x105, 1) (unique, 0x81f00, 4), (const, 0x7f, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x3bd988 | 7 |
| expr_15 | ExprNode | None (ram, 0x3bd9a4, 1), (register, 0x105, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3bd990 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (const, 0x40490fdb, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3bd99c | 9 |
| expr_19 | ExprNode | (unique, 0x4100, 1) (unique, 0x10000067, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x3bd99c | 10 |
| expr_21 | ExprNode | None (ram, 0x3bd9a0, 1), (unique, 0x4100, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3bd99c | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3bd99c | 12 |
| expr_25 | ExprNode | (unique, 0x10000047, 4) (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3bd99c | 13 |
| expr_27 | ExprNode | (unique, 0x1000004b, 4) (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3bd99c | 14 |
| expr_29 | ExprNode | (unique, 0x10000067, 4) (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3bd9a4 | 15 |
| expr_31 | ExprNode | (unique, 0x24300, 4) (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3bd9a8 | 16 |
| expr_33 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000053, 4), (const, 0x18, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3bd9a8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000053, 4) (unique, 0x24300, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3bd9b0 | 18 |
| expr_37 | ExprNode | (unique, 0x1d00, 1) (unique, 0x50c00, 4), (const, 0x3f, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x3bd9b0 | 19 |
| expr_39 | ExprNode | None (ram, 0x3bd9d0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x3bd9bc | 20 |
| expr_41 | ExprNode | (register, 0x105, 1) (unique, 0x10000063, 4), (const, 0x23000001, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3bd9bc | 21 |
| expr_43 | ExprNode | (unique, 0x10000063, 4) (unique, 0x24300, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x3bd9c0 | 22 |
| expr_45 | ExprNode | None (ram, 0x3bda8c, 1), (register, 0x105, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3bd9c8 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (const, 0x3fc90fdb, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x3bd9cc | 24 |
| expr_49 | ExprNode | None (ram, 0x3bdbdc, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3bd9cc | 25 |
| expr_51 | ExprNode | (unique, 0x10000037, 4) (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3bd9d0 | 26 |
| expr_53 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000057, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x3bd9d0 | 27 |
| expr_55 | ExprNode | None (ram, 0x3bdb30, 1), (unique, 0x30c00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x3bd9d0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000057, 4) (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3bd9d8 | 29 |
| expr_59 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3bd9d8 | 30 |
| expr_61 | ExprNode | (register, 0x5100, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_62 | StmtNode | call | 0x3bd9e0 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (ram, 0x3286f0, 8), (register, 0x5100, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3bd9e8 | 32 |
| expr_65 | ExprNode | (unique, 0x1000005f, 4) (unique, 0x1000005b, 4), (const, 0xfffff000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3bd9e8 | 33 |
| expr_67 | ExprNode | (unique, 0x1000005b, 4) (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3bd9e8 | 34 |
| expr_69 | ExprNode | (unique, 0x24300, 4) (unique, 0x1000005f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3bda1c | 35 |
| expr_71 | ExprNode | (unique, 0x190f00, 4) (unique, 0x24300, 4), (unique, 0x24300, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3bda1c | 36 |
| expr_73 | ExprNode | (register, 0x50e0, 4) (register, 0x5100, 4), (unique, 0x190f00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3bda20 | 37 |
| expr_75 | ExprNode | (register, 0x5200, 4) (register, 0x5000, 4), (unique, 0x24300, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3bda24 | 38 |
| expr_77 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x5200, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3bda30 | 39 |
| expr_79 | ExprNode | (unique, 0x176400, 4) (register, 0x5100, 4), (const, 0x3811ef08, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3bda30 | 40 |
| expr_81 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0x3a4f7f04, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3bda3c | 41 |
| expr_83 | ExprNode | (unique, 0x176400, 4) (register, 0x5100, 4), (const, 0x3d9dc62e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3bda3c | 42 |
| expr_85 | ExprNode | (register, 0x50c0, 4) (unique, 0x176400, 4), (const, 0xbf303361, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3bda48 | 43 |
| expr_87 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5100, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3bda48 | 44 |
| expr_89 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0xbd241146, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3bda54 | 45 |
| expr_91 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5100, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3bda54 | 46 |
| expr_93 | ExprNode | (register, 0x50c0, 4) (unique, 0x176400, 4), (const, 0x4001572d, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3bda5c | 47 |
| expr_95 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5100, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3bda5c | 48 |
| expr_97 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0x3e4e0aa8, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3bda60 | 49 |
| expr_99 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5100, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3bda60 | 50 |
| expr_101 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0xbea6b090, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3bda64 | 51 |
| expr_103 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5100, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3bda64 | 52 |
| expr_105 | ExprNode | (register, 0x5080, 4) (unique, 0x176400, 4), (const, 0xc019d139, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3bda68 | 53 |
| expr_107 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5100, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3bda68 | 54 |
| expr_109 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0x3e2aaaab, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3bda70 | 55 |
| expr_111 | ExprNode | (register, 0x5040, 4) (register, 0x5100, 4), (register, 0x5040, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3bda74 | 56 |
| expr_113 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5100, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3bda74 | 57 |
| expr_115 | ExprNode | (register, 0x5060, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3bda78 | 58 |
| expr_117 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3bda7c | 59 |
| expr_119 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3bda7c | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3bda80 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x24300, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3bda84 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x3bda88 | 63 |
| expr_127 | ExprNode | None (ram, 0x3bdbdc, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x3bda88 | 64 |
| expr_129 | ExprNode | (unique, 0x1000003f, 4) (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3bdaac | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3bdab4 | 66 |
| expr_133 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3811ef08, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3bdab4 | 67 |
| expr_135 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0x3a4f7f04, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3bdac0 | 68 |
| expr_137 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3d9dc62e, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3bdac0 | 69 |
| expr_139 | ExprNode | (register, 0x5080, 4) (unique, 0x176400, 4), (const, 0xbf303361, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3bdacc | 70 |
| expr_141 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3bdacc | 71 |
| expr_143 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0xbd241146, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3bdad8 | 72 |
| expr_145 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3bdad8 | 73 |
| expr_147 | ExprNode | (register, 0x5080, 4) (unique, 0x176400, 4), (const, 0x4001572d, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3bdae4 | 74 |
| expr_149 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3bdae4 | 75 |
| expr_151 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0x3e4e0aa8, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3bdaf0 | 76 |
| expr_153 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3bdaf0 | 77 |
| expr_155 | ExprNode | (register, 0x5080, 4) (unique, 0x176400, 4), (const, 0xc019d139, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3bdaf8 | 78 |
| expr_157 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3bdaf8 | 79 |
| expr_159 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0xbea6b090, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3bdb04 | 80 |
| expr_161 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3bdb04 | 81 |
| expr_163 | ExprNode | (register, 0x5060, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3bdb0c | 82 |
| expr_165 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3bdb0c | 83 |
| expr_167 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0x3e2aaaab, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3bdb14 | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3bdb1c | 85 |
| expr_171 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3bdb20 | 86 |
| expr_173 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3bdb20 | 87 |
| expr_175 | ExprNode | (register, 0x5020, 4) (const, 0x33a22168, 4), (unique, 0x190f00, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3bdb24 | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3bdb28 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (const, 0x3fc90fda, 4), (register, 0x5000, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x3bdb2c | 90 |
| expr_181 | ExprNode | None (ram, 0x3bdbdc, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x3bdb2c | 91 |
| expr_183 | ExprNode | (unique, 0x1000003b, 4) (register, 0x5000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3bdb60 | 92 |
| expr_185 | ExprNode | (unique, 0x190f00, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3bdb60 | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (const, 0x3f000000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3bdb6c | 94 |
| expr_189 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3811ef08, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3bdb6c | 95 |
| expr_191 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0x3a4f7f04, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3bdb78 | 96 |
| expr_193 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3d9dc62e, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3bdb78 | 97 |
| expr_195 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0xbf303361, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3bdb84 | 98 |
| expr_197 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3bdb84 | 99 |
| expr_199 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0xbd241146, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3bdb90 | 100 |
| expr_201 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3bdb90 | 101 |
| expr_203 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0x4001572d, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3bdb98 | 102 |
| expr_205 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3bdb98 | 103 |
| expr_207 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0x3e4e0aa8, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3bdb9c | 104 |
| expr_209 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3bdb9c | 105 |
| expr_211 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0xbea6b090, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3bdba0 | 106 |
| expr_213 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3bdba0 | 107 |
| expr_215 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0xc019d139, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3bdba4 | 108 |
| expr_217 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3bdba4 | 109 |
| expr_219 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0x3e2aaaab, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3bdbac | 110 |
| expr_221 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3bdbb0 | 111 |
| expr_223 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3bdbb0 | 112 |
| expr_225 | ExprNode | (register, 0x5120, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_226 | StmtNode | call | 0x3bdbb4 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (ram, 0x3286f0, 8), (register, 0x5000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3bdbc8 | 114 |
| expr_229 | ExprNode | (register, 0x5040, 4) (register, 0x5100, 4), (register, 0x5120, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3bdbcc | 115 |
| expr_231 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3bdbcc | 116 |
| expr_233 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0xb3a22168, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3bdbd0 | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3bdbd8 | 118 |
| expr_237 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0xc0000000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3bdbd8 | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x40490fda, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3bdbd8 | 120 |
| expr_241 | ExprNode | (unique, 0x10000043, 4) (register, 0x5000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3bdbdc | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (unique, 0x10000037, 4), (unique, 0x1000003b, 4), (uniq... | — | — |
| stmt_244 | StmtNode | return | 0x3bdbe4 | 122 |
| expr_245 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3bdbe4 | 123 |
| expr_247 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bd974 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x3bd974 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 2 | 0x3bd978 | (register, 0x5000, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4) | inferred |
| 3 | 0x3bd980 | (unique, 0x81900, 4) = int_right((unique, 0x1000004f, 4), (const, 0x17, 4)) | (unique, 0x81900, 4) | (unique, 0x1000004f, 4), (const, 0x17, 4) | inferred |
| 4 | 0x3bd980 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xff, 4) | inferred |
| 5 | 0x3bd980 | (unique, 0x1000004f, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000004f, 4) | (register, 0x5000, 4) | inferred |
| 6 | 0x3bd984 | (register, 0x105, 1) = int_less((unique, 0x81f00, 4), (const, 0x7f, 4)) | (register, 0x105, 1) | (unique, 0x81f00, 4), (const, 0x7f, 4) | inferred |
| 7 | 0x3bd988 | if ((register, 0x105, 1)) goto (ram, 0x3bd9a4, 1) |  | (ram, 0x3bd9a4, 1), (register, 0x105, 1) | inferred |
| 8 | 0x3bd990 | (register, 0x5000, 4) = copy((const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (const, 0x40490fdb, 4) | inferred |
| 9 | 0x3bd99c | (unique, 0x4100, 1) = int_sless((unique, 0x10000067, 4), (const, 0x1, 4)) | (unique, 0x4100, 1) | (unique, 0x10000067, 4), (const, 0x1, 4) | inferred |
| 10 | 0x3bd99c | if ((unique, 0x4100, 1)) goto (ram, 0x3bd9a0, 1) |  | (ram, 0x3bd9a0, 1), (unique, 0x4100, 1) | inferred |
| 11 | 0x3bd99c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x3bd99c | (unique, 0x10000047, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000047, 4) | (register, 0x5000, 4) | inferred |
| 13 | 0x3bd99c | (unique, 0x1000004b, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000004b, 4) | (register, 0x5000, 4) | inferred |
| 14 | 0x3bd99c | (unique, 0x10000067, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000067, 4) | (register, 0x5000, 4) | inferred |
| 15 | 0x3bd9a4 | (unique, 0x24300, 4) = float_abs((register, 0x5000, 4)) | (unique, 0x24300, 4) | (register, 0x5000, 4) | inferred |
| 16 | 0x3bd9a8 | (unique, 0x50c00, 4) = int_right((unique, 0x10000053, 4), (const, 0x18, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000053, 4), (const, 0x18, 4) | inferred |
| 17 | 0x3bd9a8 | (unique, 0x10000053, 4) = cast((unique, 0x24300, 4)) | (unique, 0x10000053, 4) | (unique, 0x24300, 4) | inferred |
| 18 | 0x3bd9b0 | (unique, 0x1d00, 1) = int_less((unique, 0x50c00, 4), (const, 0x3f, 4)) | (unique, 0x1d00, 1) | (unique, 0x50c00, 4), (const, 0x3f, 4) | inferred |
| 19 | 0x3bd9b0 | if ((unique, 0x1d00, 1)) goto (ram, 0x3bd9d0, 1) |  | (ram, 0x3bd9d0, 1), (unique, 0x1d00, 1) | inferred |
| 20 | 0x3bd9bc | (register, 0x105, 1) = int_less((unique, 0x10000063, 4), (const, 0x23000001, 4)) | (register, 0x105, 1) | (unique, 0x10000063, 4), (const, 0x23000001, 4) | inferred |
| 21 | 0x3bd9bc | (unique, 0x10000063, 4) = cast((unique, 0x24300, 4)) | (unique, 0x10000063, 4) | (unique, 0x24300, 4) | inferred |
| 22 | 0x3bd9c0 | if ((register, 0x105, 1)) goto (ram, 0x3bda8c, 1) |  | (ram, 0x3bda8c, 1), (register, 0x105, 1) | inferred |
| 23 | 0x3bd9c8 | (register, 0x5000, 4) = copy((const, 0x3fc90fdb, 4)) | (register, 0x5000, 4) | (const, 0x3fc90fdb, 4) | inferred |
| 24 | 0x3bd9cc | branch((ram, 0x3bdbdc, 1)) |  | (ram, 0x3bdbdc, 1) | inferred |
| 25 | 0x3bd9cc | (unique, 0x10000037, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000037, 4) | (register, 0x5000, 4) | inferred |
| 26 | 0x3bd9d0 | (unique, 0x30c00, 1) = int_sless((unique, 0x10000057, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000057, 4), (const, 0x0, 4) | inferred |
| 27 | 0x3bd9d0 | if ((unique, 0x30c00, 1)) goto (ram, 0x3bdb30, 1) |  | (ram, 0x3bdb30, 1), (unique, 0x30c00, 1) | inferred |
| 28 | 0x3bd9d0 | (unique, 0x10000057, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000057, 4) | (register, 0x5000, 4) | inferred |
| 29 | 0x3bd9d8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 30 | 0x3bd9d8 | (register, 0x5100, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5100, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 31 | 0x3bd9e0 | (register, 0x5000, 4) = (ram, 0x3286f0, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x3286f0, 8), (register, 0x5100, 4) | inferred |
| 32 | 0x3bd9e8 | (unique, 0x1000005f, 4) = int_and((unique, 0x1000005b, 4), (const, 0xfffff000, 4)) | (unique, 0x1000005f, 4) | (unique, 0x1000005b, 4), (const, 0xfffff000, 4) | inferred |
| 33 | 0x3bd9e8 | (unique, 0x1000005b, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000005b, 4) | (register, 0x5000, 4) | inferred |
| 34 | 0x3bd9e8 | (unique, 0x24300, 4) = cast((unique, 0x1000005f, 4)) | (unique, 0x24300, 4) | (unique, 0x1000005f, 4) | inferred |
| 35 | 0x3bda1c | (unique, 0x190f00, 4) = float_mult((unique, 0x24300, 4), (unique, 0x24300, 4)) | (unique, 0x190f00, 4) | (unique, 0x24300, 4), (unique, 0x24300, 4) | inferred |
| 36 | 0x3bda1c | (register, 0x50e0, 4) = float_sub((register, 0x5100, 4), (unique, 0x190f00, 4)) | (register, 0x50e0, 4) | (register, 0x5100, 4), (unique, 0x190f00, 4) | inferred |
| 37 | 0x3bda20 | (register, 0x5200, 4) = float_add((register, 0x5000, 4), (unique, 0x24300, 4)) | (register, 0x5200, 4) | (register, 0x5000, 4), (unique, 0x24300, 4) | inferred |
| 38 | 0x3bda24 | (register, 0x50e0, 4) = float_div((register, 0x50e0, 4), (register, 0x5200, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x5200, 4) | inferred |
| 39 | 0x3bda30 | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (const, 0x3811ef08, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (const, 0x3811ef08, 4) | inferred |
| 40 | 0x3bda30 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x3a4f7f04, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x3a4f7f04, 4) | inferred |
| 41 | 0x3bda3c | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (const, 0x3d9dc62e, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (const, 0x3d9dc62e, 4) | inferred |
| 42 | 0x3bda3c | (register, 0x50c0, 4) = float_add((unique, 0x176400, 4), (const, 0xbf303361, 4)) | (register, 0x50c0, 4) | (unique, 0x176400, 4), (const, 0xbf303361, 4) | inferred |
| 43 | 0x3bda48 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5100, 4) | inferred |
| 44 | 0x3bda48 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0xbd241146, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0xbd241146, 4) | inferred |
| 45 | 0x3bda54 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5100, 4) | inferred |
| 46 | 0x3bda54 | (register, 0x50c0, 4) = float_add((unique, 0x176400, 4), (const, 0x4001572d, 4)) | (register, 0x50c0, 4) | (unique, 0x176400, 4), (const, 0x4001572d, 4) | inferred |
| 47 | 0x3bda5c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5100, 4) | inferred |
| 48 | 0x3bda5c | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x3e4e0aa8, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x3e4e0aa8, 4) | inferred |
| 49 | 0x3bda60 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5100, 4) | inferred |
| 50 | 0x3bda60 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0xbea6b090, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0xbea6b090, 4) | inferred |
| 51 | 0x3bda64 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5100, 4) | inferred |
| 52 | 0x3bda64 | (register, 0x5080, 4) = float_add((unique, 0x176400, 4), (const, 0xc019d139, 4)) | (register, 0x5080, 4) | (unique, 0x176400, 4), (const, 0xc019d139, 4) | inferred |
| 53 | 0x3bda68 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5100, 4) | inferred |
| 54 | 0x3bda68 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x3e2aaaab, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x3e2aaaab, 4) | inferred |
| 55 | 0x3bda70 | (register, 0x5040, 4) = float_mult((register, 0x5100, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (register, 0x5040, 4) | inferred |
| 56 | 0x3bda74 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5100, 4) | inferred |
| 57 | 0x3bda74 | (register, 0x5060, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5060, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 58 | 0x3bda78 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 59 | 0x3bda7c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 60 | 0x3bda7c | (register, 0x5000, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 61 | 0x3bda80 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x24300, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x24300, 4) | inferred |
| 62 | 0x3bda84 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 63 | 0x3bda88 | branch((ram, 0x3bdbdc, 1)) |  | (ram, 0x3bdbdc, 1) | inferred |
| 64 | 0x3bda88 | (unique, 0x1000003f, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000003f, 4) | (register, 0x5000, 4) | inferred |
| 65 | 0x3bdaac | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 66 | 0x3bdab4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3811ef08, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3811ef08, 4) | inferred |
| 67 | 0x3bdab4 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x3a4f7f04, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x3a4f7f04, 4) | inferred |
| 68 | 0x3bdac0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3d9dc62e, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3d9dc62e, 4) | inferred |
| 69 | 0x3bdac0 | (register, 0x5080, 4) = float_add((unique, 0x176400, 4), (const, 0xbf303361, 4)) | (register, 0x5080, 4) | (unique, 0x176400, 4), (const, 0xbf303361, 4) | inferred |
| 70 | 0x3bdacc | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 71 | 0x3bdacc | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0xbd241146, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0xbd241146, 4) | inferred |
| 72 | 0x3bdad8 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 73 | 0x3bdad8 | (register, 0x5080, 4) = float_add((unique, 0x176400, 4), (const, 0x4001572d, 4)) | (register, 0x5080, 4) | (unique, 0x176400, 4), (const, 0x4001572d, 4) | inferred |
| 74 | 0x3bdae4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 75 | 0x3bdae4 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x3e4e0aa8, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x3e4e0aa8, 4) | inferred |
| 76 | 0x3bdaf0 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 77 | 0x3bdaf0 | (register, 0x5080, 4) = float_add((unique, 0x176400, 4), (const, 0xc019d139, 4)) | (register, 0x5080, 4) | (unique, 0x176400, 4), (const, 0xc019d139, 4) | inferred |
| 78 | 0x3bdaf8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 79 | 0x3bdaf8 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0xbea6b090, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0xbea6b090, 4) | inferred |
| 80 | 0x3bdb04 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 81 | 0x3bdb04 | (register, 0x5060, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5060, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 82 | 0x3bdb0c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 83 | 0x3bdb0c | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x3e2aaaab, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x3e2aaaab, 4) | inferred |
| 84 | 0x3bdb14 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 85 | 0x3bdb1c | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 86 | 0x3bdb20 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 87 | 0x3bdb20 | (register, 0x5020, 4) = float_sub((const, 0x33a22168, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (const, 0x33a22168, 4), (unique, 0x190f00, 4) | inferred |
| 88 | 0x3bdb24 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 89 | 0x3bdb28 | (register, 0x5000, 4) = float_sub((const, 0x3fc90fda, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3fc90fda, 4), (register, 0x5000, 4) | inferred |
| 90 | 0x3bdb2c | branch((ram, 0x3bdbdc, 1)) |  | (ram, 0x3bdbdc, 1) | inferred |
| 91 | 0x3bdb2c | (unique, 0x1000003b, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000003b, 4) | (register, 0x5000, 4) | inferred |
| 92 | 0x3bdb60 | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 93 | 0x3bdb60 | (register, 0x5000, 4) = float_sub((const, 0x3f000000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (const, 0x3f000000, 4), (unique, 0x190f00, 4) | inferred |
| 94 | 0x3bdb6c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3811ef08, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3811ef08, 4) | inferred |
| 95 | 0x3bdb6c | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x3a4f7f04, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x3a4f7f04, 4) | inferred |
| 96 | 0x3bdb78 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3d9dc62e, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3d9dc62e, 4) | inferred |
| 97 | 0x3bdb78 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0xbf303361, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0xbf303361, 4) | inferred |
| 98 | 0x3bdb84 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 99 | 0x3bdb84 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0xbd241146, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0xbd241146, 4) | inferred |
| 100 | 0x3bdb90 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 101 | 0x3bdb90 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x4001572d, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x4001572d, 4) | inferred |
| 102 | 0x3bdb98 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 103 | 0x3bdb98 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x3e4e0aa8, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x3e4e0aa8, 4) | inferred |
| 104 | 0x3bdb9c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 105 | 0x3bdb9c | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0xbea6b090, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0xbea6b090, 4) | inferred |
| 106 | 0x3bdba0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 107 | 0x3bdba0 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0xc019d139, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0xc019d139, 4) | inferred |
| 108 | 0x3bdba4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 109 | 0x3bdba4 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x3e2aaaab, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x3e2aaaab, 4) | inferred |
| 110 | 0x3bdbac | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 111 | 0x3bdbb0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 112 | 0x3bdbb0 | (register, 0x5120, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5120, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 113 | 0x3bdbb4 | (register, 0x5000, 4) = (ram, 0x3286f0, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x3286f0, 8), (register, 0x5000, 4) | inferred |
| 114 | 0x3bdbc8 | (register, 0x5040, 4) = float_div((register, 0x5100, 4), (register, 0x5120, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (register, 0x5120, 4) | inferred |
| 115 | 0x3bdbcc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 116 | 0x3bdbcc | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0xb3a22168, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0xb3a22168, 4) | inferred |
| 117 | 0x3bdbd0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 118 | 0x3bdbd8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0xc0000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0xc0000000, 4) | inferred |
| 119 | 0x3bdbd8 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x40490fda, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x40490fda, 4) | inferred |
| 120 | 0x3bdbd8 | (unique, 0x10000043, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000043, 4) | (register, 0x5000, 4) | inferred |
| 121 | 0x3bdbdc | (register, 0x5000, 4) = phi((unique, 0x10000037, 4), (unique, 0x1000003b, 4), (unique, 0x1000003f, 4), (unique, 0x10000043, 4), (unique, 0x10000047, 4), (unique, 0x1000004b, 4)) | (register, 0x5000, 4) | (unique, 0x10000037, 4), (unique, 0x1000003b, 4), (unique, 0x100000... | inferred |
| 122 | 0x3bdbe4 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 123 | 0x3bdbe4 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x3bd968\n0x3bd988"]
    BB1["Block 1\n0x3bd9a4\n0x3bd9b0"]
    BB2["Block 2\n0x3bd9d0\n0x3bd9d0"]
    BB3["Block 3\n0x3bdb30\n0x3bdbd8"]
    BB4["Block 4\n0x3bd9d4\n0x3bda88"]
    BB5["Block 5\n0x3bd9b4\n0x3bd9c0"]
    BB6["Block 6\n0x3bda8c\n0x3bdb2c"]
    BB7["Block 7\n0x3bd9c4\n0x3bd9cc"]
    BB8["Block 8\n0x3bd98c\n0x3bd99c"]
    BB9["Block 9\n0x3bd99c\n0x3bd99c"]
    BB10["Block 10\n0x3bdbdc\n0x3bdbe4"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB10
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bd968 | 0x3bd988 | 0 | 2 |
| 1 | 0x3bd9a4 | 0x3bd9b0 | 1 | 2 |
| 2 | 0x3bd9d0 | 0x3bd9d0 | 1 | 2 |
| 3 | 0x3bdb30 | 0x3bdbd8 | 1 | 1 |
| 4 | 0x3bd9d4 | 0x3bda88 | 1 | 1 |
| 5 | 0x3bd9b4 | 0x3bd9c0 | 1 | 2 |
| 6 | 0x3bda8c | 0x3bdb2c | 1 | 1 |
| 7 | 0x3bd9c4 | 0x3bd9cc | 1 | 1 |
| 8 | 0x3bd98c | 0x3bd99c | 1 | 2 |
| 9 | 0x3bd99c | 0x3bd99c | 1 | 1 |
| 10 | 0x3bdbdc | 0x3bdbe4 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x3bd968\n0x3bd98b"]
    BB1["Block 1\n0x3bd98c\n0x3bd9a3"]
    BB2["Block 2\n0x3bd9a4\n0x3bd9b3"]
    BB3["Block 3\n0x3bd9b4\n0x3bd9c3"]
    BB4["Block 4\n0x3bd9c4\n0x3bd9cf"]
    BB5["Block 5\n0x3bd9d0\n0x3bd9d3"]
    BB6["Block 6\n0x3bd9d4\n0x3bda8b"]
    BB7["Block 7\n0x3bda8c\n0x3bdb2f"]
    BB8["Block 8\n0x3bdb30\n0x3bdbdb"]
    BB9["Block 9\n0x3bdbdc\n0x3bdbe7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB9
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB9
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bd968 | 0x3bd98b | 9 |
| 1 | 0x3bd98c | 0x3bd9a3 | 6 |
| 2 | 0x3bd9a4 | 0x3bd9b3 | 4 |
| 3 | 0x3bd9b4 | 0x3bd9c3 | 4 |
| 4 | 0x3bd9c4 | 0x3bd9cf | 3 |
| 5 | 0x3bd9d0 | 0x3bd9d3 | 1 |
| 6 | 0x3bd9d4 | 0x3bda8b | 46 |
| 7 | 0x3bda8c | 0x3bdb2f | 41 |
| 8 | 0x3bdb30 | 0x3bdbdb | 43 |
| 9 | 0x3bdbdc | 0x3bdbe7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |
| 5 | 7 |
| 0 | 8 |
| 8 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | light | RpLight * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3286f0, 8) |
| call_arg | callee: (ram, 0x3286f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    RpLightGetConeAngle["RpLightGetConeAngle"]
    RpLightGetConeAngle_caller["RpLightGetConeAngle"]
    RpLightGetConeAngle_caller --> RpLightGetConeAngle
    _rwSqrt_callee["_rwSqrt"]
    RpLightGetConeAngle -->|"call"| _rwSqrt_callee
    _rwSqrt_callee["_rwSqrt"]
    RpLightGetConeAngle -->|"call"| _rwSqrt_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpLightGetConeAngle` | `—` | `0x3224b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwSqrt` | `—` | `0x3286f0` | `0x3bd9e0` | No | Yes | _rwSqrt |
| `_rwSqrt` | `—` | `0x3286f0` | `0x3bdbb4` | No | Yes | _rwSqrt |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942308` | — | — | DATA | No | Yes |
| `0x3224bc` | RpLightGetConeAngle | — | COMPUTED_CALL | Yes | Yes |
| `0x86afd8` | — | — | INDIRECTION | No | Yes |
| `0x8989f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RpLightGetConeAngle | — | WRITE | Yes | Yes |
