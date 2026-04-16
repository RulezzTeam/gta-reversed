# Function: `NearCamera`

> **Qualified Name:** `COccluder::NearCamera`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d3754` |
| **Signature** | `bool NearCamera(COccluder * this)` |
| **Return Type** | `bool` |
| **Namespace** | `COccluder` |
| **Class** | `COccluder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x7d3754` .. `0x7d37fb` |

## Function Metadata

**Comment:**

occlusion.cpp:908
DWARF DIE: 12474f9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool NearCamera(COccluder * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d3754
 * Qualified namespace: COccluder
 * Class / struct (namespace): COccluder
 * Signature: bool NearCamera(COccluder * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xae, 4) | (global)
 * CALLEE: ? @ (const, 0xc8, 4) | (global)
 * TYPE: undefined8 | undefined8
 * TYPE: float | float
 * TYPE: double | double
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: COccluder * | COccluder
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* occlusion.cpp:908
   DWARF DIE: 12474f9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool NearCamera(COccluder * this) */

bool __thiscall COccluder::NearCamera(COccluder *this)

{
  CSimpleTransform *pCVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  float fVar5;
  double dVar6;
  float fVar7;
  undefined8 uVar8;
  
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline float GetCenterY(COccluder * this) */
                    /* Begin: inline float GetCenterX(COccluder * this) */
  uVar4 = NEON_fmov(0x3e800000,4);
                    /* Begin: inline float GetLength(COccluder * this) */
  pCVar1 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  uVar8 = NEON_scvtf(CONCAT44((int)this->iCenterZ,(int)this->iCenterY),4);
  dVar6 = *(double *)&(pCVar1->m_translate).super_RwV3d.y -
          (double)CONCAT44((float)((ulong)uVar8 >> 0x20) * (float)((ulong)uVar4 >> 0x20),
                           (float)uVar8 * (float)uVar4);
                    /* Begin: inline float GetWidth(COccluder * this) */
  fVar2 = (pCVar1->m_translate).super_RwV3d.x - (float)(int)this->iCenterX * 0.25;
  fVar3 = (float)(int)this->iLength * 0.25;
  fVar5 = (float)(int)this->iWidth * 0.25;
  if (fVar3 <= fVar5) {
    fVar3 = fVar5;
  }
  fVar5 = SUB84(dVar6,0);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar7 = (float)((ulong)dVar6 >> 0x20);
  return SQRT(fVar5 * fVar5 + fVar2 * fVar2 + fVar7 * fVar7) + fVar3 * -0.5 < 250.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d375c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x7d375c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7d3760` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8)` | Load value from memory address |
| 3 | `0x7d3760` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7d3764` | **CALLOTHER** | `(register, 0x5020, 8)` | `(const, 0xae, 4), (const, 0x3e800000, 4), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5 | `0x7d376c` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7d376c` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7d376c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7d3770` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 9 | `0x7d3774` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 10 | `0x7d3774` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7d3778` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x7d377c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7d3780` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7d3780` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000150, 8), (unique, 0x10000158, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x7d3780` | **COPY** | `(unique, 0x10000150, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 16 | `0x7d3780` | **COPY** | `(unique, 0x10000158, 8)` | `(unique, 0x10000168, 8)` | Direct copy/assignment of a value |
| 17 | `0x7d3780` | **CAST** | `(unique, 0x10000168, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 18 | `0x7d3784` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 19 | `0x7d3784` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7d3788` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000170, 8)` | Load value from memory address |
| 21 | `0x7d3788` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7d3788` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7d3788` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000110, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7d3788` | **CAST** | `(unique, 0x10000170, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 25 | `0x7d3794` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 26 | `0x7d3794` | **PIECE** | `(register, 0x50a0, 8)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Concatenate two values into a larger one |
| 27 | `0x7d3798` | **CALLOTHER** | `(register, 0x50a0, 8)` | `(const, 0xc8, 4), (register, 0x50a0, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 28 | `0x7d379c` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 29 | `0x7d379c` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x50a4, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 30 | `0x7d379c` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x10000188, 8)` | Floating-point subtraction |
| 31 | `0x7d379c` | **PIECE** | `(register, 0x4800, 8)` | `(register, 0x4804, 4), (register, 0x4800, 4)` | Concatenate two values into a larger one |
| 32 | `0x7d379c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x7d379c` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x10000138, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x7d379c` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 35 | `0x7d379c` | **SUBPIECE** | `(register, 0x50a4, 4)` | `(unique, 0x10000140, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x7d379c` | **INT_RIGHT** | `(unique, 0x10000138, 8)` | `(unique, 0x10000178, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 37 | `0x7d379c` | **INT_RIGHT** | `(unique, 0x10000140, 8)` | `(unique, 0x10000180, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 38 | `0x7d379c` | **CAST** | `(unique, 0x10000178, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 39 | `0x7d379c` | **CAST** | `(unique, 0x10000180, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 40 | `0x7d379c` | **CAST** | `(unique, 0x10000188, 8)` | `(register, 0x4800, 8)` | Type cast without changing bit representation |
| 41 | `0x7d37a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000130, 8)` | Load value from memory address |
| 42 | `0x7d37a0` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7d37a0` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x10000108, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7d37a0` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0x10000120, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7d37a4` | **LOAD** | `(register, 0x50a0, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 46 | `0x7d37a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7d37a8` | **INT2FLOAT** | `(unique, 0x1000003c, 4)` | `(unique, 0x10000000, 4)` | P-code operation |
| 48 | `0x7d37a8` | **INT_SEXT** | `(unique, 0x10000000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 49 | `0x7d37b0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x1000003c, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 50 | `0x7d37b0` | **FLOAT_SUB** | `(unique, 0x10000040, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 51 | `0x7d37b4` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 52 | `0x7d37bc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 53 | `0x7d37c0` | **INT2FLOAT** | `(unique, 0x10000082, 4)` | `(unique, 0x1000005a, 4)` | P-code operation |
| 54 | `0x7d37c0` | **INT_SEXT** | `(unique, 0x1000005a, 4)` | `(register, 0x50a0, 2)` | Sign-extend integer to a larger bit-width |
| 55 | `0x7d37c4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 56 | `0x7d37c8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x10000082, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 57 | `0x7d37cc` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 58 | `0x7d37cc` | **CBRANCH** | `` | `(ram, 0x7d37d0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 59 | `0x7d37cc` | **COPY** | `(unique, 0x10000160, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 60 | `0x7d37cc` | **COPY** | `(unique, 0x10000164, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 61 | `0x7d37d0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 62 | `0x7d37d0` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5064, 4), (register, 0x5064, 4)` | Floating-point multiplication |
| 63 | `0x7d37d0` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 64 | `0x7d37d0` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000148, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 65 | `0x7d37d0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000160, 4), (unique, 0x10000164, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x7d37d0` | **INT_RIGHT** | `(unique, 0x10000148, 8)` | `(unique, 0x10000190, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 67 | `0x7d37d0` | **CAST** | `(unique, 0x10000190, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 68 | `0x7d37d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000040, 4), (unique, 0x10000040, 4)` | Floating-point multiplication |
| 69 | `0x7d37d8` | **FLOAT_ADD** | `(unique, 0x10000044, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 70 | `0x7d37e0` | **FLOAT_ADD** | `(unique, 0x10000048, 4)` | `(unique, 0x10000044, 4), (register, 0x5044, 4)` | Floating-point addition |
| 71 | `0x7d37e4` | **FLOAT_SQRT** | `(unique, 0x1000004c, 4)` | `(unique, 0x10000048, 4)` | Floating-point square root |
| 72 | `0x7d37ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 73 | `0x7d37ec` | **FLOAT_ADD** | `(unique, 0x10000050, 4)` | `(unique, 0x1000004c, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 74 | `0x7d37f0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10000050, 4), (const, 0x437a0000, 4)` | Floating-point less-than |
| 75 | `0x7d37f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 76 | `0x7d37f8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x100, 1)` | Direct copy/assignment of a value |
| 77 | `0x7d37f8` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| PIECE | Concatenate two values into a larger one |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT2FLOAT | P-code operation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar8 | (register, 0x50a0, 8) | ? | — | 80 | 406 | 326 |
| fVar5 | (register, 0x5040, 4) | ? | — | 136 | 402 | 266 |
| fVar5 | (register, 0x5060, 4) | ? | — | 153 | 302 | 149 |
| uVar4 | (register, 0x5020, 8) | ? | — | 15 | 405 | 390 |
| fVar7 | (register, 0x5064, 4) | ? | — | 154 | 304 | 150 |
| dVar6 | (register, 0x5060, 8) | ? | — | 83 | 408 | 325 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 205 | 390 | 185 |
| pCVar1 | (unique, 0x10000150, 8) | ? | — | 205 | 399 | 194 |
| pCVar1 | (unique, 0x10000158, 8) | ? | — | 205 | 400 | 195 |
| this | (register, 0x4000, 8) | ? | — | 378 | 386 | 8 |
| fVar3 | (unique, 0x10000160, 4) | ? | — | 362 | 401 | 39 |
| fVar3 | (unique, 0x10000164, 4) | ? | — | 362 | 402 | 40 |
| fVar3 | (register, 0x5020, 4) | ? | — | 186 | 362 | 176 |
| fVar3 | (register, 0x5020, 4) | ? | — | 131 | 401 | 270 |
| fVar2 | (unique, 0x10000040, 4) | ? | — | 106 | 164 | 58 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | COccluder * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x7d3780 | PTRSUB@0x7d3788, PTRSUB@0x7d37a0 |
| fVar3 | (register, 0x5020, 4) | 0x7d37d0 | FLOAT_MULT@0x7d37ec |

### SSA Def-Use Graph

Nodes: 15 | Edges: 42

## Decompiler AST

Nodes: 162 | Edges: 161

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d3754 | — |
| block_1 | BlockNode | B1 | 0x7d3780 | — |
| block_2 | BlockNode | B2 | 0x7d3780 | — |
| block_3 | BlockNode | B3 | 0x7d37cc | — |
| block_4 | BlockNode | B4 | 0x7d37d0 | — |
| stmt_0 | StmtNode | load | 0x7d375c | 0 |
| expr_1 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7d375c | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7d3760 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0x100000b0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d3760 | 3 |
| expr_7 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x7d3764 | 4 |
| expr_9 | ExprNode | (register, 0x5020, 8) (const, 0xae, 4), (const, 0x3e800000, 4), (const, 0x4, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d376c | 5 |
| expr_11 | ExprNode | (unique, 0x100000a0, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7d376c | 6 |
| expr_13 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d376c | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000b8, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7d3770 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_18 | StmtNode | load | 0x7d3774 | 9 |
| expr_19 | ExprNode | (register, 0x5080, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d3774 | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7d3778 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7d377c | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x7d3780 | 13 |
| expr_27 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7d3780 | 14 |
| expr_29 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000150, 8), (unique, 0x10000158, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7d3780 | 15 |
| expr_31 | ExprNode | (unique, 0x10000150, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7d3780 | 16 |
| expr_33 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000168, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7d3780 | 17 |
| expr_35 | ExprNode | (unique, 0x10000168, 8) (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | load | 0x7d3784 | 18 |
| expr_37 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7d3784 | 19 |
| expr_39 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | load | 0x7d3788 | 20 |
| expr_41 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x10000170, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7d3788 | 21 |
| expr_43 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7d3788 | 22 |
| expr_45 | ExprNode | (unique, 0x10000110, 8) (unique, 0x100000f8, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7d3788 | 23 |
| expr_47 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000110, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7d3788 | 24 |
| expr_49 | ExprNode | (unique, 0x10000170, 8) (unique, 0xcb00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7d3794 | 25 |
| expr_51 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x7d3794 | 26 |
| expr_53 | ExprNode | (register, 0x50a0, 8) (register, 0x4048, 4), (register, 0x4050, 4) | — | — |
| stmt_54 | StmtNode | call | 0x7d3798 | 27 |
| expr_55 | ExprNode | (register, 0x50a0, 8) (const, 0xc8, 4), (register, 0x50a0, 8), (const, 0x4, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7d379c | 28 |
| expr_57 | ExprNode | (register, 0x4800, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7d379c | 29 |
| expr_59 | ExprNode | (register, 0x4804, 4) (register, 0x50a4, 4), (register, 0x5024, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7d379c | 30 |
| expr_61 | ExprNode | (register, 0x5060, 8) (register, 0x5060, 8), (unique, 0x10000188, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7d379c | 31 |
| expr_63 | ExprNode | (register, 0x4800, 8) (register, 0x4804, 4), (register, 0x4800, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7d379c | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7d379c | 33 |
| expr_67 | ExprNode | (register, 0x5024, 4) (unique, 0x10000138, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7d379c | 34 |
| expr_69 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7d379c | 35 |
| expr_71 | ExprNode | (register, 0x50a4, 4) (unique, 0x10000140, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7d379c | 36 |
| expr_73 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000178, 8), (const, 0x20, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7d379c | 37 |
| expr_75 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000180, 8), (const, 0x20, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7d379c | 38 |
| expr_77 | ExprNode | (unique, 0x10000178, 8) (register, 0x5020, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7d379c | 39 |
| expr_79 | ExprNode | (unique, 0x10000180, 8) (register, 0x50a0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7d379c | 40 |
| expr_81 | ExprNode | (unique, 0x10000188, 8) (register, 0x4800, 8) | — | — |
| stmt_82 | StmtNode | load | 0x7d37a0 | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000130, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7d37a0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000108, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7d37a0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000108, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7d37a0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000130, 8) (unique, 0x10000120, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | load | 0x7d37a4 | 45 |
| expr_91 | ExprNode | (register, 0x50a0, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7d37a4 | 46 |
| expr_93 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7d37a8 | 47 |
| expr_95 | ExprNode | (unique, 0x1000003c, 4) (unique, 0x10000000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7d37a8 | 48 |
| expr_97 | ExprNode | (unique, 0x10000000, 4) (register, 0x5000, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x7d37b0 | 49 |
| expr_99 | ExprNode | (unique, 0x190f00, 4) (unique, 0x1000003c, 4), (const, 0x3e800000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7d37b0 | 50 |
| expr_101 | ExprNode | (unique, 0x10000040, 4) (register, 0x5020, 4), (unique, 0x190f00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7d37b4 | 51 |
| expr_103 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x7d37bc | 52 |
| expr_105 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7d37c0 | 53 |
| expr_107 | ExprNode | (unique, 0x10000082, 4) (unique, 0x1000005a, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7d37c0 | 54 |
| expr_109 | ExprNode | (unique, 0x1000005a, 4) (register, 0x50a0, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x7d37c4 | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3e800000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7d37c8 | 56 |
| expr_113 | ExprNode | (register, 0x5040, 4) (unique, 0x10000082, 4), (const, 0x3e800000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7d37cc | 57 |
| expr_115 | ExprNode | (unique, 0x177b00, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x7d37cc | 58 |
| expr_117 | ExprNode | None (ram, 0x7d37d0, 1), (unique, 0x177b00, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x7d37cc | 59 |
| expr_119 | ExprNode | (unique, 0x10000160, 4) (register, 0x5020, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7d37cc | 60 |
| expr_121 | ExprNode | (unique, 0x10000164, 4) (register, 0x5040, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7d37d0 | 61 |
| expr_123 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7d37d0 | 62 |
| expr_125 | ExprNode | (register, 0x5044, 4) (register, 0x5064, 4), (register, 0x5064, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7d37d0 | 63 |
| expr_127 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7d37d0 | 64 |
| expr_129 | ExprNode | (register, 0x5064, 4) (unique, 0x10000148, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7d37d0 | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (unique, 0x10000160, 4), (unique, 0x10000164, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7d37d0 | 66 |
| expr_133 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000190, 8), (const, 0x20, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7d37d0 | 67 |
| expr_135 | ExprNode | (unique, 0x10000190, 8) (register, 0x5060, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7d37d8 | 68 |
| expr_137 | ExprNode | (unique, 0x176400, 4) (unique, 0x10000040, 4), (unique, 0x10000040, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7d37d8 | 69 |
| expr_139 | ExprNode | (unique, 0x10000044, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7d37e0 | 70 |
| expr_141 | ExprNode | (unique, 0x10000048, 4) (unique, 0x10000044, 4), (register, 0x5044, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7d37e4 | 71 |
| expr_143 | ExprNode | (unique, 0x1000004c, 4) (unique, 0x10000048, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7d37ec | 72 |
| expr_145 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0xbf000000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7d37ec | 73 |
| expr_147 | ExprNode | (unique, 0x10000050, 4) (unique, 0x1000004c, 4), (unique, 0x176400, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7d37f0 | 74 |
| expr_149 | ExprNode | (register, 0x100, 1) (unique, 0x10000050, 4), (const, 0x437a0000, 4) | — | — |
| stmt_150 | StmtNode | return | 0x7d37f8 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x7d37f8 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 1) (register, 0x100, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x7d37f8 | 77 |
| expr_155 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d375c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x7d375c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 2 | 0x7d3760 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0x100000b0, 8) | exact |
| 3 | 0x7d3760 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7d3764 | (register, 0x5020, 8) = (const, 0xae, 4)((const, 0x3e800000, 4), (const, 0x4, 1)) | (register, 0x5020, 8) | (const, 0xae, 4), (const, 0x3e800000, 4), (const, 0x4, 1) | inferred |
| 5 | 0x7d376c | (unique, 0x100000a0, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000a0, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 6 | 0x7d376c | (unique, 0x100000b8, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (unique, 0x100000a0, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7d376c | (unique, 0x23700, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000b8, 8), (const, 0x8, 8) | inferred |
| 8 | 0x7d3770 | (register, 0x4050, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4050, 4) | (unique, 0x4bb00, 2) | inferred |
| 9 | 0x7d3774 | (register, 0x5080, 2) = *((const, 0x1b1, 4)) | (register, 0x5080, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 10 | 0x7d3774 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 11 | 0x7d3778 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7d377c | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 13 | 0x7d3780 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 14 | 0x7d3780 | (unique, 0x3b500, 8) = phi((unique, 0x10000150, 8), (unique, 0x10000158, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000150, 8), (unique, 0x10000158, 8) | inferred |
| 15 | 0x7d3780 | (unique, 0x10000150, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000150, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x7d3780 | (unique, 0x10000158, 8) = copy((unique, 0x10000168, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000168, 8) | inferred |
| 17 | 0x7d3780 | (unique, 0x10000168, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000168, 8) | (unique, 0x23700, 8) | inferred |
| 18 | 0x7d3784 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 19 | 0x7d3784 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 20 | 0x7d3788 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000170, 8) | exact |
| 21 | 0x7d3788 | (unique, 0x100000f8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7d3788 | (unique, 0x10000110, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (unique, 0x100000f8, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7d3788 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000110, 8), (const, 0x4, 8) | inferred |
| 24 | 0x7d3788 | (unique, 0x10000170, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000170, 8) | (unique, 0xcb00, 8) | inferred |
| 25 | 0x7d3794 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 26 | 0x7d3794 | (register, 0x50a0, 8) = piece((register, 0x4048, 4), (register, 0x4050, 4)) | (register, 0x50a0, 8) | (register, 0x4048, 4), (register, 0x4050, 4) | inferred |
| 27 | 0x7d3798 | (register, 0x50a0, 8) = (const, 0xc8, 4)((register, 0x50a0, 8), (const, 0x4, 1)) | (register, 0x50a0, 8) | (const, 0xc8, 4), (register, 0x50a0, 8), (const, 0x4, 1) | inferred |
| 28 | 0x7d379c | (register, 0x4800, 4) = float_mult((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x4800, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 29 | 0x7d379c | (register, 0x4804, 4) = float_mult((register, 0x50a4, 4), (register, 0x5024, 4)) | (register, 0x4804, 4) | (register, 0x50a4, 4), (register, 0x5024, 4) | inferred |
| 30 | 0x7d379c | (register, 0x5060, 8) = float_sub((register, 0x5060, 8), (unique, 0x10000188, 8)) | (register, 0x5060, 8) | (register, 0x5060, 8), (unique, 0x10000188, 8) | inferred |
| 31 | 0x7d379c | (register, 0x4800, 8) = piece((register, 0x4804, 4), (register, 0x4800, 4)) | (register, 0x4800, 8) | (register, 0x4804, 4), (register, 0x4800, 4) | inferred |
| 32 | 0x7d379c | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 33 | 0x7d379c | (register, 0x5024, 4) = subpiece((unique, 0x10000138, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x10000138, 8), (const, 0x0, 4) | inferred |
| 34 | 0x7d379c | (register, 0x50a0, 4) = subpiece((register, 0x50a0, 8), (const, 0x0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 8), (const, 0x0, 4) | inferred |
| 35 | 0x7d379c | (register, 0x50a4, 4) = subpiece((unique, 0x10000140, 8), (const, 0x0, 4)) | (register, 0x50a4, 4) | (unique, 0x10000140, 8), (const, 0x0, 4) | inferred |
| 36 | 0x7d379c | (unique, 0x10000138, 8) = int_right((unique, 0x10000178, 8), (const, 0x20, 4)) | (unique, 0x10000138, 8) | (unique, 0x10000178, 8), (const, 0x20, 4) | inferred |
| 37 | 0x7d379c | (unique, 0x10000140, 8) = int_right((unique, 0x10000180, 8), (const, 0x20, 4)) | (unique, 0x10000140, 8) | (unique, 0x10000180, 8), (const, 0x20, 4) | inferred |
| 38 | 0x7d379c | (unique, 0x10000178, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000178, 8) | (register, 0x5020, 8) | inferred |
| 39 | 0x7d379c | (unique, 0x10000180, 8) = cast((register, 0x50a0, 8)) | (unique, 0x10000180, 8) | (register, 0x50a0, 8) | inferred |
| 40 | 0x7d379c | (unique, 0x10000188, 8) = cast((register, 0x4800, 8)) | (unique, 0x10000188, 8) | (register, 0x4800, 8) | inferred |
| 41 | 0x7d37a0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000130, 8) | exact |
| 42 | 0x7d37a0 | (unique, 0x10000108, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 43 | 0x7d37a0 | (unique, 0x10000120, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (unique, 0x10000108, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7d37a0 | (unique, 0x10000130, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (unique, 0x10000120, 8), (const, 0x0, 8) | inferred |
| 45 | 0x7d37a4 | (register, 0x50a0, 2) = *((const, 0x1b1, 4)) | (register, 0x50a0, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 46 | 0x7d37a4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 47 | 0x7d37a8 | (unique, 0x1000003c, 4) = int2float((unique, 0x10000000, 4)) | (unique, 0x1000003c, 4) | (unique, 0x10000000, 4) | inferred |
| 48 | 0x7d37a8 | (unique, 0x10000000, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x10000000, 4) | (register, 0x5000, 2) | inferred |
| 49 | 0x7d37b0 | (unique, 0x190f00, 4) = float_mult((unique, 0x1000003c, 4), (const, 0x3e800000, 4)) | (unique, 0x190f00, 4) | (unique, 0x1000003c, 4), (const, 0x3e800000, 4) | inferred |
| 50 | 0x7d37b0 | (unique, 0x10000040, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (unique, 0x10000040, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 51 | 0x7d37b4 | (register, 0x5020, 4) = int_sext((register, 0x5080, 2)) | (register, 0x5020, 4) | (register, 0x5080, 2) | inferred |
| 52 | 0x7d37bc | (register, 0x5020, 4) = int2float((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 53 | 0x7d37c0 | (unique, 0x10000082, 4) = int2float((unique, 0x1000005a, 4)) | (unique, 0x10000082, 4) | (unique, 0x1000005a, 4) | inferred |
| 54 | 0x7d37c0 | (unique, 0x1000005a, 4) = int_sext((register, 0x50a0, 2)) | (unique, 0x1000005a, 4) | (register, 0x50a0, 2) | inferred |
| 55 | 0x7d37c4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3e800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3e800000, 4) | inferred |
| 56 | 0x7d37c8 | (register, 0x5040, 4) = float_mult((unique, 0x10000082, 4), (const, 0x3e800000, 4)) | (register, 0x5040, 4) | (unique, 0x10000082, 4), (const, 0x3e800000, 4) | inferred |
| 57 | 0x7d37cc | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 58 | 0x7d37cc | if ((unique, 0x177b00, 1)) goto (ram, 0x7d37d0, 1) |  | (ram, 0x7d37d0, 1), (unique, 0x177b00, 1) | inferred |
| 59 | 0x7d37cc | (unique, 0x10000160, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000160, 4) | (register, 0x5020, 4) | inferred |
| 60 | 0x7d37cc | (unique, 0x10000164, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000164, 4) | (register, 0x5040, 4) | inferred |
| 61 | 0x7d37d0 | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 62 | 0x7d37d0 | (register, 0x5044, 4) = float_mult((register, 0x5064, 4), (register, 0x5064, 4)) | (register, 0x5044, 4) | (register, 0x5064, 4), (register, 0x5064, 4) | inferred |
| 63 | 0x7d37d0 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 64 | 0x7d37d0 | (register, 0x5064, 4) = subpiece((unique, 0x10000148, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000148, 8), (const, 0x0, 4) | inferred |
| 65 | 0x7d37d0 | (register, 0x5020, 4) = phi((unique, 0x10000160, 4), (unique, 0x10000164, 4)) | (register, 0x5020, 4) | (unique, 0x10000160, 4), (unique, 0x10000164, 4) | inferred |
| 66 | 0x7d37d0 | (unique, 0x10000148, 8) = int_right((unique, 0x10000190, 8), (const, 0x20, 4)) | (unique, 0x10000148, 8) | (unique, 0x10000190, 8), (const, 0x20, 4) | inferred |
| 67 | 0x7d37d0 | (unique, 0x10000190, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000190, 8) | (register, 0x5060, 8) | inferred |
| 68 | 0x7d37d8 | (unique, 0x176400, 4) = float_mult((unique, 0x10000040, 4), (unique, 0x10000040, 4)) | (unique, 0x176400, 4) | (unique, 0x10000040, 4), (unique, 0x10000040, 4) | inferred |
| 69 | 0x7d37d8 | (unique, 0x10000044, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (unique, 0x10000044, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 70 | 0x7d37e0 | (unique, 0x10000048, 4) = float_add((unique, 0x10000044, 4), (register, 0x5044, 4)) | (unique, 0x10000048, 4) | (unique, 0x10000044, 4), (register, 0x5044, 4) | inferred |
| 71 | 0x7d37e4 | (unique, 0x1000004c, 4) = float_sqrt((unique, 0x10000048, 4)) | (unique, 0x1000004c, 4) | (unique, 0x10000048, 4) | inferred |
| 72 | 0x7d37ec | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0xbf000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0xbf000000, 4) | inferred |
| 73 | 0x7d37ec | (unique, 0x10000050, 4) = float_add((unique, 0x1000004c, 4), (unique, 0x176400, 4)) | (unique, 0x10000050, 4) | (unique, 0x1000004c, 4), (unique, 0x176400, 4) | inferred |
| 74 | 0x7d37f0 | (register, 0x100, 1) = float_less((unique, 0x10000050, 4), (const, 0x437a0000, 4)) | (register, 0x100, 1) | (unique, 0x10000050, 4), (const, 0x437a0000, 4) | inferred |
| 75 | 0x7d37f8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 76 | 0x7d37f8 | (register, 0x4000, 1) = copy((register, 0x100, 1)) | (register, 0x4000, 1) | (register, 0x100, 1) | inferred |
| 77 | 0x7d37f8 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7d3754\n0x7d3780"]
    BB1["Block 1\n0x7d3780\n0x7d3780"]
    BB2["Block 2\n0x7d3780\n0x7d37cc"]
    BB3["Block 3\n0x7d37cc\n0x7d37cc"]
    BB4["Block 4\n0x7d37d0\n0x7d37f8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d3754 | 0x7d3780 | 0 | 2 |
| 1 | 0x7d3780 | 0x7d3780 | 1 | 1 |
| 2 | 0x7d3780 | 0x7d37cc | 2 | 2 |
| 3 | 0x7d37cc | 0x7d37cc | 1 | 1 |
| 4 | 0x7d37d0 | 0x7d37f8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7d3754\n0x7d37fb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d3754 | 0x7d37fb | 42 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | COccluder * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xae, 4) |
| call_arg | callee: (const, 0xc8, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    NearCamera["NearCamera"]
    None_callee[""]
    NearCamera -->|"call"| None_callee
    None_callee[""]
    NearCamera -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xae, 4)` | `—` | `(const, 0xae, 4)` | `0x7d3764` | No | No |  |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x7d3798` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886648` | — | — | INDIRECTION | No | Yes |
| `0x90a8f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | COccluder::NearCamera | COccluder | DATA | Yes | Yes |

## Class Context: `COccluder`

```mermaid
classDiagram
    class COccluder {
        Int16 iCenterX
        Int16 iCenterY
        Int16 iCenterZ
        Int16 iLength
        Int16 iWidth
        NearCamera()
        ProcessOneOccluder()
        ProcessLineSegment()
    }
    note "No inheritance relations found"
```

