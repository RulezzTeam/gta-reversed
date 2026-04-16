# Function: `GetLightingTotal`

> **Qualified Name:** `CPhysical::GetLightingTotal`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5eb1ec` |
| **Signature** | `float GetLightingTotal(CPhysical * this)` |
| **Return Type** | `float` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x5eb1ec` .. `0x5eb2df` |

## Function Metadata

**Comment:**

Physical.cpp:5984
DWARF DIE: a32941
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: float GetLightingTotal(CPhysical * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5eb1ec
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: float GetLightingTotal(CPhysical * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAmbientRed_BeforeBrightness @ 0x328b20 | CTimeCycle
 * CALLEE: GetAmbientGreen_BeforeBrightness @ 0x32bf90 | CTimeCycle
 * CALLEE: GetAmbientBlue_BeforeBrightness @ 0x31e710 | CTimeCycle
 * TYPE: bool | bool
 * TYPE: CPhysical * | CPhysical
 * TYPE: float | float
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Physical.cpp:5984
   DWARF DIE: a32941
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: float GetLightingTotal(CPhysical * this) */

float __thiscall CPhysical::GetLightingTotal(CPhysical *this)

{
  bool bVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
                    /* Unresolved local var: bool bIgnorePostFxLights@[???]
                       Unresolved local var: float fBaseLight@[???] */
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
  if (((this->super_CEntity).m_areaCode == '\0') &&
     (((((byte)(this->super_CEntity).m_info & 7) != 3 ||
       (lVar2 = *(long *)&this[3].m_vecTurnSpeed.super_RwV3d.y, lVar2 == 0)) ||
      ((CGame::currArea == AREA_MAIN_MAP && (*(char *)(lVar2 + 0xa2) == '\0')))))) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
                    /* Begin: inline float GetLightingFromCol(CPhysical * this, bool
                       bLightForRender)
                       Unresolved local var: float fLight@[???]
                       Unresolved local var: float fAmbientLight@[???] */
  fVar6 = this->m_lightingFromCollision;
  fVar3 = CTimeCycle::GetAmbientRed_BeforeBrightness();
  fVar4 = CTimeCycle::GetAmbientGreen_BeforeBrightness();
  fVar5 = CTimeCycle::GetAmbientBlue_BeforeBrightness();
  fVar6 = fVar6 + (fVar3 + fVar4 + fVar5) * 0.333333;
  if (!bVar1) {
                    /* Begin: inline float GetPostFx1Red(void) */
    fVar6 = TEST_ADD_AMBIENT_LIGHT_FRAC *
            ((CTimeCycle::m_CurrentColours.m_fPostFx2Red +
              CTimeCycle::m_CurrentColours.m_fPostFx2Green +
             CTimeCycle::m_CurrentColours.m_fPostFx2Blue) / 765.0) +
            ((1.0 - TEST_ADD_AMBIENT_LIGHT_FRAC) +
            ((CTimeCycle::m_CurrentColours.m_fPostFx1Red +
              CTimeCycle::m_CurrentColours.m_fPostFx1Green +
             CTimeCycle::m_CurrentColours.m_fPostFx1Blue) / 765.0) * TEST_ADD_AMBIENT_LIGHT_FRAC) *
            fVar6;
  }
  return fVar6 + this->m_lightingFromPointLights;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5eb200` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x5eb200` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5eb200` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000002e, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5eb204` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x5eb204` | **CBRANCH** | `` | `(ram, 0x5eb210, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5eb208` | **COPY** | `(unique, 0x1000002c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 6 | `0x5eb20c` | **BRANCH** | `` | `(ram, 0x5eb244, 1)` | Unconditional jump to target address |
| 7 | `0x5eb210` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x5eb210` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5eb210` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000003e, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5eb214` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000009e, 1), (const, 0x7, 1)` | Bitwise AND |
| 11 | `0x5eb214` | **CAST** | `(unique, 0x1000009e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 12 | `0x5eb218` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 13 | `0x5eb21c` | **CBRANCH** | `` | `(ram, 0x5eb240, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5eb220` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009f, 8)` | Load value from memory address |
| 15 | `0x5eb220` | **PTRADD** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x5eb220` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(unique, 0x1000004e, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5eb220` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(unique, 0x10000056, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5eb220` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000086, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5eb220` | **CAST** | `(unique, 0x1000009f, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 20 | `0x5eb224` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x5eb224` | **CBRANCH** | `` | `(ram, 0x5eb240, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5eb234` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 23 | `0x5eb234` | **CBRANCH** | `` | `(ram, 0x5eb208, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5eb238` | **INT_ADD** | `(unique, 0x100000a7, 8)` | `(register, 0x4040, 8), (const, 0xa2, 8)` | Integer addition |
| 25 | `0x5eb238` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x5eb238` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a7, 8)` | Type cast without changing bit representation |
| 27 | `0x5eb23c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 28 | `0x5eb23c` | **CBRANCH** | `` | `(ram, 0x5eb208, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 29 | `0x5eb240` | **COPY** | `(unique, 0x1000002b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 30 | `0x5eb244` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x5eb244` | **MULTIEQUAL** | `(unique, 0x1000002a, 1)` | `(unique, 0x1000002c, 1), (unique, 0x1000002b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x5eb244` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x188, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5eb248` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328b20, 8)` | Direct function call |
| 34 | `0x5eb248` | **INDIRECT** | `(ram, 0x986350, 4)` | `(ram, 0x986350, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5eb248` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5eb248` | **INDIRECT** | `(ram, 0xcd7640, 4)` | `(ram, 0xcd7640, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5eb248` | **INDIRECT** | `(ram, 0xcd7644, 4)` | `(ram, 0xcd7644, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5eb248` | **INDIRECT** | `(ram, 0xcd7648, 4)` | `(ram, 0xcd7648, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5eb248` | **INDIRECT** | `(ram, 0xcd7650, 4)` | `(ram, 0xcd7650, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5eb248` | **INDIRECT** | `(ram, 0xcd7654, 4)` | `(ram, 0xcd7654, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5eb248` | **INDIRECT** | `(ram, 0xcd7658, 4)` | `(ram, 0xcd7658, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5eb250` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32bf90, 8)` | Direct function call |
| 43 | `0x5eb250` | **INDIRECT** | `(ram, 0x986350, 4)` | `(ram, 0x986350, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5eb250` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5eb250` | **INDIRECT** | `(ram, 0xcd7640, 4)` | `(ram, 0xcd7640, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5eb250` | **INDIRECT** | `(ram, 0xcd7644, 4)` | `(ram, 0xcd7644, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5eb250` | **INDIRECT** | `(ram, 0xcd7648, 4)` | `(ram, 0xcd7648, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5eb250` | **INDIRECT** | `(ram, 0xcd7650, 4)` | `(ram, 0xcd7650, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5eb250` | **INDIRECT** | `(ram, 0xcd7654, 4)` | `(ram, 0xcd7654, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5eb250` | **INDIRECT** | `(ram, 0xcd7658, 4)` | `(ram, 0xcd7658, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5eb254` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 52 | `0x5eb258` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31e710, 8)` | Direct function call |
| 53 | `0x5eb258` | **INDIRECT** | `(ram, 0x986350, 4)` | `(ram, 0x986350, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5eb258` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5eb258` | **INDIRECT** | `(ram, 0xcd7640, 4)` | `(ram, 0xcd7640, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5eb258` | **INDIRECT** | `(ram, 0xcd7644, 4)` | `(ram, 0xcd7644, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5eb258` | **INDIRECT** | `(ram, 0xcd7648, 4)` | `(ram, 0xcd7648, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5eb258` | **INDIRECT** | `(ram, 0xcd7650, 4)` | `(ram, 0xcd7650, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5eb258` | **INDIRECT** | `(ram, 0xcd7654, 4)` | `(ram, 0xcd7654, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5eb258` | **INDIRECT** | `(ram, 0xcd7658, 4)` | `(ram, 0xcd7658, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5eb264` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 62 | `0x5eb268` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3eaaaa9f, 4)` | Floating-point multiplication |
| 63 | `0x5eb268` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 64 | `0x5eb26c` | **CBRANCH** | `` | `(ram, 0x5eb2c8, 1), (unique, 0x1000002d, 1)` | Conditional branch based on boolean condition |
| 65 | `0x5eb26c` | **BOOL_NEGATE** | `(unique, 0x1000002d, 1)` | `(unique, 0x1000002a, 1)` | Boolean NOT (logical negation) |
| 66 | `0x5eb288` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(ram, 0xcd7640, 4), (ram, 0xcd7644, 4)` | Floating-point addition |
| 67 | `0x5eb298` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(ram, 0xcd7650, 4), (ram, 0xcd7654, 4)` | Floating-point addition |
| 68 | `0x5eb29c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (ram, 0xcd7648, 4)` | Floating-point addition |
| 69 | `0x5eb2a8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (ram, 0xcd7658, 4)` | Floating-point addition |
| 70 | `0x5eb2b0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x443f4000, 4)` | Floating-point division |
| 71 | `0x5eb2b4` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (ram, 0x986350, 4)` | Floating-point subtraction |
| 72 | `0x5eb2b8` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x443f4000, 4)` | Floating-point division |
| 73 | `0x5eb2bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (ram, 0x986350, 4)` | Floating-point multiplication |
| 74 | `0x5eb2bc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 75 | `0x5eb2c0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0x986350, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 76 | `0x5eb2c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 77 | `0x5eb2c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 78 | `0x5eb2c8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x5eb2c8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x5eb2c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5eb2d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 82 | `0x5eb2dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 83 | `0x5eb2dc` | **COPY** | `(ram, 0x986350, 4)` | `(ram, 0x986350, 4)` | Direct copy/assignment of a value |
| 84 | `0x5eb2dc` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 85 | `0x5eb2dc` | **COPY** | `(ram, 0xcd7640, 4)` | `(ram, 0xcd7640, 4)` | Direct copy/assignment of a value |
| 86 | `0x5eb2dc` | **COPY** | `(ram, 0xcd7644, 4)` | `(ram, 0xcd7644, 4)` | Direct copy/assignment of a value |
| 87 | `0x5eb2dc` | **COPY** | `(ram, 0xcd7648, 4)` | `(ram, 0xcd7648, 4)` | Direct copy/assignment of a value |
| 88 | `0x5eb2dc` | **COPY** | `(ram, 0xcd7650, 4)` | `(ram, 0xcd7650, 4)` | Direct copy/assignment of a value |
| 89 | `0x5eb2dc` | **COPY** | `(ram, 0xcd7654, 4)` | `(ram, 0xcd7654, 4)` | Direct copy/assignment of a value |
| 90 | `0x5eb2dc` | **COPY** | `(ram, 0xcd7658, 4)` | `(ram, 0xcd7658, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_DIV | Floating-point division |
| FLOAT_SUB | Floating-point subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x1000002a, 1) | ? | — | 537 | 540 | 3 |
| bVar1 | (unique, 0x1000002b, 1) | ? | — | 537 | 538 | 1 |
| bVar1 | (unique, 0x1000002c, 1) | ? | — | 537 | 539 | 2 |
| this | (register, 0x4000, 8) | ? | — | 573 | 581 | 8 |
| fVar6 | (register, 0x5000, 4) | ? | — | 192 | 360 | 168 |
| fVar6 | (register, 0x5000, 4) | ? | — | 64 | 360 | 296 |
| fVar6 | (register, 0x5000, 4) | ? | — | 173 | 360 | 187 |
| fVar6 | (register, 0x5120, 4) | ? | — | 32 | 64 | 32 |
| fVar4 | (register, 0x5000, 4) | ? | — | 43 | 44 | 1 |
| fVar5 | (register, 0x5000, 4) | ? | — | 50 | 58 | 8 |
| lVar2 | (register, 0x4040, 8) | ? | — | 228 | 239 | 11 |
| fVar3 | (register, 0x5000, 4) | ? | — | 38 | 44 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPhysical * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar6 | float | (register, 0x5000, 4) |
| fVar6 | float | (register, 0x5000, 4) |
| fVar6 | float | (register, 0x5000, 4) |
| fVar4 | float | (register, 0x5000, 4) |
| fVar5 | float | (register, 0x5000, 4) |
| fVar3 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (unique, 0x1000002a, 1) | 0x5eb244 | BOOL_NEGATE@0x5eb26c |
| fVar6 | (register, 0x5000, 4) | 0x5eb2c8 | FLOAT_ADD@0x5eb2d4 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 29

## Decompiler AST

Nodes: 193 | Edges: 192

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5eb1ec | — |
| block_1 | BlockNode | B1 | 0x5eb210 | — |
| block_2 | BlockNode | B2 | 0x5eb220 | — |
| block_3 | BlockNode | B3 | 0x5eb228 | — |
| block_4 | BlockNode | B4 | 0x5eb238 | — |
| block_5 | BlockNode | B5 | 0x5eb240 | — |
| block_6 | BlockNode | B6 | 0x5eb208 | — |
| block_7 | BlockNode | B7 | 0x5eb244 | — |
| block_8 | BlockNode | B8 | 0x5eb270 | — |
| block_9 | BlockNode | B9 | 0x5eb2c8 | — |
| stmt_0 | StmtNode | load | 0x5eb200 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5eb200 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5eb200 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000002e, 8), (const, 0x4b, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5eb204 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x5eb204 | 4 |
| expr_9 | ExprNode | None (ram, 0x5eb210, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5eb208 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002c, 1) (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x5eb20c | 6 |
| expr_13 | ExprNode | None (ram, 0x5eb244, 1) | — | — |
| stmt_14 | StmtNode | load | 0x5eb210 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5eb210 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5eb210 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000003e, 8), (const, 0x5a, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5eb214 | 10 |
| expr_21 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000009e, 1), (const, 0x7, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5eb214 | 11 |
| expr_23 | ExprNode | (unique, 0x1000009e, 1) (unique, 0x4a100, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5eb218 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x5eb21c | 13 |
| expr_27 | ExprNode | None (ram, 0x5eb240, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x5eb220 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000009f, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5eb220 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x198... | — | — |
| stmt_32 | StmtNode | assignment | 0x5eb220 | 16 |
| expr_33 | ExprNode | (unique, 0x10000056, 8) (unique, 0x1000004e, 8), (const, 0x74, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5eb220 | 17 |
| expr_35 | ExprNode | (unique, 0x10000086, 8) (unique, 0x10000056, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5eb220 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000086, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5eb220 | 19 |
| expr_39 | ExprNode | (unique, 0x1000009f, 8) (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5eb224 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x5eb224 | 21 |
| expr_43 | ExprNode | None (ram, 0x5eb240, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5eb234 | 22 |
| expr_45 | ExprNode | (unique, 0x31300, 1) (ram, 0xcc2418, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x5eb234 | 23 |
| expr_47 | ExprNode | None (ram, 0x5eb208, 1), (unique, 0x31300, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5eb238 | 24 |
| expr_49 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4040, 8), (const, 0xa2, 8) | — | — |
| stmt_50 | StmtNode | load | 0x5eb238 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5eb238 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a7, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5eb23c | 27 |
| expr_55 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x5eb23c | 28 |
| expr_57 | ExprNode | None (ram, 0x5eb208, 1), (unique, 0x31300, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5eb240 | 29 |
| expr_59 | ExprNode | (unique, 0x1000002b, 1) (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | load | 0x5eb244 | 30 |
| expr_61 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5eb244 | 31 |
| expr_63 | ExprNode | (unique, 0x1000002a, 1) (unique, 0x1000002c, 1), (unique, 0x1000002b, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x5eb244 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x188, 8) | — | — |
| stmt_66 | StmtNode | call | 0x5eb248 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (ram, 0x328b20, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5eb248 | 34 |
| expr_69 | ExprNode | (ram, 0x986350, 4) (ram, 0x986350, 4), (const, 0x26, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5eb248 | 35 |
| expr_71 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x26, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5eb248 | 36 |
| expr_73 | ExprNode | (ram, 0xcd7640, 4) (ram, 0xcd7640, 4), (const, 0x26, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5eb248 | 37 |
| expr_75 | ExprNode | (ram, 0xcd7644, 4) (ram, 0xcd7644, 4), (const, 0x26, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5eb248 | 38 |
| expr_77 | ExprNode | (ram, 0xcd7648, 4) (ram, 0xcd7648, 4), (const, 0x26, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5eb248 | 39 |
| expr_79 | ExprNode | (ram, 0xcd7650, 4) (ram, 0xcd7650, 4), (const, 0x26, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5eb248 | 40 |
| expr_81 | ExprNode | (ram, 0xcd7654, 4) (ram, 0xcd7654, 4), (const, 0x26, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5eb248 | 41 |
| expr_83 | ExprNode | (ram, 0xcd7658, 4) (ram, 0xcd7658, 4), (const, 0x26, 4) | — | — |
| stmt_84 | StmtNode | call | 0x5eb250 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (ram, 0x32bf90, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5eb250 | 43 |
| expr_87 | ExprNode | (ram, 0x986350, 4) (ram, 0x986350, 4), (const, 0x2b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5eb250 | 44 |
| expr_89 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x2b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5eb250 | 45 |
| expr_91 | ExprNode | (ram, 0xcd7640, 4) (ram, 0xcd7640, 4), (const, 0x2b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5eb250 | 46 |
| expr_93 | ExprNode | (ram, 0xcd7644, 4) (ram, 0xcd7644, 4), (const, 0x2b, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5eb250 | 47 |
| expr_95 | ExprNode | (ram, 0xcd7648, 4) (ram, 0xcd7648, 4), (const, 0x2b, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5eb250 | 48 |
| expr_97 | ExprNode | (ram, 0xcd7650, 4) (ram, 0xcd7650, 4), (const, 0x2b, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5eb250 | 49 |
| expr_99 | ExprNode | (ram, 0xcd7654, 4) (ram, 0xcd7654, 4), (const, 0x2b, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5eb250 | 50 |
| expr_101 | ExprNode | (ram, 0xcd7658, 4) (ram, 0xcd7658, 4), (const, 0x2b, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5eb254 | 51 |
| expr_103 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | call | 0x5eb258 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (ram, 0x31e710, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5eb258 | 53 |
| expr_107 | ExprNode | (ram, 0x986350, 4) (ram, 0x986350, 4), (const, 0x32, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5eb258 | 54 |
| expr_109 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x32, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5eb258 | 55 |
| expr_111 | ExprNode | (ram, 0xcd7640, 4) (ram, 0xcd7640, 4), (const, 0x32, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5eb258 | 56 |
| expr_113 | ExprNode | (ram, 0xcd7644, 4) (ram, 0xcd7644, 4), (const, 0x32, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5eb258 | 57 |
| expr_115 | ExprNode | (ram, 0xcd7648, 4) (ram, 0xcd7648, 4), (const, 0x32, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5eb258 | 58 |
| expr_117 | ExprNode | (ram, 0xcd7650, 4) (ram, 0xcd7650, 4), (const, 0x32, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5eb258 | 59 |
| expr_119 | ExprNode | (ram, 0xcd7654, 4) (ram, 0xcd7654, 4), (const, 0x32, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5eb258 | 60 |
| expr_121 | ExprNode | (ram, 0xcd7658, 4) (ram, 0xcd7658, 4), (const, 0x32, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5eb264 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5eb268 | 62 |
| expr_125 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3eaaaa9f, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5eb268 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (unique, 0x176400, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x5eb26c | 64 |
| expr_129 | ExprNode | None (ram, 0x5eb2c8, 1), (unique, 0x1000002d, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x5eb26c | 65 |
| expr_131 | ExprNode | (unique, 0x1000002d, 1) (unique, 0x1000002a, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x5eb288 | 66 |
| expr_133 | ExprNode | (register, 0x5020, 4) (ram, 0xcd7640, 4), (ram, 0xcd7644, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5eb298 | 67 |
| expr_135 | ExprNode | (register, 0x5080, 4) (ram, 0xcd7650, 4), (ram, 0xcd7654, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5eb29c | 68 |
| expr_137 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (ram, 0xcd7648, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5eb2a8 | 69 |
| expr_139 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (ram, 0xcd7658, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5eb2b0 | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x443f4000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5eb2b4 | 71 |
| expr_143 | ExprNode | (register, 0x5080, 4) (const, 0x3f800000, 4), (ram, 0x986350, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5eb2b8 | 72 |
| expr_145 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x443f4000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5eb2bc | 73 |
| expr_147 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (ram, 0x986350, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5eb2bc | 74 |
| expr_149 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5eb2c0 | 75 |
| expr_151 | ExprNode | (register, 0x5040, 4) (ram, 0x986350, 4), (register, 0x5040, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5eb2c4 | 76 |
| expr_153 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5eb2c4 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_156 | StmtNode | load | 0x5eb2c8 | 78 |
| expr_157 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5eb2c8 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5eb2c8 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18c, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5eb2d4 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_164 | StmtNode | return | 0x5eb2dc | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5eb2dc | 83 |
| expr_167 | ExprNode | (ram, 0x986350, 4) (ram, 0x986350, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5eb2dc | 84 |
| expr_169 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5eb2dc | 85 |
| expr_171 | ExprNode | (ram, 0xcd7640, 4) (ram, 0xcd7640, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5eb2dc | 86 |
| expr_173 | ExprNode | (ram, 0xcd7644, 4) (ram, 0xcd7644, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5eb2dc | 87 |
| expr_175 | ExprNode | (ram, 0xcd7648, 4) (ram, 0xcd7648, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5eb2dc | 88 |
| expr_177 | ExprNode | (ram, 0xcd7650, 4) (ram, 0xcd7650, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5eb2dc | 89 |
| expr_179 | ExprNode | (ram, 0xcd7654, 4) (ram, 0xcd7654, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5eb2dc | 90 |
| expr_181 | ExprNode | (ram, 0xcd7658, 4) (ram, 0xcd7658, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5eb200 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x5eb200 | (unique, 0x1000002e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5eb200 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000002e, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000002e, 8), (const, 0x4b, 8) | inferred |
| 3 | 0x5eb204 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 4 | 0x5eb204 | if ((unique, 0x31500, 1)) goto (ram, 0x5eb210, 1) |  | (ram, 0x5eb210, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x5eb208 | (unique, 0x1000002c, 1) = copy((const, 0x1, 1)) | (unique, 0x1000002c, 1) | (const, 0x1, 1) | inferred |
| 6 | 0x5eb20c | branch((ram, 0x5eb244, 1)) |  | (ram, 0x5eb244, 1) | inferred |
| 7 | 0x5eb210 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x5eb210 | (unique, 0x1000003e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5eb210 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000003e, 8), (const, 0x5a, 8) | inferred |
| 10 | 0x5eb214 | (unique, 0x24300, 1) = int_and((unique, 0x1000009e, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000009e, 1), (const, 0x7, 1) | inferred |
| 11 | 0x5eb214 | (unique, 0x1000009e, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000009e, 1) | (unique, 0x4a100, 1) | inferred |
| 12 | 0x5eb218 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 13 | 0x5eb21c | if ((register, 0x108, 1)) goto (ram, 0x5eb240, 1) |  | (ram, 0x5eb240, 1), (register, 0x108, 1) | inferred |
| 14 | 0x5eb220 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000009f, 8) | exact |
| 15 | 0x5eb220 | (unique, 0x1000004e, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8) | inferred |
| 16 | 0x5eb220 | (unique, 0x10000056, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x74, 8)) | (unique, 0x10000056, 8) | (unique, 0x1000004e, 8), (const, 0x74, 8) | inferred |
| 17 | 0x5eb220 | (unique, 0x10000086, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (unique, 0x10000056, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5eb220 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (unique, 0x10000086, 8), (const, 0x4, 8) | inferred |
| 19 | 0x5eb220 | (unique, 0x1000009f, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000009f, 8) | (unique, 0xc200, 8) | inferred |
| 20 | 0x5eb224 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5eb224 | if ((unique, 0x31600, 1)) goto (ram, 0x5eb240, 1) |  | (ram, 0x5eb240, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x5eb234 | (unique, 0x31300, 1) = int_equal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 23 | 0x5eb234 | if ((unique, 0x31300, 1)) goto (ram, 0x5eb208, 1) |  | (ram, 0x5eb208, 1), (unique, 0x31300, 1) | inferred |
| 24 | 0x5eb238 | (unique, 0x100000a7, 8) = (register, 0x4040, 8) + (const, 0xa2, 8) | (unique, 0x100000a7, 8) | (register, 0x4040, 8), (const, 0xa2, 8) | exact |
| 25 | 0x5eb238 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x5eb238 | (unique, 0xbc00, 8) = cast((unique, 0x100000a7, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a7, 8) | inferred |
| 27 | 0x5eb23c | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 28 | 0x5eb23c | if ((unique, 0x31300, 1)) goto (ram, 0x5eb208, 1) |  | (ram, 0x5eb208, 1), (unique, 0x31300, 1) | inferred |
| 29 | 0x5eb240 | (unique, 0x1000002b, 1) = copy((const, 0x0, 1)) | (unique, 0x1000002b, 1) | (const, 0x0, 1) | inferred |
| 30 | 0x5eb244 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x5eb244 | (unique, 0x1000002a, 1) = phi((unique, 0x1000002c, 1), (unique, 0x1000002b, 1)) | (unique, 0x1000002a, 1) | (unique, 0x1000002c, 1), (unique, 0x1000002b, 1) | inferred |
| 32 | 0x5eb244 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x188, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x188, 8) | inferred |
| 33 | 0x5eb248 | (register, 0x5000, 4) = (ram, 0x328b20, 8)() | (register, 0x5000, 4) | (ram, 0x328b20, 8) | inferred |
| 34 | 0x5eb248 | (ram, 0x986350, 4) = indirect((ram, 0x986350, 4), (const, 0x26, 4)) | (ram, 0x986350, 4) | (ram, 0x986350, 4), (const, 0x26, 4) | inferred |
| 35 | 0x5eb248 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x26, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x26, 4) | inferred |
| 36 | 0x5eb248 | (ram, 0xcd7640, 4) = indirect((ram, 0xcd7640, 4), (const, 0x26, 4)) | (ram, 0xcd7640, 4) | (ram, 0xcd7640, 4), (const, 0x26, 4) | inferred |
| 37 | 0x5eb248 | (ram, 0xcd7644, 4) = indirect((ram, 0xcd7644, 4), (const, 0x26, 4)) | (ram, 0xcd7644, 4) | (ram, 0xcd7644, 4), (const, 0x26, 4) | inferred |
| 38 | 0x5eb248 | (ram, 0xcd7648, 4) = indirect((ram, 0xcd7648, 4), (const, 0x26, 4)) | (ram, 0xcd7648, 4) | (ram, 0xcd7648, 4), (const, 0x26, 4) | inferred |
| 39 | 0x5eb248 | (ram, 0xcd7650, 4) = indirect((ram, 0xcd7650, 4), (const, 0x26, 4)) | (ram, 0xcd7650, 4) | (ram, 0xcd7650, 4), (const, 0x26, 4) | inferred |
| 40 | 0x5eb248 | (ram, 0xcd7654, 4) = indirect((ram, 0xcd7654, 4), (const, 0x26, 4)) | (ram, 0xcd7654, 4) | (ram, 0xcd7654, 4), (const, 0x26, 4) | inferred |
| 41 | 0x5eb248 | (ram, 0xcd7658, 4) = indirect((ram, 0xcd7658, 4), (const, 0x26, 4)) | (ram, 0xcd7658, 4) | (ram, 0xcd7658, 4), (const, 0x26, 4) | inferred |
| 42 | 0x5eb250 | (register, 0x5000, 4) = (ram, 0x32bf90, 8)() | (register, 0x5000, 4) | (ram, 0x32bf90, 8) | inferred |
| 43 | 0x5eb250 | (ram, 0x986350, 4) = indirect((ram, 0x986350, 4), (const, 0x2b, 4)) | (ram, 0x986350, 4) | (ram, 0x986350, 4), (const, 0x2b, 4) | inferred |
| 44 | 0x5eb250 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x2b, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x2b, 4) | inferred |
| 45 | 0x5eb250 | (ram, 0xcd7640, 4) = indirect((ram, 0xcd7640, 4), (const, 0x2b, 4)) | (ram, 0xcd7640, 4) | (ram, 0xcd7640, 4), (const, 0x2b, 4) | inferred |
| 46 | 0x5eb250 | (ram, 0xcd7644, 4) = indirect((ram, 0xcd7644, 4), (const, 0x2b, 4)) | (ram, 0xcd7644, 4) | (ram, 0xcd7644, 4), (const, 0x2b, 4) | inferred |
| 47 | 0x5eb250 | (ram, 0xcd7648, 4) = indirect((ram, 0xcd7648, 4), (const, 0x2b, 4)) | (ram, 0xcd7648, 4) | (ram, 0xcd7648, 4), (const, 0x2b, 4) | inferred |
| 48 | 0x5eb250 | (ram, 0xcd7650, 4) = indirect((ram, 0xcd7650, 4), (const, 0x2b, 4)) | (ram, 0xcd7650, 4) | (ram, 0xcd7650, 4), (const, 0x2b, 4) | inferred |
| 49 | 0x5eb250 | (ram, 0xcd7654, 4) = indirect((ram, 0xcd7654, 4), (const, 0x2b, 4)) | (ram, 0xcd7654, 4) | (ram, 0xcd7654, 4), (const, 0x2b, 4) | inferred |
| 50 | 0x5eb250 | (ram, 0xcd7658, 4) = indirect((ram, 0xcd7658, 4), (const, 0x2b, 4)) | (ram, 0xcd7658, 4) | (ram, 0xcd7658, 4), (const, 0x2b, 4) | inferred |
| 51 | 0x5eb254 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 52 | 0x5eb258 | (register, 0x5000, 4) = (ram, 0x31e710, 8)() | (register, 0x5000, 4) | (ram, 0x31e710, 8) | inferred |
| 53 | 0x5eb258 | (ram, 0x986350, 4) = indirect((ram, 0x986350, 4), (const, 0x32, 4)) | (ram, 0x986350, 4) | (ram, 0x986350, 4), (const, 0x32, 4) | inferred |
| 54 | 0x5eb258 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x32, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x32, 4) | inferred |
| 55 | 0x5eb258 | (ram, 0xcd7640, 4) = indirect((ram, 0xcd7640, 4), (const, 0x32, 4)) | (ram, 0xcd7640, 4) | (ram, 0xcd7640, 4), (const, 0x32, 4) | inferred |
| 56 | 0x5eb258 | (ram, 0xcd7644, 4) = indirect((ram, 0xcd7644, 4), (const, 0x32, 4)) | (ram, 0xcd7644, 4) | (ram, 0xcd7644, 4), (const, 0x32, 4) | inferred |
| 57 | 0x5eb258 | (ram, 0xcd7648, 4) = indirect((ram, 0xcd7648, 4), (const, 0x32, 4)) | (ram, 0xcd7648, 4) | (ram, 0xcd7648, 4), (const, 0x32, 4) | inferred |
| 58 | 0x5eb258 | (ram, 0xcd7650, 4) = indirect((ram, 0xcd7650, 4), (const, 0x32, 4)) | (ram, 0xcd7650, 4) | (ram, 0xcd7650, 4), (const, 0x32, 4) | inferred |
| 59 | 0x5eb258 | (ram, 0xcd7654, 4) = indirect((ram, 0xcd7654, 4), (const, 0x32, 4)) | (ram, 0xcd7654, 4) | (ram, 0xcd7654, 4), (const, 0x32, 4) | inferred |
| 60 | 0x5eb258 | (ram, 0xcd7658, 4) = indirect((ram, 0xcd7658, 4), (const, 0x32, 4)) | (ram, 0xcd7658, 4) | (ram, 0xcd7658, 4), (const, 0x32, 4) | inferred |
| 61 | 0x5eb264 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 62 | 0x5eb268 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3eaaaa9f, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3eaaaa9f, 4) | inferred |
| 63 | 0x5eb268 | (register, 0x5000, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 64 | 0x5eb26c | if ((unique, 0x1000002d, 1)) goto (ram, 0x5eb2c8, 1) |  | (ram, 0x5eb2c8, 1), (unique, 0x1000002d, 1) | inferred |
| 65 | 0x5eb26c | (unique, 0x1000002d, 1) = bool_negate((unique, 0x1000002a, 1)) | (unique, 0x1000002d, 1) | (unique, 0x1000002a, 1) | inferred |
| 66 | 0x5eb288 | (register, 0x5020, 4) = float_add((ram, 0xcd7640, 4), (ram, 0xcd7644, 4)) | (register, 0x5020, 4) | (ram, 0xcd7640, 4), (ram, 0xcd7644, 4) | inferred |
| 67 | 0x5eb298 | (register, 0x5080, 4) = float_add((ram, 0xcd7650, 4), (ram, 0xcd7654, 4)) | (register, 0x5080, 4) | (ram, 0xcd7650, 4), (ram, 0xcd7654, 4) | inferred |
| 68 | 0x5eb29c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (ram, 0xcd7648, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (ram, 0xcd7648, 4) | inferred |
| 69 | 0x5eb2a8 | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (ram, 0xcd7658, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (ram, 0xcd7658, 4) | inferred |
| 70 | 0x5eb2b0 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x443f4000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x443f4000, 4) | inferred |
| 71 | 0x5eb2b4 | (register, 0x5080, 4) = float_sub((const, 0x3f800000, 4), (ram, 0x986350, 4)) | (register, 0x5080, 4) | (const, 0x3f800000, 4), (ram, 0x986350, 4) | inferred |
| 72 | 0x5eb2b8 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x443f4000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x443f4000, 4) | inferred |
| 73 | 0x5eb2bc | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (ram, 0x986350, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (ram, 0x986350, 4) | inferred |
| 74 | 0x5eb2bc | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 75 | 0x5eb2c0 | (register, 0x5040, 4) = float_mult((ram, 0x986350, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (ram, 0x986350, 4), (register, 0x5040, 4) | inferred |
| 76 | 0x5eb2c4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 77 | 0x5eb2c4 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 78 | 0x5eb2c8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x5eb2c8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 80 | 0x5eb2c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 81 | 0x5eb2d4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 82 | 0x5eb2dc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 83 | 0x5eb2dc | (ram, 0x986350, 4) = copy((ram, 0x986350, 4)) | (ram, 0x986350, 4) | (ram, 0x986350, 4) | inferred |
| 84 | 0x5eb2dc | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 85 | 0x5eb2dc | (ram, 0xcd7640, 4) = copy((ram, 0xcd7640, 4)) | (ram, 0xcd7640, 4) | (ram, 0xcd7640, 4) | inferred |
| 86 | 0x5eb2dc | (ram, 0xcd7644, 4) = copy((ram, 0xcd7644, 4)) | (ram, 0xcd7644, 4) | (ram, 0xcd7644, 4) | inferred |
| 87 | 0x5eb2dc | (ram, 0xcd7648, 4) = copy((ram, 0xcd7648, 4)) | (ram, 0xcd7648, 4) | (ram, 0xcd7648, 4) | inferred |
| 88 | 0x5eb2dc | (ram, 0xcd7650, 4) = copy((ram, 0xcd7650, 4)) | (ram, 0xcd7650, 4) | (ram, 0xcd7650, 4) | inferred |
| 89 | 0x5eb2dc | (ram, 0xcd7654, 4) = copy((ram, 0xcd7654, 4)) | (ram, 0xcd7654, 4) | (ram, 0xcd7654, 4) | inferred |
| 90 | 0x5eb2dc | (ram, 0xcd7658, 4) = copy((ram, 0xcd7658, 4)) | (ram, 0xcd7658, 4) | (ram, 0xcd7658, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x5eb1ec\n0x5eb204"]
    BB1["Block 1\n0x5eb210\n0x5eb21c"]
    BB2["Block 2\n0x5eb220\n0x5eb224"]
    BB3["Block 3\n0x5eb228\n0x5eb234"]
    BB4["Block 4\n0x5eb238\n0x5eb23c"]
    BB5["Block 5\n0x5eb240\n0x5eb240"]
    BB6["Block 6\n0x5eb208\n0x5eb20c"]
    BB7["Block 7\n0x5eb244\n0x5eb26c"]
    BB8["Block 8\n0x5eb270\n0x5eb2c4"]
    BB9["Block 9\n0x5eb2c8\n0x5eb2dc"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5eb1ec | 0x5eb204 | 0 | 2 |
| 1 | 0x5eb210 | 0x5eb21c | 1 | 2 |
| 2 | 0x5eb220 | 0x5eb224 | 1 | 2 |
| 3 | 0x5eb228 | 0x5eb234 | 1 | 2 |
| 4 | 0x5eb238 | 0x5eb23c | 1 | 2 |
| 5 | 0x5eb240 | 0x5eb240 | 3 | 1 |
| 6 | 0x5eb208 | 0x5eb20c | 3 | 1 |
| 7 | 0x5eb244 | 0x5eb26c | 2 | 2 |
| 8 | 0x5eb270 | 0x5eb2c4 | 1 | 1 |
| 9 | 0x5eb2c8 | 0x5eb2dc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x5eb1ec\n0x5eb207"]
    BB1["Block 1\n0x5eb208\n0x5eb20f"]
    BB2["Block 2\n0x5eb210\n0x5eb21f"]
    BB3["Block 3\n0x5eb220\n0x5eb227"]
    BB4["Block 4\n0x5eb228\n0x5eb237"]
    BB5["Block 5\n0x5eb238\n0x5eb23f"]
    BB6["Block 6\n0x5eb240\n0x5eb243"]
    BB7["Block 7\n0x5eb244\n0x5eb26f"]
    BB8["Block 8\n0x5eb270\n0x5eb2c7"]
    BB9["Block 9\n0x5eb2c8\n0x5eb2df"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB7
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB1
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5eb1ec | 0x5eb207 | 7 |
| 1 | 0x5eb208 | 0x5eb20f | 2 |
| 2 | 0x5eb210 | 0x5eb21f | 4 |
| 3 | 0x5eb220 | 0x5eb227 | 2 |
| 4 | 0x5eb228 | 0x5eb237 | 4 |
| 5 | 0x5eb238 | 0x5eb23f | 2 |
| 6 | 0x5eb240 | 0x5eb243 | 1 |
| 7 | 0x5eb244 | 0x5eb26f | 11 |
| 8 | 0x5eb270 | 0x5eb2c7 | 22 |
| 9 | 0x5eb2c8 | 0x5eb2df | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 0 | 6 |
| 0 | 7 |
| 7 | 8 |
| 7 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328b20, 8) |
| call_arg | callee: (ram, 0x32bf90, 8) |
| call_arg | callee: (ram, 0x31e710, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetLightingTotal["GetLightingTotal"]
    GetLightingTotal_caller["GetLightingTotal"]
    GetLightingTotal_caller --> GetLightingTotal
    GetAmbientRed_BeforeBrightness_callee["GetAmbientRed_BeforeBrightness"]
    GetLightingTotal -->|"call"| GetAmbientRed_BeforeBrightness_callee
    GetAmbientGreen_BeforeBrightness_callee["GetAmbientGreen_BeforeBrightness"]
    GetLightingTotal -->|"call"| GetAmbientGreen_BeforeBrightness_callee
    GetAmbientBlue_BeforeBrightness_callee["GetAmbientBlue_BeforeBrightness"]
    GetLightingTotal -->|"call"| GetAmbientBlue_BeforeBrightness_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetLightingTotal` | `CPhysical` | `0x32e530` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAmbientRed_BeforeBrightness` | `CTimeCycle` | `0x328b20` | `0x5eb248` | No | Yes | GetAmbientRed_BeforeBrightness |
| `GetAmbientGreen_BeforeBrightness` | `CTimeCycle` | `0x32bf90` | `0x5eb250` | No | Yes | GetAmbientGreen_BeforeBrightness |
| `GetAmbientBlue_BeforeBrightness` | `CTimeCycle` | `0x31e710` | `0x5eb258` | No | Yes | GetAmbientBlue_BeforeBrightness |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948348` | — | — | DATA | No | Yes |
| `0x32e53c` | CPhysical::GetLightingTotal | CPhysical | COMPUTED_CALL | Yes | Yes |
| `0x878f28` | — | — | INDIRECTION | No | Yes |
| `0x8d1f70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPhysical::GetLightingTotal | CPhysical | WRITE | Yes | Yes |

## Class Context: `CPhysical`

```mermaid
classDiagram
    class CPhysical {
        CEntity super_CEntity
        float m_fPrevDistFromCam
        UInt32 m_LastCollisionTime
        CPhysicalFlags m_nPhysicalFlags
        CVector m_vecMoveSpeed
        CanPhysicalBeDamaged()
        GetHasCollidedWith()
        AddToMovingList()
        ApplySpringDampening()
        GetLightingFromCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ffb8`
