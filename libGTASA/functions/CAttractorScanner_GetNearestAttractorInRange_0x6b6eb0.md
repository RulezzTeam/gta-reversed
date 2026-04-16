# Function: `GetNearestAttractorInRange`

> **Qualified Name:** `CAttractorScanner::GetNearestAttractorInRange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b6eb0` |
| **Signature** | `void GetNearestAttractorInRange(CAttractorScanner * this, C2dEffect * * pEffect, CEntity * * pEntity)` |
| **Return Type** | `void` |
| **Namespace** | `CAttractorScanner` |
| **Class** | `CAttractorScanner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 100 |
| **Body Range** | `0x6b6eb0` .. `0x6b703f` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:859
DWARF DIE: ddd869
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void GetNearestAttractorInRange(CAttractorScanner * this, C2dEffect * * pEffect, CEntity * * pEntity)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b6eb0
 * Qualified namespace: CAttractorScanner
 * Class / struct (namespace): CAttractorScanner
 * Signature: void GetNearestAttractorInRange(CAttractorScanner * this, C2dEffect * * pEffect, CEntity * * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEntity * | CEntity
 * TYPE: CAttractorScanner * | CAttractorScanner
 * TYPE: float | float
 * TYPE: C2dEffect * * | C2dEffect
 */

/* PedIntelligence.cpp:859
   DWARF DIE: ddd869
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void GetNearestAttractorInRange(CAttractorScanner * this, C2dEffect * *
   pEffect, CEntity * * pEntity) */

void __thiscall
CAttractorScanner::GetNearestAttractorInRange
          (CAttractorScanner *this,C2dEffect **pEffect,CEntity **pEntity)

{
  CEntity *pCVar1;
  float fVar2;
  float fVar3;
  
  *pEffect = (C2dEffect *)0x0;
  *pEntity = (CEntity *)0x0;
  if (this->m_entities[4] == (CEntity *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: float fMaxDistSqr@[???]
                       Unresolved local var: int i@[???] */
    fVar3 = this->m_minDistanceSquared[0];
    fVar2 = 3.4028235e+38;
    if ((fVar3 < 3.4028235e+38) && (this->m_effects[0] != (C2dEffect *)0x0)) {
      *pEffect = this->m_effects[0];
      *pEntity = this->m_entities[0];
      fVar2 = fVar3;
    }
    fVar3 = this->m_minDistanceSquared[1];
    if ((fVar3 < fVar2) && (this->m_effects[1] != (C2dEffect *)0x0)) {
      *pEffect = this->m_effects[1];
      *pEntity = this->m_entities[1];
      fVar2 = fVar3;
    }
    fVar3 = this->m_minDistanceSquared[2];
    if ((fVar3 < fVar2) && (this->m_effects[2] != (C2dEffect *)0x0)) {
      *pEffect = this->m_effects[2];
      *pEntity = this->m_entities[2];
      fVar2 = fVar3;
    }
    fVar3 = this->m_minDistanceSquared[3];
    if ((fVar3 < fVar2) && (this->m_effects[3] != (C2dEffect *)0x0)) {
      *pEffect = this->m_effects[3];
      *pEntity = this->m_entities[3];
      fVar2 = fVar3;
    }
    fVar3 = this->m_minDistanceSquared[4];
    if ((fVar3 < fVar2) && (this->m_effects[4] != (C2dEffect *)0x0)) {
      *pEffect = this->m_effects[4];
      *pEntity = this->m_entities[4];
      fVar2 = fVar3;
    }
    fVar3 = this->m_minDistanceSquared[5];
    if ((fVar3 < fVar2) && (this->m_effects[5] != (C2dEffect *)0x0)) {
      *pEffect = this->m_effects[5];
      *pEntity = this->m_entities[5];
      fVar2 = fVar3;
    }
    fVar3 = this->m_minDistanceSquared[6];
    if ((fVar3 < fVar2) && (this->m_effects[6] != (C2dEffect *)0x0)) {
      *pEffect = this->m_effects[6];
      *pEntity = this->m_entities[6];
      fVar2 = fVar3;
    }
    fVar3 = this->m_minDistanceSquared[7];
    if ((fVar3 < fVar2) && (this->m_effects[7] != (C2dEffect *)0x0)) {
      *pEffect = this->m_effects[7];
      *pEntity = this->m_entities[7];
      fVar2 = fVar3;
    }
    fVar3 = this->m_minDistanceSquared[8];
    if ((fVar3 < fVar2) && (this->m_effects[8] != (C2dEffect *)0x0)) {
      *pEffect = this->m_effects[8];
      *pEntity = this->m_entities[8];
      fVar2 = fVar3;
    }
    if (fVar2 <= this->m_minDistanceSquared[9]) {
      return;
    }
    if (this->m_effects[9] == (C2dEffect *)0x0) {
      return;
    }
    *pEffect = this->m_effects[9];
    pCVar1 = this->m_entities[9];
  }
  else {
    *pEffect = this->m_effects[4];
    pCVar1 = this->m_entities[4];
  }
  *pEntity = pCVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b6eb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 8)` | Store value to memory address |
