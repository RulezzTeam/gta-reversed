# Function: `GetEndTranslationCompressed`

> **Qualified Name:** `CAnimBlendNode::GetEndTranslationCompressed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x563d98` |
| **Signature** | `void GetEndTranslationCompressed(CAnimBlendNode * this, CVector * translation, float partialScale)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendNode` |
| **Class** | `CAnimBlendNode` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x563d98` .. `0x563e2f` |

## Function Metadata

**Comment:**

AnimBlendNode.cpp:584
DWARF DIE: 833853
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void GetEndTranslationCompressed(CAnimBlendNode * this, CVector * translation, float partialScale)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x563d98
 * Qualified namespace: CAnimBlendNode
 * Class / struct (namespace): CAnimBlendNode
 * Signature: void GetEndTranslationCompressed(CAnimBlendNode * this, CVector * translation, float partialScale)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: short | short
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: uint8 * | uint8
 * TYPE: CAnimBlendSequence * | CAnimBlendSequence
 * TYPE: CAnimBlendNode * | CAnimBlendNode
 */

/* AnimBlendNode.cpp:584
   DWARF DIE: 833853
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void GetEndTranslationCompressed(CAnimBlendNode * this, CVector *
   translation, float partialScale) */

void __thiscall
CAnimBlendNode::GetEndTranslationCompressed
          (CAnimBlendNode *this,CVector *translation,float partialScale)

{
  CAnimBlendSequence *pCVar1;
  uint8 *puVar2;
  float fVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  
                    /* Unresolved local var: float blendAmount@[???] */
  (translation->super_RwV3d).x = 0.0;
  (translation->super_RwV3d).y = 0.0;
  (translation->super_RwV3d).z = 0.0;
  fVar3 = this->m_pAssociation->m_fBlendAmount;
  if ((this->m_pAssociation->m_bitsFlag & 0x10) == 0) {
    fVar3 = fVar3 * partialScale;
  }
  if ((0.0 < fVar3) && (pCVar1 = this->m_pSequence, ((byte)pCVar1->m_bitsFlag >> 1 & 1) != 0)) {
                    /* Begin: inline int32 GetNumKeyFrames(CAnimBlendSequence * this) */
    sVar6 = pCVar1->m_iNumKeyFrames;
    puVar2 = pCVar1->m_pKeyFrames;
                    /* Begin: inline void DecompressAnimTranslationVector(CVector * v,
                       CompressedVector * cv)
                       Begin: inline float DecompressAnimTranslationFloat(CompressedFloat i) */
    sVar4 = *(short *)(puVar2 + (long)sVar6 * 0x10 + -6);
    (translation->super_RwV3d).x = (float)(int)sVar4 * 0.0009765625;
                    /* Begin: inline float DecompressAnimTranslationFloat(CompressedFloat i) */
    sVar5 = *(short *)(puVar2 + (long)sVar6 * 0x10 + -4);
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
    (translation->super_RwV3d).y = (float)(int)sVar5 * 0.0009765625;
                    /* Begin: inline float DecompressAnimTranslationFloat(CompressedFloat i) */
    sVar6 = *(short *)(puVar2 + (long)sVar6 * 0x10 + -2);
    (translation->super_RwV3d).x = fVar3 * (float)(int)sVar4 * 0.0009765625;
    (translation->super_RwV3d).y = fVar3 * (float)(int)sVar5 * 0.0009765625;
    (translation->super_RwV3d).z = fVar3 * (float)(int)sVar6 * 0.0009765625;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x563d98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a7, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x563d98` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x563d98` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0x1000019f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x563d98` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x563d98` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(unique, 0x100001af, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x563d98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b7, 8), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x563d9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x563d9c` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x563d9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x563da0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x563da0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x563da4` | **LOAD** | `(unique, 0x10000028, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x563da4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x563da8` | **LOAD** | `(unique, 0x100001bf, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x563da8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x563dac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10000028, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 16 | `0x563db0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000a8, 1), (const, 0x0, 2)` | Integer equality comparison (==) |
| 17 | `0x563db0` | **INT_AND** | `(unique, 0x100000a8, 1)` | `(unique, 0x100001bf, 2), (const, 0x10, 2)` | Bitwise AND |
| 18 | `0x563db4` | **CBRANCH** | `` | `(ram, 0x563db8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x563db4` | **COPY** | `(unique, 0x100001c3, 4)` | `(unique, 0x10000028, 4)` | Direct copy/assignment of a value |
| 20 | `0x563db4` | **COPY** | `(unique, 0x100001c7, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 21 | `0x563db8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100001c3, 4), (unique, 0x100001c7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x563dbc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 23 | `0x563dbc` | **CBRANCH** | `` | `(ram, 0x563e2c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x563dc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x563dc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x563dc4` | **LOAD** | `(unique, 0x100001c1, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 27 | `0x563dc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x563dc4` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100001c1, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 29 | `0x563dc8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000aa, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 30 | `0x563dc8` | **CBRANCH** | `` | `(ram, 0x563e2c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x563dc8` | **INT_RIGHT** | `(unique, 0x100000a9, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 32 | `0x563dc8` | **INT_AND** | `(unique, 0x100000aa, 1)` | `(unique, 0x100000a9, 1), (const, 0x1, 1)` | Bitwise AND |
| 33 | `0x563dcc` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 34 | `0x563dcc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x563dcc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 36 | `0x563dcc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 37 | `0x563dcc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 38 | `0x563dd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x563dd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x563dd4` | **INT_MULT** | `(unique, 0x10000117, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer multiplication |
| 41 | `0x563dd4` | **INT_MULT** | `(unique, 0x1000011f, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer multiplication |
| 42 | `0x563dd4` | **INT_MULT** | `(unique, 0x10000127, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer multiplication |
| 43 | `0x563dd8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (unique, 0x100000ff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x563dd8` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0x100001cb, 8)` | Load value from memory address |
| 45 | `0x563dd8` | **INT_ADD** | `(unique, 0x100000ff, 8)` | `(unique, 0x10000117, 8), (const, 0xfffffffffffffffa, 8)` | Integer addition |
| 46 | `0x563dd8` | **CAST** | `(unique, 0x100001cb, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 47 | `0x563de8` | **INT2FLOAT** | `(unique, 0x10000030, 4)` | `(unique, 0x10000008, 4)` | P-code operation |
| 48 | `0x563de8` | **INT_SEXT** | `(unique, 0x10000008, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 49 | `0x563dec` | **FLOAT_MULT** | `(unique, 0x10000034, 4)` | `(unique, 0x10000030, 4), (const, 0x3a800000, 4)` | Floating-point multiplication |
| 50 | `0x563df0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000177, 8), (unique, 0x10000034, 4)` | Store value to memory address |
| 51 | `0x563df0` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x563df0` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0x1000012f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x563df4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (unique, 0x10000107, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x563df4` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0x100001d3, 8)` | Load value from memory address |
| 55 | `0x563df4` | **INT_ADD** | `(unique, 0x10000107, 8)` | `(unique, 0x1000011f, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 56 | `0x563df4` | **CAST** | `(unique, 0x100001d3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 57 | `0x563df8` | **FLOAT_MULT** | `(unique, 0x10000038, 4)` | `(register, 0x5000, 4), (unique, 0x10000034, 4)` | Floating-point multiplication |
| 58 | `0x563e00` | **INT2FLOAT** | `(unique, 0x10000066, 4)` | `(unique, 0x10000042, 4)` | P-code operation |
| 59 | `0x563e00` | **INT_SEXT** | `(unique, 0x10000042, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 60 | `0x563e04` | **FLOAT_MULT** | `(unique, 0x1000006a, 4)` | `(unique, 0x10000066, 4), (const, 0x3a800000, 4)` | Floating-point multiplication |
| 61 | `0x563e08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000006a, 4)` | Store value to memory address |
| 62 | `0x563e08` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x563e08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000137, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x563e0c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (unique, 0x1000010f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x563e0c` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0x100001db, 8)` | Load value from memory address |
| 66 | `0x563e0c` | **INT_ADD** | `(unique, 0x1000010f, 8)` | `(unique, 0x10000127, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 67 | `0x563e0c` | **CAST** | `(unique, 0x100001db, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 68 | `0x563e10` | **FLOAT_MULT** | `(unique, 0x1000006e, 4)` | `(register, 0x5000, 4), (unique, 0x1000006a, 4)` | Floating-point multiplication |
| 69 | `0x563e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000187, 8), (unique, 0x10000038, 4)` | Store value to memory address |
| 70 | `0x563e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x1000006e, 4)` | Store value to memory address |
| 71 | `0x563e14` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x563e14` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x563e14` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(unique, 0x10000147, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x563e14` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000014f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x563e1c` | **INT2FLOAT** | `(unique, 0x10000090, 4)` | `(unique, 0x10000078, 4)` | P-code operation |
| 76 | `0x563e1c` | **INT_SEXT** | `(unique, 0x10000078, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 77 | `0x563e20` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x10000090, 4), (const, 0x3a800000, 4)` | Floating-point multiplication |
| 78 | `0x563e24` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 79 | `0x563e28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 80 | `0x563e28` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x563e28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000015f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x563e2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| FLOAT_MULT | Floating-point multiplication |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESS | Floating-point less-than |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar6 | (unique, 0x4c100, 2) | ? | — | 69 | 362 | 293 |
| sVar6 | (register, 0x5080, 2) | ? | — | 144 | 299 | 155 |
| sVar5 | (register, 0x5060, 2) | ? | — | 114 | 272 | 158 |
| sVar4 | (register, 0x5020, 2) | ? | — | 82 | 238 | 156 |
| fVar3 | (unique, 0x10000028, 4) | ? | — | 9 | 383 | 374 |
| fVar3 | (unique, 0x100001c3, 4) | ? | — | 227 | 383 | 156 |
| fVar3 | (unique, 0x100001c7, 4) | ? | — | 227 | 384 | 157 |
| fVar3 | (register, 0x5000, 4) | ? | — | 56 | 227 | 171 |
| translation | (register, 0x4008, 8) | ? | — | 345 | 379 | 34 |
| puVar2 | (register, 0x4040, 8) | ? | — | 72 | 143 | 71 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 59 | 353 | 294 |
| partialScale | (register, 0x5000, 4) | ? | — | 17 | 17 | 0 |
| this | (register, 0x4000, 8) | ? | — | 347 | 350 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| translation | CVector * | 1 |
| partialScale | float | 1 |
| this | CAnimBlendNode * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar3 | (register, 0x5000, 4) | 0x563db8 | FLOAT_LESS@0x563dbc, FLOAT_MULT@0x563df8, FLOAT_MULT@0x563e10, FLOAT_MULT@0x563e24 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 41

## Decompiler AST

Nodes: 173 | Edges: 172

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x563d98 | — |
| block_1 | BlockNode | B1 | 0x563db4 | — |
| block_2 | BlockNode | B2 | 0x563db8 | — |
| block_3 | BlockNode | B3 | 0x563dc0 | — |
| block_4 | BlockNode | B4 | 0x563dcc | — |
| block_5 | BlockNode | B5 | 0x563e2c | — |
| stmt_0 | StmtNode | store | 0x563d98 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a7, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x563d98 | 1 |
| expr_3 | ExprNode | (unique, 0x1000019f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x563d98 | 2 |
| expr_5 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x1000019f, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x563d98 | 3 |
| expr_7 | ExprNode | (unique, 0x100001af, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x563d98 | 4 |
| expr_9 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x100001af, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | store | 0x563d98 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b7, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | store | 0x563d9c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x563d9c | 7 |
| expr_15 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x563d9c | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b7, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | load | 0x563da0 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x563da0 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | load | 0x563da4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000028, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x563da4 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | load | 0x563da8 | 13 |
| expr_27 | ExprNode | (unique, 0x100001bf, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x563da8 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x563dac | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (unique, 0x10000028, 4), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x563db0 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x100000a8, 1), (const, 0x0, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x563db0 | 17 |
| expr_35 | ExprNode | (unique, 0x100000a8, 1) (unique, 0x100001bf, 2), (const, 0x10, 2) | — | — |
| stmt_36 | StmtNode | branch | 0x563db4 | 18 |
| expr_37 | ExprNode | None (ram, 0x563db8, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x563db4 | 19 |
| expr_39 | ExprNode | (unique, 0x100001c3, 4) (unique, 0x10000028, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x563db4 | 20 |
| expr_41 | ExprNode | (unique, 0x100001c7, 4) (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x563db8 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (unique, 0x100001c3, 4), (unique, 0x100001c7, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x563dbc | 22 |
| expr_45 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x563dbc | 23 |
| expr_47 | ExprNode | None (ram, 0x563e2c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_48 | StmtNode | load | 0x563dc0 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x563dc0 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | load | 0x563dc4 | 26 |
| expr_53 | ExprNode | (unique, 0x100001c1, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x563dc4 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x563dc4 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100001c1, 2), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x563dc8 | 29 |
| expr_59 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000aa, 1), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x563dc8 | 30 |
| expr_61 | ExprNode | None (ram, 0x563e2c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x563dc8 | 31 |
| expr_63 | ExprNode | (unique, 0x100000a9, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x563dc8 | 32 |
| expr_65 | ExprNode | (unique, 0x100000aa, 1) (unique, 0x100000a9, 1), (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | load | 0x563dcc | 33 |
| expr_67 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x563dcc | 34 |
| expr_69 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x6, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x563dcc | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x563dcc | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x563dcc | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_76 | StmtNode | load | 0x563dd0 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x563dd0 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x563dd4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000117, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x563dd4 | 41 |
| expr_83 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x563dd4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000127, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x563dd8 | 43 |
| expr_87 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (unique, 0x100000ff, 8), (const, 0... | — | — |
| stmt_88 | StmtNode | load | 0x563dd8 | 44 |
| expr_89 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0x100001cb, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x563dd8 | 45 |
| expr_91 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x10000117, 8), (const, 0xfffffffffffffffa, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x563dd8 | 46 |
| expr_93 | ExprNode | (unique, 0x100001cb, 8) (unique, 0xcb00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x563de8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000030, 4) (unique, 0x10000008, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x563de8 | 48 |
| expr_97 | ExprNode | (unique, 0x10000008, 4) (register, 0x5020, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x563dec | 49 |
| expr_99 | ExprNode | (unique, 0x10000034, 4) (unique, 0x10000030, 4), (const, 0x3a800000, 4) | — | — |
| stmt_100 | StmtNode | store | 0x563df0 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000177, 8), (unique, 0x10000034, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x563df0 | 51 |
| expr_103 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x563df0 | 52 |
| expr_105 | ExprNode | (unique, 0x10000177, 8) (unique, 0x1000012f, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x563df4 | 53 |
| expr_107 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (unique, 0x10000107, 8), (const, 0... | — | — |
| stmt_108 | StmtNode | load | 0x563df4 | 54 |
| expr_109 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0x100001d3, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x563df4 | 55 |
| expr_111 | ExprNode | (unique, 0x10000107, 8) (unique, 0x1000011f, 8), (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x563df4 | 56 |
| expr_113 | ExprNode | (unique, 0x100001d3, 8) (unique, 0xcb00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x563df8 | 57 |
| expr_115 | ExprNode | (unique, 0x10000038, 4) (register, 0x5000, 4), (unique, 0x10000034, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x563e00 | 58 |
| expr_117 | ExprNode | (unique, 0x10000066, 4) (unique, 0x10000042, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x563e00 | 59 |
| expr_119 | ExprNode | (unique, 0x10000042, 4) (register, 0x5060, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x563e04 | 60 |
| expr_121 | ExprNode | (unique, 0x1000006a, 4) (unique, 0x10000066, 4), (const, 0x3a800000, 4) | — | — |
| stmt_122 | StmtNode | store | 0x563e08 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000006a, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x563e08 | 62 |
| expr_125 | ExprNode | (unique, 0x10000137, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x563e08 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000137, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x563e0c | 64 |
| expr_129 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (unique, 0x1000010f, 8), (const, 0... | — | — |
| stmt_130 | StmtNode | load | 0x563e0c | 65 |
| expr_131 | ExprNode | (register, 0x5080, 2) (const, 0x1b1, 4), (unique, 0x100001db, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x563e0c | 66 |
| expr_133 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x10000127, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x563e0c | 67 |
| expr_135 | ExprNode | (unique, 0x100001db, 8) (unique, 0xcb00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x563e10 | 68 |
| expr_137 | ExprNode | (unique, 0x1000006e, 4) (register, 0x5000, 4), (unique, 0x1000006a, 4) | — | — |
| stmt_138 | StmtNode | store | 0x563e14 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000187, 8), (unique, 0x10000038, 4) | — | — |
| stmt_140 | StmtNode | store | 0x563e14 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x1000006e, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x563e14 | 71 |
| expr_143 | ExprNode | (unique, 0x10000147, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x563e14 | 72 |
| expr_145 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x563e14 | 73 |
| expr_147 | ExprNode | (unique, 0x10000187, 8) (unique, 0x10000147, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x563e14 | 74 |
| expr_149 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000014f, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x563e1c | 75 |
| expr_151 | ExprNode | (unique, 0x10000090, 4) (unique, 0x10000078, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x563e1c | 76 |
| expr_153 | ExprNode | (unique, 0x10000078, 4) (register, 0x5080, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x563e20 | 77 |
| expr_155 | ExprNode | (register, 0x5040, 4) (unique, 0x10000090, 4), (const, 0x3a800000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x563e24 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_158 | StmtNode | store | 0x563e28 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x563e28 | 80 |
| expr_161 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x563e28 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015f, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | return | 0x563e2c | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x563d98 | *((unique, 0x100001a7, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a7, 8), (const, 0x0, 4) | exact |
| 1 | 0x563d98 | (unique, 0x1000019f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x563d98 | (unique, 0x100001a7, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (unique, 0x1000019f, 8), (const, 0x0, 8) | inferred |
| 3 | 0x563d98 | (unique, 0x100001af, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x563d98 | (unique, 0x100001b7, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x4, 8)) | (unique, 0x100001b7, 8) | (unique, 0x100001af, 8), (const, 0x4, 8) | inferred |
| 5 | 0x563d98 | *((unique, 0x100001b7, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001b7, 8), (const, 0x0, 4) | exact |
| 6 | 0x563d9c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 7 | 0x563d9c | (unique, 0x100000b7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x563d9c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b7, 8), (const, 0x8, 8) | inferred |
| 9 | 0x563da0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x563da0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 11 | 0x563da4 | (unique, 0x10000028, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000028, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x563da4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 13 | 0x563da8 | (unique, 0x100001bf, 2) = *((const, 0x1b1, 4)) | (unique, 0x100001bf, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x563da8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 15 | 0x563dac | (register, 0x5000, 4) = float_mult((unique, 0x10000028, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x10000028, 4), (register, 0x5000, 4) | inferred |
| 16 | 0x563db0 | (register, 0x108, 1) = int_equal((unique, 0x100000a8, 1), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x100000a8, 1), (const, 0x0, 2) | inferred |
| 17 | 0x563db0 | (unique, 0x100000a8, 1) = int_and((unique, 0x100001bf, 2), (const, 0x10, 2)) | (unique, 0x100000a8, 1) | (unique, 0x100001bf, 2), (const, 0x10, 2) | inferred |
| 18 | 0x563db4 | if ((register, 0x108, 1)) goto (ram, 0x563db8, 1) |  | (ram, 0x563db8, 1), (register, 0x108, 1) | inferred |
| 19 | 0x563db4 | (unique, 0x100001c3, 4) = copy((unique, 0x10000028, 4)) | (unique, 0x100001c3, 4) | (unique, 0x10000028, 4) | inferred |
| 20 | 0x563db4 | (unique, 0x100001c7, 4) = copy((register, 0x5000, 4)) | (unique, 0x100001c7, 4) | (register, 0x5000, 4) | inferred |
| 21 | 0x563db8 | (register, 0x5000, 4) = phi((unique, 0x100001c3, 4), (unique, 0x100001c7, 4)) | (register, 0x5000, 4) | (unique, 0x100001c3, 4), (unique, 0x100001c7, 4) | inferred |
| 22 | 0x563dbc | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 23 | 0x563dbc | if ((unique, 0x2b00, 1)) goto (ram, 0x563e2c, 1) |  | (ram, 0x563e2c, 1), (unique, 0x2b00, 1) | inferred |
| 24 | 0x563dc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x563dc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 26 | 0x563dc4 | (unique, 0x100001c1, 2) = *((const, 0x1b1, 4)) | (unique, 0x100001c1, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 27 | 0x563dc4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 28 | 0x563dc4 | (unique, 0x4a100, 1) = subpiece((unique, 0x100001c1, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100001c1, 2), (const, 0x0, 4) | inferred |
| 29 | 0x563dc8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000aa, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000aa, 1), (const, 0x0, 1) | inferred |
| 30 | 0x563dc8 | if ((unique, 0x30c00, 1)) goto (ram, 0x563e2c, 1) |  | (ram, 0x563e2c, 1), (unique, 0x30c00, 1) | inferred |
| 31 | 0x563dc8 | (unique, 0x100000a9, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x100000a9, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 32 | 0x563dc8 | (unique, 0x100000aa, 1) = int_and((unique, 0x100000a9, 1), (const, 0x1, 1)) | (unique, 0x100000aa, 1) | (unique, 0x100000a9, 1), (const, 0x1, 1) | inferred |
| 33 | 0x563dcc | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 34 | 0x563dcc | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x6, 8) | inferred |
| 35 | 0x563dcc | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 36 | 0x563dcc | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 37 | 0x563dcc | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 38 | 0x563dd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x563dd0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 40 | 0x563dd4 | (unique, 0x10000117, 8) = int_mult((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x10000117, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 41 | 0x563dd4 | (unique, 0x1000011f, 8) = int_mult((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x1000011f, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 42 | 0x563dd4 | (unique, 0x10000127, 8) = int_mult((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x10000127, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 43 | 0x563dd8 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (unique, 0x100000ff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (unique, 0x100000ff, 8), (const, 0x1, 8) | inferred |
| 44 | 0x563dd8 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0x100001cb, 8) | exact |
| 45 | 0x563dd8 | (unique, 0x100000ff, 8) = (unique, 0x10000117, 8) + (const, 0xfffffffffffffffa, 8) | (unique, 0x100000ff, 8) | (unique, 0x10000117, 8), (const, 0xfffffffffffffffa, 8) | exact |
| 46 | 0x563dd8 | (unique, 0x100001cb, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001cb, 8) | (unique, 0xcb00, 8) | inferred |
| 47 | 0x563de8 | (unique, 0x10000030, 4) = int2float((unique, 0x10000008, 4)) | (unique, 0x10000030, 4) | (unique, 0x10000008, 4) | inferred |
| 48 | 0x563de8 | (unique, 0x10000008, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x10000008, 4) | (register, 0x5020, 2) | inferred |
| 49 | 0x563dec | (unique, 0x10000034, 4) = float_mult((unique, 0x10000030, 4), (const, 0x3a800000, 4)) | (unique, 0x10000034, 4) | (unique, 0x10000030, 4), (const, 0x3a800000, 4) | inferred |
| 50 | 0x563df0 | *((unique, 0x10000177, 8)) = (unique, 0x10000034, 4) |  | (const, 0x1b1, 4), (unique, 0x10000177, 8), (unique, 0x10000034, 4) | exact |
| 51 | 0x563df0 | (unique, 0x1000012f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 52 | 0x563df0 | (unique, 0x10000177, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (unique, 0x1000012f, 8), (const, 0x0, 8) | inferred |
| 53 | 0x563df4 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000107, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (unique, 0x10000107, 8), (const, 0x1, 8) | inferred |
| 54 | 0x563df4 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0x100001d3, 8) | exact |
| 55 | 0x563df4 | (unique, 0x10000107, 8) = (unique, 0x1000011f, 8) + (const, 0xfffffffffffffffc, 8) | (unique, 0x10000107, 8) | (unique, 0x1000011f, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 56 | 0x563df4 | (unique, 0x100001d3, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001d3, 8) | (unique, 0xcb00, 8) | inferred |
| 57 | 0x563df8 | (unique, 0x10000038, 4) = float_mult((register, 0x5000, 4), (unique, 0x10000034, 4)) | (unique, 0x10000038, 4) | (register, 0x5000, 4), (unique, 0x10000034, 4) | inferred |
| 58 | 0x563e00 | (unique, 0x10000066, 4) = int2float((unique, 0x10000042, 4)) | (unique, 0x10000066, 4) | (unique, 0x10000042, 4) | inferred |
| 59 | 0x563e00 | (unique, 0x10000042, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x10000042, 4) | (register, 0x5060, 2) | inferred |
| 60 | 0x563e04 | (unique, 0x1000006a, 4) = float_mult((unique, 0x10000066, 4), (const, 0x3a800000, 4)) | (unique, 0x1000006a, 4) | (unique, 0x10000066, 4), (const, 0x3a800000, 4) | inferred |
| 61 | 0x563e08 | *((unique, 0xc000, 8)) = (unique, 0x1000006a, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000006a, 4) | exact |
| 62 | 0x563e08 | (unique, 0x10000137, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 63 | 0x563e08 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000137, 8), (const, 0x4, 8) | inferred |
| 64 | 0x563e0c | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (unique, 0x1000010f, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (unique, 0x1000010f, 8), (const, 0x1, 8) | inferred |
| 65 | 0x563e0c | (register, 0x5080, 2) = *((const, 0x1b1, 4)) | (register, 0x5080, 2) | (const, 0x1b1, 4), (unique, 0x100001db, 8) | exact |
| 66 | 0x563e0c | (unique, 0x1000010f, 8) = (unique, 0x10000127, 8) + (const, 0xfffffffffffffffe, 8) | (unique, 0x1000010f, 8) | (unique, 0x10000127, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 67 | 0x563e0c | (unique, 0x100001db, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001db, 8) | (unique, 0xcb00, 8) | inferred |
| 68 | 0x563e10 | (unique, 0x1000006e, 4) = float_mult((register, 0x5000, 4), (unique, 0x1000006a, 4)) | (unique, 0x1000006e, 4) | (register, 0x5000, 4), (unique, 0x1000006a, 4) | inferred |
| 69 | 0x563e14 | *((unique, 0x10000187, 8)) = (unique, 0x10000038, 4) |  | (const, 0x1b1, 4), (unique, 0x10000187, 8), (unique, 0x10000038, 4) | exact |
| 70 | 0x563e14 | *((unique, 0x282500, 8)) = (unique, 0x1000006e, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x1000006e, 4) | exact |
| 71 | 0x563e14 | (unique, 0x10000147, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 72 | 0x563e14 | (unique, 0x1000014f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 73 | 0x563e14 | (unique, 0x10000187, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (unique, 0x10000147, 8), (const, 0x0, 8) | inferred |
| 74 | 0x563e14 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000014f, 8), (const, 0x4, 8) | inferred |
| 75 | 0x563e1c | (unique, 0x10000090, 4) = int2float((unique, 0x10000078, 4)) | (unique, 0x10000090, 4) | (unique, 0x10000078, 4) | inferred |
| 76 | 0x563e1c | (unique, 0x10000078, 4) = int_sext((register, 0x5080, 2)) | (unique, 0x10000078, 4) | (register, 0x5080, 2) | inferred |
| 77 | 0x563e20 | (register, 0x5040, 4) = float_mult((unique, 0x10000090, 4), (const, 0x3a800000, 4)) | (register, 0x5040, 4) | (unique, 0x10000090, 4), (const, 0x3a800000, 4) | inferred |
| 78 | 0x563e24 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 79 | 0x563e28 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 80 | 0x563e28 | (unique, 0x1000015f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 81 | 0x563e28 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015f, 8), (const, 0x8, 8) | inferred |
| 82 | 0x563e2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x563d98\n0x563db4"]
    BB1["Block 1\n0x563db4\n0x563db4"]
    BB2["Block 2\n0x563db8\n0x563dbc"]
    BB3["Block 3\n0x563dc0\n0x563dc8"]
    BB4["Block 4\n0x563dcc\n0x563e28"]
    BB5["Block 5\n0x563e2c\n0x563e2c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x563d98 | 0x563db4 | 0 | 2 |
| 1 | 0x563db4 | 0x563db4 | 1 | 1 |
| 2 | 0x563db8 | 0x563dbc | 2 | 2 |
| 3 | 0x563dc0 | 0x563dc8 | 1 | 2 |
| 4 | 0x563dcc | 0x563e28 | 1 | 1 |
| 5 | 0x563e2c | 0x563e2c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x563d98\n0x563dbf"]
    BB1["Block 1\n0x563dc0\n0x563dcb"]
    BB2["Block 2\n0x563dcc\n0x563e2b"]
    BB3["Block 3\n0x563e2c\n0x563e2f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x563d98 | 0x563dbf | 10 |
| 1 | 0x563dc0 | 0x563dcb | 3 |
| 2 | 0x563dcc | 0x563e2b | 24 |
| 3 | 0x563e2c | 0x563e2f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | translation | CVector * |
| parameter | partialScale | float |
| parameter | this | CAnimBlendNode * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100001a7, 8) |
| global_write | addr: (unique, 0x100001b7, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000177, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000187, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetEndTranslationCompressed["GetEndTranslationCompressed"]
    GetEndTranslationCompressed_caller["GetEndTranslationCompressed"]
    GetEndTranslationCompressed_caller --> GetEndTranslationCompressed
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetEndTranslationCompressed` | `CAnimBlendNode` | `0x331180` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949970` | — | — | DATA | No | Yes |
| `0x33118c` | CAnimBlendNode::GetEndTranslationCompressed | CAnimBlendNode | COMPUTED_CALL | Yes | Yes |
| `0x875de0` | — | — | INDIRECTION | No | Yes |
| `0x8c5508` | — | — | DATA | No | Yes |

## Class Context: `CAnimBlendNode`

```mermaid
classDiagram
    class CAnimBlendNode {
        float m_fTheta
        float m_fOOSinTheta
        int16 m_iCurrentFrame
        int16 m_iPreviousFrame
        float m_fTimeRemaining
        UpdateCompressed()
        Update()
        GetCurrentTranslation()
        FindKeyFrame()
        SetupKeyFrameCompressed()
    }
    note "No inheritance relations found"
```

