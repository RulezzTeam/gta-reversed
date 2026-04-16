# Function: `ModifyMatrixForTreeInWind`

> **Qualified Name:** `CEntity::ModifyMatrixForTreeInWind`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cc980` |
| **Signature** | `void ModifyMatrixForTreeInWind(CEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 113 |
| **Body Range** | `0x5cc980` .. `0x5ccb43` |

## Function Metadata

**Comment:**

Entity.cpp:1864
DWARF DIE: 9b3941
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ModifyMatrixForTreeInWind(CEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5cc980
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: void ModifyMatrixForTreeInWind(CEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: FindWindModifier @ 0x31f500 | CWindModifiers
 * CALLEE: RwFrameUpdateObjects @ 0x321f90 | (global)
 * TYPE: CEntity * | CEntity
 * TYPE: uint | uint
 * TYPE: CMatrix * | CMatrix
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: RwV3d * | RwV3d
 * TYPE: void * | void
 */

/* Entity.cpp:1864
   DWARF DIE: 9b3941
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ModifyMatrixForTreeInWind(CEntity * this) */

void __thiscall CEntity::ModifyMatrixForTreeInWind(CEntity *this)

{
  uint uVar1;
  RwV3d *pRVar2;
  float fVar3;
  bool bVar4;
  CMatrix *pCVar5;
  void *pvVar6;
  float fVar7;
  
  fVar3 = CWeather::Wind;
                    /* Begin: lexical_block_0
                       Unresolved local var: RwMatrix * pRwMatrix@[???]
                       Begin: inline RwMatrix * GetRwMatrix(CEntity * this) */
  if ((!CTimer::m_CodePause && !CTimer::m_UserPause) && (this->m_pRwObject != (RwObject *)0x0)) {
    pvVar6 = this->m_pRwObject->parent;
    if (0.5 <= CWeather::Wind) {
                    /* Begin: lexical_block_0_3
                       Unresolved local var: uint32 TabelEntry16@[???]
                       Unresolved local var: float Inter@[???]
                       Unresolved local var: float WindValue@[???]
                       Unresolved local var: uint32 TabelEntry65536@[???]
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
      uVar1 = (uint)this->RandomSeed + CTimer::m_snTimeInMilliseconds * 8;
      fVar7 = (float)(uVar1 & 0xfff) * 0.00024414063;
      fVar7 = CWeather::Wind *
              ((1.0 - fVar7) * WindTabel[uVar1 >> 0xc & 0xf] + 1.0 +
              fVar7 * WindTabel[(uVar1 >> 0xc) + 1 & 0xf]) * 0.015;
    }
    else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      bVar4 = CWeather::Wind < 0.2;
                    /* Begin: inline float Sin(float f) */
      fVar7 = sinf((float)(CTimer::m_snTimeInMilliseconds + (int)this & 0xfff) * 0.0015332032);
      fVar7 = *(float *)(&DAT_00850024 + (ulong)bVar4 * 4) * fVar7;
    }
    *(float *)((long)pvVar6 + 0x40) = fVar7;
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline uint32 GetIsPalmTree(CAtomicModelInfo * this) */
    if ((CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex]->m_flags & 0x7800) == 0x1000) {
      fVar7 = fVar7 + fVar3 * 0.03;
      *(float *)((long)pvVar6 + 0x40) = fVar7;
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    *(float *)((long)pvVar6 + 0x40) = CWeather::WindDir.super_RwV3d.x * fVar7;
    *(float *)((long)pvVar6 + 0x44) = CWeather::WindDir.super_RwV3d.y * fVar7;
    pCVar5 = (this->super_CPlaceable).m_pMat;
    pRVar2 = (RwV3d *)&(this->super_CPlaceable).m_transform;
    if (pCVar5 != (CMatrix *)0x0) {
      pRVar2 = (RwV3d *)&pCVar5->tx;
    }
    CWindModifiers::FindWindModifier
              ((CVector)*pRVar2,(float *)((long)pvVar6 + 0x40),(float *)((long)pvVar6 + 0x44));
                    /* Begin: inline void UpdateRwFrame(CEntity * this) */
    if (this->m_pRwObject != (RwObject *)0x0) {
      RwFrameUpdateObjects(this->m_pRwObject->parent);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5cc980` | **COPY** | `(unique, 0x10000114, 4)` | `(ram, 0xe21728, 4)` | Direct copy/assignment of a value |
| 1 | `0x5cc9b8` | **BOOL_AND** | `(unique, 0x31500, 1)` | `(unique, 0x10000056, 1), (unique, 0x10000057, 1)` | Boolean AND |
| 2 | `0x5cc9b8` | **CBRANCH** | `` | `(ram, 0x5cc9d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5cc9b8` | **BOOL_NEGATE** | `(unique, 0x10000056, 1)` | `(ram, 0xcdc595, 1)` | Boolean NOT (logical negation) |
| 4 | `0x5cc9b8` | **BOOL_NEGATE** | `(unique, 0x10000057, 1)` | `(ram, 0xcdc594, 1)` | Boolean NOT (logical negation) |
| 5 | `0x5cc9bc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x5cc9bc` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x5cc9bc` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x5cc9bc` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x5cc9bc` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x5cc9bc` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x5cc9cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x5cc9cc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 13 | `0x5cc9cc` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 14 | `0x5cc9cc` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 15 | `0x5cc9cc` | **COPY** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4)` | Direct copy/assignment of a value |
| 16 | `0x5cc9cc` | **COPY** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4)` | Direct copy/assignment of a value |
| 17 | `0x5cc9cc` | **COPY** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4)` | Direct copy/assignment of a value |
| 18 | `0x5cc9d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x5cc9d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5cc9d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x5cc9d4` | **CBRANCH** | `` | `(ram, 0x5cc9bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5cc9e0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x5cc9e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5cc9ec` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f000000, 4), (ram, 0xe21728, 4)` | Floating-point less-than-or-equal |
| 25 | `0x5cc9f0` | **CBRANCH** | `` | `(ram, 0x5cca40, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 26 | `0x5cca10` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0xe21728, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than |
| 27 | `0x5cca14` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (register, 0x4098, 4)` | Integer addition |
| 28 | `0x5cca14` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 29 | `0x5cca18` | **INT_AND** | `(register, 0x4040, 4)` | `(unique, 0x23d00, 4), (const, 0xfff, 4)` | Bitwise AND |
| 30 | `0x5cca1c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000061, 8)` | P-code operation |
| 31 | `0x5cca1c` | **INT_ZEXT** | `(unique, 0x10000061, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 32 | `0x5cca20` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3ac8f5c3, 4)` | Floating-point multiplication |
| 33 | `0x5cca24` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x100, 1)` | Zero-extend integer to a larger bit-width |
| 34 | `0x5cca28` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 35 | `0x5cca28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5cca28` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5cca28` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5cca28` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5cca28` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5cca28` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5cca34` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8)` | Integer multiplication |
| 42 | `0x5cca34` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000006c, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x5cca34` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000128, 8)` | Load value from memory address |
| 44 | `0x5cca34` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(const, 0x0, 8), (const, 0x850024, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5cca34` | **CAST** | `(unique, 0x10000128, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 46 | `0x5cca38` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 47 | `0x5cca3c` | **BRANCH** | `` | `(ram, 0x5ccaa8, 1)` | Unconditional jump to target address |
| 48 | `0x5cca48` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 49 | `0x5cca48` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5cca64` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(ram, 0xcdc558, 4), (const, 0x8, 4)` | Integer multiplication |
| 51 | `0x5cca64` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (unique, 0x7d00, 4)` | Integer addition |
| 52 | `0x5cca64` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 53 | `0x5cca68` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0xfff, 4)` | Bitwise AND |
| 54 | `0x5cca6c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 55 | `0x5cca6c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 56 | `0x5cca70` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 57 | `0x5cca74` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x23d00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 58 | `0x5cca74` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xf, 4)` | Bitwise AND |
| 59 | `0x5cca78` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 60 | `0x5cca78` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 61 | `0x5cca78` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(const, 0x0, 8), (const, 0x985cd8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5cca78` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000074, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x5cca7c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x1, 4)` | Integer addition |
| 64 | `0x5cca80` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 65 | `0x5cca84` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| 66 | `0x5cca88` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 67 | `0x5cca88` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 68 | `0x5cca88` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(const, 0x0, 8), (const, 0x985cd8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5cca88` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000007c, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x5cca94` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 71 | `0x5cca98` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 72 | `0x5cca98` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 73 | `0x5cca9c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 74 | `0x5cca9c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 75 | `0x5ccaa0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3c75c28f, 4)` | Floating-point multiplication |
| 76 | `0x5ccaa4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xe21728, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 77 | `0x5ccaa8` | **INT_ADD** | `(unique, 0x10000138, 8)` | `(unique, 0x10000130, 8), (const, 0x40, 8)` | Integer addition |
| 78 | `0x5ccaa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 79 | `0x5ccaa8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x5ccaa8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5ccaa8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x5ccaa8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5ccaa8` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x5ccaa8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5ccaa8` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x5ccaa8` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5ccaa8` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x5ccaa8` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5ccaa8` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x5ccaa8` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5ccaa8` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x5ccaa8` | **CAST** | `(unique, 0x10000130, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 93 | `0x5ccaa8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000138, 8)` | Type cast without changing bit representation |
| 94 | `0x5ccab0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 95 | `0x5ccab0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 96 | `0x5ccab0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5ccab8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 98 | `0x5ccab8` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5ccab8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000084, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x5ccabc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 101 | `0x5ccabc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5ccac0` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0x7800, 2)` | Bitwise AND |
| 103 | `0x5ccac4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0x1000, 2)` | Integer equality comparison (==) |
| 104 | `0x5ccac8` | **CBRANCH** | `` | `(ram, 0x5ccadc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 105 | `0x5ccad4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000114, 4), (const, 0x3cf5c28f, 4)` | Floating-point multiplication |
| 106 | `0x5ccad4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 107 | `0x5ccad8` | **INT_ADD** | `(unique, 0x10000148, 8)` | `(unique, 0x10000140, 8), (const, 0x40, 8)` | Integer addition |
| 108 | `0x5ccad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 109 | `0x5ccad8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5ccad8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5ccad8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5ccad8` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5ccad8` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5ccad8` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5ccad8` | **CAST** | `(unique, 0x10000140, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 116 | `0x5ccad8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000148, 8)` | Type cast without changing bit representation |
| 117 | `0x5ccadc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x5ccadc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x5ccadc` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x5ccadc` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x5ccadc` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x5ccadc` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x5ccadc` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x5ccae4` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x5ccae4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x5ccaec` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xe2172c, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 127 | `0x5ccaf0` | **INT_ADD** | `(unique, 0x10000158, 8)` | `(unique, 0x10000150, 8), (const, 0x40, 8)` | Integer addition |
| 128 | `0x5ccaf0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x5020, 4)` | Store value to memory address |
| 129 | `0x5ccaf0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5ccaf0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5ccaf0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5ccaf0` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5ccaf0` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5ccaf0` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5ccaf0` | **CAST** | `(unique, 0x10000150, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 136 | `0x5ccaf0` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000158, 8)` | Type cast without changing bit representation |
| 137 | `0x5ccaf8` | **INT_ADD** | `(unique, 0x10000168, 8)` | `(unique, 0x10000160, 8), (const, 0x44, 8)` | Integer addition |
| 138 | `0x5ccaf8` | **CAST** | `(unique, 0x10000160, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 139 | `0x5ccaf8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000168, 8)` | Type cast without changing bit representation |
| 140 | `0x5ccb00` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xe21730, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 141 | `0x5ccb04` | **INT_ADD** | `(unique, 0x10000178, 8)` | `(unique, 0x10000170, 8), (const, 0x44, 8)` | Integer addition |
| 142 | `0x5ccb04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 143 | `0x5ccb04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5ccb04` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5ccb04` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5ccb04` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5ccb04` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5ccb04` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5ccb04` | **CAST** | `(unique, 0x10000170, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 150 | `0x5ccb04` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000178, 8)` | Type cast without changing bit representation |
| 151 | `0x5ccb08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 152 | `0x5ccb08` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x5ccb08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x5ccb0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x5ccb10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 156 | `0x5ccb14` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 157 | `0x5ccb14` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000118, 8), (unique, 0x10000120, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x5ccb14` | **COPY** | `(unique, 0x10000118, 8)` | `(unique, 0x10000180, 8)` | Direct copy/assignment of a value |
| 159 | `0x5ccb14` | **COPY** | `(unique, 0x10000120, 8)` | `(unique, 0x10000188, 8)` | Direct copy/assignment of a value |
| 160 | `0x5ccb14` | **CAST** | `(unique, 0x10000180, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 161 | `0x5ccb14` | **CAST** | `(unique, 0x10000188, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 162 | `0x5ccb1c` | **LOAD** | `(unique, 0x1000004a, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 163 | `0x5ccb20` | **CALL** | `` | `(ram, 0x31f500, 8), (unique, 0x10000190, 12), (register, 0x40a0, 8), ...` | Direct function call |
| 164 | `0x5ccb20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5ccb20` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5ccb20` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5ccb20` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5ccb20` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5ccb20` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5ccb20` | **CAST** | `(unique, 0x10000190, 12)` | `(unique, 0x1000004a, 12)` | Type cast without changing bit representation |
| 171 | `0x5ccb24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 172 | `0x5ccb24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x5ccb28` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 174 | `0x5ccb28` | **CBRANCH** | `` | `(ram, 0x5cc9bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 175 | `0x5ccb2c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 176 | `0x5ccb2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x5ccb40` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x4000, 8)` | Direct function call |
| 178 | `0x5ccb40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 179 | `0x5ccb40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5ccb40` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 181 | `0x5ccb40` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5ccb40` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 183 | `0x5ccb40` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5ccb40` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 185 | `0x5ccb40` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5ccb40` | **COPY** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4)` | Direct copy/assignment of a value |
| 187 | `0x5ccb40` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5ccb40` | **COPY** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4)` | Direct copy/assignment of a value |
| 189 | `0x5ccb40` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5ccb40` | **COPY** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| BOOL_AND | Boolean AND |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_LESS | Floating-point less-than |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 639 | 995 | 356 |
| uVar1 | (unique, 0x23d00, 4) | ? | — | 360 | 375 | 15 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 262 | 994 | 732 |
| bVar4 | (register, 0x100, 1) | ? | — | 150 | 840 | 690 |
| fVar3 | (unique, 0x10000114, 4) | ? | — | 213 | 1000 | 787 |
| pRVar2 | (unique, 0x3b500, 8) | ? | — | 496 | 856 | 360 |
| pRVar2 | (unique, 0x10000118, 8) | ? | — | 496 | 1001 | 505 |
| pRVar2 | (unique, 0x10000120, 8) | ? | — | 496 | 1002 | 506 |
| fVar7 | (register, 0x5000, 4) | ? | — | 233 | 649 | 416 |
| fVar7 | (register, 0x5000, 4) | ? | — | 176 | 650 | 474 |
| fVar7 | (register, 0x5000, 4) | ? | — | 214 | 649 | 435 |
| fVar7 | (register, 0x5000, 4) | ? | — | 169 | 650 | 481 |
| fVar7 | (register, 0x5000, 4) | ? | — | 433 | 650 | 217 |
| fVar7 | (register, 0x5000, 4) | ? | — | 152 | 169 | 17 |
| fVar7 | (register, 0x5020, 4) | ? | — | 399 | 426 | 27 |
| pvVar6 | (register, 0x40a0, 8) | ? | — | 72 | 1012 | 940 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar2 | (unique, 0x3b500, 8) | 0x5ccb14 | LOAD@0x5ccb1c |
| fVar7 | (register, 0x5000, 4) | 0x5ccadc | FLOAT_MULT@0x5ccaec, FLOAT_MULT@0x5ccb00 |
| fVar7 | (register, 0x5000, 4) | 0x5ccaa8 | STORE@0x5ccaa8, FLOAT_ADD@0x5ccad4, MULTIEQUAL@0x5ccadc |

### SSA Def-Use Graph

Nodes: 16 | Edges: 49

## Decompiler AST

Nodes: 395 | Edges: 394

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5cc980 | — |
| block_1 | BlockNode | B1 | 0x5cc9d0 | — |
| block_2 | BlockNode | B2 | 0x5cc9d8 | — |
| block_3 | BlockNode | B3 | 0x5cca40 | — |
| block_4 | BlockNode | B4 | 0x5cc9f4 | — |
| block_5 | BlockNode | B5 | 0x5ccaa8 | — |
| block_6 | BlockNode | B6 | 0x5ccacc | — |
| block_7 | BlockNode | B7 | 0x5ccadc | — |
| block_8 | BlockNode | B8 | 0x5ccb14 | — |
| block_9 | BlockNode | B9 | 0x5ccb14 | — |
| block_10 | BlockNode | B10 | 0x5ccb2c | — |
| block_11 | BlockNode | B11 | 0x5cc9bc | — |
| stmt_0 | StmtNode | assignment | 0x5cc980 | 0 |
| expr_1 | ExprNode | (unique, 0x10000114, 4) (ram, 0xe21728, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5cc9b8 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000056, 1), (unique, 0x10000057, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x5cc9b8 | 2 |
| expr_5 | ExprNode | None (ram, 0x5cc9d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5cc9b8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000056, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5cc9b8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000057, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5cc9bc | 5 |
| expr_11 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5cc9bc | 6 |
| expr_13 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5cc9bc | 7 |
| expr_15 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5cc9bc | 8 |
| expr_17 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5cc9bc | 9 |
| expr_19 | ExprNode | (ram, 0xe2172c, 4) (ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5cc9bc | 10 |
| expr_21 | ExprNode | (ram, 0xe21730, 4) (ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4) | — | — |
| stmt_22 | StmtNode | return | 0x5cc9cc | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5cc9cc | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5cc9cc | 13 |
| expr_27 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5cc9cc | 14 |
| expr_29 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5cc9cc | 15 |
| expr_31 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5cc9cc | 16 |
| expr_33 | ExprNode | (ram, 0xe2172c, 4) (ram, 0xe2172c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5cc9cc | 17 |
| expr_35 | ExprNode | (ram, 0xe21730, 4) (ram, 0xe21730, 4) | — | — |
| stmt_36 | StmtNode | load | 0x5cc9d0 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5cc9d0 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5cc9d4 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x5cc9d4 | 21 |
| expr_43 | ExprNode | None (ram, 0x5cc9bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | load | 0x5cc9e0 | 22 |
| expr_45 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5cc9e0 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5cc9ec | 24 |
| expr_49 | ExprNode | (register, 0x100, 1) (const, 0x3f000000, 4), (ram, 0xe21728, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x5cc9f0 | 25 |
| expr_51 | ExprNode | None (ram, 0x5cca40, 1), (register, 0x100, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5cca10 | 26 |
| expr_53 | ExprNode | (register, 0x100, 1) (ram, 0xe21728, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5cca14 | 27 |
| expr_55 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc558, 4), (register, 0x4098, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5cca14 | 28 |
| expr_57 | ExprNode | (register, 0x4098, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5cca18 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 4) (unique, 0x23d00, 4), (const, 0xfff, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5cca1c | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (unique, 0x10000061, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5cca1c | 31 |
| expr_63 | ExprNode | (unique, 0x10000061, 8) (register, 0x4040, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5cca20 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3ac8f5c3, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5cca24 | 33 |
| expr_67 | ExprNode | (register, 0x40a8, 8) (register, 0x100, 1) | — | — |
| stmt_68 | StmtNode | call | 0x5cca28 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5cca28 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x98, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5cca28 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x98, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5cca28 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x98, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5cca28 | 38 |
| expr_77 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0x98, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5cca28 | 39 |
| expr_79 | ExprNode | (ram, 0xe2172c, 4) (ram, 0xe2172c, 4), (const, 0x98, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5cca28 | 40 |
| expr_81 | ExprNode | (ram, 0xe21730, 4) (ram, 0xe21730, 4), (const, 0x98, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5cca34 | 41 |
| expr_83 | ExprNode | (unique, 0x1a5400, 8) (register, 0x40a8, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5cca34 | 42 |
| expr_85 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x1000006c, 8), (unique, 0x1a5400, 8), (const,... | — | — |
| stmt_86 | StmtNode | load | 0x5cca34 | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000128, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5cca34 | 44 |
| expr_89 | ExprNode | (unique, 0x1000006c, 8) (const, 0x0, 8), (const, 0x850024, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5cca34 | 45 |
| expr_91 | ExprNode | (unique, 0x10000128, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5cca38 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x5cca3c | 47 |
| expr_95 | ExprNode | None (ram, 0x5ccaa8, 1) | — | — |
| stmt_96 | StmtNode | load | 0x5cca48 | 48 |
| expr_97 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5cca48 | 49 |
| expr_99 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5cca64 | 50 |
| expr_101 | ExprNode | (unique, 0x7d00, 4) (ram, 0xcdc558, 4), (const, 0x8, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5cca64 | 51 |
| expr_103 | ExprNode | (unique, 0x23d00, 4) (register, 0x4048, 4), (unique, 0x7d00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5cca64 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x5cca68 | 53 |
| expr_107 | ExprNode | (unique, 0x24300, 4) (unique, 0x23d00, 4), (const, 0xfff, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5cca6c | 54 |
| expr_109 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x24300, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5cca6c | 55 |
| expr_111 | ExprNode | (register, 0x5040, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5cca70 | 56 |
| expr_113 | ExprNode | (unique, 0x50c00, 4) (unique, 0x23d00, 4), (const, 0xc, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5cca74 | 57 |
| expr_115 | ExprNode | (unique, 0x81900, 4) (unique, 0x23d00, 4), (const, 0xc, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5cca74 | 58 |
| expr_117 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xf, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5cca78 | 59 |
| expr_119 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x81f00, 4) | — | — |
| stmt_120 | StmtNode | load | 0x5cca78 | 60 |
| expr_121 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5cca78 | 61 |
| expr_123 | ExprNode | (unique, 0x10000074, 8) (const, 0x0, 8), (const, 0x985cd8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5cca78 | 62 |
| expr_125 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000074, 8), (unique, 0x1a3700, 8), (const,... | — | — |
| stmt_126 | StmtNode | assignment | 0x5cca7c | 63 |
| expr_127 | ExprNode | (unique, 0x22f00, 4) (unique, 0x50c00, 4), (const, 0x1, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5cca80 | 64 |
| expr_129 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xf, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5cca84 | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x39800000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5cca88 | 66 |
| expr_133 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x24300, 4) | — | — |
| stmt_134 | StmtNode | load | 0x5cca88 | 67 |
| expr_135 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5cca88 | 68 |
| expr_137 | ExprNode | (unique, 0x1000007c, 8) (const, 0x0, 8), (const, 0x985cd8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5cca88 | 69 |
| expr_139 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x1000007c, 8), (unique, 0x1a3700, 8), (const,... | — | — |
| stmt_140 | StmtNode | assignment | 0x5cca94 | 70 |
| expr_141 | ExprNode | (register, 0x50a0, 4) (const, 0x3f800000, 4), (register, 0x5020, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5cca98 | 71 |
| expr_143 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5cca98 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5cca9c | 73 |
| expr_147 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5cca9c | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5ccaa0 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3c75c28f, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5ccaa4 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (ram, 0xe21728, 4), (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5ccaa8 | 77 |
| expr_155 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000130, 8), (const, 0x40, 8) | — | — |
| stmt_156 | StmtNode | store | 0x5ccaa8 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5ccaa8 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5ccaa8 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5ccaa8 | 81 |
| expr_163 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5ccaa8 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xb0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5ccaa8 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x5ccaa8 | 84 |
| expr_169 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xb0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5ccaa8 | 85 |
| expr_171 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x5ccaa8 | 86 |
| expr_173 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0xb0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5ccaa8 | 87 |
| expr_175 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (ram, 0xe21728, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5ccaa8 | 88 |
| expr_177 | ExprNode | (ram, 0xe2172c, 4) (ram, 0xe2172c, 4), (const, 0xb0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5ccaa8 | 89 |
| expr_179 | ExprNode | (ram, 0xe2172c, 4) (ram, 0xe2172c, 4), (ram, 0xe2172c, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5ccaa8 | 90 |
| expr_181 | ExprNode | (ram, 0xe21730, 4) (ram, 0xe21730, 4), (const, 0xb0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5ccaa8 | 91 |
| expr_183 | ExprNode | (ram, 0xe21730, 4) (ram, 0xe21730, 4), (ram, 0xe21730, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5ccaa8 | 92 |
| expr_185 | ExprNode | (unique, 0x10000130, 8) (register, 0x40a0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5ccaa8 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000138, 8) | — | — |
| stmt_188 | StmtNode | load | 0x5ccab0 | 94 |
| expr_189 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5ccab0 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x5ccab0 | 96 |
| expr_193 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_194 | StmtNode | load | 0x5ccab8 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5ccab8 | 98 |
| expr_197 | ExprNode | (unique, 0x10000084, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5ccab8 | 99 |
| expr_199 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000084, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_200 | StmtNode | load | 0x5ccabc | 100 |
| expr_201 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5ccabc | 101 |
| expr_203 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5ccac0 | 102 |
| expr_205 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0x7800, 2) | — | — |
| stmt_206 | StmtNode | assignment | 0x5ccac4 | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 2), (const, 0x1000, 2) | — | — |
| stmt_208 | StmtNode | branch | 0x5ccac8 | 104 |
| expr_209 | ExprNode | None (ram, 0x5ccadc, 1), (register, 0x108, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x5ccad4 | 105 |
| expr_211 | ExprNode | (unique, 0x176400, 4) (unique, 0x10000114, 4), (const, 0x3cf5c28f, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5ccad4 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5ccad8 | 107 |
| expr_215 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000140, 8), (const, 0x40, 8) | — | — |
| stmt_216 | StmtNode | store | 0x5ccad8 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5ccad8 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd8, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5ccad8 | 110 |
| expr_221 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xd8, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5ccad8 | 111 |
| expr_223 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xd8, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5ccad8 | 112 |
| expr_225 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0xd8, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5ccad8 | 113 |
| expr_227 | ExprNode | (ram, 0xe2172c, 4) (ram, 0xe2172c, 4), (const, 0xd8, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5ccad8 | 114 |
| expr_229 | ExprNode | (ram, 0xe21730, 4) (ram, 0xe21730, 4), (const, 0xd8, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5ccad8 | 115 |
| expr_231 | ExprNode | (unique, 0x10000140, 8) (register, 0x40a0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5ccad8 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000148, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5ccadc | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5ccadc | 118 |
| expr_237 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5ccadc | 119 |
| expr_239 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x5ccadc | 120 |
| expr_241 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x5ccadc | 121 |
| expr_243 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (ram, 0xe21728, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5ccadc | 122 |
| expr_245 | ExprNode | (ram, 0xe2172c, 4) (ram, 0xe2172c, 4), (ram, 0xe2172c, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5ccadc | 123 |
| expr_247 | ExprNode | (ram, 0xe21730, 4) (ram, 0xe21730, 4), (ram, 0xe21730, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5ccae4 | 124 |
| expr_249 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5ccae4 | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000c4, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5ccaec | 126 |
| expr_253 | ExprNode | (register, 0x5020, 4) (ram, 0xe2172c, 4), (register, 0x5000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5ccaf0 | 127 |
| expr_255 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000150, 8), (const, 0x40, 8) | — | — |
| stmt_256 | StmtNode | store | 0x5ccaf0 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x5020, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5ccaf0 | 129 |
| expr_259 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xef, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5ccaf0 | 130 |
| expr_261 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xef, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5ccaf0 | 131 |
| expr_263 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xef, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5ccaf0 | 132 |
| expr_265 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0xef, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5ccaf0 | 133 |
| expr_267 | ExprNode | (ram, 0xe2172c, 4) (ram, 0xe2172c, 4), (const, 0xef, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5ccaf0 | 134 |
| expr_269 | ExprNode | (ram, 0xe21730, 4) (ram, 0xe21730, 4), (const, 0xef, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5ccaf0 | 135 |
| expr_271 | ExprNode | (unique, 0x10000150, 8) (register, 0x40a0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5ccaf0 | 136 |
| expr_273 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000158, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5ccaf8 | 137 |
| expr_275 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000160, 8), (const, 0x44, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5ccaf8 | 138 |
| expr_277 | ExprNode | (unique, 0x10000160, 8) (register, 0x40a0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5ccaf8 | 139 |
| expr_279 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000168, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5ccb00 | 140 |
| expr_281 | ExprNode | (register, 0x5000, 4) (ram, 0xe21730, 4), (register, 0x5000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5ccb04 | 141 |
| expr_283 | ExprNode | (unique, 0x10000178, 8) (unique, 0x10000170, 8), (const, 0x44, 8) | — | — |
| stmt_284 | StmtNode | store | 0x5ccb04 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5ccb04 | 143 |
| expr_287 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x104, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5ccb04 | 144 |
| expr_289 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x104, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5ccb04 | 145 |
| expr_291 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x104, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5ccb04 | 146 |
| expr_293 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0x104, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5ccb04 | 147 |
| expr_295 | ExprNode | (ram, 0xe2172c, 4) (ram, 0xe2172c, 4), (const, 0x104, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5ccb04 | 148 |
| expr_297 | ExprNode | (ram, 0xe21730, 4) (ram, 0xe21730, 4), (const, 0x104, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5ccb04 | 149 |
| expr_299 | ExprNode | (unique, 0x10000170, 8) (register, 0x40a0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5ccb04 | 150 |
| expr_301 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000178, 8) | — | — |
| stmt_302 | StmtNode | load | 0x5ccb08 | 151 |
| expr_303 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5ccb08 | 152 |
| expr_305 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5ccb08 | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d4, 8), (const, 0x18, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5ccb0c | 154 |
| expr_309 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5ccb10 | 155 |
| expr_311 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | branch | 0x5ccb14 | 156 |
| expr_313 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x5ccb14 | 157 |
| expr_315 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000118, 8), (unique, 0x10000120, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5ccb14 | 158 |
| expr_317 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000180, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5ccb14 | 159 |
| expr_319 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000188, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5ccb14 | 160 |
| expr_321 | ExprNode | (unique, 0x10000180, 8) (unique, 0x23700, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5ccb14 | 161 |
| expr_323 | ExprNode | (unique, 0x10000188, 8) (unique, 0x23700, 8) | — | — |
| stmt_324 | StmtNode | load | 0x5ccb1c | 162 |
| expr_325 | ExprNode | (unique, 0x1000004a, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_326 | StmtNode | call | 0x5ccb20 | 163 |
| expr_327 | ExprNode | None (ram, 0x31f500, 8), (unique, 0x10000190, 12), (register, 0x40a0, 8), (un... | — | — |
| stmt_328 | StmtNode | assignment | 0x5ccb20 | 164 |
| expr_329 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x12f, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5ccb20 | 165 |
| expr_331 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x12f, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5ccb20 | 166 |
| expr_333 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x12f, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5ccb20 | 167 |
| expr_335 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0x12f, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5ccb20 | 168 |
| expr_337 | ExprNode | (ram, 0xe2172c, 4) (ram, 0xe2172c, 4), (const, 0x12f, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5ccb20 | 169 |
| expr_339 | ExprNode | (ram, 0xe21730, 4) (ram, 0xe21730, 4), (const, 0x12f, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5ccb20 | 170 |
| expr_341 | ExprNode | (unique, 0x10000190, 12) (unique, 0x1000004a, 12) | — | — |
| stmt_342 | StmtNode | load | 0x5ccb24 | 171 |
| expr_343 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5ccb24 | 172 |
| expr_345 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5ccb28 | 173 |
| expr_347 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | branch | 0x5ccb28 | 174 |
| expr_349 | ExprNode | None (ram, 0x5cc9bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_350 | StmtNode | load | 0x5ccb2c | 175 |
| expr_351 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x5ccb2c | 176 |
| expr_353 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_354 | StmtNode | call | 0x5ccb40 | 177 |
| expr_355 | ExprNode | None (ram, 0x321f90, 8), (register, 0x4000, 8) | — | — |
| stmt_356 | StmtNode | return | 0x5ccb40 | 178 |
| expr_357 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5ccb40 | 179 |
| expr_359 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x14a, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5ccb40 | 180 |
| expr_361 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5ccb40 | 181 |
| expr_363 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x14a, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5ccb40 | 182 |
| expr_365 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x5ccb40 | 183 |
| expr_367 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x14a, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5ccb40 | 184 |
| expr_369 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x5ccb40 | 185 |
| expr_371 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0x14a, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5ccb40 | 186 |
| expr_373 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5ccb40 | 187 |
| expr_375 | ExprNode | (ram, 0xe2172c, 4) (ram, 0xe2172c, 4), (const, 0x14a, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5ccb40 | 188 |
| expr_377 | ExprNode | (ram, 0xe2172c, 4) (ram, 0xe2172c, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5ccb40 | 189 |
| expr_379 | ExprNode | (ram, 0xe21730, 4) (ram, 0xe21730, 4), (const, 0x14a, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5ccb40 | 190 |
| expr_381 | ExprNode | (ram, 0xe21730, 4) (ram, 0xe21730, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5cc980 | (unique, 0x10000114, 4) = copy((ram, 0xe21728, 4)) | (unique, 0x10000114, 4) | (ram, 0xe21728, 4) | inferred |
| 1 | 0x5cc9b8 | (unique, 0x31500, 1) = bool_and((unique, 0x10000056, 1), (unique, 0x10000057, 1)) | (unique, 0x31500, 1) | (unique, 0x10000056, 1), (unique, 0x10000057, 1) | inferred |
| 2 | 0x5cc9b8 | if ((unique, 0x31500, 1)) goto (ram, 0x5cc9d0, 1) |  | (ram, 0x5cc9d0, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x5cc9b8 | (unique, 0x10000056, 1) = bool_negate((ram, 0xcdc595, 1)) | (unique, 0x10000056, 1) | (ram, 0xcdc595, 1) | inferred |
| 4 | 0x5cc9b8 | (unique, 0x10000057, 1) = bool_negate((ram, 0xcdc594, 1)) | (unique, 0x10000057, 1) | (ram, 0xcdc594, 1) | inferred |
| 5 | 0x5cc9bc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 6 | 0x5cc9bc | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 7 | 0x5cc9bc | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 8 | 0x5cc9bc | (ram, 0xe21728, 4) = phi((ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4) | inferred |
| 9 | 0x5cc9bc | (ram, 0xe2172c, 4) = phi((ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4) | inferred |
| 10 | 0x5cc9bc | (ram, 0xe21730, 4) = phi((ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4) | inferred |
| 11 | 0x5cc9cc | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x5cc9cc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 13 | 0x5cc9cc | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 14 | 0x5cc9cc | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 15 | 0x5cc9cc | (ram, 0xe21728, 4) = copy((ram, 0xe21728, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4) | inferred |
| 16 | 0x5cc9cc | (ram, 0xe2172c, 4) = copy((ram, 0xe2172c, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4) | inferred |
| 17 | 0x5cc9cc | (ram, 0xe21730, 4) = copy((ram, 0xe21730, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4) | inferred |
| 18 | 0x5cc9d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x5cc9d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 20 | 0x5cc9d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5cc9d4 | if ((unique, 0x31600, 1)) goto (ram, 0x5cc9bc, 1) |  | (ram, 0x5cc9bc, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x5cc9e0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x5cc9e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 24 | 0x5cc9ec | (register, 0x100, 1) = float_lessequal((const, 0x3f000000, 4), (ram, 0xe21728, 4)) | (register, 0x100, 1) | (const, 0x3f000000, 4), (ram, 0xe21728, 4) | inferred |
| 25 | 0x5cc9f0 | if ((register, 0x100, 1)) goto (ram, 0x5cca40, 1) |  | (ram, 0x5cca40, 1), (register, 0x100, 1) | inferred |
| 26 | 0x5cca10 | (register, 0x100, 1) = float_less((ram, 0xe21728, 4), (const, 0x3e4ccccd, 4)) | (register, 0x100, 1) | (ram, 0xe21728, 4), (const, 0x3e4ccccd, 4) | inferred |
| 27 | 0x5cca14 | (unique, 0x23d00, 4) = (ram, 0xcdc558, 4) + (register, 0x4098, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc558, 4), (register, 0x4098, 4) | exact |
| 28 | 0x5cca14 | (register, 0x4098, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4098, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 29 | 0x5cca18 | (register, 0x4040, 4) = int_and((unique, 0x23d00, 4), (const, 0xfff, 4)) | (register, 0x4040, 4) | (unique, 0x23d00, 4), (const, 0xfff, 4) | inferred |
| 30 | 0x5cca1c | (register, 0x5000, 4) = int2float((unique, 0x10000061, 8)) | (register, 0x5000, 4) | (unique, 0x10000061, 8) | inferred |
| 31 | 0x5cca1c | (unique, 0x10000061, 8) = int_zext((register, 0x4040, 4)) | (unique, 0x10000061, 8) | (register, 0x4040, 4) | inferred |
| 32 | 0x5cca20 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3ac8f5c3, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3ac8f5c3, 4) | inferred |
| 33 | 0x5cca24 | (register, 0x40a8, 8) = int_zext((register, 0x100, 1)) | (register, 0x40a8, 8) | (register, 0x100, 1) | inferred |
| 34 | 0x5cca28 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 35 | 0x5cca28 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x98, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x98, 4) | inferred |
| 36 | 0x5cca28 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x98, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x98, 4) | inferred |
| 37 | 0x5cca28 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x98, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x98, 4) | inferred |
| 38 | 0x5cca28 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x98, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x98, 4) | inferred |
| 39 | 0x5cca28 | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0x98, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0x98, 4) | inferred |
| 40 | 0x5cca28 | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0x98, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0x98, 4) | inferred |
| 41 | 0x5cca34 | (unique, 0x1a5400, 8) = int_mult((register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 42 | 0x5cca34 | (unique, 0x1a5600, 8) = ptradd((unique, 0x1000006c, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x1000006c, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 43 | 0x5cca34 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000128, 8) | exact |
| 44 | 0x5cca34 | (unique, 0x1000006c, 8) = ptrsub((const, 0x0, 8), (const, 0x850024, 8)) | (unique, 0x1000006c, 8) | (const, 0x0, 8), (const, 0x850024, 8) | inferred |
| 45 | 0x5cca34 | (unique, 0x10000128, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x10000128, 8) | (unique, 0x1a5600, 8) | inferred |
| 46 | 0x5cca38 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 47 | 0x5cca3c | branch((ram, 0x5ccaa8, 1)) |  | (ram, 0x5ccaa8, 1) | inferred |
| 48 | 0x5cca48 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 49 | 0x5cca48 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 50 | 0x5cca64 | (unique, 0x7d00, 4) = int_mult((ram, 0xcdc558, 4), (const, 0x8, 4)) | (unique, 0x7d00, 4) | (ram, 0xcdc558, 4), (const, 0x8, 4) | inferred |
| 51 | 0x5cca64 | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (unique, 0x7d00, 4) | exact |
| 52 | 0x5cca64 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 53 | 0x5cca68 | (unique, 0x24300, 4) = int_and((unique, 0x23d00, 4), (const, 0xfff, 4)) | (unique, 0x24300, 4) | (unique, 0x23d00, 4), (const, 0xfff, 4) | inferred |
| 54 | 0x5cca6c | (unique, 0x2b9700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x2b9700, 8) | (unique, 0x24300, 4) | inferred |
| 55 | 0x5cca6c | (register, 0x5040, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5040, 4) | (unique, 0x2b9700, 8) | inferred |
| 56 | 0x5cca70 | (unique, 0x50c00, 4) = int_right((unique, 0x23d00, 4), (const, 0xc, 4)) | (unique, 0x50c00, 4) | (unique, 0x23d00, 4), (const, 0xc, 4) | inferred |
| 57 | 0x5cca74 | (unique, 0x81900, 4) = int_right((unique, 0x23d00, 4), (const, 0xc, 4)) | (unique, 0x81900, 4) | (unique, 0x23d00, 4), (const, 0xc, 4) | inferred |
| 58 | 0x5cca74 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xf, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xf, 4) | inferred |
| 59 | 0x5cca78 | (unique, 0x1a3700, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0x1a3700, 8) | (unique, 0x81f00, 4) | inferred |
| 60 | 0x5cca78 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 61 | 0x5cca78 | (unique, 0x10000074, 8) = ptrsub((const, 0x0, 8), (const, 0x985cd8, 8)) | (unique, 0x10000074, 8) | (const, 0x0, 8), (const, 0x985cd8, 8) | inferred |
| 62 | 0x5cca78 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000074, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000074, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 63 | 0x5cca7c | (unique, 0x22f00, 4) = (unique, 0x50c00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x50c00, 4), (const, 0x1, 4) | exact |
| 64 | 0x5cca80 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xf, 4) | inferred |
| 65 | 0x5cca84 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (const, 0x39800000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x39800000, 4) | inferred |
| 66 | 0x5cca88 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24300, 4) | inferred |
| 67 | 0x5cca88 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 68 | 0x5cca88 | (unique, 0x1000007c, 8) = ptrsub((const, 0x0, 8), (const, 0x985cd8, 8)) | (unique, 0x1000007c, 8) | (const, 0x0, 8), (const, 0x985cd8, 8) | inferred |
| 69 | 0x5cca88 | (unique, 0x1a5600, 8) = ptradd((unique, 0x1000007c, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x1000007c, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 70 | 0x5cca94 | (register, 0x50a0, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x50a0, 4) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 71 | 0x5cca98 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 72 | 0x5cca98 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 73 | 0x5cca9c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 74 | 0x5cca9c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 75 | 0x5ccaa0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3c75c28f, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3c75c28f, 4) | inferred |
| 76 | 0x5ccaa4 | (register, 0x5000, 4) = float_mult((ram, 0xe21728, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xe21728, 4), (register, 0x5000, 4) | inferred |
| 77 | 0x5ccaa8 | (unique, 0x10000138, 8) = (unique, 0x10000130, 8) + (const, 0x40, 8) | (unique, 0x10000138, 8) | (unique, 0x10000130, 8), (const, 0x40, 8) | exact |
| 78 | 0x5ccaa8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 79 | 0x5ccaa8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 80 | 0x5ccaa8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb0, 4) | inferred |
| 81 | 0x5ccaa8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 82 | 0x5ccaa8 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xb0, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xb0, 4) | inferred |
| 83 | 0x5ccaa8 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 84 | 0x5ccaa8 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xb0, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xb0, 4) | inferred |
| 85 | 0x5ccaa8 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 86 | 0x5ccaa8 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0xb0, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0xb0, 4) | inferred |
| 87 | 0x5ccaa8 | (ram, 0xe21728, 4) = phi((ram, 0xe21728, 4), (ram, 0xe21728, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (ram, 0xe21728, 4) | inferred |
| 88 | 0x5ccaa8 | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0xb0, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0xb0, 4) | inferred |
| 89 | 0x5ccaa8 | (ram, 0xe2172c, 4) = phi((ram, 0xe2172c, 4), (ram, 0xe2172c, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (ram, 0xe2172c, 4) | inferred |
| 90 | 0x5ccaa8 | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0xb0, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0xb0, 4) | inferred |
| 91 | 0x5ccaa8 | (ram, 0xe21730, 4) = phi((ram, 0xe21730, 4), (ram, 0xe21730, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (ram, 0xe21730, 4) | inferred |
| 92 | 0x5ccaa8 | (unique, 0x10000130, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000130, 8) | (register, 0x40a0, 8) | inferred |
| 93 | 0x5ccaa8 | (unique, 0xc000, 8) = cast((unique, 0x10000138, 8)) | (unique, 0xc000, 8) | (unique, 0x10000138, 8) | inferred |
| 94 | 0x5ccab0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 95 | 0x5ccab0 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 96 | 0x5ccab0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 97 | 0x5ccab8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 98 | 0x5ccab8 | (unique, 0x10000084, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000084, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 99 | 0x5ccab8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000084, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000084, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 100 | 0x5ccabc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 101 | 0x5ccabc | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 102 | 0x5ccac0 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0x7800, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0x7800, 2) | inferred |
| 103 | 0x5ccac4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 2), (const, 0x1000, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0x1000, 2) | inferred |
| 104 | 0x5ccac8 | if ((register, 0x108, 1)) goto (ram, 0x5ccadc, 1) |  | (ram, 0x5ccadc, 1), (register, 0x108, 1) | inferred |
| 105 | 0x5ccad4 | (unique, 0x176400, 4) = float_mult((unique, 0x10000114, 4), (const, 0x3cf5c28f, 4)) | (unique, 0x176400, 4) | (unique, 0x10000114, 4), (const, 0x3cf5c28f, 4) | inferred |
| 106 | 0x5ccad4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 107 | 0x5ccad8 | (unique, 0x10000148, 8) = (unique, 0x10000140, 8) + (const, 0x40, 8) | (unique, 0x10000148, 8) | (unique, 0x10000140, 8), (const, 0x40, 8) | exact |
| 108 | 0x5ccad8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 109 | 0x5ccad8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd8, 4) | inferred |
| 110 | 0x5ccad8 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xd8, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xd8, 4) | inferred |
| 111 | 0x5ccad8 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xd8, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xd8, 4) | inferred |
| 112 | 0x5ccad8 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0xd8, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0xd8, 4) | inferred |
| 113 | 0x5ccad8 | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0xd8, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0xd8, 4) | inferred |
| 114 | 0x5ccad8 | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0xd8, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0xd8, 4) | inferred |
| 115 | 0x5ccad8 | (unique, 0x10000140, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000140, 8) | (register, 0x40a0, 8) | inferred |
| 116 | 0x5ccad8 | (unique, 0xc000, 8) = cast((unique, 0x10000148, 8)) | (unique, 0xc000, 8) | (unique, 0x10000148, 8) | inferred |
| 117 | 0x5ccadc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 118 | 0x5ccadc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 119 | 0x5ccadc | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 120 | 0x5ccadc | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 121 | 0x5ccadc | (ram, 0xe21728, 4) = phi((ram, 0xe21728, 4), (ram, 0xe21728, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (ram, 0xe21728, 4) | inferred |
| 122 | 0x5ccadc | (ram, 0xe2172c, 4) = phi((ram, 0xe2172c, 4), (ram, 0xe2172c, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (ram, 0xe2172c, 4) | inferred |
| 123 | 0x5ccadc | (ram, 0xe21730, 4) = phi((ram, 0xe21730, 4), (ram, 0xe21730, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (ram, 0xe21730, 4) | inferred |
| 124 | 0x5ccae4 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x5ccae4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000c4, 8), (const, 0x8, 8) | inferred |
| 126 | 0x5ccaec | (register, 0x5020, 4) = float_mult((ram, 0xe2172c, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (ram, 0xe2172c, 4), (register, 0x5000, 4) | inferred |
| 127 | 0x5ccaf0 | (unique, 0x10000158, 8) = (unique, 0x10000150, 8) + (const, 0x40, 8) | (unique, 0x10000158, 8) | (unique, 0x10000150, 8), (const, 0x40, 8) | exact |
| 128 | 0x5ccaf0 | *((register, 0x40a0, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x5020, 4) | exact |
| 129 | 0x5ccaf0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xef, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xef, 4) | inferred |
| 130 | 0x5ccaf0 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xef, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xef, 4) | inferred |
| 131 | 0x5ccaf0 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xef, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xef, 4) | inferred |
| 132 | 0x5ccaf0 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0xef, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0xef, 4) | inferred |
| 133 | 0x5ccaf0 | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0xef, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0xef, 4) | inferred |
| 134 | 0x5ccaf0 | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0xef, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0xef, 4) | inferred |
| 135 | 0x5ccaf0 | (unique, 0x10000150, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000150, 8) | (register, 0x40a0, 8) | inferred |
| 136 | 0x5ccaf0 | (register, 0x40a0, 8) = cast((unique, 0x10000158, 8)) | (register, 0x40a0, 8) | (unique, 0x10000158, 8) | inferred |
| 137 | 0x5ccaf8 | (unique, 0x10000168, 8) = (unique, 0x10000160, 8) + (const, 0x44, 8) | (unique, 0x10000168, 8) | (unique, 0x10000160, 8), (const, 0x44, 8) | exact |
| 138 | 0x5ccaf8 | (unique, 0x10000160, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000160, 8) | (register, 0x40a0, 8) | inferred |
| 139 | 0x5ccaf8 | (unique, 0x23700, 8) = cast((unique, 0x10000168, 8)) | (unique, 0x23700, 8) | (unique, 0x10000168, 8) | inferred |
| 140 | 0x5ccb00 | (register, 0x5000, 4) = float_mult((ram, 0xe21730, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xe21730, 4), (register, 0x5000, 4) | inferred |
| 141 | 0x5ccb04 | (unique, 0x10000178, 8) = (unique, 0x10000170, 8) + (const, 0x44, 8) | (unique, 0x10000178, 8) | (unique, 0x10000170, 8), (const, 0x44, 8) | exact |
| 142 | 0x5ccb04 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 143 | 0x5ccb04 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x104, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x104, 4) | inferred |
| 144 | 0x5ccb04 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x104, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x104, 4) | inferred |
| 145 | 0x5ccb04 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x104, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x104, 4) | inferred |
| 146 | 0x5ccb04 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x104, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x104, 4) | inferred |
| 147 | 0x5ccb04 | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0x104, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0x104, 4) | inferred |
| 148 | 0x5ccb04 | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0x104, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0x104, 4) | inferred |
| 149 | 0x5ccb04 | (unique, 0x10000170, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000170, 8) | (register, 0x40a0, 8) | inferred |
| 150 | 0x5ccb04 | (unique, 0xc000, 8) = cast((unique, 0x10000178, 8)) | (unique, 0xc000, 8) | (unique, 0x10000178, 8) | inferred |
| 151 | 0x5ccb08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 152 | 0x5ccb08 | (unique, 0x100000d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 153 | 0x5ccb08 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d4, 8), (const, 0x18, 8) | inferred |
| 154 | 0x5ccb0c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 155 | 0x5ccb10 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 156 | 0x5ccb14 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 157 | 0x5ccb14 | (unique, 0x3b500, 8) = phi((unique, 0x10000118, 8), (unique, 0x10000120, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000118, 8), (unique, 0x10000120, 8) | inferred |
| 158 | 0x5ccb14 | (unique, 0x10000118, 8) = copy((unique, 0x10000180, 8)) | (unique, 0x10000118, 8) | (unique, 0x10000180, 8) | inferred |
| 159 | 0x5ccb14 | (unique, 0x10000120, 8) = copy((unique, 0x10000188, 8)) | (unique, 0x10000120, 8) | (unique, 0x10000188, 8) | inferred |
| 160 | 0x5ccb14 | (unique, 0x10000180, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000180, 8) | (unique, 0x23700, 8) | inferred |
| 161 | 0x5ccb14 | (unique, 0x10000188, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000188, 8) | (unique, 0x23700, 8) | inferred |
| 162 | 0x5ccb1c | (unique, 0x1000004a, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000004a, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 163 | 0x5ccb20 | (ram, 0x31f500, 8)((unique, 0x10000190, 12), (register, 0x40a0, 8), (unique, 0x23700, 8)) |  | (ram, 0x31f500, 8), (unique, 0x10000190, 12), (register, 0x40a0, 8)... | inferred |
| 164 | 0x5ccb20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12f, 4) | inferred |
| 165 | 0x5ccb20 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x12f, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x12f, 4) | inferred |
| 166 | 0x5ccb20 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x12f, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x12f, 4) | inferred |
| 167 | 0x5ccb20 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x12f, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x12f, 4) | inferred |
| 168 | 0x5ccb20 | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0x12f, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0x12f, 4) | inferred |
| 169 | 0x5ccb20 | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0x12f, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0x12f, 4) | inferred |
| 170 | 0x5ccb20 | (unique, 0x10000190, 12) = cast((unique, 0x1000004a, 12)) | (unique, 0x10000190, 12) | (unique, 0x1000004a, 12) | inferred |
| 171 | 0x5ccb24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 172 | 0x5ccb24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 173 | 0x5ccb28 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 174 | 0x5ccb28 | if ((unique, 0x31600, 1)) goto (ram, 0x5cc9bc, 1) |  | (ram, 0x5cc9bc, 1), (unique, 0x31600, 1) | inferred |
| 175 | 0x5ccb2c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 176 | 0x5ccb2c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 177 | 0x5ccb40 | (ram, 0x321f90, 8)((register, 0x4000, 8)) |  | (ram, 0x321f90, 8), (register, 0x4000, 8) | inferred |
| 178 | 0x5ccb40 | return  |  | (const, 0x0, 8) | inferred |
| 179 | 0x5ccb40 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14a, 4) | inferred |
| 180 | 0x5ccb40 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 181 | 0x5ccb40 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x14a, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x14a, 4) | inferred |
| 182 | 0x5ccb40 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 183 | 0x5ccb40 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x14a, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x14a, 4) | inferred |
| 184 | 0x5ccb40 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 185 | 0x5ccb40 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x14a, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x14a, 4) | inferred |
| 186 | 0x5ccb40 | (ram, 0xe21728, 4) = copy((ram, 0xe21728, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4) | inferred |
| 187 | 0x5ccb40 | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0x14a, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0x14a, 4) | inferred |
| 188 | 0x5ccb40 | (ram, 0xe2172c, 4) = copy((ram, 0xe2172c, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4) | inferred |
| 189 | 0x5ccb40 | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0x14a, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0x14a, 4) | inferred |
| 190 | 0x5ccb40 | (ram, 0xe21730, 4) = copy((ram, 0xe21730, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5cc980\n0x5cc9b8"]
    BB1["Block 1\n0x5cc9d0\n0x5cc9d4"]
    BB2["Block 2\n0x5cc9d8\n0x5cc9f0"]
    BB3["Block 3\n0x5cca40\n0x5ccaa4"]
    BB4["Block 4\n0x5cc9f4\n0x5cca3c"]
    BB5["Block 5\n0x5ccaa8\n0x5ccac8"]
    BB6["Block 6\n0x5ccacc\n0x5ccad8"]
    BB7["Block 7\n0x5ccadc\n0x5ccb14"]
    BB8["Block 8\n0x5ccb14\n0x5ccb14"]
    BB9["Block 9\n0x5ccb14\n0x5ccb28"]
    BB10["Block 10\n0x5ccb2c\n0x5ccb40"]
    BB11["Block 11\n0x5cc9bc\n0x5cc9cc"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cc980 | 0x5cc9b8 | 0 | 2 |
| 1 | 0x5cc9d0 | 0x5cc9d4 | 1 | 2 |
| 2 | 0x5cc9d8 | 0x5cc9f0 | 1 | 2 |
| 3 | 0x5cca40 | 0x5ccaa4 | 1 | 1 |
| 4 | 0x5cc9f4 | 0x5cca3c | 1 | 1 |
| 5 | 0x5ccaa8 | 0x5ccac8 | 2 | 2 |
| 6 | 0x5ccacc | 0x5ccad8 | 1 | 1 |
| 7 | 0x5ccadc | 0x5ccb14 | 2 | 2 |
| 8 | 0x5ccb14 | 0x5ccb14 | 1 | 1 |
| 9 | 0x5ccb14 | 0x5ccb28 | 2 | 2 |
| 10 | 0x5ccb2c | 0x5ccb40 | 1 | 0 |
| 11 | 0x5cc9bc | 0x5cc9cc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x5cc980\n0x5cc9bb"]
    BB1["Block 1\n0x5cc9bc\n0x5cc9cf"]
    BB2["Block 2\n0x5cc9d0\n0x5cc9d7"]
    BB3["Block 3\n0x5cc9d8\n0x5cc9f3"]
    BB4["Block 4\n0x5cc9f4\n0x5cca3f"]
    BB5["Block 5\n0x5cca40\n0x5ccaa7"]
    BB6["Block 6\n0x5ccaa8\n0x5ccacb"]
    BB7["Block 7\n0x5ccacc\n0x5ccadb"]
    BB8["Block 8\n0x5ccadc\n0x5ccb2b"]
    BB9["Block 9\n0x5ccb2c\n0x5ccb43"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB1
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5cc980 | 0x5cc9bb | 15 |
| 1 | 0x5cc9bc | 0x5cc9cf | 5 |
| 2 | 0x5cc9d0 | 0x5cc9d7 | 2 |
| 3 | 0x5cc9d8 | 0x5cc9f3 | 7 |
| 4 | 0x5cc9f4 | 0x5cca3f | 19 |
| 5 | 0x5cca40 | 0x5ccaa7 | 26 |
| 6 | 0x5ccaa8 | 0x5ccacb | 9 |
| 7 | 0x5ccacc | 0x5ccadb | 4 |
| 8 | 0x5ccadc | 0x5ccb2b | 20 |
| 9 | 0x5ccb2c | 0x5ccb43 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 9 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31f500, 8) |
| call_arg | callee: (ram, 0x321f90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ModifyMatrixForTreeInWind["ModifyMatrixForTreeInWind"]
    PreRender_caller["PreRender"]
    PreRender_caller --> ModifyMatrixForTreeInWind
    sinf_callee["sinf"]
    ModifyMatrixForTreeInWind -->|"call"| sinf_callee
    FindWindModifier_callee["FindWindModifier"]
    ModifyMatrixForTreeInWind -->|"call"| FindWindModifier_callee
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    ModifyMatrixForTreeInWind -->|"call"| RwFrameUpdateObjects_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreRender` | `CEntity` | `0x5cbdc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5cca28` | No | Yes | sinf |
| `FindWindModifier` | `CWindModifiers` | `0x31f500` | `0x5ccb20` | No | Yes | FindWindModifier |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x5ccb40` | No | Yes | RwFrameUpdateObjects |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878310` | — | — | INDIRECTION | No | Yes |
| `0x8cecf0` | — | — | DATA | No | Yes |
| `0x5cbf14` | CEntity::PreRender | CEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEntity::ModifyMatrixForTreeInWind | CEntity | WRITE | Yes | Yes |

## Class Context: `CEntity`

```mermaid
classDiagram
    class CEntity {
        CPlaceable super_CPlaceable
        RwObject * m_pRwObject
        CFlags m_nFlags
        uint16 RandomSeed
        int16 m_nModelIndex
        FindTriggerPointCoors()
        LivesInThisNonOverlapSector()
        UpdateAnim()
        IsEntityOccluded()
        Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92fed0`
