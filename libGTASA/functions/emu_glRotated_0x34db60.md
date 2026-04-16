# Function: `emu_glRotated`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34db60` |
| **Signature** | `void emu_glRotated(GLdouble angle, GLdouble x, GLdouble y, GLdouble z)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x34db60` .. `0x34dc9f` |

## Function Metadata

**Comment:**

EmuMatrices.cpp:144
DWARF DIE: 48149
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34db60
 * Signature: void emu_glRotated(GLdouble angle, GLdouble x, GLdouble y, GLdouble z)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: operator*= @ 0x330e40 | RQMatrix
 * TYPE: float | float
 * TYPE: typedef GLdouble double | typedef GLdouble double
 * TYPE: /DWARF/RQMatrix.h/RQMatrix/anon_union_64_2_77b2bb58_for_RQMatrix_0
pack()
Union anon_union_64_2_77b2 | /DWARF/RQMatrix.h/RQMatrix/anon_union_64_2_77b2bb58_for_RQMatrix_0
pack()
Union anon_union_64_2_77b2bb58_for_RQMatrix_0 {
   0   float[16]   64   arr   ""
   0   anon_struct_64_16_33eff1b5_for_anon_union_64_2_77b2bb58_for_RQMatrix_0_1   64   field_1   ""
}
Length: 64 Alignment: 4
 * TYPE: undefined1 | undefined1
 */