| 1 | `0x6b6eb4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 8)` | Store value to memory address |
| 2 | `0x6b6eb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6b6eb8` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6b6eb8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000096, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x6b6ebc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x6b6ebc` | **CBRANCH** | `` | `(ram, 0x6b6ed4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6b6ec0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x6b6ec0` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6b6ec0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000a6, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x6b6ec4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8)` | Store value to memory address |
| 11 | `0x6b6ec8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x6b6ec8` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6b6ec8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000b6, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6b6ecc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8)` | Store value to memory address |
| 15 | `0x6b6ecc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x6b6ed0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x6b6ed0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x6b6ed0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19 | `0x6b6ed8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x6b6ed8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6b6edc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 22 | `0x6b6ee0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x7f7fffff, 4)` | Floating-point less-than |
| 23 | `0x6b6ee4` | **CBRANCH** | `` | `(ram, 0x6b6f00, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6b6ee4` | **COPY** | `(unique, 0x1000037e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 25 | `0x6b6ee8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x6b6ee8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6b6eec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x6b6eec` | **CBRANCH** | `` | `(ram, 0x6b6f00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6b6ef0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8)` | Store value to memory address |
| 30 | `0x6b6ef4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x6b6ef4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6b6efc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8)` | Store value to memory address |
| 33 | `0x6b6efc` | **COPY** | `(unique, 0x10000386, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 34 | `0x6b6f00` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x6b6f00` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000037e, 4), (unique, 0x1000037e, 4), (unique, 0x10000386...` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x6b6f00` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6b6f00` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000de, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x6b6f04` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 39 | `0x6b6f08` | **CBRANCH** | `` | `(ram, 0x6b6f24, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6b6f08` | **COPY** | `(unique, 0x1000038a, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 41 | `0x6b6f0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x6b6f0c` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6b6f0c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000ee, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x6b6f10` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 45 | `0x6b6f10` | **CBRANCH** | `` | `(ram, 0x6b6f24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 46 | `0x6b6f10` | **COPY** | `(unique, 0x1000038e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 47 | `0x6b6f14` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8)` | Store value to memory address |
| 48 | `0x6b6f18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x6b6f18` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6b6f18` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000fe, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x6b6f20` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8)` | Store value to memory address |
| 52 | `0x6b6f20` | **COPY** | `(unique, 0x10000392, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 53 | `0x6b6f24` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x6b6f24` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000038a, 4), (unique, 0x1000038e, 4), (unique, 0x10000392...` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x6b6f24` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6b6f24` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000010e, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x6b6f28` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 58 | `0x6b6f2c` | **CBRANCH** | `` | `(ram, 0x6b6f48, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 59 | `0x6b6f2c` | **COPY** | `(unique, 0x10000396, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 60 | `0x6b6f30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x6b6f30` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6b6f30` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000011e, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x6b6f34` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 64 | `0x6b6f34` | **CBRANCH** | `` | `(ram, 0x6b6f48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 65 | `0x6b6f34` | **COPY** | `(unique, 0x1000039a, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 66 | `0x6b6f38` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8)` | Store value to memory address |
| 67 | `0x6b6f3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x6b6f3c` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6b6f3c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000012e, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x6b6f44` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8)` | Store value to memory address |
| 71 | `0x6b6f44` | **COPY** | `(unique, 0x1000039e, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 72 | `0x6b6f48` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x6b6f48` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000396, 4), (unique, 0x1000039a, 4), (unique, 0x1000039e...` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x6b6f48` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6b6f48` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000013e, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x6b6f4c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 77 | `0x6b6f50` | **CBRANCH** | `` | `(ram, 0x6b6f6c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 78 | `0x6b6f50` | **COPY** | `(unique, 0x100003a2, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 79 | `0x6b6f54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x6b6f54` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6b6f54` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000014e, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x6b6f58` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 83 | `0x6b6f58` | **CBRANCH** | `` | `(ram, 0x6b6f6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 84 | `0x6b6f58` | **COPY** | `(unique, 0x100003a6, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 85 | `0x6b6f5c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8)` | Store value to memory address |
| 86 | `0x6b6f60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x6b6f60` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6b6f60` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000015e, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x6b6f68` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8)` | Store value to memory address |
| 90 | `0x6b6f68` | **COPY** | `(unique, 0x100003aa, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 91 | `0x6b6f6c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x6b6f6c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100003a2, 4), (unique, 0x100003a6, 4), (unique, 0x100003aa...` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x6b6f6c` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6b6f6c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000016e, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x6b6f70` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 96 | `0x6b6f74` | **CBRANCH** | `` | `(ram, 0x6b6f90, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 97 | `0x6b6f74` | **COPY** | `(unique, 0x100003ae, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 98 | `0x6b6f78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x6b6f78` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6b6f78` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000017e, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x6b6f7c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 102 | `0x6b6f7c` | **CBRANCH** | `` | `(ram, 0x6b6f90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 103 | `0x6b6f7c` | **COPY** | `(unique, 0x100003b2, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 104 | `0x6b6f80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8)` | Store value to memory address |
| 105 | `0x6b6f84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x6b6f84` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6b6f84` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000018e, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x6b6f8c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8)` | Store value to memory address |
| 109 | `0x6b6f8c` | **COPY** | `(unique, 0x100003b6, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 110 | `0x6b6f90` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 111 | `0x6b6f90` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100003ae, 4), (unique, 0x100003b2, 4), (unique, 0x100003b6...` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x6b6f90` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6b6f90` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000019e, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x6b6f94` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 115 | `0x6b6f98` | **CBRANCH** | `` | `(ram, 0x6b6fb4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 116 | `0x6b6f98` | **COPY** | `(unique, 0x100003ba, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 117 | `0x6b6f9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 118 | `0x6b6f9c` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6b6f9c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001ae, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x6b6fa0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 121 | `0x6b6fa0` | **CBRANCH** | `` | `(ram, 0x6b6fb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 122 | `0x6b6fa0` | **COPY** | `(unique, 0x100003be, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 123 | `0x6b6fa4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8)` | Store value to memory address |
| 124 | `0x6b6fa8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 125 | `0x6b6fa8` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6b6fa8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001be, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x6b6fb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8)` | Store value to memory address |
| 128 | `0x6b6fb0` | **COPY** | `(unique, 0x100003c2, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 129 | `0x6b6fb4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 130 | `0x6b6fb4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100003ba, 4), (unique, 0x100003be, 4), (unique, 0x100003c2...` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x6b6fb4` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6b6fb4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001ce, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x6b6fb8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 134 | `0x6b6fbc` | **CBRANCH** | `` | `(ram, 0x6b6fd8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 135 | `0x6b6fbc` | **COPY** | `(unique, 0x100003c6, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 136 | `0x6b6fc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 137 | `0x6b6fc0` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6b6fc0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001de, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x6b6fc4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 140 | `0x6b6fc4` | **CBRANCH** | `` | `(ram, 0x6b6fd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 141 | `0x6b6fc4` | **COPY** | `(unique, 0x100003ca, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 142 | `0x6b6fc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8)` | Store value to memory address |
| 143 | `0x6b6fcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x6b6fcc` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6b6fcc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001ee, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x6b6fd4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8)` | Store value to memory address |
| 147 | `0x6b6fd4` | **COPY** | `(unique, 0x100003ce, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 148 | `0x6b6fd8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 149 | `0x6b6fd8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100003c6, 4), (unique, 0x100003ca, 4), (unique, 0x100003ce...` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x6b6fd8` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6b6fd8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001fe, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x6b6fdc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 153 | `0x6b6fe0` | **CBRANCH** | `` | `(ram, 0x6b6ffc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 154 | `0x6b6fe0` | **COPY** | `(unique, 0x100003d2, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 155 | `0x6b6fe4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 156 | `0x6b6fe4` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6b6fe4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000020e, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x6b6fe8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 159 | `0x6b6fe8` | **CBRANCH** | `` | `(ram, 0x6b6ffc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 160 | `0x6b6fe8` | **COPY** | `(unique, 0x100003d6, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 161 | `0x6b6fec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8)` | Store value to memory address |
| 162 | `0x6b6ff0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 163 | `0x6b6ff0` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x6b6ff0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000021e, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x6b6ff8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8)` | Store value to memory address |
| 166 | `0x6b6ff8` | **COPY** | `(unique, 0x100003da, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 167 | `0x6b6ffc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 168 | `0x6b6ffc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100003d2, 4), (unique, 0x100003d6, 4), (unique, 0x100003da...` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x6b6ffc` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x6b6ffc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000022e, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x6b7000` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 172 | `0x6b7004` | **CBRANCH** | `` | `(ram, 0x6b7020, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 173 | `0x6b7004` | **COPY** | `(unique, 0x100003de, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 174 | `0x6b7008` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 175 | `0x6b7008` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x6b7008` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000023e, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x6b700c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 178 | `0x6b700c` | **CBRANCH** | `` | `(ram, 0x6b7020, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 179 | `0x6b700c` | **COPY** | `(unique, 0x100003e2, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 180 | `0x6b7010` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8)` | Store value to memory address |
| 181 | `0x6b7014` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 182 | `0x6b7014` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x6b7014` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000024e, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x6b701c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8)` | Store value to memory address |
| 185 | `0x6b701c` | **COPY** | `(unique, 0x100003e6, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 186 | `0x6b7020` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 187 | `0x6b7020` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100003de, 4), (unique, 0x100003e2, 4), (unique, 0x100003e6...` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x6b7020` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x6b7020` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000025e, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x6b7024` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 191 | `0x6b7028` | **CBRANCH** | `` | `(ram, 0x6b6ed0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 192 | `0x6b702c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 193 | `0x6b702c` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x6b702c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000026e, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x6b7030` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 196 | `0x6b7030` | **CBRANCH** | `` | `(ram, 0x6b6ed0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 197 | `0x6b7034` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8)` | Store value to memory address |
| 198 | `0x6b7038` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 199 | `0x6b7038` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x6b7038` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000027e, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x6b703c` | **BRANCH** | `` | `(ram, 0x6b6ecc, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESS | Floating-point less-than |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4040, 8) | ? | — | 17 | 462 | 445 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 15 | 462 | 447 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 351 | 462 | 111 |
| this | (register, 0x4000, 8) | ? | — | 697 | 758 | 61 |
| fVar3 | (register, 0x5020, 4) | ? | — | 22 | 794 | 772 |
| fVar3 | (register, 0x5020, 4) | ? | — | 61 | 797 | 736 |
| fVar3 | (register, 0x5020, 4) | ? | — | 94 | 800 | 706 |
| fVar3 | (register, 0x5020, 4) | ? | — | 127 | 803 | 676 |
| fVar3 | (register, 0x5020, 4) | ? | — | 160 | 806 | 646 |
| fVar3 | (register, 0x5020, 4) | ? | — | 193 | 809 | 616 |
| fVar3 | (register, 0x5020, 4) | ? | — | 226 | 812 | 586 |
| fVar3 | (register, 0x5020, 4) | ? | — | 259 | 815 | 556 |
| fVar3 | (register, 0x5020, 4) | ? | — | 292 | 818 | 526 |
| fVar2 | (unique, 0x1000037e, 4) | ? | — | 582 | 792 | 210 |
| fVar2 | (unique, 0x10000386, 4) | ? | — | 582 | 794 | 212 |
| fVar2 | (unique, 0x1000038a, 4) | ? | — | 583 | 795 | 212 |
| fVar2 | (unique, 0x1000038e, 4) | ? | — | 583 | 796 | 213 |
| fVar2 | (unique, 0x10000392, 4) | ? | — | 583 | 797 | 214 |
| fVar2 | (unique, 0x10000396, 4) | ? | — | 584 | 798 | 214 |
| fVar2 | (unique, 0x1000039a, 4) | ? | — | 584 | 799 | 215 |
| fVar2 | (unique, 0x1000039e, 4) | ? | — | 584 | 800 | 216 |
| fVar2 | (unique, 0x100003a2, 4) | ? | — | 585 | 801 | 216 |
| fVar2 | (unique, 0x100003a6, 4) | ? | — | 585 | 802 | 217 |
| fVar2 | (unique, 0x100003aa, 4) | ? | — | 585 | 803 | 218 |
| fVar2 | (unique, 0x100003ae, 4) | ? | — | 586 | 804 | 218 |
| fVar2 | (unique, 0x100003b2, 4) | ? | — | 586 | 805 | 219 |
| fVar2 | (unique, 0x100003b6, 4) | ? | — | 586 | 806 | 220 |
| fVar2 | (unique, 0x100003ba, 4) | ? | — | 587 | 807 | 220 |
| fVar2 | (unique, 0x100003be, 4) | ? | — | 587 | 808 | 221 |
| fVar2 | (unique, 0x100003c2, 4) | ? | — | 587 | 809 | 222 |
| fVar2 | (unique, 0x100003c6, 4) | ? | — | 588 | 810 | 222 |
| fVar2 | (unique, 0x100003ca, 4) | ? | — | 588 | 811 | 223 |
| fVar2 | (unique, 0x100003ce, 4) | ? | — | 588 | 812 | 224 |
| fVar2 | (unique, 0x100003d2, 4) | ? | — | 589 | 813 | 224 |
| fVar2 | (unique, 0x100003d6, 4) | ? | — | 589 | 814 | 225 |
| fVar2 | (unique, 0x100003da, 4) | ? | — | 589 | 815 | 226 |
| fVar2 | (unique, 0x100003de, 4) | ? | — | 590 | 816 | 226 |
| fVar2 | (unique, 0x100003e2, 4) | ? | — | 590 | 817 | 227 |
| fVar2 | (unique, 0x100003e6, 4) | ? | — | 590 | 818 | 228 |
| fVar2 | (register, 0x5000, 4) | ? | — | 590 | 646 | 56 |
| fVar2 | (register, 0x5000, 4) | ? | — | 589 | 817 | 228 |
| fVar2 | (register, 0x5000, 4) | ? | — | 588 | 814 | 226 |
| fVar2 | (register, 0x5000, 4) | ? | — | 587 | 811 | 224 |
| fVar2 | (register, 0x5000, 4) | ? | — | 586 | 808 | 222 |
| fVar2 | (register, 0x5000, 4) | ? | — | 585 | 805 | 220 |
| fVar2 | (register, 0x5000, 4) | ? | — | 584 | 802 | 218 |
| fVar2 | (register, 0x5000, 4) | ? | — | 583 | 799 | 216 |
| fVar2 | (register, 0x5000, 4) | ? | — | 582 | 796 | 214 |
| pEntity | (register, 0x4010, 8) | ? | — | 5 | 323 | 318 |
| pEffect | (register, 0x4008, 8) | ? | — | 2 | 349 | 347 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAttractorScanner * | 1 |
| pEntity | CEntity * * | 1 |
| pEffect | C2dEffect * * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (register, 0x4040, 8) | 0x6b6ecc | STORE@0x6b6ecc |
| fVar2 | (register, 0x5000, 4) | 0x6b7020 | FLOAT_LESSEQUAL@0x6b7024 |
| fVar2 | (register, 0x5000, 4) | 0x6b6ffc | FLOAT_LESS@0x6b7000, COPY@0x6b7004, COPY@0x6b700c |
| fVar2 | (register, 0x5000, 4) | 0x6b6fd8 | FLOAT_LESS@0x6b6fdc, COPY@0x6b6fe0, COPY@0x6b6fe8 |
| fVar2 | (register, 0x5000, 4) | 0x6b6fb4 | FLOAT_LESS@0x6b6fb8, COPY@0x6b6fbc, COPY@0x6b6fc4 |
| fVar2 | (register, 0x5000, 4) | 0x6b6f90 | FLOAT_LESS@0x6b6f94, COPY@0x6b6f98, COPY@0x6b6fa0 |
| fVar2 | (register, 0x5000, 4) | 0x6b6f6c | FLOAT_LESS@0x6b6f70, COPY@0x6b6f74, COPY@0x6b6f7c |
| fVar2 | (register, 0x5000, 4) | 0x6b6f48 | FLOAT_LESS@0x6b6f4c, COPY@0x6b6f50, COPY@0x6b6f58 |
| fVar2 | (register, 0x5000, 4) | 0x6b6f24 | FLOAT_LESS@0x6b6f28, COPY@0x6b6f2c, COPY@0x6b6f34 |
| fVar2 | (register, 0x5000, 4) | 0x6b6f00 | FLOAT_LESS@0x6b6f04, COPY@0x6b6f08, COPY@0x6b6f10 |

### SSA Def-Use Graph

Nodes: 50 | Edges: 176

## Decompiler AST

Nodes: 440 | Edges: 439

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b6eb0 | — |
| block_1 | BlockNode | B1 | 0x6b6ed4 | — |
| block_2 | BlockNode | B2 | 0x6b6ee8 | — |
| block_3 | BlockNode | B3 | 0x6b6ef0 | — |
| block_4 | BlockNode | B4 | 0x6b6f00 | — |
| block_5 | BlockNode | B5 | 0x6b6f0c | — |
| block_6 | BlockNode | B6 | 0x6b6f14 | — |
| block_7 | BlockNode | B7 | 0x6b6f24 | — |
| block_8 | BlockNode | B8 | 0x6b6f30 | — |
| block_9 | BlockNode | B9 | 0x6b6f38 | — |
| block_10 | BlockNode | B10 | 0x6b6f48 | — |
| block_11 | BlockNode | B11 | 0x6b6f54 | — |
| block_12 | BlockNode | B12 | 0x6b6f5c | — |
| block_13 | BlockNode | B13 | 0x6b6f6c | — |
| block_14 | BlockNode | B14 | 0x6b6f78 | — |
| block_15 | BlockNode | B15 | 0x6b6f80 | — |
| block_16 | BlockNode | B16 | 0x6b6f90 | — |
| block_17 | BlockNode | B17 | 0x6b6f9c | — |
| block_18 | BlockNode | B18 | 0x6b6fa4 | — |
| block_19 | BlockNode | B19 | 0x6b6fb4 | — |
| block_20 | BlockNode | B20 | 0x6b6fc0 | — |
| block_21 | BlockNode | B21 | 0x6b6fc8 | — |
| block_22 | BlockNode | B22 | 0x6b6fd8 | — |
| block_23 | BlockNode | B23 | 0x6b6fe4 | — |
| block_24 | BlockNode | B24 | 0x6b6fec | — |
| block_25 | BlockNode | B25 | 0x6b6ffc | — |
| block_26 | BlockNode | B26 | 0x6b7008 | — |
| block_27 | BlockNode | B27 | 0x6b7010 | — |
| block_28 | BlockNode | B28 | 0x6b7020 | — |
| block_29 | BlockNode | B29 | 0x6b6ed0 | — |
| block_30 | BlockNode | B30 | 0x6b702c | — |
| block_31 | BlockNode | B31 | 0x6b6ed0 | — |
| block_32 | BlockNode | B32 | 0x6b7034 | — |
| block_33 | BlockNode | B33 | 0x6b6ec0 | — |
| block_34 | BlockNode | B34 | 0x6b6ecc | — |
| stmt_0 | StmtNode | store | 0x6b6eb0 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | store | 0x6b6eb4 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6b6eb8 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b6eb8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b6eb8 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000096, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b6ebc | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x6b6ebc | 6 |
| expr_13 | ExprNode | None (ram, 0x6b6ed4, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x6b6ec0 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b6ec0 | 8 |
| expr_17 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b6ec0 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a6, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | store | 0x6b6ec4 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | load | 0x6b6ec8 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b6ec8 | 12 |
| expr_25 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b6ec8 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b6, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | store | 0x6b6ecc | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b6ecc | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_32 | StmtNode | return | 0x6b6ed0 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | return | 0x6b6ed0 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | return | 0x6b6ed0 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x6b6ed8 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b6ed8 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6b6edc | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b6ee0 | 22 |
| expr_45 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x7f7fffff, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x6b6ee4 | 23 |
| expr_47 | ExprNode | None (ram, 0x6b6f00, 1), (register, 0x100, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6b6ee4 | 24 |
| expr_49 | ExprNode | (unique, 0x1000037e, 4) (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | load | 0x6b6ee8 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6b6ee8 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6b6eec | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x6b6eec | 28 |
| expr_57 | ExprNode | None (ram, 0x6b6f00, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | store | 0x6b6ef0 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8) | — | — |
| stmt_60 | StmtNode | load | 0x6b6ef4 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b6ef4 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_64 | StmtNode | store | 0x6b6efc | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6b6efc | 33 |
| expr_67 | ExprNode | (unique, 0x10000386, 4) (register, 0x5020, 4) | — | — |
| stmt_68 | StmtNode | load | 0x6b6f00 | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6b6f00 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (unique, 0x1000037e, 4), (unique, 0x1000037e, 4), (uniq... | — | — |
| stmt_72 | StmtNode | assignment | 0x6b6f00 | 36 |
| expr_73 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6b6f00 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000de, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6b6f04 | 38 |
| expr_77 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x6b6f08 | 39 |
| expr_79 | ExprNode | None (ram, 0x6b6f24, 1), (register, 0x100, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b6f08 | 40 |
| expr_81 | ExprNode | (unique, 0x1000038a, 4) (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | load | 0x6b6f0c | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6b6f0c | 42 |
| expr_85 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6b6f0c | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ee, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6b6f10 | 44 |
| expr_89 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x6b6f10 | 45 |
| expr_91 | ExprNode | None (ram, 0x6b6f24, 1), (unique, 0x31600, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x6b6f10 | 46 |
| expr_93 | ExprNode | (unique, 0x1000038e, 4) (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | store | 0x6b6f14 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8) | — | — |
| stmt_96 | StmtNode | load | 0x6b6f18 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6b6f18 | 49 |
| expr_99 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6b6f18 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fe, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | store | 0x6b6f20 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6b6f20 | 52 |
| expr_105 | ExprNode | (unique, 0x10000392, 4) (register, 0x5020, 4) | — | — |
| stmt_106 | StmtNode | load | 0x6b6f24 | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6b6f24 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (unique, 0x1000038a, 4), (unique, 0x1000038e, 4), (uniq... | — | — |
| stmt_110 | StmtNode | assignment | 0x6b6f24 | 55 |
| expr_111 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6b6f24 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010e, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6b6f28 | 57 |
| expr_115 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x6b6f2c | 58 |
| expr_117 | ExprNode | None (ram, 0x6b6f48, 1), (register, 0x100, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6b6f2c | 59 |
| expr_119 | ExprNode | (unique, 0x10000396, 4) (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | load | 0x6b6f30 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6b6f30 | 61 |
| expr_123 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6b6f30 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011e, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6b6f34 | 63 |
| expr_127 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x6b6f34 | 64 |
| expr_129 | ExprNode | None (ram, 0x6b6f48, 1), (unique, 0x31600, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x6b6f34 | 65 |
| expr_131 | ExprNode | (unique, 0x1000039a, 4) (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | store | 0x6b6f38 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8) | — | — |
| stmt_134 | StmtNode | load | 0x6b6f3c | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6b6f3c | 68 |
| expr_137 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6b6f3c | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012e, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | store | 0x6b6f44 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6b6f44 | 71 |
| expr_143 | ExprNode | (unique, 0x1000039e, 4) (register, 0x5020, 4) | — | — |
| stmt_144 | StmtNode | load | 0x6b6f48 | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6b6f48 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (unique, 0x10000396, 4), (unique, 0x1000039a, 4), (uniq... | — | — |
| stmt_148 | StmtNode | assignment | 0x6b6f48 | 74 |
| expr_149 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6b6f48 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013e, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6b6f4c | 76 |
| expr_153 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x6b6f50 | 77 |
| expr_155 | ExprNode | None (ram, 0x6b6f6c, 1), (register, 0x100, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x6b6f50 | 78 |
| expr_157 | ExprNode | (unique, 0x100003a2, 4) (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | load | 0x6b6f54 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6b6f54 | 80 |
| expr_161 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6b6f54 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014e, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6b6f58 | 82 |
| expr_165 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x6b6f58 | 83 |
| expr_167 | ExprNode | None (ram, 0x6b6f6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x6b6f58 | 84 |
| expr_169 | ExprNode | (unique, 0x100003a6, 4) (register, 0x5000, 4) | — | — |
| stmt_170 | StmtNode | store | 0x6b6f5c | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8) | — | — |
| stmt_172 | StmtNode | load | 0x6b6f60 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6b6f60 | 87 |
| expr_175 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6b6f60 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015e, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | store | 0x6b6f68 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6b6f68 | 90 |
| expr_181 | ExprNode | (unique, 0x100003aa, 4) (register, 0x5020, 4) | — | — |
| stmt_182 | StmtNode | load | 0x6b6f6c | 91 |
| expr_183 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6b6f6c | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (unique, 0x100003a2, 4), (unique, 0x100003a6, 4), (uniq... | — | — |
| stmt_186 | StmtNode | assignment | 0x6b6f6c | 93 |
| expr_187 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6b6f6c | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016e, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6b6f70 | 95 |
| expr_191 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x6b6f74 | 96 |
| expr_193 | ExprNode | None (ram, 0x6b6f90, 1), (register, 0x100, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x6b6f74 | 97 |
| expr_195 | ExprNode | (unique, 0x100003ae, 4) (register, 0x5000, 4) | — | — |
| stmt_196 | StmtNode | load | 0x6b6f78 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6b6f78 | 99 |
| expr_199 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6b6f78 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017e, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6b6f7c | 101 |
| expr_203 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x6b6f7c | 102 |
| expr_205 | ExprNode | None (ram, 0x6b6f90, 1), (unique, 0x31600, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x6b6f7c | 103 |
| expr_207 | ExprNode | (unique, 0x100003b2, 4) (register, 0x5000, 4) | — | — |
| stmt_208 | StmtNode | store | 0x6b6f80 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8) | — | — |
| stmt_210 | StmtNode | load | 0x6b6f84 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6b6f84 | 106 |
| expr_213 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6b6f84 | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018e, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | store | 0x6b6f8c | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6b6f8c | 109 |
| expr_219 | ExprNode | (unique, 0x100003b6, 4) (register, 0x5020, 4) | — | — |
| stmt_220 | StmtNode | load | 0x6b6f90 | 110 |
| expr_221 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6b6f90 | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (unique, 0x100003ae, 4), (unique, 0x100003b2, 4), (uniq... | — | — |
| stmt_224 | StmtNode | assignment | 0x6b6f90 | 112 |
| expr_225 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6b6f90 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019e, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6b6f94 | 114 |
| expr_229 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x6b6f98 | 115 |
| expr_231 | ExprNode | None (ram, 0x6b6fb4, 1), (register, 0x100, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x6b6f98 | 116 |
| expr_233 | ExprNode | (unique, 0x100003ba, 4) (register, 0x5000, 4) | — | — |
| stmt_234 | StmtNode | load | 0x6b6f9c | 117 |
| expr_235 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6b6f9c | 118 |
| expr_237 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6b6f9c | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ae, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6b6fa0 | 120 |
| expr_241 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x6b6fa0 | 121 |
| expr_243 | ExprNode | None (ram, 0x6b6fb4, 1), (unique, 0x31600, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x6b6fa0 | 122 |
| expr_245 | ExprNode | (unique, 0x100003be, 4) (register, 0x5000, 4) | — | — |
| stmt_246 | StmtNode | store | 0x6b6fa4 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8) | — | — |
| stmt_248 | StmtNode | load | 0x6b6fa8 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6b6fa8 | 125 |
| expr_251 | ExprNode | (unique, 0x100001be, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6b6fa8 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001be, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | store | 0x6b6fb0 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6b6fb0 | 128 |
| expr_257 | ExprNode | (unique, 0x100003c2, 4) (register, 0x5020, 4) | — | — |
| stmt_258 | StmtNode | load | 0x6b6fb4 | 129 |
| expr_259 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6b6fb4 | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (unique, 0x100003ba, 4), (unique, 0x100003be, 4), (uniq... | — | — |
| stmt_262 | StmtNode | assignment | 0x6b6fb4 | 131 |
| expr_263 | ExprNode | (unique, 0x100001ce, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6b6fb4 | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ce, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6b6fb8 | 133 |
| expr_267 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x6b6fbc | 134 |
| expr_269 | ExprNode | None (ram, 0x6b6fd8, 1), (register, 0x100, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x6b6fbc | 135 |
| expr_271 | ExprNode | (unique, 0x100003c6, 4) (register, 0x5000, 4) | — | — |
| stmt_272 | StmtNode | load | 0x6b6fc0 | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6b6fc0 | 137 |
| expr_275 | ExprNode | (unique, 0x100001de, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6b6fc0 | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001de, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6b6fc4 | 139 |
| expr_279 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | branch | 0x6b6fc4 | 140 |
| expr_281 | ExprNode | None (ram, 0x6b6fd8, 1), (unique, 0x31600, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x6b6fc4 | 141 |
| expr_283 | ExprNode | (unique, 0x100003ca, 4) (register, 0x5000, 4) | — | — |
| stmt_284 | StmtNode | store | 0x6b6fc8 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8) | — | — |
| stmt_286 | StmtNode | load | 0x6b6fcc | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6b6fcc | 144 |
| expr_289 | ExprNode | (unique, 0x100001ee, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6b6fcc | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ee, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_292 | StmtNode | store | 0x6b6fd4 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6b6fd4 | 147 |
| expr_295 | ExprNode | (unique, 0x100003ce, 4) (register, 0x5020, 4) | — | — |
| stmt_296 | StmtNode | load | 0x6b6fd8 | 148 |
| expr_297 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6b6fd8 | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (unique, 0x100003c6, 4), (unique, 0x100003ca, 4), (uniq... | — | — |
| stmt_300 | StmtNode | assignment | 0x6b6fd8 | 150 |
| expr_301 | ExprNode | (unique, 0x100001fe, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6b6fd8 | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fe, 8), (const, 0x7, 8), (const, 0x4, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6b6fdc | 152 |
| expr_305 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x6b6fe0 | 153 |
| expr_307 | ExprNode | None (ram, 0x6b6ffc, 1), (register, 0x100, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x6b6fe0 | 154 |
| expr_309 | ExprNode | (unique, 0x100003d2, 4) (register, 0x5000, 4) | — | — |
| stmt_310 | StmtNode | load | 0x6b6fe4 | 155 |
| expr_311 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6b6fe4 | 156 |
| expr_313 | ExprNode | (unique, 0x1000020e, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6b6fe4 | 157 |
| expr_315 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020e, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6b6fe8 | 158 |
| expr_317 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | branch | 0x6b6fe8 | 159 |
| expr_319 | ExprNode | None (ram, 0x6b6ffc, 1), (unique, 0x31600, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x6b6fe8 | 160 |
| expr_321 | ExprNode | (unique, 0x100003d6, 4) (register, 0x5000, 4) | — | — |
| stmt_322 | StmtNode | store | 0x6b6fec | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8) | — | — |
| stmt_324 | StmtNode | load | 0x6b6ff0 | 162 |
| expr_325 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6b6ff0 | 163 |
| expr_327 | ExprNode | (unique, 0x1000021e, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6b6ff0 | 164 |
| expr_329 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021e, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | store | 0x6b6ff8 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6b6ff8 | 166 |
| expr_333 | ExprNode | (unique, 0x100003da, 4) (register, 0x5020, 4) | — | — |
| stmt_334 | StmtNode | load | 0x6b6ffc | 167 |
| expr_335 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6b6ffc | 168 |
| expr_337 | ExprNode | (register, 0x5000, 4) (unique, 0x100003d2, 4), (unique, 0x100003d6, 4), (uniq... | — | — |
| stmt_338 | StmtNode | assignment | 0x6b6ffc | 169 |
| expr_339 | ExprNode | (unique, 0x1000022e, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6b6ffc | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000022e, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6b7000 | 171 |
| expr_343 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_344 | StmtNode | branch | 0x6b7004 | 172 |
| expr_345 | ExprNode | None (ram, 0x6b7020, 1), (register, 0x100, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x6b7004 | 173 |
| expr_347 | ExprNode | (unique, 0x100003de, 4) (register, 0x5000, 4) | — | — |
| stmt_348 | StmtNode | load | 0x6b7008 | 174 |
| expr_349 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6b7008 | 175 |
| expr_351 | ExprNode | (unique, 0x1000023e, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6b7008 | 176 |
| expr_353 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000023e, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6b700c | 177 |
| expr_355 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | branch | 0x6b700c | 178 |
| expr_357 | ExprNode | None (ram, 0x6b7020, 1), (unique, 0x31600, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x6b700c | 179 |
| expr_359 | ExprNode | (unique, 0x100003e2, 4) (register, 0x5000, 4) | — | — |
| stmt_360 | StmtNode | store | 0x6b7010 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8) | — | — |
| stmt_362 | StmtNode | load | 0x6b7014 | 181 |
| expr_363 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6b7014 | 182 |
| expr_365 | ExprNode | (unique, 0x1000024e, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6b7014 | 183 |
| expr_367 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000024e, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_368 | StmtNode | store | 0x6b701c | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6b701c | 185 |
| expr_371 | ExprNode | (unique, 0x100003e6, 4) (register, 0x5020, 4) | — | — |
| stmt_372 | StmtNode | load | 0x6b7020 | 186 |
| expr_373 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6b7020 | 187 |
| expr_375 | ExprNode | (register, 0x5000, 4) (unique, 0x100003de, 4), (unique, 0x100003e2, 4), (uniq... | — | — |
| stmt_376 | StmtNode | assignment | 0x6b7020 | 188 |
| expr_377 | ExprNode | (unique, 0x1000025e, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6b7020 | 189 |
| expr_379 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000025e, 8), (const, 0x9, 8), (const, 0x4, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6b7024 | 190 |
| expr_381 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_382 | StmtNode | branch | 0x6b7028 | 191 |
| expr_383 | ExprNode | None (ram, 0x6b6ed0, 1), (register, 0x100, 1) | — | — |
| stmt_384 | StmtNode | load | 0x6b702c | 192 |
| expr_385 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6b702c | 193 |
| expr_387 | ExprNode | (unique, 0x1000026e, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6b702c | 194 |
| expr_389 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000026e, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6b7030 | 195 |
| expr_391 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | branch | 0x6b7030 | 196 |
| expr_393 | ExprNode | None (ram, 0x6b6ed0, 1), (unique, 0x31600, 1) | — | — |
| stmt_394 | StmtNode | store | 0x6b7034 | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8) | — | — |
| stmt_396 | StmtNode | load | 0x6b7038 | 198 |
| expr_397 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6b7038 | 199 |
| expr_399 | ExprNode | (unique, 0x1000027e, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6b7038 | 200 |
| expr_401 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027e, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_402 | StmtNode | branch | 0x6b703c | 201 |
| expr_403 | ExprNode | None (ram, 0x6b6ecc, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b6eb0 | *((register, 0x4008, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 8) | exact |
| 1 | 0x6b6eb4 | *((register, 0x4010, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 8) | exact |
| 2 | 0x6b6eb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6b6eb8 | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 4 | 0x6b6eb8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000096, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000096, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 5 | 0x6b6ebc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6b6ebc | if ((unique, 0x31600, 1)) goto (ram, 0x6b6ed4, 1) |  | (ram, 0x6b6ed4, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x6b6ec0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x6b6ec0 | (unique, 0x100000a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 9 | 0x6b6ec0 | (unique, 0xc200, 8) = ptradd((unique, 0x100000a6, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a6, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 10 | 0x6b6ec4 | *((register, 0x4008, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8) | exact |
| 11 | 0x6b6ec8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x6b6ec8 | (unique, 0x100000b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000b6, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 13 | 0x6b6ec8 | (unique, 0xc200, 8) = ptradd((unique, 0x100000b6, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b6, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 14 | 0x6b6ecc | *((register, 0x4010, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8) | exact |
| 15 | 0x6b6ecc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 16 | 0x6b6ed0 | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x6b6ed0 | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x6b6ed0 | return  |  | (const, 0x0, 8) | inferred |
| 19 | 0x6b6ed8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x6b6ed8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 21 | 0x6b6edc | (register, 0x5000, 4) = copy((const, 0x7f7fffff, 4)) | (register, 0x5000, 4) | (const, 0x7f7fffff, 4) | inferred |
| 22 | 0x6b6ee0 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x7f7fffff, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x7f7fffff, 4) | inferred |
| 23 | 0x6b6ee4 | if ((register, 0x100, 1)) goto (ram, 0x6b6f00, 1) |  | (ram, 0x6b6f00, 1), (register, 0x100, 1) | inferred |
| 24 | 0x6b6ee4 | (unique, 0x1000037e, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000037e, 4) | (register, 0x5000, 4) | inferred |
| 25 | 0x6b6ee8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x6b6ee8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 27 | 0x6b6eec | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6b6eec | if ((unique, 0x31600, 1)) goto (ram, 0x6b6f00, 1) |  | (ram, 0x6b6f00, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x6b6ef0 | *((register, 0x4008, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8) | exact |
| 30 | 0x6b6ef4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x6b6ef4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 32 | 0x6b6efc | *((register, 0x4010, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8) | exact |
| 33 | 0x6b6efc | (unique, 0x10000386, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000386, 4) | (register, 0x5020, 4) | inferred |
| 34 | 0x6b6f00 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x6b6f00 | (register, 0x5000, 4) = phi((unique, 0x1000037e, 4), (unique, 0x1000037e, 4), (unique, 0x10000386, 4)) | (register, 0x5000, 4) | (unique, 0x1000037e, 4), (unique, 0x1000037e, 4), (unique, 0x100003... | inferred |
| 36 | 0x6b6f00 | (unique, 0x100000de, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 37 | 0x6b6f00 | (unique, 0xc000, 8) = ptradd((unique, 0x100000de, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000de, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 38 | 0x6b6f04 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 39 | 0x6b6f08 | if ((register, 0x100, 1)) goto (ram, 0x6b6f24, 1) |  | (ram, 0x6b6f24, 1), (register, 0x100, 1) | inferred |
| 40 | 0x6b6f08 | (unique, 0x1000038a, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000038a, 4) | (register, 0x5000, 4) | inferred |
| 41 | 0x6b6f0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x6b6f0c | (unique, 0x100000ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x100000ee, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 43 | 0x6b6f0c | (unique, 0xc200, 8) = ptradd((unique, 0x100000ee, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ee, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 44 | 0x6b6f10 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6b6f10 | if ((unique, 0x31600, 1)) goto (ram, 0x6b6f24, 1) |  | (ram, 0x6b6f24, 1), (unique, 0x31600, 1) | inferred |
| 46 | 0x6b6f10 | (unique, 0x1000038e, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000038e, 4) | (register, 0x5000, 4) | inferred |
| 47 | 0x6b6f14 | *((register, 0x4008, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8) | exact |
| 48 | 0x6b6f18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x6b6f18 | (unique, 0x100000fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000fe, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 50 | 0x6b6f18 | (unique, 0xc200, 8) = ptradd((unique, 0x100000fe, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fe, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 51 | 0x6b6f20 | *((register, 0x4010, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8) | exact |
| 52 | 0x6b6f20 | (unique, 0x10000392, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000392, 4) | (register, 0x5020, 4) | inferred |
| 53 | 0x6b6f24 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x6b6f24 | (register, 0x5000, 4) = phi((unique, 0x1000038a, 4), (unique, 0x1000038e, 4), (unique, 0x10000392, 4)) | (register, 0x5000, 4) | (unique, 0x1000038a, 4), (unique, 0x1000038e, 4), (unique, 0x100003... | inferred |
| 55 | 0x6b6f24 | (unique, 0x1000010e, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x1000010e, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 56 | 0x6b6f24 | (unique, 0xc000, 8) = ptradd((unique, 0x1000010e, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010e, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 57 | 0x6b6f28 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 58 | 0x6b6f2c | if ((register, 0x100, 1)) goto (ram, 0x6b6f48, 1) |  | (ram, 0x6b6f48, 1), (register, 0x100, 1) | inferred |
| 59 | 0x6b6f2c | (unique, 0x10000396, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000396, 4) | (register, 0x5000, 4) | inferred |
| 60 | 0x6b6f30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x6b6f30 | (unique, 0x1000011e, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x1000011e, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 62 | 0x6b6f30 | (unique, 0xc200, 8) = ptradd((unique, 0x1000011e, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011e, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 63 | 0x6b6f34 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6b6f34 | if ((unique, 0x31600, 1)) goto (ram, 0x6b6f48, 1) |  | (ram, 0x6b6f48, 1), (unique, 0x31600, 1) | inferred |
| 65 | 0x6b6f34 | (unique, 0x1000039a, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000039a, 4) | (register, 0x5000, 4) | inferred |
| 66 | 0x6b6f38 | *((register, 0x4008, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8) | exact |
| 67 | 0x6b6f3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x6b6f3c | (unique, 0x1000012e, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000012e, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 69 | 0x6b6f3c | (unique, 0xc200, 8) = ptradd((unique, 0x1000012e, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012e, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 70 | 0x6b6f44 | *((register, 0x4010, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8) | exact |
| 71 | 0x6b6f44 | (unique, 0x1000039e, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000039e, 4) | (register, 0x5020, 4) | inferred |
| 72 | 0x6b6f48 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x6b6f48 | (register, 0x5000, 4) = phi((unique, 0x10000396, 4), (unique, 0x1000039a, 4), (unique, 0x1000039e, 4)) | (register, 0x5000, 4) | (unique, 0x10000396, 4), (unique, 0x1000039a, 4), (unique, 0x100003... | inferred |
| 74 | 0x6b6f48 | (unique, 0x1000013e, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x1000013e, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 75 | 0x6b6f48 | (unique, 0xc000, 8) = ptradd((unique, 0x1000013e, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013e, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 76 | 0x6b6f4c | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 77 | 0x6b6f50 | if ((register, 0x100, 1)) goto (ram, 0x6b6f6c, 1) |  | (ram, 0x6b6f6c, 1), (register, 0x100, 1) | inferred |
| 78 | 0x6b6f50 | (unique, 0x100003a2, 4) = copy((register, 0x5000, 4)) | (unique, 0x100003a2, 4) | (register, 0x5000, 4) | inferred |
| 79 | 0x6b6f54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x6b6f54 | (unique, 0x1000014e, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x1000014e, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 81 | 0x6b6f54 | (unique, 0xc200, 8) = ptradd((unique, 0x1000014e, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014e, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 82 | 0x6b6f58 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6b6f58 | if ((unique, 0x31600, 1)) goto (ram, 0x6b6f6c, 1) |  | (ram, 0x6b6f6c, 1), (unique, 0x31600, 1) | inferred |
| 84 | 0x6b6f58 | (unique, 0x100003a6, 4) = copy((register, 0x5000, 4)) | (unique, 0x100003a6, 4) | (register, 0x5000, 4) | inferred |
| 85 | 0x6b6f5c | *((register, 0x4008, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8) | exact |
| 86 | 0x6b6f60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x6b6f60 | (unique, 0x1000015e, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000015e, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 88 | 0x6b6f60 | (unique, 0xc200, 8) = ptradd((unique, 0x1000015e, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015e, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 89 | 0x6b6f68 | *((register, 0x4010, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8) | exact |
| 90 | 0x6b6f68 | (unique, 0x100003aa, 4) = copy((register, 0x5020, 4)) | (unique, 0x100003aa, 4) | (register, 0x5020, 4) | inferred |
| 91 | 0x6b6f6c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x6b6f6c | (register, 0x5000, 4) = phi((unique, 0x100003a2, 4), (unique, 0x100003a6, 4), (unique, 0x100003aa, 4)) | (register, 0x5000, 4) | (unique, 0x100003a2, 4), (unique, 0x100003a6, 4), (unique, 0x100003... | inferred |
| 93 | 0x6b6f6c | (unique, 0x1000016e, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x1000016e, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 94 | 0x6b6f6c | (unique, 0xc000, 8) = ptradd((unique, 0x1000016e, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016e, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 95 | 0x6b6f70 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 96 | 0x6b6f74 | if ((register, 0x100, 1)) goto (ram, 0x6b6f90, 1) |  | (ram, 0x6b6f90, 1), (register, 0x100, 1) | inferred |
| 97 | 0x6b6f74 | (unique, 0x100003ae, 4) = copy((register, 0x5000, 4)) | (unique, 0x100003ae, 4) | (register, 0x5000, 4) | inferred |
| 98 | 0x6b6f78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x6b6f78 | (unique, 0x1000017e, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x1000017e, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 100 | 0x6b6f78 | (unique, 0xc200, 8) = ptradd((unique, 0x1000017e, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017e, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 101 | 0x6b6f7c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 102 | 0x6b6f7c | if ((unique, 0x31600, 1)) goto (ram, 0x6b6f90, 1) |  | (ram, 0x6b6f90, 1), (unique, 0x31600, 1) | inferred |
| 103 | 0x6b6f7c | (unique, 0x100003b2, 4) = copy((register, 0x5000, 4)) | (unique, 0x100003b2, 4) | (register, 0x5000, 4) | inferred |
| 104 | 0x6b6f80 | *((register, 0x4008, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8) | exact |
| 105 | 0x6b6f84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x6b6f84 | (unique, 0x1000018e, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000018e, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 107 | 0x6b6f84 | (unique, 0xc200, 8) = ptradd((unique, 0x1000018e, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018e, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 108 | 0x6b6f8c | *((register, 0x4010, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8) | exact |
| 109 | 0x6b6f8c | (unique, 0x100003b6, 4) = copy((register, 0x5020, 4)) | (unique, 0x100003b6, 4) | (register, 0x5020, 4) | inferred |
| 110 | 0x6b6f90 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 111 | 0x6b6f90 | (register, 0x5000, 4) = phi((unique, 0x100003ae, 4), (unique, 0x100003b2, 4), (unique, 0x100003b6, 4)) | (register, 0x5000, 4) | (unique, 0x100003ae, 4), (unique, 0x100003b2, 4), (unique, 0x100003... | inferred |
| 112 | 0x6b6f90 | (unique, 0x1000019e, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x1000019e, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 113 | 0x6b6f90 | (unique, 0xc000, 8) = ptradd((unique, 0x1000019e, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019e, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 114 | 0x6b6f94 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 115 | 0x6b6f98 | if ((register, 0x100, 1)) goto (ram, 0x6b6fb4, 1) |  | (ram, 0x6b6fb4, 1), (register, 0x100, 1) | inferred |
| 116 | 0x6b6f98 | (unique, 0x100003ba, 4) = copy((register, 0x5000, 4)) | (unique, 0x100003ba, 4) | (register, 0x5000, 4) | inferred |
| 117 | 0x6b6f9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 118 | 0x6b6f9c | (unique, 0x100001ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x100001ae, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 119 | 0x6b6f9c | (unique, 0xc200, 8) = ptradd((unique, 0x100001ae, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ae, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 120 | 0x6b6fa0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 121 | 0x6b6fa0 | if ((unique, 0x31600, 1)) goto (ram, 0x6b6fb4, 1) |  | (ram, 0x6b6fb4, 1), (unique, 0x31600, 1) | inferred |
| 122 | 0x6b6fa0 | (unique, 0x100003be, 4) = copy((register, 0x5000, 4)) | (unique, 0x100003be, 4) | (register, 0x5000, 4) | inferred |
| 123 | 0x6b6fa4 | *((register, 0x4008, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8) | exact |
| 124 | 0x6b6fa8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 125 | 0x6b6fa8 | (unique, 0x100001be, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001be, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 126 | 0x6b6fa8 | (unique, 0xc200, 8) = ptradd((unique, 0x100001be, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001be, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 127 | 0x6b6fb0 | *((register, 0x4010, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8) | exact |
| 128 | 0x6b6fb0 | (unique, 0x100003c2, 4) = copy((register, 0x5020, 4)) | (unique, 0x100003c2, 4) | (register, 0x5020, 4) | inferred |
| 129 | 0x6b6fb4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 130 | 0x6b6fb4 | (register, 0x5000, 4) = phi((unique, 0x100003ba, 4), (unique, 0x100003be, 4), (unique, 0x100003c2, 4)) | (register, 0x5000, 4) | (unique, 0x100003ba, 4), (unique, 0x100003be, 4), (unique, 0x100003... | inferred |
| 131 | 0x6b6fb4 | (unique, 0x100001ce, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100001ce, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 132 | 0x6b6fb4 | (unique, 0xc000, 8) = ptradd((unique, 0x100001ce, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ce, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 133 | 0x6b6fb8 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 134 | 0x6b6fbc | if ((register, 0x100, 1)) goto (ram, 0x6b6fd8, 1) |  | (ram, 0x6b6fd8, 1), (register, 0x100, 1) | inferred |
| 135 | 0x6b6fbc | (unique, 0x100003c6, 4) = copy((register, 0x5000, 4)) | (unique, 0x100003c6, 4) | (register, 0x5000, 4) | inferred |
| 136 | 0x6b6fc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 137 | 0x6b6fc0 | (unique, 0x100001de, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x100001de, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 138 | 0x6b6fc0 | (unique, 0xc200, 8) = ptradd((unique, 0x100001de, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001de, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 139 | 0x6b6fc4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 140 | 0x6b6fc4 | if ((unique, 0x31600, 1)) goto (ram, 0x6b6fd8, 1) |  | (ram, 0x6b6fd8, 1), (unique, 0x31600, 1) | inferred |
| 141 | 0x6b6fc4 | (unique, 0x100003ca, 4) = copy((register, 0x5000, 4)) | (unique, 0x100003ca, 4) | (register, 0x5000, 4) | inferred |
| 142 | 0x6b6fc8 | *((register, 0x4008, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8) | exact |
| 143 | 0x6b6fcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x6b6fcc | (unique, 0x100001ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001ee, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 145 | 0x6b6fcc | (unique, 0xc200, 8) = ptradd((unique, 0x100001ee, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ee, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 146 | 0x6b6fd4 | *((register, 0x4010, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8) | exact |
| 147 | 0x6b6fd4 | (unique, 0x100003ce, 4) = copy((register, 0x5020, 4)) | (unique, 0x100003ce, 4) | (register, 0x5020, 4) | inferred |
| 148 | 0x6b6fd8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 149 | 0x6b6fd8 | (register, 0x5000, 4) = phi((unique, 0x100003c6, 4), (unique, 0x100003ca, 4), (unique, 0x100003ce, 4)) | (register, 0x5000, 4) | (unique, 0x100003c6, 4), (unique, 0x100003ca, 4), (unique, 0x100003... | inferred |
| 150 | 0x6b6fd8 | (unique, 0x100001fe, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100001fe, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 151 | 0x6b6fd8 | (unique, 0xc000, 8) = ptradd((unique, 0x100001fe, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fe, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 152 | 0x6b6fdc | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 153 | 0x6b6fe0 | if ((register, 0x100, 1)) goto (ram, 0x6b6ffc, 1) |  | (ram, 0x6b6ffc, 1), (register, 0x100, 1) | inferred |
| 154 | 0x6b6fe0 | (unique, 0x100003d2, 4) = copy((register, 0x5000, 4)) | (unique, 0x100003d2, 4) | (register, 0x5000, 4) | inferred |
| 155 | 0x6b6fe4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 156 | 0x6b6fe4 | (unique, 0x1000020e, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x1000020e, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 157 | 0x6b6fe4 | (unique, 0xc200, 8) = ptradd((unique, 0x1000020e, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020e, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 158 | 0x6b6fe8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 159 | 0x6b6fe8 | if ((unique, 0x31600, 1)) goto (ram, 0x6b6ffc, 1) |  | (ram, 0x6b6ffc, 1), (unique, 0x31600, 1) | inferred |
| 160 | 0x6b6fe8 | (unique, 0x100003d6, 4) = copy((register, 0x5000, 4)) | (unique, 0x100003d6, 4) | (register, 0x5000, 4) | inferred |
| 161 | 0x6b6fec | *((register, 0x4008, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8) | exact |
| 162 | 0x6b6ff0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 163 | 0x6b6ff0 | (unique, 0x1000021e, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000021e, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 164 | 0x6b6ff0 | (unique, 0xc200, 8) = ptradd((unique, 0x1000021e, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021e, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 165 | 0x6b6ff8 | *((register, 0x4010, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8) | exact |
| 166 | 0x6b6ff8 | (unique, 0x100003da, 4) = copy((register, 0x5020, 4)) | (unique, 0x100003da, 4) | (register, 0x5020, 4) | inferred |
| 167 | 0x6b6ffc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 168 | 0x6b6ffc | (register, 0x5000, 4) = phi((unique, 0x100003d2, 4), (unique, 0x100003d6, 4), (unique, 0x100003da, 4)) | (register, 0x5000, 4) | (unique, 0x100003d2, 4), (unique, 0x100003d6, 4), (unique, 0x100003... | inferred |
| 169 | 0x6b6ffc | (unique, 0x1000022e, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x1000022e, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 170 | 0x6b6ffc | (unique, 0xc000, 8) = ptradd((unique, 0x1000022e, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000022e, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 171 | 0x6b7000 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 172 | 0x6b7004 | if ((register, 0x100, 1)) goto (ram, 0x6b7020, 1) |  | (ram, 0x6b7020, 1), (register, 0x100, 1) | inferred |
| 173 | 0x6b7004 | (unique, 0x100003de, 4) = copy((register, 0x5000, 4)) | (unique, 0x100003de, 4) | (register, 0x5000, 4) | inferred |
| 174 | 0x6b7008 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 175 | 0x6b7008 | (unique, 0x1000023e, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x1000023e, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 176 | 0x6b7008 | (unique, 0xc200, 8) = ptradd((unique, 0x1000023e, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023e, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 177 | 0x6b700c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 178 | 0x6b700c | if ((unique, 0x31600, 1)) goto (ram, 0x6b7020, 1) |  | (ram, 0x6b7020, 1), (unique, 0x31600, 1) | inferred |
| 179 | 0x6b700c | (unique, 0x100003e2, 4) = copy((register, 0x5000, 4)) | (unique, 0x100003e2, 4) | (register, 0x5000, 4) | inferred |
| 180 | 0x6b7010 | *((register, 0x4008, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8) | exact |
| 181 | 0x6b7014 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 182 | 0x6b7014 | (unique, 0x1000024e, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000024e, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 183 | 0x6b7014 | (unique, 0xc200, 8) = ptradd((unique, 0x1000024e, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024e, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 184 | 0x6b701c | *((register, 0x4010, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8) | exact |
| 185 | 0x6b701c | (unique, 0x100003e6, 4) = copy((register, 0x5020, 4)) | (unique, 0x100003e6, 4) | (register, 0x5020, 4) | inferred |
| 186 | 0x6b7020 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 187 | 0x6b7020 | (register, 0x5000, 4) = phi((unique, 0x100003de, 4), (unique, 0x100003e2, 4), (unique, 0x100003e6, 4)) | (register, 0x5000, 4) | (unique, 0x100003de, 4), (unique, 0x100003e2, 4), (unique, 0x100003... | inferred |
| 188 | 0x6b7020 | (unique, 0x1000025e, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x1000025e, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 189 | 0x6b7020 | (unique, 0xc000, 8) = ptradd((unique, 0x1000025e, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000025e, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 190 | 0x6b7024 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 191 | 0x6b7028 | if ((register, 0x100, 1)) goto (ram, 0x6b6ed0, 1) |  | (ram, 0x6b6ed0, 1), (register, 0x100, 1) | inferred |
| 192 | 0x6b702c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 193 | 0x6b702c | (unique, 0x1000026e, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x1000026e, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 194 | 0x6b702c | (unique, 0xc200, 8) = ptradd((unique, 0x1000026e, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026e, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 195 | 0x6b7030 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 196 | 0x6b7030 | if ((unique, 0x31600, 1)) goto (ram, 0x6b6ed0, 1) |  | (ram, 0x6b6ed0, 1), (unique, 0x31600, 1) | inferred |
| 197 | 0x6b7034 | *((register, 0x4008, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8) | exact |
| 198 | 0x6b7038 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 199 | 0x6b7038 | (unique, 0x1000027e, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000027e, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 200 | 0x6b7038 | (unique, 0xc200, 8) = ptradd((unique, 0x1000027e, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027e, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 201 | 0x6b703c | branch((ram, 0x6b6ecc, 1)) |  | (ram, 0x6b6ecc, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x6b6eb0\n0x6b6ebc"]
    BB1["Block 1\n0x6b6ed4\n0x6b6ee4"]
    BB2["Block 2\n0x6b6ee8\n0x6b6eec"]
    BB3["Block 3\n0x6b6ef0\n0x6b6efc"]
    BB4["Block 4\n0x6b6f00\n0x6b6f08"]
    BB5["Block 5\n0x6b6f0c\n0x6b6f10"]
    BB6["Block 6\n0x6b6f14\n0x6b6f20"]
    BB7["Block 7\n0x6b6f24\n0x6b6f2c"]
    BB8["Block 8\n0x6b6f30\n0x6b6f34"]
    BB9["Block 9\n0x6b6f38\n0x6b6f44"]
    BB10["Block 10\n0x6b6f48\n0x6b6f50"]
    BB11["Block 11\n0x6b6f54\n0x6b6f58"]
    BB12["Block 12\n0x6b6f5c\n0x6b6f68"]
    BB13["Block 13\n0x6b6f6c\n0x6b6f74"]
    BB14["Block 14\n0x6b6f78\n0x6b6f7c"]
    BB15["Block 15\n0x6b6f80\n0x6b6f8c"]
    BB16["Block 16\n0x6b6f90\n0x6b6f98"]
    BB17["Block 17\n0x6b6f9c\n0x6b6fa0"]
    BB18["Block 18\n0x6b6fa4\n0x6b6fb0"]
    BB19["Block 19\n0x6b6fb4\n0x6b6fbc"]
    BB20["Block 20\n0x6b6fc0\n0x6b6fc4"]
    BB21["Block 21\n0x6b6fc8\n0x6b6fd4"]
    BB22["Block 22\n0x6b6fd8\n0x6b6fe0"]
    BB23["Block 23\n0x6b6fe4\n0x6b6fe8"]
    BB24["Block 24\n0x6b6fec\n0x6b6ff8"]
    BB25["Block 25\n0x6b6ffc\n0x6b7004"]
    BB26["Block 26\n0x6b7008\n0x6b700c"]
    BB27["Block 27\n0x6b7010\n0x6b701c"]
    BB28["Block 28\n0x6b7020\n0x6b7028"]
    BB29["Block 29\n0x6b6ed0\n0x6b6ed0"]
    BB30["Block 30\n0x6b702c\n0x6b7030"]
    BB31["Block 31\n0x6b6ed0\n0x6b6ed0"]
    BB32["Block 32\n0x6b7034\n0x6b703c"]
    BB33["Block 33\n0x6b6ec0\n0x6b6ec8"]
    BB34["Block 34\n0x6b6ecc\n0x6b6ed0"]
    BB0 -->|"branch false"| BB33
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b6eb0 | 0x6b6ebc | 0 | 2 |
| 1 | 0x6b6ed4 | 0x6b6ee4 | 1 | 2 |
| 2 | 0x6b6ee8 | 0x6b6eec | 1 | 2 |
| 3 | 0x6b6ef0 | 0x6b6efc | 1 | 1 |
| 4 | 0x6b6f00 | 0x6b6f08 | 3 | 2 |
| 5 | 0x6b6f0c | 0x6b6f10 | 1 | 2 |
| 6 | 0x6b6f14 | 0x6b6f20 | 1 | 1 |
| 7 | 0x6b6f24 | 0x6b6f2c | 3 | 2 |
| 8 | 0x6b6f30 | 0x6b6f34 | 1 | 2 |
| 9 | 0x6b6f38 | 0x6b6f44 | 1 | 1 |
| 10 | 0x6b6f48 | 0x6b6f50 | 3 | 2 |
| 11 | 0x6b6f54 | 0x6b6f58 | 1 | 2 |
| 12 | 0x6b6f5c | 0x6b6f68 | 1 | 1 |
| 13 | 0x6b6f6c | 0x6b6f74 | 3 | 2 |
| 14 | 0x6b6f78 | 0x6b6f7c | 1 | 2 |
| 15 | 0x6b6f80 | 0x6b6f8c | 1 | 1 |
| 16 | 0x6b6f90 | 0x6b6f98 | 3 | 2 |
| 17 | 0x6b6f9c | 0x6b6fa0 | 1 | 2 |
| 18 | 0x6b6fa4 | 0x6b6fb0 | 1 | 1 |
| 19 | 0x6b6fb4 | 0x6b6fbc | 3 | 2 |
| 20 | 0x6b6fc0 | 0x6b6fc4 | 1 | 2 |
| 21 | 0x6b6fc8 | 0x6b6fd4 | 1 | 1 |
| 22 | 0x6b6fd8 | 0x6b6fe0 | 3 | 2 |
| 23 | 0x6b6fe4 | 0x6b6fe8 | 1 | 2 |
| 24 | 0x6b6fec | 0x6b6ff8 | 1 | 1 |
| 25 | 0x6b6ffc | 0x6b7004 | 3 | 2 |
| 26 | 0x6b7008 | 0x6b700c | 1 | 2 |
| 27 | 0x6b7010 | 0x6b701c | 1 | 1 |
| 28 | 0x6b7020 | 0x6b7028 | 3 | 2 |
| 29 | 0x6b6ed0 | 0x6b6ed0 | 1 | 0 |
| 30 | 0x6b702c | 0x6b7030 | 1 | 2 |
| 31 | 0x6b6ed0 | 0x6b6ed0 | 1 | 0 |
| 32 | 0x6b7034 | 0x6b703c | 1 | 1 |
| 33 | 0x6b6ec0 | 0x6b6ec8 | 1 | 1 |
| 34 | 0x6b6ecc | 0x6b6ed0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 34 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x6b6eb0\n0x6b6ebf"]
    BB1["Block 1\n0x6b6ec0\n0x6b6ecb"]
    BB2["Block 2\n0x6b6ecc\n0x6b6ecf"]
    BB3["Block 3\n0x6b6ed0\n0x6b6ed3"]
    BB4["Block 4\n0x6b6ed4\n0x6b6ee7"]
    BB5["Block 5\n0x6b6ee8\n0x6b6eef"]
    BB6["Block 6\n0x6b6ef0\n0x6b6eff"]
    BB7["Block 7\n0x6b6f00\n0x6b6f0b"]
    BB8["Block 8\n0x6b6f0c\n0x6b6f13"]
    BB9["Block 9\n0x6b6f14\n0x6b6f23"]
    BB10["Block 10\n0x6b6f24\n0x6b6f2f"]
    BB11["Block 11\n0x6b6f30\n0x6b6f37"]
    BB12["Block 12\n0x6b6f38\n0x6b6f47"]
    BB13["Block 13\n0x6b6f48\n0x6b6f53"]
    BB14["Block 14\n0x6b6f54\n0x6b6f5b"]
    BB15["Block 15\n0x6b6f5c\n0x6b6f6b"]
    BB16["Block 16\n0x6b6f6c\n0x6b6f77"]
    BB17["Block 17\n0x6b6f78\n0x6b6f7f"]
    BB18["Block 18\n0x6b6f80\n0x6b6f8f"]
    BB19["Block 19\n0x6b6f90\n0x6b6f9b"]
    BB20["Block 20\n0x6b6f9c\n0x6b6fa3"]
    BB21["Block 21\n0x6b6fa4\n0x6b6fb3"]
    BB22["Block 22\n0x6b6fb4\n0x6b6fbf"]
    BB23["Block 23\n0x6b6fc0\n0x6b6fc7"]
    BB24["Block 24\n0x6b6fc8\n0x6b6fd7"]
    BB25["Block 25\n0x6b6fd8\n0x6b6fe3"]
    BB26["Block 26\n0x6b6fe4\n0x6b6feb"]
    BB27["Block 27\n0x6b6fec\n0x6b6ffb"]
    BB28["Block 28\n0x6b6ffc\n0x6b7007"]
    BB29["Block 29\n0x6b7008\n0x6b700f"]
    BB30["Block 30\n0x6b7010\n0x6b701f"]
    BB31["Block 31\n0x6b7020\n0x6b702b"]
    BB32["Block 32\n0x6b702c\n0x6b7033"]
    BB33["Block 33\n0x6b7034\n0x6b703f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB3
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB3
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b6eb0 | 0x6b6ebf | 4 |
| 1 | 0x6b6ec0 | 0x6b6ecb | 3 |
| 2 | 0x6b6ecc | 0x6b6ecf | 1 |
| 3 | 0x6b6ed0 | 0x6b6ed3 | 1 |
| 4 | 0x6b6ed4 | 0x6b6ee7 | 5 |
| 5 | 0x6b6ee8 | 0x6b6eef | 2 |
| 6 | 0x6b6ef0 | 0x6b6eff | 4 |
| 7 | 0x6b6f00 | 0x6b6f0b | 3 |
| 8 | 0x6b6f0c | 0x6b6f13 | 2 |
| 9 | 0x6b6f14 | 0x6b6f23 | 4 |
| 10 | 0x6b6f24 | 0x6b6f2f | 3 |
| 11 | 0x6b6f30 | 0x6b6f37 | 2 |
| 12 | 0x6b6f38 | 0x6b6f47 | 4 |
| 13 | 0x6b6f48 | 0x6b6f53 | 3 |
| 14 | 0x6b6f54 | 0x6b6f5b | 2 |
| 15 | 0x6b6f5c | 0x6b6f6b | 4 |
| 16 | 0x6b6f6c | 0x6b6f77 | 3 |
| 17 | 0x6b6f78 | 0x6b6f7f | 2 |
| 18 | 0x6b6f80 | 0x6b6f8f | 4 |
| 19 | 0x6b6f90 | 0x6b6f9b | 3 |
| 20 | 0x6b6f9c | 0x6b6fa3 | 2 |
| 21 | 0x6b6fa4 | 0x6b6fb3 | 4 |
| 22 | 0x6b6fb4 | 0x6b6fbf | 3 |
| 23 | 0x6b6fc0 | 0x6b6fc7 | 2 |
| 24 | 0x6b6fc8 | 0x6b6fd7 | 4 |
| 25 | 0x6b6fd8 | 0x6b6fe3 | 3 |
| 26 | 0x6b6fe4 | 0x6b6feb | 2 |
| 27 | 0x6b6fec | 0x6b6ffb | 4 |
| 28 | 0x6b6ffc | 0x6b7007 | 3 |
| 29 | 0x6b7008 | 0x6b700f | 2 |
| 30 | 0x6b7010 | 0x6b701f | 4 |
| 31 | 0x6b7020 | 0x6b702b | 3 |
| 32 | 0x6b702c | 0x6b7033 | 2 |
| 33 | 0x6b7034 | 0x6b703f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |
| 19 | 20 |
| 20 | 21 |
| 19 | 22 |
| 22 | 23 |
| 23 | 24 |
| 22 | 25 |
| 25 | 26 |
| 26 | 27 |
| 25 | 28 |
| 28 | 30 |
| 28 | 31 |
| 30 | 32 |
| 0 | 33 |
| 0 | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAttractorScanner * |
| parameter | pEntity | CEntity * * |
| parameter | pEffect | C2dEffect * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4008, 8) |

## Call Graph

```mermaid
flowchart LR
    GetNearestAttractorInRange["GetNearestAttractorInRange"]
    ScanForAttractorsInRange_caller["ScanForAttractorsInRange"]
    ScanForAttractorsInRange_caller --> GetNearestAttractorInRange
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScanForAttractorsInRange` | `CAttractorScanner` | `0x6b6780` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d928` | — | — | INDIRECTION | No | Yes |
| `0x8e5c90` | — | — | DATA | No | Yes |
| `0x6b6aec` | CAttractorScanner::ScanForAttractorsInRange | CAttractorScanner | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CAttractorScanner`

```mermaid
classDiagram
    class CAttractorScanner {
        bool m_bActivated
        CTaskTimer m_timer
        C2dEffect * m_pPreviousEffect
        CEntity * m_pPreviousEntity
        CEntity *[10] m_entities
        GetClosestAttractorOfType()
        CAttractorScanner()
        Clear()
        ~CAttractorScanner()
        ScanForAttractorsInRange()
    }
    note "No inheritance relations found"
```