/* EmuMatrices.cpp:144
   DWARF DIE: 48149
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_glRotated(GLdouble angle,GLdouble x,GLdouble y,GLdouble z)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  anon_union_64_2_77b2bb58_for_RQMatrix_0 local_88;
  byte local_48;
  
                    /* Begin: inline void emu_glRotatef(GLfloat angle, GLfloat x, GLfloat y, GLfloat
                       z)
                       Unresolved local var: float a@[???]
                       Unresolved local var: float c@[???]
                       Unresolved local var: float s@[???]
                       Unresolved local var: float ic@[???]
                       Unresolved local var: RQMatrix rotateMat@[???] */
  fVar3 = (float)y;
  fVar1 = (float)x;
                    /* Begin: inline void normalizeXYZ(RQVector * this)
                       Unresolved local var: float iW@[???] */
  fVar4 = (float)z;
  fVar8 = ((float)angle * 3.1415927) / 180.0;
  fVar6 = 1.0 / SQRT(fVar3 * fVar3 + fVar1 * fVar1 + fVar4 * fVar4);
  fVar1 = fVar6 * fVar1;
  fVar3 = fVar6 * fVar3;
  fVar6 = fVar6 * fVar4;
  fVar4 = cosf(fVar8);
  fVar8 = sinf(fVar8);
  fVar2 = 1.0 - fVar4;
  fVar5 = fVar3 * fVar1 * fVar2;
  fVar7 = fVar1 * fVar6 * fVar2;
  fVar9 = fVar3 * fVar6 * fVar2;
  local_88.arr[0] = fVar4 + fVar2 * fVar1 * fVar1;
  local_88.arr[5] = fVar4 + fVar2 * fVar3 * fVar3;
  local_88.arr[10] = fVar4 + fVar2 * fVar6 * fVar6;
  local_88.arr[1] = fVar5 + fVar6 * fVar8;
  local_88.arr[2] = fVar7 - fVar3 * fVar8;
  local_88.arr[4] = fVar5 - fVar6 * fVar8;
  local_88.arr[6] = fVar9 + fVar1 * fVar8;
  local_88.arr[8] = fVar7 + fVar3 * fVar8;
  local_88.arr[9] = fVar9 - fVar1 * fVar8;
                    /* Begin: inline void RQMatrix(RQMatrix * this, float with11, float with21,
                       float with31, float with41, float with12, float with22, float with32, float
                       with42, float with13, float with23, float with33, float with43, float with14,
                       float with24, float with34, float with44) */
  local_88.arr[0xf] = 1.0;
  local_88.arr[3] = 0.0;
  local_88.arr[7] = 0.0;
  local_88._52_8_ = 0;
  local_88._44_8_ = 0;
  local_48 = 1;
                    /* Begin: inline RQMatrix * GetCurMatrix(EmulatedMatrixStack * this) */
  RQMatrix::operator*=(curStack->mat + curStack->curDepth,(RQMatrix *)&local_88.field_1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34db80` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 1 | `0x34db88` | **FLOAT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x5040, 8)` | P-code operation |
| 2 | `0x34db8c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 3 | `0x34db94` | **FLOAT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 8)` | P-code operation |
| 4 | `0x34db98` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 5 | `0x34db9c` | **FLOAT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x5060, 8)` | P-code operation |
| 6 | `0x34dba0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 7 | `0x34dba0` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 8 | `0x34dba4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 9 | `0x34dba4` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 10 | `0x34dbac` | **FLOAT_SQRT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | Floating-point square root |
| 11 | `0x34dbb0` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 12 | `0x34dbb4` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4), (register, 0x50a0, 4)` | Floating-point division |
| 13 | `0x34dbbc` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 14 | `0x34dbc0` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 15 | `0x34dbc4` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 16 | `0x34dbc8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 17 | `0x34dbc8` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x34dbd4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 19 | `0x34dbd4` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x34dbe0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 21 | `0x34dbe4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5180, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 22 | `0x34dbe8` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5160, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 23 | `0x34dbec` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5180, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 24 | `0x34dbf4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 25 | `0x34dbf8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 26 | `0x34dbfc` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 27 | `0x34dc00` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 28 | `0x34dc04` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 29 | `0x34dc08` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 30 | `0x34dc10` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 31 | `0x34dc14` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 32 | `0x34dc18` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 33 | `0x34dc1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 34 | `0x34dc1c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 35 | `0x34dc20` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 36 | `0x34dc20` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 37 | `0x34dc24` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 38 | `0x34dc24` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 39 | `0x34dc28` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point addition |
| 40 | `0x34dc2c` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 41 | `0x34dc30` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 42 | `0x34dc34` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5200, 4), (register, 0x5000, 4)` | Floating-point addition |
| 43 | `0x34dc38` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 44 | `0x34dc3c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5200, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 45 | `0x34dc40` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 46 | `0x34dc50` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x34dc5c` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 48 | `0x34dc68` | **COPY** | `(stack, 0xffffffffffffffac, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 49 | `0x34dc6c` | **COPY** | `(stack, 0xffffffffffffffa4, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 50 | `0x34dc70` | **COPY** | `(stack, 0xffffffffffffffb8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 51 | `0x34dc74` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x34dc74` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 53 | `0x34dc74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x952148, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x34dc7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x34dc80` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(ram, 0x952148, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x34dc80` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000004b, 8), (register, 0x4040, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x34dc84` | **CALL** | `` | `(ram, 0x330e40, 8), (register, 0x4000, 8), (unique, 0x1000006b, 8)` | Direct function call |
| 58 | `0x34dc84` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5040, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x34dc84` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(register, 0x5220, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x34dc84` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5240, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x34dc84` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x34dc84` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5060, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x34dc84` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(register, 0x50e0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x34dc84` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5080, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x34dc84` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x34dc84` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x50a0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x34dc84` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x5000, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x34dc84` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5020, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x34dc84` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 8)` | `(stack, 0xffffffffffffffa4, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x34dc84` | **INDIRECT** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffac, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x34dc84` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x34dc84` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x34dc84` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x34dc84` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 75 | `0x34dc84` | **CAST** | `(unique, 0x1000006b, 8)` | `(unique, 0x10000063, 8)` | Type cast without changing bit representation |
| 76 | `0x34dc9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 77 | `0x34dc9c` | **COPY** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_SUB | Floating-point subtraction |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar9 | (register, 0x5200, 4) | ? | — | 190 | 226 | 36 |
| fVar8 | (register, 0x5000, 4) | ? | — | 121 | 167 | 46 |
| fVar8 | (register, 0x5100, 4) | ? | — | 84 | 121 | 37 |
| fVar7 | (register, 0x50a0, 4) | ? | — | 185 | 221 | 36 |
| angle | (register, 0x5000, 8) | ? | — | 33 | 33 | 0 |
| x | (register, 0x5020, 8) | ? | — | 55 | 55 | 0 |
| local_88 | (stack, 0xffffffffffffffa4, 8) | ? | — | 265 | 731 | 466 |
| local_88 | (stack, 0xffffffffffffffa4, 8) | ? | — | 731 | 731 | 0 |
| y | (register, 0x5040, 8) | ? | — | 39 | 39 | 0 |
| z | (register, 0x5060, 8) | ? | — | 65 | 65 | 0 |
| fVar2 | (register, 0x5020, 4) | ? | — | 125 | 199 | 74 |
| fVar1 | (register, 0x5020, 4) | ? | — | 55 | 97 | 42 |
| fVar1 | (register, 0x5160, 4) | ? | — | 97 | 167 | 70 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 268 | 740 | 472 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 740 | 740 | 0 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 89 | 107 | 18 |
| fVar6 | (register, 0x51a0, 4) | ? | — | 107 | 172 | 65 |
| fVar5 | (register, 0x5060, 4) | ? | — | 180 | 211 | 31 |
| fVar4 | (register, 0x5000, 4) | ? | — | 113 | 200 | 87 |
| fVar4 | (register, 0x5060, 4) | ? | — | 65 | 107 | 42 |
| fVar3 | (register, 0x5040, 4) | ? | — | 39 | 102 | 63 |
| fVar3 | (register, 0x5180, 4) | ? | — | 102 | 162 | 60 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| angle | typedef GLdouble double | 1 |
| x | typedef GLdouble double | 1 |
| y | typedef GLdouble double | 1 |
| z | typedef GLdouble double | 1 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 72

## Decompiler AST

Nodes: 158 | Edges: 157

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34db60 | — |
| stmt_0 | StmtNode | assignment | 0x34db80 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x34db88 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x34db8c | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x34db94 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x34db98 | 4 |
| expr_9 | ExprNode | (register, 0x50a0, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x34db9c | 5 |
| expr_11 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x34dba0 | 6 |
| expr_13 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x34dba0 | 7 |
| expr_15 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x34dba4 | 8 |
| expr_17 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x34dba4 | 9 |
| expr_19 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x34dbac | 10 |
| expr_21 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x34dbb0 | 11 |
| expr_23 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0x43340000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x34dbb4 | 12 |
| expr_25 | ExprNode | (register, 0x50a0, 4) (const, 0x3f800000, 4), (register, 0x50a0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x34dbbc | 13 |
| expr_27 | ExprNode | (register, 0x5160, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x34dbc0 | 14 |
| expr_29 | ExprNode | (register, 0x5180, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x34dbc4 | 15 |
| expr_31 | ExprNode | (register, 0x51a0, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_32 | StmtNode | call | 0x34dbc8 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x34dbc8 | 17 |
| expr_35 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0x71, 4) | — | — |
| stmt_36 | StmtNode | call | 0x34dbd4 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x34dbd4 | 19 |
| expr_39 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0x79, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x34dbe0 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x34dbe4 | 21 |
| expr_43 | ExprNode | (register, 0x5060, 4) (register, 0x5180, 4), (register, 0x5160, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x34dbe8 | 22 |
| expr_45 | ExprNode | (register, 0x50a0, 4) (register, 0x5160, 4), (register, 0x51a0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x34dbec | 23 |
| expr_47 | ExprNode | (register, 0x5200, 4) (register, 0x5180, 4), (register, 0x51a0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x34dbf4 | 24 |
| expr_49 | ExprNode | (register, 0x5040, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x34dbf8 | 25 |
| expr_51 | ExprNode | (register, 0x5080, 4) (register, 0x51a0, 4), (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x34dbfc | 26 |
| expr_53 | ExprNode | (register, 0x50c0, 4) (register, 0x5180, 4), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x34dc00 | 27 |
| expr_55 | ExprNode | (register, 0x50e0, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x34dc04 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x34dc08 | 29 |
| expr_59 | ExprNode | (register, 0x5220, 4) (register, 0x51a0, 4), (register, 0x51a0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x34dc10 | 30 |
| expr_61 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x34dc14 | 31 |
| expr_63 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x34dc18 | 32 |
| expr_65 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x5020, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x34dc1c | 33 |
| expr_67 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x34dc1c | 34 |
| expr_69 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x34dc20 | 35 |
| expr_71 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x50e0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x34dc20 | 36 |
| expr_73 | ExprNode | (register, 0x50e0, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x34dc24 | 37 |
| expr_75 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5220, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x34dc24 | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x34dc28 | 39 |
| expr_79 | ExprNode | (register, 0x5220, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x34dc2c | 40 |
| expr_81 | ExprNode | (register, 0x5240, 4) (register, 0x50a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x34dc30 | 41 |
| expr_83 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x34dc34 | 42 |
| expr_85 | ExprNode | (register, 0x5080, 4) (register, 0x5200, 4), (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x34dc38 | 43 |
| expr_87 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x34dc3c | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x5200, 4), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x34dc40 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffb4, 4) (const, 0x3f800000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x34dc50 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff84, 4) (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x34dc5c | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff94, 4) (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x34dc68 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffac, 8) (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x34dc6c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffa4, 8) (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x34dc70 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffb8, 1) (const, 0x1, 1) | — | — |
| stmt_102 | StmtNode | load | 0x34dc74 | 51 |
| expr_103 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x34dc74 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x34dc74 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (ram, 0x952148, 8), (const, 0x220, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x34dc7c | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x34dc80 | 55 |
| expr_111 | ExprNode | (unique, 0x1000004b, 8) (ram, 0x952148, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x34dc80 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (unique, 0x1000004b, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_114 | StmtNode | call | 0x34dc84 | 57 |
| expr_115 | ExprNode | None (ram, 0x330e40, 8), (register, 0x4000, 8), (unique, 0x1000006b, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x34dc84 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff78, 4) (register, 0x5040, 4), (const, 0x11b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x34dc84 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff7c, 4) (register, 0x5220, 4), (const, 0x11b, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x34dc84 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5240, 4), (const, 0x11b, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x34dc84 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x11b, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x34dc84 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5060, 4), (const, 0x11b, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x34dc84 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff8c, 4) (register, 0x50e0, 4), (const, 0x11b, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x34dc84 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x5080, 4), (const, 0x11b, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x34dc84 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x11b, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x34dc84 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x50a0, 4), (const, 0x11b, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x34dc84 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff9c, 4) (register, 0x5000, 4), (const, 0x11b, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x34dc84 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5020, 4), (const, 0x11b, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x34dc84 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffa4, 8) (stack, 0xffffffffffffffa4, 8), (const, 0x11b, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x34dc84 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffac, 8) (stack, 0xffffffffffffffac, 8), (const, 0x11b, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x34dc84 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x11b, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x34dc84 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x11b, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x34dc84 | 73 |
| expr_147 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0x11b, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x34dc84 | 74 |
| expr_149 | ExprNode | (unique, 0x10000063, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x34dc84 | 75 |
| expr_151 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x10000063, 8) | — | — |
| stmt_152 | StmtNode | return | 0x34dc9c | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x34dc9c | 77 |
| expr_155 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34db80 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 1 | 0x34db88 | (register, 0x5040, 4) = float2float((register, 0x5040, 8)) | (register, 0x5040, 4) | (register, 0x5040, 8) | inferred |
| 2 | 0x34db8c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 3 | 0x34db94 | (register, 0x5020, 4) = float2float((register, 0x5020, 8)) | (register, 0x5020, 4) | (register, 0x5020, 8) | inferred |
| 4 | 0x34db98 | (register, 0x50a0, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 5 | 0x34db9c | (register, 0x5060, 4) = float2float((register, 0x5060, 8)) | (register, 0x5060, 4) | (register, 0x5060, 8) | inferred |
| 6 | 0x34dba0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 7 | 0x34dba0 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 8 | 0x34dba4 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 9 | 0x34dba4 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 10 | 0x34dbac | (register, 0x50a0, 4) = float_sqrt((register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4) | inferred |
| 11 | 0x34dbb0 | (register, 0x5100, 4) = float_div((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 12 | 0x34dbb4 | (register, 0x50a0, 4) = float_div((const, 0x3f800000, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (const, 0x3f800000, 4), (register, 0x50a0, 4) | inferred |
| 13 | 0x34dbbc | (register, 0x5160, 4) = float_mult((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x5160, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 14 | 0x34dbc0 | (register, 0x5180, 4) = float_mult((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x5180, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 15 | 0x34dbc4 | (register, 0x51a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x51a0, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 16 | 0x34dbc8 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 17 | 0x34dbc8 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0x71, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0x71, 4) | inferred |
| 18 | 0x34dbd4 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 19 | 0x34dbd4 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0x79, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0x79, 4) | inferred |
| 20 | 0x34dbe0 | (register, 0x5020, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 21 | 0x34dbe4 | (register, 0x5060, 4) = float_mult((register, 0x5180, 4), (register, 0x5160, 4)) | (register, 0x5060, 4) | (register, 0x5180, 4), (register, 0x5160, 4) | inferred |
| 22 | 0x34dbe8 | (register, 0x50a0, 4) = float_mult((register, 0x5160, 4), (register, 0x51a0, 4)) | (register, 0x50a0, 4) | (register, 0x5160, 4), (register, 0x51a0, 4) | inferred |
| 23 | 0x34dbec | (register, 0x5200, 4) = float_mult((register, 0x5180, 4), (register, 0x51a0, 4)) | (register, 0x5200, 4) | (register, 0x5180, 4), (register, 0x51a0, 4) | inferred |
| 24 | 0x34dbf4 | (register, 0x5040, 4) = float_mult((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5040, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 25 | 0x34dbf8 | (register, 0x5080, 4) = float_mult((register, 0x51a0, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 26 | 0x34dbfc | (register, 0x50c0, 4) = float_mult((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x50c0, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 27 | 0x34dc00 | (register, 0x50e0, 4) = float_mult((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x50e0, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 28 | 0x34dc04 | (register, 0x5000, 4) = float_mult((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 29 | 0x34dc08 | (register, 0x5220, 4) = float_mult((register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x5220, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 30 | 0x34dc10 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 31 | 0x34dc14 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 32 | 0x34dc18 | (register, 0x5200, 4) = float_mult((register, 0x5200, 4), (register, 0x5020, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5020, 4) | inferred |
| 33 | 0x34dc1c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 34 | 0x34dc1c | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 35 | 0x34dc20 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x50e0, 4) | inferred |
| 36 | 0x34dc20 | (register, 0x50e0, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 37 | 0x34dc24 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5220, 4) | inferred |
| 38 | 0x34dc24 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 39 | 0x34dc28 | (register, 0x5220, 4) = float_add((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5220, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 40 | 0x34dc2c | (register, 0x5240, 4) = float_sub((register, 0x50a0, 4), (register, 0x50c0, 4)) | (register, 0x5240, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 41 | 0x34dc30 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 42 | 0x34dc34 | (register, 0x5080, 4) = float_add((register, 0x5200, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5200, 4), (register, 0x5000, 4) | inferred |
| 43 | 0x34dc38 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (register, 0x50c0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 44 | 0x34dc3c | (register, 0x5000, 4) = float_sub((register, 0x5200, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5200, 4), (register, 0x5000, 4) | inferred |
| 45 | 0x34dc40 | (stack, 0xffffffffffffffb4, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffffb4, 4) | (const, 0x3f800000, 4) | inferred |
| 46 | 0x34dc50 | (stack, 0xffffffffffffff84, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0x0, 4) | inferred |
| 47 | 0x34dc5c | (stack, 0xffffffffffffff94, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff94, 4) | (const, 0x0, 4) | inferred |
| 48 | 0x34dc68 | (stack, 0xffffffffffffffac, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffac, 8) | (const, 0x0, 8) | inferred |
| 49 | 0x34dc6c | (stack, 0xffffffffffffffa4, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffa4, 8) | (const, 0x0, 8) | inferred |
| 50 | 0x34dc70 | (stack, 0xffffffffffffffb8, 1) = copy((const, 0x1, 1)) | (stack, 0xffffffffffffffb8, 1) | (const, 0x1, 1) | inferred |
| 51 | 0x34dc74 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x34dc74 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 53 | 0x34dc74 | (unique, 0xc000, 8) = ptrsub((ram, 0x952148, 8), (const, 0x220, 8)) | (unique, 0xc000, 8) | (ram, 0x952148, 8), (const, 0x220, 8) | inferred |
| 54 | 0x34dc7c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 55 | 0x34dc80 | (unique, 0x1000004b, 8) = ptrsub((ram, 0x952148, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (ram, 0x952148, 8), (const, 0x0, 8) | inferred |
| 56 | 0x34dc80 | (register, 0x4000, 8) = ptradd((unique, 0x1000004b, 8), (register, 0x4040, 8), (const, 0x44, 8)) | (register, 0x4000, 8) | (unique, 0x1000004b, 8), (register, 0x4040, 8), (const, 0x44, 8) | inferred |
| 57 | 0x34dc84 | (ram, 0x330e40, 8)((register, 0x4000, 8), (unique, 0x1000006b, 8)) |  | (ram, 0x330e40, 8), (register, 0x4000, 8), (unique, 0x1000006b, 8) | inferred |
| 58 | 0x34dc84 | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5040, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5040, 4), (const, 0x11b, 4) | inferred |
| 59 | 0x34dc84 | (stack, 0xffffffffffffff7c, 4) = indirect((register, 0x5220, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff7c, 4) | (register, 0x5220, 4), (const, 0x11b, 4) | inferred |
| 60 | 0x34dc84 | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5240, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5240, 4), (const, 0x11b, 4) | inferred |
| 61 | 0x34dc84 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x11b, 4) | inferred |
| 62 | 0x34dc84 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5060, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5060, 4), (const, 0x11b, 4) | inferred |
| 63 | 0x34dc84 | (stack, 0xffffffffffffff8c, 4) = indirect((register, 0x50e0, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff8c, 4) | (register, 0x50e0, 4), (const, 0x11b, 4) | inferred |
| 64 | 0x34dc84 | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5080, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5080, 4), (const, 0x11b, 4) | inferred |
| 65 | 0x34dc84 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x11b, 4) | inferred |
| 66 | 0x34dc84 | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x50a0, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x50a0, 4), (const, 0x11b, 4) | inferred |
| 67 | 0x34dc84 | (stack, 0xffffffffffffff9c, 4) = indirect((register, 0x5000, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff9c, 4) | (register, 0x5000, 4), (const, 0x11b, 4) | inferred |
| 68 | 0x34dc84 | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5020, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5020, 4), (const, 0x11b, 4) | inferred |
| 69 | 0x34dc84 | (stack, 0xffffffffffffffa4, 8) = indirect((stack, 0xffffffffffffffa4, 8), (const, 0x11b, 4)) | (stack, 0xffffffffffffffa4, 8) | (stack, 0xffffffffffffffa4, 8), (const, 0x11b, 4) | inferred |
| 70 | 0x34dc84 | (stack, 0xffffffffffffffac, 8) = indirect((stack, 0xffffffffffffffac, 8), (const, 0x11b, 4)) | (stack, 0xffffffffffffffac, 8) | (stack, 0xffffffffffffffac, 8), (const, 0x11b, 4) | inferred |
| 71 | 0x34dc84 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x11b, 4) | inferred |
| 72 | 0x34dc84 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x11b, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x11b, 4) | inferred |
| 73 | 0x34dc84 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0x11b, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0x11b, 4) | inferred |
| 74 | 0x34dc84 | (unique, 0x10000063, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000063, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 75 | 0x34dc84 | (unique, 0x1000006b, 8) = cast((unique, 0x10000063, 8)) | (unique, 0x1000006b, 8) | (unique, 0x10000063, 8) | inferred |
| 76 | 0x34dc9c | return  |  | (const, 0x0, 8) | inferred |
| 77 | 0x34dc9c | (ram, 0x952148, 8) = copy((ram, 0x952148, 8)) | (ram, 0x952148, 8) | (ram, 0x952148, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined8 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined8 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined1 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34db60\n0x34dc9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34db60 | 0x34dc9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34db60\n0x34dc9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34db60 | 0x34dc9f | 80 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | angle | typedef GLdouble double |
| parameter | x | typedef GLdouble double |
| parameter | y | typedef GLdouble double |
| parameter | z | typedef GLdouble double |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x330e40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glRotated["emu_glRotated"]
    cosf_callee["cosf"]
    emu_glRotated -->|"call"| cosf_callee
    sinf_callee["sinf"]
    emu_glRotated -->|"call"| sinf_callee
    operator___callee["operator*="]
    emu_glRotated -->|"call"| operator___callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x34dbc8` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x34dbd4` | No | Yes | sinf |
| `operator*=` | `RQMatrix` | `0x330e40` | `0x34dc84` | No | Yes | operator*= |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867628` | — | — | INDIRECTION | No | Yes |
| `0x88a558` | — | — | DATA | No | Yes |
